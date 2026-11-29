/-
Reading a twin blind        (tutorial section 25)

Three Lean statements with their sentences taken away, as a fresh reader
receives them. Before you read section 25 any further, write down in plain
words what each one says. The sentences they were written for are in the
tutorial, and so is what a careful reading finds.

`startsCycle len k` is defined in the first line. The rest is for you to read.

An example for the tutorial. It is not a unit of beatcode, and nothing in it is accepted.

Run:  lean md/docs/tutorial/lean/Twins.lean
-/
namespace Lab2

def startsCycle (len k : Nat) : Prop := len ∣ k

theorem a : ∀ i : Nat, ∃ j : Nat, i < j :=
  fun i => ⟨i + 1, Nat.lt_succ_self i⟩

theorem b : 13 % 12 < 12 := by
  decide

theorem c : startsCycle 3 12 ∧ startsCycle 4 12 := by
  unfold startsCycle
  decide

/-
Stop here until you have written your three readings.






The twins below are the ones section 25 arrives at.
-/

theorem a' : ∀ i : Nat, i < i + 1 ∧ ∀ j : Nat, i < j → i + 1 ≤ j :=
  fun i => ⟨Nat.lt_succ_self i, fun _ h => h⟩

theorem b' (len i : Nat) (h : 0 < len) : i % len < len :=
  Nat.mod_lt i h

theorem c' : (startsCycle 3 12 ∧ startsCycle 4 12) ∧
    ∀ k : Nat, k < 12 → 0 < k → ¬ (startsCycle 3 k ∧ startsCycle 4 k) := by
  unfold startsCycle
  decide

end Lab2
