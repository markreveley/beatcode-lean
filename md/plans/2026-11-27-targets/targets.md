# Targets

> Status: proposed · 2026-11-27 · from [architecture.md](../../../architecture.md) §2.3, §3, D7–D9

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
   schema with examples drawn from `bc`'s goldens.
2. **(agent)** Draft the capability-declaration format and fill it in
   for `bc` as it stands.
3. **(agent, in beatcode)** Make `bc events` emit the header and pass the
   schema. `bc`'s spec governs; any change to observable output is a
   spec change there first.
4. **(agent, in ableton-claude)** An MCP tool that takes an Event IR
   file and builds it in Live: one MIDI track per voice, clips from
   sections, notes through `add_new_notes`, swing baked into times.
   Declare grooves and envelopes `approximate` or `unsupported` until
   tested. Each run gets a tested report in ableton-claude's `md/tested/`.
5. **(agent, in ableton-claude)** The round trip: read a Live set back
   into the Event IR (the bridge already reads notes, with the
   split-clip caveats in its Live API notes), carrying `ableton` data
   through. Test that Live → IR → Live changes nothing it declared exact.
6. **(agent)** Web Audio: run `bc`'s renderer compiled to WebAssembly, or
   Faust's output (research spike 5 decides), inside an
   `AudioWorkletProcessor`. Compare its output, frame by frame, with
   `bc`'s WAV for the four example scores.
7. **(operator, with agent)** Max: render the same definitions as gen~
   codebox patches, then compare with the Lean reference under
   doctrine/fidelity.md. Needs Max (research spike 6).
8. **(agent, in ableton-claude)** The reverse direction: map the
   analysis tools' output (tempo grid, transcribed MIDI) into the Event
   IR, then print a `.bc` score. Accuracy is Layer E; ableton-claude's
   human-verification rule applies.

## Questions

- Does the Ableton target want Session clips, Arrangement clips, or
  both? The bridge supports both, and the score's sections map more
  naturally to Arrangement.
- Should a MIDI file be a target of its own, or an export of the Ableton
  and Event IR work?
