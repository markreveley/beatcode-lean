# Time from ramps (Layer B)

> Status: proposed · 2026-11-27 · from [architecture.md](../../../architecture.md) §2.2, §3.2, D1, D3, D5

Musical time and sound, built as definitions on the Layer A units: the
Layer B table in the architecture, in the order its dependencies allow.
Every unit here goes through its own matter, like those in
[core-units](../2026-11-27-core-units/core-units.md). This plan starts
when the phasor (1d) is ratified.

## Decisions

- **D1. Timing ramps are exact; audio ramps are floats.** A clock's
  phase is a rational and its frame count an integer, so wrap times, and
  hence event times, are exact and provable. An audio-rate phasor in
  floats is a separate definition, proved to agree with the exact one
  within a stated bound. The alternative, timing from the float phasor,
  makes every onset a rounding question. (The Arithmetic block's rule that
  counting is exact points this way. Whether a rational phase is
  admissible is part of this plan's first matter.)
- **D2. Discretization is the first Layer B unit,** because every event
  target depends on it (architecture D3).
- **D3. Each definition is tested against `bc` where `bc` has the same
  behaviour.** `bc`'s goldens are recorded examples (level 2) and its spec
  is a reference (level 3); neither is proof.

## Steps

1. **(agent)** *Clock*: beat and bar ramps from tempo, meter and sample
   rate, exact by D1. Theorem candidates: the k-th beat starts at frame
   ⌈k × 60 × rate ÷ bpm⌉; and the bar ramp wraps once every
   beats-per-bar beat wraps.
2. **(agent)** *Trigger and discretization*: the wrap of a ramp,
   detected through history; the function from a ramp to its list of
   wrap times. Theorem candidate: discretizing the clock gives exactly
   the beat times of step 1.
3. **(agent)** *Subdivision and polymeter*: wrap(k × parent); lanes of
   different lengths as independent ramps. Theorem candidates: k
   sub-wraps per parent wrap; two lanes of lengths m and n realign every
   lcm(m, n) steps.
4. **(operator)** Decide swing's off-grid behaviour (architecture D5).
   `bc` moves only events exactly on the subdivision grid; a time-warping
   shaper moves everything inside the pair. Choose one for beatcode, or
   keep both as named variants.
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

- Is velocity a Layer B signal (sampled at the trigger) or Layer C data
  attached to an event? It changes whether a target with velocity curves
  needs the Signal IR.
- How does tempo change mid-score: a ramp whose rate itself ramps, or
  sections with fixed tempi? The first is the book's style; the second
  is `bc`'s.
