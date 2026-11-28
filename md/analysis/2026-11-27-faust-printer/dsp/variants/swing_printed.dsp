// The swing patch written the way a mechanical printer would emit it from a
// Signal IR graph: one function from (history outputs, inputs) to
// (history inputs, outputs), one definition per node, closed by a single ~.
//   - every history is one fed-back wire; Faust's implicit one-sample delay IS the history
//   - a history whose initial value is not 0 is read through select2 on a
//     "started" history (0 at frame 0, 1 afterwards), which is exact
declare name "swing";
SR = min(192000.0, max(1.0, fconstant(int fSamplingFreq, <math.h>)));

bpm = nentry("bpm", 120, 20, 400, 0.001);
sub = nentry("sub_beats", 0.25, 0.03125, 4, 0.03125);
s   = nentry("swing", 0.5, 0.5, 0.8, 0.0001);

//    history outputs (previous frame)      history inputs (this frame)   patch outputs
patch(h_started, h_pair, h_step)          = 1, n_next, n_step,            n_pair, n_shaped, n_step, float(n_trig)
with {
    n_inc    = bpm / 60.0 / (2.0 * sub) / SR;
    n_pair   = h_pair;                                   // history, initial 0
    n_sum    = n_pair + n_inc;
    n_next   = n_sum - floor(n_sum);
    n_lo     = 0.5 * n_pair / s;
    n_hi     = 0.5 + 0.5 * (n_pair - s) / (1.0 - s);
    n_shaped = select2(n_pair < s, n_hi, n_lo);
    n_twice  = 2.0 * n_shaped;
    n_step   = n_twice - floor(n_twice);
    n_prev   = select2(h_started, 1.0, h_step);          // history, initial 1
    n_trig   = n_step < n_prev;
};

process = patch ~ (_, _, _) : !, !, !, _, _, _, _;
