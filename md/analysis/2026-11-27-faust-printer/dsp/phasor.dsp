// Spike 5 (a): phasor. Self-contained: no library import.
declare name "phasor";

// Same definition as platform.lib line 49 (pl.SR / ma.SR) in Faust 2.70.3.
SR = min(192000.0, max(1.0, fconstant(int fSamplingFreq, <math.h>)));
frac(x) = x - floor(x);          // maths.lib line 628

freq = nentry("freq", 440, 0, 20000, 0.001);
inc  = freq / SR;

// next(n) = frac(next(n-1) + inc(n)), next(-1) = 0.  First output is inc.
next = (+(inc) : frac) ~ _;

// Output 0: the textbook Faust phasor (the signal *after* the update).
// Output 1: the history itself (gen~ style: out = state, then state advances).
//           next : mem  is next(n-1), with 0 at frame 0.
process = next, (next : mem);
