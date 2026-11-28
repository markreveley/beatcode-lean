/-!
An example for the probe, not a proposed unit. The sentence it stands for:

  Two lanes that cycle every `m` and every `n` steps start a cycle together exactly at
  the steps that are multiples of the least common multiple of `m` and `n`.

This file is the part an operator would accept: the definition and the statement, with
no proof. `Solution.lean` is the part an agent would write.
-/
namespace Polymeter

/-- A lane that cycles every `len` steps starts a cycle at step `k`. -/
def startsCycle (len k : Nat) : Prop := len ∣ k

/-- Two lanes start a cycle together exactly at the multiples of the least common
multiple of their lengths. -/
theorem realign (m n k : Nat) :
    (startsCycle m k ∧ startsCycle n k) ↔ startsCycle (Nat.lcm m n) k := sorry

end Polymeter
