---
type: spec
title: "the doctrine · a spec and verification architecture: what carries the commitments"
description: "Propose that the doctrine's commitments are kept and carried on standard Lean tools, with the operator's choices set out; this filing changes no doctrine text."
id: m0002
subject: doctrine
state: proposed
tags: [doctrine, architecture, tooling]
sources:
  - path: md/analysis/2026-11-28-spec-and-verification-architecture/spec-and-verification-architecture.md
    sha256: 18733399d8a4be3f5b08e01914d5728d9e06b78a7d9322c333685dba52fc6126
threads:
  - https://github.com/markreveley/direction/blob/8adbc9a/2026/11/2026-11-28-spec-systems-openspec-lean/outputs/spec-systems-stratta-beatcode-lean/2026-11-28_spec-and-verification-architectures-conversation-transcript.md
runs: []
generated:
  by: claude-code/2026-11-28
  at: 2026-11-28
---

# m0002 · the doctrine · a spec and verification architecture

This matter is filed during the bootstrap, on a branch, from a thread of
2026-11-28 in which the operator asked for a spec and verification
architecture for beatcode and said it was to be filed here through a
matter. It is a proposal for the operator to accept, change or reject. It
edits no block of the doctrine, no unit and no other matter, and nothing
depends on it. It is not a ratification or an attempt.

## Proposed text

The pinned source is an analysis. It weighs the doctrine part by part
against tools off the shelf, reports three probes that were run, and sets
out eight choices for the operator in its section 6. What it proposes is
stated here as this matter's L1 commitments. All eight are model-authored
and proposed.

1. The operator accepts statements. A change to an accepted sentence,
   definition or Lean statement waits for his act; a proof, a test or a
   change of tooling does not.
2. A sentence is written above its Lean statement, in a file that holds
   definitions and statements and no proofs.
3. Lean's built-in judge accepts a proof: it holds the proof to the
   accepted statement and definitions and to the three standard
   assumptions. `check.sh` and the reading of assumption lists by eye are
   retired.
4. Every twin receives a correspondence reading from a fresh reader,
   written from the Lean alone, before the operator accepts its sentence.
   This is the doctrine as it stands.
5. A definition that computes is compiled, and `bc` is compared with the
   compiled definition on the frozen vectors and on generated inputs.
6. The operator's acceptance is recorded as his merge of a pull request.
   The matter file, the attempt and its log, and lenses Q1 to Q3 are
   retired as standing steps.
7. The levels, the trusted list, and the Fidelity, Arithmetic and Library
   blocks stand unchanged.
8. The toolchain moves from Lean 4.34.1 to 4.35.0, as a recorded event,
   because the judge needs it.

The commitments can be taken separately. The analysis's section 6 gives
each choice with its alternatives: 6.1 for commitments 3, 5 and 6, and it
includes keeping the doctrine as written; 6.2 for commitment 1; 6.4 for
commitment 8; 6.6 for commitment 2. Commitments 4 and 7 change nothing.
The proposal leaves four choices open: the restatement (6.3), where the
core is built (6.5), OpenSpec (6.7) and `architecture.md` (6.8).

This filing is not ready for an attempt. The text that would replace the
blocks listed below is not drafted. Matter file I4 allows a matter to be
filed before the sections ratification needs exist, and drafting the
replacement before the operator has chosen would be work on a guess.

## What it would contradict or supersede

If all eight commitments were accepted, by block. The exact lines are
settled when the replacement text is drafted.

- README.md, Matter: I2, every change enters as a matter, is narrowed to
  statements; I1 and I8 to I10, the matter file and its pin, give way to
  the pull request and its commit.
- doctrine/matters.md: Matter file, Type, Sources, State, Vetting, lenses
  Q1 to Q3, Attempt, Finding, Channel I4 to I6, Evidence I1, Determinism
  I1 and I2, and Bootstrap. The Ratification act and the Restatement audit
  depend on the choice in 6.3.
- README.md, Checker I8, and the section "Running the check"; `check.sh`.
- README.md, Statement I6; doctrine/statements.md, Unit file, Gate C1 to
  C5, and kinds K2 and K5. A source becomes a citation on its statement
  and a record becomes a run of the checks. Gate C6 and C7 stay as notes
  for the correspondence reader.
- README.md, Arithmetic I5 and its Now line; `lean-toolchain`.
- doctrine/round-trip.md, which is commentary and would be rewritten.
- PLAN.md, process candidates 0a, 0b, 0c and 0e. A plan governs nothing.

Unchanged: Premise P1 to P5; Layer L1 and L2 and the connecting assertion
of Layer I1; Formal twin; Reading; Correspondence reading; Exclusion
test; Level; Trusted list; Compiled implementation; Arithmetic I1 to I4;
Library; every block of doctrine/fidelity.md; Ladder; Rung; MNC.

## Provenance and continuity

- The operator's brief of 2026-11-28 asked for the architecture, said the
  open decisions are his, and said the beatcode architecture is filed
  through a matter, or as an advisory document if he says so. He did not
  say so. Asked how to file it, he did not answer, and the agent told him
  it would file a proposed matter on a branch.
- Three directions he gave in the thread shape the proposal. The same
  system in beatcode and in his other project is a convenience and not a
  requirement. The doctrine is to be weighed against tools off the shelf.
  A tool off the shelf is preferred unless the bespoke one shows a
  concrete, measurable advantage. The analysis's section 3 applies the
  third to each part of the doctrine.
- The thread is archived in the operator's thread archive, and the
  `threads` list names it there. In it, on 2026-11-28, the operator said
  that keeping threads in this repository is antiquated, and then
  instructed that the thread files be removed and the citations
  repointed. That was done on main as a bootstrap revision, commit
  3be1467. It is not part of this matter, which for a time listed it as
  a ninth commitment.
- The analysis is the agent's. The operator has adopted no sentence of it.

## Reference fidelity

This matter adopts no component drawn from the book or from gen~, and it
leaves doctrine/fidelity.md as it is. The analysis's probes compare a Lean
example with section 4 of `bc`'s SPEC.md. They are examples in an
analysis, not units, and no fidelity record is claimed for them.

## Blast radius

Not empty. m0001 and unit 0001 depend on what this matter would change:
the steps by which m0001 would be ratified, and the form of unit 0001's
file. The plans in md/plans/ and the process candidates in PLAN.md refer
to those steps; they are not units or matters. Under Blast radius I2 this
matter would take two fresh readers per lens.

The doctrine gives two routes for a change to itself while the bootstrap
is open. Bootstrap I3 lets the operator have the doctrine revised on main
directly, with the revision recorded in HANDOFF.md, as the revisions of
September were. Or this matter passes an attempt as the doctrine stands,
which would read a proposal to retire lenses Q1 to Q3 under those lenses.
Which route is the operator's choice.

## Attempts

No attempt has run. The `runs` list is empty. An attempt on this matter
would be its attempt 1.

## Ratification (pending)

There is no operator restatement, verification or ratification pin. The
author of this matter cannot act as its fresh verifier.

## Next discussion

The operator's rulings on the choices in section 6 of the analysis. 6.1 is
the one the others lean on. If he chooses to carry the commitments on
standard tools, the next round drafts the replacement text block by block
and adds it here. If he keeps the doctrine as written, this matter is his
to reject, and the reason is the record (State I8).
