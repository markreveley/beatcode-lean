# Core units (Layer A)

> Status: proposed · 2026-11-28 · from [ARCHITECTURE](../../governance/ARCHITECTURE.md) §2.2; revised by the research spikes, and reworded when the doctrine gave way to [PROCEDURE](../../governance/PROCEDURE.md)

The Layer A candidates, and the order in which they would be taken through
[PROCEDURE](../../governance/PROCEDURE.md). This plan only lists and
sequences them. It governs nothing: each unit's sentences are settled with
the operator and accepted by him, and nothing here sets their wording or
their level. Every unit below needs the operator for steps 1 to 4 of the
procedure, whatever its step here is marked.

## The candidates

The first is a sentence the operator has agreed to in discussion. The rest
are expectations to examine, in the order of the book's Chapter 1.

**0001, sample frame.** The proposed sentence:

> A sample frame is one discrete update of the signal-processing system.

- An agent (Codex) proposed the wording and the operator agreed to it in
  [discussion](https://github.com/markreveley/direction/blob/cc235c2/2026/09/2026-09-28-lean-formal-theorem/outputs/beatcode-lean-book-grounding-and-layers/2026-09-28_book-grounding-and-layers.md),
  which is in his thread archive. It is not accepted: it has no Lean
  statement, and nothing about it has been read blind or checked.
- It keeps a conceptual relation to page 4 of the book
  ([references](../../docs/references.md)).
- It does not include a frame index, a numbering convention, a fixed
  sample rate, a numeric representation, a sequencer or a DSP operator.
  Each of those would be a further commitment.
- The book uses the term in three further senses that the sentence does
  not carry: a division of time with a rate, a count of elapsed frames,
  and a successor relation between frames.
- An earlier draft stood a step on `abbrev Step := Nat`. That is not to be
  reused for the sample frame without first establishing what it
  expresses: facts about the natural numbers do not say what a sample
  frame is.

| # | what | expected level | what it newly asks for | operator decision | depends on |
|---|---|---|---|---|---|
| 1a | signal: one number per sample frame, with the rule that every operator and the whole patch update once per frame | 4 | the first twin judged against its sentence | the representation of a stream | 0001 |
| 1b | history: the input value is the output one sample frame later, from a stated initial value | 4 | memory across frames, the only path a value takes between them; feedback becomes possible | the initial-value convention | 1a |
| 1c | wrap, fold and clip: the output always lies within the stated bounds | 4 once the float model defines floor; 3 until then | the first rule with always | wait for the model or build floor from modeled operations | 1a |
| 1d | phasor: a ramp from 0 toward 1 that advances by frequency over sample rate and always stays in range | 4, with 1c's caveat | always, over every frame, with state | the phase representation | 1b, 1c |
| 1e | delay and accum: a delay of n frames equals n histories; accum of a constant one equals elapsed | 4 | two computations proved equal | none | 1b |
| 1f | cycle and mtof: a sine table read by interpolation; MIDI note number to frequency | 4 for bit-exact determinism; 3 for closeness to the sine and to 2^(n/12) | the first inexact quantity, built without the platform math library | the error measure and bound | 1d |
| patch as data | a patch as data, with a program checking that it is loop-free except through history and that every operator is an accepted unit or abstraction | 4 | an assembly inherits the framework's proofs; what it does not inherit is proved per abstraction | its scope | 1b |

## Decisions

- **D1. One unit at a time, in the book's order.** A unit starts only
  after the units it depends on are accepted.
- **D2. The patch-as-data candidate is the Signal IR**
  (ARCHITECTURE D4). It is scheduled as soon as history exists, because
  every later layer is a patch.
- **D3.** Dropped 2026-11-28: there is no gate program to build. Lean's
  build resolves names and dependencies, and its judge holds each proof
  to the accepted statement.

## Steps

1. **(operator, with agent)** Settle the sample frame's Lean statement:
   what "one discrete update" is in Lean, and whether the book's three
   further senses (a rate, a count, a successor) are separate terms. Then
   take it through [PROCEDURE](../../governance/PROCEDURE.md). This is
   the procedure's first run, and it settles where a unit's files go.
   With the first accepted statement, CI gains the build, `lake check`
   and `lake comparator` over the units
   ([ci.md](../../docs/ci.md)).
2. **(operator)** Rule on the rules drafted at his direction and not yet
   ruled on: [POLICY](../../governance/POLICY.md) P11 to P17 and P19,
   keep, reword or strike each; and say whether the gen~ tutorials stay
   in the reference boundary ([references](../../docs/references.md)).
3. **(operator)** Approve two changes to the candidates above, which
   spike 4 found Chapter 1 needs
   ([book-grounding](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-book-grounding/book-grounding.md) §8): add scale,
   delta and change, latch, mix and switch, noise, the comparison
   operators, and data with peek; and move accum ahead of phasor, which
   is the book's order. The agent then edits the table.
4. **(operator, on the Mac)** Run spike 6's five gen~ probe patches and
   export them, before any unit cites gen~
   ([gen-rnbo-reference](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-gen-rnbo-reference/gen-rnbo-reference.md) §7). They
   settle the phasor's first frame, its increment and `wrap`'s edge cases
   for the installed Max version. The agent writes the harness and
   records the result as an analysis.
5. **(agent)** 1a, *signal*: one number per frame; every operator
   updates once per frame. Depends on 0001.
6. **(agent)** 1b, *history*: memory across frames from a stated initial
   value. Depends on 1a.
7. **(agent)** *Patch as data*: loop-free except through history, with
   every operator an accepted unit. Depends on 1b. This is the Signal IR.
   It needs a rule for the order of reads and writes within one frame on
   delay and data, which page 17 of the book flags.
8. **(agent)** 1c, *wrap, fold, clip*. Floor is opaque on every Lean
   release read, so build it from modeled operations, starting from
   `ModelFloor.lean` in [lean-float-model](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-lean-float-model/lean-float-model.md).
   Proving floor correct for every float is the real cost of this unit;
   size it first. Before the statement is drafted, the operator decides
   the bound: `lo ≤ wrap x ≤ hi`, or a guard that maps `hi` to `lo` so
   the half-open bound holds.
9. **(agent)** 1d, *phasor*: always in range, over every frame, with
   state. Use conditional subtraction rather than wrap, which needs no
   floor. Its statement names its frame-0 output (0, or the first
   increment as gen~ and Faust give) as a choice under POLICY P21.
   Depends on 1b.
10. **(agent)** 1e, *delay and accum*: two computations proved equal.
    Depends on 1b.
11. **(agent)** 1f, *cycle and mtof*: the first inexact quantity, with
    an error measure and bound the operator chooses. Depends on 1d. This
    is where the library decision comes due: Mathlib, at the version that
    matches the pinned Lean, for the real-number parts first; FloatLib,
    with a recorded change of the pin to its Lean version, only if the
    rounding part must reach level 4
    ([float-libraries](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-float-libraries/float-libraries.md) §8, which looked
    at Mathlib for Lean 4.34.1).

## Questions

- Does sample rate enter at 1a as a parameter of a signal, or only at 1d,
  where frequency ÷ sample rate first appears? ARCHITECTURE §4.3
  invariant 3 asks for it as a parameter throughout.
