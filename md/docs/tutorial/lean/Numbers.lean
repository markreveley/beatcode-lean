/-
Exact numbers and floats        (tutorial sections 36 and 38)

The same sum done three ways: with whole numbers, with exact fractions, and
with floats. Then one float operation the kernel can reason about, and one it
cannot.

An example for the tutorial. It is not a unit of beatcode, and nothing in it is accepted.

Run:  lean md/docs/tutorial/lean/Numbers.lean
-/
namespace Lab4

-- Ten tenths, as an exact fraction. `Rat` is Lean's type of fractions.
def tenTenthsExact : Rat := 1/10 + 1/10 + 1/10 + 1/10 + 1/10 + 1/10 + 1/10 + 1/10 + 1/10 + 1/10

-- Ten tenths, as floats.
def tenTenthsFloat : Float := 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1 + 0.1

#eval tenTenthsExact
#eval tenTenthsExact == 1

-- Printed to six places the float looks like 1. Its bits say otherwise.
#eval tenTenthsFloat
#eval tenTenthsFloat == 1.0
#eval tenTenthsFloat.toBits
#eval (1.0 : Float).toBits

/-- Ten exact tenths are one. -/
theorem exact_is_one : tenTenthsExact = 1 := by
  decide +kernel

/-- Ten float tenths are not one. The kernel checks this through the float model. -/
theorem float_is_not_one : tenTenthsFloat ≠ 1.0 := by
  decide +kernel

/-- Counting frames with whole numbers is exact: 44100 frames a second for 60 seconds. -/
theorem frames_in_a_minute : 44100 * 60 = 2646000 := by
  decide

-- Square root is in the model, so the kernel can compute with it.
theorem sqrt_four : Float.sqrt 4.0 = 2.0 := by
  decide +kernel

-- Floor is not in the model. Compiled code can still run it:
#eval Float.floor 2.5

#print axioms exact_is_one
#print axioms float_is_not_one
#print axioms sqrt_four

end Lab4
