# Book grounding for Layers A and B: what Chapter 1 establishes

**Date:** 2026-11-27

**Question.** Which rows of the architecture's Layer B table (architecture.md §2.2), and which Layer A candidates, are grounded in the pages of Wakefield and Taylor's *Generating Sound & Organizing Time* that the reference boundary admits (Chapter 1, printed pages 2–18)? Which wait on later chapters? Do the pages support the architecture's specific claims about the frame model, swing, attack and pitch? This is spike 4 of `md/plans/2026-11-27-research-spikes/research-spikes.md`. It feeds plan `md/plans/2026-11-27-time-from-ramps/time-from-ramps.md`, which builds the Layer B units.

**Sources read.**

- `gen-time-sound` at commit `addd12d5bbf50402399dc122272e2a3f7aa33ebd`: `README.md`, `manifest.csv`, all 17 transcriptions `pages/p0002.md`–`p0018.md` in full, and page images `page-images/p0006.jpg`, `p0009.jpg`, `p0012.jpg`, `p0013.jpg`, `p0014.jpg`.
- `beatcode-lean`: `architecture.md` (all), `doctrine/fidelity.md` (all), `PLAN.md` (all), `README.md` (the reference and direction paragraphs), `md/plans/2026-11-27-research-spikes/research-spikes.md`, `md/plans/2026-11-27-time-from-ramps/time-from-ramps.md`.
- Not read: printed page 1, the footnote texts and every later chapter, because the archive does not hold them. The other twelve page images and the HEIC originals, because the five images checked matched their transcriptions. The gen~ documentation pages in the fidelity doctrine's documentation boundary, because this spike asks about the book only. The Cycling '74 interview the architecture cites, for the same reason.

**Method caveat.** The findings rest on OCR-assisted transcriptions. Five were compared with their page images (pp. 6, 9, 12, 13, 14, the pages that carry the phasor, trigger, history, wrap and accum material) and matched in wording; the rest were not compared. Footnote markers 1–12 appear in the text, but the footnote texts are not on the pages, so nothing here depends on them. Only Chapter 1 is held, and it is the book's introductory survey: it names many things that it defers to later chapters. "Not in the pages held" below means exactly that. It does not mean the book lacks the material. Quotations are short phrases, one per page at most, with the printed page.

---

## 1. The short answer

Chapter 1 grounds the Layer A core well and Layer B hardly at all.

- **Layer A.** Five of the seven candidates are grounded: sample frame, signal, history, wrap/fold/clip, and delay/accum. The phasor is partly grounded: the pages define it as a repeating ramp and give its construction, but they never state the increment formula or whether the range excludes 1. Cycle is partly grounded (a sine at a frequency; nothing about a table). mtof is a name in a list.
- **Layer B.** No row is fully grounded. Five rows are partly grounded: tempo/clock, trigger/gate, envelope/attack, nominal pitch and humanize/chance. For those the pages define the signal kinds involved and state the direction (ramps over triggers), and defer the construction to named later chapters. Velocity/probability has mechanisms but no definition. Subdivision, polymeter, swing and automation are not in the pages held; subdivision gets one passing mention and swing and polymeter get none.
- **The ramp-first thesis is grounded in the pages themselves**, not only in the interview the architecture cites. Page 6 calls the ramp "a universal primitive of repeating change", and page 9 recommends ramps over periodic triggers as the clock. Both pages defer the demonstration to Chapter 2.
- **Three things in the architecture need correcting**: Layer B is said to be built only from Layer A, but it needs operators Layer A does not list (latch, delta or change, noise, mix, comparison, data); the "trigger, gate" row treats as one thing two signals the book defines separately; and the "tempo, clock" row uses the word clock for the ramp, where the book uses it for the periodic triggers it advises against.

## 2. Grounding table: Layer A

Status values: **grounded**, **partial**, **not held**.

| Candidate | Status | Pages | What the pages establish, and what they don't |
|---|---|---|---|
| sample frame | grounded | 2, 4 | Page 2: time is divided into sample frames at the audio sample rate (44,100 or 48,000 per second are the examples), and a digital audio signal is a stream of numbers. Page 4: patch cords, operators and "the entire patch also moves forward one sample frame at a time". Limit: the sentence that introduces the term begins on page 1, which is not held; page 2 opens mid-sentence. |
| signal | grounded | 4, 7, 10 | Page 4: every patch cord is a signal, updated every sample frame, and may carry any numeric value, audible or not. Page 7: even a stepped signal is a stream running at the sample rate. Page 10: no kind of signal is privileged; what matters is what an operator does with it. Not stated: the number type. |
| history | grounded | 11, 12 | Page 11: most operators give their result immediately; history stores its input and "outputs it one sample frame later", which makes it a one-sample delay and permits a feedback loop through it. Page 12: a second argument sets the initial value; a named history behaves like a param; many other operators are equivalent to a history plus math or logic. |
| wrap, fold, clip | grounded for the bound property; partial for exact semantics | 12, 13 | Page 12: any input outside the bounds is transformed to lie within them; bounds come from arguments or inlets. Page 13: wrap makes a circular number space, fold reflects, clip (also called clamp) holds at the limit; one worked example at input 1.2 with bounds 0 and 1 gives 1.0, 0.8 and 0.2 respectively. Not stated: what wrap returns for an input exactly at the upper bound, fold for an input more than one range-width outside, or any case with the bounds reversed. |
| phasor | partial | 6, 10, 13, 14 | Page 6: a unipolar ramp from 0.0 up to +1.0 (or the reverse), repeating; `phasor 4` gives a ramp repeating at 4 Hz. Page 13: the phasor "counts in tiny increments from 0.0 to 1.0" repeatedly, is itself an accumulator, and can be built from a history, a + and a wrap. Page 14: its slope, and from that its frequency, can be recovered with delta and wrap. Not stated: that the increment is frequency ÷ sample rate; whether 1.0 is ever output; the starting phase; behaviour for negative or changing frequency; the reset inlet. |
| delay, accum | grounded, with a qualifier on delay | 12, 13 | Page 12: a delay is like "a series of many history operators in series", filled one sample at a time and read at different delay times. That is an analogy, not a stated equality, and the exact minimum delay is not given. Page 13: accum keeps a running sum; fed a constant 1.0 it counts elapsed sample frames; it performs stepwise integration; a non-zero right inlet resets it to zero. Not stated: whether the output at a frame includes that frame's input. |
| cycle, mtof | partial (cycle); not held (mtof) | 5, 6, 10, 12 | Pages 5–6: cycle makes a sine wave at a frequency in Hz (`cycle 2` is 2 Hz), bipolar. Nothing about a table or interpolation. Page 10: mtof appears only as a name in the list of conversion operators. Page 12 gives the surrounding facts (12 semitones per octave; MIDI note 24 is C1 and 36 is C2) but no reference pitch and no formula. The 440 Hz, note 69 formula in the architecture is not from these pages. |

## 3. Grounding table: Layer B

| Row | Status | Pages | What the pages establish, and what they don't |
|---|---|---|---|
| tempo, clock | partial | 6, 9, 10, 13 | Page 9: periodic triggers are what is sometimes called a clock signal, and the authors recommend unipolar ramps for that job, with the reasons deferred to Chapter 2. Page 10: a unipolar ramp could "determine a tempo-related rhythm". Page 13: phasor ramps sit at the core of rhythms; wrap gives modular arithmetic for tempo manipulation. Not in the pages: bpm, beat, bar, meter, or any formula linking tempo to a phasor frequency. Needs Chapter 2. |
| trigger, gate | partial | 8, 9, 10, 14, 18 | The two signal kinds are defined. Page 8: a gate is a unipolar logic signal, stepped, holding 1.0 or 0.0; a trigger is a logic signal that is "nearly always zero" and non-zero for a single sample frame. Page 9: triggers synchronize events and mark the exact frame a threshold passes. Page 10: a trigger may carry a value other than 1.0. Page 18: the abstraction `go.ramp2trig` "spikes whenever an input ramp signal completes its cycle", and is built in the next chapter. Not in the pages: how the wrap is detected. The architecture's method (a drop from the previous frame) is not stated; page 14 offers the ingredients (delta, change, wrap between −0.5 and 0.5). Needs Chapter 2. |
| subdivision | not held | 13 | One passing mention: wrap is used for modular arithmetic for tempo manipulations and Euclidean rhythms. Multiplying a ramp and wrapping it is not described. Needs Chapter 2. |
| polymeter | not held | — | The word and the idea do not appear. Page 5 classes metric rhythm among cyclical kinds of value, which is as close as the pages come. Needs the rhythm material after Chapter 1. |
| swing | not held | — | Swing in the rhythmic sense does not appear (page 5 uses the word once, for a bipolar signal's motion), nor does the term unit shaper. The nearest tools named are scale (page 12, range mapping) and mix (page 15, interpolation with different curves). Needs the ramp-shaping material after Chapter 1. |
| envelope, attack | partial | 6, 7, 9, 13, 15 | Pages 6–7: an envelope (or window) is a smooth unipolar rise to +1.0 and return to zero, used as a multiplier on another signal to shape a sound event; natural ones usually rise faster than they fall; making them is deferred to Chapters 3, 4 and 11. Page 9: an envelope can drive things other than amplitude. Page 13: accum builds slope generators for envelopes. Page 15: a mix, latches and a phasor give a sequence of ramp segments. Not in the pages: the word attack, any segment names, a trigger starting an envelope, a duration parameter, or a named shaping function. |
| nominal pitch | partial | 5, 12, 13, 14 | Page 5: Hz is oscillations per second; periodicity is what imparts pitch; the Nyquist limit is half the sample rate. Page 12: the volt-per-octave convention and MIDI note numbers. Page 13: phasors are at the core of oscillators. Page 14: a phasor's frequency can be derived from its slope (Chapter 2). Not in the pages: the increment formula, or mtof's formula. |
| automation | not held | 11, 15 | Breakpoint functions and automation do not appear. Loosely related: page 11's param is an externally set stepped control; page 15's mix interpolates linearly between points. Needs the envelope and function-shaping chapters (3, 4 or 11 by the page 7 reference). |
| humanize, chance | partial | 9, 14, 15 | Page 9: the noise operator gives a new uniformly distributed value between −1.0 and +1.0 every sample frame; chance and chaos are Chapter 4. Pages 14–15: a triggered latch samples and holds its input, and latches with histories form the shift registers used for smoothed random generators. So "noise sampled at each trigger" can be assembled from operators these pages define. Not in the pages: a seed, a key, repeatability, or anything about humanizing timing. |
| velocity, probability | partial for the mechanism; not held as terms | 7, 9, 10, 14, 16 | Page 7: stepped signals sequence rhythms and pitch patterns (Chapter 5). Pages 9 and 14: a latch samples a value at a trigger and holds it. Page 10: a trigger can carry a value in its own amplitude. Page 16: data and peek store and read sequences of values. Not in the pages: velocity, probability, lanes or steps as defined things. Needs Chapter 5. |

## 4. What Chapter 1 says, by topic

**The sample-frame model.** Page 2 sets it against ordinary plugin processing: compiled operations work on blocks of sample frames (also called buffers or signal vectors), which rules out feedback shorter than the block, and gen~ exists to allow "feedback down to a single sample frame". Page 3 says everything in a gen~ patch happens one sample at a time. Page 4 gives the three statements the unit 0001 proposal already rests on: every patch cord, every operator and the whole patch update once per sample frame, and that is what makes single-sample feedback possible. Page 7 adds that a signal which looks static is still a stream at the sample rate. Page 11 gives the one stated exception in spirit: a param is updated at the host's signal-vector rate at best, so it is a stepped signal. Page 17 says visual patching and codebox text merge into one representation that is compiled, and that a codebox is the only place for procedural branching and for/while loops, and gives precise control over the order of reads and writes on delays, data and buffers.

**Time.** Page 2: sample frames divide and represent time at the sample rate. Page 5: values can be linear or cyclical; clock time, angle, oscillator phase and metric rhythm are cyclical, wrapping at the upper limit; values may also carry units such as milliseconds or Hz. Page 13: accum on a constant 1.0 counts elapsed sample frames and measures elapsed time. Page 9: a trigger identifies an exact sample frame. Page 10 lists `samplerate` and `elapsed` among engine-related operators. The pages give time no finer resolution than the frame, except a mention on page 15 of sub-sample waveform points for antialiased oscillators.

**Ramps and phasors.** Page 6 defines the unipolar ramp from 0.0 to +1.0, or reversed, as a special function used almost everywhere in the book, especially Chapter 2, and shows a 4 Hz example from `phasor 4`. Page 10 lists uses of one ramp: the heart of an LFO, a crossfader driver, a tempo-related rhythm. Page 13 says a ramp oscillator is made from history, + and wrap; that accum with history and wrap gives a cycling phasor; and that the phasor operator is an accumulator. Page 14 says delta followed by a wrap between −0.5 and 0.5 gives a ramp's slope without the jumps, and that frequency follows from the slope. Page 16 says the sample operator reads stored data by a 0.0 to 1.0 phase. Page 15 says a phasor with mix and latches makes sequences of ramp segments. The book's word for the signal is ramp (or unipolar ramp); phasor is the operator that makes one.

**Triggers versus ramps.** Page 8 defines the trigger as a single-sample impulse, a special logic signal. Page 9 is the only place the two are weighed: periodic triggers are the usual clock, and the authors say "we recommend using unipolar ramps for this purpose instead", promising the argument in Chapter 2. Triggers keep their own uses on that page: synchronizing, starting, stopping, resetting, and marking the frame at which a threshold passes. Page 18 names the bridge from ramp to trigger, `go.ramp2trig`. So the pages hold the recommendation and the name of the conversion, and neither the reasons nor the circuit. Page 13 adds that accum counts triggers; page 14 that chained change operators give a bipolar trigger at peaks and troughs, and that a latch behaves as sample-and-hold under a trigger and as track-and-hold under a gate.

**Rhythm.** Mentions only: metric rhythm as a cyclical value (page 5); stepped signals for sequencing rhythms and pitch patterns, Chapter 5 (page 7); a ramp determining a tempo-related rhythm (page 10); wrap for tempo manipulations and Euclidean rhythms, and phasors at the core of rhythms (page 13); algorithmic sequencers from shift registers, Chapter 5 (page 15). No rhythmic construction is given in Chapter 1.

**Envelopes.** Pages 6–7, as in the table: a unipolar shape used as a multiplier, where 1.0 preserves, 0.0 silences and values between attenuate; rising faster than falling is typical, not required. Page 9: an envelope is not only for amplitude. Page 13: accum as a slope generator for envelopes. Page 15: a latch can hold parameters constant through a grain's envelope. Construction is deferred to Chapters 3, 4 and 11.

## 5. The architecture's four claims against the pages

**(a) "One sample frame at a time, memory only through history/delay, loop-free per frame."** Three parts, three verdicts.

- *One sample frame at a time*: supported directly (pages 3, 4).
- *Memory only through history or delay*: supported in substance, but "only" is the architecture's reduction, not the pages' wording. Page 10 lists history, latch, delay and data as the operators that store over time, and accum, phasor, delta and change also carry state. The reduction is licensed by page 12 (many operators are equivalent to a history plus math or logic) and page 16 (data is like "a collection of history operators in parallel"). Buffer is the exception the pages name: its storage is shared with the host patch (pages 15–16), so it is memory the patch does not own.
- *Loop-free per frame*: the pages are silent on the prohibition. They say feedback is made through history (page 11) and through delay (page 12); they never say a loop without one is rejected. That rule comes from the gen~ documentation in the fidelity doctrine's documentation boundary, as fidelity.md already records. One page bears on it without contradicting it: page 17 says codebox allows for and while loops and governs read and write order within a frame. A graph that is acyclic can still contain a node that iterates, and two operations on the same store can still need an order.

**(b) Swing as a unit shaper on a pair ramp.** Silent. Swing in the rhythmic sense is not mentioned (page 5 uses the word only for a signal's motion), and unit shaper is not a term in these pages. Nothing contradicts the definition either. Its grounding today is the interview, which is outside the book boundary.

**(c) Attack as a triggered shaped ramp.** Partly supported. The pages support the envelope as a ramp-shaped unipolar signal applied by multiplication (page 6), and a resettable accumulator as a slope generator for envelopes (page 13). They are silent on the trigger starting it, on attack as a named segment, on a duration and on shaping functions. The architecture's "from a start level to a peak" is broader than the pages' zero to +1.0 and back.

**(d) Pitch as phasor increment = frequency ÷ sample rate.** Silent on the formula, consistent with everything stated. The pages give the three facts it follows from: the sample rate is frames per second (page 2), Hz is cycles per second (page 5), and `phasor 4` completes four ramps per second (page 6). They also say frequency is recoverable from a ramp's per-sample slope (page 14). The division itself is never written. Page 5's statement that periodicity imparts pitch agrees with the architecture's split between nominal pitch (Layer B) and perceived pitch (Layer E).

## 6. What the architecture and PLAN.md get wrong or miss

1. **Layer B cannot be "built only from Layer A" as Layer A stands.** The Layer B rows use operations that are neither Layer A candidates nor PLAN.md units: sampling a value at a trigger is latch (pages 9, 14); detecting a wrap needs delta or change, or a comparison (pages 8, 14); humanize needs noise (page 9); a shaper or breakpoint function needs scale or mix (pages 12, 15); a lane of per-step values needs data and peek (page 16); a gate needs the comparison operators (page 8). Chapter 1 treats history, scale, wrap/fold/clip, accum, delta, latch and mix as its most-used operators (pages 10–15). PLAN.md has three of those seven.

2. **PLAN.md's candidates are not quite "the order of the book's Chapter 1".** The chapter's operator order is param, history with delay, scale, wrap/fold/clip, accum with phasor, delta with change, latch, mix with switch, buffer and data, codebox, gen. PLAN.md places phasor (1d) before accum (1e), though page 13 presents the phasor as an accumulator; it separates delay from history; and it ends on cycle and mtof, which Chapter 1 does not treat as operators at all (cycle appears in two signal examples, mtof in one list).

3. **The phasor is not a primitive in the architecture's own sense.** The architecture defines a primitive as a definition with nothing built beneath it. Page 13 builds the ramp oscillator from history, + and wrap. PLAN.md's dependencies (1d on 1b and 1c) already say this; the Layer A prose does not.

4. **"Trigger, gate" is one row for two signals.** The book defines a gate as a held logic signal and a trigger as a one-frame impulse (page 8), and says a latch does different things under each (page 14). The row's definition covers only the trigger.

5. **"Clock" names the wrong thing.** In the pages, clock is the common name for periodic triggers, the thing the authors advise replacing with ramps (page 9). Calling the beat phasor a clock inverts the book's usage.

6. **"Detected as a drop from the previous frame" is the architecture's own method.** The pages give the abstraction's name and behaviour (page 18) and say it is built in Chapter 2. A drop test also fails for a ramp running in reverse, which page 6 allows.

7. **The half-open range is not in the pages.** Architecture §4.1 speaks of a phasor proved to stay in [0, 1). Pages 6 and 13 say 0.0 to 1.0 and do not say whether 1.0 is reached. The half-open range is a decision for the phasor's matter, with gen~ documentation or a gen~ run as its evidence.

8. **The ramp thesis is cited to the interview when the pages carry it.** Architecture §2.2 grounds Layer B in a Cycling '74 interview. Pages 6 and 9 state the same direction inside the reference boundary, which is the stronger citation under the fidelity doctrine. The interview remains the only source for the list of constructions (swing, ratchets, polymeter) and for unit shaper.

9. **Keyed noise is a departure.** The book's noise is a fresh uniform value every frame (page 9), with no seed in the pages. The architecture's noise keyed by seed and position comes from `bc`. Fidelity I4 asks for that to be stated as a deliberate departure with its reason (determinism) when the unit is filed.

10. **Exact rational timing ramps are a departure too.** Plan time-from-ramps D1 splits ramps into exact timing ramps and float audio ramps. The pages know one kind of signal and stress that kinds are interchangeable (pages 9–10). The split may well be right; it is beatcode's, not the book's.

11. **Velocity has a book-shaped option the plan's question omits.** Plan time-from-ramps asks whether velocity is a Layer B signal or Layer C data. Page 10 offers a third form: the trigger's own non-zero value carries it.

12. **"The first is the book's style"** (plan time-from-ramps, on tempo changing by a ramp whose rate ramps) is not supported by the pages held. They say nothing about tempo change.

13. **Read and write order within a frame.** The architecture's Signal IR is a loop-free graph. Page 17 says the order of reads and writes on delay, data and buffer can matter and that codebox exists partly to fix it. A graph with stores needs a stated order for same-frame read and write; process candidate 0f does not mention it.

**Terminology the architecture should take from the pages.**

| Book term | Page | Use in place of, or alongside |
|---|---|---|
| ramp, unipolar ramp (the signal); phasor (the operator) | 6, 13 | "phasor" used for both |
| trigger: single-sample impulse | 8 | keep; define separately from gate |
| gate: unipolar logic signal | 8 | split from the trigger row |
| logic signal; non-zero means true | 8 | the truth convention for any gate or trigger input |
| stepped signal | 7 | per-step values, parameters, lanes |
| unipolar, bipolar | 4 | range statements in every unit |
| linear versus cyclical value | 5 | the distinction between elapsed time and phase |
| envelope, window | 6 | keep envelope; note window as the same thing |
| slope; stepwise integration and differentiation | 13, 14 | accum and delta, and "increment per frame" |
| sample and hold; track and hold | 14 | "read from a lane at the trigger frame" |
| crossfade (mix) | 15 | the interpolation in shapers and automation |
| abstraction; the `go.` library; `go.ramp2trig` | 18 | a reusable subpatch; the book's name for ramp-to-trigger |
| signal vector, block | 2, 11 | the host's batch, as distinct from the frame |

## 7. Later chapters named inside the pages held

This section reports forward references printed on pages 2–18. It says where the book itself sends the reader. It is not a reading of those chapters, which stay outside the boundary. The archive holds no table of contents, so chapter titles are unknown.

| Material | Chapter named | Page of the reference | Rows it would serve |
|---|---|---|---|
| ramps as the basis of oscillators and rhythms; why ramps replace clock triggers; building `go.ramp2trig`; deriving frequency from slope; peek and sample | 2 | 6, 9, 13, 14, 16, 18 | tempo/clock, trigger/gate, subdivision, nominal pitch, phasor; likely polymeter and swing, though the pages do not say so |
| making envelopes and windows | 3, 4, 11 | 7 | envelope/attack, automation |
| chance, chaos, smoothed random generators (p. 93) | 4 | 9, 15 | humanize/chance |
| sequencing rhythm and pitch patterns; algorithmic sequencers (p. 123) | 5 | 7, 15 | velocity/probability, polymeter |
| delay and feedback in depth | 7 | 12 | delay |
| peek and sample in detail | 9 | 16 | cycle (table reading), lanes |

Where swing, polymeter and subdivision are treated cannot be told from the pages held. Chapter 2 is the likeliest by the references above, and that is a guess.

## 8. Recommendations

1. **Broaden the reference boundary to Chapter 2 before plan time-from-ramps starts**, under Fidelity "Reference boundary" I1 (the operator discusses it; the current work needs it). Six of the ten Layer B rows point there, and the first three steps of the plan (clock, trigger, subdivision) have no page to cite without it. Photographing the table of contents at the same time would settle where swing and polymeter live.
2. **Until then, file Layer B units as beatcode's own definitions**, with a definition-only fidelity record (Fidelity record I6) that cites pages 6 and 9 for the direction and says the construction is not from the reference. Swing, polymeter, subdivision and automation have no book grounding to claim.
3. **Add the missing operators to PLAN.md's candidates**, in the chapter's order: scale, delta and change, latch, mix and switch, noise, the comparison operators, and data with peek. Move accum ahead of phasor.
4. **Split the "trigger, gate" row**, and rename the "tempo, clock" row to use beat ramp and bar ramp. Reserve clock for the trigger stream, as the book does.
5. **Mark as beatcode's choices, not the book's**: the drop test for a wrap, the half-open [0, 1) range, frequency ÷ sample rate as the increment, the 440 Hz mtof formula, keyed noise, and exact rational timing ramps. Each is consistent with the pages; none is stated in them. The first four are questions the gen~ documentation or a gen~ run can answer; the last two are deliberate departures to record under Fidelity I4.
6. **Cite pages 6 and 9 in architecture §2.2 and D1** beside the interview, since they are inside the boundary.
7. **Adopt the terms in §6**, starting with ramp for the signal and phasor for the operator.
8. **Give process candidate 0f a rule for same-frame read and write order** on delay and data, which page 17 flags as a real concern.
