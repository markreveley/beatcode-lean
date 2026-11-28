# The Float model on the pinned toolchain (Lean 4.34.1)

**Date:** 2026-11-27

**Question.** Which `Float` operations does Lean 4.34.1 define through the logical
model `Float.Model`, which stay opaque, and is floor or rounding among the modeled
ones? What does each later release add? Can wrap, which needs floor, be built on the
pinned model? This is spike 1 of
`beatcode-lean/md/plans/2026-11-27-research-spikes/research-spikes.md`. It feeds the
wrap/fold/clip candidate (PLAN.md 1c, "4 once the float model defines floor; 3 until
then") and the toolchain upgrade policy that HANDOFF.md leaves open.

**Sources read.**

- The plan above; `architecture.md` §4.2 and D6; `README.md`, Arithmetic and Library
  blocks; `errors/e0004-toolchain-capability-asserted-from-memory.md`; PLAN.md row 1c.
- Lean 4.34.1's own sources, from the installed toolchain
  (the 4.34.1 release tarball's `src/lean/`, written below as
  `src/`): `Init/Data/Float/Float.lean` (all 539 lines),
  `Init/Data/Float/Model/Float.lean`, `Init/Data/OfScientific.lean`,
  `Init/Data/SInt/Float.lean`, `Init/Data/Float/Model/Unpacked/Basic.lean`,
  `.../Operations/ToNat.lean`, `.../Operations/OfNat.lean`, and
  `include/lean/lean.h` lines 3154–3219.
- Release-note sources for 4.33.0, 4.33.1, 4.34.0, 4.34.1, 4.35.0, 4.36.0 and
  4.37.0-rc1, from `leanprover/reference-manual`, `Manual/Releases/v4_NN_M.lean` on
  `main` (copies in `later-releases/`). These files are the source of the pages under
  `lean-lang.org/doc/reference/latest/releases/`.
- `Init/Data/Float/Float.lean` at tags `v4.35.0`, `v4.36.0`, `v4.37.0-rc1` (copies in
  `later-releases/`), and the full 4.36.0 toolchain, installed for comparison.
- Not read: the rendered pages on lean-lang.org (the web fetch tool needed an approval
  nobody was present to give); the `Float32` model (the repository uses 64-bit `Float`
  only, README Arithmetic I2); the internals of `Unpacked/Round.lean`, `Pack/`, and the
  per-operation model files beyond their signatures; pull requests behind the release
  notes.

**Method caveat.**

- Lean was installed from the GitHub release tarball, not through elan:
  `release.lean-lang.org` is blocked here. The tarball's checksum was computed locally
  and not compared to a published one. Details in `install.txt`.
- "Current release" was determined from the tag list of `leanprover/lean4`
  (`git ls-remote --tags`): the newest stable tag is `v4.36.0`; `v4.37.0-rc1` is a
  release candidate. No 4.35.1 or 4.36.1 tag exists.
- No universal theorem about the floor built here was proved. What was done instead is
  listed in §5, with the difference stated.
- The differential test in §5 compares against the C `floor` of this machine's libm
  only (x86-64 Linux).

---

## 1. The short answer

- **The README's "Now" line is correct for 4.34.1.** The model defines add, sub, mul,
  div, sqrt, neg, abs, `<`, `≤`, `==`, min/max, isNaN/isFinite/isInf, bit casts, and
  conversions to and from every fixed-width integer, `Nat`, `Int` and decimal
  literals. `Float.floor`, `Float.ceil` and `Float.round` are `opaque`, as are all
  transcendental functions, `cbrt`, `pow`, `frExp`, `scaleB`, `toString` and the
  `Float`↔`Float32` casts.
- **Later releases do not model floor either.** 4.35.0 adds `Float.fma`; 4.36.0 adds
  `Float.minimum`, `minimumNumber`, `maximum`, `maximumNumber` and changes `min`/`max`
  to follow IEEE 754; 4.37.0-rc1 fixes three literal-handling bugs. In all three,
  floor, ceil and round are still `opaque`. Waiting for the model is not a plan.
- **Floor can be built today from modeled operations**, with `toInt64` (which the
  model defines as truncation toward zero) and `Int64.toFloat`. The definition in
  `ModelFloor.lean` reduces in the kernel: concrete floor and wrap facts close by
  `decide +kernel` with only the three standard axioms. It agrees with the C `floor`
  on 100,000,000 tested bit patterns, with no mismatch.
- **Wrap built on that floor is kernel-computable, but the obvious bound is false.**
  `wrap (-1.0e-20) 0.0 1.0 = 1.0` is proved in the kernel: the result reaches `hi`.
  A 1c statement of the form "always `lo ≤ wrap x < hi`" cannot be proved for the
  textbook definition. This matters more to 1c than the missing floor does.
- **Recommendation: stay on 4.34.1.** Nothing in 4.35.0–4.37.0-rc1 is needed by 1c or
  1d, and an upgrade is a different attempt for every existing record (README
  Arithmetic I5).

## 2. What was installed

`lean --version` on the installed toolchain prints
`Lean (version 4.34.1, x86_64-unknown-linux-gnu, commit 5045d0056413266e57c625dcd7c365b10e377c52, Release)`
(`lean-version.txt`). This matches `beatcode-lean/lean-toolchain`
(`leanprover/lean4:v4.34.1`).

## 3. What the 4.34.1 model defines

How the model is wired, from the source: `Float` is a structure with one field,
`toModel : Float.Model` (`src/Init/Data/Float/Float.lean:37–41`), and `Float.Model` is
a `UInt64` with a proof that the bit pattern is valid, where every NaN is one canonical
pattern (`src/Init/Data/Float/Model/Float.lean:34–39`). A modeled operation is a `def`
whose body goes through `Float.Model`; an `@[extern]` attribute replaces it by C code
when compiled. An unmodeled operation is declared `opaque` and has no body the kernel
can unfold.

### 3.1 Modeled (a `def` through `Float.Model`)

Line numbers are in `src/Init/Data/Float/Float.lean` unless another file is named.

| Group | Operations | Where |
|---|---|---|
| Arithmetic | `Float.add`, `sub`, `mul`, `div` (and `+ - * /`) | 76, 84, 91, 101 |
| Sign | `Float.neg` (prefix `-`), `Float.abs` | 110, 524 |
| Root | `Float.sqrt` | 478 |
| Order | `Float.lt`, `Float.le` (Bool), `<`, `≤` with `Decidable` instances | 116, 122, 155–156, 177, 185 |
| IEEE equality | `Float.beq` (`==`) | 167 |
| Bit equality | `DecidableEq Float` (derived; compares bit patterns) | 46 |
| Min, max | `min`, `max` via `minOfLe`, `maxOfLe` | 529, 531 |
| Classification | `Float.isNaN`, `isFinite`, `isInf` | 260, 269, 278 |
| Constants | `Float.nan`, `Float.inf` | 63, 69 |
| Bit casts | `Float.ofBits`, `Float.toBits` | 134, 147 |
| To unsigned | `Float.toUInt8`, `toUInt16`, `toUInt32`, `toUInt64`, `toUSize` (truncate, clamp, NaN and negatives to 0) | 204, 215, 226, 237, 248 |
| To signed | `Float.toInt8`, `toInt16`, `toInt32`, `toInt64`, `toISize` (truncate toward zero, clamp, NaN to 0) | `src/Init/Data/SInt/Float.lean` 25, 37, 49, 61, 73 |
| From unsigned | `UInt8.toFloat` … `UInt64.toFloat`, `USize.toFloat` | 294, 297, 300, 312, 324 |
| From signed | `Int8.toFloat` … `Int64.toFloat`, `ISize.toFloat` | `src/Init/Data/SInt/Float.lean` 77, 80, 83, 95, 107 |
| From `Nat`, `Int` | `Float.ofNat`, `Float.ofInt`, `Nat.toFloat`, `Int.toFloat`, numeric literals | `src/Init/Data/OfScientific.lean` 68, 75, 79–85 |
| Decimal literals | `Float.ofScientific` (`1.5`, `1.0e-20`) | `src/Init/Data/OfScientific.lean` 35–50 |

Three details worth knowing:

- The truncation in `toUInt64` and `toInt64` is itself modeled:
  `UnpackedFloat.roundToInt` rounds toward zero
  (`src/Init/Data/Float/Model/Unpacked/Operations/ToNat.lean:18–25`, with the comment
  "we round to zero rather than rounding to nearest like we do everywhere else"). This
  is what makes a modeled floor possible.
- Three docstrings say "This function does not reduce in the kernel": `Float.beq`
  (line 165), `Float.decLt` (175) and `Float.decLe` (183). On 4.34.1 they do reduce:
  theorems `t5`, `t5b` and `t5c` in `FloatFacts.lean` close by `decide +kernel`. The
  docstrings are stale; the definitions (lines 167–168, 177–178, 185–186) are the
  authority.
- There is no `Float.toNat` or `Float.toInt` (to unbounded integers) on 4.34.1; the
  widest modeled integer targets are `UInt64` and `Int64`. A search of `src/Init` for
  such declarations found none.

### 3.2 Opaque (declared `opaque`, extern only)

All in `src/Init/Data/Float/Float.lean`:

| Group | Operations | Lines |
|---|---|---|
| Integer rounding | `Float.ceil`, `Float.floor`, `Float.round` | 498, 510, 517 |
| Trigonometric | `sin`, `cos`, `tan`, `asin`, `acos`, `atan`, `atan2` | 344–387 |
| Hyperbolic | `sinh`, `cosh`, `tanh`, `asinh`, `acosh`, `atanh` | 394–429 |
| Exponential, logarithm | `exp`, `exp2`, `log`, `log2`, `log10`, `pow` (and `^`) | 436–471, 527 |
| Other | `cbrt`, `frExp`, `scaleB`, `toString` | 486, 288, 539, 193 |
| Width casts | `Float.toFloat32`, `Float32.toFloat` | `src/Init/Data/Float/Float32.lean` 555, 548 |

There is no truncate, round-to-even or fused multiply-add on `Float` in 4.34.1 at all,
modeled or not.

### 3.3 A stated limit of the model

The model's own documentation says it is not meant to carry lemmas: "It is not a goal
of this development to serve as the basis for a general-purpose floating-point library
or to have any direct lemmas written about it at all"
(`src/Init/Data/Float/Model/Float.lean:26–32`). Users are told to prove the model
equivalent to a separate library and transfer lemmas. So the model gives kernel
*computation* on concrete values for free; a theorem over all floats needs either a
library (spike 3) or direct reasoning about `UnpackedFloat` written here.

## 4. Demonstrations on 4.34.1

All files are in this folder; each `.log` is the output of `lean <file>` on 4.34.1.

### 4.1 Modeled operations: kernel proofs (`FloatFacts.lean`, `FloatFacts.log`)

The file compiles with no error. A selection, with the tactic that closed each:

| Fact | Tactic | Axioms reported |
|---|---|---|
| `(0.1 + 0.2 : Float) ≠ 0.3` | `decide` | propext, Classical.choice, Quot.sound |
| same | `decide +kernel` | the same three |
| same | `native_decide` | the three, plus `t1_native._native.native_decide.ax_1_1` |
| `(0.1 + 0.2 : Float).toBits = 0x3FD3333333333334` | `decide +kernel` | the three |
| `(1.0 + 2.0 : Float) = 3.0` | `rfl` | the three |
| `Float.sqrt 4.0 = 2.0`; `(Float.sqrt 2.0).toBits = 0x3FF6A09E667F3BCD` | `decide +kernel` | the three |
| `(1.0 / 3.0 : Float).toBits = 0x3FD5555555555555` | `decide +kernel` | |
| `(0.3 : Float) < 0.1 + 0.2`; `¬ (NaN ≤ NaN)`; `(0.0 == -0.0) = true`; `(0.0 : Float) ≠ -0.0` | `decide +kernel` | |
| `(2.75).toUInt64 = 2`; `(-2.75).toInt64 = -2`; `(-2.75).toUInt64 = 0` | `decide +kernel` | |
| `Float.ofInt (-3) = -3.0`; `(1.0e-320).toBits = 0x7E8` (a subnormal literal) | `decide +kernel` | |

`decide`, `decide +kernel` and `rfl` are checked by the kernel and add no axiom beyond
the three standard ones. `native_decide` evaluates with compiled code and records a
per-theorem axiom; it trusts the compiler, so under README Arithmetic I4 it does not
count as proof. The whole file checks in under one second.

### 4.2 Floor is opaque (`FloorOpaque.lean`, `FloorOpaque.log`)

Fourteen kernel-checked attempts were made and all fourteen fail, as intended:
`Float.floor 1.5 = 1.0` by `decide`, `decide +kernel`, `rfl`, and `unfold Float.floor`;
and one `decide +kernel` each for `ceil`, `round`, `sin`, `scaleB`, `frExp`,
`toString`, `^`, `cbrt`, the `Float32` round trip and `exp2`. The first error reads
"reduction got stuck at the `Decidable` instance … `(Float.floor 1.5)`…"; `unfold`
reports that it "failed to unfold `Float.floor`". Only `native_decide` closes
`Float.floor 1.5 = 1.0`, with the extra compiler-trust axiom.

So on 4.34.1 nothing about `Float.floor` can be proved, not even one value.

## 5. Building floor from modeled operations

### 5.1 The definition (`ModelFloor.lean`)

```lean
def two52 : Float := 4503599627370496.0

def floor (x : Float) : Float :=
  if x.isNaN then x
  else if x == 0.0 then x
  else if two52 ≤ x.abs then x
  else
    let t := x.toInt64.toFloat
    if x < t then t - 1.0 else t
```

Every operation used is in the table of §3.1. The reasoning: at magnitude 2^52 or
above every finite float is already an integer, and infinities also take that branch;
NaN and both zeros are returned unchanged, which keeps `-0.0`; below 2^52 the
truncation fits in `Int64` and converts back exactly; truncation rounds negative
non-integers up, so one is subtracted in that case.

The round trip through `toUInt64` that the task suggested works only for non-negative
input (`toUInt64` sends negatives to 0, line 237 and its docstring), so `toInt64` is
the right conversion. Bit manipulation through `toBits`/`ofBits` is also possible,
since both are modeled, but is longer and gains nothing.

### 5.2 What was established about it

| Check | Kind | Result | File |
|---|---|---|---|
| 12 concrete values, including `-0.0`, both subnormal ends, ±(2^52 − 0.5), 1e300, inf, NaN | kernel proof, `decide +kernel` | all proved | `ModelFloor.lean` (`fl1`–`fl12`) |
| Agreement with an exact specification on 36 edge-case bit patterns | kernel proof | proved (`floor_agrees_on_edges`) | `ModelFloor.lean` |
| Agreement with the specification on 20 random full-range patterns and 300 random patterns with exponent 2^-4 to 2^56 | kernel proof | proved (`sample_all`, `sample_mid`), 16.7 s | `ModelFloorSample.lean` |
| Agreement with C `floor`, 50,000,000 random full-range patterns | compiled test | 0 mismatches | `DiffTest.lean`, `DiffTest.log` |
| Agreement with C `floor`, 50,000,000 patterns with exponent 2^-4 to 2^56 | compiled test | 0 mismatches | same |
| Agreement with C `floor` and the specification, 2,200,000 patterns | compiled test | 0 mismatches | same |

The "exact specification" is `floorSpec` in `ModelFloor.lean`: it unpacks the model
value into sign, mantissa `m` and exponent `e`, computes ⌊±m·2^e⌋ in `Int` (exact
integer arithmetic), and converts back with the modeled `Float.ofInt`. It shares no
code path with `floor` beyond the model itself.

What these checks are, and are not:

- The kernel proofs are proofs, but each covers finitely many inputs. None is a
  theorem "for every `x`".
- The compiled tests are evidence about this machine's compiler and libm, not proof.
  They also cannot be turned into a theorem about `Float.floor`, which stays opaque:
  "`Spike.floor = Float.floor`" is not provable on any release through 4.37.0-rc1.
- Kernel evaluation has a cost that grows with the exponent. A first attempt to
  kernel-check 3,000 full-range patterns did not finish in ten minutes and was
  stopped; 20 full-range plus 300 mid-range patterns take 16.7 s.

A universal correctness theorem (for all `x`, `floor x = floorSpec x`, or the
real-number characterisation) is real proof work: it needs lemmas about
`UnpackedFloat.roundToInt`, `normalize` and `pack`, which the model deliberately does
not supply (§3.3). It was not attempted here. It belongs in a matter, and its cost is
the main input to the library decision that spike 3 informs.

### 5.3 Wrap, and a false bound

```lean
def wrap (x lo hi : Float) : Float :=
  let r := hi - lo
  let y := (x - lo) / r
  lo + (y - floor y) * r
```

Concrete values prove in the kernel: `wrap 1.25 0.0 1.0 = 0.25`,
`wrap (-0.25) 0.0 1.0 = 0.75`, `wrap 5.5 (-1.0) 1.0 = -0.5` (`w1`–`w3`).

One more theorem in the same file is the important one:

```lean
theorem wrap_can_reach_hi : Spike.wrap (-1.0e-20) 0.0 1.0 = 1.0 := by decide +kernel
```

For a tiny negative `y`, `floor y = -1` and `y - (-1)` rounds to exactly `1.0`. The
half-open bound `wrap x < hi` is therefore false for this definition, by kernel proof,
with the three standard axioms only. This is a property of float rounding, not of how
floor was built; a model-defined floor would give the same result. PLAN.md 1c states
the candidate as "the output always lies within the stated bounds". Whether that is
provable depends on which bounds are stated: `lo ≤ wrap x ≤ hi` may hold; `< hi` does
not, unless the definition adds a guard that maps a result equal to `hi` back to `lo`.

## 6. What each later release adds to the Float model

From the release-note sources and from a diff of the declaration lists in
`Init/Data/Float/Float.lean`, `OfScientific.lean` and `SInt/Float.lean` at each tag
against 4.34.1.

| Release | Date | Float model changes | Floor, ceil, round |
|---|---|---|---|
| 4.33.0 | 2026-08-10 | Introduces `Float.Model`; `Float` wraps it; `DecidableEq Float` on bit patterns; float literals as `match` patterns; `Float.ofScientific` rewritten; `Float.lt`/`le` become Bool-valued (PRs #14079, #14091, #14180, #14181, #14110) | opaque |
| 4.33.1 | 2026-08-21 | No Float entry | opaque |
| 4.34.0 | 2026-09-14 | Signed-integer conversions connected to the model (#14495); `Float.nan`, `Float.inf`, `Int.toFloat` added; `Float.ofNat`/`ofInt` exposed (#14481) | opaque |
| **4.34.1 (pinned)** | 2026-09-24 | No Float entry. Three runtime fixes (#15289, #15288, #15241), two of which close routes to undefined behaviour in the official kernel on very large inputs | opaque |
| 4.35.0 | 2026-10-12 | `Float.fma` (fused multiply-add) with a logical model (#15024). Also `FloatArray.markLinear` for finding unintended copies (#15052), a runtime aid, not a model change | opaque (`Float-v4.35.0.lean` 506, 518, 525) |
| 4.36.0 (current stable) | 2026-11-16 | `Float.minimum`, `minimumNumber`, `maximum`, `maximumNumber` with logical models (#15257, #15266). **Breaking:** `min` and `max` on `Float` now mean `Float.minimum`/`maximum` (IEEE 754-2019), so a NaN argument gives NaN | opaque (same lines) |
| 4.37.0-rc1 | 2026-11-18 | No new operation. Fixes: timeouts when unifying distinct float literals (#16219); `match` treating `5` and `5.0` as different patterns (#16215); `grind` producing kernel-rejected proofs when one float value is written two ways (#15823) | opaque (same lines) |

Confirmed by running on 4.36.0 (`on-4.36.0/Later.lean`, `Later.log`): `Float.fma`,
`Float.minimum` and `Float.minimumNumber` facts close by `decide +kernel`, including
one where `fma` differs from multiply-then-add; `Float.floor 1.5 = 1.0`,
`Float.ceil 1.5 = 2.0` and `Float.round 1.5 = 2.0` still fail. `FloatFacts.lean` and
`ModelFloor.lean` also compile on 4.36.0 without error, so the modeled floor carries
over unchanged.

The opaque list of §3.2 is identical at 4.35.0, 4.36.0 and 4.37.0-rc1. Three monthly
releases after the model appeared, no rounding-to-integer operation has been modeled
and none is announced in the notes read.

## 7. Recommendations

1. **Stay on 4.34.1.** Candidates 1c and 1d need floor, comparison and the four
   arithmetic operations. 4.34.1 has all but floor, and no later release has floor.
   `fma` (4.35.0) is not needed and would be a hazard for byte identity if used by
   accident; the IEEE `min`/`max` change (4.36.0) is a behaviour change with no gain
   for these candidates. An upgrade makes every existing attempt record a record of a
   different toolchain (README Arithmetic I5).
2. **Adopt, as the upgrade policy for HANDOFF.md:** the pin moves only when a named
   candidate needs a named operation or fix that a later release has, and the move is
   a recorded event with this spike's release table extended by one row per release
   skipped. On each new release, one check suffices: whether `Float.floor`, `ceil` or
   `round` has changed from `opaque` to `def` in `Init/Data/Float/Float.lean`. The
   4.37.0 literal fixes (#16215, #16219, #15823) are the first plausible trigger: they
   matter once units `match` on float literals or use `grind` on float goals.
3. **Change PLAN.md 1c's route from "wait for the model or build floor" to "build
   floor from modeled operations".** Waiting has no end in sight. Use the definition
   in `ModelFloor.lean` as the starting point: `toInt64`, `Int64.toFloat`, one
   comparison and one subtraction, with NaN, zero and |x| ≥ 2^52 returned unchanged.
4. **Update README Arithmetic "Now" in the same change that records this finding** to
   name what the model has beyond its current wording: truncating conversion to fixed-
   width integers, bit casts, classification, min and max. The line is correct today
   but reads as if no integer rounding of any kind were available, and truncation is.
5. **State 1c's bound as closed at the top, or add a guard, before any proof
   attempt.** `wrap_can_reach_hi` shows the half-open bound is false for the textbook
   definition. Either the statement is `lo ≤ wrap x ≤ hi`, or the definition maps a
   result equal to `hi` to `lo` and the statement stays half-open. The second matches
   what a phasor needs (phase never equal to 1). This is an operator decision on the
   statement, and it should be made with the gen~ reference behaviour (spike 6) in
   view.
6. **Treat the universal floor theorem as the real cost of 1c, and size it before
   committing.** Concrete facts are free; "for every `x`" needs lemmas about the
   unpacked model that Lean does not ship. Take spike 3's finding on whether FloatLib
   or FloatSpec proves a floor or truncation lemma that transfers to `Float.Model`; if
   one does, the library decision and 1c should be decided together.
7. **Keep `Float.floor` out of units.** It is opaque on every release read, so any
   definition that calls it can reach level 3 at most. This is already implied by
   README Arithmetic I2 and I3; the modeled floor is how a unit obeys them.
8. **For 1d (phasor), prefer conditional subtraction to wrap.** A phase that advances
   by an increment below 1 needs only `p + inc` and "if `p ≥ 1` then `p - 1`", both
   modeled, with no floor. This is the form timed in spike 2. It removes 1d's
   dependency on 1c for the common case; the dependency remains only for increments
   outside [0, 1) and for negative frequencies.
9. **Correct two things in the record when convenient:** architecture §4.2 says the
   model has "no floor, rounding or transcendentals", which is right but should cite
   this analysis instead of the README alone; and the three stale docstrings noted in
   §3.1 mean that Lean's own reference text for `==`, `<` and `≤` on `Float` is not a
   safe source for what reduces. A run on the pinned toolchain is.
