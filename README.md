# beatcode-lean

beatcode-lean is an offline, deterministic music compiler and renderer, built in Lean so that every part is held by the strongest evidence it can reach, and says which: proved where it can be, tested where it cannot.

A plain-text score goes in: a tempo, a number of bars, and voices, each with a pattern of hits and rests that repeats at its own length. Two things come out: a list of timed events (which voice, which step, at what time), and an audio file rendered from those events with a built-in set of sounds. The same score always produces exactly the same bytes on any machine, and the program prints a checksum of the output so that this can be verified. It runs with no network and no dependencies.

A grammar for dsp and sequencing. A set of modules built on this grammar that can be assembled compositionally to create higher order components. A headless modular DAW environment developed with a focus on provability of its components via Lean.

None of that is built here yet; [state.md](state.md) says what exists. [beatcode](https://github.com/markreveley/beatcode) holds `bc`, a Rust program that already does it, with its own `SPEC.md` and frozen goldens. How the two relate is what the draft [architecture](md/governance/ARCHITECTURE.md) proposes, and the operator has not ruled on it.

## How it is built

- **Sentences.** The operator and an agent settle one plain sentence at a time: what a term means, or what must always hold.
- **Twins.** Each sentence is written above a Lean statement that says the same thing. A fresh reader, shown only the Lean, writes what it says, and the operator reads that beside the sentence before he accepts it. Sentences are all he accepts.
- **Proofs.** Agents write the proofs. Lean's judge refuses a proof of anything other than the accepted statement, and a proof that leans on any assumption outside Lean's standard three.
- **Tests.** A definition that computes something is compiled and compared with `bc`.
- **Levels.** Every claim says how strongly it is held, from 0 (trusted) to 4 (proved).

The rules are in [POLICY](md/governance/POLICY.md) and the steps in [PROCEDURE](md/governance/PROCEDURE.md).

## The model

The reference's way of computing is the model this repository formalizes. A patch is a wiring diagram with no loops. Every sample frame the whole diagram is evaluated once. A value crosses from one sample frame to the next only through an explicit memory operator. Every value is one kind of number. The reference is Wakefield and Taylor's *Generating Sound & Organizing Time*, and gen~ ([references](md/docs/references.md)). What is built here is the formal account, not new signal processing; the book's order of components is the candidate order of units in the [core-units](md/plans/2026-11-27-core-units/core-units.md) plan, none of them accepted.

## Checking

There is no Lean code of the product to build yet. What runs today is the control for Lean's judge:

```
sh tests/judge-control/run.sh
```

It needs `lake` from the Lean named in `lean-toolchain` on `PATH`, and bubblewrap, so Linux. CI runs it on every push ([ci.md](md/docs/ci.md)).

## What is where

| path | holds |
|---|---|
| `tests/judge-control/` | the judge's control: one honest proof and four cheats |
| `lean-toolchain` | the Lean version everything here runs on |
| `.github/workflows/ci.yml` | what runs on every push |
| [`md/`](md/README.md) | the repo's documents |
| [`AGENTS.md`](AGENTS.md) | working rules for agents and people |
| [`state.md`](state.md) | what is true now |
| [`next.md`](next.md) | what to do next, in order |

Until 28 November 2026 this repository was governed by a doctrine of matters, units and attempts. [What became of each part](md/docs/retired-doctrine.md) is recorded there, with where to read the old text.

Laid out from [repo-template](https://github.com/markreveley/repo-template); last synced in [`md/docs/repo-template-sync.md`](md/docs/repo-template-sync.md).
