/-
Examples, a comparison and a proof        (tutorial section 29)

One small function held three ways, and a fault that only two of them find.

`plain` is the definition of correct: step i of a lane of `len` entries reads
entry i mod len. `quick` is a second way to compute it, with a fault put in on
purpose. `sound` is a third way, with no fault.

An example for the tutorial. It is not a unit of beatcode, and nothing in it is accepted.

Run:  lean md/docs/tutorial/lean/Levels.lean
-/
namespace Lab5

/-- The definition of correct. -/
def plain (len i : Nat) : Nat := i % len

/-- A second way to compute it, with a fault: it is right while a lane has
cycled at most once, and wrong after that. -/
def quick (len i : Nat) : Nat := if i < len then i else i - len

/-- A third way to compute it: take away as many whole lanes as fit. -/
def sound (len i : Nat) : Nat := i - len * (i / len)

-- Level 2: a fixed list of examples, as (len, i, the entry expected).
-- Whoever recorded them tried nothing past a lane's second cycle.
def examples : List (Nat × Nat × Nat) :=
  [(12, 0, 0), (12, 5, 5), (12, 11, 11), (12, 12, 0), (12, 13, 1), (12, 23, 11), (5, 7, 2), (16, 16, 0)]

def passes (f : Nat → Nat → Nat) : Bool :=
  examples.all fun (len, i, want) => f len i == want

#eval passes plain
#eval passes quick
#eval passes sound

-- Level 3: run both on many inputs and report the first on which they differ,
-- as (len, i, what plain gives, what the other gives).
def firstDifference (f : Nat → Nat → Nat) : Option (Nat × Nat × Nat × Nat) := Id.run do
  for len in [1:21] do
    for i in [0:500] do
      if f len i != plain len i then
        return some (len, i, plain len i, f len i)
  return none

#eval firstDifference quick
#eval firstDifference sound

-- Level 4: a rule for every lane length and every step, with a proof.
theorem sound_is_plain (len i : Nat) : sound len i = plain len i := by
  unfold sound plain
  exact (Nat.mod_def i len).symm

-- No such proof exists for `quick`, because the rule is false of it.
theorem quick_is_not_plain : ∃ len i, quick len i ≠ plain len i :=
  ⟨12, 24, by decide⟩

#print axioms sound_is_plain
#print axioms quick_is_not_plain

end Lab5
