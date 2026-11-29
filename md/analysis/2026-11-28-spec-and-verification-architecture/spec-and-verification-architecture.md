# A spec and verification architecture for beatcode: a proposal, and what running its parts showed

**Date:** 2026-11-28

**Question.** The operator asked for a spec and verification architecture for each of two projects, Stratta and beatcode, that he can decide on without reading code. For beatcode that means this repository and the Rust repository together. What should the layers be, how is one statement traced to its Lean twin and to a test that runs the real program, how is a change accepted and by whom, which document governs when two disagree, and how do the Rust repository's `SPEC.md` and goldens relate to this repository and to `architecture.md`? During the thread the operator added three things. The same system in both projects is a convenience and not a requirement. This repository's doctrine is bespoke and is to be weighed against tools off the shelf, and not kept for its own sake if there is a better way. And a tool off the shelf is preferred to a bespoke one unless the bespoke one shows a concrete, measurable advantage.

**Sources read.** This repository at `2d23d3f`: `README.md`, `HANDOFF.md`, `architecture.md`, `PLAN.md`, `state.md`, `next.md`, the four files of `doctrine/`, `check.sh`, `lean-toolchain`, the unit file and matter of unit 0001, the eight attempt logs in `runs/`, `md/README.md`, `md/analysis/README.md` and the float-model analysis. The Rust repository, [beatcode](https://github.com/markreveley/beatcode), at `d7d3254`: `README.md`, `SPEC.md` (its opening and sections 1.3, 1.4, 4 and 11 in full, the rest by its headings), `SPEC-GAPS.md`, `goldens/README.md`, `src/prng.rs`, `tests/prng_goldens.rs` and its CI workflow. Stratta's analysis of the same day, at [`d69b11f`](https://github.com/markreveley/stratta/blob/d69b11f/md/analysis/2026-11-28-spec-and-verification-architecture/spec-and-verification-architecture.md). Checkouts of `leanprover/verso-blueprint` at `509987a` (tag `v4.35.0`; its README and project template) and `leanprover/comparator` at `865edc1` (its README). The built-in help of `lake check` and `lake comparator` in Lean 4.35.0. An earlier thread's two documents, kept in the operator's private notes. Read as search excerpts only: the Cedar paper and AWS's write-up of it, the Lean reference's section on validating a proof, Aeneas's README, Kiro's pages on property tests, StrictDoc's pages. Not read: the Rust source beyond the PRNG, Verso Blueprint's source, Mathlib's blueprint projects.

**Method caveat.** Everything in section 5 was run in a cloud session with two cores, on Linux. Nothing was run on the operator's Mac, in CI, or in Max or Live. The Rust was built with Rust 1.97.0, not the pinned 1.94.1, which could not be fetched here. The three probes are examples written by the agent that wrote this analysis; they are not proposed units, and none passed through the doctrine. The evidence about the doctrine in section 3 is one unit over two days in September. The tools proposed are young: `lake check` and `lake comparator` arrived with Lean 4.35.0, which the float-model analysis dates 12 October, and Verso Blueprint marks its query output unstable. Model: Claude Fable 5.2.

---

## 1. The short answer

1. **The same spec system in beatcode and in Stratta is possible and is not the best thing to do.** Stratta's rules are about sequences of events, and OpenSpec with a model of those sequences suits them. beatcode's rules are definitions and equalities. OpenSpec rejects a definition as this repository writes one. What the two can share at no cost is the frame, set out in section 7.
2. **beatcode already has two bodies of prose, and they do different jobs.** The Rust repository's `SPEC.md` and goldens fix what the program `bc` does, byte for byte. This repository's statements fix what the language means. The proposal keeps both and connects them by running both.
3. **The doctrine's commitments are worth keeping. Most of its machinery can be carried by tools that ship with Lean.** Weighed part by part in section 3, one bespoke part has a measured result: the blind reading of a twin against its sentence found a real mismatch in each of the three twins it read. The parts that check the doctrine's own paperwork produced 55 findings in six attempts and, by the logs' account, changed none of the unit's sentences, twins or readings. No unit has been ratified, and there has been no attempt, Lean code or gate program in the two months since.
4. **Three things the proposal needs were run here, each with a control.** Lean's built-in judge holds a proof to a statement fixed beforehand, and refused a changed definition, an added assumption and a missing proof. A blueprint page reported each statement as complete, incomplete or missing its twin. A Lean reference for `bc`'s random number generator gave all 87 frozen vectors, agreed with `bc` on 100,000 generated inputs, and caught a fault seeded in `bc` that the frozen vectors and `bc`'s own 48 tests all pass.
5. **The judge needs Lean 4.35.0.** This repository pins 4.34.1, which has neither command. The reference and the two proofs ran on both versions.
6. **Nothing here changes `architecture.md`'s decisions.** It gives D6 and the first option of D8 a concrete form, and it works whether the core is built here or in `beatcode-lean-2`.
7. **The choices are the operator's.** Section 6 sets out eight, each with its alternatives. This analysis is filed with matter m0002, which is proposed and changes no doctrine text.

## 2. What exists today

| | the Rust repository, `beatcode` | this repository, `beatcode-lean` |
|---|---|---|
| Prose | `SPEC.md`, 1,069 lines: what `bc` must do. `SPEC-GAPS.md` records each place the spec leaves a choice open and the choice made. | The doctrine, 1,225 lines of rules in `README.md` and `doctrine/`. One unit with one proposed sentence. |
| Formal | None. | None. No Lean file exists outside `md/analysis/`. |
| Tests | 48 tests. Goldens that are frozen: four event lists, 87 PRNG vectors, parser and float transcripts. CI on two operating systems checks formatting, lints, the tests, that the goldens' hashes are unchanged, that no test was removed or ignored, and four render hashes. | `check.sh`, which prints each Lean file's assumptions for a person to read. Nothing runs on any commit. |
| Who accepts | No rule. No `AGENTS.md`. | Only the operator, through a matter: an attempt of five steps, four lenses and a restatement with an eight-point audit. |
| State | Works. Last commit 23 September. Its README still calls it a specification seed. | m0001 proposed. The bootstrap is open. Of ten steps in `next.md`, seven are the operator's and three are blocked on him. |

`SPEC.md` sorts `bc`'s output into three classes. Class A is the event list, the random numbers and what the parser accepts: byte-exact on any platform, using only exactly specified arithmetic. Class B is the old reference kit's audio, recorded on one machine and not expected to match. Class C is this implementation's own audio, identical across machines. `goldens/README.md` says the vectors are never edited: "the implementation conforms to them, not the other way around".

`architecture.md` here, draft v2 and advisory, already draws the line this proposal follows. Its D6: Lean is the specification and the reference, and `bc` is the engine. Its D8: how `bc` relates to the core is open, with three options, and the choice waits until a unit exists to compare against.

## 3. The doctrine, part by part, against tools off the shelf

The record first. Unit 0001 was first a unit called step: one definition, `abbrev Step := Nat`, and two theorems. It went through eight attempts on 28 and 29 September. The logs are 2,861 lines.

- **Attempt 1** failed at the correspondence reading, with three findings, one for each twin read. Each was a real difference between a sentence and its twin. One sentence said "a next step" where the Lean said only that some later step exists. One said "not step 1", which the Lean did not state. One claimed that the name denotes a position, which no Lean text can state.
- **Attempts 2 to 7** failed at the two lenses that read the matter and the doctrine: 15, 9, 22, 5, 3 and 1 findings, 55 in all. They concern counts of statements in the matter, terms with no definition line, where a record is kept, and leftovers of the previous revision. Attempt 6's log says neither of its findings touches the unit's sentences, twins or readings, "which have been stable since attempt 2".
- **Attempt 8** passed every step it reached and stopped at the operator's restatement, which was not written. `HANDOFF.md` records that its correspondence reader was shown the sentences in Lean comments, so its pass is not evidence of a blind reading.
- The unit was then replaced by sample frame, with one sentence and no twin. Nothing has passed through the process since.

So the measured result is this. The blind reading found a real fault in each of three pairs of sentence and twin. The rest of the process cost six attempts and found faults in itself. The restatement, the audit, ratification and execution have never run.

| part of the doctrine | what it is for | tool off the shelf that does the job | run here | verdict under the operator's rule |
|---|---|---|---|---|
| The operator owns the statements (Premise P1, Operator I1 and I2) | Someone can be held to each sentence | None. It is a commitment, not a mechanism. | | Keep. |
| Statements as typed prose with ids, dependencies, author and state, in `statements.md` | The sentence is the only part written for a person; the rest is data | A sentence written as the documentation of its Lean declaration, which Lean keeps beside the twin. Verso Blueprint adds a page per statement with what it rests on and where it came from. | Yes, 5.2 | Replace the file format. Keep the sentence. |
| The gate, checks C1 to C7 | Ids unique, dependencies resolve, terms defined, hashes match | Lean resolves every name and dependency when it builds. The blueprint reports a statement whose twin is missing or unfinished. Git holds the hashes. C6 and C7 are hints about a twin's shape and have no tool. | Yes, 5.2 | Replace C1 to C5. No gate program exists to lose. Keep C6 and C7 as notes for the reader. |
| The checker, `check.sh`, with the assumption list read by eye (Checker I8) | A proof rests only on Lean's three standard assumptions | `lake check` fails the build on any other assumption. `lake comparator` also checks that the proof proves the statement that was fixed beforehand. | Yes, 5.1 | Replace. The tool enforces what the script prints. |
| The correspondence reading, lens Q4 | The twin says what the sentence says | None. Lean's reference says its checks mean something only if the formal statement "corresponds to its intended informal meanings". The comparator's README says a definition filled in by a solver must go to another verifier, who may be human. | | **Keep.** It is the bespoke part with a measured result. |
| Lenses Q1 to Q3 on the matter's text | The matter describes its sources; nothing is undefined; the blast radius is as stated | Not needed where there is no second text to drift: the statement is one file that Lean builds. | | Drop as standing steps. Keep one fresh reader per statement. |
| The restatement and its eight-point audit | Evidence that the operator read and understood | None shows understanding. A pull-request approval is a stamp. Doorstop marks an item reviewed at one wording and flags it when the wording changes. | Doorstop, 5.7 | The operator's to choose (6.3). Never exercised, so no measurement either way. |
| Matters, six states, sources pinned by hash | One proposed change, accepted at most once, with a record of what was accepted | A pull request: open is proposed, merged by the operator is accepted, closed is rejected. The commit is the pin. A branch rule can make the operator the only one who merges a change to the statements. | Not set up | Replace. |
| Attempts and their logs in `runs/` | A record of every check, never edited | CI runs. Their logs are kept for a limited time, so a reading worth keeping is committed. | Not set up | Replace. |
| `threads/` and `errors/` | The operator's rulings verbatim; agent errors and their guards | The operator's thread archive and `md/issues/`, as his other repositories use. | | His to choose. Not a tool question. |
| Levels 0 to 4 and the trusted list | Saying how strongly a thing is held | None needed. | | Keep. Stratta's proposal borrows the words. |
| Fidelity, Arithmetic, Library | What the project commits to technically | None. | | Keep unchanged. |
| The ladder, rungs and MNC | The order of units; nothing beyond need | None. | | Keep or drop. They cost nothing. |
| The unbuilt process candidates in `PLAN.md`: gate, CI rules, journal, verify, the rejection-rate eval | Machine checks and measurements of the process | The rows above, plus the pull-request record: which were merged and which closed. | | Not needed as programs to build. The assembly, 0f, is product and stays a candidate. |

## 4. The proposal

It is the second choice of 6.1: keep the doctrine's commitments and carry them on standard tools.

### 4.1 The layers

| layer | what it holds | tool | where the files live | who reads it |
|---|---|---|---|---|
| 1. Statements | What a term means and what must hold, one sentence each. The meaning of the language: Layers A and B of `architecture.md`. | A sentence written above its Lean statement, in a file that holds definitions and statements and no proofs. A blueprint page if the operator wants one to read (6.6). | The Lean repository: one accepted-statements file per unit, and a `comparator.json` naming them. | the operator |
| 2. Definitions and proofs | The twin of each sentence, and the proofs. | Lean and Lake: `lake build`, `lake check`, `lake comparator`. | The Lean repository: one file per unit beside its statements. | Nobody has to. A fresh reader reads each twin once, blind. |
| 3. The reference | The same definitions, compiled to a program that can be run. | Lean's compiler. | The Lean repository. | nobody |
| 4. Tests | `bc` compared with the reference on generated inputs. The goldens. `bc`'s own tests. | A comparison script in CI; `cargo test`. | The comparison in the Lean repository, reading the Rust repository at a pinned commit. The goldens and tests stay where they are. | agents; the operator reads a failure as one input and two outputs |
| 5. The target's contract | What `bc` does, byte for byte. | `SPEC.md` and the goldens, as now. | The Rust repository, unchanged. | the operator, when he wants to |

Layer 2 proves things about the definitions. Only layer 4 runs `bc`. A proved rule says something about `bc` only as far as the comparison shows `bc` computes what the definitions say. This is the README's level 4 with a level 3 beside it (Level I4), and `architecture.md`'s table in 4.1.

Nothing is added to the Rust repository. Its rules about a pinned toolchain and zero dependencies are part of its contract, so the comparison lives on the Lean side and builds `bc` from a commit it names.

### 4.2 How one statement is traced

The example is run, in `probes/`. A sentence and its twin, as the operator would accept them:

```lean
/-- Two lanes that cycle every `m` and every `n` steps start a cycle together exactly at
the steps that are multiples of the least common multiple of `m` and `n`. -/
theorem realign (m n k : Nat) :
    (startsCycle m k ∧ startsCycle n k) ↔ startsCycle (Nat.lcm m n) k := sorry
```

The operator reads the sentence. The line under it is the twin. `sorry` marks that no proof is offered yet.

- **To the twin.** The sentence is the documentation of its own twin, so there is no name to go stale. A fresh reader, shown the Lean alone, writes what it says; the operator sees that reading beside the sentence before he accepts.
- **To the proof.** An agent writes the proof in a second file. `lake comparator` accepts it only if it proves the accepted statement, about the accepted definitions, on the three standard assumptions.
- **To the test that runs the real program.** A definition that computes something is compiled, and its output is compared with `bc`'s on the goldens and on generated inputs. 5.3 did this for the random number generator.
- **How strongly it is held** is printed by the tools on each run: accepted and proved, accepted and not yet proved, compared on so many inputs. It is not written by hand.

One link was not built: a check that every accepted definition that computes something appears in a comparison. Today that would be a list kept by hand.

### 4.3 One change, from proposal to accepted

1. A step in `next.md` says what is next, as now.
2. The operator and an agent settle the sentence in discussion. The thread is kept as provenance, as now.
3. The agent opens a pull request that adds or changes the statement: the sentence, the definitions it needs and its Lean statement, with no proof. A fresh reader's blind reading of each twin is in the pull request.
4. **The operator reads the sentence and the reading, and merges.** That merge is the acceptance. Whether he also writes a restatement is 6.3.
5. An agent writes the proof, and for a definition that computes, extends the comparison with `bc`. These land when CI passes, without waiting for him: the build, `lake check`, `lake comparator` and the comparison.
6. Where the comparison finds `bc` and the definitions disagree, the agent reports one input and the two outputs. Either the definition is wrong, which is a statement change and goes back to step 3; or `bc` is wrong against its own spec, which is a fix in the Rust repository; or the two differ on purpose, which is a departure the operator rules on and the fidelity doctrine records.

Step 4 is the only one that waits for the operator. Under the doctrine as written, every change does.

### 4.4 Which document governs

1. **The accepted statements** govern what the language means. They are the only thing in the Lean repository the operator accepts.
2. **The Lean definitions and statements** answer to their sentences, through the blind reading. Proofs answer to the Lean statements, through the judge.
3. **`SPEC.md` and the goldens** govern what `bc` does. Between those two the goldens win, as `SPEC-GAPS.md` already chose where a probe and the spec's text differed.
4. **Where a statement and `SPEC.md` disagree,** neither wins silently. `bc` keeps following its spec, the core keeps following its statement, and the difference is written down as a departure for the operator to rule on. `architecture.md` already names two: what swing does to an event off the grid, and which frame an event lands on (D5).
5. **Tests and comparisons** are evidence. They are never a source of what should happen.
6. **`architecture.md`, `PLAN.md` and the book** govern nothing. The first two are advisory, and the book grounds a statement without binding it (Fidelity I3).

### 4.5 How this fits `architecture.md`

- **D6** says the compiled core can be the reference in differential tests against `bc`. 5.3 is that, on one small part.
- **D8** leaves three options open: differential testing, generating the Rust from the Lean, or proving the Rust against it. The proposal uses the first and closes neither of the others. Aeneas translates a subset of safe Rust into Lean and would be the tool for the third; whether it handles `bc`'s float arithmetic was not established.
- **D5**, the bridging theorem that ramp swing equals `bc`'s swing on the grid, would be an early statement whose comparison runs against the event goldens.
- **D2**, no new axioms, is what `lake check` enforces.
- Nothing in D1 to D10 is changed, and the proposal does not need the architecture adopted.

## 5. What was run, and what it showed

Versions: Lean 4.34.1 (`5045d00`) and 4.35.0 (`eb6cafb`) from GitHub's release archives; bubblewrap 0.9.0; Rust 1.97.0; Python 3; Verso Blueprint at tag `v4.35.0`. The files are in [`probes/`](probes/). Its [README](probes/README.md) says how to run each, and each folder holds what it printed here.

### 5.1 The judge built into Lean 4.35.0

`lake comparator` compares two files. The challenge holds definitions and statements with no proofs. The solution holds the same with proofs. It reports whether the solution proves the challenge's statements, about the challenge's definitions, using only the assumptions the challenge permits. `lake check` builds a project and fails on any assumption outside Lean's three. Both run the project in a sandbox.

[`probes/comparator/`](probes/comparator/) holds the statement of 4.2 as a challenge, and a solution.

| case | verdict |
|---|---|
| the solution as written | accepted |
| control 1: the solution redefines "starts a cycle" to be always true, which makes the statement trivial | refused: the definition does not match the challenge's |
| control 2: the solution assumes the statement and cites the assumption | refused: `Illegal axiom detected: 'Polymeter.trust_me'` |
| control 3: the proof is left out | refused: `Illegal axiom detected: 'sorryAx'` |
| `lake check` on the good project | passes |
| `lake check` on control 2 | fails, and names the assumption and the theorem that uses it |

This is what makes it safe for a proof to land without the operator reading it: the statement he accepted cannot be weakened by whoever writes the proof. It does not show that the statement says what he meant. That is the blind reading's job.

Two limits. The standalone comparator's repository says it was merged into Lean as of 4.35.0, and Lean 4.34.1 answers `unknown command` to both. And the sandbox needs bubblewrap, which is a Linux tool; the commands would run in CI, and whether they run on a Mac was not tried.

### 5.2 Statements and twins in one checked document

Verso Blueprint, from the Lean organization, makes a document of statements, each tied to a Lean declaration. [`probes/blueprint/Polymeter.lean`](probes/blueprint/Polymeter.lean) is a page with three statements, added to the tool's project template: a definition and a theorem with their Lean beside them, and a third naming a Lean declaration that has not been written.

- The tool reported the first two `complete` and the third `missing`.
- With the theorem's proof replaced by `sorry`, it reported `incomplete`: the statement is formalized and the proof is not.
- Its own `check` command passed with the third statement missing its twin. A statement with no twin is a warning when the page builds, not a failure. A gate would read the status of each statement.
- A statement can carry what it rests on, an owner, tags, and a pointer to a page of a source document. The book's pages could be cited that way.
- Cost: the first build took 17 minutes 14 seconds and left 1.4 GB. A new page then built in 11 seconds. The README names `v4.35.0` as its only maintained line, calls the 4.34 line retired, and says to treat the query output as unstable.

### 5.3 A Lean reference compared with `bc`

[`probes/differential/`](probes/differential/) writes `bc`'s keyed random number generator (`SPEC.md` section 4) as 49 lines of Lean, compiles it, and compares it with `bc`. The generator was chosen because it is Class A: integer arithmetic and one division, fixed bit for bit by 87 frozen vectors.

| case | result |
|---|---|
| the Lean reference against the 87 frozen vectors | 0 differ |
| `bc` against the 87 frozen vectors | 0 differ |
| the Lean reference against `bc` on 100,000 generated inputs | 0 differ, in about a second |
| control: a fault seeded in the Lean reference (one shift changed) | caught by the vectors (68 of 87 differ) and by `bc` (79,398 of 100,000 differ) |
| control: a fault seeded in `bc` (a negative number written into a key without its minus sign) | **not caught** by the vectors (0 of 87 differ) or by `bc`'s 48 tests (all pass); **caught** by the comparison with the Lean reference (23,193 of 100,000 differ) |

The second control shows what a reference adds to frozen examples. No golden has a negative number in a key, so the fault passes all of them. `SPEC.md` says how a negative number is written, so the fault is against the written rule, and the comparison finds it on its fifth input. It also has a limit worth stating: the spec says keys in practice hold only strings and small non-negative numbers, so no score can reach this fault today.

The same results came out on Lean 4.34.1 and on 4.35.0. Nothing was written into the Rust checkout: the script copies it, adds one small program that prints `bc`'s own answers, and builds the copy.

### 5.4 Two sentences of `bc`'s spec, proved

[`probes/differential/Facts.lean`](probes/differential/Facts.lean) takes two sentences from `SPEC.md` section 4 and proves them about the Lean reference, each on the three standard assumptions only.

- "18446744073709551615 / 2^64 = 1.0": the largest 64-bit number maps to exactly 1, so a draw can be 1. The kernel checks this through Lean's model of floats, without running compiled code. A control claiming the result is 0.5 is refused.
- "a prefix of a longer stream equals a shorter stream": proved for every tag and every pair of lengths. A test can check this only on the lengths it tries.

These are proofs about the reference. They hold of `bc` as far as 5.3 shows `bc` computes the same thing.

### 5.5 `bc` itself

At `d7d3254`, with Rust 1.97.0: `cargo test` ran 48 tests, all passed, none ignored. The four render hashes match the committed ones.

### 5.6 The Lean version

| | Lean 4.34.1, the pin | Lean 4.35.0 |
|---|---|---|
| `lake check`, `lake comparator` | not there | there |
| Verso Blueprint | its 4.34 line is retired | the maintained line |
| the reference and proofs of 5.3 and 5.4 | run | run |
| Veil, which Stratta's proposal uses behind Quint | does not build | builds |

The float-model analysis of 27 November recommends staying on 4.34.1. It weighed the float model only. The README makes the toolchain part of every attempt's record (Arithmetic I5), and `HANDOFF.md` lists the upgrade policy as open.

### 5.7 Other methods and tools

All read, except Doorstop, which was also run.

- **Cedar**, AWS's authorization language, is built this way: a Lean model with proofs, production code in Rust, and millions of generated inputs run through both. Its paper reports four bugs found while proving and 21 found by the comparison and property tests. AWS says a release waits until the model, the proofs and the comparison are up to date.
- **Lean's reference** on validating a proof separates two questions: whether a theorem has a valid proof, and what its statement means. Every tool here answers the first.
- **Doorstop**, a requirements tool: after `doorstop review all`, changing a requirement's sentence produced the warning `unreviewed changes`. It keeps the mark the restatement is meant to be, without the understanding.
- **Kiro** ties a generated test to the requirement it checks by naming the requirement in the test. **StrictDoc** can trace requirements to source files. Neither knows what a proof is.
- **OpenSpec.** The earlier thread ran its validator on this repository's one statement: rejected, because a requirement must have a scenario. That reproduced in this thread, on OpenSpec 2.2.0.

## 6. The decisions, with their choices

Each of these is the operator's. What follows is background and what the drafting agent would pick. None of it is a decision.

### 6.1 What carries the doctrine's commitments

| choice | what it is | for | against |
|---|---|---|---|
| As written | The doctrine, with the gate and CI rules built as `PLAN.md` lists them. | Nothing changes. Every step is already defined. | Several programs to write before the first unit is held by a machine. The record so far: eight attempts, no unit ratified. |
| **On standard tools** | Section 4. The commitments stay; the file formats, the gate, the checker script, matters and attempts give way to Lean's build, its judge, pull requests and CI. | Each replaced part was run here with a control. The operator still owns every sentence. The blind reading stays. | Needs Lean 4.35.0. The judge's sandbox needs Linux, so it would run in CI. Thirteen threads and eight logs of history describe a process that would no longer be the one in use. |
| A model and tests only | Cedar's method as it stands: a Lean model, proofs, and the comparison with `bc`. No statement tier and no acceptance beyond review. | The least process. A method in production use. | Cedar's authors read Lean. Here nothing would be left that the operator reads and owns. |

The drafting agent would pick the second. Under the operator's rule, the one bespoke part with a measured advantage is the blind reading, and it keeps that.

### 6.2 Who accepts a change

| choice | what waits for the operator | cost |
|---|---|---|
| **Statements only** | A change to an accepted sentence, definition or Lean statement. | A rule that only he merges those files. Proofs and tests land on a green run. |
| Every change | Everything, as the doctrine says now (Matter I2). | He does not read Lean or Rust, so most of what waits would be stamped (Premise P4). |
| Nothing | Nothing waits; CI is the check. This is Stratta's rule today. | A sentence can change without him seeing it. |

The drafting agent would pick the first. It is the same act Stratta's proposal suggests for a requirement.

### 6.3 The restatement

| choice | what the operator does to accept | note |
|---|---|---|
| Keep it and its audit | Writes his own account; a fresh agent checks it against eight criteria. | As the doctrine says. It has never run, so its cost and yield are unknown. |
| **Keep the account, set the audit aside** | Writes, in the pull request, what he takes the sentence to mean. No audit. | Keeps the evidence that he read it. Costs a paragraph. |
| Drop it | Merges. | The fastest. A merge alone does not show he read it (Premise P3). |

The drafting agent would pick the second, and would bring the audit back only if an account is once found to have missed something. That condition is a suggestion, not a rule.

### 6.4 The Lean version

| choice | effect |
|---|---|
| Stay on 4.34.1 | The float-model analysis stands as run. No built-in judge and no maintained blueprint, so the choice in 6.1 is "as written", or "on standard tools" without its checker. |
| **Move to 4.35.0** | The judge, the blueprint, and one Lean version shared with Stratta's proposal. The float-model analysis was run on 4.34.1 and would be run again. Its reading of the release notes: 4.35.0 adds fused multiply-add to the model, which it calls a hazard for byte identity if used, and leaves the list of unmodelled operations as it was. |

The drafting agent would pick 4.35.0 if 6.1 is "on standard tools". The upgrade is a recorded event either way.

### 6.5 Where the core is built

This is step 3 of `next.md`. The proposal works in either place.

| choice | effect |
|---|---|
| This repository | The history stays beside the work. The layout changes under one matter. |
| `beatcode-lean-2` | An ordinary Lean project from its first commit. This repository stays as the record of the bootstrap. This is the intention `HANDOFF.md` already records. |

The drafting agent has no pick. One thing changes with 6.1: on standard tools, less of the bootstrap needs porting.

### 6.6 What the operator reads the statements in

| choice | what it is | note |
|---|---|---|
| **The Lean files' own documentation** | The sentence sits above its twin. `lake build` is the check. | No new tool. Read on GitHub. |
| Verso Blueprint | A site with a page per statement, its status and what it rests on. | 5.2: it works, the first build is long, and its interface is marked unstable. |
| `statements.md` as now | The current format, with a script that checks each named twin exists. | Stratta's trial ran such a script on a Lean declaration. A second text beside the Lean, which can drift. |

The drafting agent would start with the first and add the blueprint when the operator wants a page to read.

### 6.7 OpenSpec in beatcode

The earlier thread proposed the same two tiers in both projects: OpenSpec for observable behaviour, units for what is proved.

| choice | effect |
|---|---|
| **Not now** | `bc`'s behaviour is already fixed by `SPEC.md` and frozen goldens, which work. |
| Add it for the targets | A requirement with a scenario suits a target's behaviour, such as what the Ableton bridge does with a clip. It would duplicate `SPEC.md` for `bc`. |

The drafting agent would pick "not now", and would look again when a second target exists.

### 6.8 `architecture.md`

This is step 2 of `next.md`. The proposal needs no ruling on it. It fits the architecture as it stands and changes none of D1 to D10.

## 7. What beatcode and Stratta can share

Stratta's proposal is OpenSpec for requirements, a Quint model where order matters, Lean behind the model as the proof checker, and tests that replay the model against the code. What the two share:

- **What the operator accepts.** Sentences: a statement here, a requirement there. Machines check everything under them.
- **What a sentence is tied to.** Its formal counterpart and the test that runs the real program.
- **The last checker.** Lean's kernel: here directly, there behind Quint. At one version, 4.35.0, if 6.4 goes that way.
- **The words for how strongly a thing is held.** This repository's levels 0 to 4.
- **The way a model meets the code.** By running both and comparing: the Lean reference against `bc` here, the model's traces against the daemon there.
- **The handoff.** `state.md` and `next.md`.

What differs is the middle. Here it is definitions and proofs, because the rules are equalities about numbers. There it is a model of sequences, because the rules are about what may follow what.

## 8. Cautions

- **Thin evidence.** What section 3 says about the doctrine rests on one unit, later replaced, over two days.
- **Easy examples.** The generator of 5.3 is the part of `bc` easiest to match bit for bit. Audio, with floats in a loop, is harder. The speed analysis ran a compiled Lean renderer and did not compare it with `bc`.
- **One author.** The probes, the proposal and the comparison of the doctrine with other tools were written by one agent in one session.
- **Plans ahead of use.** `bc` works and its tests pass. No defect asked for a Lean core. The reason for one is the operator's, in `architecture.md`: the design had begun to drift faster than it could be checked.
- **New tools.** They ran once, here, on small examples.
- **Not run.** CI for the Lean repository; a branch rule for who merges; the judge on a Mac; the blueprint on a real unit; a comparison of anything but the generator.

## Sources

- Lean 4.35.0, `lake help check` and `lake help comparator`; the Lean reference, "Validating a Lean Proof", <https://lean-lang.org/doc/reference/4.37.0-rc1/ValidatingProofs/> (search excerpt)
- Comparator: <https://github.com/leanprover/comparator> at `865edc1`
- Verso Blueprint: <https://github.com/leanprover/verso-blueprint> at `509987a`
- Disselkoen and others, "How We Built Cedar: A Verification-Guided Approach", <https://arxiv.org/abs/2407.01688>; AWS Open Source Blog, "Lean Into Verified Software Development", <https://aws.amazon.com/blogs/opensource/lean-into-verified-software-development> (search excerpts)
- Aeneas: <https://github.com/AeneasVerif/aeneas> (search excerpt of its README)
- Doorstop 3.2, installed from PyPI
- Kiro, property tests drawn from requirements: <https://kiro.dev/docs/specs/correctness/> (search excerpt)
- OpenSpec 2.2.0: <https://github.com/Fission-AI/OpenSpec>
- Stratta's analysis: <https://github.com/markreveley/stratta/blob/d69b11f/md/analysis/2026-11-28-spec-and-verification-architecture/spec-and-verification-architecture.md>
