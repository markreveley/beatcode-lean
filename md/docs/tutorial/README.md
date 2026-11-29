# beatcode-lean, from the sentence down

What this is for: a tutorial on the concepts needed to read [`POLICY`](../../governance/POLICY.md),
[`PROCEDURE`](../../governance/PROCEDURE.md), [`next.md`](../../../next.md) and the plans in
[`md/plans/`](../../plans/README.md), and to run and read the judge's control. It is for the
operator, and for anyone else who has to decide what this repository accepts without reading
proofs. It assumes a first tutorial's worth of Lean and nothing about proof checking or signal
processing.

**To read it on GitHub, open [`tutorial.md`](tutorial.md):** the whole text in one file, with the
code and the diagrams in place. Offline, open `index.html`; no server, build step or network is
needed. `single.html` is the same text on one page.

It describes the repository at commit `9895e55` (28 November 2026). The step numbers in
section 46 are looked up in `next.md` when the pages are built. Nothing in it is a unit of beatcode,
a statement, a twin or an account of one. Its Lean is the judge's control and a few examples for
reading.

## Shape

A start page, six parts with sections numbered straight through (1 to 47), every term defined in
**bold** where it first appears, and a glossary that names the section introducing each term.

| Page | What it covers |
|---|---|
| `index.html` | What the tutorial is, what it assumes, and how to read it |
| `part1.html` | One score and one event of the language read closely; what exists today; one statement followed from sentence to proof; where things are |
| `part2.html` | Reading a statement: a definition, a twin, `sorry`, a proof, the kernel, axioms |
| `part3.html` | The judge: its two commands, the control's five cases, three more cases, reading a run |
| `part4.html` | The method: why sentences, the blind reading and three twins to read blind, the acceptance, the levels and one function held at three of them, the trusted list, where the method came from |
| `part5.html` | The model and its numbers: sample frame, signals, ramps, exact counting, which frame an event lands on, floats, the pin, references, libraries |
| `part6.html` | The draft architecture, the plans, the targets and the spikes, `bc` and the core and which document governs, and `next.md` step by step |
| `glossary.html` | 102 terms, and the Sources section |

## What is checked, and how

- **Lean on the pages is never retyped.** `scripts/build.py` cuts it from `tests/judge-control/` and
  from `lean/`, and cuts the terminal output from the transcripts in `research/verify/`. If a file
  changes so that a cut no longer finds its lines, the build stops and names the cut.
- **Every piece of Lean shown was run on the pinned Lean.** `lean/run.sh` runs the tutorial's own
  files and fails if a result differs from what the text says. Transcripts: `reading.txt`,
  `refused.txt`, `statements-build.txt`, `axioms.txt`, `extra-cases.txt` and `extra-check.txt`, and
  one for each example to read and predict: `twins.txt`, `wrong-answer.txt`, `wrong-definition.txt`,
  `levels.txt`, `numbers.txt`, `floor-refused.txt` and `ramp.txt`. Three of those seven files are
  wrong on purpose, and the script fails unless Lean refuses each with exactly one error.
- **The judge's control was run, unchanged.** `sh tests/judge-control/run.sh`: nine lines of nine.
  Transcripts: `judge-control.txt`, and `judge-output.txt` for what the judge printed on four lines.
- **The two commands are described from their own help** on the pinned Lean: `lake-help.txt`.
- **Step numbers are not written down here.** The source names a step of `next.md` by a key,
  `[[step:gate]]`, and `scripts/steps.py` looks its number up when the pages are built.
  `source/steps.txt` holds the keys. `scripts/check_next.py` fails if a key no longer finds its step,
  or if the pages were built with other numbers than `next.md` has now.
- **The pages are checked.** `scripts/check_site.py` checks every internal link and anchor, that each
  glossary term is in bold in the section the glossary names, and that nothing but the font links
  leaves the page. The build checks every link inside `tutorial.md`.
- **Claims are mapped to sources** in `research/source-checks.md`.
- **Not checked:** nothing was run on a Mac. The procedure has never been run. The comparison with
  `bc` was not run for this tutorial, and the analyses' figures were not run again. `bc` was not
  built or run; parts of its specification were read. The book, the gen~ documentation and the CI
  logs were not read. Lean's reference manual was
  not consulted. Section 47 and the Sources section say what follows from each.

All runs were on 29 November 2026 in a cloud session on Linux, with Lean 4.35.0 and bubblewrap 0.9.0.

## Three results that are new here

The control has four cheats. Three more solutions were given to `lake comparator` once, for
section 19. They are in `lean/cases/`, they are not part of the control, and CI does not run them.

| case | result |
|---|---|
| a weakened statement (one direction of an "if and only if", under the same name) | refused: the challenge's and the solution's statements do not match. `lake check` accepted it |
| a theorem left out of the solution altogether | the command fails, but by a panic in the export step and an exit code of 134, not by a verdict |
| an extra lemma that the statements file does not have | accepted |

Whether any of them belongs in the control is the operator's to decide. Nothing in
`tests/judge-control/` was changed.

## Layout

```
tutorial.md                                          the whole text as one Markdown file, for GitHub; generated
index.html, part1.html … part6.html, glossary.html   the pages
single.html                                          the same text on one page, self-contained
assets/        style.css, site.js, diagrams/ (3 SVG)
source/        tutorial.md, glossary.md, sources.md  the text: edit these, not the HTML
               steps.txt                             a key for each step of next.md the text mentions
lean/          Reading.lean, Refused.lean, Axioms.lean, cases/, run.sh
               Twins.lean, Levels.lean, Numbers.lean, Ramp.lean       examples to read, predict and run
               WrongAnswer.lean, WrongDefinition.lean, FloorRefused.lean   wrong on purpose: Lean must refuse each
scripts/       build.py, check_site.py, check_next.py, steps.py, make_diagrams.py, svg.py
research/      source-checks.md, build-stats.json, build-steps.txt, verify/ (transcripts)
```

## Rebuilding

From the root of the repository:

```
sh md/docs/tutorial/lean/run.sh --slow                 # needs the pinned Lean and bubblewrap; rewrites the transcripts
python3 md/docs/tutorial/scripts/make_diagrams.py      # only if a diagram changed
python3 md/docs/tutorial/scripts/build.py              # needs: pip install markdown
python3 md/docs/tutorial/scripts/check_site.py
python3 md/docs/tutorial/scripts/check_next.py         # run after build.py
```

When `next.md` gains or loses a step, rebuild; nothing else changes. When a file in
`tests/judge-control/` changes, run `lean/run.sh` again and rebuild, and read sections 15 to 20
against the new output. When the Lean pin moves, everything in `research/verify/` is a result on
another version (POLICY P14): run it all again.

## Authorship

Written by an AI model (Claude) on 29 November 2026, at the operator's request, from this repository
at commit `9895e55` and from runs on Lean 4.35.0. No tutorial for this repository existed in the
operator's other repositories, so this one was written here. A second session, given the same task
the same night before the first had pushed, wrote a second tutorial. At the operator's request the
two were merged the same day, with this one as the base. From the second came sections 2, 3, 25,
29, 32, 37 and 44, the examples in `lean/` that those sections use, the class table and the list
of which document governs in section 45, and the Markdown edition. The build script, the page skeleton
and the stylesheet are those of an earlier tutorial by the same author for another of the operator's
repositories.
