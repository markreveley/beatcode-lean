/-
Spike 1: a floor built only from operations the 4.34.1 Float model defines
(toInt64, Int64.toFloat, <, ==, -, abs, isNaN), and what can be proved of it.
-/
namespace Spike

/-- 2^52 as a Float. At or above this magnitude every finite Float is an integer. -/
def two52 : Float := 4503599627370496.0

/-- Floor from modeled operations only.
 * NaN, ±inf, ±0 and |x| ≥ 2^52 are returned unchanged (as C `floor` does).
 * otherwise truncate toward zero through Int64 (exact: |t| < 2^52), and
   step down by one when truncation rounded up (negative non-integers). -/
def floor (x : Float) : Float :=
  if x.isNaN then x
  else if x == 0.0 then x
  else if two52 ≤ x.abs then x
  else
    let t := x.toInt64.toFloat
    if x < t then t - 1.0 else t

/-- wrap into [lo, hi) from modeled operations (shape of gen~ `wrap`; hi > lo assumed). -/
def wrap (x lo hi : Float) : Float :=
  let r := hi - lo
  let y := (x - lo) / r
  lo + (y - floor y) * r

/-- Exact specification of floor, read off the unpacked model value ±m·2^e:
    the integer ⌊±m·2^e⌋ computed in `Int` (Int `/` by a positive divisor is floor),
    converted back with the modeled `Float.ofInt`. Specials are returned unchanged. -/
def floorSpec (x : Float) : Float :=
  match x.toModel.unpack with
  | .finite s m e _ =>
    let n : Int := s.apply (m : Int)
    let z : Int := if 0 ≤ e then n * 2 ^ e.toNat else n / 2 ^ (-e).toNat
    if z = 0 ∧ n < 0 then -0.0   -- cannot happen for floor (⌊neg⌋ ≤ -1); kept for totality
    else Float.ofInt z
  | _ => x

end Spike
open Spike

-- Concrete facts, kernel-checked (no compiler trust)
theorem fl1 : Spike.floor 1.5 = 1.0 := by decide +kernel
theorem fl2 : Spike.floor (-1.5) = -2.0 := by decide +kernel
theorem fl3 : Spike.floor (-0.25) = -1.0 := by decide +kernel
theorem fl4 : Spike.floor 0.25 = 0.0 := by decide +kernel
theorem fl5 : (Spike.floor (-0.0)).toBits = 0x8000000000000000 := by decide +kernel
theorem fl6 : Spike.floor 4503599627370495.5 = 4503599627370495.0 := by decide +kernel
theorem fl7 : Spike.floor (-4503599627370495.5) = -4503599627370496.0 := by decide +kernel
theorem fl8 : Spike.floor (1.0/0.0) = Float.inf := by decide +kernel
theorem fl9 : (Spike.floor (0.0/0.0)).isNaN = true := by decide +kernel
theorem fl10 : Spike.floor 1.0e300 = 1.0e300 := by decide +kernel
theorem fl11 : Spike.floor (Float.ofBits 1) = 0.0 := by decide +kernel          -- smallest subnormal
theorem fl12 : Spike.floor (Float.ofBits 0x8000000000000001) = -1.0 := by decide +kernel
#print axioms fl7

-- wrap, kernel-checked
theorem w1 : Spike.wrap 1.25 0.0 1.0 = 0.25 := by decide +kernel
theorem w2 : Spike.wrap (-0.25) 0.0 1.0 = 0.75 := by decide +kernel
theorem w3 : Spike.wrap 5.5 (-1.0) 1.0 = -0.5 := by decide +kernel
#print axioms w2

-- Agreement of the modeled floor with the exact spec on a list of edge cases,
-- kernel-checked in one go.
def edgeBits : List UInt64 :=
  [0x0000000000000000, 0x8000000000000000, 0x0000000000000001, 0x8000000000000001,
   0x000FFFFFFFFFFFFF, 0x0010000000000000, 0x3FE0000000000000, 0xBFE0000000000000,
   0x3FEFFFFFFFFFFFFF, 0xBFEFFFFFFFFFFFFF, 0x3FF0000000000000, 0xBFF0000000000000,
   0x3FF0000000000001, 0xBFF0000000000001, 0x3FF8000000000000, 0xBFF8000000000000,
   0x4005BF0A8B145769, 0xC005BF0A8B145769, 0x432FFFFFFFFFFFFF, 0xC32FFFFFFFFFFFFF,
   0x4330000000000000, 0xC330000000000000, 0x4330000000000001, 0xC330000000000001,
   0x433FFFFFFFFFFFFF, 0x4340000000000000, 0x43E0000000000000, 0xC3E0000000000000,
   0x43F0000000000000, 0x7FEFFFFFFFFFFFFF, 0xFFEFFFFFFFFFFFFF, 0x7FF0000000000000,
   0xFFF0000000000000, 0x7FF8000000000000, 0x40C3880000000000, 0xC0C3880000000001]

theorem floor_agrees_on_edges :
    edgeBits.all (fun b => Spike.floor (Float.ofBits b) = floorSpec (Float.ofBits b)) = true := by
  decide +kernel
#print axioms floor_agrees_on_edges

-- A kernel-checked counterexample to the half-open bound: for a tiny negative input,
-- y - floor y rounds to exactly 1.0, so this wrap returns `hi` itself.
-- "always lo ≤ wrap x < hi" is FALSE for this definition; "≤ hi" or an explicit guard is needed.
theorem wrap_can_reach_hi : Spike.wrap (-1.0e-20) 0.0 1.0 = 1.0 := by decide +kernel
theorem frac_can_be_one : (-1.0e-20 : Float) - Spike.floor (-1.0e-20) = 1.0 := by decide +kernel
#print axioms wrap_can_reach_hi
