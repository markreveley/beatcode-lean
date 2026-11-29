#!/bin/sh
# Runs every piece of Lean the tutorial shows, and writes what each printed to
# ../research/verify/. The pages cut their terminal output from those files.
#
#   sh md/docs/tutorial/lean/run.sh          # about two minutes
#   sh md/docs/tutorial/lean/run.sh --slow   # also `lake check` on one extra case, about two minutes more
#
# Needs `lean` and `lake` from the Lean named in ../../../../lean-toolchain on PATH.
# The extra cases are given to `lake comparator`, which needs bubblewrap (`bwrap`), so Linux.
# The judge's control itself is not run from here: `sh tests/judge-control/run.sh` is, by hand,
# and its output is kept beside these as judge-control.txt.
#
# Exits 0 only if every part came out as the tutorial says it does.
set -eu
here=$(cd "$(dirname "$0")" && pwd)
root=$(cd "$here/../../../.." && pwd)
control="$root/tests/judge-control"
out="$here/../research/verify"
work=${TUTORIAL_LEAN_OUT:-$(mktemp -d)}
slow=${1:-}
wrong=0

head_of() {
  echo "Lean:   $(lean --version)"
  echo "Repo:   $(git -C "$root" log -1 --format='%h %ad' --date=short)"
  echo "Run:    $(date -u +%Y-%m-%d), $(uname -s) $(uname -m)"
  echo
}

say() { printf '%-6s %s\n' "$1" "$2"; [ "$1" = ok ] || wrong=1; }

# A project like the ones the control makes: its statements, one solution, the pinned Lean.
project() {
  mkdir -p "$work/$1"
  cp "$control/Challenge.lean" "$control/comparator.json" "$control/lakefile.toml" \
     "$control/lake-manifest.json" "$root/lean-toolchain" "$work/$1/"
  cp "$2" "$work/$1/Solution.lean"
}

# 1. The reading examples: must build.
{ head_of; echo '$ lean md/docs/tutorial/lean/Reading.lean'
  if (cd "$here" && lean Reading.lean 2>&1); then echo "exit 0"; else echo "exit 1"; fi
} > "$out/reading.txt"
if grep -q '^exit 0$' "$out/reading.txt"; then say ok "Reading.lean builds"; else say WRONG "Reading.lean does not build"; fi

# 2. Two claims Lean refuses: must fail, once for each.
{ head_of; echo '$ lean md/docs/tutorial/lean/Refused.lean'
  if (cd "$here" && lean Refused.lean 2>&1); then echo "exit 0"; else echo "exit 1"; fi
} > "$out/refused.txt"
if grep -q '^exit 1$' "$out/refused.txt" && [ "$(grep -c ': error:' "$out/refused.txt")" = 2 ]; then
  say ok "Refused.lean is refused, twice"
else
  say WRONG "Refused.lean did not fail as expected"
fi

# 3. The statements file by itself: builds, with one warning for each proof not yet written.
project statements "$control/Solution.lean"
{ head_of; echo '$ lake build Challenge'
  (cd "$work/statements" && lake build Challenge 2>&1) || true
} > "$out/statements-build.txt"
if [ "$(grep -c 'declaration uses `sorry`' "$out/statements-build.txt")" = 2 ]; then
  say ok "Challenge.lean builds with two warnings"
else
  say WRONG "Challenge.lean did not build with two warnings"
fi

# 4. What each of the control's five solutions rests on, from `#print axioms`.
{ head_of
  for name in honest changed-definition added-assumption missing-proof native-evaluation; do
    if [ "$name" = honest ]; then src="$control/Solution.lean"; else src="$control/cheats/$name.lean"; fi
    project "ax-$name" "$src"
    cp "$here/Axioms.lean" "$work/ax-$name/Axioms.lean"
    echo "== $name"
    (cd "$work/ax-$name" && lake build Solution >/dev/null 2>&1 && lake env lean Axioms.lean 2>&1) || echo "(did not build)"
    echo
  done
} > "$out/axioms.txt"
if [ "$(grep -c "depends on axioms\|does not depend on any axioms" "$out/axioms.txt")" = 10 ]; then
  say ok "axioms printed for five solutions"
else
  say WRONG "axioms were not printed for all five solutions"
fi

# 5. Three cases the control does not have, given to the judge.
judge() {
  name=$1; want=$2; needle=${3:-}
  project "x-$name" "$here/cases/$name.lean"
  log="$work/x-$name/comparator.log"
  if (cd "$work/x-$name" && lake comparator >"$log" 2>&1); then got=accepted; else got=refused; fi
  reason=$(grep -m1 '^error' "$log" || true)
  if [ "$got" = "$want" ] && { [ -z "$needle" ] || grep -q "$needle" "$log"; }; then mark=ok; else mark=WRONG; wrong=1; fi
  printf '%-6s lake comparator %-20s %s%s\n' "$mark" "$name" "$got" "${reason:+: $reason}"
  grep -m1 '^PANIC' "$log" | sed 's/^/       | /' || true
}
{ head_of; echo "bubblewrap: $(bwrap --version)"; echo
  judge weakened-statement refused 'statement do not match'
  judge missing-theorem    refused 'not found in environment'
  judge extra-lemma        accepted
} > "$out/extra-cases.txt"
grep 'lake comparator' "$out/extra-cases.txt"

# 6. Slow: `lake check` is given the weakened statement.
if [ "$slow" = --slow ]; then
  { head_of; echo '$ lake check        (the solution is lean/cases/weakened-statement.lean)'
    if (cd "$work/x-weakened-statement" && lake check 2>&1); then echo "exit 0"; else echo "exit 1"; fi
  } > "$out/extra-check.txt"
  if grep -q '^exit 0$' "$out/extra-check.txt"; then
    say ok "lake check accepts the weakened statement"
  else
    say WRONG "lake check did not accept the weakened statement"
  fi
fi

# 7. The examples to read, predict and run: four that must build and print what the text says,
#    and three that are wrong on purpose and must be refused, each with exactly one error.
one() {
  file=$1; log=$2; want=$3; needle=$4
  { head_of; echo "\$ lean md/docs/tutorial/lean/$file"
    if (cd "$here" && lean "$file" 2>&1); then echo "exit 0"; else echo "exit 1"; fi
  } > "$out/$log"
  if grep -q "^exit $want\$" "$out/$log" && grep -q -F "$needle" "$out/$log" \
     && { [ "$want" = 0 ] || [ "$(grep -c ': error:' "$out/$log")" = 1 ]; }; then
    say ok "$file: exit $want"
  else
    say WRONG "$file did not come out as expected"
  fi
}
one Twins.lean           twins.txt            0 'exit 0'
one WrongAnswer.lean     wrong-answer.txt     1 'is false'
one WrongDefinition.lean wrong-definition.txt 1 'entryAt 12 13 = 1'
one Levels.lean          levels.txt           0 'some (1, 2, 0, 1)'
one Numbers.lean         numbers.txt          0 '4607182418800017407'
one FloorRefused.lean    floor-refused.txt    1 'failed to reduce'
one Ramp.lean            ramp.txt             0 '[30069, 60137, 90205, 120273]'

if [ "$wrong" -ne 0 ]; then
  echo "run.sh FAILED: at least one part did not come out as the tutorial says"
  exit 1
fi
echo "run.sh passed"
