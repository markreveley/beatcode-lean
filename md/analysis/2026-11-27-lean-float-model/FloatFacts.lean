/-
Spike 1: what the kernel can prove about Float on Lean 4.34.1.
Each example is tagged with the tactic that closes it.
`decide` / `rfl` / `decide +kernel` are checked by the kernel (no compiler trust).
`native_decide` trusts the Lean compiler: on 4.34.1 `#print axioms` shows an extra
per-theorem axiom (`t1_native._native.native_decide.ax_1_1`, see FloatFacts.log);
it is NOT a proof under README Arithmetic I4.
-/

-- 1. Propositional (bit-pattern) disequality: 0.1 + 0.2 ≠ 0.3
theorem t1_decide : (0.1 + 0.2 : Float) ≠ 0.3 := by decide
theorem t1_kernel : (0.1 + 0.2 : Float) ≠ 0.3 := by decide +kernel
theorem t1_native : (0.1 + 0.2 : Float) ≠ 0.3 := by native_decide
#print axioms t1_decide
#print axioms t1_kernel
#print axioms t1_native

-- 2. Exact bit pattern of a sum
theorem t2 : (0.1 + 0.2 : Float).toBits = 0x3FD3333333333334 := by decide +kernel
#print axioms t2

-- 3. rfl
theorem t3 : (1.0 + 2.0 : Float) = 3.0 := by rfl
theorem t3b : (0.5 * 4.0 : Float) = 2.0 := by decide +kernel
#print axioms t3

-- 4. sqrt, division, abs, neg
theorem t4 : Float.sqrt 4.0 = 2.0 := by decide +kernel
theorem t4b : (Float.sqrt 2.0).toBits = 0x3FF6A09E667F3BCD := by decide +kernel
theorem t4c : (1.0 / 3.0 : Float).toBits = 0x3FD5555555555555 := by decide +kernel
theorem t4d : Float.abs (-1.5) = 1.5 := by decide +kernel
theorem t4e : (-(0.0 : Float)).toBits = 0x8000000000000000 := by decide +kernel

-- 5. comparisons (Prop-valued < and ≤, Bool-valued ==)
theorem t5 : (0.3 : Float) < 0.1 + 0.2 := by decide +kernel
theorem t5b : ¬ ((0.0/0.0 : Float) ≤ 0.0/0.0) := by decide +kernel
theorem t5c : ((0.0 : Float) == -0.0) = true := by decide +kernel
theorem t5d : (0.0 : Float) ≠ -0.0 := by decide +kernel
theorem t5e : (0.0/0.0 : Float).isNaN = true := by decide +kernel
theorem t5f : (1.0/0.0 : Float) = Float.inf := by decide +kernel

-- 6. conversions
theorem t6 : (2.75 : Float).toUInt64 = 2 := by decide +kernel
theorem t6b : (-2.75 : Float).toInt64 = -2 := by decide +kernel
theorem t6c : (7 : UInt64).toFloat = 7.0 := by decide +kernel
theorem t6d : Float.ofNat 3 = 3.0 := by decide +kernel
theorem t6e : Float.ofInt (-3) = -3.0 := by decide +kernel
theorem t6f : (-2.75 : Float).toUInt64 = 0 := by decide +kernel
#print axioms t4b
#print axioms t6b

-- 7. min / max (4.34.1: `minOfLe` / `maxOfLe`, Float.lean:529-531), literals via ofScientific
theorem t7 : min (1.0 : Float) 2.0 = 1.0 := by decide +kernel
theorem t7b : max (1.0 : Float) 2.0 = 2.0 := by decide +kernel
theorem t7c : (1.0e-320 : Float).toBits = 0x00000000000007E8 := by decide +kernel  -- subnormal literal, model slow path
theorem t7d : (1.0 : Float).isFinite = true ∧ (1.0/0.0 : Float).isInf = true := by decide +kernel
theorem t7e : Float.ofBits 0x3FF0000000000000 = 1.0 := by decide +kernel
