/-
Spike 2: can compiled Lean render audio faster than real time?
Scratch code; not a unit, not evidence for any statement.
One "render" = 48,000 frames = 1 s of audio at 48 kHz.
-/

def sr : Float := 48000.0
def tableSize : Nat := 512

/-- 512-point sine table. Built once, outside all timing, with the platform `sin`
    (forbidden in units by README Arithmetic I3; used here only to fill a table). -/
def mkTable : FloatArray := Id.run do
  let mut t := FloatArray.emptyWithCapacity tableSize
  for i in [0:tableSize] do
    t := t.push (Float.sin (2.0 * 3.141592653589793 * i.toFloat / tableSize.toFloat))
  return t

/-! ## (a) phasor -/

/-- Imperative style: `for` loop, mutable FloatArray, mutable Float phase. -/
def phasorImp (n : Nat) (freq : Float) : FloatArray := Id.run do
  let inc := freq / sr
  let mut out := FloatArray.emptyWithCapacity n
  let mut phase := 0.0
  for _ in [0:n] do
    out := out.push phase
    phase := phase + inc
    if phase ≥ 1.0 then phase := phase - 1.0
  return out

/-- Functional: fold over `List.range`, state is a pair (phase, FloatArray). -/
def phasorListFold (n : Nat) (freq : Float) : FloatArray :=
  let inc := freq / sr
  let (_, out) := (List.range n).foldl (init := ((0.0 : Float), FloatArray.emptyWithCapacity n))
    fun (phase, out) _ =>
      let p := phase + inc
      (if p ≥ 1.0 then p - 1.0 else p, out.push phase)
  out

/-- Functional: fold over `Array.range`, state is a pair (phase, FloatArray). -/
def phasorArrayFold (n : Nat) (freq : Float) : FloatArray :=
  let inc := freq / sr
  let (_, out) := (Array.range n).foldl (init := ((0.0 : Float), FloatArray.emptyWithCapacity n))
    fun (phase, out) _ =>
      let p := phase + inc
      (if p ≥ 1.0 then p - 1.0 else p, out.push phase)
  out

/-- Most naive functional: build a `List Float` by structural recursion (boxed floats, cons cells). -/
def phasorListNaive (n : Nat) (freq : Float) : List Float :=
  let inc := freq / sr
  let rec go : Nat → Float → List Float → List Float
    | 0, _, acc => acc.reverse
    | k+1, phase, acc =>
      let p := phase + inc
      go k (if p ≥ 1.0 then p - 1.0 else p) (phase :: acc)
  go n 0.0 []

/-- Functional: `Array Float` (boxed elements) built with a fold. -/
def phasorBoxedArray (n : Nat) (freq : Float) : Array Float :=
  let inc := freq / sr
  let (_, out) := (List.range n).foldl (init := ((0.0 : Float), Array.mkEmpty n))
    fun (phase, out) _ =>
      let p := phase + inc
      (if p ≥ 1.0 then p - 1.0 else p, out.push phase)
  out

/-- "Reference interpreter" shape: a state structure and a pure step function,
    iterated n times; this is how a Signal IR evaluator would naturally be written. -/
structure PhState where
  phase : Float
  inc : Float

@[inline] def PhState.step (s : PhState) : Float × PhState :=
  let p := s.phase + s.inc
  (s.phase, { s with phase := if p ≥ 1.0 then p - 1.0 else p })

def phasorStep (n : Nat) (freq : Float) : FloatArray := Id.run do
  let mut s : PhState := { phase := 0.0, inc := freq / sr }
  let mut out := FloatArray.emptyWithCapacity n
  for _ in [0:n] do
    let (y, s') := s.step
    out := out.push y
    s := s'
  return out

/-- Same but the step is NOT inlined (a closure-free opaque call per frame). -/
@[noinline] def PhState.stepNoInline (s : PhState) : Float × PhState :=
  let p := s.phase + s.inc
  (s.phase, { s with phase := if p ≥ 1.0 then p - 1.0 else p })

def phasorStepNoInline (n : Nat) (freq : Float) : FloatArray := Id.run do
  let mut s : PhState := { phase := 0.0, inc := freq / sr }
  let mut out := FloatArray.emptyWithCapacity n
  for _ in [0:n] do
    let (y, s') := s.stepNoInline
    out := out.push y
    s := s'
  return out

/-! ## (b) sine table read with linear interpolation, driven by the phasor -/

@[inline] def tableRead (tab : FloatArray) (phase : Float) : Float :=
  let pos := phase * 512.0
  let i := pos.toUSize
  let frac := pos - i.toFloat
  let i0 := i.toNat % 512
  let i1 := (i0 + 1) % 512
  let a := tab.get! i0
  let b := tab.get! i1
  a + (b - a) * frac

/-- Imperative: phasor + table read in one loop. -/
def sineImp (tab : FloatArray) (n : Nat) (freq : Float) : FloatArray := Id.run do
  let inc := freq / sr
  let mut out := FloatArray.emptyWithCapacity n
  let mut phase := 0.0
  for _ in [0:n] do
    out := out.push (tableRead tab phase)
    phase := phase + inc
    if phase ≥ 1.0 then phase := phase - 1.0
  return out

/-- Imperative, reading a previously rendered phasor buffer (two passes). -/
def sineFromBuf (tab : FloatArray) (ph : FloatArray) : FloatArray := Id.run do
  let n := ph.size
  let mut out := FloatArray.emptyWithCapacity n
  for i in [0:n] do
    out := out.push (tableRead tab (ph.get! i))
  return out

/-- Functional: List fold. -/
def sineListFold (tab : FloatArray) (n : Nat) (freq : Float) : FloatArray :=
  let inc := freq / sr
  let (_, out) := (List.range n).foldl (init := ((0.0 : Float), FloatArray.emptyWithCapacity n))
    fun (phase, out) _ =>
      let p := phase + inc
      (if p ≥ 1.0 then p - 1.0 else p, out.push (tableRead tab phase))
  out

/-- Fully boxed functional: List Float phasor mapped through the table to a List Float. -/
def sineListNaive (tab : FloatArray) (n : Nat) (freq : Float) : List Float :=
  (phasorListNaive n freq).map (tableRead tab)

/-! ## (c) headroom: 64 voices mixed into one buffer (imperative) -/
def polyImp (tab : FloatArray) (n voices : Nat) (freq : Float) : FloatArray := Id.run do
  let mut out := FloatArray.emptyWithCapacity n
  for _ in [0:n] do out := out.push 0.0
  for v in [0:voices] do
    let inc := (freq * (1.0 + v.toFloat * 0.01)) / sr
    let mut phase := 0.0
    for i in [0:n] do
      out := out.set! i (out.get! i + tableRead tab phase)
      phase := phase + inc
      if phase ≥ 1.0 then phase := phase - 1.0
  return out

/-! ## timing harness -/

def sumFA (a : FloatArray) : Float := Id.run do
  let mut s := 0.0
  for i in [0:a.size] do s := s + a.get! i
  return s

def median (xs : Array Nat) : Nat :=
  let s := xs.qsort (· < ·)
  s[s.size / 2]!

/-- Time `reps` renders; each render gets a slightly different frequency so that no
    result can be reused. Returns per-render nanoseconds and a checksum. -/
def timeIt (name : String) (reps : Nat) (frames : Nat) (f : Float → Float) : IO Unit := do
  -- warm-up
  let mut chk := 0.0
  for r in [0:3] do chk := chk + f (440.0 + r.toFloat * 0.001)
  let mut ts : Array Nat := #[]
  for r in [0:reps] do
    let t0 ← IO.monoNanosNow
    let c := f (440.0 + r.toFloat * 0.0001)
    let t1 ← IO.monoNanosNow
    chk := chk + c
    ts := ts.push (t1 - t0)
  let mn := ts.foldl min ts[0]!
  let md := median ts
  let mx := ts.foldl max 0
  let nsPerFrame (t : Nat) : Float := t.toFloat / frames.toFloat
  let audioSec := frames.toFloat / 48000.0
  let rt (t : Nat) : Float := audioSec / (t.toFloat / 1.0e9)
  IO.println s!"{name}\treps={reps}\tmin_us={mn.toFloat/1000.0}\tmedian_us={md.toFloat/1000.0}\tmax_us={mx.toFloat/1000.0}\tns/frame(min)={nsPerFrame mn}\tns/frame(med)={nsPerFrame md}\tx_realtime(med)={rt md}\tchk={chk}"
  (← IO.getStdout).flush

def main (args : List String) : IO Unit := do
  let reps := (args.head? >>= String.toNat?).getD 200
  let n := 48000
  let tab := mkTable
  IO.println s!"frames per render = {n} (1 s at 48 kHz); real-time budget = 1,000,000 us per render = 20833.3 ns/frame"
  -- sanity: all phasor versions agree bit-for-bit
  let a := phasorImp n 440.0
  let same (b : FloatArray) : Bool := Id.run do
    if a.size != b.size then return false
    for i in [0:a.size] do
      if (a.get! i).toBits != (b.get! i).toBits then return false
    return true
  IO.println s!"agree: listFold={same (phasorListFold n 440.0)} arrayFold={same (phasorArrayFold n 440.0)} step={same (phasorStep n 440.0)} stepNoInline={same (phasorStepNoInline n 440.0)} listNaive={same (FloatArray.mk (phasorListNaive n 440.0).toArray)} boxedArray={same (FloatArray.mk (phasorBoxedArray n 440.0))}"
  let s1 := sineImp tab n 440.0
  let s2 := sineFromBuf tab a
  let s3 := sineListFold tab n 440.0
  let eq (x y : FloatArray) : Bool := Id.run do
    for i in [0:x.size] do
      if (x.get! i).toBits != (y.get! i).toBits then return false
    return x.size == y.size
  IO.println s!"sine agree: fromBuf={eq s1 s2} listFold={eq s1 s3} listNaive={eq s1 (FloatArray.mk (sineListNaive tab n 440.0).toArray)}; sample[100]={s1.get! 100}"
  IO.println "-- (a) phasor, 48000 frames"
  timeIt "phasor/imperative-for-FloatArray" reps n (fun f => sumFA (phasorImp n f))
  timeIt "phasor/state-struct-step-inline " reps n (fun f => sumFA (phasorStep n f))
  timeIt "phasor/state-struct-step-noinline" reps n (fun f => sumFA (phasorStepNoInline n f))
  timeIt "phasor/List.range-foldl-FloatArray" reps n (fun f => sumFA (phasorListFold n f))
  timeIt "phasor/Array.range-foldl-FloatArray" reps n (fun f => sumFA (phasorArrayFold n f))
  timeIt "phasor/List.range-foldl-ArrayFloat(boxed)" reps n (fun f => (phasorBoxedArray n f).foldl (· + ·) 0.0)
  timeIt "phasor/naive-List-Float(boxed)  " reps n (fun f => (phasorListNaive n f).foldl (· + ·) 0.0)
  IO.println "-- (b) phasor + 512-pt sine table, linear interpolation, 48000 frames"
  timeIt "sine/imperative-one-loop        " reps n (fun f => sumFA (sineImp tab n f))
  timeIt "sine/imperative-two-pass        " reps n (fun f => sumFA (sineFromBuf tab (phasorImp n f)))
  timeIt "sine/List.range-foldl-FloatArray" reps n (fun f => sumFA (sineListFold tab n f))
  timeIt "sine/naive-List-Float(boxed)    " reps n (fun f => (sineListNaive tab n f).foldl (· + ·) 0.0)
  IO.println "-- (c) 64 sine voices mixed, 48000 frames (imperative)"
  timeIt "poly64/imperative               " (reps / 10 + 5) n (fun f => sumFA (polyImp tab n 64 f))
  IO.println "-- (d) summation harness alone (cost included in every row above)"
  let buf := phasorImp n 440.0
  timeIt "harness/sumFA-only              " reps n (fun f => sumFA buf + f)
