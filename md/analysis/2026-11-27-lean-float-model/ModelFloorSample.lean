import ModelFloor
/- Kernel-checked agreement of Spike.floor with floorSpec on 20 pseudo-random
   bit patterns (xorshift64), plus 300 with the exponent forced into [2^-4, 2^56),
   where floor is non-trivial. This is checked sampling, not a universal proof. -/
def xorshift (s : UInt64) : UInt64 :=
  let s := s ^^^ (s <<< 13); let s := s ^^^ (s >>> 7); s ^^^ (s <<< 17)

def agreeN : Nat → UInt64 → (UInt64 → UInt64) → Bool
  | 0, _, _ => true
  | n+1, s, f =>
    let x := Float.ofBits (f s)
    (Spike.floor x = Spike.floorSpec x) && agreeN n (xorshift s) f

/-- force biased exponent into 1019..1078 (values 2^-4 .. 2^56), keep sign and mantissa -/
def midExp (b : UInt64) : UInt64 :=
  (b &&& (0x800FFFFFFFFFFFFF : UInt64)) ||| (((1019 : UInt64) + (b >>> 52) % 60) <<< 52)

-- full-range patterns are slow in the kernel (huge exponents go through Float.ofInt on ~2^1000);
-- a first attempt with 3000 full-range patterns did not finish in 10 minutes and was stopped.
theorem sample_all : agreeN 20 88172645463325252 id = true := by decide +kernel
theorem sample_mid : agreeN 300 1234567891011 midExp = true := by decide +kernel
#print axioms sample_mid
