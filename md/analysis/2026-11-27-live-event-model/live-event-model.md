# What Live accepts: the event model ableton-claude has verified

**Date:** 2026-11-27

**Question.** From ableton-claude's Live API notes and tested reports, what is verified for note creation, clip envelopes, automation and grooves, what is not, and which gaps would an Event IR hit? This is research spike 7 of `beatcode-lean/md/plans/2026-11-27-research-spikes/research-spikes.md`. It feeds the targets plan (`beatcode-lean/md/plans/2026-11-27-targets/targets.md`): step 1 (draft the Event IR), step 4 (an MCP tool that builds an Event IR file in Live) and step 5 (the round trip Live → IR → Live), and the capability declaration of its D2.

**Sources read.** All paths are in ableton-claude at commit `c869437` unless marked.

- `md/docs/live-api.md` and all four pages under `md/docs/live-api/` (`arrangement.md`, `devices-and-browser.md`, `parameters.md`, `runtime.md`); `md/docs/architecture.md`.
- All eleven reports under `md/tested/`.
- `remote_script/ClaudeBridge/commands.py` (653 lines, whole), `remote_script/ClaudeBridge/__init__.py` (in part), `mcp_server/server.py` (483 lines, whole).
- `md/plans/abilities.md`, `next-agents.md`, `next-operator.md`, `AGENTS.md` ("Test reports"), and the names of the tests in `tests/test_bridge.py`.
- For the IR side: `beatcode-lean/architecture.md` §2.3, §4.1, D7, D9; `beatcode-lean/doctrine/fidelity.md`; beatcode `SPEC.md` §6–§7 and `goldens/events/dilla.events.jsonl`.
- Cross-check, public documentation: Cycling '74's [Live Object Model: Clip](https://docs.cycling74.com/apiref/lom/clip/); the [LOM page for Live 12.1](https://docs.cycling74.com/legacy/max8/vignettes/live_object_model) (first 100,000 of its 103,505 characters); an unofficial listing of Live's Python API, [photonicvelocity.github.io/LiveAPI: Clip](https://photonicvelocity.github.io/LiveAPI/tracks/Clip/); Ableton's manual chapter on [clip envelopes](https://www.ableton.com/fr/manual/clip-envelopes) (search-result excerpt, in English, from the French-URL page); a Cycling '74 forum thread, [M4L MIDI Generators and note expression](https://cycling74.com/ja/forums/m4l-midi-generators-and-note-expression-spec) (search-result excerpt).

Not read: `md/docs/tutorial.md` (1,763 lines; it mirrors the code byte for byte, `next-agents.md:49`), `md/threads/`, the `tools/` analysis scripts, and Live's own `Live` module (it exists only inside Live).

**Method caveat.** Reading only; nothing here ran Live or the bridge. "Verified" below means *a dated report in `md/tested/` records the call and its result in a real Live*, and nothing stronger. The web pages were read through a summarising fetch tool, so their wording is paraphrased except for short quoted phrases. The Python API listing is a third party's, with no Live version stated on the page.

---

## 1. The short answer

- **Verified in Live:** creating MIDI clips in Session and Arrangement; adding notes with the five-field `MidiNoteSpecification(pitch, start_time, duration, velocity, mute)`; reading notes back from unsplit Arrangement clips and Session clips; clip and track naming; song tempo as one number; loading devices and setting their parameters, in display units, in detail.
- **Verified with a caveat that matters to the round trip:** splitting an Arrangement clip leaves all the notes in both halves. The bridge's filter for this exists and matches a hand decode offline, but has never been run in Live on a split, trimmed or short-looped clip.
- **Written but never run in Live:** the code now in the repository. Every report tested the bridge when it was a single `__init__.py`; the split into a shell and `commands.py`, and the general tools `inspect`, `set_property` and `call_method`, are "Committed, not yet loaded in Live" (`md/plans/abilities.md:17`).
- **Absent entirely, in code, docs and reports:** clip envelopes and automation; grooves and swing; tempo changes; time signatures other than an assumed 4/4; note probability, velocity deviation and release velocity; note IDs; any measurement of how exactly Live stores a note's time.
- **For an Event IR** the bridge is enough for the plan's step 4 as written (tracks, clips, notes, swing baked into times), provided three things are tested first: time precision, the split-clip filter, and what Live does with awkward notes (same-pitch overlaps, zero length, outside the clip). Automation and grooves must be declared `unsupported` today, not `approximate`: there is nothing to state an error for.
- **One correction to the architecture:** it says "Automation becomes clip envelopes". In the Arrangement, which is where the score's sections map, Ableton's manual says clips carry only modulation envelopes and automation lives on the track's lane; the unofficial API listing says `Clip.automation_envelope` returns nothing for Arrangement clips.

## 2. What "verified" rests on

| Fact about the evidence | Cite |
|---|---|
| The rule: every fact links to a dated tested record; expectations not yet seen are marked unverified. | `md/docs/live-api.md:12-13` |
| One report per load of the bridge, stamped with commit and file hash; reports are append-only once superseded. | `AGENTS.md:68-70`; `md/docs/architecture.md:85` |
| Live versions: Suite betas 12.4.5b7 to 12.4.15b5 on 2026-11-01, later 12.4.15b6, b7 and 12.4.25b1. The beta updates itself at every restart, and four reports name the wrong build. | `md/docs/live-api.md:16`; `md/tested/2026-11-01-2203-install.md:36`; `md/tested/2026-11-02-1329-install.md:8` |
| The loaded bridge is the install of 2026-11-02 13:29. The code in the repository now (shell plus `commands.py`) has passed four offline tests and has not been loaded. | `next-agents.md:21-22`; `md/plans/abilities.md:17` |
| The offline stand-in for Live is "a model, not the real thing". | `md/docs/architecture.md:71` |
| The four offline tests are load/reload, API access, and two resample tests. None exercises notes. | `tests/test_bridge.py:91`, `:106`, `:141`, `:162` |
| `arrangement.md` says of looped clips "Offline tests cover these cases". The current test file has no such test. | `md/docs/live-api/arrangement.md:16` against the four names above |

So each "verified" row below was verified on the pre-split bridge, on a beta Live, on one Mac. The note-handling logic moved into `commands.py` in the split; that it moved unchanged was not checked here, because the older `__init__.py` was not read from history.

## 3. Verified, written, or only documented

Legend: **V** a tested report records it in Live. **C** in the code, no report. **D** stated in the Live API notes without a report, or marked unverified there. **—** nowhere in ableton-claude.

### 3.1 Creating MIDI clips

| Capability | Status | Code | Evidence |
|---|---|---|---|
| Session: replace a slot's clip with a new MIDI clip of N beats (`slot.delete_clip`, `slot.create_clip`) | V | `commands.py:127-135` | 4 notes into a 4-beat clip, `md/tested/2026-11-01-claudebridge.md:20`; 3 notes written then read back, `md/tested/2026-11-01-2203-install.md:29-30` |
| Arrangement: `track.create_midi_clip(start, length)`, beats from the song start | V | `commands.py:166-174` | Clip at 0–4, `md/tested/2026-11-01-arrangement-xo.md:16`; four clips at beats 84–148, `:21` |
| Arrangement: a new clip first deletes every clip it overlaps, whole | V | `commands.py:160-164` | The 0–4 clip vanished when 2–6 was written, `md/tested/2026-11-01-arrangement-xo.md:17` |
| Whole arrangement in one call (`build_arrangement`), with device parameters | V, called as a Python function | `server.py:222-281` | `md/tested/2026-11-01-arrangement-xo.md:21-23`; `md/tested/2026-11-02-1329-install.md:29` |
| Whole Session build (`build_song`) with scene names (`ensure_scenes`) | C | `server.py:159-219`; `commands.py:55-61` | `ensure_scenes` "Not tested yet", `md/tested/2026-11-01-claudebridge.md:35`, `md/tested/2026-11-01-arrangement-xo.md:27`; no later report tests it |
| The same tools called by name through MCP rather than as Python functions | V for `write_clip`, `get_notes`, `resample`, `set_device_params`; C for `build_arrangement`, `build_song` | `server.py` | `md/tested/2026-11-01-2203-install.md:29`; `md/tested/2026-11-01-arrangement-xo.md:23` |
| Deleting a clip on request, setting markers or loops | — (reachable only through `call_method`, unloaded) | `server.py:412-416` | "The bridge can't delete clips", `md/tested/2026-11-01-2203-install.md:37`; planned, `md/plans/abilities.md:27` |

### 3.2 Adding notes

| Capability | Status | Code | Evidence |
|---|---|---|---|
| `clip.add_new_notes(tuple of Live.Clip.MidiNoteSpecification)` | V | `commands.py:137-145` | "works in 12.4.5b7", `md/docs/live-api/devices-and-browser.md:30`; `md/tested/2026-11-01-claudebridge.md:20` |
| Fields sent: `pitch=int`, `start_time=float`, `duration=float`, `velocity=float`, `mute=False` (fixed) | V for those five | `commands.py:139-141` | same |
| Time unit: beats, relative to the clip's start, for Session and Arrangement alike | V by read-back | — | `md/docs/live-api/arrangement.md:17`; 3 notes "as written", `md/tested/2026-11-01-2203-install.md:30`; kick and snare positions confirmed by ear, `next-agents.md:32` |
| Writing a muted note | C: the bridge always sends `mute=False` | `commands.py:141` | Muted notes made by hand read back as muted, `md/tested/2026-11-01-2106-install.md:26` |
| Time precision: whether a time survives write and read bit for bit, and to what resolution Live stores it | — | reads are rounded to 4 decimals, `commands.py:240` | No report compares times beyond "as written" on three grid notes. A hint that Live narrows numbers: mixer values come back as float32, `md/tested/2026-11-01-claudebridge.md:22` |
| Velocity as a non-integer, velocity 0, velocity above 127 | — | sent as `float`, `commands.py:141`; read rounded to 1 decimal, `:240` | Only 75, 100, 110, 115 and similar appear (`server.py:67`, `:239`) |
| `probability`, `velocity_deviation`, `release_velocity` | — | not sent, not read | Not mentioned anywhere in the repository (search of `*.py`, `*.md`) |
| Note IDs; editing a note in place (`apply_note_modifications`) | — | — | — |
| Same-pitch overlapping notes, zero or negative duration, notes before 0 or past the clip end | — | — | — |
| Largest batch | V up to 52 notes written and read back in one report; 252 notes read | — | `md/tested/2026-11-02-1329-install.md:29`; `md/tested/2026-11-01-2203-install.md:27`. A 492-note track is recorded as state, not as a test, `next-agents.md:24` |

### 3.3 Reading notes back

| Capability | Status | Code | Evidence |
|---|---|---|---|
| `clip.get_notes_extended(0, 128, 0.0, 1e6)` on Arrangement clips returns `pitch`, `start_time`, `duration`, `velocity`, `mute` in clip time | V | `commands.py:232` | `md/tested/2026-11-01-2106-install.md:37` |
| Same on a Session clip | V | `commands.py:215-219` | `md/tested/2026-11-01-2203-install.md:30-31` |
| **A split Arrangement clip keeps the full note content in both halves**; each half plays only `[start_marker, start_marker + (end − start))` | V (observed raw) | — | Both halves returned all 224 notes, `md/tested/2026-11-01-2106-install.md:26`, `:38` |
| Filtering to the notes that play, times from the clip start, loops unrolled (`_windows`) | V only where the filter changes nothing (unsplit clip, loop equal to length); C for split, trimmed and short-looped clips | `commands.py:184-203`, `:236-238` | `md/tested/2026-11-01-2203-install.md:35`, `:49-50`; "_Split, trimmed and short-looped clips are unverified._", `md/docs/live-api/arrangement.md:15` |
| How a looped Arrangement clip plays (`start_marker` to `loop_end`, then `loop_start`..`loop_end`) | D, marked assumed | `commands.py:194-203` | `md/docs/live-api/arrangement.md:16` |
| `raw=True`: the whole content in the clip's own time | V | `commands.py:233-234` | `md/tested/2026-11-01-2203-install.md:28`, `:31` |
| Returned values are rounded: times and lengths to 4 decimals, velocity to 1 | C (a property of the code) | `commands.py:240-241` | — |
| A note that runs past its window is shortened to the window | C | `commands.py:236` | — |
| The read starts at clip time 0.0, so content before the clip's 1.1.1 is not fetched | C | `commands.py:232` | — |
| Reading Arrangement clip positions and names (`get_session`) | V | `commands.py:41-42` | `md/tested/2026-11-01-arrangement-xo.md:20` |

### 3.4 Clip envelopes and automation

| Capability | Status | Evidence |
|---|---|---|
| Any envelope or automation call | — | "**Not supported yet:** automation envelopes, locators, and the loop brace", `md/docs/live-api/arrangement.md:23`; planned as ability 6, `md/plans/abilities.md:28` |
| Reaching the envelope API by path without new code | C, unloaded | `inspect` / `call_method`, `commands.py:586-653`, `server.py:393-416` |

### 3.5 Grooves and swing

| Capability | Status | Evidence |
|---|---|---|
| Grooves, the groove pool, clip groove, song swing | — | No occurrence in code, API notes or reports. The analysis side says swing is not handled, `md/docs/audio-analysis.md:96` |
| Swing baked into note times | V in the sense that arbitrary float times are accepted; precision is the open item of §3.2 | `commands.py:140` |

### 3.6 Tempo and time signature

| Capability | Status | Code | Evidence |
|---|---|---|---|
| Set and read the song tempo | V | `commands.py:51-53`, `:45` | 124.0 and 122.0, `md/tested/2026-11-01-claudebridge.md:16`, `:25`; 85 in a build, `md/tested/2026-11-01-arrangement-xo.md:21` |
| Tempo changes along the timeline, tempo automation | — | — | The tools assume one tempo, `md/docs/audio-analysis.md:96` |
| An unwarped audio clip's length in beats changes with tempo | V | — | `md/docs/live-api/arrangement.md:20` |
| Time signature | — ; 4/4 is assumed throughout | bar → beat is `(bar − 1) × 4`, `server.py:137-138`, `:261`, `:357`; `beats = bars × 4`, `:211`, `:267`, `:291` | "Time signature changes aren't handled; the bridge assumes 4/4", `md/docs/live-api/arrangement.md:11` |
| Transport: start, stop, loop switch, playhead | V inside `resample` only | `commands.py:433-439` | `md/tested/2026-11-02-1056-install.md` findings; `md/tested/2026-11-02-1329-install.md:33-35` |

### 3.7 Devices and parameters

| Capability | Status | Code | Evidence |
|---|---|---|---|
| Load a Live device or plug-in by exact name | V | `commands.py:90-117` | `md/tested/2026-11-01-claudebridge.md:18`; `md/tested/2026-11-01-arrangement-xo.md:15`; names that worked, `md/docs/live-api/devices-and-browser.md:16` |
| List parameters with value, range, display text and options | V | `commands.py:264-274` | `md/tested/2026-11-01-device-params.md:15` |
| Set by raw value, by option name, by display string | V | `commands.py:325-353` | `md/tested/2026-11-01-device-params.md:16-18`; exact landing, `md/tested/2026-11-01-2025-install.md:27-30`, `:43`; infinite targets, `md/tested/2026-11-01-2106-install.md:28-29` |
| Parameters set as part of `build_arrangement` | V | `server.py:107-108` | `md/tested/2026-11-02-1329-install.md:29` |
| Parameters set as part of `build_song` | C | same | "Not tested yet", `md/tested/2026-11-02-1329-install.md:44` |
| Track volume and pan | V; values return as float32 | `commands.py:355-362` | `md/tested/2026-11-01-claudebridge.md:22` |
| Load a sample into Simpler | V (needs Live 12.4+) | `commands.py:119-125` | `md/tested/2026-11-01-claudebridge.md:19`; `md/docs/live-api/devices-and-browser.md:28` |
| Devices inside racks; plug-in parameters before "Configure"; Wavetable's table; master and return tracks | not reachable | — | `md/docs/live-api/devices-and-browser.md:24`; `md/docs/live-api/parameters.md:17`, `:54`; `md/plans/abilities.md:26`, `:34-35` |
| Drum Rack loads empty, so notes sent to it are silent | V | — | `md/tested/2026-11-01-claudebridge.md:18`; `md/docs/live-api/devices-and-browser.md:23` |

### 3.8 Naming

| Capability | Status | Code | Evidence |
|---|---|---|---|
| Name a new track | V | `commands.py:70` | `md/tested/2026-11-01-claudebridge.md:17` |
| Name a Session clip | V | `commands.py:134` | "clip named "Kick"", `md/tested/2026-11-01-claudebridge.md:20`; `md/tested/2026-11-01-2203-install.md:29` |
| Name an Arrangement clip; read names back | V | `commands.py:173`, `:41` | "Drop 1 drums" read back, `md/tested/2026-11-01-2106-install.md:26` |
| Name scenes | C | `commands.py:55-61` | untested, as §3.1 |
| Rename an existing track or clip | C, unloaded (`set_property`) | `server.py:402-409` | — |
| Live renames things itself: a loaded sample renames its Simpler and track; an added audio clip renames its track | V | — | `md/docs/live-api/devices-and-browser.md:21-22` |

### 3.9 Runtime facts a builder inherits

| Fact | Status | Evidence |
|---|---|---|
| About 0.6 s per round trip whatever the command; `batch` carries many commands in one | V | `md/tested/2026-11-01-device-params.md:25`; `md/docs/live-api/runtime.md:19-20` |
| Device loads finish asynchronously; the server retries | V | `md/docs/live-api/devices-and-browser.md:17`; `server.py:47-56` |
| Live may arm a MIDI track when it is selected | V | `md/tested/2026-11-02-1056-install.md` findings |

## 4. Cross-check against public documentation

None of this is evidence about the bridge. It shows what the API is documented to offer, and so which gaps are the bridge's and which may be Live's.

| Topic | What the documentation says | Source | Bearing |
|---|---|---|---|
| Note fields | A note dictionary has `pitch`, `start_time`, `duration`, and optional `velocity` (default 100), `mute`, `probability` (default 1.0), `velocity_deviation` (−127 to 127, default 0), `release_velocity` (default 64). Times are beats of absolute clip time. Added in Live 11.0. | [LOM Clip](https://docs.cycling74.com/apiref/lom/clip/) | The three extra fields exist; the bridge leaves them at defaults on write and drops them on read. |
| Python constructor | `MidiNoteSpecification(pitch, start_time, duration, velocity=100.0, mute=False, probability=1.0, velocity_deviation=0.0, release_velocity=64.0)`; `add_new_notes` returns the new notes' IDs; a `MidiNote` has a read-only `note_id` described as "unique within the originating clip of the note". | [unofficial Python listing](https://photonicvelocity.github.io/LiveAPI/tracks/Clip/) | The Python side should take the extra fields as keyword arguments. Untested here. |
| Reading | `get_notes_extended` returns notes whose **start** lies in the range; `get_all_notes_extended` (Live 11.1) returns every note "regardless of the start/end markers or loop region" (paraphrase). | LOM Clip | Agrees with the split-clip finding: the content is the whole content. Notes starting before time 0 need `get_all_notes_extended` or a negative `from_time`. |
| Editing in place | `apply_note_modifications` takes notes as returned by `get_notes_extended` and matches them by ID. | LOM Clip | The route to a round trip that changes nothing it does not mean to. |
| Clip envelopes (LOM) | `clear_envelope(device_parameter)`, `clear_all_envelopes`, and `has_envelopes` are listed; no function that creates or reads an envelope appears on the page. | LOM Clip | Max for Live cannot write envelopes through the documented LOM; a forum post says the same: there has "never been supported LOM api for creating clip envelopes". [Forum](https://cycling74.com/ja/forums/m4l-midi-generators-and-note-expression-spec) |
| Clip envelopes (Python) | `automation_envelope(device_parameter)`, `create_automation_envelope(device_parameter)` and an `automation_envelopes` list exist. `automation_envelope` "Returns None for Arrangement clips" and for parameters of another track. The `Envelope` class's own methods are not on the page read. | unofficial Python listing | A Remote Script can probably write Session clip automation. Arrangement automation is not reachable this way. |
| Where automation lives | In the Arrangement, clips have only modulation envelopes, and "automation envelopes reside on the track's automation lane" (paraphrase of the manual). | [Ableton manual, clip envelopes](https://www.ableton.com/fr/manual/clip-envelopes) | Architecture §2.3's "Automation becomes clip envelopes" holds for Session clips only. |
| Grooves | `Clip.groove` is get/set since Live 11.0; `Song.groove_pool.grooves` lists the pool; a `Groove` has `base`, `name`, `quantization_amount`, `random_amount`, `timing_amount`, `velocity_amount`; `Song.groove_amount` is global. No function that creates a groove or loads one from a file appears. | [LOM, Live 12.1](https://docs.cycling74.com/legacy/max8/vignettes/live_object_model) | A clip can be pointed at a groove already in the pool and its amounts set. A groove's timing template itself is not exposed, so the mapping from a swing fraction cannot be stated as an error bound from documentation. |
| Song swing | `Song.swing_amount` (0–1) affects recording quantization and direct calls to `Clip.quantize`, not playback. | LOM, Live 12.1 | Not a playback swing; not a target for the score's swing. |
| Tempo | `Song.tempo` is 20–999 BPM and "may be automated". | LOM, Live 12.1 | Tempo changes exist in Live as automation of a song parameter, which runs into the Arrangement-automation gap. |
| Time signature | `Song.signature_numerator`/`denominator` and the same pair on `Clip` are get/set; scenes carry their own tempo and time signature; Arrangement signature changes are not described. | LOM, Live 12.1; unofficial Python listing | A single non-4/4 signature is probably settable. The bridge's bar arithmetic would still be wrong. |

## 5. What the Event IR brings

`bc`'s events are the IR's base (targets D1). One line from `goldens/events/dilla.events.jsonl`:

`{"gain":0.8,"grid":"0/1","hum_ms":0.0,"kind":"pluck","lane_ms":0.0,"pan":0.0,"performed_s":0.0,"pitch":"e1","step":0,"swing_ms":0.0,"vel":100,"voice":"bass"}`

| Field | Meaning | Cite |
|---|---|---|
| `grid` | exact rational beat position | `beatcode/SPEC.md:72-74` |
| `performed_s` | seconds, `max(0, grid×spb + swing + lane + humanize)`, rounded to 6 decimals; "The rounded values are the event." | `beatcode/SPEC.md:182`, `:187-190` |
| `swing_ms`, `lane_ms`, `hum_ms` | the three offsets, rounded to 3 decimals | `beatcode/SPEC.md:179-181` |
| `vel` | integer | golden line above |
| `pitch` | a note name, present only when the voice has a pitch lane | `beatcode/SPEC.md:183` |
| `kind` | a sample name, or `"pluck"` | `beatcode/SPEC.md:715-716` |
| `gain`, `pan` | per voice, verbatim | `beatcode/SPEC.md:184-185` |

There is no duration, no MIDI note number for sample voices, and time is in seconds. The plan adds automation points, a per-voice target namespace, and a header (score, seed, sample rate, definition versions).

## 6. Gaps the Event IR would hit

Each gap names the plan step it blocks and the test that closes it. "Test" means a call sequence against a throwaway Set whose calls and results go in an `md/tested/` report, as ableton-claude's rules require.

### 6.1 Notes (step 4)

| # | Gap | Why it matters | Closing test |
|---|---|---|---|
| G1 | **Time precision is unmeasured.** Nothing shows whether Live stores a note's `start_time` as given, rounds it to a tick, or narrows it to float32. The read path also rounds to 4 decimals (`commands.py:240`). | "Swing baked into times" is to be declared `exact` (architecture §2.3, D5). At 85 BPM, 1e-4 beat is about 70 µs, coarser than `bc`'s 1 µs `performed_s`. | Add an unrounded read (a `precise=True` flag, or `raw` returning full floats). Write notes at 1/3, 2/3, 1/7, 1/1024, 1e-6, 0.1+0.2, and the same offsets added to beat 4096. Read back and compare as 64-bit patterns. Report the smallest step Live keeps and whether it depends on position. |
| G2 | **No duration in `bc` events.** Live needs one. | The IR must add a duration (or a per-voice default in the `ableton` namespace), or the builder invents one. | IR design, then: write durations 0, 1e-6, 1/960, 0.25, and longer than the clip. Record which Live accepts, alters or rejects. |
| G3 | **Seconds against beats.** `performed_s` is seconds; Live takes beats. Converting needs the tempo and a float multiply, after `bc` has already rounded. | Two roundings stack, and the result depends on tempo. | Design: carry the exact `grid` rational and the three offsets in the IR and compute beats once, in the builder, by a stated formula. Then G1's test covers it. |
| G4 | **Negative and early times.** Humanize and lane offsets can pull a note before its section's start; `bc` clamps only at absolute zero (`SPEC.md:182`). In Live a note before the clip's start is outside the clip. | First notes of a section may be lost or need to move into the previous clip. | Write notes at −0.01 and −1 in an Arrangement clip and a Session clip; read with `get_all_notes_extended`; play and resample to see whether they sound. Fix the rule (clamp, or widen the clip) in the IR. |
| G5 | **Same-pitch collisions.** Two events on one pitch that overlap or coincide (retriggers, flams). What `add_new_notes` does with them is unrecorded. | Live's piano roll does not normally hold overlapping notes of one pitch; silent trimming or deletion would break "exact". | Write pairs: identical start; overlapping; abutting exactly; abutting after a 1/3-beat sum. Read back counts, starts and durations. |
| G6 | **Velocity domain.** The IR's `vel` is an integer today; Live's is a float 0–127 with defaults. Zero, fractions and out-of-range values are untested. | Capability declaration needs the accepted domain. | Write velocities 0, 0.5, 1, 63.5, 127, 128, −1; record error text or stored value. |
| G7 | **Note extras are dropped.** `probability`, `velocity_deviation`, `release_velocity` are neither sent nor read. | Step 5 and D7: a round trip must lose nothing; a note the operator gave 50% probability in Live would come back at 100%. | Extend `_add_notes` and `get_notes` to carry the three fields in an `ableton` block per note. Write non-default values, read back, compare. Confirms the keyword arguments of §4 on the running Live. |
| G8 | **Pitch for sample voices.** A `kick` event has no pitch. The MIDI note is target data. | Without a map the builder cannot place drum hits; Drum Rack loads empty (§3.7). | Design only: `ableton.note` per voice in Layer D. The existing XO note map (`md/plans/bad-rebuild.md`) is the precedent. |
| G9 | **Scale.** Largest tested write is 52 notes in a report. A score is thousands. | One `add_new_notes` call per clip, in one `batch`, is the plan; its limits are unknown. | Write 10,000 notes into one clip in one call; time it; read back the count. |

### 6.2 Clips, sections and structure (step 4)

| # | Gap | Why it matters | Closing test |
|---|---|---|---|
| G10 | **Overlap deletes whole clips.** A new Arrangement clip removes every clip it touches (`commands.py:160-164`). | Rebuilding one section is safe only if section boundaries are exact; a section that starts a hair inside its neighbour deletes it. Float beat positions make "a hair" possible. | Create adjacent clips at boundaries computed two ways (integers; sums of thirds). Confirm neither deletes the other. Decide that section boundaries are integers of a fixed grid. |
| G11 | **4/4 is built in.** Every bar-to-beat conversion multiplies by 4 (`server.py:137-138`, `:211`, `:261`, `:267`, `:291`, `:357`), and `tile` truncates loop lengths to whole beats (`server.py:82-88`). | A score in 3/4 or with a 7-step lane would be placed wrongly by the existing tools. | The IR builder works in beats only and never calls the bar helpers. Separately: set `song.signature_numerator` to 3 through `set_property`, build, and check Live's bar lines against the IR's sections. |
| G12 | **One tempo.** Only `song.tempo` as a single value is verified. | A score with a tempo change has no target. | Declare tempo changes `unsupported`. If wanted later, it is an instance of G15. |
| G13 | **Session or Arrangement** (the targets plan's open choice). Both creation paths are verified; scene naming for Session is not. | Arrangement fits sections; Session is where clip automation is reachable (§4). | Run `ensure_scenes` and `build_song` once and report, so that both paths stand on equal evidence. |
| G14 | **Where the IR header lives in a Set.** Clip and track names are the only verified free-text fields, and Live renames tracks on its own (§3.8). | Step 5 needs the score name, seed and versions back, and needs voice ↔ track identity to survive. | Write names of 200 characters with non-ASCII text and JSON punctuation to a track and a clip; read back. Then load a sample on that track and confirm what the rename does. Prefer a sidecar file keyed by clip names over packing data into names. |

### 6.3 Automation and grooves (steps 1 and 4)

| # | Gap | Why it matters | Closing test |
|---|---|---|---|
| G15 | **No automation path exists**, and the documented one stops at Session clips. | The IR's automation points have nowhere to go in the Arrangement. "Approximate" needs a stated error; there is none. | With the reloadable bridge loaded: `inspect` a Session clip and an Arrangement clip for `automation_envelope`, `create_automation_envelope`; on the Session clip create an envelope for track volume, `inspect` the returned object's methods, insert points, read values back at chosen times, and resample to measure the audible ramp. On the Arrangement clip record what the call returns. Then `inspect` the track and the parameter for any Arrangement-lane access. |
| G16 | **Envelope semantics.** Even where envelopes can be written: breakpoint or step, interpolation shape, time resolution, and value units (raw parameter values, per `md/docs/live-api/parameters.md:21`). | The IR must say whether a point is a step or a ramp end, and in which unit. | Part of G15's test: write a two-point ramp and a step, sample the parameter's value through playback or `value_at_time` if it exists, compare with linear interpolation. |
| G17 | **Grooves are untouched**, and their timing templates are not exposed in the documented API. | The architecture offers "mapped to a Live groove (approximate, declared)". Without a measured mapping from swing fraction to a groove's effect there is no error to declare. | Declare `unsupported`. If pursued: assign a pool groove to a clip via `set_property`, set `timing_amount`, resample, detect onsets, and compare with the baked-times render of the same clip. That gives a measured error per groove, which is the only honest basis for `approximate`. |

### 6.4 The round trip (step 5)

| # | Gap | Why it matters | Closing test |
|---|---|---|---|
| G18 | **The split-clip filter has never run in Live** on a clip where it changes the answer. | Step 5 reads Sets the operator has edited; splitting is ordinary editing. Without the filter, notes are counted twice (224 in each half, §3.3). | The test the reports already carry forward: the split drum clip should give 221 notes with no duplicates by default and the full content per half with `raw=True` (`md/tested/2026-11-01-2203-install.md:49`). Add a trimmed clip and a clip looped shorter than its length (`:50`). Clip editing (ability 5) lets the agent set these up itself. |
| G19 | **Loop order is assumed.** | An IR reader that unrolls loops wrongly invents or drops notes. | Covered by G18's looped case, checked against a resample of the clip. |
| G20 | **The read is lossy by construction:** 4-decimal rounding, durations cut at the window, mute read but never written, nothing before clip time 0 (`commands.py:232-241`). | "Live → IR → Live changes nothing it declared exact" cannot pass through a 4-decimal read. | Code change (full-precision read, `mute` and the extras on write), then a property test: build a clip from random notes, read, rebuild in a second clip, read, and require the two reads to be equal bit for bit. |
| G21 | **Rebuild is delete-and-recreate.** Writing a clip removes the old one (`commands.py:131-133`, `:171`), with whatever it carried that the IR does not model: envelopes, groove, colour, loop settings, note IDs. | D7: data a target cannot translate is carried through. Here it is destroyed. | Either write through `apply_note_modifications` and `remove_notes_extended` on the existing clip, or read and re-apply the clip's properties. Test: give a clip an envelope and a groove by hand, round-trip it, and confirm both remain. |
| G22 | **Hidden notes.** A split clip's hidden content is real data in the Set. | Reading only what plays and writing that back deletes the hidden notes: a change the IR did not declare. | Decide and state: the `ableton` namespace carries `raw` content and markers, or the capability declaration says hidden content is dropped. Test follows G18. |

### 6.5 Evidence base

| # | Gap | Closing test |
|---|---|---|
| G23 | **The code in the repository has not been loaded.** Everything above marked V was on the earlier single-file bridge. | The pending install and its report (`next-agents.md:37`), then re-run §3.1–3.3's calls once on the split bridge. |
| G24 | **Live is a moving beta.** Every restart may change the build (`md/docs/live-api/runtime.md:39`). | The capability declaration records the Live build it was tested on, read from `Log.txt`, and the builder reports the running build with each run. |
| G25 | **The API notes cite offline tests that the test file no longer has** (§2). | Add offline tests for `_windows` (the hand-decoded 221-note case is already described) so the model and the notes agree. |

## 7. A first capability declaration, from the evidence as it stands

For targets step 4 and D2. "Exact" is used only where a report supports it and the unmeasured part is named.

| Core feature | Declare | Basis |
|---|---|---|
| A voice becomes a MIDI track with a name | exact | §3.1, §3.8 |
| A section becomes an Arrangement clip at integer beats | exact | §3.1; G10 for non-integer boundaries |
| Note pitch (0–127), on/off | exact | §3.2 |
| Note start and length in beats | **approximate until G1 is run**; error bound unknown, at most the read path's 5e-5 beat if Live stores more | §3.2 |
| Velocity, integer 1–127 | exact | §3.2 |
| Velocity outside that | unsupported until G6 | — |
| Swing, baked into times | same status as note start | architecture D5 |
| Swing as a Live groove | unsupported | G17 |
| Automation | unsupported | G15 |
| Song tempo, one value | exact | §3.6 |
| Tempo changes; time signature other than 4/4 | unsupported | §3.6 |
| Voice gain and pan → track volume and pan | approximate: values narrow to float32, and the volume curve is not calibrated (`server.py:324` says only "0.85 = 0 dB") | §3.7 |
| Devices and parameters (`ableton` namespace) | exact to Live's displayed rounding, for the device kinds tested | §3.7 |
| Reading back: unsplit, unlooped clips | approximate (4-decimal rounding) | §3.3 |
| Reading back: split, trimmed, looped clips | unsupported until G18 | §3.3 |
| Note probability, velocity deviation, release velocity | unsupported; dropped | G7 |

## 8. Recommendations

1. **Run G1 first.** It decides whether the Ableton target can claim `exact` for swing at all, which is the claim architecture D5 leans on. It needs one small code change (an unrounded read) and one short session.
2. **Run G18 with it.** The test is already specified in ableton-claude's own reports and has been carried forward through four of them; step 5 cannot start without it.
3. **Draft the Event IR (step 1) with these in it from the start:** an explicit duration per note; beats as an exact rational plus itemised offsets, with seconds derived, not stored as the primary time; a per-voice `ableton` block holding the MIDI note for sample voices; a per-note `ableton` block for probability, velocity deviation, release velocity and mute; automation points that say step or ramp and name their unit.
4. **Declare automation and grooves `unsupported` in the first Ableton capability declaration**, not `approximate` as targets step 4 allows. `Approximate` requires a stated error (targets D2), and none can be stated before G15 and G17 are run.
5. **Correct architecture §2.3 when it is next edited:** "Automation becomes clip envelopes" should read as Session-only, with Arrangement automation recorded as unreachable through the documented API until G15 shows otherwise. This also bears on the targets plan's Session-or-Arrangement choice: sections fit the Arrangement, automation fits Session.
6. **Build the round trip on editing, not replacing** (G21): `apply_note_modifications` and `remove_notes_extended` on the existing clip, so that whatever the IR does not model stays in the Set. That is what D7's "carried through" needs in a target whose state lives outside the IR.
7. **Have the IR builder speak beats only** and bypass `build_arrangement`'s bar and step helpers, which assume 4/4 and whole-beat loops (G11). One `arrange_clip` per section inside one `batch` per track keeps the 0.6 s round-trip cost per track.
8. **Record the Live build in every capability declaration and every build run** (G24), and treat a new build as a reason to re-run G1 and G18, as `md/docs/live-api.md:14` already asks for the API notes.
9. **Keep the order of ableton-claude's own plan.** Loading the reloadable bridge (G23) comes before all of the above, because `inspect`, `set_property` and `call_method` are how G15 and G17 are explored without writing code first.
