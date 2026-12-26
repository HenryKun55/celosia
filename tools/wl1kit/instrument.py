#!/usr/bin/env python3
# instrument.py <build snapshot's src dir> (round WL1): the camera natives of a build snapshot with a WL1_SCOPE each (wl1_watch.h).
import os
import re
import shutil
import sys

here, ov = os.path.dirname(os.path.abspath(__file__)), os.path.join(sys.argv[1], 'game/overrides')
for f in ('wl1_watch.h', 'wl1_watch.cpp'):
    shutil.copy(os.path.join(here, f), ov)
n = 0
for k in (47, 48, 49, 50, 51):
    p = os.path.join(ov, 'nb_native_%d.cpp' % k)
    s = open(p).read()
    if 'wl1_watch.h' in s:
        continue
    s = s.replace('#include "nb_entry.h"\n', '#include "nb_entry.h"\n#include "wl1_watch.h"\n', 1)
    head, sep, tail = s.partition('#ifndef NB_UNITTEST // the function table')
    assert sep, p
    head, m = re.subn(r'(?m)^((?!namespace|struct|inline)[a-z][^\n;]*\)\n\{\n)', r'\1    WL1_SCOPE;\n', head)
    n += m
    if k == 50:
        a = '    g::f32_01467260 = x1;\n'
        assert head.count(a) == 1
        head = head.replace(a, '    x1 = ::wl1::dt(x1);\n' + a)
    open(p, 'w').write(head + sep + tail)
print('instrumented', n, 'functions')
