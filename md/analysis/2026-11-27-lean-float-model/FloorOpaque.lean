/-
Spike 1: Float.floor / ceil / round are `opaque` on 4.34.1
(src/lean/Init/Data/Float/Float.lean:498, 510, 517). Every kernel-checked
attempt below is EXPECTED TO FAIL; the log records the errors.
Only native_decide (compiler trust) closes them.
-/
theorem f1 : Float.floor 1.5 = 1.0 := by decide
theorem f2 : Float.floor 1.5 = 1.0 := by decide +kernel
theorem f3 : Float.floor 1.5 = 1.0 := by rfl
theorem f4 : Float.floor 1.5 = 1.0 := by unfold Float.floor; rfl
theorem f5 : Float.ceil 1.5 = 2.0 := by decide +kernel
theorem f6 : Float.round 1.5 = 2.0 := by decide +kernel
theorem f7 : Float.sin 0.0 = 0.0 := by decide +kernel
theorem f8 : Float.scaleB 1.0 1 = 2.0 := by decide +kernel
theorem f9 : (Float.frExp 1.0).2 = 1 := by decide +kernel
theorem f10 : Float.toString 1.0 = "1.000000" := by decide +kernel
theorem f11 : (2.0 : Float) ^ (2.0 : Float) = 4.0 := by decide +kernel
theorem f12 : Float.cbrt 8.0 = 2.0 := by decide +kernel
theorem f13 : (1.5 : Float).toFloat32.toFloat = 1.5 := by decide +kernel
theorem f14 : Float.exp2 1.0 = 2.0 := by decide +kernel
-- compiler-trusting versions succeed:
theorem n1 : Float.floor 1.5 = 1.0 := by native_decide
theorem n2 : Float.floor (-1.5) = -2.0 := by native_decide
#print axioms n1
