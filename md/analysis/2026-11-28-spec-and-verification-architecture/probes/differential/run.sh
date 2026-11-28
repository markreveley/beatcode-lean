#!/bin/sh
# Compares a Lean reference for beatcode's PRNG with the Rust program `bc`.
#
#   run.sh PATH-TO-A-BEATCODE-CHECKOUT
#
# Needs on PATH: lake and lean (4.34.1 and 4.35.0 were both run), cargo, python3.
# Nothing is written into the checkout: it is copied to a scratch folder first.
# Set PROBE_OUT to choose the scratch folder, and RUSTUP_TOOLCHAIN to choose the Rust.
#
# It prints one line per case and exits 0 only when every case came out as stated:
#   1  the Lean reference gives the frozen vectors
#   2  bc gives the frozen vectors
#   3  the Lean reference and bc agree on 100,000 generated inputs
#   4  control: a fault seeded in the Lean reference is caught by the vectors and by bc
#   5  control: a fault seeded in bc, which the vectors and bc's own tests pass, is
#      caught by the comparison with the Lean reference
#   6  two sentences of SPEC.md section 4 are proved, on the three standard axioms only
set -eu
here=$(cd "$(dirname "$0")" && pwd)
src=$(cd "$1" && pwd)
work=${PROBE_OUT:-/tmp/beatcode-differential-probe}
rm -rf "$work"; mkdir -p "$work"
vectors="$src/goldens/prng-vectors.jsonl"
n=100000; seed=20261128
status=0
expect() { # expect WANTED-EXIT LABEL COMMAND...
  want=$1; label=$2; shift 2
  if "$@" >"$work/last.txt" 2>&1; then got=0; else got=1; fi
  if [ "$got" = "$want" ]; then echo "ok    $label: $(head -1 "$work/last.txt")"
  else echo "WRONG $label: $(head -3 "$work/last.txt")"; status=1; fi
}
lean_build() { # lean_build DIR
  mkdir -p "$1"
  cp "$here/Prng.lean" "$here/Main.lean" "$here/Facts.lean" "$here/lakefile.toml" "$here/lean-toolchain" "$1/"
}
rust_copy() { # rust_copy DIR
  mkdir -p "$1"
  (cd "$src" && tar cf - --exclude=./target --exclude=./.git .) | (cd "$1" && tar xf -)
  cp "$here/prng_dump.rs" "$1/examples/prng_dump.rs"
}

lean_build "$work/lean"
(cd "$work/lean" && lake build >build.txt 2>&1)
rust_copy "$work/bc"
(cd "$work/bc" && cargo build --release --example prng_dump >build.txt 2>&1)
L="$work/lean/.lake/build/bin/prngref"
R="$work/bc/target/release/examples/prng_dump"

expect 0 "1 Lean reference, frozen vectors" python3 "$here/compare.py" goldens "$vectors" "$L"
expect 0 "2 bc, frozen vectors" python3 "$here/compare.py" goldens "$vectors" "$R"
expect 0 "3 Lean reference and bc, generated inputs" python3 "$here/compare.py" random $n $seed "$L" "$R"

lean_build "$work/lean-fault"
sed -i 's/(z ^^^ (z >>> 27))/(z ^^^ (z >>> 28))/' "$work/lean-fault/Prng.lean"
grep -q '>>> 28' "$work/lean-fault/Prng.lean"
(cd "$work/lean-fault" && lake build >build.txt 2>&1)
LF="$work/lean-fault/.lake/build/bin/prngref"
expect 1 "4 control, faulty Lean reference, frozen vectors" python3 "$here/compare.py" goldens "$vectors" "$LF"
expect 1 "4 control, faulty Lean reference and bc" python3 "$here/compare.py" random $n $seed "$LF" "$R"

rust_copy "$work/bc-fault"
sed -i 's|            Part::Int(i) => write!(f, "{i}"),|            Part::Int(i) => write!(f, "{}", i.unsigned_abs()),|' "$work/bc-fault/src/prng.rs"
grep -q 'unsigned_abs' "$work/bc-fault/src/prng.rs"
(cd "$work/bc-fault" && cargo build --release --example prng_dump >build.txt 2>&1)
RF="$work/bc-fault/target/release/examples/prng_dump"
expect 0 "5 control, faulty bc, frozen vectors" python3 "$here/compare.py" goldens "$vectors" "$RF"
expect 0 "5 control, faulty bc, its own tests" sh -c "cd '$work/bc-fault' && cargo test >test.txt 2>&1 && grep -c '^test result: ok' test.txt"
expect 1 "5 control, Lean reference and faulty bc" python3 "$here/compare.py" random $n $seed "$L" "$RF"

expect 0 "6 two sentences proved" sh -c "cd '$work/lean' && lake env lean Facts.lean"
if grep -v "depends on axioms: \[propext, Classical.choice, Quot.sound\]" "$work/last.txt" | grep -q .; then
  echo "WRONG 6 a proof rests on something else:"; cat "$work/last.txt"; status=1
fi
exit $status
