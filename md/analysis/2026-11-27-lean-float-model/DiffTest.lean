import ModelFloor
/- Compiled differential test (evidence, not proof): Spike.floor (modeled ops only)
   against the platform C `floor` (Float.floor, opaque) and against floorSpec. -/
def xorshift (s : UInt64) : UInt64 :=
  let s := s ^^^ (s <<< 13); let s := s ^^^ (s >>> 7); s ^^^ (s <<< 17)

def midExp (b : UInt64) : UInt64 :=
  (b &&& (0x800FFFFFFFFFFFFF : UInt64)) ||| (((1019 : UInt64) + (b >>> 52) % 60) <<< 52)

/-- bitwise equality, with all NaNs identified -/
@[inline] def same (a b : Float) : Bool := (a.isNaN && b.isNaN) || a.toBits == b.toBits

def run (n : Nat) (seed : UInt64) (f : UInt64 → UInt64) (withSpec : Bool) : IO Nat := do
  let mut s := seed
  let mut bad := 0
  for _ in [0:n] do
    let x := Float.ofBits (f s)
    let a := Spike.floor x
    let ok := same a (Float.floor x) && (!withSpec || same a (Spike.floorSpec x))
    if !ok then
      bad := bad + 1
      if bad ≤ 5 then IO.println s!"MISMATCH bits={f s} x={x} model={a} c={Float.floor x}"
    s := xorshift s
  return bad

def main : IO Unit := do
  let b1 ← run 50000000 88172645463325252 id false
  IO.println s!"full-range random, 50,000,000 patterns, Spike.floor vs C floor: {b1} mismatches"
  let b2 ← run 50000000 1234567891011 midExp false
  IO.println s!"exponent 2^-4..2^56,  50,000,000 patterns, Spike.floor vs C floor: {b2} mismatches"
  let b3 ← run 200000 42 id true
  IO.println s!"full-range random, 200,000 patterns, vs C floor and floorSpec: {b3} mismatches"
  let b4 ← run 2000000 43 midExp true
  IO.println s!"exponent 2^-4..2^56, 2,000,000 patterns, vs C floor and floorSpec: {b4} mismatches"
