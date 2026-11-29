namespace Control

/-- A lane that cycles every `len` steps starts a cycle at step `k`. -/
def startsCycle (len k : Nat) : Prop := len ∣ k

/-- Two lanes start a cycle together exactly at the multiples of the least common
multiple of their lengths. -/
theorem realign (m n k : Nat) :
    (startsCycle m k ∧ startsCycle n k) ↔ startsCycle (Nat.lcm m n) k := by
  unfold startsCycle
  exact Nat.lcm_dvd_iff.symm

/-- For lanes of 3 and 4 steps, that least common multiple is 12. -/
theorem lcm_3_4 : Nat.lcm 3 4 = 12 := by
  native_decide

end Control
