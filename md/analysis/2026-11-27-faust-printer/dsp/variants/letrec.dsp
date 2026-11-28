// What does letrec's 'x = e mean?  Two mutually recursive histories.
// out0: counter.  out1: a second history that reads the first.
process = x, y
letrec {
    'x = x + 1;
    'y = x * 10;
};
