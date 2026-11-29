---
type: handoff
updated: 2026-11-29
---

# State

> What is true now, and nothing else: no history (git has it) and no next steps (`next.md`). `/end` rewrites this file (repo-template R30).

## Now

- No Lean code of the product exists, and nothing is accepted. One sentence is proposed, for the sample frame, with no Lean statement; it is in the [core-units](md/plans/2026-11-27-core-units/core-units.md) plan.
- The repository follows repo-template, and its layout check passes. The rules are [POLICY](md/governance/POLICY.md) and [AGENTS.md](AGENTS.md). The method is [PROCEDURE](md/governance/PROCEDURE.md), which is under test: it has not been run.
- The doctrine of matters, units, attempts and lenses is retired. Its files are out of the tree and readable at commit `4c57075`. [retired-doctrine](md/docs/retired-doctrine.md) says what became of each part, what the operator decided, and what the drafting agent chose in carrying it out, which he may overrule.
- The operator has not ruled on POLICY P11 to P17 and P19, nor on whether the gen~ tutorials stay in the reference boundary. Those rules are followed meanwhile.
- [ARCHITECTURE](md/governance/ARCHITECTURE.md) is draft v2 and not adopted. It describes a target: a Lean core on the book's ramp model, two intermediate forms, and several back ends (`bc`, Web Audio, Max, Ableton).
- The gate of POLICY P1 is a convention. Nothing on GitHub stops an agent changing a statements file: a pull request opened from a cloud session shows the operator as its author, a push from one that completes a pull request shows him as the one who merged it, and GitHub refuses such a session's request to read the branch's rules.
- CI runs the judge's control on every push, on Lean 4.35.0 ([ci.md](md/docs/ci.md)). It passes on `main` ([first run](md/tested/2026-11-28-2224-ci-first-run.md)), and it fails on each of three kinds of seeded fault ([control run](md/tested/2026-11-28-2235-ci-control.md)). It checks nothing of the product, because there are no units.
- The Lean pin is 4.35.0. The float-model spike's files give the same results on it as on 4.34.1, and it adds fused multiply-add to the model ([float-model-on-4.35.0](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-28-spec-systems-openspec-lean/outputs/beatcode-lean-float-model-on-4.35.0/float-model-on-4.35.0.md)). The other six spikes were run on 4.34.1 and have not been run again.
- The research-spikes plan is done; its seven analyses are in direction, each with its scripts and logs ([the list](https://github.com/markreveley/direction/blob/main/MANIFEST.md#beatcode-lean)); none is kept in this repo (repo-template R34). The core-units, time-from-ramps and targets plans are proposed and not started.
- Not yet run, because they need the operator's machine: the five gen~ probe patches (spike 6), and the Live tests G1 and G18 (spike 7). The judge has not been tried on a Mac; it needs bubblewrap, which is a Linux tool.
- A tutorial on the repository is in [md/docs/tutorial/](md/docs/tutorial/README.md): the concepts needed to read POLICY, PROCEDURE, `next.md` and the plans, in six parts, with its pages and a Markdown edition for GitHub, [tutorial.md](md/docs/tutorial/tutorial.md), built from `source/`. It describes commit `9895e55`. Every piece of Lean it shows was run on 4.35.0, and the transcripts are in its `research/verify/`. It holds no unit, statement or twin.
- Pull request 2 is merged: the spec and verification analysis and its three probes are on `main`.
- git: `main`; everything above is pushed. Two branches are not for merging: `control/judge-fault` holds the seeded faults and is kept as the record, and `ci-trial` holds the trial of the workflow and can be deleted. Three older branches are left on GitHub: `m0002-spec-and-verification-architecture` and `claude/eager-dijkstra-titub3`, which are both on `main` in full, and `claude/gifted-brahmagupta-k12wgh`, whose one commit `AGENTS.md` has overtaken.

## Environment facts

- Toolchain: `leanprover/lean4:v4.35.0` (`lean-toolchain`). In a cloud session elan can't reach `release.lean-lang.org`; the GitHub release tarball installs instead (`lean-4.35.0-linux.tar.zst`, about 600 MB, from the lean4 releases). It needs `zstd` to unpack. `zstd` and `bubblewrap` install with apt after `apt-get update`.
- `lake check` and `lake comparator` exist from Lean 4.35.0 and need bubblewrap. One case takes `lake comparator` a few seconds. It takes `lake check` 70 to 100 seconds on GitHub's machines and 90 seconds to two minutes in a cloud session, so the control takes five to seven minutes there and six to eight here.
- `lake check` accepts a solution that changes a definition. Only `lake comparator` holds a proof to statements fixed beforehand ([first run](md/tested/2026-11-28-2224-ci-first-run.md), finding 4).
- Three cases the control does not have, from the tutorial's runs ([transcript](md/docs/tutorial/research/verify/extra-cases.txt)). `lake comparator` refuses a weakened statement kept under the same name, and `lake check` accepts it. `lake comparator` accepts a solution with an extra lemma. A solution with a theorem left out fails by a panic in the export step and exit code 134, not by a verdict. Whether any of the three joins the control is not decided.
- The pinned Lean's documentation can be read with no network: the release tarball has Lean's sources with their documentation comments under `src/lean/`, and `lake help check` and `lake help comparator` print each command's own. A cloud session's web fetch of lean-lang.org asks for an approval, so it fails while the operator is away.
- The tutorial's step numbers come from `next.md` when its pages are built. After a step is added, removed or moved, run its `scripts/build.py`; `scripts/check_next.py` fails until then, and CI does not run it ([its README](md/docs/tutorial/README.md), Rebuilding).
- A cloud session can read this repo's CI runs and their logs through GitHub's REST API (`api.github.com/repos/markreveley/beatcode-lean/actions/...`). GraphQL is refused, and with it most `gh` commands. It can push branches. It cannot push a tag or delete a branch: both are refused.
- Rust's pinned 1.94.1 for `bc` can't be fetched in a cloud session; 1.97.0 builds `bc` at `d7d3254` and its 48 tests pass ([the architecture analysis](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-28-spec-systems-openspec-lean/outputs/beatcode-lean-spec-and-verification-architecture/spec-and-verification-architecture.md), section 5).
- `Float.floor`, `ceil` and `round` are opaque on every Lean release read, 4.34.1 to 4.37.0-rc1. Compiled Lean rebuilds a float literal inside a loop on every frame (62 ns each), so drivers take constants from top-level definitions ([lean-audio-speed](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-lean-audio-speed/lean-audio-speed.md) §4.2).
- Faust, for spike 5's scripts, was the Ubuntu 24.04 package, version 2.70.3; current upstream is 2.95.4.
- The book reference is a private repository of the operator's, named in `LOCAL.md`, at commit `addd12d5bbf50402399dc122272e2a3f7aa33ebd`, Chapter 1 only ([references](md/docs/references.md)).
- The Rust implementation is [beatcode](https://github.com/markreveley/beatcode); its SPEC.md and goldens are the contract for the `bc` target. The Ableton bridge is [ableton-claude](https://github.com/markreveley/ableton-claude).
