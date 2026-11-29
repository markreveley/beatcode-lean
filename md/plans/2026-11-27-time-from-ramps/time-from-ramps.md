# Time from ramps (Layer B)

> Status: proposed · 2026-11-28 · from [ARCHITECTURE](../../governance/ARCHITECTURE.md) §2.2, §3.2, D1, D3, D5; revised by the research spikes, and reworded when the doctrine gave way to [PROCEDURE](../../governance/PROCEDURE.md)

Musical time and sound, built as definitions on the Layer A units: the
Layer B table in the architecture, in the order its dependencies allow.
Every unit here goes through [PROCEDURE](../../governance/PROCEDURE.md),
like those in [core-units](../2026-11-27-core-units/core-units.md). This
plan starts when the phasor (1d) is accepted.

Chapter 1 states the ramp-first direction (pp. 6, 9) but builds none of
these: every construction is deferred to Chapter 2, and swing,
polymeter, subdivision and automation are not in the pages at all
([book-grounding](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-book-grounding/book-grounding.md)). So step 0 below
decides whether the book can ground this plan, or whether its units are
recorded as beatcode's own definitions.

## Decisions

- **D1. Timing ramps are exact; audio ramps are floats.** A clock's
  phase is a rational and its frame count an integer, so wrap times, and
  hence event times, are exact and provable. An audio-rate phasor in
  floats is a separate definition, proved to agree with the exact one
  within a stated bound. The alternative, timing from the float phasor,
  makes every onset a rounding question: a 32-bit accumulating ramp drifted by up to 683 frames over 60 seconds in spike 5 ([faust-printer](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-faust-printer/faust-printer.md) §6.1). ([POLICY](../../governance/POLICY.md) P11,
  counting is exact, points this way. Whether a rational phase is
  admissible is settled with this plan's first statement.)
- **D2. Discretization is the first Layer B unit,** because every event
  target depends on it (architecture D3).
- **D3. Each definition is tested against `bc` where `bc` has the same
  behaviour.** `bc`'s goldens are recorded examples (level 2) and its spec
  is a reference (level 3); neither is proof.

## Steps

0. **(operator)** Decide the reference boundary for this plan: extend
   it to Chapter 2 (photographing the table of contents at the same time
   settles where swing and polymeter are treated), or treat every unit
   here as beatcode's own definition, with a comparison of definitions
   only, citing pp. 6 and 9 for the direction
   ([references](../../docs/references.md)).
1. **(agent)** *Beat and bar ramps*: beat and bar ramps from tempo, meter and sample
   rate, exact by D1. Theorem candidates: the bar ramp wraps once every
   beats-per-bar beat wraps; and the k-th beat falls on the frame the
   frame rule of step 4 gives for the exact time k × 60 ÷ bpm.
2. **(agent)** *Trigger and discretization*: the wrap of a ramp,
   detected through history; the function from a ramp to its list of
   wrap times. Theorem candidate: discretizing the clock gives exactly
   the beat times of step 1.
3. **(agent)** *Subdivision and polymeter*: wrap(k × parent); lanes of
   different lengths as independent ramps. Theorem candidates: k
   sub-wraps per parent wrap; two lanes of lengths m and n realign every
   lcm(m, n) steps.
4. **(operator)** Decide two things for architecture D5. First, swing's
   off-grid behaviour: `bc` moves only events exactly on the subdivision
   grid; a time-warping shaper moves everything inside the pair. Choose
   one, or keep both as named variants. Second, the frame rule: `bc`
   places an event on the frame its time truncates to (SPEC §9.1), while
   a ramp trigger fires on the first frame at or after the onset, one
   frame later for most events
   ([faust-printer](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-faust-printer/faust-printer.md) §6.3). The theorems
   are stated on exact times either way; the rule decides which frames
   they map to.
5. **(agent)** *Swing*: the unit shaper of architecture §2.2, then the
   bridging theorem: for every tempo, subdivision and amount, its on-grid
   onsets equal `bc`'s (beatcode SPEC §6.5) up to `bc`'s stated rounding.
   Check against `bc`'s four event goldens as recorded examples.
6. **(agent)** *Humanize and chance*: keyed deterministic noise sampled
   at each trigger, specified to reproduce `bc`'s PRNG key chain (SPEC §4)
   and checked against its 87 PRNG vectors.
7. **(agent)** *Envelope and attack*: a triggered ramp, a level range,
   a duration and a shaping function. Start with linear and exponential
   shapes. The exponential one needs a function the float model doesn't
   define, so it's built from modeled operations with a bound, like 1f.
8. **(agent)** *Nominal pitch*: phasor increment from frequency ÷ sample
   rate, with mtof from 1f. Perceived pitch stays in Layer E.
9. **(agent)** *Automation*: breakpoint functions of a section ramp.

## Questions

- Is velocity a Layer B signal (sampled at the trigger), Layer C data
  attached to an event, or the trigger's own value (a non-unit impulse,
  which p. 10 allows)? It changes whether a target with velocity curves
  needs the Signal IR.
- How does tempo change mid-score: a ramp whose rate itself ramps, or
  sections with fixed tempi? The second is `bc`'s. The pages held say
  nothing about tempo change.
