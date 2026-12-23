#!/usr/bin/env python3
"""switches_nb52d.py (round NB52 fork D): docs/switches.json's notes for the switches sotc_native.cpp's model hook no longer reads
(modelDispHook with one body on disp_types.h's records: the round-31 path, its stats, the debugging skips and the lane's verify
gone; tools/nb52_native_check.py)."""
import json
import os
p = os.path.join(os.path.dirname(os.path.abspath(__file__)), '../../docs/switches.json')
d = json.load(open(p))
H = 'deleted in round NB52 (fork D): '
notes = {
    'SOTC_HOOK_LEAN': H + "round 32's lean hook is the only path (the =0 round-31 path gone: the per-word matrix / camera / projection / "
                      "lights reads, readPalette through the VU picture, the hook's second part walk; g_hookLean gone)",
    'SOTC_HOOK_LEAN_STATS': H + "the [hook-lean] counters and line gone (LeanStats, leanStatsOn, the prefetch queue's counts)",
    'SOTC_HIDE_HEADER': H + "modelDispHook's debugging skip of one header gone (also out of hookjobs' debugging list)",
    'SOTC_NATIVE_SKIP': H + "modelDispHook's debugging skip gone (and dt1's g_skipEnv); a model with no header (0) still returns at that point, "
                        "as the unset switch's value did",
    'SOTC_MDS_LANE_VERIFY': H + "round 61's lane verify gone (the old code run at the hook beside the lane, Snap / snap / unsnap, the CLIP "
                            "record checks, the [mdslane] verify line)",
    'SOTC_NATIVE_LOG': 'round NB52 (fork D): its [native-hidden] line in modelDispHook gone (the other readers stay)',
}
n = 0
for k, v in notes.items():
    if k not in d:
        raise SystemExit('missing ' + k)
    if 'nb52d' in d[k]:
        continue
    e = {'nb52d': v}
    e.update(d[k])
    d[k] = e
    n += 1
open(p, 'w').write(json.dumps(d, indent=1, ensure_ascii=False) + '\n')
print('noted', n)
