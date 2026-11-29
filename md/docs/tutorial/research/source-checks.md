# Source checks

What each claim in the tutorial rests on. "Repository" means `markreveley/beatcode-lean` at commit
`9895e55`. "Run" means a transcript in `verify/`, made on 29 November 2026 on Lean 4.35.0, on Linux.
A claim marked *read* was taken from a document and not checked against that document's own sources.

## Part 1

| Section | Claim | Source |
|---|---|---|
| 1 | what beatcode is; the aim | `README.md` |
| 1 | why a second repository | `md/governance/ARCHITECTURE.md` §1 |
| 2 | what exists and what does not; the pin; the control in CI | `state.md` |
| 2 | status words | the status lines of `POLICY.md`, `PROCEDURE.md`, `ARCHITECTURE.md` and the four plans |
| 2 | the doctrine and its retirement | `md/docs/retired-doctrine.md` |
| 3 | the six steps | `md/governance/PROCEDURE.md` |
| 3 | the statement shown | cut from `tests/judge-control/Challenge.lean` |
| 4 | the table of paths | `README.md`, `md/README.md`, `AGENTS.md` |
| 4 | repo-template's rules on the handoff and on pushing | repo-template's README, R20, R29, R30, at commit `00d1651` |

## Part 2

| Section | Claim | Source |
|---|---|---|
| 5 to 8 | every piece of Lean and its output | cut from `tests/judge-control/` and `lean/`; run: `reading.txt`, `refused.txt`, `statements-build.txt` |
| 6 | a lane of no steps starts a cycle at step 0 and at no other | run: `reading.txt` (`lcm 0 4 = 0`; two examples accepted) |
| 6 | statement, twin, unit | `POLICY.md` P1; `md/docs/retired-doctrine.md` ("Unit") |
| 7 | the doctrine planned a program to check names and dependencies | `md/docs/retired-doctrine.md`; the spec and verification analysis §3 |
| 9 | elaborator, proof term, kernel | general knowledge of Lean; no citation |
| 9 | `--paranoid` runs the other bundled checkers | run: `lake-help.txt` |
| 10 | what the three axioms say | their documentation comments in Lean 4.35.0: `src/lean/Init/Core.lean` (`propext`), `Init/Prelude.lean` (`Quot.sound`, `Classical.choice`) |
| 10 | "a clean proof" | run: `lake-help.txt` |
| 10, 11 | what each theorem rests on | run: `reading.txt` |
| 11 | what `decide` and `native_decide` do | their documentation comments in Lean 4.35.0, `src/lean/Init/Tactics.lean`; `sorryAx` in `Init/Prelude.lean` |
| 11 | a claim closed by compiled code is not proved | `POLICY.md` P6 |

## Part 3

| Section | Claim | Source |
|---|---|---|
| 12, 13 | what the two commands do; the sandbox; the permitted list has no default | run: `lake-help.txt` |
| 12 | the judge ships from 4.35.0; not tried on a Mac | `md/docs/ci.md`; `state.md` |
| 13 | the layout is under test | `PROCEDURE.md`, "What is under test" |
| 14 | what the judge prints for the honest solution | run: `judge-output.txt` |
| 15 | the four cheats and the nine lines | cut from `tests/judge-control/cheats/`; run: `judge-control.txt` |
| 15 | `#print axioms` on the five solutions | run: `axioms.txt` |
| 16 | `lake check` accepts the changed definition | `md/tested/2026-11-28-2224-ci-first-run.md`, finding 4 (*read*) |
| 17 | the three extra cases | run: `extra-cases.txt`, `extra-check.txt` |
| 18 | the run took 6 minutes 11 seconds | run: `judge-control.txt` |
| 18 | CI: one job, every branch, five to seven minutes | `.github/workflows/ci.yml`; `md/docs/ci.md` |
| 18 | the misleading line of `lake check` | run: `judge-output.txt`; `md/tested/2026-11-28-2235-ci-control.md` |
| 19 | the seeded faults and what the job did | `md/tested/2026-11-28-2235-ci-control.md` (*read*) |
| 20 | what a pass does not tell you | `md/docs/ci.md`; both reports in `md/tested/` |

## Part 4

| Section | Claim | Source |
|---|---|---|
| 21 | P1, P3, P4; the gate | `POLICY.md`; `AGENTS.md` |
| 21 | the operator does not read Lean or Rust | the spec and verification analysis §6.2 (*read*) |
| 21 | the gate is a convention | `state.md`; `POLICY.md` P1 |
| 22 | the blind reading's steps | `PROCEDURE.md` step 3; `POLICY.md` P2 |
| 22 | three twins, a difference in each | `POLICY.md` P2; the spec and verification analysis §3 (*read*) |
| 23 | step 4; the short form is under test | `PROCEDURE.md`; `md/docs/retired-doctrine.md` |
| 24 | steps 5 and 6; P10 | `PROCEDURE.md`; `POLICY.md` |
| 24 | the differential probe and its limits | the spec and verification analysis §5.3 and §8 (*read*) |
| 25, 26 | the levels and the trusted list | `POLICY.md` P7 to P9 |
| 26 | a verified compiler keeps a trusted base | `ARCHITECTURE.md` §4.1 (*read*) |
| 27 | what is under test; which rules are checked by nothing yet | `PROCEDURE.md`; `POLICY.md` P1, P8, P10; `md/docs/retired-doctrine.md`, decision 9 |

## Part 5

| Section | Claim | Source |
|---|---|---|
| 28 | the model in four sentences | `README.md`, "The model" |
| 28 | the proposed sentence, its standing, what it leaves out | `md/plans/2026-11-27-core-units/core-units.md` |
| 28 | the book's sample rates; gen~ evaluates some arithmetic less often | the book-grounding analysis §2; `md/docs/references.md` (*read*) |
| 29 | the candidates | `core-units.md`, the table |
| 29 | history plus arithmetic; the ramp's construction | the book-grounding analysis §2, pages 12 and 13 (*read*) |
| 30 | the book's two statements about ramps | `ARCHITECTURE.md` §2.2; the book-grounding analysis §1 (*read*) |
| 30 | timing from ramps; the alternative | `ARCHITECTURE.md` §2.2 and D1 |
| 30 | what the pages do not hold | the book-grounding analysis §1 and §3 (*read*) |
| 30 | the phasor's first frame | `ARCHITECTURE.md` §2.2; `core-units.md` step 9 |
| 31 | P11; exact timing ramps; 683 frames | `POLICY.md`; `md/plans/2026-11-27-time-from-ramps/time-from-ramps.md` D1 (*read*) |
| 32 | P12, P13; modeled and opaque | `POLICY.md`; the float-model analysis §1 and §3 (*read*) |
| 32 | the built floor; the false bound on wrap | the float-model analysis §1 and §7 (*read*) |
| 33 | P14; the move of the pin; fused multiply-add | `POLICY.md`; the float model on 4.35.0 (*read*) |
| 33 | three stale comments in Lean's source | the float-model analysis §3.1 (*read*) |
| 34 | P18 to P22; the boundary; what a comparison records | `POLICY.md`; `md/docs/references.md` |
| 34 | keyed noise is a departure | the book-grounding analysis §6, item 9 (*read*) |
| 35 | P15 to P17; no library adopted | `POLICY.md`; `md/analysis/README.md` |
| 35 | the library's definition of the least common multiple | run: `reading.txt` |

## Part 6

| Section | Claim | Source |
|---|---|---|
| 36 | the architecture's standing; the plans; what an analysis is | `ARCHITECTURE.md`; `md/plans/`; `md/analysis/README.md`; `AGENTS.md` |
| 37 | layers, the two forms, discretization, targets, the table of levels | `ARCHITECTURE.md` §2.2, §2.3, §3, §4.1, D3, D7 |
| 38 | `bc`'s contract | `AGENTS.md` |
| 38 | the two coming differences; D6, D8, D5 | `ARCHITECTURE.md` §5 |
| 38 | 2,400 times real time | `ARCHITECTURE.md` D6, from the speed analysis (*read*) |
| 39 | the steps | `next.md`, looked up by `scripts/steps.py` at build |
