/- Run on Lean 4.35.0: what this release adds to the model (fma), and what is still opaque. -/
theorem fma1 : Float.fma 2.0 3.0 1.0 = 7.0 := by decide +kernel
-- fma differs from mul-then-add: (1+2^-30)^2 - 1 keeps the 2^-60 term only with fma
theorem fma2 : Float.fma (Float.ofBits 0x3FF0000000400000) (Float.ofBits 0x3FF0000000400000) (-1.0)
             ≠ (Float.ofBits 0x3FF0000000400000) * (Float.ofBits 0x3FF0000000400000) - 1.0 := by decide +kernel
#print axioms fma1
#print axioms fma2
-- still opaque on 4.35.0: each of these is expected to FAIL
theorem f1 : Float.floor 1.5 = 1.0 := by decide +kernel
theorem f2 : Float.ceil 1.5 = 2.0 := by decide +kernel
theorem f3 : Float.round 1.5 = 2.0 := by decide +kernel
