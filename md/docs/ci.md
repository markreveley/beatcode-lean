# CI: what runs on every push, and why

What this file is for: it says what the automatic check is, the reason for each choice in it, how to read a result, and what a pass does not tell you. It is for the operator, and for any agent about to change the check. The workflow file, [`.github/workflows/ci.yml`](../../.github/workflows/ci.yml), carries no comments, so the reasons are here. A change to that file changes this one in the same commit.

## What runs

One job, on a fresh Ubuntu machine that GitHub provides: **the judge's control**, `sh tests/judge-control/run.sh`.

Lean's judge is two commands that ship with Lean from 4.35.0. `lake comparator` takes statements fixed beforehand and a file of proofs, and says whether the proofs prove those statements, about those definitions, on Lean's three standard assumptions. `lake check` builds a project and fails on any other assumption. [POLICY](../governance/POLICY.md) P5 and P6 rest on them.

The control gives the judge one honest solution and four cheats, all in [`tests/judge-control/`](../../tests/judge-control/):

| case | what the solution does | what must happen |
|---|---|---|
| honest | proves both statements | accepted by both commands |
| changed definition | redefines "starts a cycle" as always true, which makes the statement trivial | refused by `lake comparator` |
| added assumption | assumes the statement, then cites the assumption | refused by both |
| missing proof | leaves a proof out | refused by both |
| native evaluation | closes a claim by running compiled code | refused by both |

It prints one line per case and fails if any case comes out otherwise. A pass says: on the pinned Lean, on this machine, the judge still accepts an honest proof and still refuses these four ways of cheating.

`lake check` is not given the changed definition, because it accepts it ([first run](../tested/2026-11-28-2224-ci-first-run.md), finding 4). Nothing tells `lake check` which statements were fixed beforehand, so it can say what a project rests on and not what it proves. Holding a proof to its statement is `lake comparator`'s part.

It runs on every push to any branch, and when started by hand from the Actions page. A run takes five to seven minutes. Nearly all of it is `lake check`, at 70 to 100 seconds a case; `lake comparator` takes a second or two.

## What has been seen

- **The job passing on `main`:** [the first run](../tested/2026-11-28-2224-ci-first-run.md).
- **The job failing when it should:** [the control run](../tested/2026-11-28-2235-ci-control.md), on the branch `control/judge-fault`. The branch seeds three faults, one for each way the judge's answer can differ from the expected one, and the job fails on each. It is not for merging. It stays as the record, and a push to it runs the faults again.

## What a pass does not tell you

- **Nothing about beatcode.** There are no units yet, so there is nothing of the product for the judge to judge. From the first accepted statement the job also builds the units and runs both commands on them ([core-units](../plans/2026-11-27-core-units/core-units.md), step 1). The comparison with `bc` joins when there is a definition that computes.
- **Nothing about whether a statement says what its sentence says.** That is the blind reading's job (POLICY P2).
- **Nothing about a cheat that is not one of the four.**

## How to read a run

- **The list of runs:** <https://github.com/markreveley/beatcode-lean/actions>. Each push is a row with a green tick or a red cross.
- **Inside a run,** the step "The judge's control" shows the lines the control printed. A line that starts `WRONG` is a case that did not come out as expected, followed by what the judge said.
- **Go by `ok` and `WRONG`, not by the judge's own lines.** When `lake check` refuses a solution it prints the reason and then `Lean default kernel accepts the solution`, which is about the kernel and not the verdict.
- **A red run does not stop a push.** Changes go straight to `main`, and the run reports a few minutes later. Whoever pushed reads the run and fixes a red one first (`AGENTS.md`).

## The choices, and the reason for each

1. **A control, before there is anything to judge.** A check is worth trusting only once it has been seen to fail when it should. This shows that for the two commands the policy relies on, before the first proof depends on them.
2. **Lean is installed with elan, by the same command the official `leanprover/lean-action` uses.** That action would be the first choice, but it needs a Lake project at the root of the repository, and there is none yet. When there is, the action replaces these steps.
3. **The Lean version comes from `lean-toolchain`.** There is one pin, and the control copies it into each case.
4. **bubblewrap is installed, and one kernel setting is turned off.** The judge runs the project it is judging inside a sandbox made by bubblewrap, a Linux tool. On GitHub's Ubuntu 24.04 machine a sandbox cannot be made as it comes: `kernel.apparmor_restrict_unprivileged_userns` is 1, and a trial run showed bubblewrap failing with it and working once it is 0 ([first run](../tested/2026-11-28-2224-ci-first-run.md), finding 2). The job changes it on its own machine, which is thrown away after the run.
5. **Ubuntu 24.04, named exactly,** so the machine does not change under a passing run.
6. **Every branch.** A branch with seeded faults can then show the job failing, and `control/judge-fault` does.
