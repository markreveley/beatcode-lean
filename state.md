---
type: handoff
updated: 2026-11-27
---

# State

> What is true now, and nothing else: no history (git has it) and no next steps (`next.md`). `/end` rewrites this file (repo-template R30).

## Now

- No Lean code exists. Unit 0001, the sample frame, has one proposed L1 statement; its L2, correspondence reading, rung and evidence level are unresolved, and no attempt has run on it ([matters/m0001](matters/m0001-unit-0001-sample-frame.md)).
- The bootstrap is open. The operator's rulings on the README's Arithmetic and Library blocks and on Fidelity I6 are pending.
- [architecture.md](architecture.md) is a draft and advisory. It describes a target: a Lean core on the book's ramp model, two intermediate forms, and several back ends (`bc`, Web Audio, Max, Ableton). None of its decisions is adopted.
- Four plans in [md/plans/](md/plans/) are proposed, and none has started: research spikes, core units, time from ramps, and targets.
- [HANDOFF.md](HANDOFF.md) is the advisory handoff for the governed process. Its guardrails apply to every agent here.
- [PLAN.md](PLAN.md) lists the unit and process candidates; nothing in it is adopted.
- git: `main`; the architecture, plans, `next.md` and `state.md` are pushed.

## Environment facts

- Toolchain: `leanprover/lean4:v4.34.1` (`lean-toolchain`). Lean is not installed in every session; `check.sh` needs `lean` on `PATH` or `LEAN_BIN`.
- The book reference is the private repository `gen-time-sound` at commit `addd12d5bbf50402399dc122272e2a3f7aa33ebd`, Chapter 1 only.
- The Rust implementation is [beatcode](https://github.com/markreveley/beatcode); its SPEC.md and goldens are the contract for the `bc` target. The Ableton bridge is [ableton-claude](https://github.com/markreveley/ableton-claude).
- This repository has not been synced to repo-template: its governed files (`PLAN.md`, `HANDOFF.md`, `doctrine/` and the rest) keep their own layout. Only `next.md`, `state.md` and `md/plans/` follow the template. `architecture.md` sits at the root at the operator's request; the template would put it at `md/governance/ARCHITECTURE.md`.
- Make edits and commits in separate commands ([errors/e0002](errors/e0002-batch-write-stopped-midway.md)). Cite or run the pinned toolchain; don't assert its capabilities from memory ([errors/e0004](errors/e0004-toolchain-capability-asserted-from-memory.md)).
