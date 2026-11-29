# Targets

> Status: proposed · 2026-11-28 · from [ARCHITECTURE](../../governance/ARCHITECTURE.md) §2.3, §3, D7–D9; revised by the research spikes

The back ends and the formats that feed them. This plan starts after
discretization and the clock exist
([time-from-ramps](../2026-11-27-time-from-ramps/time-from-ramps.md)
steps 1–2). Before then, only steps 1 and 2 can be drafted, and only as
proposals.

## Decisions

- **D1. The Event IR extends `bc`'s JSONL events** rather than starting
  a new format, so `bc` is conforming from day one. Additions (automation,
  target namespaces, capability declarations) are new fields that `bc`
  ignores.
- **D2. Each target ships a capability declaration:** per core feature,
  `exact`, `approximate` with a stated error, or `unsupported`. The
  compiler warns on approximate and refuses on unsupported unless told to
  drop it (architecture D7).
- **D3. Target work happens in the target's own repository.** The
  Ableton back end lives in ableton-claude, the `bc` changes in beatcode.
  This repository holds the definitions and the formats.

## Steps

1. **(agent)** Draft the Event IR: `bc`'s event fields, plus automation
   points, a per-voice namespace for target data, and a header naming the
   score, seed, sample rate and the definitions' versions. Write it as a
   schema with examples drawn from `bc`'s goldens. From spike 7
   ([live-event-model](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-live-event-model/live-event-model.md) §8), include from
   the start: an explicit duration per note (`bc` events have none);
   time as exact rational beats plus itemised offsets, with seconds
   derived; a per-voice `ableton` block; a per-note `ableton` block for
   probability, velocity deviation, release velocity and mute; and
   automation points that say step or ramp and name their unit.
2. **(agent)** Draft the capability-declaration format and fill it in
   for `bc` as it stands, and for Live from spike 7's first draft
   (live-event-model §7): automation, grooves, tempo changes and any
   meter but 4/4 `unsupported` until tested, since `approximate` needs a
   stated error.
3. **(agent, in beatcode)** Make `bc events` emit the header and pass the
   schema. `bc`'s spec governs; any change to observable output is a
   spec change there first.
4. **(operator, in Live)** Load ableton-claude's current bridge, which
   has never run in Live, then run spike 7's tests G1 (note-time
   precision, with an unrounded read) and G18 (the split-clip filter).
   G1 decides whether swing can be `exact` in Live.
5. **(agent, in ableton-claude)** An MCP tool that takes an Event IR
   file and builds it in Live: one MIDI track per voice, clips from
   sections, notes through `add_new_notes`, swing baked into times.
   Speak beats only, bypassing the bridge's 4/4 bar and step
   helpers. Each run gets a tested report in ableton-claude's `md/tested/`.
6. **(agent, in ableton-claude)** The round trip: read a Live set back
   into the Event IR (the bridge already reads notes, with the
   split-clip caveats in its Live API notes), carrying `ableton` data
   through. Edit clips in place with `apply_note_modifications` rather
   than deleting and recreating them, so whatever the IR doesn't model
   survives. Test that Live → IR → Live changes nothing it declared
   exact.
7. **(agent)** Web Audio: run `bc`'s renderer compiled to WebAssembly, or
   Faust's output (research spike 5 decides), inside an
   `AudioWorkletProcessor`. Compare its output, frame by frame, with
   `bc`'s WAV for the four example scores. Keep clocks in 64-bit or an
   integer frame count: worklet samples are 32-bit.
8. **(operator, with agent)** Max: render the same definitions as gen~
   codebox patches, then compare with the Lean reference under
   [POLICY](../../governance/POLICY.md) P18 to P22, with the build fixed as spike 6 gives it
   (gen-rnbo-reference §8: `-O1 -ffp-contract=off`, float64, block size
   1). Commit patch text, harness, hashes and CSVs, not the exported C++.
9. **(agent, in ableton-claude)** The reverse direction: map the
   analysis tools' output (tempo grid, transcribed MIDI) into the Event
   IR, then print a `.bc` score. Accuracy is Layer E; ableton-claude's
   human-verification rule applies.

## Questions

- Does the Ableton target want Session clips, Arrangement clips, or
  both? The bridge supports both. Sections fit the Arrangement, but
  clip automation works only for Session clips (spike 7).
- Should a MIDI file be a target of its own, or an export of the Ableton
  and Event IR work?
