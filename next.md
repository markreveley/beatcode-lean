---
type: handoff
updated: 2026-12-02
---

# Next

> The ordered list of what's next, and nothing else. What is true now is in `state.md`. The first open step is mirrored in direction's `repo-manifest.md`: change this file with `/update-next`, or run it after a hand edit (repo-template R30).

1. **(operator, with agent)** Settle the sample frame's Lean statement, then take it through [PROCEDURE](md/governance/PROCEDURE.md). Open a thread in this repo and say you want to settle the sample frame. The agent brings the sentence, what it leaves out, and candidate Lean statements to choose between. This is the procedure's first run, and no further rule is written before it: [core-units](md/plans/2026-11-27-core-units/core-units.md) step 1.
2. **(agent)** Find out what would make the gate of [POLICY](md/governance/POLICY.md) P1 more than a convention, and file the options as an analysis for the operator to choose from. The question: on this public repository, what can ensure that a change to a statements file reaches `main` only by the operator's own act? Look at a branch rule, a rule on paths, a required approval from an account that no agent holds, a signed merge, and a separate repository for the statements. Say what each costs, and test what can be tested. `state.md` has what is known.
3. **(operator)** Rule on the rules that were drafted at your direction and that you have not ruled on: [POLICY](md/governance/POLICY.md) P11 to P17 (numbers and libraries) and P19 (a reference implementation is never proved). For each one: keep, reword or strike. And say whether the gen~ tutorials stay in the reference boundary or only the reference pages do ([references](md/docs/references.md)). Three spike findings bear on these rulings. P12's list is right but leaves out some of what the float model has ([lean-float-model](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-lean-float-model/lean-float-model.md) §7, item 4). A rule for when the Lean pin may move is proposed (same analysis, item 2), and the pin has since moved to 4.35.0 for the judge. No float library is needed before 1f ([float-libraries](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-float-libraries/float-libraries.md) §8).
4. **(operator)** Read [ARCHITECTURE](md/governance/ARCHITECTURE.md) (draft v2, corrected by the spikes) and the seven spike analyses, which are kept in direction ([the list](https://github.com/markreveley/direction/blob/main/MANIFEST.md#beatcode-lean)). Then decide: adopt it as the direction, reword it, or drop it.
5. **(operator)** Approve adding the Chapter 1 operators the candidates lack, and moving accum ahead of phasor: core-units step 3.
6. **(operator, on the Mac)** Export spike 6's five gen~ probe patches from Max, before any unit cites gen~: core-units step 4.
7. **(agent, blocked on operator)** The core units, after step 1: core-units steps 5 to 11.
8. **(operator, in Live)** Load ableton-claude's current bridge and run spike 7's tests G1 and G18. This is independent of the steps above: [targets](md/plans/2026-11-27-targets/targets.md) step 4.
9. **(agent, blocked on operator)** Time from ramps, after the phasor is accepted, starting with the reference-boundary decision in its step 0: [time-from-ramps](md/plans/2026-11-27-time-from-ramps/time-from-ramps.md).
10. **(agent, blocked on operator)** The targets, after discretization and the beat ramp: [targets](md/plans/2026-11-27-targets/targets.md).
11. **(operator)** On your own machine, create `LOCAL.md` at the root of this repo with one line naming the private repository that holds the book's pages. The file is git-ignored. The documents written since the port no longer name that repository.
12. **(operator)** Determine when to make the name change from `beatcode-lean` to `beatcode`, and what surfaces this affects. The name `beatcode` belongs to the earlier Rust repository until it is renamed.
13. **(agent)** Sync with repo-template (`/client-sync`) until `/check-layout` passes. It reports that `AGENTS.md` does not name the archive repo (R39); once that line is in, it also reports each link from this repo's files into the archive repo (R40), which moves to this repo's attribution list there before it is removed (R41).
