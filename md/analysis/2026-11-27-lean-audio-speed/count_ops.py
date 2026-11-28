# Counts, per generated C function, the runtime calls that indicate boxing,
# heap allocation or run-time literal construction. Usage: python3 -I count_ops.py Bench.c
import re, sys
s = open(sys.argv[1]).read()
keys = ['lean_box_float', 'lean_unbox_float', 'lean_alloc_ctor', 'l_Float_ofScientific',
        'lean_cstr_to_nat', 'lean_float_array_push', 'lean_float_array_fget', 'lean_float_array_get', 'lean_float_array_set', 'lean_nat_add']
starts = [(m.start(), m.group(1)) for m in re.finditer(r'^(?:LEAN_EXPORT |static )[^\n;(]*? \**([A-Za-z0-9_]+)\([^)]*\)\{\n', s, re.M)]
for (a, name), (b, _) in zip(starts, starts[1:] + [(len(s), '')]):
    body = s[a:b]
    if 'boxed' in name or name.startswith('_init_') or 'main' in name or 'timeIt' in name or 'mkTable' in name or 'median' in name or 'sameBits' in name:
        continue
    c = {k: body.count(k) for k in keys if body.count(k)}
    if c:
        print(name.replace('lp_audiospeed_', '').replace('__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00', 'forLoop@'), c)
