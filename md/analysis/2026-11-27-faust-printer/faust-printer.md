# Faust as a printer for the Signal IR

**Date:** 2026-11-27

**Question.** Research spike 5 of beatcode-lean's
`md/plans/2026-11-27-research-spikes/research-spikes.md`: write the phasor,
the swing shaper and a triggered attack envelope in Faust by hand, compile
them to Rust and WebAssembly, compare the Rust frame by frame with a direct
implementation at three settings, and report what the translation needed,
what Faust's one-sample recursion delay changes, and how much code it
produced. The finding feeds architecture D9 ("code generators are targets,
not foundations"): is Faust usable as a printer for the Signal IR (a
loop-free patch, memory only through history), and what kind of evidence
does its output give?

**Sources read.**

- beatcode-lean: the plan above; `architecture.md` §2.2 (Layer B table),
  §2.3, §3, §4.2, D5, D9.
- beatcode `SPEC.md` §6.2, §6.5 (swing) and §9.1 (frame placement).
- Faust 2.70.3, installed from Ubuntu 24.04 (`faust 2.70.3+ds-1.1build2`):
  `faust --help`; `/usr/share/faust/platform.lib`, `maths.lib`,
  `oscillators.lib`, `minimal.rs`.
- Faust source at tag `2.70.3` (commit `35f909c3`, cloned from
  github.com/grame-cncm/faust): `documentation/faust-quick-reference.pdf`
  ("FAUST Quick Reference (version 2.70.3)", January 5, 2024; cited below as
  QR with PDF page numbers), `compiler/normalize/{aterm,mterm}.hh`,
  `compiler/global.cpp`, `compiler/generator/rust/rust_instructions.hh`.
- Faust manual online: <https://faustdoc.grame.fr/manual/syntax/> and
  <https://faustdoc.grame.fr/manual/options/> (read through a fetch tool
  that summarises; quotes below were returned by it).
- Not read: the body of Orlarey, Fober, Letz 2004 (only its abstract); the
  Coq formalization (Gallego Arias, Hermant, Jouvelot 2015); any gen~ or
  RNBO document (spike 6).

**Method caveat.**

- The Faust tested is 2.70.3 (January 2024), the version Ubuntu ships. The
  repository's current `Makefile` says `version := 2.95.4`. Everything
  below about generated code is true of 2.70.3 only.
- "gen~-style" below means the model in architecture §2.2 (history: "the
  input value becomes the output one frame later, from a stated initial
  value"; phasor: "a ramp from 0 toward 1"). gen~ itself wasn't run.
- The direct implementations are Rust (rustc 1.97.0), not Lean. They are
  scratch code and not evidence under the plan's D1.
- The WebAssembly was run in Node 22 only, the C++ with g++ 13.3 on x86-64
  only.
- The `exp` shape was compared only against the same platform `exp`. No
  claim is made about `exp` across platforms.

---

## 1. The short answer

1. **Translation is mechanical.** A loop-free graph with history maps to
   one Faust function from (history outputs, inputs) to (history inputs,
   outputs), closed by one `~`. Faust's implicit one-sample delay *is* the
   history. A printer-form swing patch written that way gave bit-identical
   output to the hand-written one over 8.4 million frames (§7).
2. **The one-sample delay costs nothing, but you must pick the right
   wire.** The textbook Faust phasor `(+(inc) : frac) ~ _` starts at the
   first increment (0.009166666 at 440 Hz / 48 kHz), not at 0. The value
   one frame earlier, `… : mem`, starts at 0 and is the history. The two
   are the same signal one frame apart, bit for bit (§5.1).
3. **Faust does not preserve the arithmetic you write.** It rewrites
   expressions algebraically before generating code: `freq / SR` became
   `(1/SR) * freq`, `(h + inc) − floor(h + inc)` became
   `inc + (h − floor(inc + h))`, `0.5 + 0.5·(p − s)/(1 − s)` became
   `0.5·((1/(1 − s))·(p − s) + 1)`. So against a direct implementation
   written in definition order, outputs differ in the last bits on almost
   every frame (max 2.4e-4 in f32, 1.6e-12 in f64, §4). Against a direct
   implementation written in Faust's emitted order, every output was
   bit-identical at every setting, f32 and f64.
4. **Faust's default is single precision, and that breaks timing.** An
   f32 pair phasor drifts: after 60 s the swing onsets were up to 179,
   121 and 683 frames off the grid at the three settings. With `-double`
   every onset was on the exact frame or one frame late, and late only
   where the exact onset time is a whole number of frames (§6).
5. **On the grid, the shaper agrees with SPEC §6.5.** With `-double`, at
   88 bpm / 58% / 44.1 kHz all 352 onsets in 60 s land on the first frame
   at or after the SPEC time. The two other settings differ by +1 frame at
   whole-frame ties only. Note that `bc` places an event at the frame
   *containing* its time (`trunc`, SPEC §9.1) while a ramp wrap fires at
   the first frame *at or after* it, so trigger frame and `bc` frame differ
   by one for most events (§6.3).
6. **Rust, C++ and WebAssembly outputs of Faust agree bit for bit**, as
   long as the C++ compiler isn't allowed to fuse or reorder
   (`-ffast-math`, or `-march=native` without `-ffp-contract=off`, broke
   it) (§3).
7. **Verdict for D9.** Faust is a workable printer and adds reach. Its
   output is evidence only up to a stated float tolerance on signals, and
   exact on triggers only in the cases measured. It can't carry `bc`'s
   byte-identical promise, because the printer doesn't control the
   operation order. D9's wording stands.

## 2. What was built

Everything is in this analysis folder.
`./build.sh` regenerates `gen/` and all logs.

| File | What |
|---|---|
| `dsp/phasor.dsp` (17 lines) | phasor; output 0 is the after-update value, output 1 the history |
| `dsp/swing.dsp` (28 lines) | pair ramp, piecewise-linear warp, sub-ramp, trigger |
| `dsp/envelope.dsp` (25 lines) | triggered attack: linear, exponential shape, one-pole exponential |
| `dsp/variants/swing_printed.dsp` | the swing patch in mechanical "printer form" (§7) |
| `dsp/variants/prefix.dsp`, `letrec.dsp` | small probes for §5 |
| `gen/` | Faust output, unmodified |
| `harness/` | Rust: `prelude.rs` (traits the generated code needs), `direct.rs` (direct implementations), `main.rs` (comparison) |
| `wasm/run.mjs`, `cpp/run.cpp` | run the WASM and C++ outputs against the Rust output |
| `logs/` | `harness.log`, `wasm.log`, `cpp.log`, `sizes.txt`, `phasor.norm.txt`, `prefix.rs.txt`, `ftz.txt` |

The three programs import no Faust library. The only non-arithmetic items
are `fconstant` (sample rate), `nentry` (parameters), `floor`, `exp`,
`min`, `max`, `select2`, `mem`/`'` and `~`.

Definitions used:

- **Phasor.** `next(n) = frac(h(n) + freq/SR)`, `h(n+1) = next(n)`,
  `h(0) = 0`, with `frac(x) = x − floor(x)`. The ramp is `h`.
- **Swing.** Pair ramp `p` at `bpm/60/(2·sub)` Hz. Warp
  `w(p) = 0.5·p/s` for `p < s`, else `0.5 + 0.5·(p − s)/(1 − s)`. Step ramp
  `frac(2·w)`. Trigger where the step ramp is lower than on the previous
  frame, with the previous value at frame 0 taken as 1, so frame 0 counts.
- **Envelope.** A ramp `q` reset to 0 on the trigger frame, rising by
  `1/(A·SR)` per frame, held at 1; output 0 before the first trigger.
  Linear = `q`. Exponential shape = `(1 − e^(−5q)) / (1 − e^(−5))`. Also a
  recursive one-pole approach to 1, as a second recursion to test.

## 3. Compilation, and how much code

Commands (all in `build.sh`), for each of `phasor`, `swing`, `envelope`:

```
faust -lang rust         -cn $d       dsp/$d.dsp -o gen/$d.rs
faust -lang rust -double -cn ${d}_f64 dsp/$d.dsp -o gen/${d}_f64.rs
faust -lang cpp          -cn $d       dsp/$d.dsp -o gen/$d.cpp
faust -lang wast         -cn $d       dsp/$d.dsp -o gen/$d.wast
faust -lang wasm         -cn $d       dsp/$d.dsp -o gen/$d.wasm
```

`faust --version` lists the embedded backends: C, C++, Cmajor, Codebox,
C#, D, FIR, Interpreter, Java, JAX, Julia, JSFX, LLVM IR, old C++, Rust,
WebAssembly. The **Codebox** backend emits RNBO/gen~-style codebox text
(`gen/*.codebox`); it was generated but not run.

Size of generated code (`logs/sizes.txt`), lines / bytes:

| | source `.dsp` | Rust | C++ | WAST (text) | WASM (binary) | codebox |
|---|---|---|---|---|---|---|
| phasor | 17 / 693 | 111 / 2974 | 117 / 2593 | 99 / 5001 | 1471 bytes | 49 / 1470 |
| swing | 28 / 1190 | 147 / 4381 | 145 / 3695 | 151 / 8087 | 2119 bytes | 81 / 2847 |
| envelope | 25 / 1051 | 141 / 4093 | 139 / 3365 | 144 / 7611 | 1885 bytes | 72 / 2443 |

Most of each file is fixed scaffolding (init, metadata, parameter table).
The per-frame loop is 4 lines for the phasor, 13 for swing, 11 for the
envelope.

What the outputs need around them:

- **Rust.** The generated file is an `impl FaustDsp for <name>` and nothing
  else. The trait, `F32`/`F64`, `ParamIndex`, `UI` and `Meta` come from an
  architecture file (`/usr/share/faust/minimal.rs`, which also pulls the
  `libm` and `num_traits` crates). For these programs 64 lines of trait
  definitions and no crate were enough (`harness/src/prelude.rs`). State
  persists across `compute()` calls; the harness calls it in blocks of 128.
- **WebAssembly.** Exports `init`, `compute`, `setParamValue`, `memory`.
  The caller lays out the DSP struct and the buffers in linear memory
  itself, and gets parameter indices from a JSON description written to a
  sibling `.js` file. `floor` is native; `exp` is an *import*
  (`env._expf`) that the host must supply.
- **C++.** Needs `dsp`, `UI`, `Meta` base classes; 9 lines of stubs
  sufficed (`cpp/run.cpp`).

Cross-target agreement, first setting of each program
(`logs/wasm.log`, `logs/cpp.log`):

| Target | Result against Faust's Rust output |
|---|---|
| WASM in Node 22 | bit-identical, all three programs |
| C++ `g++ -O2` | bit-identical, all three |
| C++ `g++ -O2 -ffast-math` | phasor differs from frame 109, swing from frame 12001 |
| C++ `g++ -O3 -march=native` | swing differs from frame 7594 (5926 samples) |
| C++ `g++ -O3 -march=native -ffp-contract=off` | bit-identical, all three |

So the downstream compiler's flags are part of the result. GCC fuses
multiply-adds by default when the CPU has FMA; beatcode SPEC §6.2 forbids
exactly that ("no reordering, no FMA").

## 4. Frame-by-frame comparison with the direct implementation

`harness/src/direct.rs` holds two direct versions of each program:
**def**, with arithmetic in the order the definition states it, and
**Faust order**, the same function with the arithmetic arranged as Faust
emitted it. Comparison is bitwise per frame; "max" is the largest absolute
difference (modulo 1 for ramps, so a wrap one frame apart doesn't count as
1.0). Full output: `logs/harness.log`.

**Against "Faust order": identical on every output, every setting, f32 and
f64** — 27 channel comparisons in f32 and 27 in f64.

Against "def":

| Program, setting, N | f32: max diff / first differing frame | f64 (`-double`): max diff / first differing frame |
|---|---|---|
| phasor 440 Hz @ 48 kHz, 48 000 | 4.8e-6 / 109 | 4.4e-14 / 109 |
| phasor 0.5 Hz @ 44.1 kHz, 441 000 | 1.5e-8 / 88 273 | 5.5e-16 / 88 199 |
| phasor 10 kHz @ 96 kHz, 96 000 | 2.4e-4 / 9 | 1.6e-12 / 0 |
| swing 120 bpm, 1/16, 58%, 48 kHz, 2 880 000: pair ramp | 1.4e-5 / 1 | 1.1e-16 / 1 |
| … step ramp | 3.4e-5 / 1 | 4.4e-16 / 1 |
| … trigger | 82 frames differ, first 210 973 | identical |
| swing 88 bpm, 1/16, 58%, 44.1 kHz, 2 646 000: pair ramp | 1.5e-8 / 15 034 | 9.0e-15 / 15 035 |
| … step ramp | 1.2e-7 / 3 | 2.1e-14 / 73 |
| … trigger | identical | identical |
| swing 140 bpm, 1/8, 66%, 48 kHz, 2 880 000: pair ramp | 8.3e-6 / 1 | 2.8e-17 / 20 572 |
| … step ramp | 2.4e-5 / 1 | 2.2e-16 / 12 |
| … trigger | 52 frames differ, first 527 739 | identical |
| envelope 10 ms @ 44.1 kHz, 4410: linear, one-pole | identical | identical |
| … exponential shape | 6.0e-8 / 101 | 1.1e-16 / 102 |
| envelope 1 ms @ 48 kHz, 4800: linear, one-pole | identical | identical |
| … exponential shape | 6.0e-8 / 1 | 1.1e-16 / 3 |
| envelope 250 ms @ 96 kHz, 96 000: linear, one-pole | identical | identical |
| … exponential shape | 6.0e-8 / 501 | 1.1e-16 / 502 |

Reading:

- The differences are all from operation order, none from the model. The
  recursion makes a last-bit difference persist and grow in the phasor.
- In f32 the reordering moved 41 and 26 onsets (82 and 52 differing
  trigger frames) at two of the three swing settings. In f64 the triggers
  were identical at all three.
- The linear envelope and the one-pole were identical because Faust's
  rewrite happened to leave their loop arithmetic alone (`(1/SR)/A` equals
  `1/(A·SR)` at these values; that isn't guaranteed in general).
- Envelope behaviour: 0 before the first trigger, 0 on the trigger frame,
  and after a retrigger the linear ramp first reaches 1.0 at
  trigger + 441 / 48 / 24 000 frames in f64 (the exact attack lengths), and
  at + 441 / 49 / 24 002 in f32.

## 5. What Faust's semantics changed

### 5.1 The one-sample delay in `~`

QR p. 26 (§ Recursive Composition): in `A ~ B`, "Each input of B is
connected to the corresponding output of A via an implicit 1-sample
delay". The online manual says the same ("via an implicit 1-sample
delay").

Run (`logs/harness.log`, 440 Hz @ 48 kHz):

```
after-update [0.009166666, 0.018333333, 0.0275]   // (+(inc) : frac) ~ _
history      [0.0, 0.009166666, 0.018333333]      // … : mem
out1[n+1] vs out0[n]: identical (47999 frames)
```

So a phasor written with `~` alone starts at the **first increment**. It
is the value *written into* the history this frame. The history's own
output, which starts at 0 as architecture §2.2 defines the phasor, is the
same signal through `mem`. They differ by exactly one frame and nothing
else. Faust shares the storage: the generated loop has one two-cell array
(`fRec0[0]`, `fRec0[1]`), and output 1 reads `fRec0[1]`. There's no extra
delay and no extra state.

The library phasor makes the other choice explicit:
`oscillators.lib` line 129–132 defines
`phasor_imp(freq, reset, phase) = (select2(hard_reset, +(freq/ma.SR), phase) : ma.decimal) ~ _`
with `hard_reset = (1-1')|reset; // To correctly start at 'phase' at the first sample`.

`letrec` has the same reading. `process = x letrec { 'x = x + 1; }`
compiles to `iRec1[0] = iRec1[1] + 1; output = iRec1[0]`, so it outputs
1, 2, 3 …: inside an equation a name means the previous value, outside it
means the after-update value (QR p. 35–36 gives
`x(t) = y(t−1) + 10`).

### 5.2 Initial state

QR p. 10: "for any Faust signal s we have ∀t < 0, s(t) = 0. In
operational terms this corresponds to assuming that all delay lines are
signals initialized with 0s." Generated code: `instance_clear` zeroes
every `fRec`/`fVec`/`iRec` array; `init(sample_rate)` calls it.

There is no initial value on `~` or `mem`. A history with a stated
non-zero initial value has to be built:

- `select2(1', v, x')` — `1'` is 0 at frame 0 and 1 after. Exact. Costs
  one extra int state (`iVec0`). Used for the trigger's "previous = 1".
- `prefix(v, x)` — a primitive: QR p. 53, "1-sample delay:
  y(t + 1) = x2(t), y(0) = x1(0)". Run in `dsp/variants/prefix.dsp`: the
  generated Rust sets `pfPerm0 = 1.0` in `instance_clear`
  (`logs/prefix.rs.txt`). One state cell, no flag.
- Storing `x − v` and adding `v` back isn't exact in floats and wasn't
  used.

### 5.3 Float or double

`faust --help`: "-single … use single precision floats for internal
computations (default)", "-double", "-quad", "-fx" (fixed point).
Default is **f32**: generated Rust uses `F32`, and literals are printed
to f32 precision (`1.0067836`, where `-double` prints
`1.0067836549063043`). `-double` changes only the type and the literals;
the loop structure was the same in all three programs. Integers are
"signed 32-bit integers" (online manual, Primitives > Numbers), so a Faust
frame counter wraps after 2³¹ frames (12.4 hours at 48 kHz).

### 5.4 How the sample rate is obtained

`platform.lib` line 49:
`SR = min(192000.0, max(1.0, fconstant(int fSamplingFreq, <math.h>)));`
(`ma.SR` is `pl.SR`, `maths.lib` line 75). `fconstant` is a foreign
constant: the manual says "expressions involving only foreign constants
are computed once, during the initialization period". In the generated
Rust it is the `sample_rate: i32` argument of `init`, stored in
`fSampleRate`, and anything depending only on it is computed once in
`instance_constants` (`fConst0 = 1.0 / min(1.92e5, max(1.0, fSampleRate as F32))`).
Two consequences: the rate is an **integer**, and it is clamped to
[1, 192000] by the library definition (a printer can write its own).

### 5.5 Parameters are block-rate

`nentry`/`hslider` values are read once per `compute()` call
(`let fSlow0 = self.fConst0 * self.fEntry0;` above the loop). A value
that must change on an exact frame has to be an audio input, not a
parameter.

### 5.6 Arithmetic is normalized

`faust -norm dsp/phasor.dsp` (`logs/phasor.norm.txt`) prints the phasor
as `1.0f/min(…SR…)*nentry("freq"…) + proj0(W0)' − floor(1.0f/min(…)*nentry(…) + proj0(W0)')`:
the division by SR is already a multiplication by a reciprocal. The
compiler's `compiler/normalize/aterm.hh` ("a set of mterms added
together") and `mterm.hh` ("a term of type k*x^n*y^m*... and its
arithmetic") implement this as sums of products. Observed rewrites:

| Written | Emitted |
|---|---|
| `freq / SR` | `(1/SR) * freq` |
| `(h + inc) − floor(h + inc)` | `inc + (h − floor(inc + h))` |
| `bpm / 60 / (2·sub) / SR` | `(0.008333334 / SR) * (bpm / sub)` |
| `0.5 * p / s` | `(0.5 / s) * p` |
| `0.5 + 0.5·(p − s)/(1 − s)` | `0.5 * ((1/(1 − s)) * (p − s) + 1.0)` |
| `1 / (A·SR)` | `(1/SR) / A` |
| `(1 − exp(−5q)) / (1 − exp(−5))` | `1.0067836 * (1.0 − exp(−5.0 * q))` |

`faust --help` in 2.70.3 lists no option that turns this off. These are
real-number identities, not IEEE ones. That is the whole source of §4's
differences.

### 5.7 Denormals and fast math

- `-ftz <n>`: "code added to recursive signals [0:no (default), 1:fabs
  based, 2:mask based (fastest)]". Default is off. `-ftz 1` on the
  envelope adds `if abs(x) > 1.1754944e-38 {x} else {0.0}` to each float
  recursion (`logs/ftz.txt`). `-ftz 2 -lang rust` **crashes the compiler**
  in 2.70.3 (`ASSERT … rust_instructions.hh, line: 495`).
- `-fm <file>` substitutes user-supplied "optimized versions of
  mathematical functions"; `-mapp` gives "simpler/faster versions of
  'floor/ceil/fmod/remainder'". Both are off by default and both would
  change results.
- Faust itself adds no fast-math flag to the output, but C++ compiled with
  `-ffast-math` or with FMA contraction diverges (§3). The Rust build (rustc 1.97.0,
  `opt-level = 2`) and the WASM matched the unfused C++ bit for bit, and the
  `.wast` text contains no fused multiply-add instruction.
- `select2` is strict in the language ("All input signals are always
  computed", online manual), but generated as an `if` for stateless
  branches unless `-sts`.

## 6. Swing onsets against SPEC §6.5

SPEC §6.5 delays the odd member of each pair by
`(amount/100 − 0.5) × pair_s`. The odd member nominally sits at half the
pair, so its onset is at fraction `amount/100` of the pair, which is the
shaper's `s`. The harness computes each onset time exactly (integer
arithmetic, `spec_onsets` in `main.rs`) and takes the first frame at or
after it; the trigger output of the Faust code is compared with that, for
every step on the subdivision grid over 60 s.

### 6.1 Single precision

| Setting | Onsets | First deviation | Largest deviation in 60 s | In the first 2 s |
|---|---|---|---|---|
| 120 bpm, 1/16, 58%, 48 kHz | 480 | onset #1: 6961, want 6960 | +179 frames | +6 |
| 88 bpm, 1/16, 58%, 44.1 kHz | 352 (got 353) | onset #2: 15034, want 15035 | −121 frames | −4 |
| 140 bpm, 1/8, 66%, 48 kHz | 280 (got 281) | onset #1: 13577, want 13578 | −683 frames | −20 |

683 frames at 48 kHz is 14 ms. The direct f32 implementation drifts the
same way (+178 / −121 / −683), so this is f32 accumulation, not Faust.
But f32 is Faust's default.

### 6.2 Double precision (`-double`)

| Setting | Onsets on the expected frame | Deviations |
|---|---|---|
| 120 bpm, 1/16, 58%, 48 kHz (pair = 12 000 frames; every onset is a whole frame) | 1 / 480 | 479, all +1 frame |
| 88 bpm, 1/16, 58%, 44.1 kHz (pair = 15 034.09 frames) | 352 / 352 | none |
| 140 bpm, 1/8, 66%, 48 kHz (pair = 20 571.43 frames) | 241 / 280 | 39, all +1 frame |

Every deviation is at an onset whose exact time is a whole number of
frames (`harness.log`: "0 at fractional-frame onsets"). Such ties are
479 of 480 onsets at the first setting besides frame 0, 16 of 352 at the
second and 39 of 280 besides frame 0 at the third; they came out one frame
late at the first and third settings and on the frame at the second. At a
tie the accumulated ramp can sit a hair under the threshold on the exact
frame and cross on the next. Where the exact time falls between frames,
the trigger was always on the right frame. The direct f64 implementation gives the same onsets as
Faust at all three settings.

So D5's claim holds for *times*: on the grid, shaper and SPEC formula
name the same instant. As *frames* from an accumulating float ramp, it
holds except at exact ties, where the result can be one frame late.

### 6.3 `bc`'s frame is not the trigger's frame

SPEC §9.1 places an event at `trunc(performed_s × 44100.0)`, with
`performed_s` rounded to 6 decimals: the frame that *contains* the onset.
A ramp-wrap trigger fires on the first frame *at or after* the onset.
Trigger frame minus `bc` frame, `-double`:

| Setting | 0 | +1 | +2 |
|---|---|---|---|
| 120 / 58% / 48 kHz | 1 | 472 | 7 |
| 88 / 58% / 44.1 kHz | 16 | 336 | 0 |
| 140 / 66% / 48 kHz | 1 | 277 | 2 |

(SPEC fixes 44 100; the other two rows apply its rule at 48 000.) Any
comparison of a ramp-based renderer with `bc`'s goldens has to state
which frame convention it uses.

## 7. Faust as a printer for the Signal IR

### 7.1 The translation

A Signal IR patch is a loop-free graph whose only memory is history.
That is exactly a function

```
(history outputs, inputs)  →  (history inputs, outputs)
```

and Faust's `A ~ B` with `B` a bundle of wires closes it: the first k
outputs of `A` go back to its first k inputs through the implicit delay,
and all outputs of `A` stay visible undelayed. `dsp/variants/swing_printed.dsp`
is the swing patch in that form:

```faust
patch(h_started, h_pair, h_step) = 1, n_next, n_step,   n_pair, n_shaped, n_step, float(n_trig)
with {
    n_inc    = bpm / 60.0 / (2.0 * sub) / SR;
    n_pair   = h_pair;                                // history, initial 0
    n_sum    = n_pair + n_inc;
    n_next   = n_sum - floor(n_sum);
    n_lo     = 0.5 * n_pair / s;
    n_hi     = 0.5 + 0.5 * (n_pair - s) / (1.0 - s);
    n_shaped = select2(n_pair < s, n_hi, n_lo);
    n_twice  = 2.0 * n_shaped;
    n_step   = n_twice - floor(n_twice);
    n_prev   = select2(h_started, 1.0, h_step);       // history, initial 1
    n_trig   = n_step < n_prev;
};
process = patch ~ (_, _, _) : !, !, !, _, _, _, _;
```

One line per node, in any order (definitions aren't ordered). Result:
the generated loop has the same arithmetic as the hand-written
`swing.dsp`, and all four outputs were identical over 2 880 000 +
2 646 000 + 2 880 000 frames (`harness.log`, "hand-written vs
printer-form").

### 7.2 What a printer needs

1. **Node → definition.** Each IR node becomes `n_<id> = <op>(args);`
   inside one `with` block. Sharing is by name; Faust also
   common-subexpression-eliminates.
2. **History → fed-back wire.** Each history is one parameter of `patch`
   (its output) and one of the first k results (its input). Never emit
   `mem` for a history. Nothing compensates for the delay: Faust's delay
   and the IR's history are the same thing.
3. **Initial values.** Zero is free. Non-zero: one shared `h_started`
   history and `select2(h_started, v, h)`, or `prefix(v, x)` (§5.2).
4. **Operator table.** `+ − × ÷`, comparisons (which give an int; wrap in
   `float(…)`), `floor`, `min`, `max`, `select2` (argument order: the
   value for 0 first), `exp` and the other libm names. `wrap`, `fold` and
   `clip` have to be spelled out from `floor`, `min`, `max`.
5. **Sample rate and parameters.** `fconstant(int fSamplingFreq, <math.h>)`
   for the rate; `nentry` for a block-rate parameter; an audio input for
   anything frame-accurate (§5.5).
6. **Always pass `-double`** (§6.1), never `-ftz`, `-fm` or `-mapp`
   (§5.7), and record the Faust version and flags with the output: the
   generated file's header already states both.
7. **A harness per target**: the trait prelude for Rust, memory layout and
   the `_expf`-style imports for WASM (§3).
8. **Two things the printer can't control**: Faust's algebraic
   normalization (§5.6) and the downstream compiler's float flags (§3).
   The printer's claim therefore has to be "equal within a stated
   tolerance on signals", checked by differential test, with trigger
   frames checked separately.

The IR needs no Faust-specific feature, and Faust needs nothing the IR
lacks. The printer is a tree walk plus the table in item 4: small, and
with no analysis.

### 7.3 Does the formal semantics help?

Partly.

- **It helps with time.** The model is stated plainly and matches the
  core's: a signal is "a discrete function of time s : Z → R", zero before
  time 0 (QR p. 10); `mem` is `y(t+1) = x(t), y(0) = 0` (QR p. 53);
  recursion is through a one-sample delay (QR p. 26). Against that
  semantics the translation in §7.1 is correct by inspection: history
  ↔ fed-back wire, frame ↔ t. The architecture cites Orlarey, Fober and
  Letz 2004 for the block-diagram algebra and a Coq formalization for the
  language; the first's abstract says Faust "has a well defined formal
  semantic". Neither was read beyond that, and neither is needed for this
  point.
- **It doesn't help with numbers.** The semantics is over real-valued
  signals. The compiler uses that freedom to rearrange arithmetic (§5.6),
  which is correct for reals and changes float results. So the semantics
  supports "Faust computes the same real function as the patch" and says
  nothing about bits. The core's float claims (architecture §4.2,
  "bit-exact claims about float definitions") can't be carried through
  Faust.
- **It isn't a proved compiler.** D9 already says so. This spike adds one
  concrete data point: 2.70.3 asserts on `-ftz 2 -lang rust`.

## 8. Recommendations

1. **Keep D9 as written**, and add to its table, under Faust: default
   precision is single; arithmetic is normalized algebraically, so output
   matches a definition-order reference only to a tolerance; Rust, C++ and
   WASM outputs agreed bit for bit with each other when the C++ was built
   without fast-math and without FMA contraction.
2. **If a Faust printer is built, use the form in §7.1** (one `patch`
   function, one `~`, histories as wires, `select2` on a started flag or
   `prefix` for non-zero initial values) and the flags in §7.2 item 6.
   Budget it as a small unit: a tree walk and an operator table.
3. **Compare Faust output against the Lean reference with a tolerance on
   signals and exactly on trigger frames, in double.** From §4, f64
   signals differed by at most 1.6e-12 over the runs here, and f64
   triggers not at all. State the tolerance per unit; these numbers are a
   starting measurement, not a bound.
4. **Don't use an accumulating f32 ramp for time anywhere.** §6.1 is a
   property of f32, not of Faust, and it applies equally to a Web Audio
   worklet (whose samples are f32) and to gen~ if run in single precision.
   Keep clocks in f64, or derive ramps from an integer frame count; the
   second wasn't tried here, and in Faust the count is a 32-bit int.
5. **For D5, state the theorem on exact times and state the frame rule
   separately.** The shaper and SPEC §6.5 agree on the instant. Two frame
   questions remain outside that equality and need a decision when the
   time-from-ramps unit is filed: the tie case (an accumulating float ramp
   can be one frame late when the onset is a whole frame, §6.2), and `bc`'s
   `trunc` placement against a trigger's "first frame at or after"
   (§6.3).
6. **Pin a Faust version before relying on any of this.** 2.70.3 is two
   years behind the repository (2.95.4). Rerun `build.sh` on the pinned
   version; the logs here are the baseline.
7. **Note for spike 6:** Faust 2.70.3 has a `-lang codebox` backend, so a
   Signal IR → Faust printer also yields codebox text for gen~/RNBO
   (`gen/*.codebox`). Whether that text runs in Max is the operator's
   check.
