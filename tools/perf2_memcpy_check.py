#!/usr/bin/env python3
"""perf2_memcpy_check.py (round PERF2, docs/perf2.md): the Vita build's memcpy (ps2_vita_runtime.cpp: NEON up to 4 KB, 64 then 16,
8 bytes a step, then bytes; sceClibMemcpy above) compiled for the host (arm64: the same arm_neon.h intrinsics; sceClibMemcpy a
byte loop here) against a plain byte copy. Compared: every byte of the destination buffer and the guard bytes around it.

Cases: lengths 0..9000 (weight on 0.5..4.1 KB: t2b::skin's bone blocks and the palettes; the 4096 border), source and destination
at any offset 0..63.

usage: perf2_memcpy_check.py [--cases N] [--seed S] [--mutant K] [--bench]   (exit 1 on any difference)
  --bench: ns a copy of 0.5..4 KB, this memcpy vs the host's (the Vita's sceClibMemcpy cannot run here: in Vita3K each call
  is an HLE trap, on the console a cross-module call; the gain is measured on the Vita3K sampler, labelled as such).
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
SRC = os.path.join(WT, 'PS2Recomp/ps2xRuntime/src/lib/ps2_vita_runtime.cpp')

MUTANTS = {
    1: ('vst1q_u8(d + 48, e);', 'vst1q_u8(d + 48, c);'),                                   # the fourth block from the third
    2: ('if (n > 4096u)', 'if (n > 4095u)'),                                                # the border (equivalent: both copy)
    3: ('    for (; n; --n)\n        *d++ = *s++;\n    return dst;', '    for (; n > 1u; --n)\n        *d++ = *s++;\n    return dst;'),  # the last byte left
    4: ('n >= 64u; n -= 64u, d += 64u, s += 64u', 'n >= 64u; n -= 64u, d += 64u, s += 48u'),  # the source steps 48
    5: ('        vst1q_u8(d, vld1q_u8(s));', '        vst1q_u8(d, vld1q_u8(s + 1));'),       # the 16-byte steps off by one
    6: ('vst1_u8(d, vld1_u8(s));', 'vst1_u8(d + 1, vld1_u8(s));'),                          # the 8-byte step one byte late
    7: ('        vst1q_u8(d + 32, c);\n', ''),                                               # the third block not written
}
EQUIVALENT = {2}

DRIVER = r'''
#include <arm_neon.h>
#include <chrono>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#define PS2X_NO_LIBCALL
static void *sceClibMemcpy(void *d, const void *s, size_t n) { volatile uint8_t *q = (uint8_t *)d; const uint8_t *p = (const uint8_t *)s; for (size_t i = 0; i < n; ++i) q[i] = p[i]; return d; }
@FN@
static uint64_t g_x;
static uint64_t nx() { g_x ^= g_x << 13; g_x ^= g_x >> 7; g_x ^= g_x << 17; return g_x; }
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
alignas(64) static uint8_t S[16384], D1[16384], D2[16384];
__attribute__((noinline)) static void viaVita(uint8_t *d, const uint8_t *s, size_t n) { vmemcpy(d, s, n); }
__attribute__((noinline)) static void viaHost(uint8_t *d, const uint8_t *s, size_t n) { std::memcpy(d, s, n); }
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)atoi(argv[1]);
    g_x = 0x9E3779B97F4A7C15ull ^ (uint64_t)atoi(argv[2]) * 0x2545F4914F6CDD1Dull;
    if (argc > 3)
    {
        for (int i = 0; i < 16384; ++i) S[i] = (uint8_t)nx();
        double best[2] = {1e30, 1e30};
        for (int f = 0; f < 2; ++f)
            for (int rep = 0; rep < 5; ++rep)
            {
                const auto t0 = std::chrono::steady_clock::now();
                for (unsigned i = 0; i < cases; ++i)
                {
                    const size_t n = 512u + 56u * (i & 63u); // 0.5 .. 4 KB
                    (f ? viaVita : viaHost)(D1 + 16 * (i & 3), S + 64 * (i & 7), n);
                }
                const double t = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / cases;
                if (t < best[f]) best[f] = t;
            }
        std::printf("bench (Mac host): host memcpy %.1f ns, the Vita build's memcpy %.1f ns a copy of 0.5..4 KB (mean 2.3 KB)\n", best[0], best[1]);
        return D1[5] == 7;
    }
    unsigned bad = 0;
    for (unsigned c = 0; c < cases; ++c)
    {
        for (int i = 0; i < 16384; ++i) S[i] = (uint8_t)nx(), D1[i] = D2[i] = (uint8_t)nx();
        const uint32_t k = small(10u);
        const size_t n = k < 6 ? 500u + small(3700u) : k < 7 ? 4090u + small(12u) : k < 9 ? small(130u) : small(9000u);
        const size_t os = small(64u), od = small(64u);
        vmemcpy(D1 + 2048 + od, S + os, n);
        for (size_t i = 0; i < n; ++i) D2[2048 + od + i] = S[os + i];
        if (std::memcmp(D1, D2, sizeof D1) != 0)
        {
            if (bad < 10) std::printf("case %u: n %zu offsets %zu %zu differ\n", c, n, os, od);
            ++bad;
        }
    }
    std::printf("perf2_memcpy_check: %u cases, %u differ\n", cases, bad);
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
    m = re.search(r'extern "C" PS2X_NO_LIBCALL void \*memcpy\(void \*__restrict dst, const void \*__restrict src, size_t n\)\n\{\n.*?\n\}\n', src, re.S)
    if not m:
        sys.exit('no memcpy in ps2_vita_runtime.cpp')
    fn = m.group(0).replace('extern "C" PS2X_NO_LIBCALL void *memcpy(', 'static void *vmemcpy(', 1)
    if a.mutant:
        x, y = MUTANTS[a.mutant]
        assert fn.count(x) == 1, 'mutant %d: text not found once' % a.mutant
        fn = fn.replace(x, y, 1)
    with tempfile.TemporaryDirectory() as tmp:
        d = os.path.join(tmp, 'drv.cpp')
        open(d, 'w').write(DRIVER.replace('@FN@', fn))
        exe = os.path.join(tmp, 'drv')
        subprocess.check_call(['nice', '-n', '20', 'clang++', '-std=c++20', '-O2', '-fno-builtin', d, '-o', exe])
        r = subprocess.run([exe, str(a.iters if a.bench else a.cases), str(a.seed)] + (['bench'] if a.bench else []))
    if a.mutant:
        print('(mutant %d%s)' % (a.mutant, ', equivalent' if a.mutant in EQUIVALENT else ''))
    sys.exit(r.returncode if not a.bench else 0)


if __name__ == '__main__':
    main()
