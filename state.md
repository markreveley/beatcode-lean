---
type: handoff
updated: 2026-11-28
---

# State

> What is true now, and nothing else: no history (git has it) and no next steps (`next.md`). `/end` rewrites this file (repo-template R30).

## Now

- No Lean code exists. Unit 0001, the sample frame, has one proposed L1 statement; its L2, correspondence reading, rung and evidence level are unresolved, and no attempt has run on it ([matters/m0001](matters/m0001-unit-0001-sample-frame.md)).
- The bootstrap is open. The operator's rulings on the README's Arithmetic and Library blocks and on Fidelity I6 are pending.
- [architecture.md](architecture.md) is draft v2 and advisory, corrected by the research spikes. It describes a target: a Lean core on the book's ramp model, two intermediate forms, and several back ends (`bc`, Web Audio, Max, Ableton). None of its decisions is adopted.
- The research-spikes plan is done. Its seven analyses are in [md/analysis/](md/analysis/), each with its scripts and logs. The core-units, time-from-ramps and targets plans are proposed and not started; they now include the decisions the spikes raised.
- Not yet run, because they need the operator's machine: the five gen~ probe patches (spike 6), and the Live tests G1 and G18 (spike 7).
- [HANDOFF.md](HANDOFF.md) is the advisory handoff for the governed process. Its guardrails apply to every agent here.
- [PLAN.md](PLAN.md) lists the unit and process candidates; nothing in it is adopted.
- Matter m0002 is proposed and not merged: [pull request 2](https://github.com/markreveley/beatcode-lean/pull/2), on the branch `m0002-spec-and-verification-architecture`. It proposes that the doctrine's commitments are kept and carried on tools that ship with Lean, and it changes no doctrine text. Its analysis and three probes are on that branch only.
- Threads are archived in direction with `/archive-thread` and are not kept here. The thirteen files that were in `threads/` are there now, and [threads/README.md](threads/README.md) lists where each is. Records in `runs/` and `errors/` still name the old paths, because they are never edited. The README's Evidence I2 and the doctrine's Channel I1 and I3 say this.
- git: `main`; everything above is pushed. The branch `m0002-spec-and-verification-architecture` holds the matter's one commit and is not merged.

## Environment facts

- Toolchain: `leanprover/lean4:v4.34.1` (`lean-toolchain`). Lean is not installed in every session; `check.sh` needs `lean` on `PATH` or `LEAN_BIN`. In a cloud session elan can't reach `release.lean-lang.org`; the GitHub release tarball installs instead ([lean-float-model](md/analysis/2026-11-27-lean-float-model/lean-float-model.md), `install.txt`).
- Lean 4.35.0 also installs from its GitHub release tarball in a cloud session. `lake check` and `lake comparator` exist from 4.35.0 and not on 4.34.1; they need bubblewrap, so Linux. Rust's pinned 1.94.1 for `bc` can't be fetched in a cloud session; 1.97.0 builds `bc` at `d7d3254` and its 48 tests pass (m0002's analysis, section 5).
- `Float.floor`, `ceil` and `round` are opaque on 4.34.1 and every later release read. Compiled Lean rebuilds a float literal inside a loop on every frame (62 ns each), so drivers take constants from top-level definitions ([lean-audio-speed](md/analysis/2026-11-27-lean-audio-speed/lean-audio-speed.md) §4.2).
- Faust, for spike 5's scripts, was the Ubuntu 24.04 package, version 2.70.3; current upstream is 2.95.4.
- The book reference is the private repository `gen-time-sound` at commit `addd12d5bbf50402399dc122272e2a3f7aa33ebd`, Chapter 1 only.
- The Rust implementation is [beatcode](https://github.com/markreveley/beatcode); its SPEC.md and goldens are the contract for the `bc` target. The Ableton bridge is [ableton-claude](https://github.com/markreveley/ableton-claude).
- This repository has not been synced to repo-template: its governed files (`PLAN.md`, `HANDOFF.md`, `doctrine/` and the rest) keep their own layout. Only `next.md`, `state.md` and `md/plans/` follow the template. `architecture.md` sits at the root at the operator's request; the template would put it at `md/governance/ARCHITECTURE.md`.
- Make edits and commits in separate commands ([errors/e0002](errors/e0002-batch-write-stopped-midway.md)). Cite or run the pinned toolchain; don't assert its capabilities from memory ([errors/e0004](errors/e0004-toolchain-capability-asserted-from-memory.md)).
