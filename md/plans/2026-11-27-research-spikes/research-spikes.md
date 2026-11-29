# Research spikes

> Status: done · 2026-11-27 · from [ARCHITECTURE](../../governance/ARCHITECTURE.md); findings in [md/analysis/](../../analysis/)

Short investigations that test the architecture's assumptions before any
unit depends on them. Each spike ends in a finding, recorded as an
analysis under `md/analysis/` (create the folder and its README with the
first one), and a recommendation. A spike may lead to a matter; it never
replaces one.

## Decisions

- **D1. Spikes read and measure; they change nothing governed.** No unit,
  matter, doctrine block or run record is edited by a spike. Scratch code
  lives outside `units/` and is not evidence. [HANDOFF.md](https://github.com/markreveley/beatcode-lean/blob/4c57075c18645eec6c5b050c942967fc7edb4ecd/HANDOFF.md)
  permits reading and reporting without discussion. Anything more is
  discussed first.
- **D2. Toolchain facts are cited or run, never recalled**
  ([errors/e0004](https://github.com/markreveley/beatcode-lean/blob/4c57075c18645eec6c5b050c942967fc7edb4ecd/errors/e0004-toolchain-capability-asserted-from-memory.md)).

## Results

All seven spikes ran on 2026-11-27. Their findings and recommendations
are in the analyses; the decisions they raise are in
[next.md](../../../next.md) and the plans that need them.

| Spike | Analysis |
|---|---|
| 1. Float model on the pinned toolchain | [lean-float-model](../../analysis/2026-11-27-lean-float-model/lean-float-model.md) |
| 2. Can Lean run audio? | [lean-audio-speed](../../analysis/2026-11-27-lean-audio-speed/lean-audio-speed.md) |
| 3. Proved float libraries | [float-libraries](../../analysis/2026-11-27-float-libraries/float-libraries.md) |
| 4. Book grounding for Layer B | [book-grounding](../../analysis/2026-11-27-book-grounding/book-grounding.md) |
| 5. Faust as a Signal IR printer | [faust-printer](../../analysis/2026-11-27-faust-printer/faust-printer.md) |
| 6. gen~ and RNBO as a fidelity reference | [gen-rnbo-reference](../../analysis/2026-11-27-gen-rnbo-reference/gen-rnbo-reference.md) |
| 7. What Live accepts | [live-event-model](../../analysis/2026-11-27-live-event-model/live-event-model.md) |

Not done, and needing the operator's machine: spike 6's five gen~ probe
patches (exported from Max), and spike 7's Live tests G1 (note-time
precision) and G18 (the split-clip filter). Both are steps in the plans
that need them.
