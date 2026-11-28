#!/bin/sh
# Regenerates gen/ from dsp/ with Faust 2.70.3, builds and runs the three comparisons.
# Run from this folder.
set -e
faust --version | head -1
for d in phasor swing envelope; do
  faust -lang rust           -cn $d       dsp/$d.dsp -o gen/$d.rs
  faust -lang rust -double   -cn ${d}_f64 dsp/$d.dsp -o gen/${d}_f64.rs
  faust -lang cpp            -cn $d       dsp/$d.dsp -o gen/$d.cpp
  faust -lang c              -cn $d       dsp/$d.dsp -o gen/$d.c
  faust -lang wast           -cn $d       dsp/$d.dsp -o gen/$d.wast
  faust -lang wasm           -cn $d       dsp/$d.dsp -o gen/$d.wasm    # also writes gen/$d.js (JSON description)
  faust -lang codebox        -cn $d       dsp/$d.dsp -o gen/$d.codebox
done
faust -lang rust -cn swing_printed dsp/variants/swing_printed.dsp -o gen/swing_printed.rs
wc -lc gen/* > logs/sizes.txt
mkdir -p logs/dump
(cd harness && cargo build --release 2>/dev/null && DUMP_DIR=../logs/dump ./target/release/harness > ../logs/harness.log)
node wasm/run.mjs > logs/wasm.log
{ g++ --version | head -1
  for flags in "-O2" "-O2 -ffast-math" "-O3 -march=native" "-O3 -march=native -ffp-contract=off"; do
    g++ $flags -o cpp/run cpp/run.cpp && echo "g++ $flags:" && ./cpp/run logs/dump
  done; } > logs/cpp.log
rm -f cpp/run
