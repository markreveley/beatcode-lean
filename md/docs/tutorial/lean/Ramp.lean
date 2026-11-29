/-
A ramp, its wraps, and which frame an event lands on        (tutorial section 37)

A beat clock built as a ramp, in exact whole-number arithmetic, and the frames
on which it wraps. Then the same beats placed the way `bc` places an event.

Frames are numbered 0, 1, 2 and so on here, because a program has to number
them somehow. The sentence proposed for the sample frame does not include a
numbering, and whether one belongs in its Lean statement is not settled.

This is scratch for the tutorial, like the research spikes' files. It is not
a unit of beatcode and no statement is attached to it.

Run:  lean md/docs/tutorial/lean/Ramp.lean
-/
namespace Lab6

/-- The frames, from 1 up to `frames`, on which a ramp wraps.

The ramp's phase is `acc / den`, a fraction from 0 up to but not including 1,
and it advances by `num / den` every frame. Only `acc` is stored, so every
step is exact. When the phase reaches 1 the ramp wraps: `den` is taken away. -/
def wrapFrames (num den frames : Nat) : List Nat := Id.run do
  let mut acc := 0
  let mut out := []
  for frame in [1:frames + 1] do
    acc := acc + num
    if acc ≥ den then
      acc := acc - den
      out := frame :: out
  return out.reverse

/-- Where `bc`'s rule puts beat k: the frame its exact time truncates to.
Beat k is at k × 60 ÷ bpm seconds, which is k × 60 × rate ÷ bpm frames. -/
def truncFrame (bpm rate k : Nat) : Nat := (k * 60 * rate) / bpm

/-- A beat ramp advances by bpm ÷ (60 × rate) each frame. -/
def beatWraps (bpm rate frames : Nat) : List Nat := wrapFrames bpm (60 * rate) frames

-- 100 beats a minute at 44100 frames a second: a beat is exactly 26460 frames.
#eval beatWraps 100 44100 110000
#eval [1, 2, 3, 4].map (truncFrame 100 44100)

-- 88 beats a minute: a beat is 30068 and 2/11 frames. Of the beats after the
-- one at frame 0, the eleventh is the first to fall exactly on a frame.
#eval beatWraps 88 44100 125000
#eval [1, 2, 3, 4].map (truncFrame 88 44100)

-- How far apart the two rules are, beat by beat, over the first twelve beats.
#eval (List.zip (beatWraps 88 44100 361000) ((List.range 12).map fun k => truncFrame 88 44100 (k + 1))).map
  fun (wrap, trunc) => wrap - trunc

end Lab6
