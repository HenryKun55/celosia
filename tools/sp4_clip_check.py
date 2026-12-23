#!/usr/bin/env python3
"""sp4_clip_check.py (round SP4, docs/sp4.md): the group pass's clips made ahead on a helper thread (game/overrides/t3_ps2view.cpp,
namespace ahead; SOTC_SP4_CLIP) against the file before it (--old, git: no helper). tools/sp4kit/clip_test.cpp is compiled twice
(clang++ -O2 -ffp-contract=off -pthread, the host's NEON), once per side, with t3_display.cpp (the same on both) and stub headers
for the runtime (sotc_decomp.h's moveCountSeen, native_renderer's tuning() / threads::place, ps2_diag::env, PS2_RAM_SIZE), and the
two programs run on the same cases: random worlds and frames of the group pass (see clip_test.cpp), every clipPlan answer and the
RAM after each frame hashed per case. The outputs must be equal; the helper's timing differs from run to run (its thread races the
driver, which also changes memory under it and waits at random), so equal outputs mean the game thread's answers do not depend on
it. --mutant K applies one change to the new text (it must make the outputs differ). The new side's helper counts are printed.

usage: sp4_clip_check.py [--cases N] [--seed S] [--old REV] [--mutant K] [--keep]
"""
import argparse
import os
import shutil
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
FILE = 'game/overrides/t3_ps2view.cpp'

MUTANTS = {
    1: ('            if (e.md != md || e.gen != g_modelGen.load(std::memory_order_relaxed) || !sameIn(e.in, in))',
        '            if (e.md != md || e.gen != g_modelGen.load(std::memory_order_relaxed))'),  # the inputs not compared
    2: ('            if (e.md != md || e.gen != g_modelGen.load(std::memory_order_relaxed) || !sameIn(e.in, in))',
        '            if (e.md != md || !sameIn(e.in, in))'),  # the model table's count not compared
    3: ('                g_camSame = g_camState == 1 && sameCam(g_cam, g_camA) && sameFp(g_fp, g_fpA);',
        '                g_camSame = g_camState == 1;'),  # the camera not compared
    4: ('            if (src.wroteKeys)\n                std::memcpy(dst.keys, src.keys, sizeof(dst.keys));',
        '            std::memcpy(dst.keys, src.keys, sizeof(dst.keys));'),  # keys copied when not made
    5: ('                   a.currentLevel == b.currentLevel && same(a.prevKeys, b.prevKeys, sizeof(a.prevKeys));',
        '                   a.currentLevel == b.currentLevel;'),  # the previous keys not compared
    6: ('            const ModelWrite write; // round SP4', '            // round SP4'),  # the table written without the count
}

STUBS = {
    'sotc_decomp.h': 'namespace sotc_decomp { uint32_t moveCountSeen(); }\n',
    'r1sort.h': 'namespace decomp_dl { inline bool addSortHost(uint8_t *, uint32_t, uint32_t) { return true; } }\n',
    'runtime/ps2_diag.h': '#include <cstdlib>\nnamespace ps2_diag { inline const char *env(const char *n) { return std::getenv(n); } }\n',
    'runtime/ps2_memory.h': '#define PS2_RAM_SIZE 0x2000000u\n#define PS2_RAM_MASK 0x1FFFFFFu\n',
    'runtime/native_tuning.h': '',
    'runtime/native_renderer.h': ('namespace native_renderer {\n struct Tuning { bool sacLod = false, sacDrawDist = false; };\n'
                                  ' Tuning &tuning();\n namespace threads { enum Kind { kOffload }; void place(Kind); }\n}\n'),
}


def run(cmd, **kw):
    r = subprocess.run(cmd, capture_output=True, text=True, **kw)
    if r.returncode != 0:
        sys.stderr.write(r.stdout + r.stderr)
        raise SystemExit('failed: ' + ' '.join(cmd))
    return r


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=1)
    ap.add_argument('--old', default='efc58cd3')
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--keep', action='store_true')
    a = ap.parse_args()
    d = tempfile.mkdtemp(prefix='sp4clip', dir=os.environ.get('SP4_TMP'))
    try:
        inc = os.path.join(d, 'stubs')
        for name, text in STUBS.items():
            p = os.path.join(inc, name)
            os.makedirs(os.path.dirname(p), exist_ok=True)
            with open(p, 'w') as f:
                f.write('#pragma once\n#include <cstdint>\n' + text)
        old = run(['git', '-C', WT, 'show', a.old + ':' + FILE]).stdout
        new = open(os.path.join(WT, FILE)).read()
        if a.mutant:
            f, t = MUTANTS[a.mutant]
            if f not in new:
                raise SystemExit('mutant %d: text not found' % a.mutant)
            new = new.replace(f, t, 1)
        for side, text in (('old', old), ('new', new)):
            src = os.path.join(d, side + '_t3_ps2view.cpp')
            with open(src, 'w') as f:
                f.write(text)
            cmd = ['clang++', '-std=c++17', '-O2', '-ffp-contract=off', '-pthread', '-I', inc, '-I', os.path.join(WT, 'game/overrides'),
                   src, os.path.join(WT, 'game/overrides/t3_display.cpp'), os.path.join(TOOLS, 'sp4kit/clip_test.cpp'),
                   '-o', os.path.join(d, side)] + (['-DOLD'] if side == 'old' else [])
            run(cmd)
        env = dict(os.environ)
        env.pop('SOTC_SP4_CLIP', None)
        ro = run([os.path.join(d, 'old'), str(a.cases), str(a.seed)], env=env)
        rn = run([os.path.join(d, 'new'), str(a.cases), str(a.seed)], env=env)
        lo, ln = ro.stdout.splitlines(), rn.stdout.splitlines()
        differ = sum(1 for x, y in zip(lo, ln) if x != y) + abs(len(lo) - len(ln))
        stats = [l for l in rn.stderr.splitlines() if l.startswith('[sp4clip] passes') or l.startswith('stats')]
        print('sp4_clip_check: %d cases (seed %d, old %s%s): %d differ; %s' % (
            a.cases, a.seed, a.old, ', mutant %d' % a.mutant if a.mutant else '', differ, ro.stderr.strip().splitlines()[-1]))
        for l in stats[-2:]:
            print('  new: ' + l)
        return 1 if differ else 0
    finally:
        if not a.keep:
            shutil.rmtree(d, ignore_errors=True)


if __name__ == '__main__':
    sys.exit(main())
