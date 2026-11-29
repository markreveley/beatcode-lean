## Acceptance
section: 26
match: the merge is the acceptance
The operator's merge of a pull request that changes a [[g:statements-file|statements file]]. Nothing else accepts a [[g:statement|statement]]: not agreement in discussion, a commit, a plan or a thread (POLICY P1, P3).

## Agent
section: 1
An AI model working in a session on the repository, such as Claude Code or Codex. Agents draft statements, read them blind, write proofs and run comparisons. They accept nothing.

## Analysis
section: 42
A dated record, kept in the direction repo, of what was read, what was run, what it showed and what its author recommends. It informs decisions, governs nothing, and is not evidence for any unit.

## Assumption
section: 12
POLICY's word for an [[g:axiom|axiom]].

## Axiom
section: 12
A claim that Lean accepts with no proof. Lean's logic has three ([[g:three-standard-assumptions|the three standard assumptions]]), and the keyword `axiom` adds another. `#print axioms` lists every axiom a theorem rests on.

## `bc`
section: 1
The Rust program, in the `beatcode` repository, that already compiles and renders beatcode scores. Its contract is its own `SPEC.md` and [[g:golden|goldens]], and nothing in this repository changes them.

## beatcode
section: 1
An offline, deterministic music compiler and renderer: a plain-text [[g:score|score]] in, a list of timed [[g:event|events]] and an audio file out.

## Blind reading
section: 24
The check that a [[g:twin|twin]] says what its sentence says. A [[g:fresh-reader|fresh reader]] is shown the Lean alone, writes what it says, and only then sees the sentence (POLICY P2; PROCEDURE step 3).

## bubblewrap
section: 14
A Linux tool, run as `bwrap`, that makes the [[g:sandbox|sandbox]] in which [[g:judge|the judge]] builds a project. It is why the judge needs Linux.

## Challenge
section: 15
In the judge's control, the file that plays the part of a [[g:statements-file|statements file]]: definitions and statements with `sorry` for each proof. `lake comparator` holds the [[g:solution|solution]] to it.

## Cheat
section: 17
A solution that Lean builds without an error and that should still not count. The control has four: a changed definition, an added assumption, a missing proof, and native evaluation.

## Checked by
section: 23
The line that ends each POLICY rule. It names the tool that enforces the rule, or says "review", or says "nothing yet".

## CI
section: 20
Continuous integration: a service that runs a check on every push. Here it is one job that runs the judge's [[g:control|control]]. A failed run stops nothing; whoever pushed reads it and fixes it first.

## Control
section: 21
A case whose right answer is known in advance, given to a check in order to test the check. The judge's control is one honest solution and four [[g:cheat|cheats]], in `tests/judge-control/`.

## `decide`
section: 13
A [[g:tactic|tactic]] that settles a claim by computing the answer, by reduction the [[g:kernel|kernel]] checks. A claim closed this way rests on no added axiom.

## Definition
section: 7
A name and what it stands for, begun with `def`. A statement comes with the definitions it needs, and the judge refuses a proof about a definition that was changed.

## Departure
section: 27
A place where beatcode differs from a [[g:reference|reference]] or from `bc` on purpose. It is stated with its reason before the statement is accepted, and the operator rules on it (POLICY P21).

## Deterministic
section: 1
The same score gives exactly the same bytes on any machine.

## Differential testing
section: 27
Running two implementations on many generated inputs and comparing the results. Here: the compiled Lean definitions against `bc`. It is evidence at [[g:level|level]] 3.

## Discretization
section: 43
In the draft architecture, a function from a [[g:ramp|ramp]] to the exact times at which it wraps. It joins the [[g:signal-ir|Signal IR]] to the [[g:event-ir|Event IR]]. Proposed.

## Doc comment
section: 7
Documentation between `/--` and `-/` that Lean attaches to the declaration under it. A statement's sentence is kept there.

## Elaborator
section: 11
The part of Lean that reads what was typed and fills in what was left unsaid. [[g:tactic|Tactics]] run inside it. It does not have to be trusted, because the [[g:kernel|kernel]] checks what it produces.

## Event
section: 1
One timed entry in beatcode's output: which voice, which step, at what time.

## Event IR
section: 43
In the draft architecture, the [[g:intermediate-form|intermediate form]] for outputs that make their own sound: notes, triggers and automation at exact times. Proposed.

## Feedback
section: 34
An output becoming a later input. In the model it is possible only through [[g:history|history]].

## Float
section: 38
Lean's 64-bit `Float`, used only through the operations its [[g:logical-model|logical model]] defines (POLICY P12).

## Fresh reader
section: 24
An agent that took no part in writing the sentence or the Lean and shares no context with whoever did. It does the [[g:blind-reading|blind reading]].

## Fused multiply-add
section: 39
A float operation that multiplies and adds with a single rounding. It joined the [[g:logical-model|logical model]] in Lean 4.35.0 and gives a different result from multiplying and then adding.

## Gate
section: 23
match: the gate
The arrangement of POLICY P1: a change to a [[g:statements-file|statements file]] reaches `main` only through a pull request that the operator merges. Today it is a convention that nothing on GitHub enforces.

## gen~
section: 33
The part of the music environment Max in which a program is drawn as boxes joined by cords and runs one sample at a time. With the book that teaches it, it is the [[g:reference|reference]] for the model.

## Golden
section: 27
A recorded output that an implementation must keep reproducing. `bc`'s goldens are evidence at [[g:level|level]] 2.

## Handoff
section: 6
`state.md` and `next.md`. A session starts by reading them and ends by rewriting them.

## History
section: 34
A candidate unit: the input value is the output one [[g:sample-frame|sample frame]] later, from a stated initial value. It is the only path by which a value crosses from one frame to the next. Proposed.

## In force
section: 4
The status of POLICY: its rules bind now.

## Intermediate form
section: 43
match: intermediate forms
A description of the music that one stage of a compiler hands to the next as data. The draft architecture proposes two, the [[g:signal-ir|Signal IR]] and the [[g:event-ir|Event IR]].

## Judge
section: 14
match: the judge
The repository's name for two commands that ship with Lean from 4.35.0, [[g:lake-comparator|`lake comparator`]] and [[g:lake-check|`lake check`]]. POLICY P5 and P6 rest on them.

## Kernel
section: 11
The small part of Lean that checks a [[g:proof-term|proof term]] against its statement by the fixed rules of the logic. A proof counts only if the kernel accepts it (POLICY P5). It is on the [[g:trusted-list|trusted list]].

## Lake
section: 14
Lean's build tool. The judge's two commands belong to it.

## `lake check`
section: 14
Builds a project, replays it through the kernel, and fails on any axiom outside the three standard ones. It is told nothing about what was to be proved, so it accepts a proof about a changed definition.

## `lake comparator`
section: 14
Judges a [[g:solution|solution]] against a [[g:challenge|challenge]]: the same statements, about the same definitions, on the permitted axioms only, accepted by the kernel. It is the only check that holds a proof to the statement that was accepted.

## Lane
section: 1
A pattern in a score that cycles at its own length. The control's statements are about lanes.

## Lean
section: 1
A programming language and [[g:proof-assistant|proof assistant]]. The version in `lean-toolchain`, 4.35.0, is part of every result here.

## Level
section: 28
How strongly a claim is held, from 0 (trusted) through 1 (reviewed), 2 (checked against examples) and 3 (checked against a reference) to 4 (proved). Every claim about a unit says its level (POLICY P7).

## Library
section: 41
Other people's definitions and theorems, brought into a Lean project. Each declaration a unit uses from one gets a [[g:blind-reading|blind reading]] first (POLICY P15 to P17). None is adopted.

## Logical model
section: 38
Lean's definitions of its basic float operations, in terms the kernel can read. It is what lets a fact about float arithmetic be a theorem.

## Loop-free
section: 34
Within one [[g:sample-frame|sample frame]], no value in a [[g:patch|patch]] depends on itself.

## Modeled
section: 38
Said of a float operation the [[g:logical-model|logical model]] defines: addition, subtraction, multiplication, division, square root, negation, absolute value, comparison, conversion, and from Lean 4.35.0 fused multiply-add.

## Namespace
section: 7
A prefix on names. Inside `namespace Control`, `startsCycle` is `Control.startsCycle`.

## `native_decide`
section: 13
A [[g:tactic|tactic]] that settles a claim by compiling it and running the result. Lean records an axiom with `_native` in its name. A claim closed this way is not proved (POLICY P6).

## Opaque
section: 38
Said of an operation declared with no definition the kernel can open. Floor, ceiling, rounding and the transcendental functions are opaque on every Lean release read.

## Operator
section: 1
The person who owns the repository and the only one who accepts a statement. A box in a patch is a [[g:signal-operator|signal operator]].

## Parameter
section: 8
match: parameters
A named input of a theorem or a definition. In a theorem, parameters read "for every".

## Patch
section: 33
A wiring diagram of [[g:signal-operator|signal operators]] with no loops, evaluated once every [[g:sample-frame|sample frame]].

## Phasor
section: 35
The [[g:signal-operator|signal operator]] that makes a [[g:ramp|ramp]]. A candidate unit. Proposed.

## Pin
section: 39
The Lean version named in `lean-toolchain`. A result on another version is another result, and moving the pin is its own commit (POLICY P14).

## Plan
section: 42
A document in `md/plans/` that orders work. It governs nothing: what it says is its drafter's suggestion until the operator decides it.

## Proof assistant
section: 1
A program in which you write definitions and claims about them, and which checks a proof of each claim mechanically.

## Proof term
section: 11
The complete, explicit object that a proof becomes, with every step spelled out. It is what the [[g:kernel|kernel]] checks.

## Proposed
section: 4
Written in a plan, an analysis or the draft architecture, and decided by no one.

## Proposition
section: 7
A claim that may be true or false. In Lean its type is `Prop`.

## Ramp
section: 35
A signal that rises steadily from 0 toward 1 and then starts again. The draft architecture proposes to build musical time from ramps.

## Reference
section: 27
A second, plain version that is the definition of correct output, such as the compiled Lean definitions compared with `bc`. In POLICY's last section the word is wider: a book, a program or documentation that a component draws on.

## Reference boundary
section: 40
The list in `md/docs/references.md` of exactly which outside material is admitted. Only what is inside it is used (POLICY P22).

## Relation
section: 40
The respect in which a component matches a [[g:reference|reference]]: conceptual, observable behaviour, numerical, or representation (POLICY P20). It is not a [[g:level|level]] of evidence.

## repo-template
section: 6
A public repository of rules that the operator's repositories share, cited as R1, R2 and so on. This repository's layout follows it.

## Sample frame
section: 33
The first thing to be defined. The one proposed sentence: a sample frame is one discrete update of the signal-processing system. It is not accepted and has no Lean statement.

## Sample rate
section: 33
How many numbers there are per second of digital audio.

## Sandbox
section: 14
A closed-off environment that limits what a project's code can write to and reach. The judge builds the project it judges inside one.

## Score
section: 1
The plain-text input to beatcode: a tempo, a number of bars, and voices with their patterns.

## Signal
section: 34
A candidate unit: one number per [[g:sample-frame|sample frame]]. Proposed.

## Signal IR
section: 43
In the draft architecture, the [[g:intermediate-form|intermediate form]] for outputs that compute sound sample by sample: a [[g:patch|patch]] as data. Proposed.

## Signal operator
section: 34
A box in a [[g:patch|patch]], such as an adder or a wrap. The governing documents call it an operator; this tutorial keeps that word for the person.

## Solution
section: 15
In the judge's control, the file that plays the part an agent writes: the challenge's definitions and statements, with the proofs.

## `sorry`
section: 9
A placeholder that Lean accepts in place of any proof, with a warning. It leaves the axiom [[g:sorryax|`sorryAx`]] behind.

## `sorryAx`
section: 13
The axiom that every `sorry` rests on. It shows in `#print axioms`, and the judge refuses it.

## Spike
section: 42
A short investigation that ends in a finding. Seven were run in November 2026, and each finding is an [[g:analysis|analysis]].

## Statement
section: 8
One sentence in plain language, written above the Lean statement that says the same thing, together with the definitions it needs (POLICY P1).

## Statements file
section: 9
A file that holds definitions and statements and no proofs. It is the one kind of file that waits for the operator's merge.

## Tactic
section: 10
match: tactics
An instruction that tells Lean how to build part of a proof. Nobody has to read tactics, because the [[g:kernel|kernel]] checks what they produce.

## Target
section: 43
One output of beatcode. The draft architecture names five: the terminal and WAV file, Web Audio, Max, Ableton Live, and MIDI.

## Tested report
section: 21
One report in `md/tested/` per run of something that only a run can check, ending with what the run does not show.

## Three standard assumptions
section: 12
`propext`, `Quot.sound` and `Classical.choice`, the axioms Lean's logic comes with. A proof may rest on these and no others (POLICY P5).

## Trigger
section: 35
A signal that is zero except for a single [[g:sample-frame|sample frame]].

## Trusted list
section: 30
What is believed without a check, written down: [[g:level|level]] 0 made explicit (POLICY P9).

## Twin
section: 8
The Lean statement that says the same thing as a sentence.

## Type
section: 7
What kind of thing a value is. `Nat` is the type of the natural numbers.

## Under test
section: 4
The status of PROCEDURE: written down and to be followed, and not yet run.

## Unit
section: 8
The smallest set of statements that stands on its own. A unit is not started before the units it depends on are accepted.

## Voice
section: 2
One instrument in a score: a name, a sound, and its lanes.

## Gate lane
section: 2
The lane that says where a voice plays: `x` for a hit, `X` for an accented hit, `.` for a rest. Not to be confused with the gate of P1.

## Step
section: 2
One character of a gate lane. Unless the voice says otherwise it lasts a sixteenth note.

## Polymeter
section: 2
Two cycles of different lengths running together. In beatcode it is what happens when lanes of different lengths are read by step number.

## Grid
section: 3
Where a hit sits on the page, as an exact fraction of a beat from the start.

## Performed time
section: 3
When a hit sounds, in seconds, after swing, the time lane and humanize have moved it.

## Swing
section: 3
Delaying every second subdivision.

## Humanize
section: 3
Moving each hit by a small amount that looks random and is computed from the seed, the voice and the step.

## Keyed random number generator
section: 3
A way of producing random-looking numbers in which each value is computed from what it is for, so the same question always has the same answer. It is the one part of `bc` that has been compared with Lean ([[s27]]).

## Exclusion test
section: 25
Part of the blind reading. The reader names something wrong that the sentence rules out, and checks whether the Lean rules it out too. A twin that rejects no wrong definition is empty.

## Seeded fault
section: 29
An error put into a program on purpose, to see whether the checks find it.

## Onset
section: 37
The exact time at which a hit is meant to sound.

## Frame rule
section: 37
The rule that says which sample frame an onset is given to. `bc` uses the frame that contains the onset. A trigger from a ramp fires on the first frame at or after it. Which one beatcode keeps is the operator's to decide.

## Capability declaration
section: 44
What a target says about each feature of the core: supported exactly, approximately with a stated error, or not at all.
