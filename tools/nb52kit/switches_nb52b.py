#!/usr/bin/env python3
"""switches_nb52b.py (round NB52 fork B): docs/switches.json's notes for the switches sotc_overrides.cpp no longer reads (its dev
tools deleted: call tracing, the draw census, the model / mesh / sprite dumps, the boot heap log; the system hooks' skip list and
the chunked-copy forcing; the kill switches of round H1's frame-release hold and round 25's idle turn; tools/nb52_overrides_check.py)."""
import json
import os
p = os.path.join(os.path.dirname(os.path.abspath(__file__)), '../../docs/switches.json')
d = json.load(open(p))
H = 'deleted in round NB52 (fork B): '
notes = {
    'SOTC_TRACE_CALLS': H + 'the call tracer (tracedCall, installCallTracing) gone with tools/gameplay_fps.sh, its one user; sotc_worker.cpp no longer reads it either',
    'SOTC_TRACE_EVERY': H + 'went with SOTC_TRACE_CALLS',
    'SOTC_CENSUS': H + "the draw functions' census wrappers (kCensus, censusCall, installCensus) gone; docs/native_renderer_map.md keeps its old table",
    'SOTC_MODEL_DUMP': H + "the modelDisp / getCameraContext / meshDisp dump hooks gone with tools/model_view.py, the dump's one reader",
    'SOTC_DUMP_SPRITE_PACKETS': H + "spriteDrawSprite's packet dump hook gone",
    'SOTC_LOG_MALLOC': H + "the boot heap log gone; iosMallocAlign's wrapper (the boot's heap order) stays, the ...NoCheck / iosFree wrappers (log only) are not registered any more",
    'SOTC_SPR_COPY_CHUNKED': H + "copyViaSpr takes the chunks only when it must (an overlap from below, past the RAM's end)",
    'SOTC_SYSTEM_SKIP': H + 'every system hook is registered with SOTC_NATIVE (SOTC_NATIVE=0 still leaves them all to the game)',
    'SOTC_H1TURN': H + "round H1's frame-release hold is always on (it was already constant-on in a release build: ps2_diag::env)",
    'SOTC_IDLE_TURN': H + "round 25's idle turn (sotc_decomp::idleTurn) is always on (the =0 path gone)",
}
n = 0
for k, v in notes.items():
    if k not in d:
        raise SystemExit('missing ' + k)
    if 'nb52b' in d[k]:
        continue
    e = {'nb52b': v}
    e.update(d[k])
    d[k] = e
    n += 1
open(p, 'w').write(json.dumps(d, indent=1, ensure_ascii=False) + '\n')
print('noted', n)
