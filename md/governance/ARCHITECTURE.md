# beatcode: architecture

> Status: draft v2 · 2026-11-28 · the target, not what is built; gated by the operator adopting it ([next.md](../../next.md)) and by each statement being accepted ([POLICY](POLICY.md) P1) · corrected by the research spikes, whose analyses are in [direction](https://github.com/markreveley/direction/blob/main/MANIFEST.md#beatcode-lean)

**Advisory, not adopted.** This file records a direction. It specifies
nothing and accepts nothing. Where it names a unit, the unit is a
candidate in the [core-units](../plans/2026-11-27-core-units/core-units.md)
plan until the operator accepts its statements. Where it touches
[POLICY](POLICY.md), POLICY wins. Its decisions (D1–D10) are proposed,
and the work that would test them is in [plans/](../plans/), listed in
order in [next.md](../../next.md).

## 1. Thesis

beatcode is one plain-text score language with many outputs. The score's
meaning is defined bottom-up in Lean, on the model of computation in
Wakefield and Taylor's *Generating Sound & Organizing Time*: a sample
frame, an explicit memory operator, and the ramp. Time (tempo,
subdivision, swing, polymeter) and sound (pitch, envelopes) are
definitions built from those pieces, with theorems about how they
behave. The score data sits above that: which notes, which voices, which
sections. Each output is a back end that reads a shared intermediate form
and declares what it supports. What can be proved is proved; what touches
the world outside (a DAW, a browser, an ear) is tested, and each claim
says which it is.

**Why this repository.** The Rust implementation,
[beatcode](https://github.com/markreveley/beatcode), grew by adding
features, and its design began to drift faster than it could be checked.
This repository exists to rebuild from first principles, defining each
piece before anything uses it. The book gives that rebuild an order.

## 2. Parts

### 2.1 The repositories

| Repository | Language | What it is now | Role in this architecture |
|---|---|---|---|
| this one | Lean (no code yet) | One sentence is proposed, for the sample frame, and nothing is accepted. The [core-units](../plans/2026-11-27-core-units/core-units.md) plan lists candidate units in the book's order. | The provable core (§2.2 Layers A and B). |
| [beatcode](https://github.com/markreveley/beatcode) | Rust | `bc`: an offline, deterministic compiler from `.bc` scores to an event list (JSONL) and a WAV, with byte-identical output backed by golden vectors from an earlier Elixir oracle. Swing, time lanes and humanize are offsets applied to an exact-rational grid. | The fast engine and the terminal/WAV target. Its spec and goldens remain that target's contract. |
| the book's pages (a private repository, named in `LOCAL.md`) | — | The book reference: Chapter 1, printed pages 2–18 (see [references](../docs/references.md)). | The reference that [POLICY](POLICY.md) P18 to P22 are about. |
| [ableton-claude](https://github.com/markreveley/ableton-claude) | Python | A Remote Script bridge into Ableton Live, an MCP server in front of it, and audio-analysis tools that extract tempo, key, stems and MIDI from recordings. | The Ableton target (§2.3), and the first half of the reverse direction (§3.3). |

`beatcode-lean-2` is empty and is not used: the operator decided that
the core is built here.

### 2.2 The layers

**Layer A: the core (Lean, proved).** These are the unit candidates in
the [core-units](../plans/2026-11-27-core-units/core-units.md) plan, in
the book's order. Each unit's statements are accepted on their own.

| Candidate | Meaning in one line |
|---|---|
| sample frame | one discrete update of the signal-processing system (proposed) |
| signal | one number per sample frame; every operator updates once per frame |
| history | the input value becomes the output one frame later, from a stated initial value |
| wrap, fold, clip | the output always lies within stated bounds |
| phasor | a ramp from 0 toward 1, advancing by frequency ÷ sample rate, always in range. The book builds it from history, + and wrap (p. 13). Whether frame 0 outputs 0 or the first increment is a named choice: gen~'s exported code and Faust's `~` both output after incrementing ([gen-rnbo-reference](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-gen-rnbo-reference/gen-rnbo-reference.md) §5.3) |
| delay, accum | a delay of n frames equals n histories; accum of a constant 1 equals elapsed frames |
| cycle, mtof | a sine read by table interpolation; MIDI note number to frequency |

"Primitive" here means a definition that nothing else in the system is
built beneath. It does not mean an assumption. The aim is zero new
axioms: everything is a definition with theorems, and the only things
believed without a check are Lean's own logic and the trusted list in
[POLICY](POLICY.md) P9 (level 0). Every axiom is a belief, not a check.

**Layer B: musical meaning, derived (Lean, proved where possible).** The
book's central claim makes this layer possible. In a
[Cycling '74 interview](https://cycling74.com/articles/generating-sound-and-organizing-time-an-interview-with-graham-wakefield-and-gregory-taylor-1),
Gregory Taylor describes treating cyclical time with ramp functions
instead of individual triggers. He lists sample-accurate rhythm, modular
patterns, swing, divisions, ratchets, polymeter, phasing and beat
chopping as built from a ramp. Graham Wakefield describes much of
synthesis as reuses of a few common circuits, such as crossfaders and
unit shapers. The book's Chapter 1 states the same direction inside
the reference boundary: it calls ramps a universal primitive of
repeating change (p. 6) and recommends ramps over periodic triggers for
timing (p. 9). It defers the constructions to Chapter 2. So timing is
not a system above the signal processing: it is signal processing.

Candidate definitions, built from Layer A plus operators Chapter 1
introduces that are not yet candidates in the core-units plan: scale, delta and
change, latch, mix and switch, noise, comparisons, and data with peek
([book-grounding](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-book-grounding/book-grounding.md) §2).
No row is fully grounded in the pages held. Swing, polymeter,
subdivision and automation have no grounding there at all, so until the
reference boundary includes later chapters they are beatcode's own
definitions, recorded as such under [POLICY](POLICY.md) P21:

| Term | Candidate definition |
|---|---|
| beat ramp, bar ramp (tempo) | a beat phasor at (bpm ÷ 60) ÷ sample rate per frame; a bar phasor at that ÷ beats per bar |
| trigger | a one-frame impulse at the frame where a ramp wraps, detected as a drop from the previous frame (needs history; beatcode's choice of test, which fails for falling ramps) |
| gate | a held logic signal, 1 while a condition holds (the book separates the two, p. 8) |
| subdivision | wrap(k × parent ramp): k sub-ramps per parent cycle |
| polymeter | independent ramps whose periods are different multiples of the step: beatcode's "each lane cycles at its own length", restated as signals |
| swing | a unit shaper on a ramp spanning a pair of steps. The first half of the output is stretched over input [0, s), the second compressed into [s, 1), so the second step starts at fraction s of the pair. s = 0.5 is straight; s = 0.58 is beatcode's `swing 58%` |
| envelope, attack | a ramp started by a trigger, rising from a start level to a peak over a stated time, through a shaping function (linear, exponential, …); attack is the rising segment |
| nominal pitch | a phasor whose increment per frame is frequency ÷ sample rate; mtof gives 440 × 2^((n − 69) ÷ 12) |
| automation | a breakpoint function of a ramp: a parameter's value as a function of position in a section |
| humanize, chance | a deterministic noise source keyed by seed and position, like beatcode's keyed PRNG, sampled at each trigger |
| velocity, probability | per-step values read from a lane at the trigger frame |

Attack is one thing in this layer: a shaped, triggered ramp. A synth and
a sampler each map it to their nearest control. That mapping is a
Layer D concern. It may be lossy, and the target says so.

**Layer C: the score (data).** What remains above Layer B is naming:
which voices exist, which notes and velocities each lane holds, which
sound each voice uses, how sections follow one another. This is
beatcode's text format. Layers A and B give it meaning.

**Layer D: target extensions (per target, outside the core).** Each
target has concerns the core never models: Live's devices and racks, a
browser's audio graph, a gen~ patch's parameters. They live in namespaced
sections, such as an `ableton` block on a voice, and are what a GUI or a
preferences file edits. See D7.

**Layer E: the tested shell (outside Lean).** Anything whose truth
depends on the world: perceived pitch, timbre, groove feel, whether a
target behaves like its Layer D model, and the accuracy of analysis in
the reverse direction. A model of perceived pitch can be defined in Lean;
whether it matches human hearing is checked by listening.

### 2.3 The targets

| Target | Consumes | Notes |
|---|---|---|
| terminal / WAV (`bc`) | Signal IR or its own pipeline | Exists. Its observable behaviour is fixed by its spec and goldens. Its internals may come to be checked against, or generated from, Layer A and B definitions. |
| Web Audio | Signal IR | Custom code runs in an `AudioWorkletProcessor`, whose `process()` is called once per render quantum, currently 128 frames ([MDN](https://developer.mozilla.org/en-US/docs/Web/API/AudioWorkletProcessor/process)). Inside it, code steps one frame at a time, so the per-frame model holds there as it does in gen~ within Max's signal vectors. Worklet samples are 32-bit floats, and a 32-bit accumulating ramp drifts by hundreds of frames over a minute, so clocks stay in 64-bit or come from an integer frame count ([faust-printer](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-faust-printer/faust-printer.md) §6.1). Routes: a WASM build of `bc`, Faust's WebAssembly output, or an RNBO web export. |
| Max (gen~, RNBO) | Signal IR | The closest target to the core, which is modelled on it. The natural place for fidelity comparisons under [POLICY](POLICY.md) P18 to P22. |
| Ableton Live | Event IR | Live makes its own sound, so this target gets events, not signals. ableton-claude's bridge creates MIDI clips and adds notes as `Live.Clip.MidiNoteSpecification(pitch, start_time, duration, velocity, mute)` through `clip.add_new_notes`, with times in beats from the clip's start (its `md/docs/live-api/arrangement.md`). Swing is either baked into note times (exact only once note-time precision in Live is measured) or mapped to a Live groove (not exposed through the API, so `unsupported` for now). Automation becomes clip envelopes for Session clips only; Arrangement automation lives on track lanes and has no verified API path. The bridge code now in ableton-claude has not yet been loaded in Live ([live-event-model](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-live-event-model/live-event-model.md)). Devices and mixer state are `ableton` Layer D data. Sample-level DSP in Live would need a Max for Live or RNBO device; that's a later option. |
| MIDI file / MIDI out | Event IR | Exact beat times rounded to the file's tick resolution: a declared approximation. |

## 3. Flow

### 3.1 Two intermediate forms

```
                       score.bc  (text)
                          │ parse
                          ▼
                Score  (voices, lanes, sections)            Layer C
                          │ elaborate: lanes, clocks and envelopes
                          │ become patches built from units
                          ▼
   ┌────────────── Signal IR: a loop-free patch graph ──────────────┐
   │  evaluated once per sample frame; memory only through history  │  Layers A, B
   └───────┬──────────────────────────────┬─────────────────────────┘
           │                              │ discretize: each ramp wrap
           │                              │ becomes an event at an exact time
           ▼                              ▼
   sample-level targets            Event IR: notes, triggers, automation
   ├─ bc renderer (Rust)           ├─ Ableton Live (ableton-claude)
   ├─ Web Audio (AudioWorklet)     ├─ MIDI file / MIDI out
   ├─ Max gen~ / RNBO              └─ bc's JSONL event output
   └─ Faust → C++, Rust, WASM, …
                                                            Layer D per target
   reverse:  audio ──analysis (ableton-claude)──▶ Event IR ──▶ score.bc
```

The Signal IR is a patch as data, loop-free except through history. It
is the patch-as-data candidate in the
[core-units](../plans/2026-11-27-core-units/core-units.md) plan.

### 3.2 Discretization

Event targets need to know *when* things happen. The book's model says
*what value* a ramp has at every frame. Discretization connects them: a
function from a ramp to the times at which it wraps. It is small,
deterministic and provable, so it belongs in the core, and every event
target inherits one proved account of time (D3).

### 3.3 Across languages

The core is Lean, the engine is Rust and the Ableton target is Python.
The intermediate forms cross those boundaries as data (JSON; beatcode
already emits JSONL events), so no target links against the compiler.

The reverse direction runs ableton-claude's analysis tools (tempo grid
fit, stem separation, transcription to MIDI) into the Event IR, then
prints a score. It is evidence all the way down. ableton-claude's own
records treat verifying an analysis as a human act, and say how far each
measurement can be trusted.

## 4. Boundaries and invariants

### 4.1 Proof and evidence

**Proof** covers every input by logic. A phasor proved to stay in [0, 1)
does so for every frequency and sample rate. **Evidence** is agreement on
the cases tried, which can't rule out a case that wasn't tried. This
repository's evidence levels (0 trusted through 4 proved, [POLICY](POLICY.md) P7)
and its rules on references already draw the line. This architecture uses
them and adds no scale of its own.

| Claim | Best possible level |
|---|---|
| a Layer A or B definition has a stated property | 4 |
| discretization gives the onset times the definition implies | 4 |
| `bc` computes what the Lean definition says | 3 by differential testing; 4 only if the Rust is generated from or verified against the Lean (D8) |
| gen~, Faust output or Live behaves like its Layer D model | 3 at most ([POLICY](POLICY.md) P19) |
| it sounds right | a human judgment |

This is the verified-core, tested-shell pattern. Even CompCert, the
formally verified C compiler, keeps a trusted base it does not prove:
the proof assistant, code extraction, and the link from its formal model
to real hardware ([Monniaux & Boulmé](https://arxiv.org/abs/2201.10280)).
beatcode would be in the same position, with the line written down.

For Ableton, a translation can be proved correct against a written model
of how Live treats clips and notes. Whether Live matches the model is
evidence, gathered as ableton-claude already gathers it: one tested
report per bridge load, plus a document of Live API behaviour as
verified.

### 4.2 Numbers

- **Time is exact.** Beat positions, step indices and frame counts are
  integers or rationals, as [POLICY](POLICY.md) P11 requires and as
  `bc`'s grid already is. Exact arithmetic is fully
  provable. Conversion to a float happens once, at the edge, and is
  stated.
- **Signals are floats.** Lean 4.33.0 gave `Float` a logical model,
  validated against the native implementation on Berkeley TestFloat
  cases ([release notes](https://lean-lang.org/doc/reference/latest/releases/v4.33.0/)).
  The pinned toolchain carries it. It models the arithmetic,
  square root, comparison, classification, bit casts and conversions to
  and from integers. `Float.floor`, `ceil`, `round` and every
  transcendental are opaque on 4.34.1 and on every release through
  4.37.0-rc1 ([lean-float-model](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-lean-float-model/lean-float-model.md)).
  Floor can be built from modeled operations (truncation to `Int64` and
  back), and wrap must state its upper bound with care, because the usual
  definition can return `hi` exactly. [POLICY](POLICY.md) P13 forbids
  the platform math library. Bit-exact claims about float definitions are
  therefore provable in principle, which matters because `bc` promises
  byte-identical output. Closeness to a real-number function needs a
  stated error measure and bound: the cycle/mtof candidate is the first.
- **Libraries.** Proved float libraries exist, for example FloatLib
  ([release](https://github.com/lean-dojo/FloatLib/releases/tag/v4.1.0)),
  which needs Lean 4.36.0, and FloatSpec, near the pin but unreleased.
  Adopting one is a decision under [POLICY](POLICY.md) P15 to P17, and
  is open. No unit before cycle/mtof needs one
  ([float-libraries](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-float-libraries/float-libraries.md)). Later Lean releases extend the model
  (4.35.0 adds fused multiply-add,
  [release notes](https://lean-lang.org/doc/reference/latest/releases/v4.35.0/)).
  A toolchain upgrade is a recorded event, never a silent bump.

### 4.3 Invariants the design keeps

1. **Determinism.** Same score, seed and sample rate give the same output
   bits on every machine. Randomness is keyed noise, never a clock or the
   platform.
2. **Loop-free per frame.** Within a frame the patch is acyclic; a value
   reaches the next frame only through history or delay.
3. **Sample rate is a parameter.** Definitions take it as an input. A
   theorem about timing should hold for every sample rate, and
   rate-dependence is stated where it exists.
4. **The core knows no target.** Nothing in Layers A–C names a DAW, a
   browser or a device.
5. **No silent loss.** A target declares what it drops or approximates
   (D7).
6. **External material grounds, never governs** ([POLICY](POLICY.md) P18).

## 5. Decisions (all proposed)

### D1. Timing is built from ramps, inside the core
*proposed · 2026-11-27 · analysis: none · thread: none · claims: none*

Clock, trigger, subdivision, swing and polymeter are Layer B definitions
on the phasor, following the book. The alternative was to keep timing as
event arithmetic above the DSP layer, as `bc` does. That would leave time
outside the provable core, and two models of time to reconcile.

### D2. Primitives are definitions, not axioms
*proposed · 2026-11-27 · analysis: none · thread: none · claims: none*

The core adds no axioms. A new axiom would be a belief; a definition
with theorems is a check.

### D3. Two intermediate forms, with discretization in the core
*proposed · 2026-11-27 · analysis: none · thread: none · claims: none*

There's a Signal IR for sample-level targets and an Event IR for event
targets, joined by a proved discretization. The alternative was one IR
and letting each event target sample ramps its own way, which gives one
account of time per target.

### D4. The Signal IR is the patch-as-data candidate
*proposed · 2026-11-27 · analysis: none · thread: none · claims: none*

A patch as data, loop-free except through history, with a program
checking that. There's no separate IR design.

### D5. A first bridging theorem: ramp swing equals `bc` swing on the grid
*proposed · 2026-11-27 · analysis: [faust-printer](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-faust-printer/faust-printer.md) · thread: none · claims: none*

`bc` delays the odd member of each subdivision pair by
(amount ÷ 100 − 0.5) × pair duration (beatcode SPEC §6.5). Discretizing
the swing shaper of §2.2 should give the same onset for every event on
the subdivision grid, at every tempo, subdivision and amount. The two
models differ off the grid: `bc` leaves off-grid events alone, while the
shaper moves everything inside the pair. Which behaviour beatcode wants
is an operator decision. Proving the on-grid equality ties the new core
to `bc`'s goldens early. The theorem is about exact times; placing an
event on a frame is a separate rule. `bc` truncates (SPEC §9.1), while a
ramp trigger fires on the first frame at or after the onset, so the two
differ by one frame for most events
([faust-printer](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-faust-printer/faust-printer.md) §6.3). The frame rule
is a decision of its own.

### D6. Lean is the specification and reference; `bc` is the engine
*proposed · 2026-11-27 · analysis: [lean-audio-speed](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-lean-audio-speed/lean-audio-speed.md) · thread: none · claims: none*

Lean definitions can be compiled and run, so the core is also a reference
interpreter. Compiled on 4.34.1, a phasor with a table sine renders
about 2,400 times real time, and 64 voices about 41 times
([lean-audio-speed](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-lean-audio-speed/lean-audio-speed.md)). That is fast
enough for the compiled core to be the offline reference renderer in
differential tests against `bc`. `bc` stays the engine because live
playback, device I/O and worst-case pauses are unmeasured, and because it
already exists with goldens. A compiled reference run is evidence through
trusted tools (the Lean compiler, the C compiler), not proof.

### D7. Target extensions are namespaced, declared and preserved
*proposed · 2026-11-27 · analysis: none · thread: none · claims: none*

A target ignores other targets' namespaces. It declares, per core
feature, whether it is supported exactly, approximately (with a stated
error) or not at all. Data it can't translate is carried through, so a
round trip through it loses nothing.

### D8. How `bc` relates to the core is open
*proposed · 2026-11-27 · analysis: none · thread: none · claims: none*

The options are differential testing (level 3), generating Rust from the
Lean definitions, or proving the Rust against them (towards level 4). The
choice is deferred until a Layer A unit exists to compare against.

### D9. Code generators are targets, not foundations
*proposed · 2026-11-27 · analysis: [faust-printer](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-faust-printer/faust-printer.md), [gen-rnbo-reference](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-gen-rnbo-reference/gen-rnbo-reference.md) · thread: none · claims: none*

Faust and gen~/RNBO share the book's model and compile to many
platforms:

| | Faust | gen~ / RNBO |
|---|---|---|
| Model | functional block-diagram algebra with a formal semantics ([Orlarey et al.](https://link.springer.com/doi/10.1007/s00500-004-0388-1)); feedback only through recursion, with a one-sample delay | the book's own model |
| Outputs | C, C++, Rust, WebAssembly, LLVM IR and more; plugins and Max/Pd/SuperCollider externals ([faust(1)](https://manpages.ubuntu.com/manpages/questing/man1/faust.1.html), [faust2api](https://ccrma.stanford.edu/~rmichon/faust2api)) | Web Audio (WASM), C++, VST/AU, Max externals, Raspberry Pi ([RNBO](https://rnbo.cycling74.com/learn/welcome-to-rnbo)) |
| Formal work | formalized in Coq in research ([Gallego Arias, Hermant, Jouvelot, 2015](https://hal-mines-paristech.archives-ouvertes.fr/hal-01108173)) | none found |
| Openness | open source | proprietary; generated code dual-licensed, Cycling '74's licence or GPLv3; RNBO engine MIT |
| Measured here | defaults to 32-bit floats (use `-double`); rewrites arithmetic algebraically, so it matches a definition-order reference to a tolerance, not bit for bit; Rust, C++ and WASM outputs agreed bit for bit; can also print gen~ codebox ([faust-printer](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-faust-printer/faust-printer.md)) | exported C++ runs without Max; float64 by default ([gen-rnbo-reference](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-gen-rnbo-reference/gen-rnbo-reference.md)) |

Neither compiler is proved, so their output is level-3 evidence against
the Lean definitions. They add reach, not proof. The Signal IR stays
independent of both.

### D10. Layer E is tested, and says so
*proposed · 2026-11-27 · analysis: none · thread: none · claims: none*

Perceived qualities and target fidelity are never reported as proved.
Their checks are examples, references or listening, at the level
[POLICY](POLICY.md) P7 names.

## Sources

- Cycling '74, [Generating Sound and Organizing Time: An Interview with Graham Wakefield and Gregory Taylor](https://cycling74.com/articles/generating-sound-and-organizing-time-an-interview-with-graham-wakefield-and-gregory-taylor-1)
- Lean, release notes [4.33.0](https://lean-lang.org/doc/reference/latest/releases/v4.33.0/), [4.34.0](https://lean-lang.org/doc/reference/latest/releases/v4.34.0/), [4.35.0](https://lean-lang.org/doc/reference/latest/releases/v4.35.0/)
- lean-dojo, [FloatLib 4.1.0](https://github.com/lean-dojo/FloatLib/releases/tag/v4.1.0)
- Monniaux & Boulmé, [The Trusted Computing Base of the CompCert Verified Compiler](https://arxiv.org/abs/2201.10280)
- Orlarey, Fober, Letz, [Syntactical and semantical aspects of Faust](https://link.springer.com/doi/10.1007/s00500-004-0388-1); [faust(1) man page](https://manpages.ubuntu.com/manpages/questing/man1/faust.1.html); [faust2api](https://ccrma.stanford.edu/~rmichon/faust2api)
- Gallego Arias, Hermant, Jouvelot, [Verification of Faust Signal Processing Programs in Coq](https://hal-mines-paristech.archives-ouvertes.fr/hal-01108173)
- Cycling '74, [RNBO](https://rnbo.cycling74.com/learn/welcome-to-rnbo)
- MDN, [AudioWorkletProcessor: process()](https://developer.mozilla.org/en-US/docs/Web/API/AudioWorkletProcessor/process)
- [beatcode](https://github.com/markreveley/beatcode) README and SPEC §1, §6; [ableton-claude](https://github.com/markreveley/ableton-claude) `md/docs/architecture.md`, `md/docs/live-api/arrangement.md`, `md/docs/audio-analysis.md`
