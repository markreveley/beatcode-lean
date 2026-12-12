# Research spike: a generative music model at the edges

> Status: proposed · 2026-12-12 · from [ARCHITECTURE](../../governance/ARCHITECTURE.md) §2.3, §3.3 and the [targets](../2026-11-27-targets/targets.md) plan; drafted at the operator's request, not yet discussed

A spike on whether ACE-Step, an open-source neural music generator,
can sit beside beatcode, fine-tuned on the operator's own catalog as a
LoRA adapter, without weakening anything beatcode claims. ACE-Step
turns a text description (with tempo, key, time signature and length)
and optional source audio into audio. It cannot be part of the core: the
same inputs need not give the same bytes, and nothing about it can be
proved. The question is whether it can be a source of scores or a
back end that says plainly how far it can be trusted.

This plan governs nothing. Its decisions are the drafter's suggestions
until the operator decides them.

## Decisions (proposed)

- **D1. Nothing ACE-Step produces enters the core.** No unit, statement
  or definition depends on it. Its output is held as measured evidence
  at most, never proved ([POLICY](../../governance/POLICY.md) P7, P19).
- **D2. Two places only, both named in the architecture.** As a
  *source*: its audio goes through the reverse direction (§3.3) into
  the Event IR and out as a score, which `bc` then compiles
  deterministically. As a *back end*: it reads the Event IR and a
  rendered skeleton, and ships a capability declaration in which no
  feature is `exact` ([targets](../2026-11-27-targets/targets.md) D2).
- **D3. The code lives outside this repository** ([targets](../2026-11-27-targets/targets.md) D3):
  in ableton-claude or a repository of its own. This one would hold at
  most the format fields and the capability entry.
- **D4. The spike reads and measures; it changes nothing governed.**
  Scratch code and audio are not evidence and are not committed here.
  Findings go in an analysis in the archive repo (repo-template R34).
- **D5. Facts about ACE-Step are cited from its documentation or a run,
  never recalled.** It changes quickly, and its documentation does not
  say everything (see Q2).

## Questions

- **Q1.** The README promises that the same score gives the same bytes
  on any machine. Does a back end that cannot keep that promise belong
  under the beatcode name at all, even if it declares itself
  `approximate`? Or should ACE-Step be a source only? (The operator's.)
- **Q2.** Can a trained LoRA be applied through ACE-Step's REST API at
  generation time, or only from its web interface or at server start?
  Its API documentation, as read on 2026-12-12, covers starting LoRA
  training and does not say how to use the result.
- **Q3.** Is one run repeatable? With the seed, model version, LoRA hash
  and every parameter fixed, on the same GPU: are two renders
  byte-identical, and if not, how far apart are they?
- **Q4.** The licence terms of the model's code and weights, and of a
  LoRA trained on the operator's catalog, read from the source.
- **Q5.** What does a run cost? Training needs about 16 GB of GPU memory
  at least, by ACE-Step's own tutorial, so likely a rented GPU. The
  operator approves any spend.

## Steps

1. **(agent)** Answer Q2 and Q4 from ACE-Step's documentation and source
   at a pinned commit. Record what the API takes: task types, the source
   and reference audio fields, tempo, key, time signature and length.
2. **(operator)** Train a LoRA on a chosen set of his own tracks, or say
   that the spike uses the base model alone. Approve GPU time (Q5).
3. **(agent)** Repeatability (Q3): render the same request twice with
   everything fixed, compare the bytes, and if they differ, measure by
   how much, with ableton-claude's analysis tools.
4. **(agent)** The source path: generate a few clips, run them through
   ableton-claude's analysis and MIDI extraction, write each as a `.bc`
   score by hand, and compile it with `bc`. Report what the score keeps
   and what it loses: tempo, bars, parts, timing within the bar.
5. **(agent, after [targets](../2026-11-27-targets/targets.md) step 1)**
   The back-end path: render a skeleton score with `bc`, send it to
   ACE-Step as source audio (its `lego` task adds a layer, `cover`
   restyles), and measure how far the result drifts from the score in
   tempo, bar alignment and key. Draft its capability declaration from
   those measurements, each `approximate` entry with its stated error.
6. **(agent)** Write the analysis in the archive repo: findings, the
   answers to Q2 to Q5, and a recommendation (source only, source and
   back end, or neither).
7. **(operator)** Answer Q1 and rule on the recommendation.

Steps 1, 3 and 4 do not wait on any other plan. Step 5 waits on the
Event IR draft. None of this blocks or is blocked by the core units.
