# Probes

Three small examples run for [the analysis](../spec-and-verification-architecture.md), section 5. They are examples, not proposed units, and none passed through the doctrine. Each was run on 2026-11-28 in a cloud session on Linux; `results.txt` or `status.txt` in each folder holds what it printed.

| folder | what it shows | needs |
|---|---|---|
| [comparator/](comparator/) | Lean's built-in judge holds a proof to a statement fixed beforehand, and refuses three kinds of cheating. | Lean 4.35.0 or later; bubblewrap, so Linux |
| [blueprint/](blueprint/) | A page of statements tied to Lean declarations, and the status the tool reports for each. | Verso Blueprint at tag `v4.35.0`; Lean 4.35.0 |
| [differential/](differential/) | A Lean reference for `bc`'s random number generator, compared with `bc` and with the frozen vectors; two sentences of `SPEC.md` proved. | Lean 4.34.1 or 4.35.0; cargo; python3; a checkout of [beatcode](https://github.com/markreveley/beatcode) |

## comparator

```
sh run.sh
```

`Challenge.lean` is the part an operator would accept: a definition and a statement, with no proof. `Solution.lean` is the part an agent would write. `comparator.json` names the statement and the assumptions a proof may use. The script judges the solution, then three altered copies of it that should be refused, then runs `lake check`.

## blueprint

`Polymeter.lean` is one page. To build it:

1. Copy `project_template/` from a checkout of `leanprover/verso-blueprint` at tag `v4.35.0`, and run `lake update VersoBlueprint` in the copy.
2. Save `Polymeter.lean` as `ProjectTemplate/Chapters/Polymeter.lean`. In `ProjectTemplate/Blueprint.lean` add `import ProjectTemplate.Chapters.Polymeter` and `{include 0 ProjectTemplate.Chapters.Polymeter}`.
3. `lake build ProjectTemplate`, then `lake exe vbp build`.
4. `lake exe vbp query status realign`, and the same for `starts_cycle` and `swing_on_grid`.

The first build took 17 minutes here.

## differential

```
sh run.sh PATH-TO-A-BEATCODE-CHECKOUT
```

`Prng.lean` is the reference. `Main.lean` makes it a program that answers one request per line. `prng_dump.rs` is the same program around `bc`'s own functions; the script copies the checkout to a scratch folder and adds it there, so the checkout is not touched. `compare.py` compares a program with the frozen vectors, or two programs on generated inputs. `Facts.lean` holds the two proofs. The script runs six cases, two of them controls with a seeded fault, and exits 0 only if each came out as its header says.

beatcode was at `d7d3254`. Its pinned Rust, 1.94.1, could not be fetched here, so Rust 1.97.0 was used.
