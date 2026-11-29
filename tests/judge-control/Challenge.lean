/-!
The judge's control. This is not a unit of beatcode: it is the example the
control in `run.sh` gives to Lean's judge, `lake comparator`.

This file plays the part of the statements the operator accepts: a definition
and two statements, each with its sentence above it and no proof. `Solution.lean`
plays the part an agent writes: the same, with the proofs.
-/
namespace Control

/-- A lane that cycles every `len` steps starts a cycle at step `k`. -/
def startsCycle (len k : Nat) : Prop := len ∣ k

/-- Two lanes start a cycle together exactly at the multiples of the least common
multiple of their lengths. -/
theorem realign (m n k : Nat) :
    (startsCycle m k ∧ startsCycle n k) ↔ startsCycle (Nat.lcm m n) k := sorry

/-- For lanes of 3 and 4 steps, that least common multiple is 12. -/
theorem lcm_3_4 : Nat.lcm 3 4 = 12 := sorry

end Control
