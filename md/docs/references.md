# References

What this file is for: the outside material the work draws on, which part of it is admitted, and what a comparison with it records. It is for anyone drafting a statement that leans on the book or on gen~. The rules are [POLICY](../governance/POLICY.md) P18 to P22.

## The reference boundary

Only what is listed here is used (P22).

**The book.** Graham Wakefield and Gregory Taylor, *Generating Sound & Organizing Time* (Thinking with gen~, Book 1), Chapter 1, printed pages 2–18.

- The pages are photographs with OCR-assisted transcriptions, in a private repository of the operator's at commit `addd12d5bbf50402399dc122272e2a3f7aa33ebd`. Its `manifest.csv` holds the sha256 of each photograph. The repository is named in `LOCAL.md`.
- Page 1, the footnotes and the later chapters are not in it. The operator intends to add the remaining chapters; each enters the boundary when it is discussed.
- The transcriptions of pages 2 and 4 were checked against their page images on 2026-09-29 and match. The underlining of "sample frames" and "sample rate" on page 2, and the italics on page 4, are not carried by the transcription. Page 4's photograph is `originals/IMG_7865.HEIC`, sha256 `6f2a2941b4296da9ba0efda66b61c8b699844407a3b8662b72d13a08695b29c3`.

**The gen~ documentation.** Max 8 documentation (the pages say v8.6.5) and Cycling '74 tutorials by Gregory Taylor (2018), read on 2026-09-29:

- Gen Overview: https://docs.cycling74.com/max8/vignettes/gen_overview
- Gen Common Operators: https://docs.cycling74.com/max8/vignettes/gen_common_operators
- gen~ Operators: https://docs.cycling74.com/max8/vignettes/gen~_operators
- GenExpr: https://docs.cycling74.com/max8/vignettes/gen_genexpr
- gen~ reference: https://docs.cycling74.com/max8/refpages/gen~
- gen~ for Beginners, parts 1 to 3:
  https://cycling74.com/tutorials/gen~-for-beginners-part-1-a-place-to-start
  https://cycling74.com/tutorials/gen~-for-beginners-part-2-similarities-and-differences-1
  https://cycling74.com/tutorials/gen~-for-beginners-part-3-counting-and-a-world-without-bang-messages

The index that links them is https://docs.cycling74.com/legacy/max8/vignettes/gen_topic.

- The reference pages fix what an operator of gen~ means. The tutorials are cited as tutorials. A reader comment under part 3 corrects its description of the counter operator's reset inlet.
- Whether the tutorials stay in the boundary, or only the reference pages do, is the operator's open ruling ([next.md](../../next.md)).
- Documentation may be read to settle what an operator of gen~ means. That does not admit new components or features.
- The documentation never uses the phrase "sample frame". It says "sample", "single-sample" and "one sample at a time".

## What a comparison records

When a statement draws on a reference, its pull request says:

- the reference and where in it: author, title and page for a book; version, patch or build for a program;
- the relation kept (POLICY P20), what is preserved, the inputs and observations, and the rule that decides agreement, with any tolerance;
- each deliberate departure and its reason (P21), and anything unresolved;
- the evidence and its limits: cases observed are not a proof for every case, and a comparison that was planned and not run is not a result;
- for a comparison that runs something: the sample rate, how state was initialized, the control schedule, and the seeds where randomness is used;
- for a comparison of definitions only: that no runtime inputs or numeric comparisons apply. It does not make up a test or claim exact parity.

Two cautions. A numerical tolerance says nothing about whether discrete events or threshold decisions agree; those need a requirement of their own. And fidelity to gen~ is one obligation while beatcode's promise of identical output is another.

For example, a sequencer could be required to select the same notes on the same frames as the reference while keeping a different internal phase. That would be a requirement on observable behaviour. It is not a claim that such a sequencer exists or that such agreement has been measured.

## The sample frame

The first proposed sentence, for the sample frame, keeps a conceptual relation to page 4 of the book, which describes signals, operators and the whole patch advancing one sample frame at a time. The sentence is this repository's wording, not a quotation. No Lean statement for it exists, so there is nothing to compare by running.

The documentation supplies what a Lean statement would be read against: synchronous, loop-free evaluation once per sample; memory only through history and delay; one numeric type. At the level of the implementation, gen~ evaluates parameter-only arithmetic at the host's vector rate, so the book's "every operator updates every sample frame" describes the model, not literally what runs.
