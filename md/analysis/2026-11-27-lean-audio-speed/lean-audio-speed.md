# Can compiled Lean render audio faster than real time?

**Date:** 2026-11-27

**Question.** Is a compiled Lean definition fast enough to render audio: a phasor and
a sine-table read, one second at 48 kHz, timed against real time? What is the time per
frame, and could a compiled Lean reference render a score faster than playback? This
is spike 2 of `beatcode-lean/md/plans/2026-11-27-research-spikes/research-spikes.md`.
It feeds architecture decision D6, which keeps `bc` as the engine because Lean's speed
"isn't measured".

**Sources read.**

- The plan above; `architecture.md` §4.2 and D6; `README.md`, Arithmetic and Library
  blocks; `errors/e0004-toolchain-capability-asserted-from-memory.md`.
- The C code Lean 4.34.1 generated for the benchmark (`Bench.generated.c`,
  `Bench0_first_attempt.generated.c`), and the compiler command line printed by
  `lake build -v` (`build-flags.txt`).
- `Init/Data/OfScientific.lean` in the 4.34.1 sources, for what a float literal
  compiles to.
- Release-note sources for 4.35.0, 4.36.0 and 4.37.0-rc1, searched for compiler
  changes to float literals and closed-term extraction.
- Not read: the Lean compiler's own source for the two behaviours described in §4
  (they are reported from generated code and stack samples, not explained from the
  compiler); `bc`'s source or timings (no comparison with `bc` was made).

**Method caveat.**

- One machine, a shared virtual machine with 2 cores (details in §2). Timings are
  wall-clock on one thread; absolute numbers will differ elsewhere. Ratios between
  variants are the more durable result.
- "Faster than real time" here means offline rendering throughput. Live streaming to
  an audio device was not tested: no audio output, no callback deadline, no
  measurement of worst-case pause.
- The sine table is filled with the platform `sin`, outside all timing. Units may not
  call it (README Arithmetic I3); a table built from modeled operations would cost the
  same to read.
- Each timed render includes allocating the output buffer and one summation pass over
  it (1.5 ns per frame, measured separately as row D1), so that the compiler cannot
  discard the work.
- The benchmark is scratch code. It is not a unit and is not evidence for any
  statement.

---

## 1. The short answer

- **Yes, by a wide margin.** On this machine the best Lean form renders one second of
  phasor in 0.34 ms (2,960 times real time) and one second of phasor plus interpolated
  sine table in 0.41 ms (2,440 times real time). The real-time budget is 20,833 ns per
  frame; these forms use 7.0 and 8.5 ns.
- **Every form tested beats real time**, including the slowest: a fully boxed
  `List Float` pipeline renders the sine at 636 times real time, and the worst case
  found (a float literal re-parsed on every frame) still runs at 281 times.
- **Style changes the speed tenfold.** The same phasor costs 7 ns per frame as a
  tail-recursive function, 12 ns as a `for` loop, 18–20 ns as a fold, and 74 ns when
  the loop body contains the literal `1.0`. The gap comes from boxing and from a
  literal-handling behaviour of the compiler, both visible in the generated C.
- **Lean is 3 to 5 times slower than C** for the same loops (C: 1.5 ns per frame for
  the phasor, 2.5 ns for the sine, both including the summation pass).
- **Headroom:** 64 sine voices mixed render at 41 times real time. A score of that
  size renders faster than it plays, on one thread.
- **For D6:** speed is no longer a reason to keep the Lean core from being the
  offline reference renderer. It does not make Lean the engine: that needs real-time
  behaviour, audio I/O and an account of the trust in the Lean compiler, none of which
  this spike measured.

## 2. Setup

**Machine** (`machine.txt`): 2 processors; `/proc/cpuinfo` model name
"Intel(R) Xeon(R) Processor @ 2.10GHz", 2100 MHz, flags include avx2, avx512f, fma and
`hypervisor` (a virtual machine); 8,023 MB memory; Linux 6.18.44 x86_64.

**Toolchain:** Lean (version 4.34.1, x86_64-unknown-linux-gnu, commit
5045d0056413266e57c625dcd7c365b10e377c52, Release), Lake 5.0.0-src+5045d00, installed
from the GitHub release tarball. This is the version in `beatcode-lean/lean-toolchain`.

**Build:** `lake build` with a three-line `lakefile.toml` and no flags. `lake build -v`
shows the C compiler call Lake makes by default: the toolchain's bundled clang 22.1.4
with `-O3 -DNDEBUG -ffp-contract=off` (`build-flags.txt`). So the default build is the
optimised one, and floating-point contraction is switched off: the compiler will not
fuse a multiply and an add, which is what bit-identical agreement with the model
requires.

**Workload** (`Bench.lean`): one render is 48,000 frames at a base frequency of 440 Hz
and a sample rate of 48,000 Hz.

- (a) Phasor: `phase` starts at 0, each frame writes `phase` to a `FloatArray`, adds
  `freq / 48000`, and subtracts 1 when the result is at least 1.
- (b) Sine: the same phasor drives a read of a 512-point sine table with linear
  interpolation (`pos = phase * 512`, truncate with `toUSize`, two table reads, one
  multiply).
- (c) 64 such sine voices at slightly different frequencies, summed into one buffer.

Before timing, the program checks that all nine phasor variants produce bit-identical
output and that all five sine variants do; every check printed `true`.

**Timing:** `IO.monoNanosNow` before and after each render; 200 renders per variant
per run, after 3 warm-up renders; each render uses a slightly different frequency so
no result can be reused; 5 runs (`timing-1s.log`). The tables give the minimum over
all 1,000 renders and the median of the five per-run medians (`summary-1s.txt`,
produced by `summarize.py`). The result is stored into an `IO.Ref` between the two
clock reads; §4.3 says why.

## 3. Results

### 3.1 One second of audio (48,000 frames), 5 runs × 200 renders

| | Variant | min µs | median µs | ns per frame | × real time |
|---|---|---|---|---|---|
| A1 | phasor, `for` loop, literal `1.0` in the loop | 3,306 | 3,563 | 74.2 | 281 |
| A2 | phasor, `for` loop, constant hoisted | 523 | 575 | 12.0 | 1,739 |
| A3 | phasor, tail recursion, Float as argument, constant hoisted | 310 | 338 | 7.0 | 2,961 |
| A3′ | phasor, tail recursion, literal in the loop | 2,900 | 3,263 | 68.0 | 306 |
| A4 | phasor, `List.range` `foldl` into `FloatArray` | 803 | 875 | 18.2 | 1,143 |
| A5 | phasor, `Array.range` `foldl` into `FloatArray` | 861 | 987 | 20.6 | 1,013 |
| A6 | phasor, `List.range` `foldl` into `Array Float` (boxed elements) | 919 | 972 | 20.3 | 1,028 |
| A7 | phasor, naive recursion building a `List Float` | 917 | 963 | 20.1 | 1,039 |
| A8 | phasor, state structure and a separate step function | 1,121 | 1,202 | 25.0 | 832 |
| B1 | sine, `for` loop, constant hoisted | 649 | 696 | 14.5 | 1,437 |
| B2 | sine, tail recursion, Float as argument | 378 | 410 | 8.5 | 2,441 |
| B3 | sine, two passes (phasor A3, then table read) | 658 | 703 | 14.6 | 1,424 |
| B4 | sine, `List.range` `foldl` into `FloatArray` | 975 | 1,024 | 21.3 | 976 |
| B5 | sine, naive `List Float` mapped through the table | 1,518 | 1,571 | 32.7 | 636 |
| C1 | 64 sine voices mixed, tail recursion | 23,549 | 24,255 | 505.3 | 41 |
| D1 | summation pass alone (included in every row above) | 53 | 72 | 1.5 | — |

"× real time" is 1,000,000 µs divided by the median. The per-run medians of each
variant lie within about 12 % of each other, except A7, where one run's median was
1,387 µs against 954–970 in the other four.

Per voice-frame, C1 costs 505.3 / 64 = 7.9 ns, the same as one voice alone (B2, 8.5 ns
including the summation pass). Cost scales linearly with voices.

### 3.2 Sixty seconds of audio (2,880,000 frames), 10 renders (`timing-60s.log`)

| Variant | median ms | ns per frame | × real time |
|---|---|---|---|
| A2 phasor, `for` | 38.6 | 13.4 | 1,554 |
| A3 phasor, tail recursion | 22.5 | 7.8 | 2,662 |
| A4 phasor, `List.range` fold | 82.4 | 28.6 | 728 |
| A7 phasor, naive `List Float` | 112.8 | 39.2 | 532 |
| B2 sine, tail recursion | 29.8 | 10.3 | 2,016 |
| B5 sine, naive `List Float` | 168.5 | 58.5 | 356 |
| C1 64 voices | 1,686.7 | 585.7 | 36 |

The unboxed forms cost about 10–20 % more per frame than at one second. The
list-based forms cost 50–95 % more: sixty seconds of boxed floats in cons cells no
longer fit in cache. A whole score rendered as one list would be the worst case for
the functional styles; rendered in blocks it would not.

### 3.3 C baseline (`baseline.c`, `timing-c-baseline.log`)

The same two loops in C, gcc 13.3.0, `-O3 -ffp-contract=off`, including `malloc` and
the summation pass:

| | median µs | ns per frame | × real time |
|---|---|---|---|
| C phasor | 73.2 | 1.5 | 13,655 |
| C sine table | 120.6 | 2.5 | 8,289 |

Lean's best forms are 4.6 times (phasor) and 3.4 times (sine) slower than C. The C
phasor costs about the same as its own summation pass, so the true ratio for the
phasor loop alone is higher than 4.6; the table gives what was measured.

## 4. Why style matters: what the generated C shows

`count_ops.py` counts, in each generated loop function, the runtime calls that mean a
heap allocation, a boxed float or a literal built at run time (`count_ops.log`).

| Variant | Per frame, in the generated loop |
|---|---|
| A3, B2 (tail recursion) | one `lean_float_array_push`, one `lean_nat_add`; no boxing, no allocation |
| A2, B1 (`for`, two mutable variables) | the loop state is a heap pair: 2 `lean_box_float`, 2 `lean_unbox_float`, pair reused or reallocated |
| A4, A5, B4 (fold with a pair as state) | 1 `lean_box_float`, 2 `lean_unbox_float`, 1 `lean_alloc_ctor` |
| A7, B5 (`List Float`) | 1 `lean_box_float` and 1 `lean_alloc_ctor` per element |
| A8 (structure and step function) | 2 `lean_alloc_ctor` and 1 `lean_box_float` in the step, 1 more in the loop |
| A1, A3′ (literal in the loop) | 1 call to `l_Float_ofScientific` |

### 4.1 Boxing

A `Float` is an unboxed C `double` only as a function argument, a local, or a
`FloatArray` element. Put in a tuple, a structure returned from a non-inlined
function, a `List` or an `Array Float`, it becomes a heap object. A `for` loop with
more than one `let mut` keeps its state in a pair, so a mutable `Float` beside a
mutable `FloatArray` is boxed and unboxed on every frame (A2: 12 ns against A3's 7).
The form that avoids this is a tail-recursive function whose `Float` state is passed
as arguments. That is the opposite of what "imperative style" suggests: on 4.34.1 the
`for` loop is the slower of the two.

### 4.2 A float literal in a loop is rebuilt every frame

In A1 the loop body reads `if phase ≥ 1.0 then phase := phase - 1.0`. The generated
loop calls `l_Float_ofScientific(10, b, 1)` on every iteration
(`Bench.generated.c:546`), where `b` is the loop-condition variable. A float literal
`1.0` is elaborated as `OfScientific.ofScientific 10 true 1`
(`Init/Data/OfScientific.lean:35–50`, `60–61`); a constant call like that is normally
computed once and cached, and in the fold variants (A4, A6, A7) it is. Inside a `for`
body or under an `if i < n`, the generated code passes the branch condition, known to
be true there, in place of the constant `true`; the call then depends on a loop
variable and is made every time. Stack samples of A1 (`gdb-samples-A1.log`) show the
time going to `lean_cstr_to_nat` and GMP's string parser inside
`l_Float_ofScientific`, with `malloc` and `free`: each evaluation of the literal
parses a big-number constant.

The cost is 62 ns per frame (A1 74.2 against A2 12.0), six times everything else in
the loop. Taking the constant from a top-level definition (`def one : Float := 1.0`)
removes it. The same build on Lean 4.36.0 shows the same call in the same loops
(`count_ops-4.36.0.log`) and the same timings (`timing-4.36.0.log`: A1 71.5 ns, A2
10.5 ns); there, the `Array.range` fold (A5) has it too and slows from 20.6 to 78.8 ns
per frame. The release notes for 4.35.0, 4.36.0 and 4.37.0-rc1 mention no change to
this.

### 4.3 The same behaviour can make a program quadratic, and can hide work from a timer

The first version of the benchmark (`Bench0_first_attempt.lean`) did not finish in ten
minutes. It contained

```lean
let a := phasorImp n 440.0
let same (b : FloatArray) : Bool := Id.run do
  for i in [0:a.size] do
    if (a.get! i).toBits != (b.get! i).toBits then return false
```

The generated loop calls `phasorImp(48000, ofScientific(4400, b, 1))` on every
iteration (`Bench0_first_attempt.generated.c:4100–4103`): the pure, constant `a` was
moved to its use inside the loop, and the literal `440.0` inside it was tied to the
loop condition as in §4.2, so the whole 48,000-frame render ran once per compared
element. A 48,000-step loop became 2.3 billion frames of work. The fix was to make
the values depend on run-time input and to mark the render functions `@[noinline]`.

A second version reported 40 nanoseconds per render for every variant: the pure
render had been moved after the second clock read, to the point where its result was
first used. Storing the result in an `IO.Ref` between the two clock reads fixed that.

Both are legitimate for a compiler to do to pure code. Both mean that a compiled Lean
program's cost cannot be read off its source without looking at what was generated or
measuring it.

## 5. What this means for D6

D6 reads: "Lean definitions can be compiled and run, so the core is also a reference
interpreter. Whether it is fast enough for audio isn't measured; until it is, `bc`
stays the engine, tested against the Lean reference."

Measured now:

- **Offline rendering is fast enough, with room to spare.** One voice of
  phasor-plus-table costs 8.5 to 33 ns per frame depending on style, against a budget
  of 20,833 ns. Even the 281× worst case would render an hour of one voice in 13
  seconds. Sixty-four voices render at 41 times real time on one thread. A reference
  that renders a score to compare with `bc`'s output, frame by frame, is practical on
  this evidence, and can run in a test suite.
- **The natural shape of a reference is not the fastest shape, and it does not need to
  be.** A Signal IR evaluator would look like A8 (a state structure and a step
  function) or like the folds: 18–25 ns per frame per voice here, 830–1,140 times real
  time. Unit definitions can be written for clarity and proof, not for speed, as long
  as §4.2 and §4.3 are known.
- **What was not measured decides whether Lean could ever be the engine.** Live
  playback needs a bounded worst case per block, not a good median; Lean's runtime
  frees memory by reference counting, and every boxed float in §4.1 is an allocation
  inside the audio loop. It also needs audio device I/O, which is foreign code and
  joins the trusted list (README, Library I1). Neither was tested.
- **Compiled speed and proof are different things.** What the kernel proves is about
  the definition as reduced through `Float.Model`. What runs is C generated by the
  Lean compiler and built by clang. The link between them is the compiler, which the
  README places on the trusted list. `-ffp-contract=off` in the default build removes
  one known way for the two to differ; it does not remove the trust. A compiled Lean
  reference is therefore evidence about the proved definitions that is one step
  closer than `bc`, and still evidence.

## 6. Recommendations

1. **Record in D6 that the speed question is answered for offline rendering.** Replace
   "Whether it is fast enough for audio isn't measured" with the measurement: on
   Lean 4.34.1, default `lake build`, one voice of phasor plus interpolated table
   renders between 636 and 2,441 times real time depending on style, and 64 voices at
   41 times, on one core of a 2.1 GHz virtual machine; cite this analysis.
2. **Keep `bc` as the engine, and change the stated reason.** The reason is no longer
   unmeasured speed. It is that live playback, device I/O and bounded pauses are
   unmeasured, and that `bc` exists and has goldens. D6's division of roles stands.
3. **Make the compiled Lean core the reference renderer for differential tests.** Its
   throughput allows whole scores to be rendered in a test run and compared with
   `bc`'s output byte for byte. This is the "tested against the Lean reference" half
   of D6, and it can be planned now.
4. **Say in D6, or in doctrine, what a compiled reference run is worth.** It is
   evidence at the level the README gives to a separate implementation run through
   trusted tools: the Lean compiler, clang and the runtime sit between the proved
   definition and the bytes. A reference render that matches `bc` connects `bc` to
   the compiled definition, not directly to the theorem.
5. **Write unit definitions for clarity; write the reference's driver loop for
   speed.** Units stay as pure step functions and folds. The one loop that iterates
   frames should be a tail-recursive function with `Float` state passed as arguments
   and output in a `FloatArray`, the form of A3 and B2. Avoid a `for` loop with a
   mutable `Float` beside another mutable variable in that driver.
6. **Adopt one rule for compiled code on this toolchain: no float literal inside a
   frame loop.** Constants come from top-level definitions. The cost of breaking the
   rule is 62 ns per frame per literal on 4.34.1 and on 4.36.0, and in the worst case
   a quadratic program (§4.3). The rule concerns compiled drivers and tests only; it
   does not change what any unit means or proves. Record it where compiled scratch
   and reference code is described, with a pointer to §4.2.
7. **When a compiled Lean program is timed or is unexpectedly slow, read the generated
   C before drawing a conclusion.** `count_ops.py` in this folder does the first pass.
   Both the forty-nanosecond result and the ten-minute hang in §4.3 came from code
   that looked correct in source.
8. **Do not upgrade the toolchain for speed.** 4.36.0 was built and timed: the same
   forms give the same numbers, the literal behaviour is unchanged, and one fold
   variant is four times slower. This agrees with spike 1's recommendation to stay on
   4.34.1.
9. **If Lean as a live engine is ever proposed, run a separate spike first** that
   measures worst-case time per 64-frame block over minutes of rendering with a
   realistic voice count, and prototypes one audio device binding. Until that exists,
   treat "Lean as engine" as unsupported, not as refuted.
10. **Render long scores in blocks in any list-based reference code.** At sixty
    seconds per call the list forms lose up to half their speed to memory traffic
    (§3.2); the array forms lose little. Block rendering also matches how `bc` and
    every audio host work.
