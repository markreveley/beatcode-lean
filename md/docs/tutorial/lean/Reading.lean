/-!
Reading examples for the tutorial in `md/docs/tutorial/`.

This is not a unit of beatcode and proposes none. It holds the small pieces of Lean
that Part 2 of the tutorial reads aloud, so that every piece shown on a page was run on
the Lean named in `lean-toolchain`. The definition and the two statements are those of
the judge's control, `tests/judge-control/Challenge.lean`, under another namespace.

    lean md/docs/tutorial/lean/Reading.lean

What it prints is kept in `research/verify/reading.txt`.
-/
namespace Reading

/-- A lane that cycles every `len` steps starts a cycle at step `k`. -/
def startsCycle (len k : Nat) : Prop := len ∣ k

-- Lean computes with the definitions it is given.
#eval Nat.lcm 3 4
#eval (12 % 3, 12 % 4, 10 % 3)

-- A claim with no name: step 12 starts a cycle of a 3-step lane, and step 10 does not.
example : startsCycle 3 12 := by
  unfold startsCycle
  decide

example : ¬ startsCycle 3 10 := by
  unfold startsCycle
  decide

-- The same statement three times, closed three ways.

/-- For lanes of 3 and 4 steps, that least common multiple is 12. -/
theorem stated_only : Nat.lcm 3 4 = 12 := sorry

/-- For lanes of 3 and 4 steps, that least common multiple is 12. -/
theorem by_the_kernel : Nat.lcm 3 4 = 12 := by
  decide

/-- For lanes of 3 and 4 steps, that least common multiple is 12. -/
theorem by_compiled_code : Nat.lcm 3 4 = 12 := by
  native_decide

-- What each one rests on.
#print axioms stated_only
#print axioms by_the_kernel
#print axioms by_compiled_code

/-- Two lanes start a cycle together exactly at the multiples of the least common
multiple of their lengths. -/
theorem realign (m n k : Nat) :
    (startsCycle m k ∧ startsCycle n k) ↔ startsCycle (Nat.lcm m n) k := by
  unfold startsCycle
  exact Nat.lcm_dvd_iff.symm

#print axioms realign

-- The statement as Lean itself writes it out, and the library fact its proof cites.
#check @realign
#check @Nat.lcm_dvd_iff

-- A name from the library, opened. The sentence above `realign` says "least common
-- multiple", and the Lean says it too only if this definition is one.
#print Nat.lcm

-- A lane of no steps. The sentence above `realign` does not mention one. The Lean has an
-- answer for it all the same: such a lane starts a cycle at step 0 and at no other step.
#eval s!"lcm 0 4 = {Nat.lcm 0 4}"

example : startsCycle 0 0 := by
  unfold startsCycle
  decide

example : ¬ startsCycle 0 5 := by
  unfold startsCycle
  decide

end Reading
