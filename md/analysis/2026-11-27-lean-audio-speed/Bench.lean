/-
Spike 2: can compiled Lean render audio faster than real time?
Scratch code; not a unit, not evidence for any statement.
One "render" = 48,000 frames = 1 s of audio at 48 kHz.

Second version. The first (Bench0_first_attempt.lean) ran into two compiler
behaviours on 4.34.1 that this file isolates:
  H1. a float literal such as `1.0` inside a `for` body is compiled to a runtime call
      `Float.ofScientific 10 true 1` on every iteration (see Bench.c);
  H2. a `for` loop with two mutable variables keeps them in a heap pair with a boxed Float.
Variants named `Lit` write the literal in the loop; the others take it from `one`.
-/

def sr : Float := 48000.0
/-- 1.0 as a top-level constant: initialised once at program start. -/
def one : Float := 1.0
def tsz : Float := 512.0

/-- 512-point sine table, filled with the platform `sin` outside all timing
    (README Arithmetic I3 forbids `sin` in units; here it only fills a table). -/
def mkTable (k : Nat) : FloatArray := Id.run do
  let mut t := FloatArray.emptyWithCapacity k
  let w := 6.283185307179586 / k.toFloat
  for i in [0:k] do
    t := t.push (Float.sin (w * i.toFloat))
  return t

/-! ## (a) phasor -/

/-- A1. Imperative as first written: `for`, two mutable variables, literal in the loop. -/
@[noinline] def phasorForLit (n : Nat) (freq : Float) : FloatArray := Id.run do
  let inc := freq / sr
  let mut out := FloatArray.emptyWithCapacity n
  let mut phase := 0.0
  for _ in [0:n] do
    out := out.push phase
    phase := phase + inc
    if phase ≥ 1.0 then phase := phase - 1.0
  return out

/-- A2. Same, constant hoisted. -/
@[noinline] def phasorFor (n : Nat) (freq : Float) : FloatArray := Id.run do
  let inc := freq / sr
  let mut out := FloatArray.emptyWithCapacity n
  let mut phase := 0.0
  for _ in [0:n] do
    out := out.push phase
    phase := phase + inc
    if phase ≥ one then phase := phase - one
  return out

/-- A3. Tail recursion with the Float as a function argument (stays an unboxed double). -/
@[specialize] partial def phasorRecGo (n : Nat) (inc : Float) (i : Nat) (phase : Float) (out : FloatArray) : FloatArray :=
  if i < n then
    let p := phase + inc
    phasorRecGo n inc (i+1) (if p ≥ one then p - one else p) (out.push phase)
  else out

@[noinline] def phasorRec (n : Nat) (freq : Float) : FloatArray :=
  phasorRecGo n (freq / sr) 0 0.0 (FloatArray.emptyWithCapacity n)

/-- A3'. Tail recursion, literal in the loop. -/
partial def phasorRecLitGo (n : Nat) (inc : Float) (i : Nat) (phase : Float) (out : FloatArray) : FloatArray :=
  if i < n then
    let p := phase + inc
    phasorRecLitGo n inc (i+1) (if p ≥ 1.0 then p - 1.0 else p) (out.push phase)
  else out

@[noinline] def phasorRecLit (n : Nat) (freq : Float) : FloatArray :=
  phasorRecLitGo n (freq / sr) 0 0.0 (FloatArray.emptyWithCapacity n)

/-- A4. Functional: fold over `List.range`, state is a pair (phase, FloatArray). -/
@[noinline] def phasorListFold (n : Nat) (freq : Float) : FloatArray :=
  let inc := freq / sr
  let (_, out) := (List.range n).foldl (init := ((0.0 : Float), FloatArray.emptyWithCapacity n))
    fun (phase, out) _ =>
      let p := phase + inc
      (if p ≥ 1.0 then p - 1.0 else p, out.push phase)
  out

/-- A5. Functional: fold over `Array.range`. -/
@[noinline] def phasorArrayFold (n : Nat) (freq : Float) : FloatArray :=
  let inc := freq / sr
  let (_, out) := (Array.range n).foldl (init := ((0.0 : Float), FloatArray.emptyWithCapacity n))
    fun (phase, out) _ =>
      let p := phase + inc
      (if p ≥ 1.0 then p - 1.0 else p, out.push phase)
  out

/-- A6. Functional: `Array Float` (boxed elements) built with a fold. -/
@[noinline] def phasorBoxedArray (n : Nat) (freq : Float) : Array Float :=
  let inc := freq / sr
  let (_, out) := (List.range n).foldl (init := ((0.0 : Float), Array.mkEmpty n))
    fun (phase, out) _ =>
      let p := phase + inc
      (if p ≥ 1.0 then p - 1.0 else p, out.push phase)
  out

/-- A7. Most naive functional: a `List Float` by structural recursion. -/
@[noinline] def phasorListNaive (n : Nat) (freq : Float) : List Float :=
  let inc := freq / sr
  let rec go : Nat → Float → List Float → List Float
    | 0, _, acc => acc.reverse
    | k+1, phase, acc =>
      let p := phase + inc
      go k (if p ≥ 1.0 then p - 1.0 else p) (phase :: acc)
  go n 0.0 []

/-- A8. "Reference interpreter" shape: a state structure and a pure step function. -/
structure PhState where
  phase : Float
  inc : Float

@[noinline] def PhState.step (s : PhState) : Float × PhState :=
  let p := s.phase + s.inc
  (s.phase, { s with phase := if p ≥ 1.0 then p - 1.0 else p })

@[noinline] def phasorStep (n : Nat) (freq : Float) : FloatArray := Id.run do
  let mut s : PhState := { phase := 0.0, inc := freq / sr }
  let mut out := FloatArray.emptyWithCapacity n
  for _ in [0:n] do
    let (y, s') := s.step
    out := out.push y
    s := s'
  return out

/-! ## (b) sine table read with linear interpolation, driven by the phasor -/

@[inline] def tableRead (tab : FloatArray) (phase : Float) : Float :=
  let pos := phase * tsz
  let i := pos.toUSize
  let frac := pos - i.toFloat
  let i0 := i.toNat % 512
  let i1 := (i0 + 1) % 512
  let a := tab.get! i0
  let b := tab.get! i1
  a + (b - a) * frac

/-- B1. `for` loop, phasor and table read together. -/
@[noinline] def sineFor (tab : FloatArray) (n : Nat) (freq : Float) : FloatArray := Id.run do
  let inc := freq / sr
  let mut out := FloatArray.emptyWithCapacity n
  let mut phase := 0.0
  for _ in [0:n] do
    out := out.push (tableRead tab phase)
    phase := phase + inc
    if phase ≥ one then phase := phase - one
  return out

/-- B2. tail recursion, unboxed phase. -/
partial def sineRecGo (tab : FloatArray) (n : Nat) (inc : Float) (i : Nat) (phase : Float) (out : FloatArray) : FloatArray :=
  if i < n then
    let p := phase + inc
    sineRecGo tab n inc (i+1) (if p ≥ one then p - one else p) (out.push (tableRead tab phase))
  else out

@[noinline] def sineRec (tab : FloatArray) (n : Nat) (freq : Float) : FloatArray :=
  sineRecGo tab n (freq / sr) 0 0.0 (FloatArray.emptyWithCapacity n)

/-- B3. two passes: read a rendered phasor buffer (one mutable variable only). -/
@[noinline] def sineFromBuf (tab : FloatArray) (ph : FloatArray) : FloatArray := Id.run do
  let n := ph.size
  let mut out := FloatArray.emptyWithCapacity n
  for i in [0:n] do
    out := out.push (tableRead tab (ph.get! i))
  return out

/-- B4. Functional: List fold. -/
@[noinline] def sineListFold (tab : FloatArray) (n : Nat) (freq : Float) : FloatArray :=
  let inc := freq / sr
  let (_, out) := (List.range n).foldl (init := ((0.0 : Float), FloatArray.emptyWithCapacity n))
    fun (phase, out) _ =>
      let p := phase + inc
      (if p ≥ 1.0 then p - 1.0 else p, out.push (tableRead tab phase))
  out

/-- B5. Fully boxed functional: List Float phasor mapped through the table. -/
@[noinline] def sineListNaive (tab : FloatArray) (n : Nat) (freq : Float) : List Float :=
  (phasorListNaive n freq).map (tableRead tab)

/-! ## (c) headroom: `voices` sine voices mixed into one buffer (tail recursion) -/
partial def polyVoiceGo (tab : FloatArray) (n : Nat) (inc : Float) (i : Nat) (phase : Float) (out : FloatArray) : FloatArray :=
  if i < n then
    let p := phase + inc
    polyVoiceGo tab n inc (i+1) (if p ≥ one then p - one else p) (out.set! i (out.get! i + tableRead tab phase))
  else out

@[noinline] def polyRec (tab : FloatArray) (n voices : Nat) (freq : Float) : FloatArray := Id.run do
  let mut out := FloatArray.emptyWithCapacity n
  for _ in [0:n] do out := out.push 0.0
  for v in [0:voices] do
    out := polyVoiceGo tab n ((freq * (one + v.toFloat / 100.0)) / sr) 0 0.0 out
  return out

/-! ## timing harness -/

partial def sumGo (a : FloatArray) (i : Nat) (s : Float) : Float :=
  if i < a.size then sumGo a (i+1) (s + a.get! i) else s
@[noinline] def sumFA (a : FloatArray) : Float := sumGo a 0 0.0

def median (xs : Array Nat) : Nat :=
  let s := xs.qsort (· < ·)
  s[s.size / 2]!

@[noinline] def sameBits (x y : FloatArray) : Bool := Id.run do
  if x.size != y.size then return false
  for i in [0:x.size] do
    if (x.get! i).toBits != (y.get! i).toBits then return false
  return true

/-- Time `reps` renders; each gets a slightly different frequency so nothing is reusable. -/
@[noinline] def timeIt (name : String) (reps : Nat) (frames : Nat) (base : Float) (f : Float → Float) : IO Unit := do
  let mut chk := 0.0
  -- the result is written to an IO.Ref between the two clock reads, so the pure
  -- render cannot be moved outside the timed region by the compiler
  let cell ← IO.mkRef (0.0 : Float)
  for r in [0:3] do chk := chk + f (base + r.toFloat / 1000.0)   -- warm-up
  let mut ts : Array Nat := #[]
  for r in [0:reps] do
    let fr := base + r.toFloat / 10000.0
    let t0 ← IO.monoNanosNow
    cell.set (f fr)
    let t1 ← IO.monoNanosNow
    chk := chk + (← cell.get)
    ts := ts.push (t1 - t0)
  let mn := ts.foldl min ts[0]!
  let md := median ts
  let mx := ts.foldl max 0
  let nsf (t : Nat) : Float := t.toFloat / frames.toFloat
  let rt (t : Nat) : Float := (frames.toFloat / 48000.0) / (t.toFloat / 1000000000.0)
  IO.println s!"{name}\treps={reps}\tmin_us={mn.toFloat/1000.0}\tmed_us={md.toFloat/1000.0}\tmax_us={mx.toFloat/1000.0}\tns_per_frame_min={nsf mn}\tns_per_frame_med={nsf md}\tx_realtime_med={rt md}\tchk={chk}"
  (← IO.getStdout).flush

def main (args : List String) : IO Unit := do
  let reps := (args.head? >>= String.toNat?).getD 200
  let n := (args[1]? >>= String.toNat?).getD 48000
  let base := (args[2]? >>= String.toNat?).getD 440 |>.toFloat
  let tab := mkTable 512
  IO.println s!"frames per render = {n}; base freq = {base}; real-time budget at 48 kHz = 20833.3 ns/frame"
  let a := phasorFor n base
  IO.println s!"phasor variants bit-identical to A2: forLit={sameBits a (phasorForLit n base)} rec={sameBits a (phasorRec n base)} recLit={sameBits a (phasorRecLit n base)} listFold={sameBits a (phasorListFold n base)} arrayFold={sameBits a (phasorArrayFold n base)} step={sameBits a (phasorStep n base)} listNaive={sameBits a (FloatArray.mk (phasorListNaive n base).toArray)} boxedArray={sameBits a (FloatArray.mk (phasorBoxedArray n base))}"
  let s1 := sineFor tab n base
  IO.println s!"sine variants bit-identical to B1: rec={sameBits s1 (sineRec tab n base)} fromBuf={sameBits s1 (sineFromBuf tab a)} listFold={sameBits s1 (sineListFold tab n base)} listNaive={sameBits s1 (FloatArray.mk (sineListNaive tab n base).toArray)}"
  IO.println s!"phasor[0..3]={a.get! 0} {a.get! 1} {a.get! 2}; sine[0..3]={s1.get! 0} {s1.get! 1} {s1.get! 2}; sine[27]={s1.get! 27}"
  (← IO.getStdout).flush
  IO.println "-- (a) phasor"
  timeIt "A1 phasor for-loop, literal in loop        " reps n base (fun f => sumFA (phasorForLit n f))
  timeIt "A2 phasor for-loop, constant hoisted       " reps n base (fun f => sumFA (phasorFor n f))
  timeIt "A3 phasor tail-rec, unboxed, const hoisted " reps n base (fun f => sumFA (phasorRec n f))
  timeIt "A3' phasor tail-rec, literal in loop       " reps n base (fun f => sumFA (phasorRecLit n f))
  timeIt "A4 phasor List.range foldl -> FloatArray   " reps n base (fun f => sumFA (phasorListFold n f))
  timeIt "A5 phasor Array.range foldl -> FloatArray  " reps n base (fun f => sumFA (phasorArrayFold n f))
  timeIt "A6 phasor List.range foldl -> Array Float  " reps n base (fun f => (phasorBoxedArray n f).foldl (· + ·) 0.0)
  timeIt "A7 phasor naive List Float                 " reps n base (fun f => (phasorListNaive n f).foldl (· + ·) 0.0)
  timeIt "A8 phasor state struct + step fn (noinline)" reps n base (fun f => sumFA (phasorStep n f))
  IO.println "-- (b) phasor + 512-point sine table, linear interpolation"
  timeIt "B1 sine for-loop, constant hoisted         " reps n base (fun f => sumFA (sineFor tab n f))
  timeIt "B2 sine tail-rec, unboxed                  " reps n base (fun f => sumFA (sineRec tab n f))
  timeIt "B3 sine two-pass (phasor A3, then read)    " reps n base (fun f => sumFA (sineFromBuf tab (phasorRec n f)))
  timeIt "B4 sine List.range foldl -> FloatArray     " reps n base (fun f => sumFA (sineListFold tab n f))
  timeIt "B5 sine naive List Float                   " reps n base (fun f => (sineListNaive tab n f).foldl (· + ·) 0.0)
  IO.println "-- (c) 64 sine voices mixed (tail-rec)"
  timeIt "C1 poly 64 voices                          " (reps / 10 + 5) n base (fun f => sumFA (polyRec tab n 64 f))
  IO.println "-- (d) checksum pass alone (its cost is inside every row above)"
  timeIt "D1 sumFA only                              " reps n base (fun f => sumFA a + f)
