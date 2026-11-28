// Direct implementations, written from the definitions (architecture §2.2),
// not from Faust's output. Two forms of each:
//   *_def : arithmetic in the order the definition (and the .dsp text) states it
//   *_nf  : the same function with the arithmetic in the order Faust 2.70.3
//           emitted it (reciprocals hoisted, sums re-associated, constants folded)
// Instantiated for f32 and f64 by the macro.

macro_rules! direct_impl {
    ($m:ident, $F:ty) => {
        pub mod $m {
            pub type F = $F;
            fn frac(x: F) -> F { x - x.floor() }

            // ---------- phasor: returns (after-update, history) ----------
            pub fn phasor_def(freq: F, sr: F, n: usize) -> [Vec<F>; 2] {
                let inc = freq / sr;
                let mut h: F = 0.0; // history, initial value 0
                let (mut a, mut b) = (Vec::with_capacity(n), Vec::with_capacity(n));
                for _ in 0..n {
                    let next = frac(h + inc);
                    a.push(next);
                    b.push(h);
                    h = next;
                }
                [a, b]
            }
            pub fn phasor_nf(freq: F, sr: F, n: usize) -> [Vec<F>; 2] {
                let inc = (1.0 / sr) * freq;
                let mut h: F = 0.0;
                let (mut a, mut b) = (Vec::with_capacity(n), Vec::with_capacity(n));
                for _ in 0..n {
                    let next = inc + (h - (inc + h).floor());
                    a.push(next);
                    b.push(h);
                    h = next;
                }
                [a, b]
            }

            // ---------- swing: returns (pair, shaped, step, trig) ----------
            pub fn swing_def(bpm: F, sub: F, s: F, sr: F, n: usize) -> [Vec<F>; 4] {
                let pairfreq = bpm / 60.0 / (2.0 * sub);
                let inc = pairfreq / sr;
                let mut h: F = 0.0;      // pair phasor history, initial 0
                let mut prev: F = 1.0;   // history of step, initial 1
                let mut o: [Vec<F>; 4] = Default::default();
                for _ in 0..n {
                    let p = h;
                    let shaped = if p < s { 0.5 * p / s } else { 0.5 + 0.5 * (p - s) / (1.0 - s) };
                    let step = frac(2.0 * shaped);
                    let trig = if step < prev { 1.0 } else { 0.0 };
                    o[0].push(p); o[1].push(shaped); o[2].push(step); o[3].push(trig);
                    prev = step;
                    h = frac(h + inc);
                }
                o
            }
            pub fn swing_nf(bpm: F, sub: F, s: F, sr: F, n: usize) -> [Vec<F>; 4] {
                let c0: F = (0.5 / 60.0) / sr;      // Faust folds 0.5/60 to a literal
                let inc = c0 * (bpm / sub);
                let r2 = 1.0 / (1.0 - s);
                let r3 = 0.5 / s;
                let mut h: F = 0.0;
                let mut prev: F = 1.0;
                let mut o: [Vec<F>; 4] = Default::default();
                for _ in 0..n {
                    let p = h;
                    let shaped = if p < s { r3 * p } else { 0.5 * (r2 * (p - s) + 1.0) };
                    let t = 2.0 * shaped;
                    let step = t - t.floor();
                    let trig = if step < prev { 1.0 } else { 0.0 };
                    o[0].push(p); o[1].push(shaped); o[2].push(step); o[3].push(trig);
                    prev = step;
                    h = inc + (h - (inc + h).floor());
                }
                o
            }

            // ---------- envelope: returns (linear, exp shape, one-pole) ----------
            pub const K: F = 5.0;
            pub fn envelope_def(a: F, sr: F, trig: &[F]) -> [Vec<F>; 3] {
                let inc = 1.0 / (a * sr);
                let c = 1.0 - (0.0 - K * inc).exp();
                let mut started = false;
                let mut p: F = 0.0;
                let mut y: F = 0.0;
                let mut o: [Vec<F>; 3] = Default::default();
                for &x in trig {
                    let t = x > 0.0;
                    started = started || t;
                    p = if t { 0.0 } else { (p + inc).min(1.0) };
                    y = if t { 0.0 } else { y + (1.0 - y) * c };
                    let g: F = if started { 1.0 } else { 0.0 };
                    o[0].push(p * g);
                    o[1].push((1.0 - (0.0 - K * p).exp()) / (1.0 - (0.0 - K).exp()) * g);
                    o[2].push(y * g);
                }
                o
            }
            pub fn envelope_nf(a: F, sr: F, trig: &[F]) -> [Vec<F>; 3] {
                let inc = (1.0 / sr) / a;
                let c = 1.0 - (-((5.0 / sr) / a)).exp();
                let norm: F = 1.0067836549063043; // Faust's folded 1/(1 - exp(-5)); f32 literal 1.0067836
                let mut started = false;
                let mut p: F = 0.0;
                let mut y: F = 0.0;
                let mut o: [Vec<F>; 3] = Default::default();
                for &x in trig {
                    let t = x > 0.0;
                    started = started || t;
                    p = if t { 0.0 } else { (inc + p).min(1.0) };
                    y = if t { 0.0 } else { y + c * (1.0 - y) };
                    let g: F = if started { 1.0 } else { 0.0 };
                    o[0].push(p * g);
                    o[1].push(norm * g * (1.0 - (-5.0 * p).exp()));
                    o[2].push(y * g);
                }
                o
            }
        }
    };
}
direct_impl!(d32, f32);
direct_impl!(d64, f64);
