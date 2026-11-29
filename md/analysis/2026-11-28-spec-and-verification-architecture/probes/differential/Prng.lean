/-!
An example for the probe, not a proposed unit. It writes beatcode's keyed random
number generator (SPEC.md section 4 of the Rust repository) as Lean definitions, so
that a compiled run of these definitions can be compared with the Rust program.
-/
namespace Beatcode.Prng

/-- fnv-1a, 64-bit, over the UTF-8 bytes of a string (SPEC 4.1). -/
def fnv (s : String) : UInt64 :=
  s.toUTF8.foldl (fun h b => (h ^^^ b.toUInt64) * 0x100000001B3) 0xCBF29CE484222325

/-- One part of a key: a string, or an integer (SPEC 4.2). -/
inductive Part where
  | str (s : String)
  | int (i : Int)

/-- A string is written as it is; an integer in decimal, with `-` if negative. -/
def Part.render : Part → String
  | .str s => s
  | .int i => toString i

/-- A score's seed as an unsigned 64-bit number: -1 becomes 2^64 - 1, 2^64 becomes 0. -/
def maskSeed (seed : Int) : UInt64 :=
  (seed % 18446744073709551616).toNat.toUInt64

/-- The key chain: each part is mixed in by hashing "part|key so far" (SPEC 4.2). -/
def key (seed : UInt64) (parts : List Part) : UInt64 :=
  parts.foldl (fun acc p => fnv (p.render ++ "|" ++ toString acc.toNat)) seed

/-- splitmix64's finalizer, applied once to a key (SPEC 4.3). -/
def splitmix (k : UInt64) : UInt64 :=
  let s := k + 0x9E3779B97F4A7C15
  let z := (s ^^^ (s >>> 30)) * 0xBF58476D1CE4E5B9
  let z := (z ^^^ (z >>> 27)) * 0x94D049BB133111EB
  z ^^^ (z >>> 31)

/-- A 64-bit number as a float from 0 to 1, both included (SPEC 4.4). -/
def toUnit (x : UInt64) : Float :=
  x.toFloat / 18446744073709551616.0

/-- The draw for a seed and a list of parts. -/
def flt (seed : UInt64) (parts : List Part) : Float :=
  toUnit (splitmix (key seed parts))

/-- The first `n` values of the noise stream for a tag, each from -1 to 1 (SPEC 4.6). -/
def noise (tag : String) (n : Nat) : List Float :=
  (List.range n).map fun i => flt (fnv ("sample|" ++ tag)) [.int (Int.ofNat i)] * 2.0 - 1.0

end Beatcode.Prng
