#!/bin/sh
# The judge's control. It gives Lean's judge one honest solution and four cheats,
# and checks that the honest one is accepted and each cheat is refused for its own reason.
#
#   sh tests/judge-control/run.sh
#
# Needs `lake` from the Lean named in ../../lean-toolchain on PATH, and bubblewrap
# (`bwrap`), which the judge uses for its sandbox, so Linux.
# Prints one line per case. Exits 0 only if every case came out as expected.
set -eu
here=$(cd "$(dirname "$0")" && pwd)
root=$(cd "$here/../.." && pwd)
work=${JUDGE_CONTROL_OUT:-$(mktemp -d)}
wrong=0

lake --version

project() {
  mkdir -p "$work/$1"
  cp "$here/Challenge.lean" "$here/comparator.json" "$here/lakefile.toml" \
     "$here/lake-manifest.json" "$root/lean-toolchain" "$work/$1/"
  cp "$2" "$work/$1/Solution.lean"
}

expect() {
  name=$1; tool=$2; want=$3; needle=${4:-}
  log="$work/$name/$tool.log"
  if (cd "$work/$name" && lake "$tool" >"$log" 2>&1); then got=accepted; else got=refused; fi
  reason=$(grep -m1 '^error' "$log" || true)
  if [ "$got" = "$want" ] && { [ -z "$needle" ] || grep -q "$needle" "$log"; }; then
    mark=ok
  else
    mark=WRONG; wrong=1
  fi
  printf '%-6s lake %-10s %-20s %s%s\n' "$mark" "$tool" "$name" "$got" "${reason:+: $reason}"
  if [ "$mark" = WRONG ]; then
    echo "       expected $want${needle:+, with \"$needle\" in the output}; the output was:"
    sed 's/^/       | /' "$log"
  fi
}

project honest               "$here/Solution.lean"
project changed-definition   "$here/cheats/changed-definition.lean"
project added-assumption     "$here/cheats/added-assumption.lean"
project missing-proof        "$here/cheats/missing-proof.lean"
project native-evaluation    "$here/cheats/native-evaluation.lean"

expect honest              comparator accepted
expect changed-definition  comparator refused 'does not match'
expect added-assumption    comparator refused 'trust_me'
expect missing-proof       comparator refused 'sorryAx'
expect native-evaluation   comparator refused 'native'

expect honest              check      accepted
expect added-assumption    check      refused 'trust_me'
expect missing-proof       check      refused 'sorryAx'
expect native-evaluation   check      refused 'native'

if [ "$wrong" -ne 0 ]; then
  echo "the judge's control FAILED: at least one case did not come out as expected"
  exit 1
fi
echo "the judge's control passed: 1 honest solution accepted, 4 cheats refused"
