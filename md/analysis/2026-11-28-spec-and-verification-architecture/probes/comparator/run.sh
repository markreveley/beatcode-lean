#!/bin/sh
# Runs Lean's built-in judge on the example, then on three solutions it should refuse.
# Needs lake from Lean 4.35.0 or later on PATH, and bubblewrap (bwrap) for its sandbox.
#
#   run.sh
#
# Prints one line per case. The first should be accepted and the next three refused:
#   1  the solution changes the definition the statement is about
#   2  the solution assumes what it should prove
#   3  the solution leaves the proof out
set -e
here=$(cd "$(dirname "$0")" && pwd)
work=${PROBE_OUT:-/tmp/beatcode-comparator-probe}; rm -rf "$work"; mkdir -p "$work"
case_dir() { mkdir -p "$work/$1"; cp "$here"/Challenge.lean "$here"/Solution.lean "$here"/comparator.json "$here"/lakefile.toml "$here"/lean-toolchain "$here"/lake-manifest.json "$work/$1/"; }
judge() { (cd "$work/$1" && lake build >/dev/null 2>&1; if lake comparator >log.txt 2>&1; then echo "$1: accepted"; else echo "$1: refused: $(grep '^error' log.txt | head -1)"; fi); }

case_dir good; judge good

case_dir control-1
sed -i 's/def startsCycle (len k : Nat) : Prop := len ∣ k/def startsCycle (_len _k : Nat) : Prop := True/; s/  unfold startsCycle/  unfold startsCycle; simp/; /exact Nat.lcm_dvd_iff.symm/d' "$work/control-1/Solution.lean"
judge control-1

case_dir control-2
sed -i 's/^theorem realign/axiom trust_me (m n k : Nat) : (startsCycle m k ∧ startsCycle n k) ↔ startsCycle (Nat.lcm m n) k\n\ntheorem realign/; s/  unfold startsCycle/  exact trust_me m n k/; /exact Nat.lcm_dvd_iff.symm/d' "$work/control-2/Solution.lean"
judge control-2

case_dir control-3
sed -i 's/  unfold startsCycle/  sorry/; /exact Nat.lcm_dvd_iff.symm/d' "$work/control-3/Solution.lean"
judge control-3

(cd "$work/good" && if lake check >check.txt 2>&1; then echo "lake check on the good project: passes"; else echo "lake check on the good project: fails"; fi)
(cd "$work/control-2" && if lake check >check.txt 2>&1; then echo "lake check on control-2: passes"; else echo "lake check on control-2: fails: $(grep '^error' check.txt | head -1)"; fi)
