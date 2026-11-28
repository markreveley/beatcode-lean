#![allow(non_snake_case, non_camel_case_types, unused_parens, unused_mut, unused_variables, dead_code, non_upper_case_globals)]
// Spike 5 harness: drives the Faust-generated Rust (gen/*.rs, unmodified,
// pulled in with include!) and the direct implementations (direct.rs),
// and compares them frame by frame.

mod prelude;
mod direct;
use prelude::*;

mod g { use crate::prelude::*; include!("../../gen/phasor.rs"); include!("../../gen/swing.rs"); include!("../../gen/envelope.rs");
        include!("../../gen/phasor_f64.rs"); include!("../../gen/swing_f64.rs"); include!("../../gen/envelope_f64.rs"); include!("../../gen/swing_printed.rs"); }

const BLOCK: usize = 128; // render quantum; also shows state carries across compute() calls

fn run<D: FaustDsp>(sr: i32, params: &[(&str, D::T)], input: Option<&[D::T]>, n: usize) -> Vec<Vec<D::T>>
where D::T: Copy + Default {
    let mut dsp = D::new();
    dsp.init(sr);
    let mut ui = Params(vec![]);
    D::build_user_interface_static(&mut ui);
    for (name, v) in params {
        let idx = ui.0.iter().find(|(l, _)| l == name).unwrap_or_else(|| panic!("no param {name}")).1;
        dsp.set_param(ParamIndex(idx), *v);
    }
    let no = dsp.get_num_outputs() as usize;
    let mut out: Vec<Vec<D::T>> = vec![vec![D::T::default(); n]; no];
    let mut pos = 0;
    while pos < n {
        let c = BLOCK.min(n - pos);
        let ins: Vec<&[D::T]> = match input { Some(i) => vec![&i[pos..pos + c]], None => vec![] };
        let mut outs: Vec<&mut [D::T]> = out.iter_mut().map(|o| &mut o[pos..pos + c]).collect();
        dsp.compute(c as i32, &ins, &mut outs);
        pos += c;
    }
    out
}

macro_rules! cmp_fn { ($name:ident, $F:ty) => {
    /// max |a-b|, first differing frame, number of differing frames (bitwise comparison)
    fn $name(label: &str, a: &[$F], b: &[$F]) {
        let circ = label.starts_with("pair") || label.starts_with("step") || label.starts_with("out");
        let mut maxd = 0.0f64; let mut first: Option<usize> = None; let mut cnt = 0usize;
        for i in 0..a.len() {
            if a[i].to_bits() != b[i].to_bits() {
                cnt += 1; if first.is_none() { first = Some(i); }
                let mut d = (a[i] as f64 - b[i] as f64).abs(); if circ && d > 0.5 { d = 1.0 - d; } if d > maxd { maxd = d; }
            }
        }
        match first {
            None => println!("    {label:<34} identical ({} frames)", a.len()),
            Some(f) => println!("    {label:<34} max|diff|{}={maxd:.3e}  first differing frame={f}  differing frames={cnt}/{}", if circ {"(mod 1)"} else {""}, a.len()),
        }
    }
}}
cmp_fn!(cmp32, f32);
cmp_fn!(cmp64, f64);

fn onsets<T: Copy + PartialOrd + Default>(trig: &[T]) -> Vec<usize> {
    trig.iter().enumerate().filter(|(_, &t)| t > T::default()).map(|(i, _)| i).collect()
}

fn gcd(a: i128, b: i128) -> i128 { if b == 0 { a } else { gcd(b, a % b) } }
fn ceil_div(n: i128, d: i128) -> i128 { let g = gcd(n, d); let (n, d) = (n / g, d / g); (n + d - 1).div_euclid(d) }

/// beatcode SPEC §6.5 onsets for events on every step of the subdivision grid.
/// Returns (exact, f64): frame = first frame at or after the performed time.
/// exact: integer arithmetic. f64: the SPEC's own f64 expressions, left to right.
fn spec_onsets(bpm: i128, sub_num: i128, sub_den: i128, amount: i128, sr: i128, n: usize) -> (Vec<usize>, Vec<usize>, Vec<bool>, Vec<usize>) {
    let (mut ex, mut fl, mut integral, mut bc) = (vec![], vec![], vec![], vec![]);
    let spb = 60.0f64 / bpm as f64;
    let sub = sub_num as f64 / sub_den as f64;
    for i in 0i128.. {
        // exact: t = i*sub*60/bpm  (+ (amount/100 - 1/2) * 2*sub*60/bpm if i odd), in frames
        // t*sr = sub_num*60*sr * (100*i + odd*(2*amount-100)) / (sub_den*bpm*100)
        let odd = i % 2;
        let num = sub_num * 60 * sr * (100 * i + odd * (2 * amount - 100));
        let den = sub_den * bpm * 100;
        let e = ceil_div(num, den) as usize;
        // f64, as SPEC §6.2/§6.5 state it
        let grid = i as f64 * sub;
        let swing_s = if odd == 1 { let pair_s = 2.0 * sub * spb; (amount as f64 / 100.0 - 0.5) * pair_s } else { 0.0 };
        let performed = grid * spb + swing_s;
        let f = (performed * sr as f64).ceil() as usize;
        if e >= n { break; }
        ex.push(e); fl.push(f);
        integral.push(num % den == 0);
        // SPEC §9.1 placement: trunc(performed_s rounded to 6 decimals * SR)
        let rounded = (performed * 1e6).round() / 1e6;
        bc.push((rounded * sr as f64) as usize);
    }
    (ex, fl, integral, bc)
}

fn onset_report(label: &str, got: &[usize], want: &[usize]) {
    let m = got.len().min(want.len());
    let mut maxdev = 0i64; let mut firstdev: Option<usize> = None; let mut ndev = 0;
    for i in 0..m {
        let d = got[i] as i64 - want[i] as i64;
        if d != 0 { ndev += 1; if firstdev.is_none() { firstdev = Some(i); } if d.abs() > maxdev.abs() { maxdev = d; } }
    }
    let cnt = if got.len() == want.len() { format!("{} onsets", m) } else { format!("COUNT DIFFERS got {} want {}", got.len(), want.len()) };
    match firstdev {
        None => println!("    {label:<34} all on the expected frame ({cnt})"),
        Some(i) => println!("    {label:<34} {ndev}/{m} onsets off; first: onset #{i} got frame {} want {}; largest deviation {maxdev:+} frames ({cnt})", got[i], want[i]),
    }
}

fn dump(name: &str, chans: &[Vec<f32>]) {
    if let Ok(dir) = std::env::var("DUMP_DIR") {
        let mut bytes = vec![];
        for c in chans { for v in c { bytes.extend_from_slice(&v.to_le_bytes()); } }
        std::fs::write(format!("{dir}/{name}.f32"), bytes).unwrap();
    }
}

fn main() {
    // Reference dumps for the WebAssembly comparison (wasm/run.mjs): channel after channel, f32 LE.
    dump("phasor", &run::<g::phasor>(48000, &[("freq", 440.0)], None, 48000));
    dump("swing", &run::<g::swing>(48000, &[("bpm", 120.0), ("sub_beats", 0.25), ("swing", 0.58)], None, 48000));
    { let mut t = vec![0.0f32; 4410]; t[100] = 1.0; t[2000] = 1.0;
      dump("envelope", &run::<g::envelope>(44100, &[("attack_s", 0.01)], Some(&t), 4410)); }
    println!("== (a) phasor ==");
    for &(freq, sr, n) in &[(440.0f64, 48000i32, 48000usize), (0.5, 44100, 441000), (10000.0, 96000, 96000)] {
        println!("  freq={freq} Hz  SR={sr}  N={n}");
        let f = run::<g::phasor>(sr, &[("freq", freq as f32)], None, n);
        println!("   f32: first 3 frames: after-update {:?}  history {:?}", &f[0][..3], &f[1][..3]);
        let d = direct::d32::phasor_def(freq as f32, sr as f32, n);
        let nf = direct::d32::phasor_nf(freq as f32, sr as f32, n);
        cmp32("out0 faust vs direct(def)", &f[0], &d[0]); cmp32("out1 faust vs direct(def)", &f[1], &d[1]);
        cmp32("out0 faust vs direct(faust order)", &f[0], &nf[0]); cmp32("out1 faust vs direct(faust order)", &f[1], &nf[1]);
        cmp32("out1[n+1] vs out0[n] (one-frame)", &f[1][1..], &f[0][..n - 1]);
        let f = run::<g::phasor_f64>(sr, &[("freq", freq)], None, n);
        let d = direct::d64::phasor_def(freq, sr as f64, n);
        let nf = direct::d64::phasor_nf(freq, sr as f64, n);
        println!("   f64 (-double): first 3 frames: after-update {:?}  history {:?}", &f[0][..3], &f[1][..3]);
        cmp64("out0 faust vs direct(def)", &f[0], &d[0]); cmp64("out1 faust vs direct(def)", &f[1], &d[1]);
        cmp64("out0 faust vs direct(faust order)", &f[0], &nf[0]); cmp64("out1 faust vs direct(faust order)", &f[1], &nf[1]);
    }

    println!("\n== (b) swing shaper ==");
    // (bpm, sub as num/den beats, amount %, SR, seconds)
    for &(bpm, sn, sd, amount, sr, secs) in &[(120i128, 1i128, 4i128, 58i128, 48000i32, 60usize), (88, 1, 4, 58, 44100, 60), (140, 1, 2, 66, 48000, 60)] {
        let n = sr as usize * secs;
        let (sub, s) = (sn as f64 / sd as f64, amount as f64 / 100.0);
        println!("  bpm={bpm} sub={sn}/{sd} beat swing={amount}% SR={sr} N={n} ({secs} s); pair = {} frames", 2.0 * sub * 60.0 / bpm as f64 * sr as f64);
        let (ex, fl, integral, bc) = spec_onsets(bpm, sn, sd, amount, sr as i128, n);
        println!("    onsets whose exact time is a whole frame: {}/{}", integral.iter().filter(|&&b| b).count(), ex.len());
        onset_report("SPEC f64 ceil vs SPEC exact ceil", &fl, &ex);
        let hist = |got: &[usize], want: &[usize]| { let mut h = std::collections::BTreeMap::new(); for i in 0..got.len().min(want.len()) { *h.entry(got[i] as i64 - want[i] as i64).or_insert(0usize) += 1; } h };
        let split = |got: &[usize]| { let (mut a, mut b) = (0, 0); for i in 0..got.len().min(ex.len()) { if got[i] != ex[i] { if integral[i] { a += 1 } else { b += 1 } } } (a, b) };
        let names = ["pair", "shaped", "step", "trig"];
        println!("   f32:");
        let f = run::<g::swing>(sr, &[("bpm", bpm as f32), ("sub_beats", sub as f32), ("swing", s as f32)], None, n);
        let d = direct::d32::swing_def(bpm as f32, sub as f32, s as f32, sr as f32, n);
        let nf = direct::d32::swing_nf(bpm as f32, sub as f32, s as f32, sr as f32, n);
        for c in 0..4 { cmp32(&format!("{} faust vs direct(def)", names[c]), &f[c], &d[c]); }
        for c in 0..4 { cmp32(&format!("{} faust vs direct(faust order)", names[c]), &f[c], &nf[c]); }
        let pr = run::<g::swing_printed>(sr, &[("bpm", bpm as f32), ("sub_beats", sub as f32), ("swing", s as f32)], None, n);
        for c in 0..4 { cmp32(&format!("{} hand-written vs printer-form", names[c]), &f[c], &pr[c]); }
        println!("    first onsets (faust): {:?}", &onsets(&f[3])[..6]);
        onset_report("onsets faust vs SPEC exact", &onsets(&f[3]), &ex);
        onset_report("onsets direct(def) vs SPEC exact", &onsets(&d[3]), &ex);
        let n10 = ex.iter().filter(|&&e| e < sr as usize * 2).count();
        onset_report("  .. faust, first 2 s only", &onsets(&f[3])[..n10.min(onsets(&f[3]).len())], &ex[..n10]);
        println!("   f64 (-double):");
        let f = run::<g::swing_f64>(sr, &[("bpm", bpm as f64), ("sub_beats", sub), ("swing", s)], None, n);
        let d = direct::d64::swing_def(bpm as f64, sub, s, sr as f64, n);
        let nf = direct::d64::swing_nf(bpm as f64, sub, s, sr as f64, n);
        for c in 0..4 { cmp64(&format!("{} faust vs direct(def)", names[c]), &f[c], &d[c]); }
        for c in 0..4 { cmp64(&format!("{} faust vs direct(faust order)", names[c]), &f[c], &nf[c]); }
        println!("    first onsets (faust): {:?}", &onsets(&f[3])[..6]);
        onset_report("onsets faust vs SPEC exact", &onsets(&f[3]), &ex);
        onset_report("onsets direct(def) vs SPEC exact", &onsets(&d[3]), &ex);
        let (a, b) = split(&onsets(&f[3]));
        println!("    faust f64 deviations: {a} at whole-frame onsets, {b} at fractional-frame onsets");
        println!("    faust f64 trigger frame minus bc placement frame (SPEC §9.1: trunc(round6(t)*SR)): {:?}", hist(&onsets(&f[3]), &bc));
    }

    println!("\n== (c) triggered attack envelope ==");
    for &(a, sr, n, t0, t1) in &[(0.010f64, 44100i32, 4410usize, 100usize, 2000usize), (0.001, 48000, 4800, 0, 30), (0.25, 96000, 96000, 500, 60000)] {
        println!("  attack={a} s SR={sr} N={n}; triggers at frames {t0} and {t1}; attack = {} frames", a * sr as f64);
        let mut trig32 = vec![0.0f32; n]; trig32[t0] = 1.0; trig32[t1] = 1.0;
        let trig64: Vec<f64> = trig32.iter().map(|&x| x as f64).collect();
        let names = ["linear", "exp shape", "one-pole"];
        println!("   f32:");
        let f = run::<g::envelope>(sr, &[("attack_s", a as f32)], Some(&trig32), n);
        let d = direct::d32::envelope_def(a as f32, sr as f32, &trig32);
        let nf = direct::d32::envelope_nf(a as f32, sr as f32, &trig32);
        for c in 0..3 { cmp32(&format!("{} faust vs direct(def)", names[c]), &f[c], &d[c]); }
        for c in 0..3 { cmp32(&format!("{} faust vs direct(faust order)", names[c]), &f[c], &nf[c]); }
        let reach = f[0].iter().enumerate().skip(t1).find(|(_, &v)| v >= 1.0).map(|(i, _)| i - t1);
        println!("    linear: before first trigger {}, at trigger frame {}, at +1 {:e}; after 2nd trigger first frame at 1.0 is trigger+{:?}", if t0 > 0 { f[0][t0 - 1] } else { 0.0 }, f[0][t1], f[0][t1 + 1], reach);
        println!("   f64 (-double):");
        let f = run::<g::envelope_f64>(sr, &[("attack_s", a)], Some(&trig64), n);
        let d = direct::d64::envelope_def(a, sr as f64, &trig64);
        let nf = direct::d64::envelope_nf(a, sr as f64, &trig64);
        for c in 0..3 { cmp64(&format!("{} faust vs direct(def)", names[c]), &f[c], &d[c]); }
        for c in 0..3 { cmp64(&format!("{} faust vs direct(faust order)", names[c]), &f[c], &nf[c]); }
        let reach = f[0].iter().enumerate().skip(t1).find(|(_, &v)| v >= 1.0).map(|(i, _)| i - t1);
        println!("    linear: before first trigger {}, at trigger frame {}, at +1 {:e}; after 2nd trigger first frame at 1.0 is trigger+{:?}", if t0 > 0 { f[0][t0 - 1] } else { 0.0 }, f[0][t1], f[0][t1 + 1], reach);
    }
}
