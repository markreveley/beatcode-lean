import Prng
open Beatcode.Prng

/-- A part as the driver writes it: `i:` then an integer, or `s:` then a string. -/
def parsePart (s : String) : Part :=
  let body := String.ofList (s.toList.drop 2)
  if s.startsWith "i:" then .int body.toInt! else .str body

/-- One line of input to one line of output. Fields are separated by tabs. -/
def answer (line : String) : String :=
  match line.splitOn "\t" with
  | ["fnv", s] => toString (fnv s).toNat
  | "flt" :: seed :: parts =>
    let k := key (maskSeed seed.toInt!) (parts.map parsePart)
    s!"{k.toNat}\t{(toUnit (splitmix k)).toBits.toNat}"
  | ["noise", tag, n] =>
    " ".intercalate ((noise tag n.toNat!).map fun x => toString x.toBits.toNat)
  | _ => "?"

partial def loop (inp out : IO.FS.Stream) : IO Unit := do
  let line ← inp.getLine
  if line.isEmpty then return
  let line := if line.endsWith "\n" then String.ofList line.toList.dropLast else line
  out.putStrLn (answer line)
  loop inp out

def main : IO Unit := do
  loop (← IO.getStdin) (← IO.getStdout)
