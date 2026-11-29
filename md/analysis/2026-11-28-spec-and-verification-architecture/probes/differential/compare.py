#!/usr/bin/env python3
"""Compare programs that answer the probe's line protocol.

  compare.py goldens VECTORS PROGRAM
      PROGRAM's answers against the frozen vectors in VECTORS
      (goldens/prng-vectors.jsonl of the Rust repository). Floats are compared
      by bit pattern, as SPEC.md 4.7 asks.

  compare.py random N SEED PROGRAM_A PROGRAM_B
      PROGRAM_A against PROGRAM_B on N generated inputs. The same N and SEED
      give the same inputs.

Exit status: 0 when every answer agrees, 1 when one differs, 2 on a usage error.
The first difference is printed with its input.
"""
import json, random, struct, subprocess, sys


def bits(text):
    return struct.unpack("<Q", struct.pack("<d", float(text)))[0]


def part(p):
    return ("i:%d" % p) if isinstance(p, int) else ("s:" + p)


def run(program, lines):
    data = "".join(line + "\n" for line in lines).encode("utf-8")
    out = subprocess.run([program], input=data, stdout=subprocess.PIPE, check=True).stdout
    return out.decode("utf-8").split("\n")[:-1]


def goldens(vectors, program):
    lines, expected = [], []
    for raw in open(vectors, encoding="utf-8"):
        if not raw.strip():
            continue
        v = json.loads(raw)
        if v["fn"] == "fnv":
            lines.append("fnv\t" + v["in"])
            expected.append(v["out"])
        elif v["fn"] == "flt":
            lines.append("\t".join(["flt", str(v["seed"])] + [part(p) for p in v["parts"]]))
            expected.append("%s\t%d" % (v["key"], bits(v["out"])))
        elif v["fn"] == "noise":
            lines.append("noise\t%s\t%d" % (v["tag"], len(v["first8"])))
            expected.append(" ".join(str(bits(x)) for x in v["first8"]))
        else:
            sys.exit("unknown vector: " + raw)
    return report(lines, expected, run(program, lines), "the frozen vectors", program)


ALPHABET = list("abcxyzKICK019 |-_.:%é日𝄞")
SEEDS = [0, 1, 2, 7, 13, 41, -1, -2, 2**63 - 1, 2**63, -(2**63), 2**64 - 1, 2**64, 2**64 + 1]
INTS = [0, 1, 2, 15, 31, 63, 255, 1000, -1, -2, -1000, 2**63 - 1, -(2**63)]


def text(rng):
    return "".join(rng.choice(ALPHABET) for _ in range(rng.randrange(0, 12)))


def generated(n, seed):
    rng = random.Random(seed)
    lines = []
    for _ in range(n):
        kind = rng.random()
        if kind < 0.2:
            lines.append("fnv\t" + text(rng))
        elif kind < 0.9:
            s = rng.choice(SEEDS) if rng.random() < 0.5 else rng.randrange(-(2**70), 2**70)
            parts = []
            for _ in range(rng.randrange(0, 5)):
                if rng.random() < 0.5:
                    parts.append("s:" + text(rng))
                else:
                    i = rng.choice(INTS) if rng.random() < 0.5 else rng.randrange(-(2**63), 2**63)
                    parts.append("i:%d" % i)
            lines.append("\t".join(["flt", str(s)] + parts))
        else:
            lines.append("noise\t%s\t%d" % (text(rng), rng.randrange(0, 17)))
    return lines


def report(lines, a, b, name_a, name_b):
    if len(a) != len(lines) or len(b) != len(lines):
        print("answers: %d and %d for %d inputs" % (len(a), len(b), len(lines)))
        return 1
    differ = [i for i in range(len(lines)) if a[i] != b[i]]
    print("%d inputs, %d differ" % (len(lines), len(differ)))
    if differ:
        i = differ[0]
        print("first difference, input %d: %r" % (i + 1, lines[i]))
        print("  %s: %s" % (name_a, a[i]))
        print("  %s: %s" % (name_b, b[i]))
        return 1
    return 0


def main(argv):
    if len(argv) == 4 and argv[1] == "goldens":
        return goldens(argv[2], argv[3])
    if len(argv) == 6 and argv[1] == "random":
        lines = generated(int(argv[2]), int(argv[3]))
        return report(lines, run(argv[4], lines), run(argv[5], lines), argv[4], argv[5])
    print(__doc__)
    return 2


if __name__ == "__main__":
    sys.exit(main(sys.argv))
