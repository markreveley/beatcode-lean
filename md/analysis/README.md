# analysis/

Dated findings and recommendations: research spikes and readings of
sources against this repository's position. An analysis records a
reading at a date and is not updated afterwards except to fix an error.
Analyses inform matters; they govern nothing and are not evidence for
any unit. Names, header and form follow
[repo-template's analysis rules](https://github.com/markreveley/repo-template/blob/main/template/md/analysis/README.md).

| Analysis | Spike | Short answer |
|---|---|---|
| [lean-float-model](2026-11-27-lean-float-model/lean-float-model.md) | 1 | 4.34.1 models arithmetic, sqrt, comparison and integer conversion; floor, ceil, round and transcendentals are opaque on every release through 4.37.0-rc1. Floor can be built from modeled operations. The half-open wrap bound is false as usually defined. Stay on 4.34.1. |
| [lean-audio-speed](2026-11-27-lean-audio-speed/lean-audio-speed.md) | 2 | Compiled Lean renders a phasor and table sine about 2,400× real time, and 64 voices at 41×. It's fast enough to be the offline reference renderer; `bc` stays the engine. |
| [float-libraries](2026-11-27-float-libraries/float-libraries.md) | 3 | Adopt no float library now. Bit-exact claims need none. For 1f, Mathlib first; FloatLib, which needs Lean 4.36.0, if rounding must reach level 4. |
| [book-grounding](2026-11-27-book-grounding/book-grounding.md) | 4 | Chapter 1 grounds Layer A well and Layer B hardly at all. It states the ramp-first direction (pp. 6, 9) but defers its constructions to Chapter 2. |
| [faust-printer](2026-11-27-faust-printer/faust-printer.md) | 5 | A Signal IR → Faust printer is mechanical. Faust defaults to f32, which drifts timing, so use `-double`. `bc` places events by truncation, a ramp trigger on the first frame at or after the onset. |
| [gen-rnbo-reference](2026-11-27-gen-rnbo-reference/gen-rnbo-reference.md) | 6 | gen~'s C++ export runs without Max and may be used as a test reference. Its phasor outputs after incrementing. Five probe patches settle the open conventions. |
| [live-event-model](2026-11-27-live-event-model/live-event-model.md) | 7 | Notes and clips are verified in Live; automation, grooves, tempo changes and extra note fields are not handled anywhere. The current bridge code has never been loaded in Live. |
| [spec-and-verification-architecture](2026-11-28-spec-and-verification-architecture/spec-and-verification-architecture.md) | — | Keep the doctrine's commitments and carry them on tools that ship with Lean: its built-in judge, pull requests, and a compiled Lean reference compared with `bc`. Three probes ran, each with a control. Proposed as [m0002](../../matters/m0002-spec-and-verification-architecture.md); the operator's eight choices are in its section 6. |
