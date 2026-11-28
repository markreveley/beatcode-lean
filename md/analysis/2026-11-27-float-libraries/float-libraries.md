# Proved floating-point libraries for Lean 4

**Date:** 2026-11-27

**Question.** Which proved floating-point libraries exist for Lean 4, what does each prove, what would each add to the trusted list, which Lean versions does each need, and does its rounding model match `Float.Model`? This is step 3 of the plan [research-spikes](../../plans/2026-11-27-research-spikes/research-spikes.md) in beatcode-lean. It feeds the library decision that is open in beatcode-lean's `HANDOFF.md` (lines 152–154): whether and when a proved float library (FloatSpec, FloatLib) is adopted under README.md, Library. The spike adopts nothing.

**Sources read.**

In beatcode-lean: the plan above; `architecture.md` §4.2 (lines 207–229); `README.md`, blocks Checker (281–299), Trusted list (388–396), Arithmetic (409–423), Library (425–437) and the level 0 paragraph (441–448); `HANDOFF.md`; `PLAN.md` lines 22–29; `lean-toolchain` (`leanprover/lean4:v4.34.1`).

Clones under a scratch folder (not committed), each at the commit named. A path below such as `FloatLib:TRUST.md:14` means that file and line in that clone.

| Clone | Repository | Commit read | Commit date |
| --- | --- | --- | --- |
| `FloatLib` | <https://github.com/lean-dojo/FloatLib> | `7835e85` (one README commit after tag `v4.2.0`, `9770340`) | 2026-11-27 |
| `FloatSpec` | <https://github.com/Beneficial-AI-Foundation/FloatSpec> | `158263e` | 2026-09-13 |
| `interval` | <https://github.com/girving/interval> | `2c89204` | 2026-10-13 |
| `fp-lean` | <https://github.com/opencompl/fp-lean> | `bf6fa4c` | 2026-11-04 |
| `flean-minusgix` | <https://github.com/MinusGix/flean> | `ab9fe01` | 2026-07-22 |
| `Flean` | <https://github.com/josephmckinsey/Flean> | `b5e0bde` | 2026-04-07 |
| `leancert` | <https://github.com/alerad/leancert> | `9a8e329` | 2026-11-26 |
| `batteries` | <https://github.com/leanprover-community/batteries> | `d7e2885` | 2026-11-27 |

Also read: Mathlib's `Mathlib/Data/FP/Basic.lean` at tag `v4.34.1` ([raw file](https://raw.githubusercontent.com/leanprover-community/mathlib4/v4.34.1/Mathlib/Data/FP/Basic.lean)); the `lean-toolchain` file of each FloatLib tag, fetched from `raw.githubusercontent.com`; the full commit history of FloatLib (42 commits) and FloatSpec (5,418 commits), fetched without file contents, for dates, authors and the history of `lean-toolchain`.

Not read:

- The FloatLib paper ([arXiv 2609.19352](https://arxiv.org/abs/2609.19352)) and the FloatLib documentation site. The repository's README, `TRUST.md`, theorem index and source were read instead.
- GitHub's release pages, stars, issues and CI run results. The GitHub API refused this session (HTTP 403), so release dates below are the dates of the tagged commits, and no statement is made about whether CI currently passes.
- The source of FloatLib's 1,832 library files beyond the files cited. FloatLib's library is 389,327 lines; FloatSpec's 76 files are 196,538 lines.
- `josephmckinsey/flean2`, which the Flean README names as a rewrite in progress (`Flean:README.md:3`).
- FLoPS, a Lean formalization of the IEEE P3109 draft ([arXiv 2602.15965](https://arxiv.org/html/2602.15965v1)). P3109 is a low-precision format family, not binary64.

**Method caveat.** Nothing was built or run. No `#print axioms` was run on any library. The trust findings come from text searches of the sources (`axiom`, `sorry`, `native_decide`, `implemented_by`, `extern`, `opaque`, `unsafe`) and from each project's own statements. A text search finds a word in comments and strings too; where a count matters, the matches were read and that is said. Statements about what a theorem says come from reading its statement in the source, not from a reading under beatcode-lean's doctrine (README.md, Library I3), which this spike does not supply. The search for other libraries was one web search plus names known beforehand; a library absent from this document may still exist.

---

## 1. The short answer

1. **No library is needed for bit-exact claims.** Lean's own `Float.Model` already lets the checker reduce float operations. A library earns its place only when a statement relates a float result to a real number, which is exactly the condition `HANDOFF.md` already sets (lines 152–154).
2. **FloatLib is the strongest candidate and it does not build on the pinned toolchain.** No FloatLib release uses Lean 4.34.1. Tag `v1.0` uses 4.33.1, `v2.0.0` and `v3.0.0` use 4.35.0, and `v4.0.0`, `v4.1.0` and `v4.2.0` use 4.36.0. Adopting a FloatLib release therefore means a toolchain upgrade first, which beatcode-lean treats as a recorded event.
3. **FloatLib proves its link to `Float.Model`.** Theorems state that moving a built-in `Float` into FloatLib's `Binary64` commutes with `+`, `-`, `*`, `/` on finite inputs, and with square root and negation. Its error-bound theorems and its `roundoff` tactic then apply to programs written on the built-in `Float`.
4. **FloatSpec is a port of Flocq and also proves a link to `Float.Model`**, for add, subtract, multiply, divide, square root, negate, absolute value and compare, in round-to-nearest-even, with no finiteness hypothesis. Its toolchain is `v4.34.0-rc2`, the nearest of any float library to the pin, but it has no tagged release, its last commit is from 2026-09-13, its README is out of date, and its error-bound layer for programs is six empty files.
5. **Neither library proves anything about hardware or compiled code.** Both stop at Lean's logical model. That gap is already Trusted list I2 in beatcode-lean's README and a library does not change it.
6. **By the grep, neither FloatLib nor FloatSpec adds an axiom.** Both depend on Mathlib, which beatcode-lean does not use today. Mathlib is the real addition: a large pinned source, and the three standard axioms in every proof that touches real numbers (already permitted by Checker I3).
7. **One other library matters.** `girving/interval` is on exactly Lean 4.34.1 with Mathlib 4.34.1. It proves enclosures of real functions, sine included, using its own software float. It says nothing about the built-in `Float`. It could supply the real-number half of a sine-table bound without a toolchain upgrade.
8. **The rest are not candidates today**: `opencompl/fp-lean` (one axiom, unproved agreement with `Float.Model`, nightly toolchain), `MinusGix/flean` and `josephmckinsey/Flean` (Lean 4.27, no link to `Float.Model`), LeanCert (real-number certificates, default mode uses native evaluation), Mathlib's `FP` (experimental, operations marked `unsafe`), Batteries (utilities, not a rounding theory).

## 2. What the pinned toolchain already gives

beatcode-lean's README states the starting point. A float is Lean's 64-bit `Float` read through the logical model, and a definition uses only the operations the model defines (Arithmetic I2, lines 414–415). On Lean 4.34.1 those are addition, subtraction, multiplication, division, square root, negation, absolute value, comparison and conversion, and not floor, rounding or any transcendental function (Arithmetic Now, lines 421–423). A claim closed by native evaluation is not proved (Arithmetic I4; Checker I6).

Lean's reference manual describes `Float` as a wrapper around `Float.Model`, with some operations defined through the model and others opaque to the kernel ([reference, 4.34.0](https://lean-lang.org/doc/reference/4.34.0/Basic-Types/Floating-Point-Numbers/)). The manual for 4.33.1 says the model is tested empirically against the runtime on supported platforms, and that people who want a float library should develop it separately and prove their results against the model's operations ([reference, 4.33.1](https://lean-lang.org/doc/reference/4.33.1/Basic-Types/Floating-Point-Numbers/)). FloatLib and FloatSpec both follow that advice: each has its own types and its own theory, and each proves bridge theorems to `Float.Model`.

So the model answers "what bits does this expression produce". It contains no real numbers. A statement such as "this result is within ε of sin x" needs a map from floats to ℝ and a rounding theory over ℝ. That is what a library supplies, and all such libraries here build on Mathlib's real numbers.

## 3. FloatLib

### 3.1 What it proves

FloatLib describes itself as arbitrary-precision floating-point arithmetic with executable arithmetic, formal specifications, refinement proofs, rounding theory and proof automation (`FloatLib:README.md:6-8`). Its scope is far wider than binary64: IEEE binary and decimal formats, posits, and low-precision machine-learning formats (`FloatLib:README.md:10-13`).

For binary64 the relevant parts are:

- **A model of binary64 with all special values.** Binary arithmetic covers subnormals, signed zeros, infinities, NaNs, rounding modes and status flags (`FloatLib:README.md:98-99`).
- **Rounding modes.** The five IEEE rounding directions; the conversion functions take a mode and default to nearest (`FloatLib:FloatLib/Floats/Formats/IEEE754/Native.lean:158,174`). Nearest-away and others appear in the theorem index (`FloatLib:FloatLib/Floats/THEOREMS.md:468-469`).
- **Error bounds over ℝ.** Nearest-even rounding is within half an ulp of its real input (`abs_roundAt_sub_le`, `THEOREMS.md:555`). A normal-range input has the standard relative-error bound (`relativeError_roundAt_le_of_normal`, `THEOREMS.md:556`). Each IEEE operation with a finite result inherits the half-ulp bound (`THEOREMS.md:557`). Sterbenz's lemma: two same-sign finite values within a factor of two subtract exactly (`THEOREMS.md:550-551`, `578`).
- **Mixed relative and absolute error, propagated.** `MixedError` carries a relative and an absolute bound through add, subtract, multiply, divide, fused multiply-add, square root, casts and left-to-right sums (`THEOREMS.md:597-615`).
- **The `roundoff` tactic.** It generates an error-bound theorem and its proof for a program, loops over lists, arrays, vectors and matrices included, with range conditions as hypotheses (`FloatLib:README.md:131-135`). It reads programs written on Lean's `Float` and `Float32` through the matching `Binary64` and `Binary32` models (`README.md:139-141`).
- **Real-number enclosures.** The `interval` tactic proves real inequalities by certified evaluation and subdivision (`README.md:152-157`), and handles trigonometric polynomials (`README.md:162-165`; `FloatLib:FloatLib/Tactic/Interval/Series.lean:21`). The index lists Taylor-style facts such as `sin u = u - u^3 * r` with `0 ≤ r ≤ 1/6` (`THEOREMS.md:308`).
- **Elementary functions on its own types.** Correctly rounded `exp`, `log`, `exp2`, `sinPi`, `pow` and the other functions IEEE 754-2019 recommends, on IEEE formats, in each rounding direction, for finite inputs in the theorem's domain (`README.md:186-192`). These are FloatLib functions on FloatLib values. They are not Lean's `Float.sin` or `Float.exp`.
- **Proof by computation in the kernel.** `float_decide` rewrites operations with proved equations and evaluates with `decide +kernel`, not with compiled execution (`README.md:51-53`).

FloatLib states its own limits: full IEEE 754-2019 conformance is not proved (`README.md:227-228`), and the general-purpose approximation kernels for binary transcendental functions have no proved error bound (`README.md:199-201`).

### 3.2 The link to `Float` and `Float.Model`

This link is a set of theorems, not a claim in prose.

- `ofFloat` takes a built-in `Float` to a FloatLib value; for a binary64 destination it uses the word given by Lean's `Float.toBits` (`FloatLib:FloatLib/Floats/Formats/IEEE754/Native.lean:166-180`).
- `ofFloat_add_of_isFinite` and `ofFloat_sub_of_isFinite`: for built-in floats `x`, `y` that are finite, `ofFloat (x + y) = ofFloat x + ofFloat y`, and the same for subtraction (`FloatLib:FloatLib/Floats/Formats/IEEE754/Native/AddSub.lean:242-256`). The proof goes through `Float.Model.add` by name (`AddSub.lean:190-200`).
- `ofFloat_mul_of_isFinite` and `ofFloat_div_of_isFinite`: the same for product and quotient (`FloatLib:FloatLib/Floats/Formats/IEEE754/Native/MulDiv.lean:574-590`).
- `toModel_ofFloat_sqrt`: square root, for every input, up to NaN canonicalization, through `Float.Model.sqrt` (`FloatLib:FloatLib/Floats/Formats/IEEE754/Native/Sqrt.lean:241-247`).
- Negation agrees with Lean's model on every word (`AddSub.lean:26-28`).

The module's own header gives the reason for the finiteness hypotheses: FloatLib keeps NaN details that Lean canonicalizes. It also says that none of these equalities verifies the machine instructions compiled code runs (`AddSub.lean:25-28`).

FloatLib's rounding is tied to Lean's at the definition level as well: its dyadic rounder is stated against `Float.Model.UnpackedFloat.round` (`FloatLib:FloatLib/Floats/Formats/BinaryInterchange/Dyadic/Rounding.lean:40`).

A test file shows the intended use: a function `norm (x y : Float) : Float := (x * x + y * y).sqrt` on the built-in type, and a generated theorem bounding its mixed error against the real expression (`FloatLib:tests/FloatLibTests/Tactic/Roundoff/Native.lean:105-114`).

So FloatLib can reason about built-in `Float` values, for add, subtract, multiply, divide, square root and negation. For the host library functions (`Float.exp`, `Float.sin` and the like) it claims nothing: its trust file says they carry no rounding guarantee and that `roundoff` refuses them (`FloatLib:TRUST.md:28-29`). That matches beatcode-lean's Arithmetic I3, which forbids those functions anyway.

### 3.3 What it would add to the trusted list

FloatLib keeps a trust file and a script that pins per-file counts (`FloatLib:TRUST.md:3-7`; `FloatLib:tests/checks/trust-surface.sh`).

| Item | Finding | Source |
| --- | --- | --- |
| Axioms | The project accepts only `propext`, `Classical.choice`, `Quot.sound`, and has an audit that fails on any other. A grep of `FloatLib/` finds no `axiom` declaration. | `TRUST.md:14`; grep |
| `sorry` | Five text matches in the library, all read: four in documentation comments and one in an error-message string. No proof uses it. | `FloatLib/Util/Provenance.lean:32,79`; `Tactic/CompilerOptimize.lean:57`; `Tactic/KernelOptimize.lean:36`; `Tactic/Roundoff/Extension.lean:118` |
| `native_decide` | None in the library. 47 sites in tests, by the project's count; 49 text matches in tests, benchmarks and site by grep. | `TRUST.md:35`; grep |
| `implemented_by` | One site, on the posit decoder, with a proved equality. Posits are irrelevant here. | `TRUST.md:24`; `FloatLib/Floats/Formats/Posit/Model/Decode.lean:152` |
| `extern` | No `@[extern]` declaration in the library; the four text matches are documentation. | grep |
| `opaque` | No `opaque` declaration in the library. | grep |
| `unsafe` | Elaboration-time evaluation in three tactic files; none produces a proof term the kernel does not check, by the project's statement. | `TRUST.md:36` |
| Unchecked module | `Configured.NativeFPU.Unchecked` exposes host float operations with no refinement theorem; it is opt-in by import and outside the axiom audit. | `TRUST.md:26`; `trust-surface.sh` |
| Dependencies | Mathlib at tag `v4.36.0` (rev `fc4f59e`), and through it Batteries, Aesop, Qq, ProofWidgets, Plausible, importGraph, LeanSearchClient, Cli. | `FloatLib:lakefile.lean` (`require mathlib ... @ "v4.36.0"`); `lake-manifest.json` |
| Its own unproved assumptions | The reference that `roundoff` states a bound against is "the intended exact computation" only under a list of assumptions the tactic file sets out, for example that a configured type's codec defines what its stored words mean. The kernel checks the theorem; a reader must check that the printed reference is the one meant. | `TRUST.md:38`; `FloatLib/Tactic/Roundoff.lean:334-375` |
| Hardware | Not covered. Compiled programs and the processor matching the model is stated as trust. | `TRUST.md:18-19,29` |
| Evidence that is not proof | 127,741,704 Berkeley TestFloat vectors matched in 210 campaigns, for FloatLib's own software arithmetic. | `README.md:286-288`; `TRUST.md:44-46` |

Read against beatcode-lean's doctrine:

- Library I1 says a library that arrives with proofs adds nothing to the trusted list, because the checker checks its proofs when it is built. By the grep and by FloatLib's own audit, that holds for FloatLib's library proofs. It was not confirmed here by building and printing axioms.
- FloatLib's kernel computation uses `decide +kernel`. That is evaluation inside the kernel and produces no `_native` assumption, so Checker I5–I7 are not triggered by it. FloatLib's trust file notes that it relies on the kernel's built-in arithmetic on natural-number literals (`TRUST.md:13`), which is part of the checker beatcode-lean already trusts.
- If beatcode-lean's definitions stay on the built-in `Float` and FloatLib appears only in proofs, FloatLib's compiled code never runs in a unit, and the "Compiled code" half of its trust file does not apply.
- What does get added is work, not trust: Library I3 requires a reading of each declaration a statement depends on. A bridge theorem pulls in `ofFloat`, `Binary64`, `toModel`, `isFinite`, and for error bounds `toReal`, `MixedError` and the unit-roundoff constants. And the `roundoff` assumptions above are exactly the kind of thing a reading must judge.

### 3.4 Lean versions

| FloatLib | Tagged commit date | `lean-toolchain` |
| --- | --- | --- |
| `v1.0` | 2026-09-15 | `v4.33.1` |
| untagged, 2026-09-15 to 2026-10-08 (last: `2186509`) | — | `v4.34.0`, Mathlib `v4.34.0`, package version `0.1.0` |
| `v2.0.0` | 2026-10-23 | `v4.35.0` |
| `v3.0.0` | 2026-11-02 | `v4.35.0` |
| `v4.0.0` | 2026-11-18 | `v4.36.0` |
| `v4.1.0` | 2026-11-20 | `v4.36.0` |
| `v4.2.0` | 2026-11-27 | `v4.36.0` |

Sources: `raw.githubusercontent.com/lean-dojo/FloatLib/<tag>/lean-toolchain` for each tag; `git log -- lean-toolchain` in the clone (commits `ec00939`, `ed12595`, `1f5771b`, `7d8b9d2`).

Consequences:

- No release matches 4.34.1. The package sets `fixedToolchain := true` (`FloatLib:lakefile.lean`, package block), so it declares that it expects its own toolchain (`lakefile.lean:77`; Mathlib requirement at line 91).
- The only FloatLib commits on a 4.34 toolchain are untagged, on 4.34.0 and not 4.34.1, and predate the `roundoff` tactic: the tree at `2186509` has no `Tactic/Roundoff` files, and neither do tags `v2.0.0` and `v3.0.0` under that path. The native `Float` bridge was first added in that period (commit `8b59468`, "Connect Lean 4.34 native floats to FloatLib", 2026-09-15). Pinning an untagged commit from a library's first month is a weak source under Library I2.
- Whether the 4.34.0 snapshot builds on 4.34.1 was not tested.
- architecture.md already notes that later Lean releases extend the model. A move to 4.36.0 to take FloatLib would also change what the checker reads for every existing unit (Arithmetic I5).

### 3.5 Maintenance

- Authors: Robert Joseph George, Will Adkisson, Anima Anandkumar (`FloatLib:formalization.yaml`, `authors`; citation in `README.md:344-346`). Commit authorship is almost entirely one person: 41 of 42 commits under spellings of Robert Joseph George, one by Richard Beauchamp (`git shortlog`).
- First commit 2026-09-15; last commit 2026-11-27. Six tags in ten weeks, with four major version numbers. The API is moving quickly.
- Licence: MIT (`FloatLib:LICENSE`).
- The README says Codex assisted with some proofs and with backend optimization (`README.md:218-220`).
- CI exists (`FloatLib:.github/workflows/ci.yml`); its results were not read.

## 4. FloatSpec

### 4.1 What it proves

FloatSpec is a port of the Coq library Flocq to Lean 4 (`FloatSpec:README.md:3`). It follows Flocq's structure (`README.md:17-31`):

- **Core**: generic formats, rounding predicates, round-to-nearest-even, ulp, and the fixed- and floating-precision formats FIX, FLX, FLT, FTZ.
- **Calc**: executable reference operations with specifications.
- **Prop**: classical results — relative error, Sterbenz, double rounding, round-to-odd, error of addition, division and square root. `Prop/Relative.lean` has 49 theorems, among them `relative_error`, `relative_error_N` and `relative_error_N_round` (`FloatSpec:FloatSpec/src/Prop/Relative.lean:174,346,584`).
- **IEEE754**: binary formats with encodings, and Flocq's correctness theorems under their Coq names: `Bplus_correct`, `Bmult_correct`, `Bdiv_correct`, `Bsqrt_correct` (`FloatSpec:FloatSpec/src/IEEE754/BinarySingleNaN.lean:11533,10430,11967,11792`). These state that the real value of the float result is the rounding of the exact real result, with finiteness, sign and overflow conditions (`FloatSpec:FloatSpec/docs/PROOF_SPEC_AUDIT.md:20-37`).
- **Rounding modes**: RNE, RNA, RTP, RTN, RTZ (`FloatSpec:FloatSpec/src/IEEE754/Binary.lean:1090-1095`).

It has no elementary functions: no sine, exponential or power on floats. A search for `Real.sin`, `Real.exp`, `Real.cos` and `rpow` matches only core files of the generic theory, where real powers of the radix appear.

Its README lists a "VCFloat-style error-bound layer" under `ErrorBound` (`README.md:24-25,51-52`). In the commit read, each of the six files there is one byte long. That layer does not exist.

### 4.2 The link to `Float` and `Float.Model`

Added in the last week of the repository's history (commits of 2026-09-09, merged 2026-09-13):

- `PrimitiveFloat` is Flocq's model of Coq's primitive binary64 floats, a standard float together with a validity proof (`FloatSpec:FloatSpec/src/IEEE754/PrimFloat.lean:18-23,64-68`).
- `toModel : PrimitiveFloat → Float.Model`, `toFloat : PrimitiveFloat → Float`, `ofModel` and `ofFloat` go between it and Lean's types (`PrimFloat.lean:1432-1450`), with round-trip theorems (`FloatSpec:FloatSpec/src/IEEE754/LeanFloat.lean:517-523`).
- `toModel_add`, `toModel_sub`, `toModel_mul`, `toModel_div`, `toModel_sqrt`: for all `x`, `y`, `toModel (x + y) = Float.Model.add (toModel x) (toModel y)`, and likewise for the others (`LeanFloat.lean:552-570`). Also `toModel_neg`, `toModel_abs`, `toModel_isNaN`, `toModel_isFinite`, `toModel_compare` (`LeanFloat.lean:525-550`).
- Underneath, Flocq's `Bplus`, `Bminus`, `Bmult`, `Bdiv`, `Bsqrt` in mode `RoundingMode.RNE` at precision 53 and `emax` 1024 are proved equal to `Float.Model.add` and the rest (`LeanFloat.lean:306-430`).

These theorems carry no finiteness hypothesis. Flocq's single-NaN type has one NaN, as Lean's model canonicalizes NaNs, so the two agree on special values too.

So FloatSpec's rounding model, at RNE binary64, matches `Float.Model` by theorem, and it can reason about built-in `Float` values through `ofFloat` and `toFloat`. Combining a bridge theorem with `Bplus_correct` to get a real-number statement about a built-in `Float` expression is left to the user; there is no tactic for it.

### 4.3 What it would add to the trusted list

| Item | Finding | Source |
| --- | --- | --- |
| Axioms | None by grep; the project's generated status reports 0. | grep; `FloatSpec:FloatSpec/docs/status.md:7-11` |
| `sorry`, `admit` | 0 `sorry` by grep and by the status file. One text match for `admit`, in a comment (`PrimFloat.lean:917`); the status file reports 0. | same |
| `native_decide` | Eight uses, all in one test file. | `FloatSpec:FloatSpec/Test/LeanFloat.lean:20-70` |
| `implemented_by`, `extern`, `opaque`, `unsafe` | None by grep. | grep |
| Dependencies | Mathlib at `v4.34.0-rc2` (rev `85e3a25`) and cslib at `v4.34.0-rc2` (rev `2255a5b`), plus Mathlib's own dependencies. | `FloatSpec:lakefile.lean`; `lake-manifest.json` |
| Build options | `autoImplicit` is `true`, and several linters are off. Auto-bound implicit variables make a statement easier to misread, which bears on Library I3. | `FloatSpec:lakefile.lean`, `leanOptions` |
| Its own unproved assumptions | The README says a clean syntactic result "does not replace source-semantic review" of the translation against Flocq. A changelog entry records a theorem that was first stated wrongly (exact equality where rounding was needed) and later corrected. | `FloatSpec:README.md:40-43`; `FloatSpec:CHANGELOG.md:5-24` |
| Hardware | Not covered. | — |

The last row but one is the point to weigh. A port can carry a theorem that is proved and says something other than the Coq original. beatcode-lean's Library I3 ("a proved theorem about the wrong thing proves nothing here") is the right guard, and FloatSpec's history shows it is needed.

### 4.4 Lean versions

`lean-toolchain` is `leanprover/lean4:v4.34.0-rc2` (commit `fa71001`, 2026-09-08; before that `v4.33.0`, and `v4.29.0` from 2026-04-15). Mathlib and cslib are pinned to matching `rc2` tags. The README still says `v4.29.0` in three places (`FloatSpec:README.md:33-34,45,69`); its last edit is from 2026-08-27, before the upgrade.

This is a release candidate of 4.34.0, two steps from 4.34.1 (rc2 → 4.34.0 → 4.34.1). Whether it builds on 4.34.1, with Mathlib `v4.34.1`, was not tested. It is the closest of the float libraries with a `Float.Model` bridge.

### 4.5 Maintenance

- Owner: Beneficial AI Foundation. Commit authors: `htlou` and Hantao Lou (5,258 of 5,418 commits), Alok Singh (129), Lord-Van (22), Quang Dao (9) (`git shortlog`).
- First commit 2025-07-21; last commit 2026-09-13. No commit in the eleven weeks since.
- No tags and no releases (`git ls-remote --tags` returns none). A pin would be a bare commit hash.
- Licence: Apache 2.0 (`FloatSpec:LICENSE`).
- The repository carries `AGENTS.md`, `CLAUDE.md` and a proof-pipeline document; the commit count and their content indicate that much of the port was produced by agents.
- CI exists and includes a placeholder audit (`FloatSpec:.github/workflows/ci.yml`); results were not read.

## 5. Other libraries found

**girving/interval.** Conservative interval arithmetic over the reals, built on its own software float `Floating` with a 64-bit mantissa and 64-bit exponent, all operations rounded outward (`interval:README.md:8-14`). It proves that interval operations enclose the real operation, including `exp`, `log`, powers (`README.md:20-21`), and sine and cosine (`interval:Interval/Interval/Sincos.lean:276,442`, lemmas `Floating.approx_sin` and `Interval.approx_sin`). Toolchain `v4.34.1`, Mathlib `v4.34.1` (`interval:lean-toolchain`; `lakefile.toml`) — the same as beatcode-lean's pin. No `axiom`, `sorry`, `implemented_by`, `extern` or `opaque` by grep. The 120 `native_decide` matches are in test files (40 in `test/sincos.lean`), and a test asserts that a library proof using add, divide, `exp`, `log`, `sin`, `cos` and power depends only on the three standard axioms (`interval:test/axioms.lean:20-28`). It has no link to the built-in `Float`: the README calls Lean's `Float` untrusted (`README.md:8-9`), and no file mentions `Float.Model`. Apache 2.0; contributors Geoffrey Irving, Adomas Baliuka, Michael George (`README.md:30-34`); last commit 2026-10-13.

**opencompl/fp-lean.** A library for bit-blasting IEEE 754 with `bv_decide` (`fp-lean:README.md:3`). It has a module whose stated aim is that its `PackedFloat 11 52` computes results bit-identical to `Float.Model` up to NaN (`fp-lean:FpAgainstFloatModel.lean:17-23`), but that agreement is not proved: `add_agree` and its siblings end in `sorry` (`fp-lean:FpAgainstFloatModel/Add.lean:14`, `Sub.lean:11`, `Mul.lean:40,46`, `Sqrt.lean:13`, `Div.lean:12`). The core library declares an axiom, `Canonical_all` (`fp-lean:Fp/PackUnpackNormalize.lean:159`), which the README lists as to be removed (`README.md:39`). Toolchain `nightly-2026-06-30`. No Mathlib in its manifest. Apache 2.0; last commit 2026-11-04. It has no real-number theory, so it would not serve an error bound even when finished.

**MinusGix/flean.** Formalizes float formats, all five IEEE rounding modes, arithmetic and error bounds, following the Handbook of Floating-Point Arithmetic ([repository](https://github.com/minusgix/flean)). Its README claims the library is sorry-free and includes correctly rounded `exp` and `log` (`flean-minusgix:README.md:15,55-56`); a grep finds two bare `sorry` lines, both in a file of test cases (`flean-minusgix:Flean/BoundCalc/TestCases.lean:355,364`). Toolchain `v4.27.0-rc1` with Mathlib `v4.27.0-rc1`. No mention of `Float.Model`. MIT or Apache; last commit 2026-07-22. The README says much of it was written with Claude and reviewed by the author (`README.md:150`).

**josephmckinsey/Flean.** A personal learning project whose plan was to model floats and then relate them to Lean's `Float` "by declaring an interface axiomatically" (`Flean:README.md:13-14`), which is the opposite of what beatcode-lean wants. Toolchain `v4.27.0-rc1`; nine Lean files; a rewrite is announced elsewhere (`README.md:3`). Last commit 2026-04-07.

**alerad/leancert.** Turns numerical certificates into theorems about real-valued expressions: inequalities, bounds on boxes, roots, integrals (`leancert:README.md:10-18`). Toolchain `v4.36.0`, Mathlib `v4.36.0`. Its default certificate check is `native_decide`; a `kernel` mode uses `decide +kernel` and never falls back (`README.md:143-147`). Under Checker I6 only the kernel mode would count. It says nothing about floats. Apache 2.0; last commit 2026-11-26.

**Mathlib, `Mathlib/Data/FP/Basic.lean`.** Titled "Implementation of floating-point numbers (experimental)" (line 15 at tag `v4.34.1`). One rounding mode, `NE` (lines 30–32). Its own type `FP.Float`. The operations from line 132 on are `unsafe def`, under the comment "TODO(Mario): Prove these and drop 'unsafe'" (line 130). It proves no rounding theory and has no link to the built-in `Float`. Mathlib's value here is its real analysis, which every library above uses.

**Batteries.** `Batteries/Data/Float/` holds utilities on the built-in `Float`: a conversion to rational parts (`batteries:Batteries/Data/Float/Basic.lean:20`), conversions to and from `Rat` (`Float/Rat.lean:17-28`), and bit-level helpers with a few theorems about an ordinal encoding and ulp distance (`Float/Bits.lean:154-170`). It is not a rounding theory. The clone is on `v4.37.0-rc1`; what the Batteries revision matching 4.34.1 contains was not checked.

## 6. Comparison

| | FloatLib | FloatSpec | girving/interval | opencompl/fp-lean |
| --- | --- | --- | --- | --- |
| Models binary64 | Yes, with NaNs, signed zeros, subnormals, flags | Yes, Flocq's `BinarySingleNaN` at 53/1024 | No; own 64+64-bit float | Yes, bit-vector `PackedFloat 11 52` |
| Rounding modes | Five IEEE directions and more | RNE, RNA, RTP, RTN, RTZ | Outward only | All, for bit-blasting |
| Error bounds over ℝ | Half-ulp, relative, mixed relative/absolute, propagated; `roundoff` tactic | Flocq's relative-error and exactness theorems; no program-level layer | Enclosures of real functions | None |
| Elementary functions | Correctly rounded on its own types; real enclosures by `interval` | None | Enclosures of exp, log, pow, sin, cos | None |
| Link to `Float.Model` | Proved: `+ - * /` on finite inputs, sqrt, negation | Proved: `+ - * /`, sqrt, neg, abs, compare, on all inputs, RNE | None | Stated, not proved (`sorry`) |
| Reasons about built-in `Float` | Yes, via `ofFloat` and `roundoff` | Yes, via `ofFloat`/`toFloat`, by hand | No | Not yet |
| Link to hardware | None (tests only) | None | None | None (tests only) |
| Axioms beyond the standard three | None found | None found | None found | One (`Canonical_all`) |
| `sorry` in library | None | None | None | Yes |
| `native_decide` in library | None (tests only) | None (tests only) | None (tests only) | One text match |
| Depends on | Mathlib `v4.36.0` | Mathlib and cslib `v4.34.0-rc2` | Mathlib `v4.34.1` | No Mathlib |
| `lean-toolchain` | `v4.36.0` (releases: 4.33.1, 4.35.0, 4.36.0) | `v4.34.0-rc2` | `v4.34.1` | `nightly-2026-06-30` |
| Against the pin `v4.34.1` | No matching release | Close; untested | Same | No |
| Releases | Six tags, latest `v4.2.0`, 2026-11-27 | None | Not checked | Not checked |
| Last commit | 2026-11-27 | 2026-09-13 | 2026-10-13 | 2026-11-04 |
| Licence | MIT | Apache 2.0 | Apache 2.0 | Apache 2.0 |

## 7. Usefulness for the three candidate units

### (a) A bit-exact phasor and wrap (PLAN.md 1c, 1d)

A bit-exact claim is a statement about `Float.Model` and needs no library. Two library results would still help, both for a claim with "always":

- **Exactness of the wrap subtraction.** Sterbenz's lemma says that subtracting two same-sign values within a factor of two is exact. For a phase in [1, 2), `phase - 1` is then exact, which is what makes "the output stays in [0, 1)" provable rather than merely likely. FloatLib has it (`FloatLib:FloatLib/Floats/THEOREMS.md:550-551,578`) with a bridge to built-in `Float` subtraction (`AddSub.lean:251-256`). FloatSpec has Flocq's `Sterbenz.lean` (`FloatSpec:README.md:23`) and a bridge (`LeanFloat.lean:560-562`).
- **Monotonicity and range of a rounded sum.** "phase + increment, rounded, is still below 2" is a rounding-theory fact over ℝ. Both libraries have the theory to state it.

Floor is the open item in PLAN.md 1c. Neither library changes whether the pinned model defines floor; that is spike 1's subject. FloatLib has a module relating Lean's integer conversion kernels to its own rounders (`FloatLib:FloatLib/Floats/Formats/IEEE754/Native/Integer/Rounding.lean:13-16`), on its 4.36.0 toolchain. Which built-in `Float` operations those theorems cover was not traced.

For closed, concrete checks ("these inputs give these bits"), plain kernel reduction on the model is the baseline; FloatLib's `float_decide` is a faster route to the same kind of proof on FloatLib types.

### (b) An error bound for a table-read sine against the real sine (PLAN.md 1f)

The bound splits into three parts, and they need different tools:

1. **Table entries against sin at the sample points.** If the entries are float literals or are computed from modeled operations, each entry is an exact rational, and the claim "this rational is within ε of sin(2πk/N)" is a real-number inequality. Tools: `girving/interval` (sine enclosures, on the pinned toolchain), FloatLib's `interval` tactic (4.36.0), LeanCert in kernel mode (4.36.0), or a hand proof from Mathlib's Taylor bounds.
2. **Linear interpolation against sin between sample points.** Pure real analysis: the error of linear interpolation is at most h²/8 times the bound on the second derivative. Mathlib alone.
3. **Rounding in the interpolation arithmetic.** The index computation, the two reads, one subtraction, one multiplication and one addition, in floats, against the same expression over ℝ. This is the part that needs a float library with a bridge to `Float.Model`. FloatLib's `roundoff` generates this kind of theorem for programs on built-in `Float`, array reads included (`FloatLib:README.md:131-141`). With FloatSpec it would be assembled by hand from `Bplus_correct`, `Bmult_correct`, the relative-error theorems and the bridge.

Part 3 is the smallest of the three errors for a table of ordinary size, and the hardest to prove without a library. Parts 1 and 2 do not need a float library at all.

### (c) mtof

`mtof(n) = 440 · 2^((n − 69)/12)` needs a power with a real exponent, built from modeled operations (Arithmetic I3).

- If mtof is a table over integer note numbers, it is case (b) part 1 with a different function: each entry is a rational to be compared with a real power. Interval tools apply; `girving/interval` has power, exp and log enclosures.
- If mtof is computed for fractional notes, by an exp/log scheme or a polynomial built here, the bound again splits into approximation error (real analysis plus enclosures) and rounding error (a float library with a bridge).
- FloatLib's correctly rounded `exp2` and `pow` (`FloatLib:README.md:186-189`) are arbitrary-precision software functions on FloatLib values. They are not definitions on the built-in `Float`, so a unit could not use them as its definition under Arithmetic I2. They could serve as a proved reference to compare against.

## 8. Recommendations

No adoption is recommended by this spike. The operator's decision should weigh the following.

1. **Keep the trigger in `HANDOFF.md` as written.** No library before a unit needs a theorem about closeness to a real-number function. Candidates 1a–1e are bit-exact or exact and need none. The first unit that needs one is 1f.
2. **Treat "adopt Mathlib" as the first and larger decision.** Every route to a real-number bound goes through Mathlib's reals, with or without a float library. Mathlib is proved, so under Library I1 it adds nothing to the trusted list, but it is a large pinned source, it lengthens every build, and it makes `Classical.choice` routine in axiom lists (permitted by Checker I3).
3. **Weigh the toolchain against the library.** FloatLib is the more capable and the better audited, and it needs Lean 4.36.0. Taking it means the upgrade policy in `HANDOFF.md` (lines 149–151) must be settled first, and every existing unit becomes a new attempt (Arithmetic I5). FloatSpec is near the pin and has no release, no recent commits, a stale README and an empty error-bound layer.
4. **Weigh the reading cost (Library I3).** FloatLib is 389,327 lines with a deep stack of definitions behind `ofFloat` and `MixedError`; a statement that depends on a `roundoff` theorem inherits the assumptions in `Tactic/Roundoff.lean:334-375`. FloatSpec's statements follow Flocq, which has two decades of published description to read against, but the port has already carried one mis-stated theorem.
5. **Weigh API churn.** FloatLib went through four major versions in ten weeks. A pin by tag and hash (Library I2) protects a unit, and each later upgrade will cost re-reading.
6. **Weigh doing part of the work without any float library.** For 1f, parts 1 and 2 of §7(b) need only Mathlib, optionally `girving/interval`, which already matches the pin. Part 3 can be stated as a separate claim and left at level 3 until a float library is adopted.

**Default.** Adopt no float library now. When 1f is filed, take Mathlib at `v4.34.1` and prove the real-number parts of the bound first. If the rounding part must reach level 4, choose FloatLib, at a tagged release, as part of a recorded toolchain upgrade to that release's Lean version, and use it in proofs only, with definitions kept on the built-in `Float`. Hold FloatSpec as the fallback if the upgrade is refused, pinned by commit hash and only after a test build on 4.34.1.
