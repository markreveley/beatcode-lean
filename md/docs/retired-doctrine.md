# What became of the doctrine

What this file is for: until 28 November 2026 this repository was governed by a doctrine of matters, units, attempts and lenses. This file says where to read it, why it was retired, what the operator decided, and what became of each part. It is for anyone who meets an old reference, such as "Arithmetic I3" or "attempt 8", in an analysis or a thread, and for the operator when he wants to check that nothing was lost.

## Where the old text is

Everything stands as it last was at commit [`4c57075`](https://github.com/markreveley/beatcode-lean/tree/4c57075c18645eec6c5b050c942967fc7edb4ecd): the README's doctrine blocks, `doctrine/`, `matters/`, `units/`, `runs/`, `errors/`, `threads/README.md`, `PLAN.md`, `HANDOFF.md` and `check.sh`. The analyses name those files in plain text; the names mean the files as they are at that commit.

## Why it was retired

- After two months the governed process had one proposed sentence to show and no Lean. No unit was ever ratified, and the restatement, as the doctrine defined it, was never written.
- Of its eight attempts, the blind reading found a real difference in each of the three twins it read. The other lenses then found 55 faults over six attempts, all in the process's own text ([the analysis](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-28-spec-systems-openspec-lean/outputs/beatcode-lean-spec-and-verification-architecture/spec-and-verification-architecture.md), section 3).
- Every step in `next.md` was the operator's or waited on him, and the operator could no longer follow the text.
- Tools that ship with Lean do the mechanical part: the build resolves every name, and the judge holds a proof to a statement fixed beforehand. They were run here with controls (the same analysis, section 5).

## What the operator decided

On 2026-11-28, in a thread kept in his archive. The commit that made the change links the session.

1. The matter system and the doctrine's form are retired, and the repository follows repo-template, in place. `beatcode-lean-2` is not used.
2. Only files of accepted statements wait for his merge. Everything else lands without him.
3. The blind reading is kept, as a procedure.
4. His written account of a statement is kept in a short form, two sentences on the pull request, for the first few statements, to see whether it ever changes anything. Its eight-point audit is set aside.
5. The levels, the trusted list, and the rules on numbers and references are kept as policy.
6. The Lean pin moves to 4.35.0, and the judge runs in CI.
7. The spec and verification analysis and its probes land on `main`, without the matter that was filed around them.
8. The old files leave the tree.
9. One real statement goes through the new path before any further rule is written.

## What the drafting agent chose in carrying that out

These are not the operator's decisions. He can overrule any of them.

- The wording and numbering of [POLICY](../governance/POLICY.md) P1 to P22 and of the steps in [PROCEDURE](../governance/PROCEDURE.md).
- Which terms to drop: the three layers (L1, L2, L3), the ladder and its rungs, the five kinds of statement and their ids, attempts, findings, lenses Q1 to Q3, and the states of a matter.
- Which planned programs to drop: the gate, the journal, intake, verify and the two evals (`PLAN.md` 0a, 0c, 0d, 0e, 0g). The CI rules (0b) are what `lake check` and `lake comparator` do in CI. Patch as data (0f) is kept as a candidate in the [core-units](../plans/2026-11-27-core-units/core-units.md) plan.
- The old standing rule "discuss new work before acting" became: a step in `next.md` marked `(agent)` is done without asking, and work that is not a step there is discussed first.
- One new rule in `AGENTS.md`: read the CI run for what you pushed, and fix a red run first.
- New documents do not name the private repository that holds the book's pages (repo-template R23). One analysis of 27 November, book-grounding, still does.
- The old text is pinned by a commit and not by a tag, because a cloud session cannot push a tag.

## What became of each part

| part of the doctrine | what became of it |
|---|---|
| The top block, Offline, Deterministic, Compiler, Renderer | [README](../../README.md), "what this is" |
| Form (the labelled blocks, `Def.`, `I1.`, `Now.`, `Ref.`), and Doctrine (the rule that only those blocks bind) | dropped. Rules are numbered sentences in POLICY and lines in `AGENTS.md` |
| Premise P1 to P5 | the "Why" of POLICY P1, P2 and P7. P4, on stamping, is the reason only statements wait for the operator. P3, on the rejection rate, went with the eval |
| Layer L1, L2, L3 | a sentence, its twin, and the operator's account: POLICY P1 to P3, PROCEDURE steps 1 to 4 |
| Operator, Agent, Reader | POLICY P1; the roles in PROCEDURE |
| Discussion, Provenance | POLICY P3 |
| Statement, Kind, Dependency, Term, Scope, Authorship, Unit file | dropped as a file format. A statement is a sentence above its Lean statement; Lean resolves names and dependencies; git and the thread say who wrote what |
| Formal twin, Reading, Correspondence reading, Exclusion test, lens Q4 | POLICY P2; PROCEDURE step 3 |
| Lenses Q1, Q2, Q3, Vetting, Blast radius | dropped. They read the matter's own text, and there is no matter |
| Gate checks C1 to C5 | Lean's build, its judge, and git |
| Gate check C6 (a sentence that says "always" needs a twin that binds a variable) | PROCEDURE step 3, as something the reader flags |
| Gate check C7 (a proof that is only a computed value) | dropped. The proof is written after the statement is accepted, and the judge holds it to that statement |
| Checker | POLICY P5, P6 |
| `check.sh` | `lake check`, which fails where the script only printed |
| Restatement, Ratification act A1 to A7 | PROCEDURE step 4, in the short form |
| Restatement audit C1 to C8 | set aside |
| Matter, Matter file, Type, Subject, Sources, State, Channel | a pull request: open is proposed, merged by the operator is accepted, closed is rejected. The merge commit is the pin |
| Attempt, Finding, `runs/` | CI runs, and reports in [`md/tested/`](../tested/README.md) for what only a run can check |
| Evidence, `threads/` | threads are in the operator's archive; run records as above |
| `errors/` e0001 to e0004 | their guards are rules in [AGENTS.md](../../AGENTS.md), each with its reason. The records are at the commit above |
| Determinism (what a program can check, a program checks) | the "Checked by" line on every POLICY rule; repo-template R33 |
| Bootstrap | ended by this change |
| Level, the five level descriptions | POLICY P7, P8 |
| Trusted list, Plain word | POLICY P9 |
| Compiled implementation | POLICY P10 |
| Arithmetic I1 to I5 | POLICY P11, P12, P13, P6, P14 |
| Library I1 to I3 | POLICY P15, P16, P17. I4 is carried by Lean itself: a use of a library theorem is in the source |
| Fidelity I1 to I6 | POLICY P20, P20, P18, P21, [references](references.md), P19 |
| Fidelity relation K1 to K4 | POLICY P20 |
| Fidelity record, Reference boundary | [references.md](references.md); POLICY P22 |
| Ladder, Rung | dropped as terms. What each candidate newly asks for is a column in the [core-units](../plans/2026-11-27-core-units/core-units.md) plan |
| MNC | POLICY P4 |
| Unit | kept as a plain word: the smallest set of statements that stands on its own. A unit is not started before the units it depends on are accepted (`AGENTS.md`) |
| Plan, `PLAN.md` | the unit candidates are in the core-units plan. "A plan governs nothing" is a rule in `AGENTS.md` |
| Test, Eval | levels 2 and 3 in POLICY P7; CI. The rejection rate is the share of statement pull requests closed without merging |
| `HANDOFF.md` | [state.md](../../state.md), [next.md](../../next.md), `AGENTS.md`. Its open questions about the doctrine's own workings (readers per lens, terms against plain words, where an attempt's outcome goes, the final tag) fell away with the doctrine |
| `doctrine/round-trip.md` | PROCEDURE |
| Unit 0001 and matter m0001 (the sample frame) | the core-units plan: the sentence, where it came from, and what it does not include |
| Matter m0002 | dropped. Its analysis and probes are in [direction](https://github.com/markreveley/direction/tree/main/2026/11/2026-11-28-spec-systems-openspec-lean/outputs/beatcode-lean-spec-and-verification-architecture) |

## Three rules that changed, not just moved

- **Where the operator's ruling is written.** The doctrine said a platform comment is not a ruling (Channel I2). Now his account of a statement is written on the pull request, and the merge is the acceptance.
- **What waits for the operator.** Every change used to enter as a matter that only he could move. Now only statement files wait.
- **Who may start work.** See "discuss new work before acting", above.
