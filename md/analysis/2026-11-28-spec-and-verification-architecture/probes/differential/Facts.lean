import Prng
/-!
Two sentences of SPEC.md section 4, each with a Lean statement and a proof the kernel
checks. An example for the probe, not a proposed unit.
-/
namespace Beatcode.Prng

/-- SPEC 4.4: "18446744073709551615 / 2^64 = 1.0". The largest 64-bit number maps to
exactly 1, so a draw can be 1. Checked by the kernel through Lean's model of floats,
not by running compiled code. -/
theorem top_draw_is_one : toUnit 18446744073709551615 = 1.0 := by decide +kernel

/-- SPEC 4.6: "a prefix of a longer stream equals a shorter stream". For every tag and
every two lengths, the first `m` values of the stream of length `n` are the stream of
length `m`. -/
theorem noise_prefix (tag : String) (m n : Nat) (h : m ≤ n) :
    (noise tag n).take m = noise tag m := by
  simp [noise, ← List.map_take, List.take_range, Nat.min_eq_left h]

end Beatcode.Prng

#print axioms Beatcode.Prng.top_draw_is_one
#print axioms Beatcode.Prng.noise_prefix
