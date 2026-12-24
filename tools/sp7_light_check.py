#!/usr/bin/env python3
"""sp7_light_check.py (round SP7, docs/sp7.md): game/overrides/light_native.h / .cpp (SetGeoDispClassLightColMan and the global
light sums it runs, native) against the release's bodies they replace or stand for: z2_native.inc's
GetRateInOutEllipticalSphereVolumeWithInverseMatrix (its text cut out verbatim), light_blend.cpp's blend and matrices,
light_leaves.cpp's setWork, light_global.cpp's ExecGlobalLightMan, chained as the lifted SetGeoDispClassLightColMan did
(decomp_liftd7_03.cpp at sp5: its stores and calls, tools/sp7kit/light_test.cpp oldColman). The driver is tools/sp7kit/light_test.cpp
(the stubs of nb34_objanim_check.py / nb39_light1_check.py / nb39_light3_check.py: one host build, -O1 -fno-strict-aliasing
-ffp-contract=off -frounding-math, sse2neon; the two jobs: the host's float mode and the game thread's).

usage: sp7_light_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K]
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb34_objanim_check as OA  # noqa: E402
import nb38_hot43a_check as H43  # noqa: E402
import nb39_light1_check as L1  # noqa: E402
import nb39_light3_check as L3  # noqa: E402

NEWS = ('light_native.h', 'light_native.cpp')
OLDS = ('light_global.cpp', 'light_leaves.cpp', 'light_blend.cpp')
NAMES = ('rateElliptical', 'blend', 'setWork', 'matrices', 'colman (SetGeoDispClassLightColMan)')
NF = len(NAMES)

MUTANTS = {  # (file, text, replacement)
    1: ('light_native.h', '        if (!le(d, one))\n            return -1.0f;', '        if (!lt(d, one))\n            return -1.0f;'),  # (d == k: both branches give 1, an equivalent mutant)
    2: ('light_native.h', '                if (1.0f <= f20 || !(n < reach))', '                if (1.0f < f20 || !(n < reach))'),
    3: ('light_native.h', '            l.kind = (g[i].flags & 0x1000u) ? 0x102u : 2u;', '            l.kind = (g[i].flags & 0x1000u) ? 0x100u : 2u;'),
    4: ('light_native.h', '            geo.flags |= 2ull;\n            return last;', '            return last;'),
    5: ('light_native.h', '                l.weight = l.weight * l.scale;', '                l.weight = l.weight;'),
    6: ('light_native.h', '        w.ambientOnly = flag;', '        w.ambientOnly = 0u;'),
    7: ('light_native.h', '                w.gameFlag = flag; // (ExecGameLight with no light: its only store)', ''),
    8: ('light_native.h', '                    if (!(s.light(moving).key < s.light(other).key))', '                    if (!(s.light(moving).key <= s.light(other).key))'),
    9: ('light_native.h', '                const float k = lane<3>(am.colour) * fromBits(0x3C000000u);', '                const float k = lane<3>(am.colour) * fromBits(0x3C800000u);'),
    10: ('light_native.h', '        const float f1 = ps2FpuSubFinite(one, k);', '        const float f1 = ps2FpuSubFinite(one, d);'),
}


def z2_elliptical():
    t = open(os.path.join(WT, 'game/overrides/z2_native.inc')).read()
    a = t.index('inline RetVF GetRateInOutEllipticalSphereVolumeWithInverseMatrix(')
    b = t.index('\n}\n', a) + 3
    return t[a:b]


def build(tmp, mutant, opt):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    stub = OA.STUB_H.replace('class PS2Runtime\n{\npublic:\n', 'struct Ps2MemStub { uint8_t *spr = nullptr; uint8_t *getScratchpad() { return spr; } };\nclass PS2Runtime\n{\npublic:\n    Ps2MemStub m_mem;\n    Ps2MemStub &memory() { return m_mem; }\n')
    assert 'm_mem' in stub
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(stub)
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'runtime/ps2_diag.h'), 'w').write('#pragma once\nnamespace ps2_diag { inline const char *env(const char *) { return nullptr; } }\n')
    open(os.path.join(inc, 'runtime/ps2_memory.h'), 'w').write(L1.MEMORY_H)
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + L3.EXTRA)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H43.d1_native())
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    open(os.path.join(inc, 'z2_elliptical.inc'), 'w').write(z2_elliptical())
    srcs = {n: open(os.path.join(WT, 'game/overrides', n)).read() for n in NEWS + OLDS}
    if mutant:
        f, x, y = MUTANTS[mutant]
        assert srcs[f].count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, srcs[f].count(x))
        srcs[f] = srcs[f].replace(x, y, 1)
    for n, s in srcs.items():
        open(os.path.join(inc, n), 'w').write(s)
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-frounding-math',
           '-DUSE_SSE2NEON', '-I', inc, '-I', OA.sse2neon_dir(), os.path.join(TOOLS, 'sp7kit', 'light_test.cpp'), '-o', exe]
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=7)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--fn', type=int, default=-1)
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        exe, cmd = build(tmp, a.mutant, '-O1')
        print('host build: %s' % cmd)
        sys.stdout.flush()
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, a.fn)
    tot = [0] * (2 * NF)
    ended = 0
    shown = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                if shown < 30:
                    print(line)
                shown += 1
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for k, n in enumerate(NAMES):
        print('  %-38s %6d cases, %d differ' % (n, tot[2 * k], tot[2 * k + 1]))
    nd = sum(tot[2 * k + 1] for k in range(NF))
    print('sp7_light_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', sum(tot[2 * k] for k in range(NF)), nd))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if nd else 0)


if __name__ == '__main__':
    main()
