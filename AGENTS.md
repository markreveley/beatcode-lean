# beatcode-lean: working rules

Rules for any agent (Claude Code, Codex, Gemini and others) and for people. The rules every repo shares are in [repo-template's README](https://github.com/markreveley/repo-template#the-rules); this file adds the repo's own. `CLAUDE.md` imports this file and adds nothing. It holds only the rules in force, with their reasons: no state, no next steps and no history (repo-template R32).

## Read first

1. `README.md`: what the repo is and the table of what is where.
2. `state.md` (what is true now) and `next.md` (what to do next, in order): where the last thread stopped. `/start` reads them; `/end` rewrites them. What to work on comes from `next.md`, not from reading other documents. Change `next.md` with `/update-next` (repo-template R30).
3. The governing documents in `md/governance/`: `POLICY.md` before any change (its rules are numbered so you can cite them), `PROCEDURE.md` before drafting or changing a statement, `ARCHITECTURE.md` before changing how the parts fit. `ARCHITECTURE.md` is a draft of a target, and the operator has not adopted it.

## Where things are

- `tests/judge-control/`: the control for Lean's judge. One honest proof that must be accepted and four cheats that must be refused. CI runs it.
- `lean-toolchain`: the one Lean version everything here runs on.
- `.github/workflows/ci.yml`: what runs on every push. `md/docs/ci.md` says what it runs and why; change the two together.
- `md/`: every document about the repo. `md/README.md` lists the folders; each folder's README says what is in it here and links to repo-template's rules for it.
- `LOCAL.md` (git-ignored): names of private projects, local paths, and anything else that stays on one machine. This repo is public; name no private project in any tracked file. The book's pages are in a private repository, which is named there.

## Working

- Commit and push straight to `main`, without asking (repo-template R29), with one exception. A change to a file of accepted statements goes in a pull request, and only the operator merges it (POLICY P1). You open it; you never merge it. The sentences are the one thing the operator accepts, and Lean's judge protects a statement only while nobody else changes its file.
- A step in `next.md` marked `(agent)` is done without asking. Work that is not a step there is discussed with the operator first.
- Read the CI run for what you pushed, and fix a red run before doing anything else. Pushes go straight to `main`, so nothing else stops a broken one.
- `bc`'s contract is `SPEC.md` and the goldens in the [beatcode](https://github.com/markreveley/beatcode) repository, and nothing here changes them. When `bc` and a definition here disagree, report one input and the two outputs (PROCEDURE, step 6).
- The control: `sh tests/judge-control/run.sh`. It needs the pinned Lean and bubblewrap, so Linux. Run it before pushing a change to it or to `lean-toolchain`.
- Threads are archived to direction with `/archive-thread`, not kept in this repo (repo-template R21).
- An analysis (findings and recommendations) is written in direction, not in this repo, and names the commit it read here (repo-template R34). Plans, issues, audits and test reports stay here.

## This repo's own rules

- Never write the operator's account of a statement for him, and never read blind a twin you wrote or a sentence you have seen. The account and the reading are evidence only while they are independent.
- A claim that a check catches a case comes with the check run on that case. An agent once said what a rule covered from what the rule was meant to do, and was wrong.
- A claim about what the pinned Lean can or cannot do cites that version's documentation or a run on it. An agent once described it from memory, and the memory was out of date.
- If what you propose conflicts with a stated rule, name the conflict and ask. Don't quietly do the other thing.
- Check every edit before committing, and never put a commit in the same command as an edit that can fail. A script that edits several files checks every replacement before it writes any. A half-applied edit was once committed and pushed this way.
- No definition calls the platform's math library, and no float claim is closed by running compiled code (POLICY P6, P13).
- A library's declarations get blind readings before anything depends on them (POLICY P17).
- Start no unit before the units it depends on are accepted, and claim no level without the evidence that level needs (POLICY P7).
- A book or a program grounds a discussion and never adds a requirement (POLICY P18).
- A plan governs nothing. An order, a threshold or a rule written in a plan is its drafter's suggestion until the operator decides it.
