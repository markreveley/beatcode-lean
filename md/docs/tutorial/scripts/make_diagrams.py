#!/usr/bin/env python3
"""Write the diagrams in assets/diagrams/ as SVG.

    python3 scripts/make_diagrams.py

Each diagram is drawn from the primitives in scripts/svg.py and inlined into a page by
scripts/build.py. The long title of each one is its text alternative.
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from svg import Svg  # noqa: E402


def path():
    d = Svg("path", 760, 268,
            "The path of one statement, in six steps from left to right. 1: the operator and an agent settle the "
            "sentence. 2: a drafting agent drafts the Lean statement and opens a pull request. 3: a fresh reader reads "
            "the Lean alone and writes what it says, then compares that with the sentence. 4: the operator reads the "
            "sentence beside the reading, writes two sentences of his own, and merges; the merge is the acceptance. "
            "5: an agent writes the proof, which the judge holds to the accepted statement, and compares a definition "
            "that computes with bc. 6: if bc and the definitions disagree, the agent reports one input and the two "
            "outputs. Steps 1 to 4 wait for the operator. Steps 5 and 6 land on main without him. Today steps 1 to 4 "
            "have not been run on any statement, and the judge's half of step 5 runs on every push, on the control.")
    steps = [
        ("1 Settle", "the sentence", "operator, agent", "one sentence"),
        ("2 Draft", "the statement", "drafting agent", "a pull request"),
        ("3 Read blind", "Lean first, alone", "fresh reader", "a reading"),
        ("4 Accept", "his words; merge", "operator", "the acceptance"),
        ("5 Prove", "and compare", "agent; the judge", "a green run"),
        ("6 If bc differs", "report one input", "agent", "a ruling, or a fix"),
    ]
    x0, w, gap, y, h = 11, 108, 18, 92, 62
    d.box(x0, 22, 4 * w + 3 * gap, 30, "these wait for the operator", kind="warm", size=12)
    d.box(x0 + 4 * (w + gap), 22, 2 * w + gap, 30, "these land without him", kind="good", size=12)
    for i, (label, sub, who, makes) in enumerate(steps):
        x = x0 + i * (w + gap)
        kind = "accent" if i == 3 else "plain"
        d.text(x + w / 2, y - 10, who, size=11.5, fill="var(--ink-2)", anchor="middle")
        d.box(x, y, w, h, label, sub, kind=kind)
        d.text(x + w / 2, y + h + 20, makes, size=11.5, fill="var(--ink-2)", anchor="middle", italic=True)
        if i < len(steps) - 1:
            d.arrow(x + w + 1, y + h / 2, x + w + gap - 1, y + h / 2)
    merge = x0 + 4 * (w + gap) - gap / 2
    d.line(merge, 58, merge, 196, stroke="var(--accent)", dashed=True)
    d.text(merge, 212, "the merge", size=11.5, fill="var(--accent)", anchor="middle")
    d.text(380, 240, "Today: steps 1 to 4 have not been run on any statement.", size=12, anchor="middle")
    d.text(380, 258, "The judge's half of step 5 runs on every push, on the control.", size=12, anchor="middle")
    d.save()


def judge():
    d = Svg("judge", 760, 344,
            "What each of the judge's two commands is given and what it answers. Above: lake comparator is given three "
            "files. Challenge.lean holds the statements, with sorry for each proof. Solution.lean holds the same "
            "statements with proofs. comparator.json names the theorems and the permitted axioms. Inside a bwrap "
            "sandbox it asks four things: are the statements the same, are the definitions the same, are only "
            "permitted axioms used, and does the kernel accept. It answers accepted, or refused with the reason. "
            "Below: lake check is given one project, with nothing fixed beforehand. It asks which axioms the project "
            "uses, and so it says what the project rests on and not what it proves.")
    files = [("Challenge.lean", "statements, with sorry", 30),
             ("Solution.lean", "the same, with proofs", 100),
             ("comparator.json", "names; permitted axioms", 170)]
    for name, sub, y in files:
        d.box(20, y, 200, 58, name, sub, mono=True)
    d.box(276, 44, 228, 170, kind="panel", dashed=True)
    d.box(290, 58, 200, 142, kind="accent")
    d.text(390, 82, "lake comparator", size=13, weight=600, anchor="middle", mono=True)
    for k, line in enumerate(("same statements?", "same definitions?", "permitted axioms only?", "kernel accepts?")):
        d.text(390, 108 + 22 * k, line, size=12, anchor="middle")
    d.text(390, 232, "inside a bwrap sandbox", size=11.5, fill="var(--ink-2)", anchor="middle")
    d.arrow(220, 59, 289, 100)
    d.arrow(220, 129, 289, 129)
    d.arrow(220, 199, 289, 158)
    d.box(560, 72, 180, 44, "accepted", kind="good")
    d.box(560, 142, 180, 44, "refused, with the reason", kind="bad", size=12)
    d.arrow(490, 110, 559, 94, color="good")
    d.arrow(490, 148, 559, 164, color="bad")

    d.line(20, 252, 740, 252)
    d.box(20, 270, 200, 58, "one project", "nothing fixed beforehand")
    d.box(290, 270, 200, 58, "lake check", "which axioms does it use?", kind="accent", mono=True)
    d.box(560, 270, 180, 58, "what it rests on", "not what it proves", kind="warm")
    d.arrow(220, 299, 289, 299)
    d.arrow(490, 299, 559, 299)
    d.save()


def flow():
    d = Svg("flow", 760, 408,
            "The flow the draft architecture proposes, from top to bottom. A score in text is parsed into a Score of "
            "voices, lanes and sections, which is layer C. The Score is elaborated into the Signal IR, a loop-free "
            "patch as data, evaluated once per sample frame, with memory only through history; these are layers A and "
            "B. From the Signal IR two paths lead down. On the left, sample-level targets read it directly: the bc "
            "renderer in Rust, which exists today, and Web Audio, Max with gen~ and RNBO, and Faust. On the right, "
            "discretization turns each wrap of a ramp into an event at an exact time, giving the Event IR of notes, "
            "triggers and automation, which event targets read: Ableton Live, MIDI, and bc's event list. All of it is "
            "proposed, and none of it is built.")
    d.text(20, 32, "proposed; none of this is built", size=12, fill="var(--ink-2)", italic=True)
    d.box(290, 14, 180, 46, "score.bc", "text", mono=True)
    d.arrow(380, 60, 380, 91, "parse", lx=388, ly=80, anchor="start")
    d.box(230, 92, 300, 48, "Score", "voices, lanes, sections: layer C")
    d.arrow(380, 140, 380, 175, "elaborate", lx=388, ly=162, anchor="start")
    d.box(120, 176, 520, 56, "Signal IR: a loop-free patch as data",
          "evaluated once per sample frame; memory only through history: layers A, B", kind="accent")
    d.arrow(190, 232, 190, 289)
    d.arrow(570, 232, 570, 275, "discretize: each wrap becomes an event", lx=562, ly=258, anchor="end")

    d.box(40, 290, 300, 104)
    d.text(190, 312, "sample-level targets", size=13, weight=600, anchor="middle")
    for k, line in enumerate(("bc renderer (Rust), which exists", "Web Audio", "Max: gen~ and RNBO; Faust")):
        d.text(190, 334 + 20 * k, line, size=12, anchor="middle")

    d.box(420, 276, 300, 48, "Event IR", "notes, triggers, automation at exact times", kind="accent")
    d.arrow(570, 324, 570, 345)
    d.box(420, 346, 300, 48, "event targets", "Ableton Live, MIDI, bc's event list")
    d.save()


if __name__ == "__main__":
    os.makedirs(os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), "assets", "diagrams"), exist_ok=True)
    path()
    judge()
    flow()
    print("wrote 3 diagrams")
