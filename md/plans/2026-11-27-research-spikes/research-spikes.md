# Research spikes

> Status: proposed · 2026-11-27 · from [architecture.md](../../../architecture.md)

Short investigations that test the architecture's assumptions before any
unit depends on them. Each spike ends in a finding, recorded as an
analysis under `md/analysis/` (create the folder and its README with the
first one), and a recommendation. A spike may lead to a matter; it never
replaces one.

## Decisions

- **D1. Spikes read and measure; they change nothing governed.** No unit,
  matter, doctrine block or run record is edited by a spike. Scratch code
  lives outside `units/` and is not evidence. [HANDOFF.md](../../../HANDOFF.md)
  permits reading and reporting without discussion. Anything more is
  discussed first.
- **D2. Toolchain facts are cited or run, never recalled**
  ([errors/e0004](../../../errors/e0004-toolchain-capability-asserted-from-memory.md)).

## Steps

Spikes 1–4 can run in any order and need nothing from the operator.
Spikes 5–7 are larger.

1. **Float model on the pinned toolchain.** Install Lean `v4.34.1` (the
   version in `lean-toolchain`). From that version's sources and
   documentation, list exactly which `Float` operations delegate to
   `Float.Model`, and whether floor or rounding is modeled. Compare with
   the release notes of each later release, through the current one.
   *Feeds:* the wrap/fold/clip candidate (PLAN.md 1c), which needs floor,
   and the upgrade-policy decision in HANDOFF.md.
2. **Can Lean run audio?** In scratch code outside `units/`, compile a
   phasor and a sine table read over one second at 48 kHz, and time them
   against real time. Report the time per frame, and whether a compiled
   Lean reference could render a score faster than playback.
   *Feeds:* architecture D6.
3. **Proved float libraries.** Read FloatLib and FloatSpec: what each
   proves, what it adds to the trusted list, which Lean versions it
   needs, and whether its rounding model matches `Float.Model`. No
   adoption. *Feeds:* the library decision open in HANDOFF.md.
4. **Book grounding for Layer B.** Read Chapter 1 in `gen-time-sound`
   (pages 2–18) for every statement about ramps, triggers, time and
   envelopes. Mark which rows of the Layer B table in architecture §2.2
   have grounding in the pages held, and which wait on later chapters.
   Quote only short phrases and cite the page.
   *Feeds:* plan [time-from-ramps](../2026-11-27-time-from-ramps/time-from-ramps.md).
5. **Faust as a Signal IR printer.** By hand, write the phasor, the swing
   shaper and a triggered attack envelope in Faust. Compile each to Rust
   and WebAssembly. Compare the Rust output, frame by frame, with a
   direct implementation at three settings. Report what the translation
   needed, what Faust's one-sample recursion delay changes, and how much
   code it produced. *Feeds:* architecture D9.
6. **gen~ and RNBO as a fidelity reference.** Find out what a
   differential comparison against gen~ needs: exporting a codebox patch
   as C++ (gen~ or RNBO), running it outside Max, and the licence terms
   for generated code. Needs Max installed, so the run itself is the
   operator's; the reading is the agent's. *Feeds:* doctrine/fidelity.md
   comparisons, architecture D9.
7. **What Live accepts.** From ableton-claude's `md/docs/live-api/` and
   `md/tested/`, list what is verified for note creation, clip
   envelopes, automation and grooves, and what is not. Name the gaps an
   Event IR would hit. *Feeds:* plan [targets](../2026-11-27-targets/targets.md),
   step 4.

## Questions

- Where should spike findings live, `md/analysis/` (the repo-template
  form) or this repository's own `runs/`? `runs/` holds evidence of
  checks; these are not checks, so `md/analysis/` is assumed.
