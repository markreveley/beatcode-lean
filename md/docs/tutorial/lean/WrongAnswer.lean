/-
The exclusion test, on an answer        (tutorial section 25)

The sentence was: "Lanes of 3 and 4 steps start a cycle together again at
step 12, and not before." A wrong answer the sentence rules out is step 24.

Twin c of Twins.lean has the shape "3 divides it and 4 divides it".
The first theorem below has that shape with 24 in place of 12, and Lean
accepts it: twin c does not rule the wrong answer out.

The corrected twin c' adds "and not before". The second theorem is c' with 24
in place of 12, and Lean refuses it.

An example for the tutorial. It is not a unit of beatcode, and nothing in it is accepted.

Run:  lean md/docs/tutorial/lean/WrongAnswer.lean      (must fail, at the second theorem)
-/
namespace Lab2Wrong

def startsCycle (len k : Nat) : Prop := len ∣ k

theorem c_at_24 : startsCycle 3 24 ∧ startsCycle 4 24 := by
  unfold startsCycle
  decide

theorem c'_at_24 : (startsCycle 3 24 ∧ startsCycle 4 24) ∧
    ∀ k : Nat, k < 24 → 0 < k → ¬ (startsCycle 3 k ∧ startsCycle 4 k) := by
  unfold startsCycle
  decide

end Lab2Wrong
