/-
What the kernel cannot do        (tutorial section 38)

`Float.floor 2.5` runs, and gives 2. But floor is not part of Lean's model of
floats, so the kernel has nothing to compute with, and it cannot check even
this one fact.

An example for the tutorial. It is not a unit of beatcode, and nothing in it is accepted.

Run:  lean md/docs/tutorial/lean/FloorRefused.lean      (must fail)
-/
theorem floor_of_two_and_a_half : Float.floor 2.5 = 2.0 := by
  decide +kernel
