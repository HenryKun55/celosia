#!/usr/bin/env python3
"""addride8.py <kit dir> (round PERF5): route ride8 in the kit's run.sh and its tp_ride8.txt. ride7 teleports Wander and Agro back to
the plain every 900 frames, which resets the steering toward Agro (PERF4's ride7 mounted only after the 120 s cap); ride8 teleports
once at frame 2000 and steers from 2010, the same input script."""
import os
import sys

K = sys.argv[1]
open(os.path.join(K, 'tp_ride8.txt'), 'w').write('2000:182.26,0,333.6,0,6,0h120')
p = os.path.join(K, 'run.sh')
s = open(p).read()
anchor = 'SOTC_RIDE_STEER=2130);;\n'
line = ('  ride8) export IN="$(cat $D/in_ride7.txt)"; ROUTE=("SOTC_TELEPORT=$(cat $D/tp_ride8.txt)" SOTC_RIDE_STEER=2010);; '
        '# (PERF5: ride7 with one teleport: the steering is not reset every 900 frames)\n')
if 'ride8)' not in s:
    assert s.count(anchor) == 1
    s = s.replace(anchor, anchor + line)
    open(p, 'w').write(s)
print('ride8 in', p)
