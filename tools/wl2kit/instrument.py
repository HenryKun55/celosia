#!/usr/bin/env python3
"""instrument.py <a snapshot's sotc_replay.cpp> (round WL2): the watch's two calls: the horse named each Agro step, the wrapping at the first of them."""
import sys

p = sys.argv[1]
s = open(p).read()
a = '''        void rideStep(const Guest &g)
        {
'''
assert s.count(a) == 1
s = s.replace(a, a + '''            static bool watching = false;
            if (!watching && g.runtime && g_horse && ps2_diag::env("SOTC_WL2_WATCH"))
            {
                watching = true;
                wl2::install(*g.runtime);
            }
            wl2::setHorse(g_horse);
''')
i = s.index('namespace sotc_replay')
s = s[:i] + 'namespace wl2\n{\n    void install(PS2Runtime &runtime);\n    void setHorse(uint32_t object);\n}\n' + s[i:]
open(p, 'w').write(s)
