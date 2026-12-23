#!/usr/bin/env python3
"""switches_nb50d.py (round NB50 fork D): docs/switches.json's notes for the switches ExecCharaGeometry's deleted old body read."""
import json
import os
p = os.path.join(os.path.dirname(os.path.abspath(__file__)), '../../docs/switches.json')
d = json.load(open(p))
notes = {
    'SOTC_X1': "deleted in round NB50 (fork D, docs/nb50.md): the kill switch gone with decomp_charageo.cpp's old ExecCharaGeometry body; X1 (x1_charageo.cpp) is the only body (x1_chara.h deleted)",
    'SOTC_CHARGEO80_LOG': 'deleted in round NB50 (fork D): the round-80 timing log went with decomp_charageo.cpp',
    'SOTC_SAC_STATS': "deleted in round NB50 (fork D): the far-character cut's dev log not carried into x1_charageo.cpp",
    'SOTC_SAC_FARCHARA_DIST': "deleted in round NB50 (fork D): the far-character cut's limit is the constant 40 (its release value) in x1_charageo.cpp",
    'SOTC_MOTION': 'no longer read for ExecCharaGeometry since round NB50 (fork D): its =0 path (the old body) deleted',
    'SOTC_POSE82': 'no longer read by ExecCharaGeometry since round NB50 (fork D): X1 runs with it off too (its =0 path, the old body, deleted)',
    'SOTC_D1NATIVE': 'no longer read by ExecCharaGeometry since round NB50 (fork D): X1 is its only body',
}
for k, v in notes.items():
    if 'nb50d' in d[k]:
        continue
    e = {'nb50d': v}
    e.update(d[k])
    d[k] = e
open(p, 'w').write(json.dumps(d, indent=1, ensure_ascii=False) + '\n')
print('noted', len(notes))
