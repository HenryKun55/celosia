#!/usr/bin/env python3
"""perf1_copy_check.py (round PERF1, docs/perf1.md): decomp_subthread.cpp's copyFrames (a sleeping sub-thread's host frames,
NEON, 64 then 16 bytes a step, then bytes) against memcpy, compiled for the host (arm64: the same arm_neon.h intrinsics).
Compared: every byte of the destination buffer and the guard bytes around it (nothing written outside the copy).

Cases: lengths 0..4100 (weight on the sub-threads' 0.3-1.6 KB), source and destination at any offset 0..63.

usage: perf1_copy_check.py [--cases N] [--seed S] [--mutant K] [--bench]   (exit 1 on any difference)
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
SRC = os.path.join(WT, 'game/overrides/decomp_subthread.cpp')

MUTANTS = {
    1: ('vst1q_u8(d + 48, e);', 'vst1q_u8(d + 48, c);'),                 # the fourth block from the third
    2: ('for (; n >= 16u; n -= 16u, d += 16u, s += 16u)', 'for (; n > 16u; n -= 16u, d += 16u, s += 16u)'),  # a last 16 by bytes: equivalent
    3: ('        for (; n; --n)\n            *d++ = *s++;\n#else', '        for (; n > 1u; --n)\n            *d++ = *s++;\n#else'),  # the last byte left
    4: ('n >= 64u; n -= 64u, d += 64u, s += 64u', 'n >= 64u; n -= 64u, d += 64u, s += 48u'),  # the source steps 48
    5: ('vst1q_u8(d, vld1q_u8(s));', 'vst1q_u8(d, vld1q_u8(s + 1));'),    # the 16-byte tail off by one
    6: ('vst1q_u8(d + 16, b);', 'vst1q_u8(d + 17, b);'),                  # a block written one byte late (past the end too)
}
EQUIVALENT = {2}

DRIVER = r'''
#include <arm_neon.h>
#include <chrono>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
@FN@
static uint64_t g_x;
static uint64_t nx() { g_x ^= g_x << 13; g_x ^= g_x >> 7; g_x ^= g_x << 17; return g_x; }
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
alignas(64) static uint8_t S[8192], D1[8192], D2[8192];
__attribute__((noinline)) static void viaNeon(uint8_t *d, const uint8_t *s, size_t n) { copyFrames(d, s, n); }
__attribute__((noinline)) static void viaMemcpy(uint8_t *d, const uint8_t *s, size_t n) { std::memcpy(d, s, n); }
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)atoi(argv[1]);
    g_x = 0x9E3779B97F4A7C15ull ^ (uint64_t)atoi(argv[2]) * 0x2545F4914F6CDD1Dull;
    if (argc > 3)
    {
        for (int i = 0; i < 8192; ++i) S[i] = (uint8_t)nx();
        double best[2] = {1e30, 1e30};
        for (int f = 0; f < 2; ++f)
            for (int rep = 0; rep < 5; ++rep)
            {
                const auto t0 = std::chrono::steady_clock::now();
                for (unsigned i = 0; i < cases; ++i)
                {
                    const size_t n = 608u + 16u * (i & 63u); // 0.6 .. 1.6 KB, 16-byte multiples (host stack frames)
                    (f ? viaNeon : viaMemcpy)(D1 + 16 * (i & 3), S + 64 * (i & 7), n);
                }
                const double t = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / cases;
                if (t < best[f]) best[f] = t;
            }
        std::printf("bench (Mac host; the Vita's memcpy over 512 bytes is a call to sceClibMemcpy, not this): memcpy %.1f ns, copyFrames %.1f ns a copy of ~1.1 KB\n", best[0], best[1]);
        return D1[5] == 7;
    }
    unsigned bad = 0;
    for (unsigned c = 0; c < cases; ++c)
    {
        for (int i = 0; i < 8192; ++i) S[i] = (uint8_t)nx(), D1[i] = D2[i] = (uint8_t)nx();
        const uint32_t k = small(8u);
        const size_t n = k < 5 ? 256u + small(1400u) : k < 7 ? small(130u) : small(4100u);
        const size_t os = small(64u), od = small(64u);
        copyFrames(D1 + 1024 + od, S + os, n);
        std::memcpy(D2 + 1024 + od, S + os, n);
        if (std::memcmp(D1, D2, sizeof D1) != 0)
        {
            if (bad < 10) std::printf("case %u: n %zu offsets %zu %zu differ\n", c, n, os, od);
            ++bad;
        }
    }
    std::printf("perf1_copy_check: %u cases, %u differ\n", cases, bad);
    return bad ? 1 : 0;
}
'''


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=1)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200000)
    a = ap.parse_args()
    src = open(SRC).read()
    m = re.search(r'    __attribute__\(\(always_inline\)\) inline void copyFrames\(uint8_t \*d, const uint8_t \*s, size_t n\)\n    \{\n.*?\n    \}\n', src, re.S)
    if not m:
        sys.exit('no copyFrames in decomp_subthread.cpp')
    fn = m.group(0)
    if a.mutant:
        x, y = MUTANTS[a.mutant]
        assert fn.count(x) == 1, 'mutant %d: text not found once' % a.mutant
        fn = fn.replace(x, y, 1)
    with tempfile.TemporaryDirectory() as tmp:
        d = os.path.join(tmp, 'drv.cpp')
        open(d, 'w').write(DRIVER.replace('@FN@', fn))
        exe = os.path.join(tmp, 'drv')
        subprocess.check_call(['nice', '-n', '20', 'clang++', '-std=c++20', '-O2', d, '-o', exe])
        r = subprocess.run([exe, str(a.iters if a.bench else a.cases), str(a.seed)] + (['bench'] if a.bench else []))
    if a.mutant:
        print('(mutant %d%s)' % (a.mutant, ', equivalent' if a.mutant in EQUIVALENT else ''))
    sys.exit(r.returncode if not a.bench else 0)


if __name__ == '__main__':
    main()
