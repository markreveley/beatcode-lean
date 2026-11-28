// Spike 5 (b): swing shaper on a pair ramp, with trigger detection.
declare name "swing";

SR = min(192000.0, max(1.0, fconstant(int fSamplingFreq, <math.h>)));
frac(x) = x - floor(x);

bpm = nentry("bpm", 120, 20, 400, 0.001);
sub = nentry("sub_beats", 0.25, 0.03125, 4, 0.03125);   // one step, in beats (1/16 note = 0.25)
s   = nentry("swing", 0.5, 0.5, 0.8, 0.0001);           // fraction of the pair where step 2 starts

// history with a stated initial value v: v at frame 0, x(n-1) after.
// 1' is 0 at frame 0 and 1 afterwards. select2(c, a, b) gives a when c = 0.
hist(v, x) = select2(1', v, x');

// gen~-style phasor: starts at 0.
phasor0(f) = (+(f / SR) : frac) ~ _ : mem;

pairfreq = bpm / 60.0 / (2.0 * sub);      // pairs per second
pair     = phasor0(pairfreq);             // ramp over a pair of steps

// unit shaper: [0, s) -> [0, 0.5), [s, 1) -> [0.5, 1)
warp(p) = select2(p < s, 0.5 + 0.5 * (p - s) / (1.0 - s), 0.5 * p / s);

shaped = warp(pair);
step   = frac(2.0 * shaped);              // subdivision: 2 sub-ramps per pair
trig   = step < hist(1.0, step);          // wrap = drop from the previous frame; frame 0 counts

process = pair, shaped, step, float(trig);
