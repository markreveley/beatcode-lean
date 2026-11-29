# Policy

> Status: in force · 2026-11-28 · what is accepted and by whom, what counts as proved, how strongly a thing is held, numbers, libraries and references

The rules every repo shares are in [repo-template's README](https://github.com/markreveley/repo-template#the-rules) and are not repeated here. The steps that take a sentence to an accepted statement are in [PROCEDURE.md](PROCEDURE.md). Until 2026-11-28 these rules were part of a longer doctrine; [what became of each part of it](../docs/retired-doctrine.md) is recorded.

## Statements, and who accepts them

**P1. Only the operator accepts a statement.** A *statement* is one sentence in plain language, written above the Lean statement that says the same thing (its *twin*), together with the definitions it needs. Statements live in files that hold definitions and statements and no proofs. A change to such a file reaches `main` only through a pull request that the operator merges. An agent opens the pull request and never merges it. *Why:* a sentence that other work rests on needs an owner who can be held to it, and the judge of P5 protects a statement only while nobody else can change its file. *Checked by:* nothing yet. Today it is a convention; making it more than that is a step in [next.md](../../next.md).

**P2. No statement is offered for acceptance without a blind reading.** A fresh reader is given the Lean alone, writes in plain words what it says, and only then sees the sentence. The operator reads the two side by side ([PROCEDURE.md](PROCEDURE.md), step 3). *Why:* a twin can be true and still leave out something its sentence commits to, and no tool decides whether the two say the same thing. An agent that wrote the sentence, or has seen it, shares its author's blind spots. In its one use so far, the blind reading found a real difference in each of the three twins it read. *Checked by:* review. The reading is in the pull request.

**P3. What is accepted is what the statements file says, and nothing else.** Agreement in discussion, a commit, a plan, a book and a thread accept nothing and add no requirement. A thread records how a sentence was reached. A difference between what was settled in discussion and what the file says is reported to the operator, not quietly added. *Why:* otherwise there are two specifications and no way to tell which one binds. *Checked by:* review.

**P4. A statement is there because the language needs it.** A unit holds nothing its own statements do not need, and no claim is added to have something to prove. *Why:* each added sentence is one more thing the operator must read and own. *Checked by:* review.

## Proofs

**P5. A proof counts only if Lean's kernel accepts it, as a proof of the accepted statement, about the accepted definitions, on Lean's three standard assumptions and no others.** The three are `propext`, `Classical.choice` and `Quot.sound`, on which all of Lean's mathematics rests. *Why:* the kernel cannot be argued with, and a proof of a weakened statement or of a changed definition proves nothing that was accepted. *Checked by:* `lake comparator`, which holds proofs to statements fixed beforehand, and `lake check`, which checks that the kernel accepts a project on those three assumptions, whatever the project proves. A changed definition is caught by the first and not by the second. Both ship with Lean from 4.35.0. CI runs their control on every push ([ci.md](../docs/ci.md)). They run on the units themselves from the first unit.

**P6. A claim closed by running compiled code is not proved.** Lean marks such a claim with an assumption whose name contains `_native`. The claim is at most level 3, with the compiled code as its reference. *Why:* for that claim the Lean compiler has moved from outside the proof to inside what is trusted. *Checked by:* the same two commands. The control includes this case.

## Levels

**P7. Every claim about a unit says which level holds it, and never a higher one than its evidence gives.**

| level | name | what holds the behaviour in place | what the operator reads |
|---|---|---|---|
| 0 | trusted | nothing checks it and no one reads it; it is believed | the trusted list (P9) |
| 1 | reviewed | an agent wrote it and a person read it | the code |
| 2 | checked against examples | a fixed list of inputs with expected outputs, recorded once and frozen | the examples and the sentence |
| 3 | checked against a reference | a second, plain version is the definition of correct, and both run on many generated inputs | the reference and the rule |
| 4 | proved | a rule that covers every input, with a proof that passes P5 | the rule |

Level 0 is the ground the others rest on and is not a goal. The aim is to raise each unit as high as it can reach and to leave level 1 wherever possible. *Why:* tested and proved are different promises, and the higher the level, the less the operator has to read. *Checked by:* the tools print what they established on each run. The level named in prose is checked by review.

**P8. A unit at level 4 also keeps a test at level 2 or 3.** *Why:* the proof is about the definition, and something must run the built program. *Checked by:* nothing yet.

**P9. What is believed without a check is written down.** The trusted list is: Lean's three standard assumptions; Lean's kernel; the Lean and C compilers, the runtime and the boundary with foreign code; the operating system and the hardware; any library that arrives without proofs; plain words in a sentence; and the agreement of Lean's compiled float operations with the logical model the kernel reads, which Lean's maintainers test and which holds only while no foreign code changes the floating-point environment. *Why:* so that what is believed is visible. *Checked by:* review.

**P10. A proved unit's implementation is compiled from the definitions the proof is about.** A separate implementation, such as `bc`, gets only the evidence that connects it to those definitions. Looking alike transfers no proof, and a proof of the core says nothing about the code that calls it. *Why:* a proof about one program says nothing about another. *Checked by:* nothing yet. The comparison with `bc` is that evidence, at level 3.

## Numbers

P11 to P17 and P19 were drafted at the operator's direction and are followed. His ruling on each (keep, reword or strike) is a step in [next.md](../../next.md).

**P11. Counting is exact.** A count of sample frames, a step or an index is an integer, and a float never stands for one. *Why:* exact arithmetic can be proved in full, and a rounded count is a wrong count. *Checked by:* review.

**P12. A float is Lean's 64-bit `Float`, used only through the operations its logical model defines.** Those are addition, subtraction, multiplication, division, square root, negation, absolute value, comparison and conversion, and from Lean 4.35.0 fused multiply-add. They are not floor, rounding or any transcendental function, on any version read ([lean-float-model](https://github.com/markreveley/direction/blob/main/2026/11/2026-11-27-weekly-review-three-legged-stool/outputs/beatcode-lean-lean-float-model/lean-float-model.md), which lists them in full). *Why:* those are the operations the kernel can reason about, and the ones left out are the ones whose results differ between machines. *Checked by:* review.

**P13. No definition calls the platform's math library.** A function the model does not define, such as sine or floor, is built here from the operations it does define. *Why:* the same score must give the same bytes on every machine. *Checked by:* review.

**P14. The Lean version in `lean-toolchain` is part of every result.** A result on another version is another result. Changing the pin is its own commit, which says what was run again. *Why:* a new Lean changes what the kernel reads. *Checked by:* review.

## Libraries

**P15. A library that arrives without proofs goes on the trusted list.** One that arrives with proofs adds nothing to it, because Lean checks those proofs when it builds the library. *Checked by:* review.

**P16. A library is pinned by name, version and the hash of what was fetched.** *Checked by:* Lake's manifest records the revision. The hash is checked by review.

**P17. Each declaration a unit uses from a library gets a blind reading before a statement depends on it.** *Why:* a proved theorem about the wrong thing proves nothing here. *Checked by:* review.

## References

A *reference* is a book, a program or documentation that a component draws on. The references admitted, and what a comparison records, are in [references.md](../docs/references.md).

**P18. A reference grounds a statement and never adds to it.** The accepted statements say in full what is correct. A reference supplies where an idea came from and something to compare against. *Why:* P3. *Checked by:* review.

**P19. A reference implementation is tested and trusted, never proved.** Agreement with gen~, or with any other program, is evidence at level 3 at most. *Checked by:* review.

**P20. A component that draws on a reference says which relation it keeps with it.** The relations are: conceptual (the meanings and constructions correspond), observable behaviour (named events or values agree), numerical (differences stay within a stated measure and bound, over a stated domain), and representation (the bits are identical). A component may need more than one. Closer is not automatically better, and none of these is a level of evidence. *Why:* "matches the reference" means nothing until it says in what respect. *Checked by:* review.

**P21. A deliberate departure from a reference is stated with its reason before the statement is accepted.** A difference nobody expected is investigated, not tolerated in silence. *Checked by:* review.

**P22. Only material inside the reference boundary is used.** Missing chapters are not inferred. More enters when the work needs it and the operator has discussed it. *Checked by:* review.
