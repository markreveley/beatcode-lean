# Core units (Layer A)

> Status: proposed · 2026-11-27 · from [architecture.md](../../../architecture.md) §2.2; revised by the research spikes

The order in which the Layer A candidates in [PLAN.md](../../../PLAN.md)
would go through the matters process. This plan only sequences them.
Like PLAN.md, it governs nothing: each unit is filed, specified and
ratified as its own matter under [doctrine/matters.md](../../../doctrine/matters.md),
and nothing here sets its wording, rung or evidence level.

## Decisions

- **D1. One matter per unit, in the book's order,** as PLAN.md already
  lists them. A unit starts only after the units it depends on are
  executed (HANDOFF.md guardrails).
- **D2. The patch-as-data candidate (PLAN.md 0f) is the Signal IR**
  (architecture D4). It is scheduled as soon as history exists, because
  every later layer is a patch.
- **D3. The gate (PLAN.md 0a) comes before the third unit.** Two units
  can be checked by hand. After that, structural checks by machine pay
  for themselves.

## Steps

1. **(operator)** Rule on the open bootstrap items in HANDOFF.md:
   keep, reword or strike the README's Arithmetic and Library blocks and
   Fidelity I6; and say whether the gen~ tutorials stay in the reference
   boundary.
2. **(operator)** Decide where the core is built: here, or in
   `beatcode-lean-2` after the final bootstrap is locked and ported (the
   handoff's stated goal). Everything below runs in the repository chosen.
3. **(operator, with agent)** Discuss m0001's formal representation:
   what "one discrete update" is in Lean, and whether the book's three
   further senses (a rate, a count, a successor) are separate terms. Then
   the agent drafts L2, obtains a fresh formal reading, and runs
   attempt 9 from S1.
4. **(operator)** Approve two changes to PLAN.md's candidates, which
   spike 4 found Chapter 1 needs
   ([book-grounding](../../analysis/2026-11-27-book-grounding/book-grounding.md) §8): add scale,
   delta and change, latch, mix and switch, noise, the comparison
   operators, and data with peek; and move accum ahead of phasor, which
   is the book's order. The agent then edits PLAN.md.
5. **(operator, on the Mac)** Run spike 6's five gen~ probe patches and
   export them, before any unit cites gen~
   ([gen-rnbo-reference](../../analysis/2026-11-27-gen-rnbo-reference/gen-rnbo-reference.md) §7). They
   settle the phasor's first frame, its increment and `wrap`'s edge cases
   for the installed Max version. The agent writes the harness and
   records the result as an analysis.
6. **(agent)** 1a, *signal*: one number per frame; every operator
   updates once per frame. Depends on 0001.
7. **(agent)** 1b, *history*: memory across frames from a stated initial
   value. Depends on 1a.
8. **(agent)** 0a, *the gate*: a Lean program performing the structural
   statement checks, run in CI.
9. **(agent)** 0f, *patch as data*: loop-free except through history;
   the gate checks that every operator is a ratified unit. Depends on 0a
   and 1b. This is the Signal IR. It needs a rule for the order of reads
   and writes within one frame on delay and data, which page 17 of the
   book flags.
10. **(agent)** 1c, *wrap, fold, clip*. Floor is opaque on every Lean
   release read, so build it from modeled operations, starting from
   `ModelFloor.lean` in [lean-float-model](../../analysis/2026-11-27-lean-float-model/lean-float-model.md).
   Proving floor correct for every float is the real cost of this unit;
   size it first. Before any attempt, the operator decides the bound:
   `lo ≤ wrap x ≤ hi`, or a guard that maps `hi` to `lo` so the
   half-open bound holds.
11. **(agent)** 1d, *phasor*: always in range, over every frame, with
   state. Use conditional subtraction rather than wrap, which needs no
   floor. The matter names its frame-0 output (0, or the first increment
   as gen~ and Faust give) as a choice under Fidelity I4. Depends on 1b.
12. **(agent)** 1e, *delay and accum*: two computations proved equal.
    Depends on 1b.
13. **(agent)** 1f, *cycle and mtof*: the first inexact quantity, with
    an error measure and bound the operator chooses. Depends on 1d. This
    is where the library decision comes due: Mathlib at v4.34.1 for the
    real-number parts first; FloatLib, with a recorded upgrade to its
    Lean version, only if the rounding part must reach level 4
    ([float-libraries](../../analysis/2026-11-27-float-libraries/float-libraries.md) §8).

## Questions

- Does sample rate enter at 1a as a parameter of a signal, or only at 1d,
  where frequency ÷ sample rate first appears? Architecture §4.3
  invariant 3 asks for it as a parameter throughout.
