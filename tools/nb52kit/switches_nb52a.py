#!/usr/bin/env python3
"""switches_nb52a.py (round NB52 fork A): docs/switches.json's notes for the switches sotc_replay.cpp no longer reads (the input
recorder / replay on named records; tools/nb52_replay_check.py). SOTC_LD1_FORCE / _GOTO(_FROM / _RIDE) / _FOOT / _UNFREEZE had no
entry (round LD1's ride-freeze hunt); SOTC_LD1_CDDELAY (disc.cpp) stays."""
import json
import os
p = os.path.join(os.path.dirname(os.path.abspath(__file__)), '../../docs/switches.json')
d = json.load(open(p))
H = 'deleted in round NB52 (fork A): '
notes = {
    'SOTC_RIDE_LOG': H + "round CO1's [mt] mount-try lines (=1) and round LD1's [ld1] stage-manager / variation lines (=2) gone with the "
                     "LD1 ride-freeze aids (SOTC_LD1_FORCE / GOTO / FOOT / UNFREEZE); the [ride] lines of SOTC_RIDE_FLAG stay",
    'SOTC_RIDE_PROBE': H + "round B4's [rideprobe] hooks on the ride-off / mount calls gone",
}
n = 0
for k, v in notes.items():
    if k not in d:
        raise SystemExit('missing ' + k)
    if 'nb52a' in d[k]:
        continue
    e = {'nb52a': v}
    e.update(d[k])
    d[k] = e
    n += 1
open(p, 'w').write(json.dumps(d, indent=1, ensure_ascii=False) + '\n')
print('noted', n)
