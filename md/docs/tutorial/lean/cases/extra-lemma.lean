namespace Control

/-- A lane that cycles every `len` steps starts a cycle at step `k`. -/
def startsCycle (len k : Nat) : Prop := len ∣ k

/-- A helper the statements file does not have: a step that starts a cycle of both
lanes starts a cycle of their least common multiple. -/
theorem together_then_lcm (m n k : Nat) (hm : m ∣ k) (hn : n ∣ k) : Nat.lcm m n ∣ k :=
  Nat.lcm_dvd hm hn

/-- Two lanes start a cycle together exactly at the multiples of the least common
multiple of their lengths. -/
theorem realign (m n k : Nat) :
    (startsCycle m k ∧ startsCycle n k) ↔ startsCycle (Nat.lcm m n) k := by
  unfold startsCycle
  constructor
  · intro h
    exact together_then_lcm m n k h.1 h.2
  · intro h
    exact Nat.lcm_dvd_iff.mp h

/-- For lanes of 3 and 4 steps, that least common multiple is 12. -/
theorem lcm_3_4 : Nat.lcm 3 4 = 12 := by
  decide

end Control
