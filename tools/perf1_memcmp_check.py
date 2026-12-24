#!/usr/bin/env python3
"""perf1_memcmp_check.py (round PERF1, docs/perf1.md): the Vita build's memcmp (PS2Recomp/ps2xRuntime/src/lib/ps2_vita_runtime.cpp,
NEON, 16 bytes a step) against newlib's memcmp as the Vita links it (newlib/libc/string/memcmp.c, the word loop when both
pointers are word-aligned, else bytes; its disassembly in the mg4 ELF, 0x810ecd08, is this algorithm), compiled for the host
(arm64: the same arm_neon.h intrinsics) and run on the same buffers. Compared: the return value itself (not only its sign).

Cases: lengths 0..1100 (more weight under 64), both pointers at any offset 0..15 of their buffers, the same buffer with
overlap, equal data or 1-3 differences at random places (the first, the last, any byte, the 16-byte block borders), bytes
that differ only in the high bit (the unsigned compare).

NEON: 64, then 16 bytes a step, newlib's word loop when aligned, the byte loop.

usage: perf1_memcmp_check.py [--cases N] [--seed S] [--mutant K] [--bench]   (exit 1 on any difference)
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
    2: ('static_cast<int>(*p) - static_cast<int>(*q)', 'static_cast<int>(static_cast<int8_t>(*p)) - static_cast<int>(static_cast<int8_t>(*q))'),  # signed bytes
    3: ('== 0xFFFFFFFFu;', '== 0xFFFFFFFFu || true;'),                                # a NEON step never sees a difference
    4: ('vandq_u8(e2, e3)', 'e2'),                                                     # the 64-byte step's last 16 not compared
    5: ('for (; n; --n, ++p, ++q)', 'for (; n > 1u; --n, ++p, ++q)'),                  # the last byte not compared
    6: ('vpmin_u8(m, m)', 'vpmax_u8(m, m)'),                                           # any equal pair passes
    7: ('if (x != y)', 'if (x < y)'),                                                  # the word loop goes past a larger word
}
EQUIVALENT = set()

DRIVER = r'''
#include <arm_neon.h>
#include <chrono>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#define PS2X_NO_LIBCALL
@FN@
// newlib's memcmp (libc/string/memcmp.c, !PREFER_SIZE_OVER_SPEED)
static int __attribute__((noinline)) ref_memcmp(const void *m1, const void *m2, size_t n)
{
    const unsigned char *s1 = (const unsigned char *)m1, *s2 = (const unsigned char *)m2;
    if (n >= 4 && !(((uintptr_t)s1 & 3) | ((uintptr_t)s2 & 3)))
    {
        const uint32_t *a1 = (const uint32_t *)s1, *a2 = (const uint32_t *)s2;
        while (n >= 4)
        {
            if (*a1 != *a2)
                break;
            a1++, a2++, n -= 4;
        }
        s1 = (const unsigned char *)a1, s2 = (const unsigned char *)a2;
    }
    while (n--)
    {
        if (*s1 != *s2)
            return *s1 - *s2;
        s1++, s2++;
    }
    return 0;
}
static uint64_t g_x;
static uint64_t nx() { g_x ^= g_x << 13; g_x ^= g_x >> 7; g_x ^= g_x << 17; return g_x; }
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
alignas(64) static uint8_t A[4096], B[4096];
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)atoi(argv[1]);
    g_x = 0x9E3779B97F4A7C15ull ^ (uint64_t)atoi(argv[2]) * 0x2545F4914F6CDD1Dull;
    if (argc > 3)
    {
        // bench: the collision's kind of compares (16..128 bytes, equal or a late difference), aligned and not
        unsigned long long sink = 0;
        double best[2] = {1e30, 1e30};
        for (int i = 0; i < 4096; ++i) A[i] = B[i] = (uint8_t)nx();
        const size_t lens[8] = {16, 24, 32, 48, 64, 96, 128, 40};
        for (int f = 0; f < 2; ++f)
            for (int rep = 0; rep < 5; ++rep)
            {
                const auto t0 = std::chrono::steady_clock::now();
                for (unsigned i = 0; i < cases; ++i)
                {
                    const size_t n = lens[i & 7], off = (i >> 3) & 4;
                    sink += f ? memcmp_new(A + off + 64 * (i & 15), B + off + 64 * (i & 15), n) : ref_memcmp(A + off + 64 * (i & 15), B + off + 64 * (i & 15), n);
                }
                const double t = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / cases;
                if (t < best[f]) best[f] = t;
            }
        std::printf("bench newlib %.2f ns/call, PERF1 %.2f ns/call: %.2fx (sink %llu)\n", best[0], best[1], best[0] / best[1], sink);
        return 0;
    }
    unsigned bad = 0, eq = 0, ne = 0;
    for (unsigned c = 0; c < cases; ++c)
    {
        for (int i = 0; i < 4096; ++i) A[i] = (uint8_t)nx();
        const uint32_t kind = small(8u);
        size_t n = kind < 4 ? small(64u) : kind < 7 ? small(300u) : small(1100u);
        const size_t oa = small(16u), ob = small(16u);
        const uint8_t *pa = A + oa, *pb;
        if (small(8u) == 0u)
        {
            // the same buffer, overlapping or the same pointer
            pb = A + small(32u);
        }
        else
        {
            std::memcpy(B, A, sizeof B);
            if (small(4u) == 0u) for (int i = 0; i < 4096; ++i) B[i] = (uint8_t)nx();
            pb = B + ob;
            std::memmove(B + ob, A + oa, n);
            const uint32_t diffs = small(4u);
            for (uint32_t d = 0; d < diffs && n; ++d)
            {
                size_t at;
                switch (small(5u))
                {
                case 0: at = 0; break;
                case 1: at = n - 1; break;
                case 2: at = (small((uint32_t)(n / 16 + 1)) * 16) % n; break;
                case 3: at = (small((uint32_t)(n / 16 + 1)) * 16 + 15) % n; break;
                default: at = small((uint32_t)n); break;
                }
                B[ob + at] ^= small(2u) ? 0x80u : (uint8_t)(1u + small(255u));
            }
        }
        const int r = ref_memcmp(pa, pb, n), s = memcmp_new(pa, pb, n);
        (r ? ne : eq)++;
        if (r != s)
        {
            if (bad < 10) std::printf("case %u: n %zu offsets %zu %zu: newlib %d PERF1 %d\n", c, n, oa, ob, r, s);
            ++bad;
        }
    }
    std::printf("perf1_memcmp_check: %u cases (%u equal, %u differ by data), %u differ\n", cases, eq, ne, bad);
    return bad ? 1 : 0;
}
'''


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=1)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=2000000)
    a = ap.parse_args()
    src = open(SRC).read()
    m = re.search(r'static inline bool same16\(uint8x16_t e\)\n\{\n.*?\n\}\nextern "C" PS2X_NO_LIBCALL int memcmp\(const void \*a, const void \*b, size_t n\)\n\{\n.*?\n\}\n', src, re.S)
    if not m:
        sys.exit('no memcmp in ps2_vita_runtime.cpp')
    fn = m.group(0).replace('extern "C" PS2X_NO_LIBCALL int memcmp(', 'static int __attribute__((noinline)) memcmp_new(')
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
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
