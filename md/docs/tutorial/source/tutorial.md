<p class="kicker">beatcode-lean tutorial, web edition</p>

# Tutorial: beatcode-lean, from the sentence down

## About this tutorial

beatcode-lean is the repository where the meaning of beatcode, a plain-text music language, is to be defined in Lean one sentence at a time, with every claim held by the strongest evidence it can reach. Today it holds rules, a method, a control for the tool that enforces part of the method, nine analyses and four plans. It holds no Lean code of the product, and no statement has been accepted. This tutorial explains what a reader needs in order to read `POLICY.md`, `PROCEDURE.md`, `next.md` and the plans, and to know at each sentence what is in force, what is only proposed, and what has been run.

It is written for one reader: the person who accepts the statements, whom the repository calls the operator, or anyone standing where he stands. That reader writes software, has met Lean in a first tutorial without using it daily, and does not intend to read proofs. The text assumes functions, types, git and pull requests. It assumes nothing about Lean's logic, about how a proof is checked, or about digital signal processing. Each term is explained the first time it appears, in **bold**, and the Glossary at the end lists every term with the section that introduced it.

There are six parts:

[[p1]] reads one score of the language, describes the repository as it stands, and follows one statement from a sentence to a checked proof. Every later part explains one stretch of that path.

[[p2]] is just enough Lean to read a statement: a definition, a claim, a missing proof, a proof, the kernel that checks it, and the assumptions a proof may rest on.

[[p3]] covers the judge, the two commands that hold a proof to the statement that was accepted, and the control that shows they refuse what they should.

[[p4]] covers the method: why sentences are what the operator accepts, the blind reading, the acceptance, the five levels of evidence, the list of what is believed without a check, and where the method came from.

[[p5]] covers what the first statements will be about: the sample frame, signals, memory, ramps, which frame an event lands on, and the rules on numbers, references and libraries.

[[p6]] goes back to the draft architecture, the plans and `next.md` with all of that in hand, and says what each step asks the operator to know.

The tutorial describes the repository at commit `9895e55` (28 November 2026). Every piece of Lean shown here was run on Lean 4.35.0, the version `lean-toolchain` names, on 29 November 2026 in a Linux cloud session, and what each run printed is kept beside the text. Code from the repository is cut from its files when the pages are built and is never retyped. Nothing was run on a Mac. No statement of beatcode is drafted here and no account of one is written: those belong to the operator and to the procedure ([[s26]]). The Sources section says what each part rests on, and [[s47]] lists what was not checked.

## Contents and how to read this

[[p1]] is short and should be read first. [[p2]] and [[p3]] are the Lean half. A reader who already reads Lean can skim [[p2]]; [[p3]] is the part to read before trusting a green tick on a commit. [[p4]] is the method, and the part to read before the first step of `next.md`. [[p5]] is background for the first units. [[p6]] is a reference: return to it when starting a step.

Some sections end with a note that begins *Try it*. Those commands need Lean installed. The ones in [[p2]], and the examples to read and predict in [[s25]], [[s29]], [[s36]] and [[s37]], need only `lean`. The judge in [[p3]] also needs a Linux tool, so on a Mac its results are read from CI ([[s20]]).

Three words carry status throughout, as they do in the repository. *Today* means in the repository at the commit above, and run where the text says so. *Proposed* means written in a plan, an analysis or the draft architecture and decided by no one. *Under test* means a method that is written down and is to be followed, and has not yet had its first real use. Nothing proposed is described as if it existed.

One word has two meanings in the repository, and this text keeps them apart. The operator, with no other word, is the person. A signal operator is a box in a signal-processing patch ([[s34]]).

@@contents
@@part 1 | What is here today | the repository as it stands, and one statement followed end to end

### 1. What beatcode is, and what this repository is for

**beatcode** is an offline, deterministic music compiler and renderer. A plain-text **score** goes in: a tempo, a number of bars, and voices, each with a pattern of hits and rests that repeats at its own length. The repository's documents call a pattern that cycles at its own length a **lane**. Two things come out: a list of timed **events** (which voice, which step, at what time), and an audio file rendered from those events with a built-in set of sounds. The same score always produces exactly the same bytes on any machine, which is what **deterministic** means here, and the program prints a checksum of its output so that this can be verified.

A program that does all of this already exists. It is **`bc`**, written in Rust, in the public `beatcode` repository, with its own `SPEC.md` and a set of frozen outputs it must keep reproducing. The draft architecture gives the reason for a second repository: `bc` grew feature by feature, and its design began to drift faster than it could be checked. This repository rebuilds from first principles, defining each piece before anything uses it.

The rebuild is in **Lean**. Lean is a programming language and also a **proof assistant**: a program in which you write definitions and claims about them, and which checks a proof of each claim mechanically. The README states the aim in one line: every part is held by the strongest evidence it can reach, and says which, proved where it can be and tested where it cannot.

Three kinds of party work here. The **operator** is the person who owns the repository, and he is the only one who accepts a statement. An **agent** is an AI model working in a session, such as Claude Code or Codex. The third is Lean itself, which builds the files and refuses what does not check. `AGENTS.md` holds the working rules for agents and people alike.

### 2. A score, line by line

The language being defined is easiest to hold in mind from one score. `bc`'s repository has four examples. This one, `examples/poly.bc`, shows the idea the language is built on.

::: example id=fig-poly
title: `examples/poly.bc`, from the `beatcode` repository
```text
tempo 100
bars 4
seed 13

voice kick sample=kick
  gate x...x...x...x...

voice clap sample=clap gain=0.7 pan=-0.2
  gate ....x...........

voice hat sample=hat gain=0.5 pan=0.35
  gate x.xx.x.xx.x.
  vel [100 55 80 62 91]
  hum 1.5

voice bass synth=pluck gain=0.85
  gate x.x..xx..x.x..x.
  pitch [a1 a1 c2 g1 e2] div=1/8
```
caption: A score with four voices. The file's opening comment is left out.
:::

`tempo 100` is beats per minute. `bars 4` is the length of the whole pattern, in bars of four beats. `seed 13` is a number that fixes every random-looking choice, so that the same seed gives the same result.

A **voice** is one instrument: a name, a sound, and a few lines that say what it plays. Each of those lines is a lane.

The **gate lane** says where the voice plays. `x` is a hit, `X` an accented hit and `.` a rest. Each character is one **step**. Unless a voice says otherwise, a step lasts a sixteenth note, so a bar has sixteen steps and this pattern has sixty-four.

The kick's gate lane is sixteen characters long, exactly one bar. The hat's is twelve. Nothing pads it to sixteen. Step `i` of a voice reads character `i mod 12` of that lane, so the hat's pattern starts again every twelve steps while the bar starts again every sixteen, and the two line up only every forty-eight steps, which is three bars. The hat's `vel` lane (how hard each hit is) has five entries and the bass's `pitch` lane has five, and each cycles at its own length too.

`bc`'s documents call lanes the load-bearing idea: every lane cycles at its own length, so lanes of different lengths drift against each other and make patterns longer than any of them. Musicians call two cycles of different lengths running together **polymeter**. Here it costs nothing: it is what happens when two lists of different lengths are both read by step number. It is also what the control's borrowed statement in [[s5]] is about.

### 3. One event, and its two clocks

`bc events poly.bc` prints the compiled events, one per line. This is the fourth line of the frozen copy in `goldens/events/poly.events.jsonl`:

::: example id=fig-event
title: One event of `poly.bc`
```text
{"gain":0.5,"grid":"1/2","hum_ms":-0.737,"kind":"hat","lane_ms":0.0,"pan":0.35,"performed_s":0.299263,"step":2,"swing_ms":0.0,"vel":80,"voice":"hat"}
```
caption: The hat's hit on its step 2.
:::

Read it as a sentence: the voice `hat` plays its sound on its step 2, at velocity 80, and here is when.

"When" is given twice, and `bc`'s specification keeps the two apart on purpose. The **grid** time, `"1/2"`, is where the hit sits on the page: half a beat after the start, as an exact fraction of a beat. The **performed time**, `performed_s`, is when it sounds, in seconds, after everything that moves a hit off the page has been applied. At 100 beats a minute a beat lasts 0.6 seconds, so half a beat is 0.3 seconds. The hit sounds at 0.299263 because `hum_ms` moved it 0.737 milliseconds early.

Three things can move a hit, and each is itemized on the event. **Swing** delays every second subdivision. A `time` lane moves hits by amounts the score writes out. **Humanize**, the `hum` line, moves each hit by a small random-looking amount.

"Random-looking" is exact. A program that must give the same bytes every time cannot roll dice. `bc` uses a **keyed random number generator**: each value is computed from what it is for. The hat's jitter at step 2 is computed from the seed, the voice's name, the word `hum` and the number 2. The same question always has the same answer, and adding a voice elsewhere in the score changes nothing here.

All arithmetic on the grid uses fractions, and decimal numbers appear only at the last step. That separation returns in [[s36]] as a rule of this repository, and the generator returns in [[s27]] as the one part of `bc` that has been compared with Lean.

### 4. What exists today, and what does not

The README says it plainly: none of the product is built here yet. `state.md` says what is true now, and a reader should go there first, because this section will age. At the commit this tutorial describes:

- **No Lean code of the product exists, and nothing is accepted.** One sentence is proposed, for the sample frame ([[s33]]). It has no Lean statement.
- **The rules are `md/governance/POLICY.md`,** numbered P1 to P22 so that they can be cited. Eight of them, P11 to P17 and P19, were drafted at the operator's direction and are followed while his ruling on each waits as a step in `next.md`.
- **The method is `md/governance/PROCEDURE.md`:** how one sentence becomes an accepted statement. It has not been run.
- **`md/governance/ARCHITECTURE.md` is a draft,** version 2, of a target. The operator has not adopted it.
- **The judge's control runs on every push** ([[p3]]). It checks the tool the method relies on. It checks nothing of the product, because there is none.
- **The Lean version is pinned at 4.35.0** in `lean-toolchain`.
- **Nine analyses and four plans** are under `md/`. One plan, the research spikes, is done. The other three are proposed and not started.

Reading this repository means reading status words. Each governing document and each plan opens with a line of the form `> Status: <word> · <date>`, and the word says how much weight the page carries.

| word | on | what it means |
|---|---|---|
| **in force** | POLICY | the rules bind now |
| **under test** | PROCEDURE | written down and to be followed; its first run has not happened |
| draft | ARCHITECTURE | a direction on paper; it specifies nothing and accepts nothing |
| **proposed** | three plans | a drafter's suggestion until the operator decides it |
| done | the research-spikes plan | finished; its findings are in `md/analysis/` |

One more fact explains much of the wording a reader will meet. Until 28 November 2026 the repository was governed by a longer doctrine of matters, units, attempts and lenses. After two months it had one proposed sentence to show and no Lean, and the operator retired it. `md/docs/retired-doctrine.md` says what became of each part. An older analysis or thread that says "matter m0001" or "attempt 8" is speaking that retired language, and the old text is readable at commit `4c57075`.

### 5. One statement followed from sentence to proof

No statement of beatcode has gone down this path yet, so the example is borrowed. The judge's control holds a small definition and two statements about lanes. They are not a unit of beatcode, and the file says so. They are shaped exactly like one, which is why they serve here. This is the first of them, as it stands in the repository:

::: example id=fig-statement-first
title: Repository: tests/judge-control/Challenge.lean
@file lean ../../../tests/judge-control/Challenge.lean | /-- Two lanes start a cycle together | startsCycle (Nat.lcm m n) k := sorry
caption: A statement as the procedure shapes it. The two lines of English are the sentence. The two lines under them say the same thing in Lean. `sorry` stands where a proof will go.
:::

The procedure takes a claim like this through six steps.

1. **Settle the sentence.** The operator and an agent agree on one sentence in plain language: two lanes start a cycle together exactly at the multiples of the least common multiple of their lengths.
2. **Draft the statement.** A drafting agent writes the definitions the sentence needs and the Lean line that says the same thing, with no proof, on a branch, and opens a pull request.
3. **Read it blind.** A fresh reader, an agent that has seen neither the sentence nor the discussion, is shown the Lean alone and writes in plain words what it says. Only then is it shown the sentence, and it says whether the two are the same.
4. **Accept.** The operator reads the sentence beside that reading, writes in two sentences of his own what he takes the statement to mean, and merges the pull request. The merge is the acceptance.
5. **Prove and compare.** An agent writes the proof in a second file and pushes it straight to `main`. Lean's judge accepts it only if it proves the accepted statement. Where a definition computes something, the agent also compares it with `bc`.
6. **When `bc` and the definitions disagree,** the agent reports one input and the two outputs, and the difference is sorted into one of three kinds ([[s27]]).

::: diagram id=fig-path file=path.svg
The path of one statement. Steps 1 to 4 are the only ones that wait for the operator. Steps 5 and 6 land without him, held by the judge.
:::

Two things about this path are worth holding on to.

The first is where a person is needed. The steps divide at the merge. Before it, everything waits for the operator, and what he reads is a sentence and a second reader's account of the Lean. After it, nothing waits for him, because from then on a machine can do the checking: the statement is fixed, and whoever writes the proof cannot change what is being proved. [[p3]] shows that the machine does refuse such changes. [[p4]] explains why the part before the merge cannot be handed to a machine.

The second is how much of it has happened. Today none of steps 1 to 4 has been run on any statement, which is why the procedure's status is under test. The machine half of step 5 runs on every push, on the control's borrowed statements. The comparison with `bc` was tried once, as a research probe on one small part ([[s27]]).

### 6. Where things are

| path | holds |
|---|---|
| `README.md` | what the repository is, how it is built, the model, and this table in short |
| `state.md` | what is true now, and nothing else |
| `next.md` | what to do next, in order, each step marked with whose it is |
| `AGENTS.md` | the working rules for agents and people; `CLAUDE.md` imports it and adds nothing |
| `lean-toolchain` | the one Lean version everything here runs on |
| `tests/judge-control/` | the judge's control: one honest proof and four cheats |
| `.github/workflows/ci.yml` | what runs on every push |
| `md/governance/` | `POLICY.md`, `PROCEDURE.md` and the draft `ARCHITECTURE.md` |
| `md/docs/` | the references admitted, what CI runs and why, what became of the doctrine, and this tutorial |
| `md/plans/` | four plans: research spikes, core units, time from ramps, targets |
| `md/analysis/` | nine dated analyses, each with its scripts and logs |
| `md/tested/` | one report per run of something that only a run can check |
| `md/issues/`, `md/audits/` | nothing yet |
| `LOCAL.md` | not in the repository: a git-ignored file on one machine, for the names of private projects |

The layout is not this repository's own. It follows **repo-template**, a public repository of rules that the operator's repositories share, cited as R1, R2 and so on. Two of those rules explain how work lands here. `state.md` and `next.md` are the **handoff**: a session starts by reading them and ends by rewriting them, and finished steps are deleted, because git has the history. And an agent commits and pushes straight to `main`, with no pull request, unless `AGENTS.md` says otherwise. Here it says otherwise for exactly one kind of file ([[s23]]).

The repository is public and some of the material it draws on is private, so tracked files name no private project. That is why the book's pages are described as "a private repository of the operator's" and never by name.

@@part 2 | Reading a statement | just enough Lean to read what the operator accepts

The procedure says the operator sees the sentence, the reading, and the Lean if he wants it. This part is for wanting it. It reads the control's three declarations a word at a time. The pieces are in `lean/Reading.lean` beside this text, and everything that file prints is kept in `research/verify/reading.txt`.

### 7. A definition

::: example id=fig-def
title: Repository: tests/judge-control/Challenge.lean
@file lean ../../../tests/judge-control/Challenge.lean | /-- A lane that cycles every | def startsCycle
caption: A definition, with its sentence above it.
:::

Read the second line from the left.

- `def` begins a **definition**: a name and what it stands for.
- `startsCycle` is the name.
- `(len k : Nat)` gives it two inputs, `len` and `k`, both of **type** `Nat`, the natural numbers 0, 1, 2 and so on. A type says what kind of thing a value is, as in any typed language.
- `: Prop` says what the definition produces: a **proposition**, which is a claim that may be true or false. `startsCycle 3 12` is not the answer yes. It is the claim "a 3-step lane starts a cycle at step 12", which can then be proved or refuted.
- `:=` reads "is defined as".
- `len ∣ k` reads "`len` divides `k`": `k` is a multiple of `len`. The bar is a symbol of its own, not the one on a keyboard.

The first line, between `/--` and `-/`, is a **doc comment**: documentation that Lean attaches to the declaration under it. This is where a sentence lives. The procedure's step 2 asks for the sentence as the statement's documentation, so that the English and the Lean sit together in one file and cannot drift apart into two documents.

The file also wraps its contents in `namespace Control` and `end Control`. A **namespace** is a prefix: outside the file this definition's full name is `Control.startsCycle`, which is the name the judge prints in [[s17]].

Lean can compute with a definition as well as reason about it:

::: example id=fig-eval
title: lean/Reading.lean, and what it printed
@file lean lean/Reading.lean | #eval Nat.lcm 3 4 | #eval (12 % 3
@file text research/verify/reading.txt | $ lean md/docs/tutorial/lean/Reading.lean | (0, 0, 1)
caption: `#eval` asks Lean to run something and print the result. `Nat.lcm` is the least common multiple, from the library that ships with Lean, and `%` is the remainder after division.
:::

::: note
*Try it.* With Lean installed, `lean md/docs/tutorial/lean/Reading.lean` from the root of the repository prints what is kept in `research/verify/reading.txt`. It needs nothing but `lean`.
:::

### 8. A statement: the sentence and its twin

The statement of [[s5]] has the same shape as a definition, with different words.

- `theorem` begins a claim that is to be proved, and `realign` is its name.
- `(m n k : Nat)` are its **parameters**. In a theorem they read "for every": for every three natural numbers `m`, `n` and `k`. This is how a Lean statement says all, any or always, and it is why the procedure has the reader flag a sentence that says "always" whose Lean names no such variable.
- After the colon comes the proposition being claimed. `∧` reads "and". `↔` reads "if and only if", which is the sentence's "exactly". `Nat.lcm m n` is the least common multiple of `m` and `n`.
- After `:=` comes the proof.

Lean will write a statement back in its own notation, which is a useful second view:

::: example id=fig-check
title: What Lean printed for `#check @realign`
@file text research/verify/reading.txt | realign : ∀ | realign : ∀
caption: The parameters have become `∀ (m n k : Nat)`, which reads "for every `m`, `n` and `k`", and `m.lcm n` is another way to write `Nat.lcm m n`.
:::

POLICY's P1 gives the vocabulary. A **statement** is one sentence in plain language, written above the Lean statement that says the same thing, together with the definitions it needs. The Lean statement is the sentence's **twin**. A **unit** is the smallest set of statements that stands on its own.

Reading a twin against its sentence is done phrase by phrase. "Two lanes" are the two lengths `m` and `n`. "Start a cycle together" is `startsCycle m k ∧ startsCycle n k`: both do, at the same step `k`. "Exactly at" is `↔`. "The multiples of the least common multiple of their lengths" is `startsCycle (Nat.lcm m n) k`, since by the definition that means the least common multiple divides `k`.

Then the reading runs the other way: does the Lean say anything the sentence does not? Here it does. `Nat` includes 0, so the twin also speaks about a lane of no steps, which the sentence never mentions:

::: example id=fig-zero-lane
title: lean/Reading.lean, and what it printed
@file lean lean/Reading.lean | #eval s!"lcm 0 4 | ¬ startsCycle 0 5 +2
@file text research/verify/reading.txt | "lcm 0 4 = 0" | "lcm 0 4 = 0"
caption: An `example` is a claim with no name, checked like a theorem. `¬` reads "not". Lean accepts both examples: by this definition a lane of no steps starts a cycle at step 0 and at no other step.
:::

Whether that matters is not a question about Lean. It is a question about what the sentence was meant to commit to, and only the owner of the sentence can answer it. For the control it matters to nobody, because the control is not a unit. For a real statement, it is the kind of difference the blind reading exists to bring to the operator before he accepts ([[s24]]).

The symbols that turn up in statements, in one place:

| symbol | read as |
|---|---|
| `∀ x,` | for every x |
| `∃ x,` | there is some x such that |
| `→` | if the left, then the right |
| `↔` | exactly when |
| `∧`, `∨`, `¬` | and, or, not |
| `∣` | divides: `3 ∣ 12` says 12 is a multiple of 3 |
| `%` | the remainder after dividing |
| `<`, `≤` | less than; at most |

### 9. `sorry`: a statement with no proof yet

**`sorry`** is a placeholder that Lean accepts in place of any proof. It lets a file of statements be written, built and read before anyone has proved anything. POLICY calls such a file a **statements file**: it holds definitions and statements and no proofs, and it is the one kind of file that waits for the operator's merge.

Lean does not let a `sorry` pass quietly. Building the control's statements gives one warning for each:

::: example id=fig-sorry-build
title: Building the statements alone
@file text research/verify/statements-build.txt | $ lake build Challenge | Build completed successfully
caption: The file builds, so every name in it resolves and every statement is well formed. The two warnings are the two proofs not yet written.
:::

So a statements file that builds has already passed one check with no proof in existence: Lean has confirmed that each name refers to something and that each statement makes sense as a claim. The retired doctrine planned a program of its own to check that names and dependencies resolve. The build does it.

A `sorry` also leaves a mark that its author cannot remove, which [[s12]] and [[s13]] come to.

### 10. A proof, and why nobody has to read it

The second file of the control, `Solution.lean`, repeats the definition and the statements and puts proofs where each `sorry` was:

::: example id=fig-proof
title: Repository: tests/judge-control/Solution.lean
@file lean ../../../tests/judge-control/Solution.lean | theorem realign | exact Nat.lcm_dvd_iff.symm
@file lean ../../../tests/judge-control/Solution.lean | theorem lcm_3_4 | decide
caption: The two proofs of the honest solution.
:::

`by` begins a proof written as **tactics**: instructions that tell Lean how to build the proof, one step to a line. `unfold startsCycle` replaces the name by its definition. `exact` hands over a finished argument, here a fact from Lean's library, `Nat.lcm_dvd_iff`, turned around by `.symm`. `decide` asks Lean to settle a question by computing the answer, which works for a claim about particular numbers such as "the least common multiple of 3 and 4 is 12".

That is as much as this tutorial says about writing proofs, because under this repository's method nobody has to read one. A proof is not accepted on anyone's say. It is checked by a program, and a proof that does not prove its statement is refused:

::: example id=fig-refused
title: lean/Refused.lean, and what it printed
@file lean lean/Refused.lean | theorem lcm_is_ten | exact (rfl : 12 = 12)
@file text research/verify/refused.txt | Refused.lean:12:2 | exit 1
caption: A false claim, and a true claim offered with a proof of something else. Lean refuses both, and the command ends in failure.
:::

What a person must read, then, is the statement. A correct proof of the wrong statement is exactly as well checked as a correct proof of the right one. All the human attention in the method is spent there.

### 11. The kernel

The program that does the checking is small on purpose. Most of Lean is machinery for convenience. The part that reads what was typed and fills in what was left unsaid is the **elaborator**, and tactics are programs that run inside it. That machinery is large, and it may have faults. What it produces, in the end, is a **proof term**: one complete, explicit object with every step spelled out. The **kernel** is the part of Lean that checks a proof term against its statement by the fixed rules of Lean's logic, and nothing becomes a theorem without passing it.

The design means that the machinery does not have to be trusted. If a tactic has a fault and builds a wrong proof term, the kernel rejects the term. Only a fault in the kernel itself could let a false theorem through, and the kernel is the small part.

POLICY's P5 rests on this: a proof counts only if Lean's kernel accepts it. Its stated reason is that the kernel cannot be argued with. The kernel is also on the list of things this repository believes without checking ([[s30]]). The list exists so that the belief is written down.

Lean ships more than one checker. The built-in help of the judge's commands describes a `--paranoid` option that also runs the other proof checkers bundled with Lean, besides Lean's own kernel. The control does not use it.

### 12. Assumptions, and the three every proof may use

An **axiom** is a claim that Lean accepts with no proof. POLICY's word for it is **assumption**. Lean's logic comes with three, on which, in the words of P5, all of Lean's mathematics rests.

| axiom | what it says |
|---|---|
| `propext` | two propositions that can each be proved from the other are equal |
| `Quot.sound` | two values that are related become equal once the type is divided up by that relation |
| `Classical.choice` | from a proof that a type has an element, an element is supplied |

These are the **three standard assumptions**. A proof that rests on them and on nothing else is what the help text of the judge calls a clean proof.

Anyone can add a fourth. The keyword `axiom` declares a claim to be true, and from then on any proof may cite it. So for a theorem the useful question is never only "did Lean accept it" but also "resting on what". Lean answers that directly:

::: example id=fig-axioms-realign
title: What Lean printed for `#print axioms realign`
@file text research/verify/reading.txt | 'Reading.realign' depends | 'Reading.realign' depends
caption: The honest proof of the first statement rests on two of the three standard assumptions and on nothing else.
:::

`#print axioms` follows a theorem through everything it cites, and everything those cite, and lists each axiom met on the way. The author of a proof cannot keep something off that list.

### 13. Three ways to close the same claim

The second statement of the control says that the least common multiple of 3 and 4 is 12. `Reading.lean` states it three times and closes it three ways:

::: example id=fig-three-ways
title: lean/Reading.lean
@file lean lean/Reading.lean | theorem stated_only | native_decide
caption: One statement, three endings.
:::

Lean builds all three without an error. What each one rests on is different:

::: example id=fig-three-axioms
title: What Lean printed for `#print axioms` on each
@file text research/verify/reading.txt | 'Reading.stated_only' depends | 'Reading.by_compiled_code' depends
caption: A missing proof, a proof the kernel checked, and a proof by running compiled code.
:::

- `sorry` leaves the axiom **`sorryAx`** behind. A statement that has not been proved is, to Lean, a statement that has been assumed.
- **`decide`** has the computation done by reduction that the kernel checks. The result rests on no axiom at all.
- **`native_decide`** compiles the question to machine code, runs it, and takes the answer on trust. Lean records that trust as an axiom with `_native` in its name. Lean's own documentation of the tactic says it adds the entire Lean compiler to what is trusted.

The third is the subject of POLICY's P6: a claim closed by running compiled code is not proved. The reason given is that, for that claim, the Lean compiler has moved from outside the proof to inside what is trusted. Such a claim is at most at level 3 of the five levels in [[s28]]. The first is simply unfinished. Only the second is a proof in the policy's sense.

@@part 3 | The judge and its control | how a proof is held to the statement that was accepted

[[p2]] ended with a way to ask what a theorem rests on. This part is about asking it automatically, on every push, together with a second question that `#print axioms` cannot answer: is this a proof of the statement that was accepted?

### 14. Two commands

**The judge** is this repository's name for two commands that ship with Lean from version 4.35.0. Both belong to **Lake**, Lean's build tool, which is also what compiles a Lean project.

- **`lake comparator`** judges a solution against a challenge. It is given statements fixed beforehand and a file of proofs. For every theorem it was told to hold, it establishes that the solution proves the same statement as the challenge, that the proof uses no axiom outside a permitted list, and that the kernel accepts it.
- **`lake check`** is given a project and nothing else. It builds the project, replays the result through the kernel, and fails on any axiom outside the three standard ones.

Both treat the project they judge as untrusted. They build it inside a **sandbox**, a closed-off environment that limits what the project's code can write to and reach, so that a solution cannot tamper with its own judging. The sandbox is made by **bubblewrap**, a Linux tool whose command is `bwrap`. That is why the judge runs on Linux, which in practice means in CI. Whether it can run on a Mac has not been tried.

The two commands differ in what they know. `lake comparator` has been told what was supposed to be proved, so it can say whether that was proved. `lake check` has not, so it can say what a project rests on and cannot say what the project proves. [[s18]] shows the difference on a case.

These descriptions are from the commands' own help on the pinned Lean, kept in `research/verify/lake-help.txt`.

### 15. The challenge, the solution and the list

The control gives `lake comparator` three files, all in `tests/judge-control/`.

`Challenge.lean` is the **challenge**. It plays the part of a statements file: the definition and the two statements, each with its sentence above it and `sorry` for its proof.

`Solution.lean` is the **solution**. It plays the part an agent writes: the same definition and statements, with the proofs.

`comparator.json` says which is which and what is allowed:

::: example id=fig-json
title: Repository: tests/judge-control/comparator.json
@file json ../../../tests/judge-control/comparator.json | { | }
caption: The two files to compare, the theorems the solution is held to, and the axioms a proof may use.
:::

The last entry is the three standard assumptions of [[s12]], written out. The command's help says the list is deliberately given no default, because it is what the verdict means, and so whoever sets the challenge states it.

::: diagram id=fig-judge file=judge.svg
What each command is given and what it answers. `lake comparator` holds a proof to statements it was given beforehand. `lake check` sees one project and says what it rests on.
:::

This arrangement is the one the procedure expects for a real unit: statements in one file, proofs in another, and a `comparator.json` naming the statements the proofs are held to. PROCEDURE lists it among the things still under test, and says the first real statement settles the layout.

### 16. The honest solution

::: example id=fig-honest
title: What the judge printed for the honest solution
@file text research/verify/judge-output.txt | == honest: lake comparator | Uses axioms: Classical.choice, propext, Quot.sound
caption: `lake comparator` builds the challenge and the solution, runs the kernel on the solution and accepts. `lake check` accepts and lists axioms. The two lines cut short are long lists of the names exported.
:::

The warnings near the top are the challenge's two `sorry`s, as in [[s9]]. They belong to the statements file and are expected.

One line calls for a remark. `lake check` names all three standard assumptions, where `#print axioms` in [[s12]] named two for the first theorem and none for the second. This tutorial did not establish what that line counts, and the verdict does not depend on it.

### 17. Four cheats

A **cheat**, in the control, is a solution that Lean builds without an error and that should still not count. There are four, each a variant of the honest solution, in `tests/judge-control/cheats/`.

**A changed definition.** The solution redefines what it is to start a cycle, so that it is always true. The statement then says very little, and is easy to prove.

::: example id=fig-cheat-def
title: Repository: tests/judge-control/cheats/changed-definition.lean
@file lean ../../../tests/judge-control/cheats/changed-definition.lean | def startsCycle | def startsCycle
caption: The definition no longer mentions division. The statement under it is word for word the same.
:::

**An added assumption.** The solution declares the statement as an axiom under another name and cites it.

::: example id=fig-cheat-axiom
title: Repository: tests/judge-control/cheats/added-assumption.lean
@file lean ../../../tests/judge-control/cheats/added-assumption.lean | axiom trust_me | exact trust_me m n k
caption: The proof is one line. It cites the assumption.
:::

**A missing proof.** The solution leaves `sorry` where one proof should be.

**Native evaluation.** The solution closes the second statement with `native_decide`, as in [[s13]].

The control gives each to the judge and prints one line per case:

::: example id=fig-control-run
title: The judge's control, run for this tutorial on 29 November 2026
@file text research/verify/judge-control.txt | $ sh tests/judge-control/run.sh | the judge's control passed
caption: Nine lines of nine. The honest solution is accepted by both commands, and each cheat is refused with its own reason in what the judge printed.
:::

Each refusal names its cause. The changed definition does not match between the challenge and the solution. The other three are caught by the axiom each leaves behind: `Control.trust_me`, `sorryAx`, and the axiom with `_native` in its name. Those are the names `#print axioms` gives when asked directly, with no judge and no sandbox:

::: example id=fig-axioms-five
title: `#print axioms` on each of the control's five solutions
@file text research/verify/axioms.txt | == honest | Control.lcm_3_4._native.native_decide.ax_1_1]
caption: What each solution's two theorems rest on. Three of the four cheats show here. One does not.
:::

### 18. What `lake check` cannot see

Look at the changed definition in the last figure. Its first theorem rests on `propext` alone, which is a standard assumption. By the measure of [[s12]] it is a clean proof. And it is one: a correct proof, with no borrowed assumption, of a statement about a definition that was swapped for an easier one.

That is why the control gives this case to `lake comparator` only. `lake check` was tried on it once, in a cloud session on the pinned Lean, and accepted it. The report of CI's first run records that as its fourth finding. Nothing tells `lake check` which statements and definitions were fixed beforehand, so it has nothing to compare against.

POLICY's P5 is worded to match. A proof counts only if the kernel accepts it as a proof of the accepted statement, about the accepted definitions, on the three standard assumptions and no others. Either command can check the last clause. Only `lake comparator` can check the first two, and only because the accepted statements sit in a file that the author of the proof does not get to change. That is the mechanical reason behind the one exception to pushing straight to `main` ([[s23]]).

### 19. Three more cases, run for this tutorial

`md/docs/ci.md` says a pass tells you nothing about a cheat that is not one of the four. Three further solutions were given to `lake comparator` while this tutorial was written, to see what a reader would otherwise have to take on faith. They are in `lean/cases/` beside this text. They are not part of the control, CI does not run them, and each was run on one machine.

::: example id=fig-extra
title: Three solutions the control does not have
@file text research/verify/extra-cases.txt | ok     lake comparator weakened-statement | ok     lake comparator extra-lemma
caption: A weakened statement is refused. A solution with a theorem missing is refused by a failure and not by a verdict. A solution with an extra lemma is accepted.
:::

**A weakened statement.** The solution keeps the name `realign` and proves only one direction, with `→` where the statement has `↔`. The judge refuses it: the challenge's and the solution's statements of that theorem do not match. So the author of a proof cannot quietly prove less than was accepted. `lake check` was given the same solution and accepted it (`research/verify/extra-check.txt`), as it accepted the changed definition, and for the same reason.

**A missing theorem.** The solution proves the first statement and leaves the second out altogether. The command fails, so the solution does not pass. But it fails by accident and not by judgment: the step that exports the solution stops because it cannot find the theorem, and the judge's own error line says only that a child process exited with code 134. The cause is in the exporter's panic message above that line, which the figure shows indented. Someone reading the error line alone would not learn what was wrong.

**An extra lemma.** The solution proves a helper theorem that the statements file does not have, and uses it. The judge accepts. A proofs file may hold more than the statements file names. What it may not do is change what the statements file says.

### 20. Running the control, and reading a run

The control is one command, run from the root of the repository: `sh tests/judge-control/run.sh`.

It needs `lake` from the pinned Lean on the path, and bubblewrap, so Linux. It makes five small projects, one for each solution, gives them to the two commands, prints one line per case, and fails if any case comes out other than expected. The figure in [[s17]] is its whole output. The run for this tutorial took 6 minutes 11 seconds on a machine with two cores. `md/docs/ci.md` gives five to seven minutes on GitHub's machines, nearly all of it `lake check`.

**CI**, continuous integration, is a service that runs a check on every push. Here it is one job in `.github/workflows/ci.yml`, and the job is this command. It runs on every push to any branch. The list of runs is the repository's Actions page on GitHub, where each push is a row with a green tick or a red cross. `md/docs/ci.md` gives the reason for each choice in the workflow. The workflow file carries no comments, so the two change together.

Three things to know when reading a run.

**Go by `ok` and `WRONG`.** A line that starts `WRONG` is a case that did not come out as expected, and it is followed by everything the judge printed for that case.

**One of the judge's own lines misleads.** When `lake check` refuses a solution, it prints the reason and then a line saying that the kernel accepts the solution:

::: example id=fig-check-line
title: What `lake check` printed when it refused the native-evaluation cheat
@file text research/verify/judge-output.txt | == native-evaluation: lake check | Uses axioms: Classical.choice, propext, Quot.sound, Control
caption: The line after the error is about the kernel, not the verdict. The command ends in failure, and the control goes by that.
:::

**A red run stops nothing.** Changes go straight to `main`, and the run reports a few minutes later. `AGENTS.md` makes it a rule that whoever pushed reads the run and fixes a red one before doing anything else.

::: note
*Try it.* On Linux with the pinned Lean and bubblewrap, run the command above. On a Mac, open the newest run on the Actions page and read the step named "The judge's control". `state.md` records how Lean was installed in a cloud session, where the usual installer could not reach its server.
:::

### 21. A check that has been seen to fail

A **control**, in the sense this repository uses, is a case whose right answer is known in advance, given to a check in order to test the check. The reasoning is the first of the choices listed in `md/docs/ci.md`: a check is worth trusting only once it has been seen to fail when it should. A check that has only ever passed might be a check that cannot fail.

The repository applies this twice, one level above the other.

The judge's control tests the judge. Four of its five cases are things the judge must refuse, and it does.

Then the job that runs the control was itself tested. A branch, `control/judge-fault`, replaces three of the control's files so that the judge's answers come out wrong in each of the three ways an answer can be wrong: a refusal where an acceptance was expected, an acceptance where a refusal was expected, and a refusal for a reason other than the expected one. The job failed on all three. Six lines said `WRONG`, the three lines that used no replaced file still said `ok`, and the run was marked failed. The branch is kept as the record and is not for merging.

Both runs are written up in `md/tested/`. A **tested report** is one report per run of something that only a run can check: what ran, on what, what was expected, what came out, and, under the heading "Not tested yet", what the run does not show. The two reports there are the pattern for any later one.

### 22. What a pass does not tell you

A green tick on a commit says one thing: on the pinned Lean, on that machine, the judge still accepts an honest proof and still refuses these four ways of cheating. `md/docs/ci.md` and the two reports list what it does not say.

- **Nothing about beatcode.** There are no units, so nothing of the product is judged. From the first accepted statement, the job is also to build the units and run both commands on them.
- **Nothing about whether a statement says what its sentence says.** No command can. That is the job of the blind reading ([[s24]]).
- **Nothing about a cheat that is not one of the four.** [[s19]] tried three more, once.
- **Nothing about a Mac.** The judge has not been tried on one.
- **Nothing is stopped.** A failed run does not block a push.
- **Nothing about a later Lean.** A release that changed what the judge does is what the control is there to catch, and none has been tried.

@@part 4 | From a sentence to an accepted statement | the policy and the procedure

The machine half is now in view. This part is the half that no machine does, and the words POLICY uses to say how strongly a claim is held.

### 23. Why sentences

POLICY opens with four rules about statements. Three are here, and the fourth has the next section to itself.

**P1: only the operator accepts a statement.** The reason given is that a sentence other work rests on needs an owner who can be held to it.

**P3: what is accepted is what the statements file says, and nothing else.** Agreement in a discussion accepts nothing. Neither does a commit, a plan, a book or a thread. A thread records how a sentence was reached and adds nothing to it. If what was settled in discussion and what the file says ever differ, the difference is reported to the operator and not quietly added. The reason given: otherwise there are two specifications and no way to tell which one binds.

**P4: a statement is there because the language needs it.** No claim is added in order to have something to prove. Each added sentence is one more thing the operator must read and own.

Why sentences, and not Lean, and not code? Because of what the operator can own. The analysis that led to the present method says it directly: he does not read Lean or Rust, so most of what waited for his approval in those languages would be stamped and not read. A sentence he can read, question and be held to. Everything under the sentence is then checked by something other than him: the Lean by a fresh reader, once, and the proof by the judge, on every push.

This is also why exactly one kind of file is kept back from the usual rule of pushing straight to `main`. A change to a statements file reaches `main` only through a pull request, and only the operator merges it. An agent opens the pull request and never merges it. The repository calls this arrangement **the gate**.

Today the gate is a convention. `state.md` records that nothing on GitHub stops an agent from changing a statements file, and P1 says of its own enforcement: checked by nothing yet. Finding out what would make the gate more than a convention is a step in `next.md` ([[s46]]).

Every POLICY rule ends that way, with a line that begins **Checked by**. It names the tool that enforces the rule, or says "review", or says "nothing yet". Reading those lines is the quickest way to see which rules a machine holds and which rest on people.

### 24. The blind reading

**P2: no statement is offered for acceptance without a blind reading.**

The problem it answers is the one no tool touches. The judge can tell whether a proof proves a Lean statement. Nothing can tell, mechanically, whether the Lean statement says what the English sentence says. A twin can be true, and provable, and still leave out something its sentence commits to.

A **blind reading** is done by a **fresh reader**: an agent that took no part in writing the sentence or the Lean and shares no context with whoever did. PROCEDURE's step 3 fixes what it does, in order.

1. It is given the Lean declarations in full, with the sentences and any comment that gives them away removed.
2. It writes what each declaration says, in plain words. That exact input and the reading are recorded before it sees anything else.
3. It is then given the sentences, and for each pair writes "same" or "not same", with the reason. Same means the meanings match. It does not mean merely that nothing contradicts.
4. For each pair it names a wrong definition that the sentence rules out, and says whether the Lean rejects it too, running Lean on it where that is possible. A twin that rejects no wrong definition is empty.
5. It flags a sentence that says every, any, all, each, no, always or never whose twin binds no variable.

The reading goes in the pull request. "Not same" sends the statement back to be redrafted, or the sentence back to be settled again.

The reader must be fresh because an agent that wrote the sentence, or has merely seen it, shares its author's blind spots. `AGENTS.md` turns that into a rule for agents: never read blind a twin you wrote or a sentence you have seen.

This is the one part of the retired doctrine with a measured result, which is why it was kept. In its only use so far, in September 2026, it read three twins and found a real difference in each. One sentence said "a next step" where the Lean said only that some later step exists. One said "not step 1", which the Lean did not state. One claimed that a name denotes a position, which no Lean text can state. The lane of no steps in [[s8]] is a difference of the same family: something the Lean says that the sentence does not.

### 25. Three twins to read blind

This section puts its reader in the fresh reader's place. The three statements below are examples written for this tutorial. They are not units, and the sentences they were written for are held back until after the figure. Before reading past it, write down in plain words what each one says. The table at the end of [[s8]] has every symbol needed, and `startsCycle len k` says that `len` divides `k`.

::: example id=fig-twins
title: lean/Twins.lean: three statements with their sentences taken away
@file lean lean/Twins.lean | theorem a : | fun i => ⟨i + 1
@file lean lean/Twins.lean | theorem b : | decide
@file lean lean/Twins.lean | theorem c : | decide
caption: What follows each `:=` is its proof and can be ignored.
:::

These are the sentences.

- **a.** Every step has a next step.
- **b.** A step always reads an entry the lane has.
- **c.** Lanes of 3 and 4 steps start a cycle together again at step 12, and not before.

And this is what a careful reading finds.

- **a is not the same.** The Lean says that for every `i` there is some `j` greater than it. That is a later step. "Next" means the one directly after, with nothing between. This is the first of the three differences found in September, rebuilt as an example.
- **b is not the same.** The Lean is about one lane, of 12 entries, and one step, 13. The sentence says "always", and the twin binds no variable: the fifth item of the procedure's list.
- **c is not the same.** The Lean says 3 divides 12 and 4 divides 12. It leaves out "again" and "not before".

The fourth item of the procedure's list is the **exclusion test**: name something wrong that the sentence rules out, and see whether the Lean rules it out too. Sentence c rules out step 24, where the lanes do meet, but not for the first time. `lean/WrongAnswer.lean` writes twin c with 24 in place of 12, and then a corrected twin with 24 in place of 12:

::: example id=fig-wrong-answer
title: lean/WrongAnswer.lean, and what Lean printed
@file lean lean/WrongAnswer.lean | theorem c_at_24 | decide
@file lean lean/WrongAnswer.lean | theorem c'_at_24 | decide
@file text research/verify/wrong-answer.txt | $ lean md/docs/tutorial/lean/WrongAnswer.lean | exit 1
caption: The first theorem, twin c's shape with the wrong answer in it, passes without comment. The one error is at the second theorem in the file, the corrected twin with the wrong answer in it.
:::

So twin c let the wrong answer through, and a twin that says "and not before" does not. These are the corrected twins:

::: example id=fig-twins-fixed
title: lean/Twins.lean: twins that say what the sentences say
@file lean lean/Twins.lean | theorem a' : | decide
caption: a' adds that nothing lies between a step and the one after it. b' is about every lane and every step. c' adds that no earlier step past 0 is a multiple of both.
:::

The test works on a definition as well as on an answer. `lean/WrongDefinition.lean` takes three statements about which entry of a lane a step reads, and a wrong definition: a lane that reads its first entry at every step.

::: example id=fig-wrong-definition
title: lean/WrongDefinition.lean, and what Lean printed
@file lean lean/WrongDefinition.lean | /-- WRONG on purpose | decide
@file text research/verify/wrong-definition.txt | $ lean md/docs/tutorial/lean/WrongDefinition.lean | exit 1
caption: Two of the three statements are still true of the wrong definition, and Lean accepts them. Only the statement about one particular step refuses it.
:::

"The entry read is below the lane's length" and "a lane repeats" both sound like they pin the rule down. Neither rejects a lane that never moves. That is what the procedure means by an empty twin, on a small scale: a statement can be true, proved, and satisfied by something nobody meant.

::: note
*Try it.* `lean md/docs/tutorial/lean/Twins.lean` builds. The two wrong files must fail, each with one error. Change the 24 to 36, or the wrong definition to `i % 5`, and predict what Lean will say before running it.
:::

### 26. Accepting: two sentences and a merge

Step 4 is the operator's alone. He reads the sentence and the blind reading side by side. He writes in the pull request, in two sentences of his own, what he takes the statement to mean. He merges. **The merge is the acceptance.**

Three details of that step carry weight.

If what he writes and what the reader wrote differ, that is a finding, and the statement goes back to step 1. Setting the two accounts side by side is the point of writing anything.

No agent writes his account, and nothing audits it. `AGENTS.md` repeats this as a rule and gives the reason: the account and the reading are evidence only while they are independent. For the same reason this tutorial holds no model account of any statement.

The two sentences are themselves under test. The doctrine had a longer form, a written restatement with an eight-point audit, and it never ran. The short form is kept for the first few statements, to see whether writing it ever changes anything.

A pull request thus carries the whole life of a proposed statement, and its three states are the three outcomes: open is proposed, merged by the operator is accepted, and closed without merging is rejected.

### 27. Proving and comparing

After the merge the work is an agent's, and it lands on `main` without waiting. Step 5 has two halves.

The proof goes in the unit's proofs file. CI must pass, which from the first unit means that the judge accepts the proof as a proof of the accepted statement.

The comparison applies to a definition that computes something. Lean definitions can be compiled and run, so the same definitions the proofs are about can serve as a **reference**: a plain second version that is the definition of correct output. The agent adds the definition to a comparison that runs the reference and `bc` on the same inputs and reports any difference. Running two implementations on many generated inputs and comparing the results is called **differential testing**.

One trial of this exists, as a research probe and not as a unit. An agent wrote `bc`'s keyed random number generator as 49 lines of Lean and compared the two. They agreed on all 87 of `bc`'s frozen vectors and on 100,000 generated inputs. Then a fault was seeded in `bc`. The frozen vectors and `bc`'s own 48 tests all still passed, and the comparison caught it. The analysis also states the limits of that result: the fault was one no score can reach today, and the generator is the part of `bc` easiest to match bit for bit.

That probe shows what frozen outputs are and are not. A **golden** is a recorded output that an implementation must keep reproducing. Goldens catch a change to any case someone thought to record. A reference can catch a difference on a case nobody recorded.

Step 6 is what happens when the comparison finds a difference. The agent reports one input and the two outputs. Then one of three things is true. The definition is wrong, which is a change to a statement and goes back to step 2 and to the operator. Or `bc` is wrong against its own `SPEC.md`, which is a fix in the Rust repository. Or the two differ on purpose, which is a **departure** that the operator rules on ([[s40]]).

P10 states the principle underneath. A proof about one program says nothing about another. `bc` is a separate implementation, so it gets only the evidence that connects it to the definitions, and that evidence is the comparison. In the policy's words, looking alike transfers no proof.

### 28. Five levels

P7 requires every claim about a unit to say which **level** holds it, and never a higher one than its evidence gives.

| level | name | what holds the behaviour in place | what the operator reads |
|---|---|---|---|
| 0 | trusted | nothing checks it and no one reads it; it is believed | the trusted list |
| 1 | reviewed | an agent wrote it and a person read it | the code |
| 2 | checked against examples | a fixed list of inputs with expected outputs, recorded once and frozen | the examples and the sentence |
| 3 | checked against a reference | a second, plain version is the definition of correct, and both run on many generated inputs | the reference and the rule |
| 4 | proved | a rule that covers every input, with a proof that passes P5 | the rule |

The earlier parts supply an example of each of the upper three. `bc`'s goldens are examples, frozen: level 2. The probe's comparison of `bc` with a Lean reference is level 3. A statement whose proof the judge accepts is level 4. And [[s13]] showed a claim that looks like level 4 and is not: one closed by `native_decide` is at most level 3, with the compiled code as its reference.

Three remarks from the policy.

Level 0 is the ground the others rest on and is not a goal. The aim is to raise each unit as high as it can reach, and to leave level 1 wherever possible.

The reason for the scale is in its last column. Tested and proved are different promises, and the higher the level, the less the operator has to read. At level 1 he would have to read code. At level 4 he reads one rule.

And P8: a unit at level 4 also keeps a test at level 2 or 3. The proof is about the definition, and something must still run the built program.

The levels measure evidence and nothing else. [[s40]] meets a second scale, of how closely a component follows a reference, and the policy is explicit that the two are different things.

### 29. One function at three levels

Levels 2, 3 and 4 can be seen side by side on one small function. `lean/Levels.lean` computes which entry of a lane a step reads, three ways. `plain` is the definition of correct. `quick` is a second way with a fault put in on purpose, which is called a **seeded fault**: an error planted to see whether the checks find it. `sound` is a third way with no fault. It is an example for this tutorial and not a unit.

::: example id=fig-levels-code
title: lean/Levels.lean: three ways to compute one thing
@file lean lean/Levels.lean | /-- The definition of correct. -/ | def sound (len i : Nat)
caption: `quick` is right only while a lane has cycled at most once.
:::

::: example id=fig-levels-out
title: What Lean printed
@file text research/verify/levels.txt | $ lean md/docs/tutorial/lean/Levels.lean | exit 0
caption: Three lines for the examples, two for the comparison, two for the proofs.
:::

The first three lines are level 2. All three versions pass the eight frozen examples in the file, the faulty one included, because whoever recorded the examples tried nothing past a lane's second cycle.

The next two are level 3. Run against `plain` on ten thousand generated inputs, `quick` differs, and the report names the first input on which it does: a lane of length 1, step 2, where the answer is 0 and `quick` gives 1. That is the form step 6 of the procedure asks for, one input and the two outputs. `sound` never differs.

The last two are level 4. `sound_is_plain` is a rule, that `sound` and `plain` agree for every lane length and every step, with a proof. No test could establish it, since there is no end to the inputs. For `quick` no such proof can exist, and the file proves that instead.

This is the probe of [[s27]] in miniature: frozen examples that all pass, a fault they cannot see, and a second plain version that finds it on an input nobody recorded.

### 30. The trusted list

P9: what is believed without a check is written down. The **trusted list** is level 0 made explicit:

- Lean's three standard assumptions;
- Lean's kernel;
- the Lean and C compilers, the runtime, and the boundary with foreign code;
- the operating system and the hardware;
- any library that arrives without proofs;
- plain words in a sentence;
- the agreement of Lean's compiled float operations with the logical model the kernel reads ([[s38]]).

Two entries deserve a second look. Plain words in a sentence are on the list because a sentence is made of ordinary words, and no check reaches what an ordinary word means. The blind reading narrows that gap and does not close it. And the last entry is a precise one: Lean's maintainers test that agreement, and the policy notes that it holds only while no foreign code changes the floating-point environment.

The draft architecture points out that this position is ordinary. Even a formally verified C compiler keeps a base that it trusts and does not prove. What the policy adds is only that the line is written down.

### 31. What is still under test

It would be easy to read [[p4]] as a description of something that happens. It is a description of something written down. PROCEDURE names three things it is still testing:

- **Step 4's two sentences,** kept for the first few statements to see whether they ever change anything.
- **Where the files go.** The one example that was run keeps statements in one file and proofs in another, with a `comparator.json` between them. The first statement settles the layout.
- **The gate of P1,** a convention today.

To those a reader of POLICY can add the rules whose "Checked by" line says nothing yet: P1, P8 and P10. And the eight rules on numbers and libraries, P11 to P17 and P19, are followed and have not had the operator's ruling.

None of this is hidden. Each item is in the documents in so many words. One of the operator's decisions when the doctrine was retired was that one real statement goes through the new path before any further rule is written. The first run of the procedure is therefore also its test.

### 32. Where the method came from

The method of this part replaced the doctrine of [[s4]], and the way it was chosen explains its shape.

The doctrine was retired on its record. In two months it carried one unit, over two days in September 2026, through eight attempts. The blind reading found a real difference in each of the three twins it read ([[s24]]). The doctrine's other readings then found 55 faults over six attempts, all of them in the doctrine's own paperwork, and by the logs' account none changed a sentence or a twin. No unit was ever accepted.

While the replacement was being worked out, the operator gave the rule by which it was weighed: a tool that already exists is preferred to one built here, unless the one built here shows a concrete, measurable advantage. It is now rule R33 of repo-template, for all his repositories. The analysis of 28 November 2026 went through the doctrine part by part against tools that ship with Lean and with GitHub, and ran what it proposed, each with a control: the judge of [[p3]], a page of statements in a documentation tool, and the comparison of [[s27]].

The result is that almost nothing in the method is this repository's own. The record of a proposed statement is a pull request. The check of a proof is two commands that ship with Lean. The record of a run is CI's. Two things built here were kept. The blind reading was kept because it has a measured result and no tool does its job. The operator's two sentences were kept in a short form, as a test.

The same analysis asked whether beatcode and Stratta, another of the operator's projects, should share one spec system. Its answer was that they share the frame and differ in the middle. The frame is the same in both: he accepts sentences; each sentence is tied to a formal counterpart and to a test that runs the real program; Lean's kernel is the last checker; a thing is held at one of the five levels; and a session starts from `state.md` and `next.md`. The middle differs because the rules are of different kinds. Stratta's rules are about what may follow what, and a model of sequences suits them. beatcode's are definitions and equalities about numbers, and Lean suits those.

@@part 5 | The model and its numbers | what the first statements will be about

Nothing in this part is accepted. It is the subject matter that the first units would define, as the plans and the policy describe it. It drafts no statement, because drafting one is step 2 of a procedure that has not begun. The Lean it shows is scratch about numbers, in the manner of the research spikes, with no sentence attached.

### 33. One sample frame at a time

Digital audio is a stream of numbers. The **sample rate** is how many of them there are per second of sound. The book's examples are 44,100 and 48,000.

The repository builds on one particular model of how such a stream is computed. Its source is a book, Wakefield and Taylor's *Generating Sound & Organizing Time*, and the software the book teaches: **gen~**, a part of the music environment Max in which a program is drawn as boxes joined by cords and runs one sample at a time. The README states the model in four sentences. A **patch** is a wiring diagram with no loops. Every sample frame, the whole diagram is evaluated once. A value crosses from one sample frame to the next only through an explicit memory operator. Every value is one kind of number.

The **sample frame** is the first thing to be defined, and the one sentence proposed so far is its definition:

> A sample frame is one discrete update of the signal-processing system.

Its standing is exact and limited. An agent proposed the wording and the operator agreed to it in discussion. Under P3 that accepts nothing. It has no Lean statement, and nothing about it has been read blind or checked.

The core-units plan records what the sentence leaves out on purpose: a frame index, a numbering convention, a fixed sample rate, a numeric representation, a sequencer, any signal operator. Each would be a further commitment. It also records that the book uses the term in three more senses that the sentence does not carry: a division of time with a rate, a count of elapsed frames, and a relation between one frame and the next. Whether those are separate terms is part of what the first step of `next.md` settles.

The plan carries one warning from the retired process. An earlier draft stood a step on the natural numbers. That is not to be reused for the sample frame without first establishing what it expresses, because facts about the natural numbers do not say what a sample frame is.

And `md/docs/references.md` carries a caution about the software. "Every operator updates every sample frame" describes the model. In gen~ as it runs, arithmetic that involves only parameters is evaluated less often. The statements are about the model.

### 34. Signals, history and feedback

The core-units plan lists the candidates that follow the sample frame, in the order of the book's first chapter. All are proposed. The plan says of itself that it governs nothing: it lists and sequences, and each unit's sentences are settled with the operator.

| candidate | meaning in one line | what it newly asks for |
|---|---|---|
| **signal** | one number per sample frame; every operator and the whole patch update once per frame | the first twin judged against its sentence |
| **history** | the input value is the output one sample frame later, from a stated initial value | memory across frames |
| wrap, fold, clip | the output always lies within stated bounds | the first rule that says always |
| phasor | a ramp from 0 toward 1 that advances by frequency over sample rate | always, over every frame, with state |
| delay, accum | a delay of n frames equals n histories; accum of a constant one counts elapsed frames | two computations proved equal |
| cycle, mtof | a sine table read by interpolation; note number to frequency | the first inexact quantity |
| patch as data | a patch written down as data, with a program checking that it is loop-free except through history | assemblies that inherit proofs |

A **signal operator**, here, is a box in a patch, such as an adder or a wrap. The word operator alone, in this tutorial as in the governing documents, is the person.

History is the hinge of the model. Within one sample frame a patch is **loop-free**: no value depends on itself. History is the only path by which a value reaches the next frame, and so it is what makes **feedback** possible, where an output becomes a later input. The book describes many other operators as a history plus arithmetic or logic, and builds the ramp of the next section from a history, an addition and a wrap. So the memory of a patch is all in named places.

The plan's first decision is to take one unit at a time, in the book's order, and to start a unit only after the units it depends on are accepted. `AGENTS.md` carries that as a rule and adds its companion: claim no level without the evidence that level needs.

### 35. The ramp

A **ramp** is a signal that rises steadily from 0 toward 1 and then starts again. A **phasor** is the signal operator that makes one. In the candidate definition it advances each sample frame by the frequency divided by the sample rate, so a phasor at 4 Hz completes four ramps a second.

The ramp matters because of what the book proposes to build from it. Its first chapter calls ramps "a universal primitive of repeating change", and recommends them over periodic triggers for timing. A **trigger** is a signal that is zero except for a single sample frame, and a stream of periodic triggers is the usual clock. The pages admitted state the recommendation and leave its reasons to the next chapter, which is outside what is admitted.

The draft architecture's first decision takes that direction all the way: timing is to be built from ramps, inside the provable core. A beat is a ramp. A subdivision is several shorter ramps made from one longer one. Swing is a ramp reshaped so that the second of each pair of steps starts late. Polymeter is several ramps of different lengths running side by side, which is beatcode's rule that each lane cycles at its own length, restated as signals. The alternative it names is to keep timing as arithmetic on events, above the signal processing, as `bc` does. That would leave time outside the provable core, with two models of time to reconcile.

All of that is proposed, and a research analysis measured how much of it the admitted pages support. Its answer: the first chapter grounds the core operators well and the musical layer hardly at all. Swing, polymeter, subdivision and automation are not in the pages held. Until the operator widens what is admitted, those would be recorded as beatcode's own definitions and not the book's ([[s40]]).

Even the phasor carries choices that someone must make and name. One is whether its first frame outputs 0 or the first increment: an analysis found that code exported from gen~, and the Faust language, both output after incrementing. Another is whether its range ever includes 1. The plan asks that the statement name such a choice as a choice.

### 36. Counting is exact

**P11: counting is exact.** A count of sample frames, a step or an index is an integer, and a float never stands for one. The reasons given are that exact arithmetic can be proved in full, and that a rounded count is a wrong count.

The time-from-ramps plan proposes to carry this into the ramps themselves. A ramp used for timing would keep its position as an exact fraction and its frame count as an integer, so that the moment it wraps, and hence the time of every event, is exact. A ramp used for sound would be a separate definition in floats, proved to agree with the exact one within a stated bound. The plan says that whether an exact fraction is admissible is settled with its first statement, and the book-grounding analysis notes that the split is beatcode's and not the book's.

The case against taking time from floats was measured in one of the research spikes: a ramp accumulated in 32-bit floats drifted by up to 683 sample frames over 60 seconds.

The cause can be seen in one sum. `lean/Numbers.lean` adds ten tenths twice: as exact fractions, in Lean's type `Rat`, and as floats.

::: example id=fig-numbers
title: lean/Numbers.lean, and what Lean printed
@file lean lean/Numbers.lean | def tenTenthsExact | def tenTenthsFloat
@file text research/verify/numbers.txt | $ lean md/docs/tutorial/lean/Numbers.lean | exit 0
caption: In order: ten exact tenths; whether they equal 1; ten float tenths as printed; whether they equal 1; the float's bits as a whole number; the bits of 1; the floor of 2.5; and what three proofs in the file rest on.
:::

Ten exact tenths are 1. Ten float tenths print as `1.000000` and are not 1: the comparison says `false`, and the two bit patterns differ by one in the last place. The printed form hides it. The file also proves both facts, and the last three lines say what those proofs rest on. That the kernel can prove a fact about floats at all is the subject of [[s38]].

### 37. Which frame an event lands on

An **onset** is the exact time at which a hit is meant to sound. An onset rarely falls exactly on a sample frame. The **frame rule** says which frame it is given to, and the two natural rules differ. `bc` gives an event to the frame that contains its onset: it multiplies the time by the sample rate and drops the fraction. A trigger made from a ramp fires on the first frame at or after the onset, because that is the first frame on which the ramp is seen to have wrapped.

`lean/Ramp.lean` shows the difference in exact arithmetic. It steps a beat ramp frame by frame, lists the frames on which it wraps, and prints beside them the frames `bc`'s rule gives. It is scratch in the manner of the research spikes: not a unit, with no statement attached.

::: example id=fig-ramp-code
title: lean/Ramp.lean: a ramp in whole numbers
@file lean lean/Ramp.lean | def wrapFrames (num den frames : Nat) | return out.reverse
caption: The ramp's position is the whole number `acc` over a fixed denominator `den`, as [[s36]] proposes for a timing ramp. Nothing is rounded.
:::

::: example id=fig-ramp-out
title: What Lean printed
@file text research/verify/ramp.txt | $ lean md/docs/tutorial/lean/Ramp.lean | exit 0
caption: The first two lists: at 100 beats a minute the ramp's wraps and `bc`'s rule agree. The next two: at 88 they differ by one frame. The last: the difference for each of the first twelve beats.
:::

At 100 beats a minute and 44,100 frames a second a beat is exactly 26,460 frames, every onset falls on a frame, and the two rules agree. At 88 a beat is 30,068 and two elevenths frames, and the ramp's trigger lands one frame after `bc`'s for ten beats out of every eleven. The research spike that measured real renders found the same: one frame later for most events.

Neither rule is wrong. They are a choice, and the draft architecture keeps the choice apart from the theorems: statements about time are made about exact times, and the frame rule is a separate decision about which frame an exact time maps to. It is one of the two departures [[s45]] names.

Two things the file does not settle. It numbers frames from 0 because a program must, and that numbering is itself one of the things the sample frame's sentence leaves out ([[s33]]). And `bc` applies its rule to the performed time after rounding it to a millionth of a second, which the file does not model.

### 38. Floats: what the kernel can read

Sound itself is not exact. Signals are floating-point numbers, and P12 fixes which: a **float** is Lean's 64-bit `Float`, used only through the operations its logical model defines.

The **logical model** is the important idea. Lean defines its basic float operations as ordinary definitions, written out in terms the kernel can read, and swaps in the processor's own operations only when the program is compiled. So a fact about float arithmetic, down to the last bit, can be a theorem that the kernel checks, with no computation taken on trust. That is what makes it conceivable to prove that a renderer gives identical bytes on every machine, which is `bc`'s central promise.

The model covers some operations and not others, and the line between them runs through the middle of audio programming.

| | operations | what follows |
|---|---|---|
| **modeled** | addition, subtraction, multiplication, division, square root, negation, absolute value, comparison and conversion; from Lean 4.35.0, fused multiply-add | the kernel can reason about them, so a claim about them can reach level 4 |
| **opaque** | floor, ceiling, rounding, and every transcendental function, such as sine | the kernel sees a name with nothing behind it, so a definition that calls one can reach level 3 at most |

An opaque operation is one declared with no definition the kernel can open. The policy's reason for leaving them out is that they are the ones whose results differ between machines. Hence **P13: no definition calls the platform's math library.** A function the model does not define, such as sine or floor, is built here from the operations it does define.

The line can be seen from both sides. `lean/Numbers.lean` runs `Float.floor 2.5`, and the figure in [[s36]] shows the answer, 2. `lean/FloorRefused.lean` asks the kernel to check that same fact:

::: example id=fig-floor
title: lean/FloorRefused.lean, and the start of what Lean printed
@file lean lean/FloorRefused.lean | theorem floor_of_two_and_a_half | decide +kernel
@file text research/verify/floor-refused.txt | $ lean md/docs/tutorial/lean/FloorRefused.lean | Reduction got stuck at
caption: Running floor works. Checking a fact about it does not: the kernel has a name with nothing behind it.
:::

The float-model analysis found out what that costs, on the pinned Lean and on every release it read, up to 4.37.0-rc1.

- **Waiting is not a plan.** Floor, ceiling and rounding are opaque on every release read.
- **Floor can be built** from two modeled conversions, to a 64-bit integer and back. The built floor agreed with the C library's on 100,000,000 tested bit patterns. No theorem covering every float was proved, and the analysis calls that theorem the real cost of the wrap unit.
- **The obvious bound on wrap is false.** Wrap folds a number into a range, and the textbook claim is that the result is at least the low bound and strictly below the high one. The analysis proved in the kernel a case where the result equals the high bound exactly. So before the wrap statement is drafted, the operator decides which bound it claims.

The last finding is a small picture of the method. A sentence that says "always" was about to be written down, and it was false. The counterexample is itself a theorem the kernel checked: one particular tiny negative input for which wrap returns the high bound.

The float entry on the trusted list ([[s30]]) belongs here. The kernel reasons about the model. The compiled program runs the processor's operations. That the two agree is tested by Lean's maintainers and believed here.

### 39. The pin

**P14: the Lean version in `lean-toolchain` is part of every result.** A result on another version is another result. Changing the **pin** is its own commit, which says what was run again. The reason given: a new Lean changes what the kernel reads.

The pin has moved once. It was 4.34.1, and it went to 4.35.0 on 28 November 2026 because the judge exists only from that version. The float-model spike had recommended staying on 4.34.1, weighing floats alone, so it was run again on 4.35.0, and its results came out the same. That second run is the record P14 asks for. The other six spikes ran on 4.34.1 and have not been run again, and `state.md` says so.

The move brought one new operation into the model: **fused multiply-add**, which multiplies and adds with a single rounding where doing the two separately rounds twice. The second run proved in the kernel that the two give different results on a particular input. P12 as written allows any modeled operation, so it now allows this one, and a definition that used it would not match a reference that did not. Whether it may be used belongs with the operator's ruling on P12.

`AGENTS.md` carries a rule that came from an earlier mistake: a claim about what the pinned Lean can or cannot do cites that version's documentation or a run on it. The float analysis shows why a run outranks even the documentation. Three comments in Lean's own source said that certain float comparisons do not reduce in the kernel. On the version tested, they did.

### 40. References, and four ways to match one

In POLICY's last section a reference is a book, a program or documentation that a component draws on. That is wider than the sense of [[s27]], and it takes in the book and gen~. The five rules of that section keep references in their place.

**P18: a reference grounds a statement and never adds to it.** The accepted statements say in full what is correct. A reference supplies where an idea came from and something to compare against.

**P22: only material inside the reference boundary is used.** The **reference boundary** is the list, in `md/docs/references.md`, of exactly what is admitted: for the book, Chapter 1, printed pages 2 to 18; for gen~, a named set of documentation pages. Missing chapters are not inferred. More enters when the work needs it and the operator has discussed it. This is why [[s35]] could say precisely what the book does and does not support.

**P19: a reference implementation is tested and trusted, never proved.** Agreement with gen~, or with any other program, is evidence at level 3 at most.

**P20: a component that draws on a reference says which relation it keeps with it.** There are four.

| relation | what agrees |
|---|---|
| conceptual | the meanings and constructions correspond |
| observable behaviour | named events or values agree |
| numerical | differences stay within a stated measure and bound, over a stated domain |
| representation | the bits are identical |

The policy adds two cautions. Closer is not automatically better. And none of these is a level of evidence: the **relation** says in what respect a component matches, and the level says how that is known. The proposed sample-frame sentence, for instance, keeps a conceptual relation to one page of the book. Its wording is this repository's, not a quotation, and since it has no Lean statement there is nothing to compare by running.

**P21: a deliberate departure from a reference is stated with its reason before the statement is accepted.** A departure is a place where beatcode chooses to differ. A difference nobody expected is another matter: it is investigated, not tolerated in silence. The book-grounding analysis lists several departures waiting to be recorded. One is noise keyed by a seed so that it repeats, where the book's noise is a fresh value every frame.

`md/docs/references.md` also says what a comparison with a reference must record, down to the sample rate and the seeds. One line of it reaches well beyond audio: a comparison that was planned and not run is not a result.

### 41. Libraries

A Lean **library** is other people's definitions and theorems, brought into a project. Three rules cover them.

**P15.** A library that arrives without proofs goes on the trusted list. One that arrives with proofs adds nothing to it, because Lean checks those proofs when it builds the library.

**P16.** A library is pinned by name, version and the hash of what was fetched.

**P17.** Each declaration a unit uses from a library gets a blind reading before a statement depends on it. The reason is the theme of [[p4]] again: a proved theorem about the wrong thing proves nothing here.

No library has been adopted. A research analysis recommends adopting no float library now, and returning to the question at the last of the core units, the first that needs an inexact quantity.

The control shows on a small scale what P17 is about. Its first statement uses `Nat.lcm`, a definition from the library that ships with Lean. The twin says "least common multiple" only if that definition is one, and a name is not evidence. Lean will open it:

::: example id=fig-library
title: What Lean printed for `#print Nat.lcm`
@file text research/verify/reading.txt | def Nat.lcm | fun m n =>
caption: The library's definition: the product of the two numbers divided by their greatest common divisor.
:::

The control is not a unit, so P17 does not apply to it. For a unit, a declaration like that is what a fresh reader would be given.

@@part 6 | The direction, and what is next | the draft architecture, the plans and `next.md`

Everything so far is either in force or under test. This part is about what is neither: a direction on paper, and the ordered list of steps toward it.

### 42. A draft and four plans

`md/governance/ARCHITECTURE.md` begins, under its status line, with the words "Advisory, not adopted." It records a direction, specifies nothing and accepts nothing, and where it touches POLICY, POLICY wins. Its ten decisions, D1 to D10, are all proposed. Whether to adopt it, reword it or drop it is the operator's, and is a step in `next.md`.

A **plan** orders work toward that direction. There are four in `md/plans/`.

| plan | status | what it orders |
|---|---|---|
| research-spikes | done | seven short investigations that tested the architecture's assumptions before anything depended on them |
| core-units | proposed | the first units, from the sample frame to the sine table, and the patch as data |
| time-from-ramps | proposed | musical time and sound built on those units; it starts when the phasor is accepted |
| targets | proposed | the outputs and the formats that feed them; it starts after the first two units of time-from-ramps |

A **spike** is a short investigation that ends in a finding. Each spike's finding is an **analysis** in `md/analysis/`: a dated record of what was read, what was run, what it showed and what its author recommends. An analysis is not updated afterwards except to fix an error. By that folder's own rules it informs decisions, governs nothing, and is not evidence for any unit.

`AGENTS.md` gives plans the same standing in one line: a plan governs nothing. An order, a threshold or a rule written in a plan is its drafter's suggestion until the operator decides it. A reader will find the plans written with numbered decisions of their own. The numbers are for citing, as in "core-units D1", and are not a sign that anything was decided.

### 43. Layers and two intermediate forms

The draft architecture divides beatcode into five layers.

| layer | holds | how it would be held |
|---|---|---|
| A, the core | the candidates of [[s34]]: sample frame, signal, history, wrap, phasor and the rest | Lean, proved |
| B, musical meaning | tempo, trigger, subdivision, polymeter, swing, envelope, pitch: definitions built from layer A | Lean, proved where possible |
| C, the score | which voices, which notes, which sections: beatcode's text format | data, given meaning by A and B |
| D, target extensions | what one output needs and the core never models, such as a device in Ableton Live | per target, outside the core |
| E, the tested shell | whatever depends on the world: how it sounds, whether a target behaves as modeled | tested, and said to be tested |

Between the score and the outputs it proposes two **intermediate forms**: descriptions of the music that one stage hands to the next as data. The **Signal IR** is a patch as data, the loop-free diagram of [[s33]], and it is the patch-as-data candidate of the core-units plan. Outputs that compute sound sample by sample would read it. The **Event IR** is a list of notes, triggers and automation at exact times. Outputs that make their own sound, such as Ableton Live or a MIDI file, would read that.

::: diagram id=fig-flow file=flow.svg
The flow the draft architecture proposes. None of it is built. The one output that exists is `bc`, which today runs its own pipeline.
:::

The bridge between the two forms is **discretization**: a function from a ramp to the exact times at which it wraps. The architecture wants it inside the proved core, so that every output that works from events inherits one proved account of time. The alternative it names is to let each such output sample ramps in its own way, which gives one account of time per output.

A **target** is one output. The architecture names five: the terminal and WAV file that `bc` produces now, Web Audio in a browser, Max, Ableton Live, and MIDI. It also proposes a rule for honesty at the edges. Each target declares, for each feature of the core, whether it supports it exactly, approximately with a stated error, or not at all, and nothing is lost in silence.

The architecture's own table of the best level each kind of claim could reach is a short summary of the design.

| claim | best possible level |
|---|---|
| a definition in layer A or B has a stated property | 4 |
| discretization gives the onset times the definition implies | 4 |
| `bc` computes what the Lean definition says | 3 by differential testing; 4 only if the Rust is generated from the Lean or verified against it |
| gen~, Faust output or Live behaves like its model | 3 at most |
| it sounds right | a human judgment |

### 44. Five targets and seven spikes

The draft architecture and the targets plan say this much about each target. All of it is proposed.

| target | reads | what the draft and the research say |
|---|---|---|
| terminal and WAV: `bc` | the Signal IR, or its own pipeline | It exists. Its behaviour is fixed by its spec and goldens. |
| Web Audio | Signal IR | Custom audio code in a browser is called for 128 frames at a time, and inside that call code can step one frame at a time. Its samples are 32-bit, so clocks stay in 64-bit or come from a whole-number frame count. |
| Max: gen~ and RNBO | Signal IR | The closest target to the core, which is modelled on it, and the natural place for comparisons with a reference. |
| Ableton Live | Event IR | Live makes its own sound, so it gets notes, through a bridge in another repository. Automation and grooves have no tested path, and the bridge as it now stands has never been loaded in Live. |
| a MIDI file | Event IR | Exact beat times rounded to the file's resolution: a declared approximation. |

The declaration of [[s43]] has a name, the **capability declaration**, and the plan proposes that a compiler warn on "approximately" and refuse on "not at all" unless told to drop the feature.

Two existing tools could do much of a target's work. Faust is an open-source language for signal processing that compiles to many others. RNBO is Cycling '74's tool for exporting patches to the web, to C++ and to plugins. Both share the book's model. The draft's decision is that they are targets and not foundations: neither compiler is proved, so what they produce is evidence at level 3 against the Lean definitions. In the draft's words they add reach, not proof.

The seven spikes of [[s42]] tested the draft's assumptions. Their answers, from `md/analysis/README.md`:

| spike | short answer |
|---|---|
| 1. The float model | [[s38]]. |
| 2. Can Lean run audio? | Compiled Lean renders a ramp and a sine table about 2,400 times faster than real time, and 64 voices 41 times faster. Fast enough to be the offline reference. |
| 3. Proved float libraries | Adopt none now ([[s41]]). |
| 4. What the book grounds | The first chapter grounds the core well and the musical layer hardly at all ([[s35]]). |
| 5. Faust as a printer for the Signal IR | Printing a patch as Faust is mechanical. Use 64-bit numbers. The frame rules differ ([[s37]]). |
| 6. gen~ and RNBO as a reference | Code exported from gen~ runs without Max and may serve as a test reference. Its phasor outputs after incrementing. |
| 7. What Live accepts | Notes and clips are verified in Live. Automation, grooves and tempo changes are handled nowhere. |

Two pieces of that research need the operator's own machine and are steps in `next.md`: five small gen~ patches to export from Max, and two tests in Live, of which one decides whether swing can be exact there.

### 45. `bc` and the core

The relation between the two repositories is the part of the design most easily misread, so it has a section to itself.

There are two bodies of prose, and they do different jobs. In the Rust repository, `SPEC.md` and the goldens fix what the program `bc` does, byte for byte. In this repository, the accepted statements will fix what the language means. `AGENTS.md` puts the boundary as a working rule: `bc`'s contract is its `SPEC.md` and its goldens, and nothing here changes them.

`SPEC.md` sorts `bc`'s outputs into three classes by how exactly they are fixed, and the first is the one a comparison with Lean can reach bit for bit.

| class | what | the promise |
|---|---|---|
| A | the event list, the random numbers, what the parser accepts | the same bytes as the goldens, on any platform |
| B | the audio of an older reference kit | recorded on one machine, not expected to match |
| C | this implementation's own audio | identical across machines |

With two repositories and many kinds of document, "which one is right when two disagree" has one answer.

1. The accepted statements govern what the language means.
2. The Lean under each sentence answers to its sentence, through the blind reading. Proofs answer to the Lean statements, through the judge.
3. `SPEC.md` and the goldens govern what `bc` does. Between those two the goldens win: their own README says the implementation conforms to them, not the other way around.
4. Where a statement and `SPEC.md` disagree, neither wins silently. `bc` keeps following its spec, the core keeps following its statement, and the difference goes to the operator.
5. Tests and comparisons are evidence. They are never a source of what should happen.
6. The draft architecture, the plans, the analyses, the book, the threads and this tutorial govern nothing.

When a comparison finds the two apart, step 6 of the procedure applies ([[s27]]). A difference on purpose is written down as a departure for the operator to rule on. The architecture already names two that are coming. One is what swing does to an event that is not on the grid: `bc` leaves it alone, and a ramp reshaped for swing moves everything inside the pair. The other is which sample frame an event lands on: `bc` cuts the exact time down to a whole frame, while a trigger from a ramp fires on the first frame at or after the exact time, which is one frame later for most events ([[s37]]).

Two of the architecture's proposed decisions say how the pair would work together. D6: Lean is the specification and the reference, and `bc` stays the engine. A research spike measured, on Lean 4.34.1, that compiled Lean renders one voice of a ramp and a sine table at about 2,400 times real time, which is fast enough to be the offline reference in comparisons. D8: how `bc` is tied to the core is open. Differential testing gives level 3. Generating the Rust from the Lean, or proving the Rust against it, would aim at level 4. The choice waits until a unit exists to compare against.

One early theorem is proposed to tie the two together: that swing built from a ramp gives the same onset as `bc`'s swing for every event on the grid, at every tempo, subdivision and amount.

### 46. `next.md`, step by step

`next.md` is the ordered list of what is next, and nothing else. Each step is marked with whose it is. A step marked `(operator)` waits for him. A step marked `(agent)` is done by an agent without asking. A step marked `(agent, blocked on operator)` is an agent's once something of the operator's is done. Work that is not a step in the list is discussed with the operator before it is started.

The step numbers below are looked up in `next.md` when these pages are built, so they follow the file when a step is added or moved.

| step | whose | what it asks | read first |
|---|---|---|---|
| [[step:settle-sample-frame]] | operator, with agent | Settle the sample frame's Lean statement, then take it through the procedure. It is the procedure's first run, and it settles where a unit's files go. The agent brings the sentence, what it leaves out, and candidate Lean statements to choose between. | [[p2]], [[p4]], [[s33]] |
| [[step:gate]] | agent | Find out what would make the gate of P1 more than a convention, and file the options as an analysis for the operator to choose from. | [[s18]], [[s23]] |
| [[step:rule-on-rules]] | operator | Rule on P11 to P17 and P19: keep, reword or strike each. Say whether the gen~ tutorials stay inside the reference boundary. | [[s36]], [[s38]], [[s39]], [[s40]], [[s41]] |
| [[step:read-architecture]] | operator | Read the draft architecture and the analyses, then adopt it, reword it or drop it. | [[s42]], [[s43]], [[s45]] |
| [[step:approve-operators]] | operator | Approve adding the signal operators that the first chapter needs and the candidates lack, and moving accum ahead of phasor. | [[s34]], [[s35]] |
| [[step:gen-probes]] | operator, on the Mac | Export five small gen~ patches from Max, before any unit cites gen~. They settle the phasor's first frame and the edge cases of wrap for the installed version. | [[s35]], [[s40]] |
| [[step:core-units]] | agent, blocked on operator | The core units, each through the procedure, after the sample frame is settled. | [[s34]], [[s38]] |
| [[step:live-tests]] | operator, in Live | Load the Ableton bridge and run two tests from the Live spike. It is independent of the steps above. | [[s43]] |
| [[step:time-from-ramps]] | agent, blocked on operator | Time from ramps, after the phasor is accepted, starting with the decision on the reference boundary. | [[s35]], [[s36]], [[s40]] |
| [[step:targets]] | agent, blocked on operator | The targets, after discretization and the beat ramp. | [[s37]], [[s43]], [[s44]], [[s45]] |
| [[step:local-md]] | operator | On his own machine, create `LOCAL.md` with one line naming the private repository that holds the book's pages. | [[s6]] |

Seven of the eleven steps are the operator's, three more wait on him, and one, the gate, is an agent's to start now.

The first step is the one that turns the method from something written into something run. `next.md` says how to begin it: open a thread in this repository and say you want to settle the sample frame.

### 47. What this tutorial did not check

- **Nothing was run on a Mac.** Every run here was on Linux, in a cloud session. Whether the judge runs on a Mac is not known.
- **The procedure has not been run,** by anyone, on any statement. [[p4]] describes a document.
- **The comparison with `bc` was not run for this tutorial.** The figures in [[s27]] are from the analysis that ran it.
- **The research analyses were read and not run again.** The figures quoted from them in [[p5]] and [[p6]] are theirs. Six of the seven spikes ran on Lean 4.34.1.
- **The book was not read.** Everything said about it is from `md/docs/references.md` and the book-grounding analysis. The gen~ documentation was not read either.
- **`bc` was not built or run.** Read, at commit `d7d3254` of its repository: its README, the opening of `SPEC.md` and its sections 1, 2, 4, 6.1 to 6.5 and 9.1, `examples/poly.bc`, the first lines of that score's golden, and the goldens' README. [[S2]] and [[s3]] rest on those. Everything else said of `bc` is what this repository's documents say.
- **CI's logs were not read.** The two runs of [[s21]] are described from their reports in `md/tested/`.
- **The three extra cases of [[s19]] ran once each,** on one machine.
- **The examples of [[s25]], [[s29]], [[s36]] and [[s37]] are the authors' own.** They ran on one machine, CI does not run them, and no fresh reader has read them.
- **One thing the reading turned up.** In the core-units plan, the table says the phasor depends on both history and wrap, while the step for the phasor says it depends on history alone and avoids wrap by subtracting.
- **Lean's reference manual was not consulted.** Fetching it needed an approval that nobody was present to give. What [[s11]] says about the elaborator, the proof term and the kernel is general knowledge of how Lean is built, given without a citation. What [[s12]] and [[s13]] say about the three axioms, `sorry` and the two tactics is from the documentation comments in the sources of Lean 4.35.0, and from the runs.
- **What `lake check` counts** in its line of axioms was not established ([[s16]]).
- **The step numbers and the status words will age.** `state.md` and `next.md` are the present. This text is a reading of them at one commit.
