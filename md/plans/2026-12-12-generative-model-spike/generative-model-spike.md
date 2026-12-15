# Research spike: a generative music model as a source of scores

> Status: proposed · 2026-12-12 · from [ARCHITECTURE](../../governance/ARCHITECTURE.md) §3.3; drafted at the operator's request. The operator ruled on 2026-12-12 that ACE-Step is a source only and that beatcode stays pure (D2, D3).

A spike on whether ACE-Step, an open-source neural music generator,
fine-tuned on the operator's own catalog as a LoRA adapter, can supply
ideas that end up as beatcode scores. ACE-Step turns a text description
(with tempo, key, time signature and length) and optional source audio
into audio. The same inputs need not give the same bytes, and nothing
about it can be proved, so it stays outside beatcode. What crosses into
beatcode is a plain-text score, which `bc` compiles like any other.

This plan governs nothing. Its decisions are the drafter's suggestions
until the operator decides them, except where it says he has.

## Decisions

- **D1 (proposed). Nothing ACE-Step produces enters the core.** No unit,
  statement or definition depends on it. Its output is held as measured
  evidence at most, never proved ([POLICY](../../governance/POLICY.md)
  P7, P19).
- **D2 (the operator's, 2026-12-12). ACE-Step is a source only, never a
  back end.** Its audio goes through the reverse direction (§3.3) and
  comes out as a score. Once written, the score is the only thing
  beatcode knows, and it gives the same bytes on every machine. There is
  no ACE-Step target and no capability declaration for one.
- **D3 (the operator's, 2026-12-12). Beatcode stays pure: the
  integration is a separate repository.** It holds the calls to
  ACE-Step, the LoRA and its training data, and the step from audio to
  score. Nothing in this repository, `bc`'s or the Event IR names
  ACE-Step or adds a field for it. Whether ableton-claude's analysis
  tools are reused there, or copied, is that repository's choice.
  The repository is `beatcode-gen`, public (the operator's,
  2026-12-14). It also holds an open model fine-tuned to write
  beatcode scores, its training data and the probes on it.
- **D4 (proposed). The spike reads and measures; it changes nothing
  governed.** Scratch code and audio are not evidence and are not
  committed here. Findings go in an analysis in the archive repo
  (repo-template R34).
- **D5 (proposed). Facts about ACE-Step are cited from its documentation
  or a run, never recalled.** It changes quickly, and its documentation
  does not say everything (see Q1).

## Questions

- **Q1.** Can a trained LoRA be applied through ACE-Step's REST API at
  generation time, or only from its web interface or at server start?
  Its API documentation, as read on 2026-12-12, covers starting LoRA
  training and does not say how to use the result.
- **Q2.** Is one run repeatable? With the seed, model version, LoRA hash
  and every parameter fixed, on the same GPU: are two renders
  byte-identical, and if not, how far apart are they? Under D2 this
  matters only for recording where a score came from, not for beatcode.
- **Q3.** The licence terms of the model's code and weights, and of a
  LoRA trained on the operator's catalog, read from the source.
- **Q4.** What does a run cost? Training needs about 16 GB of GPU memory
  at least, by ACE-Step's own tutorial, so likely a rented GPU. The
  operator approves any spend.
- **Q5.** What does a score record of its origin, if anything? A comment
  naming the model, the LoRA and the request would be enough to trace
  it, and would change nothing `bc` reads. (The operator's.)

## Steps

1. **(operator)** Create `beatcode-gen` on GitHub, public (D3). A cloud
   session cannot create repositories.
2. **(agent)** Answer Q1 and Q3 from ACE-Step's documentation and source
   at a pinned commit. Record what the API takes: task types, the source
   and reference audio fields, tempo, key, time signature and length.
3. **(operator)** Train a LoRA on a chosen set of his own tracks, or say
   that the spike uses the base model alone. Approve GPU time (Q4).
4. **(agent)** Repeatability (Q2): render the same request twice with
   everything fixed, compare the bytes, and if they differ, measure by
   how much.
5. **(agent)** The source path: generate a few clips, run them through
   tempo, stem and MIDI analysis (ableton-claude's tools do this today),
   write each as a `.bc` score by hand, and compile it with `bc`. Report
   what the score keeps and what it loses: tempo, bars, parts, timing
   within the bar.
6. **(agent)** Write the analysis in the archive repo: findings, the
   answers to Q1 to Q4, and a recommendation on whether the step from
   audio to score is worth automating in the separate repository.
7. **(operator)** Answer Q5 and rule on the recommendation.

None of this waits on, or blocks, the core units or the targets. Once
the separate repository exists, this plan can move there.
