/-!
Two claims Lean refuses, for the tutorial in `md/docs/tutorial/`. Not a unit of beatcode.

    lean md/docs/tutorial/lean/Refused.lean      # exits with a failure, as it should

What it prints is kept in `research/verify/refused.txt`.
-/
namespace Refused

-- A false claim. `decide` computes the answer, and the answer is no.
theorem lcm_is_ten : Nat.lcm 3 4 = 10 := by
  decide

-- A true claim with a proof of something else. 12 is a multiple of 3, but the
-- proof offered is a proof that 12 equals 12.
theorem twelve_starts_a_cycle : 3 ∣ 12 := by
  exact (rfl : 12 = 12)

end Refused
