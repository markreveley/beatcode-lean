# gen~ and RNBO as a fidelity reference

**Date:** 2026-11-27

**Question.** What does a differential comparison against gen~ need: exporting a codebox patch as C++ (from gen~ or RNBO), running it outside Max, and the licence terms for the generated code? This is research spike 6 of `beatcode-lean/md/plans/2026-11-27-research-spikes/research-spikes.md`. It feeds the comparisons that `doctrine/fidelity.md` governs, architecture D9 ("code generators are targets, not foundations"), and step 7 of the targets plan (`md/plans/2026-11-27-targets/targets.md`), where the operator renders the definitions as gen~ codebox patches and compares them with the Lean reference.

**Sources read.**

- Local: `beatcode-lean/architecture.md` §2.3, §4.1, §4.2, D6–D10; `beatcode-lean/doctrine/fidelity.md`; the two plans above.
- Cycling '74 documentation (Max 8 pages, the documentation boundary of `doctrine/fidelity.md`): [Gen Overview](https://docs.cycling74.com/max8/vignettes/gen_overview), [gen~ Operators](https://docs.cycling74.com/max8/vignettes/gen~_operators), [Gen Common Operators](https://docs.cycling74.com/max8/vignettes/gen_common_operators), [gen~ reference](https://docs.cycling74.com/max8/refpages/gen~), [phasor operator reference](https://docs.cycling74.com/api/latest/max8/refpages/gen_dsp_phasor).
- Cycling '74 licence pages: [Cycling '74 License for Max-Generated Code for Export](https://support.cycling74.com/hc/en-us/articles/10730031661587-Cycling-74-License-for-Max-Generated-Code-for-Export), [Gen Code Export Licensing FAQ](https://support.cycling74.com/hc/en-us/articles/360050779193-Gen-Code-Export-Licensing-FAQ), [RNBO Export Licensing FAQ](https://support.cycling74.com/hc/en-us/articles/10730637742483), the forum notice [Updated License Terms for Max-Generated Code for Export](https://cycling74.com/forums/updated-license-terms-for-max-generated-code-for-export), [Is there a RNBO demo?](https://support.cycling74.com/hc/en-us/articles/10208417899411-Is-there-a-RNBO-demo), [RNBO Authorization](https://support.cycling74.com/hc/en-us/articles/10500185155603-RNBO-Authorization), [RNBO shop page](https://cycling74.com/shop/rnbo).
- RNBO documentation: [How to Include RNBO in Your C++ Project](https://rnbo.cycling74.com/learn/how-to-include-rnbo-in-your-c-project), [Minimal Export](https://rnbo.cycling74.com/learn/minimal-export), [The Web Export Target](https://rnbo.cycling74.com/learn/the-web-export-target), [C++ API: ProcessInterface](https://rnbo.cycling74.com/cpp/ref/classes/process_interface), [C++ API: CoreObject](https://rnbo.cycling74.com/cpp/ref/classes/core_object).
- Cycling '74's example repository README: [gen-plugin-export](https://github.com/Cycling74/gen-plugin-export).
- Two public copies of gen~ export support code, downloaded and read as text (kept in a scratch folder, not committed, cited below as `dpf/…` and `oopsy/…`):
  - `dpf/` from [DISTRHO/DPF-Max-Gen](https://github.com/DISTRHO/DPF-Max-Gen) (`plugins/common/gen_dsp/` and `plugins/pitchshift/gen_exported.{cpp,h}`): a complete export with a 2012 copyright header.
  - `oopsy/` from [electro-smith/oopsy](https://github.com/electro-smith/oopsy) (`source/gen_dsp/genlib.h`, `genlib_ops.h`, `genlib_exportfunctions.h`): a later genlib with a 2016 licence header.
- Compiler behaviour: LLVM Discourse, [FP contraction (FMA) on by default](https://discourse.llvm.org/t/fp-contraction-fma-on-by-default/64975).

Not read: the RNBO page for the C++ export target's options (`rnbo.cycling74.com/learn/using-the-cpp-source-code-export-target` returned a client error); the Max 9 EULA PDF; the files a current Max 8.6 or Max 9 export actually writes (no Max here); the `@rnbo/js` licence; any gen~ page describing export in prose (the Gen Overview does not mention it).

**Method caveat.** Reading only. Nothing here ran Max, gen~ or RNBO, and no exported code was compiled or run: an attempt to compile the public `dpf/` export with a scratch harness was refused by this session's permission system, so the harness in §7 is uncompiled. Web pages were read through a summarising fetch tool, which paraphrases and would not return the licence text whole; every quotation below is a short phrase the tool or a search result returned verbatim, and each should be checked against the page before it is relied on. The two genlib copies are third-party-hosted and older than the operator's Max; what they show is what *those versions* do. This is not legal advice.

---

## 1. The short answer

- **gen~ exports plain C++ that needs no Max to run.** Sending `exportcode` to a gen~ object writes one `.cpp`/`.h` pair plus a `gen_dsp/` support folder (genlib). In the complete export read, the whole host interface is nine functions (`create`, `perform`, `reset`, `setparameter`, …), and genlib's own dependencies are `malloc` and `<cmath>`. A command-line harness of about forty lines is enough.
- **Sample rate and initial state are explicit.** `create(sr, vs)` calls `reset`, which sets every `history` to its declared initial value (zero by default), every parameter to its default, and each phasor's phase to its start.
- **RNBO does the same with more machinery.** It exports `rnbo_source.cpp` plus an `rnbo/` engine folder; a host calls `prepareToProcess(sampleRate, blockSize)` then `process(...)`. A "Minimal Export" exists for bare-metal use. Web export is a single JSON file holding a WebAssembly build made by Cycling '74's cloud compiler, run through the `@rnbo/js` library.
- **The licence allows this use.** Generated code from both gen~ and RNBO is dual-licensed: Cycling '74's own licence or GPLv3. Under the first, everything except selling, sublicensing or commercially distributing software that contains the code is granted free, with the copyright notice kept in every copy. A test oracle in a public repository is inside that grant. Cycling '74 keeps copyright in the generated text; the patch stays the operator's.
- **Bit-identity with gen~ is a narrow target.** gen~ computes in 64-bit floats, and an export can be built as float64 or float32. But in the genlib copies read, `phasor` multiplies by a precomputed `1/samplerate` and **returns its value after incrementing**, so its first output is `freq/sr`, not 0; `cycle` is a 16384-point cosine table with linear interpolation and a 32-bit integer phase, and it outputs **before** incrementing; `wrap` uses its own truncation formula. The documentation states none of this. Each is a place where a Lean definition written from the book would differ, either by one frame or in the last bits.
- **So the first comparison should be about gen~ itself, not about beatcode:** five probe patches that settle the first-frame and rounding questions on the operator's Max version, before any unit's fidelity record cites gen~.

## 2. gen~ code export

### 2.1 How it is invoked

| Fact | Source |
|---|---|
| `exportcode` is a message to the gen~ object; the reference describes it as "Export a gen patcher as C++ code." | [gen~ reference](https://docs.cycling74.com/max8/refpages/gen~) (summariser) |
| Attributes: `exportfolder` (where the files go), `exportname` (the file and namespace name), `exportnotifier`, `autoexport` (re-export on each edit once a manual export has been done), `exportscript` and `exportscriptargs` (a post-export script). | same page |
| The gen~ reference has no attribute for numeric precision. | same page |
| The Gen Overview page does not describe export. | [Gen Overview](https://docs.cycling74.com/max8/vignettes/gen_overview) (summariser) |
| Cycling '74's plug-in example: set the export name, send `exportcode`, and expect `<name>.cpp`, `<name>.h` and a `gen_dsp/` directory. It builds with CMake ≥ 3.18 and Xcode or Visual Studio. | [gen-plugin-export README](https://github.com/Cycling74/gen-plugin-export) (summariser) |

A codebox is one operator inside a gen patcher, so a codebox patch exports the same way as any gen~ patch.

### 2.2 What it produces

From the complete public export (2012-era):

| File | Role | Cite |
|---|---|---|
| `gen_exported.h` | Declares the nine host functions in namespace `gen_exported`: `num_inputs`, `num_outputs`, `num_params`, `perform(CommonState*, t_sample **ins, long numins, t_sample **outs, long numouts, long n)`, `reset`, `setparameter`, `getparameter`, `create(t_param sr, long vs)`, `destroy`. | `dpf/gen_exported.h` (whole file) |
| `gen_exported.cpp` | A `State` struct with one member per stateful operator (`Phasor m_phasor_10`, `t_sample m_history_1`, …), a `reset(sr, vs)` method, and a `perform` method holding the per-sample loop. | `dpf/gen_exported.cpp:31-90`, `:92-196` |
| `gen_dsp/genlib_ops.h` | Every operator as inline C++: `wrap`, `fold`, `safemod`, `Phasor`, `Delta`, `Change`, `SineCycle`, `Noise`, … | `oopsy/genlib_ops.h` |
| `gen_dsp/genlib.h`, `genlib_common.h` | `t_sample`, `t_param`, `CommonState`, `ParamInfo`. | `oopsy/genlib.h:32-48`; `dpf/genlib_common.h:27-75` |
| `gen_dsp/genlib.cpp`, `genlib_exportfunctions.h` | The runtime the generated code calls: memory (`sysmem_newptr` → `malloc`), `genlib_report_error` → `fprintf`, `systime_ticks`. | `dpf/genlib.cpp:28-140`; `dpf/genlib_exportfunctions.h:25-37` |

The name `gen_exported` is the default; `exportname` changes both the file names and the namespace (the Cycling '74 example sets it to `C74_GENPLUGIN`, [README](https://github.com/Cycling74/gen-plugin-export)). The file list of a current export was not seen and is the first thing the recipe records (§7, step 2).

### 2.3 Running outside Max

Nothing in the export read refers to Max's API. `genlib.cpp` includes only the C library and `<cmath>` (`dpf/genlib.cpp:21-27`), and the public copy is built as part of a Linux package ([Debian's `dpf-plugins` source](https://sources.debian.org/src/dpf-plugins/1.7%2Bds-3/plugins/common/gen_dsp/genlib.cpp)). Third parties build gen~ exports for Pure Data, CLAP, LV2 and embedded boards ([gen-dsp on PyPI](https://pypi.org/project/gen-dsp/0.1.13/)), which is evidence that a standalone build is routine. The same PyPI page reports one portability defect: Max 9 exports use `exp2f`, which fails to compile on macOS until replaced by `exp2`. The recipe allows for it.

### 2.4 Sample rate, block size, initial state

| What | How it is set | Cite |
|---|---|---|
| Sample rate | `create(sr, vs)` constructs the state and calls `reset(sr, vs)`, which stores `samplerate`. | `dpf/gen_exported.cpp:276-278`, `:61-64` |
| `history` | `reset` assigns each history member its initial value; here all four are `0`. The documentation says the operator's second argument gives the "initial value of stored history (defaults to zero)". | `dpf/gen_exported.cpp:65-68`; [gen~ Operators](https://docs.cycling74.com/max8/vignettes/gen~_operators) |
| `history` timing | Read at the top of the sample loop, written at the bottom, after the outputs are computed: a one-frame delay. | `dpf/gen_exported.cpp:126` (read), `:185-188` (write) |
| Phasor phase | `m_phasor_10.reset(0)` in `reset`. The operator has a write-only `phase` attribute, default 0, described as "Specify the initial phase". | `dpf/gen_exported.cpp:75`; [phasor reference](https://docs.cycling74.com/api/latest/max8/refpages/gen_dsp_phasor) |
| Parameters | `reset` assigns defaults; `setparameter(state, index, value, 0)` changes one, clamped to its declared range. | `dpf/gen_exported.cpp:70-73`, `:198-199` |
| Block size | `perform(..., n)` processes `n` frames. Arithmetic that depends only on parameters is hoisted **above** the sample loop and so is evaluated once per `perform` call. | `dpf/gen_exported.cpp:105-109` |
| `noise` | The later genlib seeds each `Noise` from a clock tick unless a seed is given; in the older runtime `systime_ticks` returns 0. | `oopsy/genlib_ops.h:861-873`; `dpf/genlib.cpp:134-137` |

Two consequences for a fidelity record (`doctrine/fidelity.md`, Fidelity record I5):

- The block size is part of the configuration. A parameter change takes effect at the next `perform` call, so "control schedule" means *which call*, and a comparison that changes parameters must fix the block size (1 gives per-frame control).
- A patch containing `noise` is not reproducible unless it is seeded, and its generator is genlib's, not beatcode's. Keep `noise` out of compared patches.

## 3. RNBO

### 3.1 C++ source export

| Fact | Source |
|---|---|
| The export has two parts: the generated patcher, which "will have the name rnbo_source.cpp by default", and an `rnbo/` folder with the static engine and no third-party dependencies. | [How to Include RNBO in Your C++ Project](https://rnbo.cycling74.com/learn/how-to-include-rnbo-in-your-c-project) (summariser) |
| Compile `rnbo_source.cpp`, `rnbo/RNBO.cpp` and your own `main.cpp`, with `rnbo` and `rnbo/common` on the include path, as C++11 or later. | same page |
| A host constructs `RNBO::CoreObject`, calls `prepareToProcess(44100, 64)`, then `process(inputs, numInputs, outputs, numOutputs, frames)` once per block. The page's example prints output samples from a command-line program, which is the harness shape wanted here. | same page |
| `prepareToProcess(sampleRate, maxBlockSize, force)` exists to "Set the sample rate and vector size before doing any processing." | [ProcessInterface](https://rnbo.cycling74.com/cpp/ref/classes/process_interface) |
| `CoreObject` holds all the state and is the main entry point for exported code in another project. | [CoreObject](https://rnbo.cycling74.com/cpp/ref/classes/core_object) |
| Community projects show the same layout with `description.json` and `presets.json` beside the source. | [toydrones/NameDSP](https://github.com/toydrones/NameDSP) (search result only) |

### 3.2 Minimal export

The C++ export dialog has a Minimal Export setting aimed at bare-metal targets, with Fixed Vector Size and Fixed Sample Rate options. It writes `rnbo_source.h` and a `common/` directory, cannot export presets, and is used as `RNBO::rnbomatic<> rnbo; rnbo.initialize(); rnbo.prepareToProcess(SAMPLERATE, VECTORSIZE, true);` followed by `process(...)`. Example project: [rnbo.example.baremetal](https://github.com/Cycling74/rnbo.example.baremetal). Source: [Minimal Export](https://rnbo.cycling74.com/learn/minimal-export) (summariser).

For a test harness the minimal export is the better fit: one header, no event queue, a fixed sample rate.

### 3.3 Web export

Web export sends the patch to Cycling '74's cloud compiler, which builds WebAssembly; the page says the export "generates a single .json file". The page's own code loads it with the `@rnbo/js` library (npm or CDN) and each device becomes an AudioWorklet node. Source: [The Web Export Target](https://rnbo.cycling74.com/learn/the-web-export-target) (summariser). Two things follow:

- The WASM is built off the operator's machine, so its compiler and flags are not under control, and the export needs network access to Cycling '74.
- It matches the Web Audio route of architecture §2.3, but as a *target*, not as a reference: its numeric width was not stated on the page read.

### 3.4 gen~ inside RNBO

RNBO hosts gen~ patches and exports them with the rest of the patcher ([RNBO and gen~](https://cycling74.com/articles/rnbo-and-gen~), search result only). Whether a gen~ operator inside RNBO runs genlib's code or RNBO's own implementation of the same operator was not established from the pages read, so a gen~ export and an RNBO export of the same codebox are two references, not one. Probe P5 in §7 compares them.

## 4. Licence terms

### 4.1 What the pages say

| Point | Finding | Source |
|---|---|---|
| Which licence | Generated code is, per the Gen FAQ, "dual licensed under the Cycling '74 License for Max-Generated Code for Export or GPLv3". The user picks per project. | [Gen Code Export Licensing FAQ](https://support.cycling74.com/hc/en-us/articles/360050779193-Gen-Code-Export-Licensing-FAQ) |
| Same for RNBO | RNBO-generated code carries the same dual licence. The RNBO FAQ adds that the "engine source code to support the generated code is licensed under the MIT License", and that cloud-compiled binaries fall under the Cycling '74 licence. | [RNBO Export Licensing FAQ](https://support.cycling74.com/hc/en-us/articles/10730637742483) |
| Who owns what | Cycling '74 is author and copyright owner of the generated text. The patch and the algorithm remain the user's. | both FAQs (summariser) |
| Free uses | Any use that is not the sale, sublicensing or commercial distribution of software containing the code is granted without charge; the licence names "educational, research, and prototyping purposes" and creative work. | [the licence](https://support.cycling74.com/hc/en-us/articles/10730031661587-Cycling-74-License-for-Max-Generated-Code-for-Export) (summariser) |
| Commercial distribution | Free for entities under $200k annual revenue or funding. Above that, contact `licensing@cycling74.com` first. "Commercial distribution" includes bundling free software with paid software, hardware or services. No proof of revenue is asked for. RNBO 1.x code carries no fee either way; later versions' terms are reserved. | the licence and both FAQs (summariser) |
| Condition | The copyright notice and the licence text stay in all copies or substantial portions. | the licence (summariser) |
| GPLv3 route | Suits code that must be combined with GPLv3 code (JUCE, the VST3 SDK) or kept open; it requires the source to be available. | both FAQs (summariser) |
| When these terms began | Max 8.5.3 and RNBO 1.1.0 introduced the dual licence and the automatic grant for non-sale commercial use. | [forum notice](https://cycling74.com/forums/updated-license-terms-for-max-generated-code-for-export) |
| Older terms | A 2016 header says the code is "licensed to Licensee only for non-commercial use". | `oopsy/genlib_ops.h:1-20` |
| Oldest terms | A 2012 header is the MIT permission notice ("Permission is hereby granted, free of charge"). | `dpf/gen_exported.h:1-17` |

The header an export carries depends on the Max version that wrote it. An export from Max 8.5.3 or later should carry the 2023 dual-licence text; recipe step 2 records the header actually written.

### 4.2 Applied to beatcode

| Use | Allowed? | Basis and condition |
|---|---|---|
| Building and running exported code as a test oracle, privately | Yes | A non-sale use. |
| Committing exported C++ and genlib to a public repository | Yes | Copying and publishing are within the free grant so long as nothing is sold; keep the header in each file. The files stay Cycling '74's copyright and under their licence (or GPLv3), whatever licence the repository itself has. `beatcode-lean` has no `LICENSE` file today (checked by listing its root), so there is nothing to conflict with yet, but a later permissive licence could not cover these files. |
| Committing only the patch (`.gendsp`, codebox text), the harness and the output CSVs | Yes, and cleaner | The patch is the operator's work (both FAQs). The harness is new code. A CSV of numbers is the output of running the code, not a copy of it; the licence pages read say nothing about outputs, so this row is this spike's reading, not a quoted term. |
| Selling something that contains the exported code | Free under $200k; otherwise ask first | The licence. |
| Using RNBO's engine (`rnbo/`) in the harness | Yes | MIT, per the RNBO FAQ. |

### 4.3 What the operator needs

| Need | Finding | Source |
|---|---|---|
| For gen~ export | A Max in which gen~ patchers can be edited and `exportcode` sent. None of the pages read states which Max licence states permit export; step 1 of the recipe finds out by doing it. | absence in the pages listed above |
| For RNBO | RNBO ships inside Max 8.5 and later. With an authorised Max and no RNBO licence it runs in a demo mode that can "even export to a variety of targets" but cannot save the RNBO patcher. | [Is there a RNBO demo?](https://support.cycling74.com/hc/en-us/articles/10208417899411-Is-there-a-RNBO-demo); [RNBO Authorization](https://support.cycling74.com/hc/en-us/articles/10500185155603-RNBO-Authorization) |
| To keep RNBO patches | An RNBO add-on licence; the shop says "RNBO requires a Max 8 or Max 9 license", and the add-on's type (permanent or subscription) must match the Max licence's. | [RNBO shop](https://cycling74.com/shop/rnbo); RNBO Authorization |

So the gen~ route needs only the Max the operator has. The RNBO route can be tried in demo mode at no cost, with the patch rebuilt each session or kept as a gen~ file loaded into `rnbo~`.

## 5. Numbers: where gen~ would differ from a Lean or Rust reference

### 5.1 Float width

| Context | Width | Source |
|---|---|---|
| gen~ in Max | The overview says that at patcher level "everything is a 64-bit floating point number". | [Gen Overview](https://docs.cycling74.com/max8/vignettes/gen_overview) |
| gen~ export | `t_sample` is `double` unless `GENLIB_USE_FLOAT32` is defined; that genlib defines it automatically on ARM (`__arm__`). | `oopsy/genlib.h:32-48` |
| A modified export | The DPF copy has `typedef float t_sample` outright. | `dpf/genlib_common.h:30` |
| RNBO | `double` by default; the define `RNBO_USE_FLOAT32` will "Force the use of 32-bit floats instead of 64-bit double values." | [Minimal Export](https://rnbo.cycling74.com/learn/minimal-export) |
| Max `buffer~` | 32-bit float storage, per genlib's interface comments (`// opaque interface to float32 buffer`), against float64 for gen's own `data`. | `dpf/genlib_common.h:81`, `:94` |

The harness must print `sizeof(t_sample)` and the build must not define the float32 switch. Whether Apple Silicon's 64-bit compiler defines `__arm__` (it normally defines `__aarch64__` instead) is checked by that same print, not assumed. Capturing gen~'s output *inside* Max through `buffer~` would round to float32, so the exported build is the only route to float64 values.

### 5.2 Operators, as documented and as coded

| Operator | Documentation | Code in the genlib copies read | Risk for a comparison |
|---|---|---|---|
| `history` | A single-sample delay with an optional initial value, default zero ([gen~ Operators](https://docs.cycling74.com/max8/vignettes/gen~_operators)). | A plain member: read before, written after (`dpf/gen_exported.cpp:126`, `:185-188`). | None; matches the book's model. |
| `phasor` | A non-bandlimited sawtooth usable as a timing signal; inlets `freq` and `reset`; write-only `phase` attribute, default 0; a non-zero `reset` returns the phase to its initial value ([phasor reference](https://docs.cycling74.com/api/latest/max8/refpages/gen_dsp_phasor)). Nothing about the first frame. | `pincr = freq * invsamplerate; phase = wrap(phase + pincr, 0., 1.); return phase;` in both copies (`dpf/genlib_ops.h:693-703`, `oopsy/genlib_ops.h:918-928`), with `invsamplerate` being `samples_to_seconds = 1 / samplerate` (`dpf/gen_exported.cpp:74`, `:125`). | Two. (a) **Value after increment:** frame 0 is `freq/sr`, not 0, and a wrap is first seen one frame earlier than in a ramp that outputs then increments. (b) **Increment is `freq × (1/sr)`**, which can differ from `freq / sr` in the last bit. |
| `wrap` | Low and high come from arguments or inlets, and "The default range is 0..1." Nothing on negative inputs or equal bounds ([Gen Common Operators](https://docs.cycling74.com/max8/vignettes/gen_common_operators)). | Returns `lo` if the bounds are equal; swaps reversed bounds; returns `v` unchanged if already in `[lo, hi)`; returns `lo` if the range is ≤ 1e-9; otherwise `v − range × (long((v−lo)/range) − (v < lo))` (`oopsy/genlib_ops.h:214-228`). | The result for out-of-range `v` is one subtraction of a product, not `v − floor(…)·range` computed some other way and not `fmod`; last-bit differences are possible, and the tiny-range and `long`-overflow cases are special. This is the floor question of spike 1 seen from gen~'s side. |
| `cycle` | An interpolating oscillator reading one cycle of a sine wave; frequency-driven unless `@index phase` ([gen~ Operators](https://docs.cycling74.com/max8/vignettes/gen~_operators)). | A 16384-entry table of `cos(i·2π/16384)` (`oopsy/genlib_ops.h:1574-1582`), read with linear interpolation from a `uint32_t` phase whose increment is `uint32_t(f × 2³²/sr)`; the value is taken **before** `phasei += pincr` (`:1597-1634`). | Four. It is a cosine, so frame 0 is 1. It is not `cos` of anything to float precision: linear interpolation of that table errs by up to about 1.8e-8 (h²/8 with h = 2π/16384; this spike's arithmetic). Frequency is truncated to a multiple of sr/2³² Hz. And it outputs before incrementing, the opposite of `phasor`. |
| `delta`, `change` | The difference (or its sign) between the current and previous input. | Previous value starts at 0 (`oopsy/genlib_ops.h:653-674`). | On frame 0 `delta` returns the input itself. A wrap detector built from `delta` sees a spurious edge at frame 0 if the ramp starts non-zero, which with a post-increment `phasor` it does. |
| `%` (mod) | "remainder of first input / second input", no rule for negatives. | `safemod`: takes the modulus's absolute value, and for large ratios computes `d = f/m; d −= (long)d; f = d·m` (`oopsy/genlib_ops.h:112-125`). | Not `fmod`; differs in the last bits and at a zero modulus. |
| `cos`, `sin`, `pow`, `exp`, `mtof` | — | Calls into the platform `<cmath>` (`dpf/gen_exported.cpp:134`). `mtof` is `tuning * exp(.057762265 * (in - 69.0))` (`oopsy/genlib_ops.h:632-634`), with ln 2 / 12 cut to nine digits. | Platform-dependent last bits, and for `mtof` a constant that is not the exact twelfth-root ratio. The Lean float model has no transcendentals (architecture §4.2), so only a numerical relation (K3) is meaningful. |
| denormals | — | `fixdenorm` flushes denormal values to zero in the multiply accumulator and elsewhere (`oopsy/genlib_ops.h:66-89`, `:963`). | A slowly decaying feedback path can differ from an IEEE-exact reference once it reaches the denormal range. |

### 5.3 The first-frame question

In both genlib copies read, `phasor` with initial phase 0 emits `freq/sr` on its first frame, because it adds the increment and then returns. The reference page is silent on the point, the `phase` attribute only sets the stored starting value, and the two copies are old. Whether the operator's Max behaves the same, and whether the in-Max compiled patch agrees with the export, is settled only by running probe P1 (§7). Until then no fidelity record should state gen~'s first-frame value as fact.

This matters to architecture D5 (the ramp-swing bridging theorem) and to discretization (§3.2): "the frame at which a ramp wraps" shifts by one between a pre-increment and a post-increment ramp. Under `doctrine/fidelity.md`, Fidelity relation I2, an event-timing agreement needs its own stated rule; a tolerance on values does not give it.

### 5.4 Compiler effects on the reference itself

A K4 (bit-identical) comparison also depends on how the export is compiled. Clang has enabled floating-point contraction by default since version 14, which lets `a*b + c` become a fused multiply-add where the target has one ([LLVM Discourse](https://discourse.llvm.org/t/fp-contraction-fma-on-by-default/64975)); the operator's Mac, if Apple Silicon, is such a target (64-bit ARM has the `fmadd` instruction shown in that discussion's examples). `phase + freq*invsamplerate` is exactly that shape. The harness is therefore built with `-ffp-contract=off` and without `-ffast-math`, and the compiler version and flags go in the record. The JIT inside Max makes its own choices, which is why P1 also compares in-Max output with the export.

## 6. What a fidelity record against gen~ must contain

Read against `doctrine/fidelity.md`, Fidelity record I1–I5:

| Field | For a gen~ comparison |
|---|---|
| Reference identity (I1) | Max version and build; the `.gendsp` or codebox text and its sha256; export name; the licence header's year; sha256 of each exported file, genlib included. |
| Relation (I2) | Stated per observation: K4 for patches using only `+ − × ÷`, comparisons and `history`; K2 for wrap frames and trigger frames, with the frame rule stated; K3 with a bound for anything through `cycle`, `mtof` or libm. |
| Inputs (I2, I5) | Sample rate, frame count, block size, parameter values and the call index at which each changes; input signals if any. |
| Build (I5) | Compiler and version, flags (`-O1 -ffp-contract=off`, no fast-math), `sizeof(t_sample)`, architecture. |
| Departures (I3) | Each known difference from §5.2 that the unit chooses not to follow, with its reason; for example "outputs before incrementing, unlike genlib's `phasor`". |
| Limits (I4) | Cases run are cases run. Agreement is level 3 at most (Fidelity I6; architecture §4.1). |

## 7. The recipe

Roles follow the plan: the run is the operator's, the reading and the code outside Max are the agent's.

### 7.1 Probe patches

Five codebox patches, each one output, no inputs, written by the agent as text and pasted by the operator.

| Probe | Codebox body | Settles |
|---|---|---|
| P1 | `out1 = phasor(1000);` | First-frame value; increment rounding; in-Max against export. |
| P2 | `History h(0); x = wrap(h + 1000/samplerate, 0, 1); h = x; out1 = x;` and a second variant with `out1 = h;` | A hand-built ramp both ways round, as the book builds it; `wrap`'s bits. |
| P3 | `Param v(0); out1 = wrap(v, 0, 1);` driven over a list of values including negatives, exact integers, 1e-10-wide ranges | `wrap` semantics at the edges. |
| P4 | `out1 = cycle(1000);` | Cosine start, table error, frequency truncation. |
| P5 | P1 and P2 again inside `rnbo~` | Whether RNBO's operators match gen~'s. |

### 7.2 Steps

| # | Who | Step | Output |
|---|---|---|---|
| 1 | Operator | In Max on the Mac: new patcher, a `gen~` object, a codebox inside it holding the probe text. Set `@exportname` to the probe's name (`p1_phasor`) and `@exportfolder` to an empty folder outside any repository. Send `exportcode`. Note the Max version and whether the export succeeded with the licence in use. | A folder per probe. |
| 2 | Operator | `ls -R` the export folder and `shasum -a 256` every file; copy the first 25 lines of the generated `.cpp` (the licence header). Hand the folder to the agent. | File list, hashes, header: the reference identity. |
| 3 | Agent | Read the generated `.cpp` and the genlib it came with; confirm or correct §5.2 for this Max version (in particular `struct Phasor`, `wrap`, `SineCycle`, and the `t_sample` typedef). | A short note per operator. |
| 4 | Agent | Write the harness (§7.3) against that export's header; one harness serves every probe because the nine functions are the same. | `harness.cpp`, a build script. |
| 5 | Operator (or agent, if the session may compile) | Build on the Mac: `clang++ -std=c++17 -O1 -ffp-contract=off -I<export> -I<export>/gen_dsp harness.cpp <export>/<name>.cpp <export>/gen_dsp/genlib.cpp -o <name>`. If the compiler rejects `exp2f`, replace it with `exp2` in the export and record the edit. | One binary per probe. |
| 6 | Operator | Run `./p1_phasor 48000 96000 1 > p1_48000.csv`, and again at 44100; for P3 pass the parameter list. Block size 1 unless the test is about block size. | CSVs: `frame,out1,out1_bits`. |
| 7 | Agent | Produce the same CSV from the Lean reference (compiled, per spike 2) and from `bc` or a direct Rust implementation, same sample rate and frame count, printing the same 17-significant-digit decimal and the raw 64-bit pattern. | Reference CSVs. |
| 8 | Agent | Compare. K4: `cmp` on the bits column. K2: list the frames where `out1[n] < out1[n−1]` in each file and diff the lists. K3: the largest absolute difference and its frame. Report the first differing frame, never just "differs". | A comparison table. |
| 9 | Operator | Optional cross-check that the export equals what Max plays: in the same patcher, record `gen~`'s output into a `buffer~` for one second with audio at 48 kHz, write the buffer to a 32-bit float file, and hand it over. (`buffer~` holds float32, §5.1, so this capture can't carry float64.) | A float32 file. |
| 10 | Agent | Round the export's CSV to float32 and compare with step 9's file, allowing for the capture's unknown start frame by aligning on the first wrap. Agreement here is weaker than step 8 and is reported as such. | In-Max against export. |
| 11 | Agent | Write the result as a fidelity record in the matter that adopts the unit (§6), and the gen~ behaviour as observed, with the Max version, in an analysis. | The record. |
| 12 | Operator and agent | RNBO variant, only for P5: in `rnbo~`, a `gen~` holding the same codebox; export sidebar → C++ Source Code Export with Minimal Export, a fixed sample rate and vector size 1 where the dialog allows; agent writes the three-call harness of §3.2; same CSV, same comparison. | gen~ against RNBO. |

Steps 1, 2, 6, 9 and the Max side of 12 need the Mac and Max and are the operator's. Steps 3, 4, 7, 8, 10 and 11 are the agent's. Step 5 is whoever has the compiler next to the files.

### 7.3 Harness (uncompiled)

Written against the function signatures in `dpf/gen_exported.h`; not compiled in this session. The namespace is the export name.

```cpp
// usage: harness <sample_rate> <frames> <block> [param_index=value ...]
#include "p1_phasor.h"            // the exported header
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>
using namespace p1_phasor;        // = @exportname

int main(int argc, char **argv) {
  double sr   = argc > 1 ? atof(argv[1]) : 48000.0;
  long frames = argc > 2 ? atol(argv[2]) : 48000;
  long block  = argc > 3 ? atol(argv[3]) : 1;
  CommonState *st = (CommonState *)create(sr, block);   // create() calls reset()
  for (int i = 4; i < argc; i++) {
    long k; double v;
    if (sscanf(argv[i], "%ld=%lf", &k, &v) == 2) setparameter(st, k, v, 0);
  }
  int ni = num_inputs(), no = num_outputs();
  std::vector<std::vector<t_sample>> in(ni, std::vector<t_sample>(block, 0)),
                                     out(no, std::vector<t_sample>(block, 0));
  std::vector<t_sample *> ip(ni), op(no);
  for (int c = 0; c < ni; c++) ip[c] = in[c].data();
  for (int c = 0; c < no; c++) op[c] = out[c].data();
  fprintf(stderr, "sizeof(t_sample)=%zu sr=%.17g block=%ld\n", sizeof(t_sample), sr, block);
  printf("frame");
  for (int c = 0; c < no; c++) printf(",out%d,out%d_bits", c + 1, c + 1);
  printf("\n");
  for (long done = 0; done < frames; done += block) {
    long n = frames - done < block ? frames - done : block;
    perform(st, ip.data(), ni, op.data(), no, n);
    for (long i = 0; i < n; i++) {
      printf("%ld", done + i);
      for (int c = 0; c < no; c++) {
        double d = out[c][i]; unsigned long long b; memcpy(&b, &d, 8);
        printf(",%.17g,%016llx", d, b);
      }
      printf("\n");
    }
  }
  destroy(st);
}
```

The bits column is the comparison key; the decimal column is for reading. If `sizeof(t_sample)` prints 4 the build is float32 and the run is discarded.

## 8. Recommendations

1. **Use the gen~ export, not RNBO, as the fidelity reference.** It is the book's own system, it needs only the Max the operator has, its runtime is a few readable files, and its interface is nine functions. Keep RNBO as a target (architecture D9) and as probe P5.
2. **Run the five probes before any unit cites gen~.** They cost the operator one short session and settle the first-frame, increment and `wrap` questions for the installed Max version. Record the answers as an analysis under `md/analysis/` with the Max version in it.
3. **Do not ask for bit-identity with gen~ where its code makes that arbitrary.** K4 is reasonable for arithmetic-and-history patches built by hand (P2). For the built-in `phasor`, state the relation as K2 on wrap frames with the one-frame rule written down, or define the unit to match genlib's order and say so as a departure from the book's reading. For `cycle`, K3 with a bound no tighter than the table's error.
4. **Decide the phasor's output order as a named choice in the matter**, citing §5.3. Both orders are defensible; what the doctrine forbids is leaving it implicit (Fidelity I4).
5. **Keep exported C++ out of the repositories.** Commit the patch text, the harness, the hashes of the export, and the CSVs. This is allowed either way (§4.2), but it avoids carrying Cycling '74-copyright files under a second licence and keeps `units/` free of generated code. If an export must be committed, keep its header intact and put it in a directory whose README names the licence.
6. **Fix the build.** `-O1 -ffp-contract=off`, no fast-math, float64, block size 1, and all of it in the record. Treat a change of Max version as a new reference identity, as a toolchain upgrade is treated in architecture §4.2.
7. **Keep `noise` and libm functions out of bit-level comparisons.** Compare them, if at all, statistically or within a bound, and say which.
8. **Amend the wording in architecture D9's table when it is next edited:** "generated code under Cycling '74's licence" is more exactly "dual-licensed, Cycling '74's licence or GPLv3; the RNBO engine is MIT".
