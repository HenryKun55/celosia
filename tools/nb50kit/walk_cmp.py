#!/usr/bin/env python3
"""walk_cmp.py [N] (round NB50 fork B): late95::run's cull tests moved from FPU_C_OLT_S / FPU_C_OLE_S (ps2_runtime_macros.h)
to the walk's own t3::flt / fle (t3_display.h, as its geodisp branch has them since round T3fix): N random float pairs
(normal, denormal, signed zeros, Inf, NaN patterns), 0.0f against each as the two tests use them and random pairs; every
result compared. Then the check's own test: plain host < / <= must differ (denormals / -0 / NaN)."""
import os
import subprocess
import sys
import tempfile

WT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
R = '/Users/flaviohenrique/Documents/workspace/games/sotc'
N = int(sys.argv[1]) if len(sys.argv) > 1 else 20000
SRC = r'''
#include "ps2_runtime_macros.h"
#include "t3_display.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>
static uint64_t s = 0x2545F4914F6CDD1Dull;
static uint32_t rnd() { s ^= s << 13; s ^= s >> 7; s ^= s << 17; return (uint32_t)s; }
static float odd()
{
    uint32_t b;
    switch (rnd() % 8)
    {
    case 0: b = rnd() & 0x807FFFFFu; break;            // denormal / zero
    case 1: b = 0x7F800000u | (rnd() & 0x80000000u); break;
    case 2: b = 0x7F800000u | (rnd() & 0x807FFFFFu); break;
    case 3: b = rnd() & 0x80000000u; break;            // +-0
    default: b = rnd(); break;
    }
    float f; memcpy(&f, &b, 4); return f;
}
int main(int argc, char **argv)
{
    const int n = atoi(argv[1]);
    int differ = 0, plain = 0;
    for (int i = 0; i < n; ++i)
    {
        const float a = (i & 1) ? 0.0f : odd(), b = odd();
        differ += (t3::flt(a, b) != FPU_C_OLT_S(a, b)) + (t3::fle(a, b) != FPU_C_OLE_S(a, b));
        plain += ((a < b) != FPU_C_OLT_S(a, b)) + ((a <= b) != FPU_C_OLE_S(a, b));
    }
    printf("walk_cmp: %d pairs, t3::flt / fle vs FPU_C_OLT_S / OLE_S: %d differ; plain < / <= (the check's own test): %d differ\n", n, differ, plain);
    return differ != 0 || plain == 0;
}
'''
with tempfile.TemporaryDirectory() as t:
    open(os.path.join(t, 'c.cpp'), 'w').write(SRC)
    inc = ['-I', R + '/build/cmake/_deps/sse2neon-src', '-I', WT + '/PS2Recomp/ps2xRuntime/include', '-I', WT + '/PS2Recomp/ps2xRuntime/src/lib/Kernel', '-I', WT + '/PS2Recomp/ps2xIOP/include', '-I', WT + '/game/overrides', '-I', R + '/build/runner']
    r = subprocess.run(['clang++', '-std=gnu++20', '-O2', '-w', '-DUSE_SSE2NEON'] + inc + [os.path.join(t, 'c.cpp'), '-o', os.path.join(t, 'c')],
                       capture_output=True, text=True)
    if r.returncode:
        sys.exit(r.stderr[:3000])
    r = subprocess.run([os.path.join(t, 'c'), str(N)], capture_output=True, text=True)
    sys.stdout.write(r.stdout)
    sys.exit(r.returncode)
