# Source checks

What each claim in the tutorial rests on. "Repository" means `markreveley/beatcode-lean` at commit
`9895e55`. "Run" means a transcript in `verify/`, made on 29 November 2026 on Lean 4.35.0, on Linux.
A claim marked *read* was taken from a document and not checked against that document's own sources.

## Part 1

| Section | Claim | Source |
|---|---|---|
| 1 | what beatcode is; the aim | `README.md` |
| 1 | why a second repository | `md/governance/ARCHITECTURE.md` §1 |
| 2 | the score and what each line means; lanes cycle at their own length | `examples/poly.bc`, `README.md` and `SPEC.md` §2, §6.1 to §6.3 of `markreveley/beatcode` at `d7d3254` |
| 3 | the event shown; grid and performed time; the three offsets; the keyed generator | `goldens/events/poly.events.jsonl` line 4; `SPEC.md` §1.1, §2.3, §4, §6.2 |
| 4 | what exists and what does not; the pin; the control in CI | `state.md` |
| 4 | status words | the status lines of `POLICY.md`, `PROCEDURE.md`, `ARCHITECTURE.md` and the four plans |
| 4 | the doctrine and its retirement | `md/docs/retired-doctrine.md` |
| 5 | the six steps | `md/governance/PROCEDURE.md` |
| 5 | the statement shown | cut from `tests/judge-control/Challenge.lean` |
| 6 | the table of paths | `README.md`, `md/README.md`, `AGENTS.md` |
| 6 | repo-template's rules on the handoff and on pushing | repo-template's README, R20, R29, R30, at commit `00d1651` |

## Part 2

| Section | Claim | Source |
|---|---|---|
| 7 to 10 | every piece of Lean and its output | cut from `tests/judge-control/` and `lean/`; run: `reading.txt`, `refused.txt`, `statements-build.txt` |
| 8 | a lane of no steps starts a cycle at step 0 and at no other | run: `reading.txt` (`lcm 0 4 = 0`; two examples accepted) |
| 8 | statement, twin, unit | `POLICY.md` P1; `md/docs/retired-doctrine.md` ("Unit") |
| 9 | the doctrine planned a program to check names and dependencies | `md/docs/retired-doctrine.md`; the spec and verification analysis §3 |
| 11 | elaborator, proof term, kernel | general knowledge of Lean; no citation |
| 11 | `--paranoid` runs the other bundled checkers | run: `lake-help.txt` |
| 12 | what the three axioms say | their documentation comments in Lean 4.35.0: `src/lean/Init/Core.lean` (`propext`), `Init/Prelude.lean` (`Quot.sound`, `Classical.choice`) |
| 12 | "a clean proof" | run: `lake-help.txt` |
| 12, 13 | what each theorem rests on | run: `reading.txt` |
| 13 | what `decide` and `native_decide` do | their documentation comments in Lean 4.35.0, `src/lean/Init/Tactics.lean`; `sorryAx` in `Init/Prelude.lean` |
| 13 | a claim closed by compiled code is not proved | `POLICY.md` P6 |

## Part 3

| Section | Claim | Source |
|---|---|---|
| 14, 15 | what the two commands do; the sandbox; the permitted list has no default | run: `lake-help.txt` |
| 14 | the judge ships from 4.35.0; not tried on a Mac | `md/docs/ci.md`; `state.md` |
| 15 | the layout is under test | `PROCEDURE.md`, "What is under test" |
| 16 | what the judge prints for the honest solution | run: `judge-output.txt` |
| 17 | the four cheats and the nine lines | cut from `tests/judge-control/cheats/`; run: `judge-control.txt` |
| 17 | `#print axioms` on the five solutions | run: `axioms.txt` |
| 18 | `lake check` accepts the changed definition | `md/tested/2026-11-28-2224-ci-first-run.md`, finding 4 (*read*) |
| 19 | the three extra cases | run: `extra-cases.txt`, `extra-check.txt` |
| 20 | the run took 6 minutes 11 seconds | run: `judge-control.txt` |
| 20 | CI: one job, every branch, five to seven minutes | `.github/workflows/ci.yml`; `md/docs/ci.md` |
| 20 | the misleading line of `lake check` | run: `judge-output.txt`; `md/tested/2026-11-28-2235-ci-control.md` |
| 21 | the seeded faults and what the job did | `md/tested/2026-11-28-2235-ci-control.md` (*read*) |
| 22 | what a pass does not tell you | `md/docs/ci.md`; both reports in `md/tested/` |

## Part 4

| Section | Claim | Source |
|---|---|---|
| 23 | P1, P3, P4; the gate | `POLICY.md`; `AGENTS.md` |
| 23 | the operator does not read Lean or Rust | the spec and verification analysis §6.2 (*read*) |
| 23 | the gate is a convention | `state.md`; `POLICY.md` P1 |
| 24 | the blind reading's steps | `PROCEDURE.md` step 3; `POLICY.md` P2 |
| 24 | three twins, a difference in each | `POLICY.md` P2; the spec and verification analysis §3 (*read*) |
| 26 | step 4; the short form is under test | `PROCEDURE.md`; `md/docs/retired-doctrine.md` |
| 27 | steps 5 and 6; P10 | `PROCEDURE.md`; `POLICY.md` |
| 27 | the differential probe and its limits | the spec and verification analysis §5.3 and §8 (*read*) |
| 28, 30 | the levels and the trusted list | `POLICY.md` P7 to P9 |
| 30 | a verified compiler keeps a trusted base | `ARCHITECTURE.md` §4.1 (*read*) |
| 31 | what is under test; which rules are checked by nothing yet | `PROCEDURE.md`; `POLICY.md` P1, P8, P10; `md/docs/retired-doctrine.md`, decision 9 |

## Part 5

| Section | Claim | Source |
|---|---|---|
| 33 | the model in four sentences | `README.md`, "The model" |
| 33 | the proposed sentence, its standing, what it leaves out | `md/plans/2026-11-27-core-units/core-units.md` |
| 33 | the book's sample rates; gen~ evaluates some arithmetic less often | the book-grounding analysis §2; `md/docs/references.md` (*read*) |
| 34 | the candidates | `core-units.md`, the table |
| 34 | history plus arithmetic; the ramp's construction | the book-grounding analysis §2, pages 12 and 13 (*read*) |
| 35 | the book's two statements about ramps | `ARCHITECTURE.md` §2.2; the book-grounding analysis §1 (*read*) |
| 35 | timing from ramps; the alternative | `ARCHITECTURE.md` §2.2 and D1 |
| 35 | what the pages do not hold | the book-grounding analysis §1 and §3 (*read*) |
| 35 | the phasor's first frame | `ARCHITECTURE.md` §2.2; `core-units.md` step 9 |
| 36 | P11; exact timing ramps; 683 frames | `POLICY.md`; `md/plans/2026-11-27-time-from-ramps/time-from-ramps.md` D1 (*read*) |
| 38 | P12, P13; modeled and opaque | `POLICY.md`; the float-model analysis §1 and §3 (*read*) |
| 38 | the built floor; the false bound on wrap | the float-model analysis §1 and §7 (*read*) |
| 39 | P14; the move of the pin; fused multiply-add | `POLICY.md`; the float model on 4.35.0 (*read*) |
| 39 | three stale comments in Lean's source | the float-model analysis §3.1 (*read*) |
| 40 | P18 to P22; the boundary; what a comparison records | `POLICY.md`; `md/docs/references.md` |
| 40 | keyed noise is a departure | the book-grounding analysis §6, item 9 (*read*) |
| 41 | P15 to P17; no library adopted | `POLICY.md`; `md/analysis/README.md` |
| 41 | the library's definition of the least common multiple | run: `reading.txt` |

## Part 6

| Section | Claim | Source |
|---|---|---|
| 42 | the architecture's standing; the plans; what an analysis is | `ARCHITECTURE.md`; `md/plans/`; `md/analysis/README.md`; `AGENTS.md` |
| 43 | layers, the two forms, discretization, targets, the table of levels | `ARCHITECTURE.md` §2.2, §2.3, §3, §4.1, D3, D7 |
| 45 | `bc`'s contract | `AGENTS.md` |
| 45 | the two coming differences; D6, D8, D5 | `ARCHITECTURE.md` §5 |
| 45 | 2,400 times real time | `ARCHITECTURE.md` D6, from the speed analysis (*read*) |
| 46 | the steps | `next.md`, looked up by `scripts/steps.py` at build |

## Sections added in the merge

| Section | Claim | Source |
|---|---|---|
| 8 | the table of symbols | run: `reading.txt`, `twins.txt` (each symbol appears in a statement Lean accepted) |
| 25 | the three twins, the wrong answer and the wrong definition | cut from `lean/Twins.lean`, `lean/WrongAnswer.lean`, `lean/WrongDefinition.lean`; run: `twins.txt`, `wrong-answer.txt`, `wrong-definition.txt` |
| 25 | sentence a is one of the September differences | the spec and verification analysis §3 |
| 29 | examples pass, the comparison finds `(1, 2, 0, 1)`, one proof exists and one cannot | cut from `lean/Levels.lean`; run: `levels.txt` |
| 32 | eight attempts, three differences, 55 faults, nothing accepted | the spec and verification analysis §3; `md/docs/retired-doctrine.md` |
| 32 | the off-the-shelf rule | repo-template's README, R33, at commit `00d1651` |
| 32 | what was kept and what replaced the rest | `md/docs/retired-doctrine.md` |
| 32 | the same frame and a different middle | the spec and verification analysis §7 |
| 36 | ten float tenths are not 1 | cut from `lean/Numbers.lean`; run: `numbers.txt` |
| 37 | the two frame rules | `SPEC.md` §9.1 of `markreveley/beatcode`; `md/governance/ARCHITECTURE.md` D5; the Faust analysis §6.3 (*read*) |
| 37 | the frames at 100 and at 88 beats a minute | cut from `lean/Ramp.lean`; run: `ramp.txt` |
| 38 | the kernel cannot check a fact about floor | cut from `lean/FloorRefused.lean`; run: `floor-refused.txt` |
| 44 | the targets | `md/governance/ARCHITECTURE.md` §2.3; `md/plans/2026-11-27-targets/targets.md` |
| 44 | Faust and RNBO are targets, not foundations | `md/governance/ARCHITECTURE.md` D9 |
| 44 | the spikes' answers | `md/analysis/README.md` (*read*) |
| 45 | the three classes | `SPEC.md` §1.3 and §1.4 of `markreveley/beatcode`; the spec and verification analysis §2 |
| 45 | which document governs | the spec and verification analysis §4.4; `POLICY.md` P3, P21; `AGENTS.md`; `goldens/README.md` of `markreveley/beatcode` |
