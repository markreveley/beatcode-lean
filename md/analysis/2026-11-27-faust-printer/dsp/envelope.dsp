// Spike 5 (c): triggered attack envelope, linear and exponential.
declare name "envelope";

SR = min(192000.0, max(1.0, fconstant(int fSamplingFreq, <math.h>)));

A = nentry("attack_s", 0.01, 0.0001, 10, 0.0001);   // attack time, seconds
k = 5.0;                                            // curvature of the exponential shape

inc = 1.0 / (A * SR);

// input: trigger (non-zero on the frame an attack starts)
envelope(x) = lin, expshape, onepole
with {
    t       = x > 0.0;
    started = (max(t)) ~ _;                                   // 0 until the first trigger, then 1
    // ramp restarted by the trigger: 0 on the trigger frame, +inc per frame, held at 1
    p       = (\(prev).(select2(t, min(1.0, prev + inc), 0.0))) ~ _;
    lin      = p * started;
    expshape = (1.0 - exp(0.0 - k * p)) / (1.0 - exp(0.0 - k)) * started;
    // recursive exponential approach to 1, time constant A/k
    c        = 1.0 - exp(0.0 - k * inc);
    onepole  = (\(prev).(select2(t, prev + (1.0 - prev) * c, 0.0))) ~ _ : *(started);
};

process = envelope;
