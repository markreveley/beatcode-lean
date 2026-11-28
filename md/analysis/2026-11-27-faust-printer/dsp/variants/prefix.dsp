// history with a stated initial value, three ways. Input: any signal.
// out0: prefix primitive; out1: select2 on 1'; out2: plain mem (initial 0)
process = _ <: prefix(1.0, _), select2(1', 1.0, _'), mem;
