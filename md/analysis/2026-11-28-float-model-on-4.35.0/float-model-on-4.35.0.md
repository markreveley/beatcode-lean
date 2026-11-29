# The float-model spike, run again on Lean 4.35.0

**Date:** 2026-11-28

**Question.** The Lean pin moved from 4.34.1 to 4.35.0 on this date, because Lean's judge (`lake check`, `lake comparator`) exists only from 4.35.0. [The float-model spike](../2026-11-27-lean-float-model/lean-float-model.md) was run on 4.34.1 and recommended staying there, weighing the float model alone. Do its results still hold on 4.35.0, and what does 4.35.0 change in the model? [POLICY](../../governance/POLICY.md) P14 asks that a change of pin say what was run again; this is that record.

**Sources read.** The spike's analysis and its files in `../2026-11-27-lean-float-model/`: `FloatFacts.lean`, `FloorOpaque.lean`, `ModelFloor.lean`, `ModelFloorSample.lean`, `DiffTest.lean`, `lakefile.toml`, their `.log` files from 4.34.1, and `on-4.36.0/Later.lean`. Not read again: Lean's own sources and release notes, which the spike read; its table of what each release adds is taken as it stands.

**Method caveat.**

- Run in a cloud session on x86-64 Linux with two cores, on a scratch copy of the spike's files. Nothing was run on the operator's machine.
- Lean 4.35.0 came from the GitHub release tarball, `lean-4.35.0-linux.tar.zst`, sha256 `7289597a44543246c9227b8cae501767e095ce17f6d448b95fc4a8dc97268f6d`, computed here and not compared with a published checksum. `lean --version` printed the line in `lean-version.txt`.
- Only the float-model spike was run again. The other six spikes of 27 November were run on 4.34.1 and have not been run on 4.35.0.
- The compiled comparison is against the C `floor` of this machine's libm only, as in the spike.
- The agent that ran this is the one that moved the pin.

---

## 1. The short answer

- **Every result of the spike is the same on 4.35.0.** Four of its five logs are identical or differ only in Lean's wording of an error.
- **Floor, ceiling and rounding are still opaque.** All fourteen facts that were expected to fail on 4.34.1 fail on 4.35.0, at the same places.
- **4.35.0 adds fused multiply-add to the model**, as the spike's table says. Two facts about `Float.fma` close in the kernel on the three standard assumptions, one of them showing that it differs from multiplying and then adding.
- **Nothing here uses `Float.fma`,** because there are no definitions yet. The spike calls using it by accident a hazard for byte identity. That caution now applies.

## 2. What was run, and what came out

Each file was run as the spike ran it, on 4.35.0, and its output compared with the spike's log from 4.34.1.

| file | what it shows | on 4.35.0 against the 4.34.1 log |
|---|---|---|
| `FloatFacts.lean` | modeled operations reduce in the kernel; a native proof carries a `_native` assumption | identical (`FloatFacts.log`) |
| `FloorOpaque.lean` | fourteen facts about `Float.floor`, `ceil` and `round` that should all fail | the same fourteen errors at the same lines and columns, and the same last line. Lean words the error differently ("failed to reduce" where 4.34.1 said "failed for proposition"), so the log is 169 lines against 1,001 (`FloorOpaque.log`) |
| `ModelFloor.lean` | a floor built from modeled operations; `wrap` can reach its upper bound | identical (`ModelFloor.log`) |
| `ModelFloorSample.lean` | the built floor agrees with an exact specification on 320 sampled patterns, by kernel proof | identical, in 16.0 seconds against 16.7 (`ModelFloorSample.log`) |
| `DiffTest.lean`, compiled | the built floor against C `floor` on 100,000,000 patterns, and against both on 2,200,000 | 0 mismatches on all four lines, as before (`DiffTest.log`) |

## 3. What 4.35.0 adds

`On435.lean` holds five facts; `On435.log` is its output.

| fact | result |
|---|---|
| `Float.fma 2.0 3.0 1.0 = 7.0` | proved in the kernel, on `propext`, `Classical.choice`, `Quot.sound` |
| `Float.fma` of (1 + 2⁻³⁰), (1 + 2⁻³⁰) and −1 differs from multiplying and then subtracting 1 | proved in the kernel, on the same three |
| `Float.floor 1.5 = 1.0` | fails: `decide` cannot reduce it |
| `Float.ceil 1.5 = 2.0` | fails, the same way |
| `Float.round 1.5 = 2.0` | fails, the same way |

The spike ran the first two on 4.36.0 only. They hold on 4.35.0 too.

## 4. Recommendations

1. **Keep the pin at 4.35.0.** Nothing the spike established is lost by the move, and the judge needs it.
2. **Decide whether `Float.fma` may be used.** POLICY P12 allows any operation the model defines, and from 4.35.0 that includes fused multiply-add. It gives a different result from multiply-then-add, so a definition that uses it will not match a reference that does not. The operator's ruling on P12 is already a step in `next.md`; this belongs with it.
3. **Run the other spikes again only when a unit rests on one.** Two of them depend on the Lean version: the speed measurements, and the float-libraries spike, which named the library versions that fit 4.34.1. Which versions fit 4.35.0 was not looked up, and no library is needed before unit 1f. The rest are about the book, Faust, gen~ and Live.
