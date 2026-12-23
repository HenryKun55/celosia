#!/usr/bin/env python3
"""nb41_step_check.py (round NB41, docs/decomp_nb41.md): game/overrides/animal_step.cpp with its five AI parameter calls straight
to ai_param::run (ai_param.cpp: run no longer inline, decomp_aiparam::aiParamBatchY1 gone), against the same two files at git
4a6223c1 (nb40: animal_step.cpp calling aiParamBatchY1, ai_param.cpp's batch over its inline run; namespaces renamed
animal_step_old / ai_param_old, the old batch kept as decomp_aiparam::aiParamBatchY1). nb40_step_check.py's world, callees,
comparison and driver (see its header), with one change: the five calls are no longer a shared stand-in but the real bodies on
both sides (old: the nb40 batch; new: ai_param::run), so their records (+0x50 / +0x1d0 / +0xb0 / +0x110 / +0x170 of the animal)
and vf5 / vf7 are compared as the bodies leave them. nb40's mutants of animal_step.cpp whose text is still there, and new ones
on the five calls and on ai_param.cpp's run.

usage: nb41_step_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import re
import subprocess
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb40_step_check as S  # noqa: E402

OLD_REV = '4a6223c1'  # nb40
F = 'animal_step.cpp'
A = 'ai_param.cpp'


def git_show(path):
    return subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/%s' % (OLD_REV, path)], capture_output=True, text=True, check=True).stdout


def old_body():
    """animal_step.cpp and ai_param.cpp at nb40, renamed; the old batch kept under its name"""
    st = git_show(F)
    ap = git_show(A)
    strip = lambda t: '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))
    st, ap = strip(st), strip(ap)
    assert st.count('namespace animal_step\n{') == 1 and ap.count('namespace ai_param\n{') == 1
    st = st.replace('namespace animal_step\n{', 'namespace animal_step_old\n{')
    ap = ap.replace('namespace ai_param\n{', 'namespace ai_param_old\n{').replace('ai_param::run(', 'ai_param_old::run(')
    return '#include "host_kit.h"\n#include "y1_leaves.h"\n' + ap + '\n' + st


# the shared stand-in for the batch is gone: both sides run the real bodies
_i = S.WORLD.index('namespace decomp_aiparam\n{')
_j = S.WORLD.index('\n}\n', _i) + 3
WORLD = S.WORLD[:_i] + S.WORLD[_j:]
assert 'aiParamBatchY1' not in WORLD
TAIL = S.TAIL.replace('decomp_hot43d::animalStep', 'animal_step_old::animalStep')
assert 'animal_step_old::animalStep' in TAIL

_src = open(os.path.join(WT, 'game/overrides', F)).read()
MUTANTS = {}
for _k in sorted(S.MUTANTS):
    _f, _x, _y = S.MUTANTS[_k]
    if _f == F and _src.count(_x) == 1:
        MUTANTS[len(MUTANTS) + 1] = (_f, _x, _y)
_NB40_KEPT = len(MUTANTS)
for _m in [
    (F, '            for (const auto &a : args)\n                ai_param::run(g, a[0], a[1], a[2], a[3], a[4], a[5], t.vf(5), t.vf(7));',
        '            for (int k = 0; k < 4; ++k)\n                ai_param::run(g, args[k][0], args[k][1], args[k][2], args[k][3], args[k][4], args[k][5], t.vf(5), t.vf(7));'),
    (F, 'ai_param::run(g, a[0], a[1], a[2], a[3], a[4], a[5], t.vf(5), t.vf(7));', 'ai_param::run(g, a[0], a[1], a[2], a[4], a[3], a[5], t.vf(5), t.vf(7));'),
    # (vf5 / vf7 swapped was equivalent: animalStep writes both before any read after the five calls, and at its exit)
    (F, 'ai_param::run(g, a[0], a[1], a[2], a[3], a[4], a[5], t.vf(5), t.vf(7));', 'ai_param::run(g, a[0], a[1], a[2], a[3], a[4], a[4], t.vf(5), t.vf(7));'),
    (F, 'ai_param::run(g, a[0], a[1], a[2], a[3], a[4], a[5], t.vf(5), t.vf(7));', 'ai_param::run(g, a[0], a[2], a[1], a[3], a[4], a[5], t.vf(5), t.vf(7));'),
    (F, '                                         {o + 0x1D0u, sp + 0x30u, here, inv, axis, o + 0x240u},', '                                         {o + 0x1D0u, sp + 0x20u, here, inv, axis, o + 0x240u},'),
    (A, '        g.flt(rec + kRise, minus(g.flt(target + 4u), y));', '        g.flt(rec + kRise, minus(y, g.flt(target + 4u)));'),
    (A, '        g.word(rec + kDirXZ + 4u, 0u);', '        g.word(rec + kDirXZ + 8u, 0u);'),
    (A, '        vf5 = g.q(facing1);', '        vf5 = g.q(facing0);'),
    (A, '        g.q(rec + kTurned, turn(dir, g.q(quat)));', '        g.q(rec + kTurned, dir);'),
]:
    assert open(os.path.join(WT, 'game/overrides', _m[0])).read().count(_m[1]) == 1, _m[1]
    MUTANTS[len(MUTANTS) + 1] = _m


def main():
    for k, v in (('OLD_REV', OLD_REV), ('NEWS', (F, A)), ('MUTANTS', MUTANTS), ('old_body', old_body), ('WORLD', WORLD), ('TAIL', TAIL), ('TAG', 'step41')):
        setattr(S, k, v)
    if '--count' in sys.argv:
        print('%d mutants (%d of nb40_step_check.py kept)' % (len(MUTANTS), _NB40_KEPT))
        return
    S.main()


if __name__ == '__main__':
    main()
