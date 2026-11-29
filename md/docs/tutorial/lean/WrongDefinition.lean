/-
The exclusion test, on a definition        (tutorial section 25)

Three statements about which entry of a lane a step reads, and a WRONG
definition: a lane that reads its first entry at every step.

Two of the three statements are still true of it, so those two do not rule it
out. The third is false of it, and Lean refuses the file there.

An example for the tutorial. It is not a unit of beatcode, and nothing in it is accepted.

Run:  lean md/docs/tutorial/lean/WrongDefinition.lean      (must fail)
-/
namespace Lab1Wrong

/-- WRONG on purpose: every step reads entry 0. -/
def entryAt (_len _i : Nat) : Nat := 0

/-- Every step reads an entry the lane has. Still true of the wrong definition. -/
theorem entry_exists (len i : Nat) (h : 0 < len) : entryAt len i < len := by
  unfold entryAt
  exact h

/-- A lane repeats. Still true of the wrong definition. -/
theorem lane_repeats (len i : Nat) : entryAt len (i + len) = entryAt len i := by
  rfl

/-- Step 13 of a lane of 12 entries reads entry 1. False of the wrong definition. -/
theorem step_13_of_12 : entryAt 12 13 = 1 := by
  decide

end Lab1Wrong
