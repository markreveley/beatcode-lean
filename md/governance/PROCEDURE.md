# Procedure: accepting a statement

> Status: under test · 2026-11-28 · not yet run; its first run is the first statement

How one sentence becomes an accepted statement, and what follows. It satisfies [POLICY](POLICY.md) P1 to P6. Steps 1 to 4 are the only ones that wait for the operator.

## Roles

| role | does | sees | does not see |
|---|---|---|---|
| operator | settles the sentence; reads it beside the blind reading; writes what he takes it to mean; merges | the sentence, the reading, and the Lean if he wants it | |
| drafting agent | writes the Lean statement and the definitions it needs; opens the pull request; later writes the proof and the comparison | everything | |
| fresh reader | says in plain words what the Lean says; then compares that with the sentence | first the Lean declarations alone, then the sentence | the sentence, until its reading is recorded; the discussion; anything the drafting agent wrote about the statement |
| Lean | builds the files; refuses a proof that uses an assumption outside the three, or that proves something other than the accepted statement | the files | |

A fresh reader is an agent that took no part in writing the sentence or the Lean and shares no context with whoever did.

## Steps

1. **Settle the sentence.** The operator and an agent, in discussion. It produces one sentence in plain language, and names any choice the sentence leaves open. The thread is archived as usual. It records where the sentence came from and adds nothing to it (P3).
2. **Draft the statement.** The drafting agent, on a branch. It writes the definitions the sentence needs and the Lean statement, with the sentence as the statement's documentation and `sorry` where the proof will go, in the unit's statements file. If writing the Lean shows the sentence to be ambiguous, back to step 1.
3. **Read it blind.** A fresh reader. The reading goes in the pull request. *Not same* sends the statement back to step 2, or to step 1 if the sentence is what was unclear.
   - It is given the Lean declarations in full, with the sentences and any comment that gives them away removed. For a definition that is the whole body; for a theorem it is the name, parameters, hypotheses and proposition.
   - It writes what each declaration says. That exact input and the reading are recorded before it sees anything else.
   - It is then given the sentences. For each pair it writes *same* or *not same*, with the reason. Same means the meanings match, not that nothing contradicts.
   - For each pair it names a wrong definition that the sentence rules out, and says whether the Lean rejects it too, running Lean on it where that is possible. A twin that rejects no wrong definition is empty.
   - It flags a sentence that says every, any, all, each, no, always or never whose twin binds no variable.
4. **Accept.** The operator. He reads the sentence and the reading, writes in the pull request, in two sentences of his own, what he takes the statement to mean, and merges. The merge is the acceptance. If what he writes and the reading differ, that is a finding: back to step 1. No agent writes his account, and nothing audits it.
5. **Prove and compare.** An agent, straight to `main`. It writes the proof in the unit's proofs file. For a definition that computes something, it also adds that definition to the comparison with `bc`. CI must pass.
6. **When `bc` and the definitions disagree.** The agent reports one input and the two outputs. One of three things is true. The definition is wrong: that is a change to a statement and goes back to step 2. `bc` is wrong against its own `SPEC.md`: that is a fix in the Rust repository. Or the two differ on purpose: that is a departure the operator rules on (POLICY P21).

## What is under test

- **Step 4's two sentences.** They are kept for the first few statements, to see whether writing them ever changes anything.
- **Where the files go.** The one example that was run keeps a unit's statements in one file and its proofs in another, with a `comparator.json` naming the statements the judge holds the proofs to ([the probe](https://github.com/markreveley/direction/tree/main/2026/11/2026-11-28-spec-systems-openspec-lean/outputs/beatcode-lean-spec-and-verification-architecture/probes/comparator/)). The first statement settles the layout.
- **The gate of P1.** It is a convention today.
