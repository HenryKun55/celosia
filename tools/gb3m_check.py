#!/usr/bin/env python3
"""gb3m_check.py (round GB3, docs/decomp_gb3.md): the checks of game/overrides/gb3_math.h against the generated bodies they replace
(build/agent-scratch/x1/runner/<name>_0x<addr>.cpp): tools/gb2_check.py's driver, stubs, comparison and options (its docstring),
with this file's functions (FUNCS: each one's generator of states, the ways that cannot happen, its mutants).

usage: gb3m_check.py FN|all [--cases N] [--seed S] [--jobs J] [--mutant K | --mutants] [--bench]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import gb3_check as C  # noqa: E402,F401  (gb2_check's FUNCS of round GB3's core: replaced below)
import gb2_check as G  # noqa: E402

G.CORE = 'gb3_math.h'
FUNCS = {}

# two_over_pi (0x1e4bf8, 8 bits a word) as the ELF has it
TWO_OVER_PI = [162, 249, 131, 110, 78, 68, 21, 41, 252, 39, 87, 209, 245, 52, 221, 192, 219, 98, 149, 153, 60, 67, 144, 65, 254, 81, 99,
               171, 222, 187, 197, 97, 183, 36, 110, 58, 66, 77, 210, 224, 6, 73, 46, 234, 9, 209, 146, 28, 254, 29, 235, 28, 177, 41, 167,
               62, 232, 130, 53, 245, 46, 187, 68, 132, 233, 156, 112, 38, 180, 95, 126, 65, 57, 145, 214, 57, 131, 83, 57, 244]

REM_SPEC = r'''
static const int kResultsG[] = {2};
static const int kResultsF[] = {-1};
constexpr uint32_t kFrame = 0x200u;
constexpr uint32_t kX = 0x00500000u, kY = 0x00510000u, kTab = 0x00520000u;
static const uint32_t kTwoOverPi[] = {@TOP@};
// init_jk (0x1e4fe0) and PIo2 (0x1e4ff0) as the ELF has them
static const uint32_t kInitJk[] = {4u, 7u, 9u, 0u};
static const uint32_t kPio2[] = {0x3fc90000u, 0x39f00000u, 0x37d9ffffu, 0x33a20000u, 0x2e83ffffu, 0x2b4fffffu, 0x27c1ffffu, 0x22cfffffu,
                                 0x1fc40000u, 0x1bc5ffffu, 0x17440000u, 0u};
// scalbnf / floorf answer as they do (now and then anything)
static bool callee(uint8_t *, R5900Context *ctx, uint32_t target)
{
    float r;
    if (small(64) == 0) { const uint32_t b = fnum(); std::memcpy(&r, &b, 4); ++g_paths[3]; }
    else if (target == 0x1E00E8u) { r = ldexpf(ctx->f[12], (int32_t)GPR_U32(ctx, 4)); ++g_paths[1]; }
    else if (target == 0x1E0010u) { r = floorf(ctx->f[12]); ++g_paths[2]; }
    else { r = 0.0f; ++g_paths[31]; }
    std::memcpy(&ctx->f[0], &r, 4);
    SET_GPR_U64(ctx, 2, nx());
    return true;
}
static void setup(uint8_t *, R5900Context &c)
{
    for (unsigned i = 0; i < 4; ++i) w32(0x1E4FE0u + 4u * i, kInitJk[i]);
    for (unsigned i = 0; i < 12; ++i) w32(0x1E4FF0u + 4u * i, kPio2[i]);
    wrand(kX, 0x100u); g_regions.push_back({kX, 0x100u});
    wrand(kY, 0x20u);
    // the table: two_over_pi, random bytes, or bytes that are mostly 0 (the recompute path: chunks that cancel)
    // (at most 16 zeros in a row: a longer run pulls in terms past q[19] until the stores reach the saved ra, which the MIPS then
    // returns to; the 20-word arrays past their end, into the saved x / prec / ipio2 / s-registers, stay in)
    const unsigned mode = small(8);
    unsigned zeros = 0;
    for (unsigned i = 0; i < 96u; ++i)
    {
        uint32_t v = kTwoOverPi[i % 80u];
        if (mode >= 4 && mode < 6) v = small(256u);
        else if (mode >= 6) v = small(3) ? 0u : small(256u);
        zeros = v ? 0u : zeros + 1u;
        if (zeros > 16u) { v = 1u + small(255u); zeros = 0; }
        w32(kTab + 4u * i, v);
    }
    g_regions.push_back({kTab, 0x180u});
    // x: the caller's chunks of the mantissa scaled to [128, 256): whole floats, the last one with a fraction; trailing zeros
    // dropped by the caller (nx 1 .. 3)
    const uint32_t nxv = 1u + small(3u);
    float t[3];
    t[0] = (float)(small(8) == 0 ? 1u + small(255u) : 128u + small(128u));
    t[1] = (float)(small(4) == 0 ? 0u : small(256u));
    t[2] = small(3) == 0 ? (float)small(256u) : (float)small(256u) + (float)small(1u << 16) / 65536.0f;
    if (small(8) == 0) t[2] = 0.0f;
    for (unsigned i = 0; i < 3; ++i) { uint32_t b; std::memcpy(&b, &t[i], 4); w32(kX + 4u * i, b); }
    const uint32_t e0 = small(8) == 0 ? small(12u) : small(121u);
    const uint32_t prec = small(2) ? 2u : small(4u);
    setArg(c, 4, arg32(kX));
    setArg(c, 5, arg32(kY));
    setArg(c, 6, arg32(e0));
    setArg(c, 7, arg32(nxv));
    setArg(c, 8, arg32(prec));
    setArg(c, 9, arg32(kTab));
    ++g_paths[0];
}
'''.replace('@TOP@', ', '.join('%du' % v for v in TWO_OVER_PI))

FUNCS['remPio2f'] = dict(
    gen='ps2___kernel_rem_pio2f_0x1df6a0', native='gb3m::kernelRemPio2f', entry=0x1df6a0, frame=0x200, data=[], spec=REM_SPEC,
    never={
        ('1df720', 'taken'): 'm = jx + jk < 0: jx = nx - 1 >= 0 (the only caller, __ieee754_rem_pio2f, passes nx 1 .. 3) and jk = init_jk[prec] >= 0',
        ('1df760', 'taken'): 'jk < 0: init_jk is {4, 7, 9, 0}',
        ('1df77c', 'taken'): 'jx < 0: nx >= 1',
        ('1dfaa8', 'taken'): 'jx < 0 (the recompute terms): nx >= 1',
        ('1df960', 'not taken'): 'q0 > 0 and q0 != 1 and q0 != 2: q0 = e0 - 8 * (jv + 1) with jv = (e0 - 3) / 8 is at most 2',
        ('1dfa58', 'taken'): 'jz + k < jz + 1: k >= 1',
        ('1dfbec', 'taken'): 'jz < 0: the chunks are dropped only down to a nonzero one at an index >= jk >= 0 (else the terms are recomputed)',
        ('1dfc34', 'taken'): 'jz < 0 (as above)',
        ('1dfd10', 'taken'): 'jz < 0 (as above)',
        ('1dfd54', 'taken'): 'jz < 0 (as above)',
        ('1dfd98', 'taken'): 'jz <= 0 with prec 1 / 2: jz >= jk = 7 / 9',
        ('1dfc54', 'taken'): 'jk < 0: init_jk is {4, 7, 9, 0}',
        ('1dfc60', 'taken'): 'jz - i < 0: i runs from jz down',
        ('1dfce0', 'not taken'): 'prec < 0: the caller passes 2 (0 .. 3 checked)',
        ('1dfcf4', 'not taken'): 'prec > 3: the caller passes 2 (0 .. 3 checked)',
    },
    mutants={
        1: ('ih = static_cast<int32_t>(F.get(s3 - 4u)) >> 8;', 'ih = static_cast<int32_t>(F.get(s3 - 4u)) >> 7;'),
        2: ('                            F.set(p, 0xFFu - j);', '                            F.set(p, 0x100u - j);'),
        3: ('                        F.set(s3 - 4u, F.get(s3 - 4u) & 0x3Fu);', '                        F.set(s3 - 4u, F.get(s3 - 4u) & 0x7Fu);'),
        4: ('float r = FPU_SUB_S(fq(0), s);', 'float r = FPU_SUB_S(fq(0), sign(s));'),
        5: ('            g.put32(y + 8u, bits(sign(s)));\n            g.put32(y, bits(sign(fq(0))));', '            g.put32(y + 8u, bits(s));\n            g.put32(y, bits(sign(fq(0))));'),
        6: ('                        if (jk < k || d < k)', '                        if (jk < k || d <= k)'),
        7: ('                    z = FPU_ADD_S(qv, fw);', '                    z = FPU_SUB_S(qv, fw);'),
        8: ('                ih = 2;', '                ih = 1;'),
    })

INV_SPEC = r'''
static const int kResultsG[] = {0};
static const int kResultsF[] = {-1};
constexpr uint32_t kFrame = 0x1000u;
constexpr uint32_t kOut = 0x00500000u, kIn = 0x00510000u;
static bool callee(uint8_t *, R5900Context *, uint32_t) { return false; }
static void setup(uint8_t *, R5900Context &c)
{
    // the matrices: random (now and then any float), well-conditioned or not, the diagonal now and then boosted; n mostly 4 (the
    // only caller's), else 0 .. 6 or a negative one; out sometimes in itself (an in-place inverse)
    wrand(kOut, 0x100u); wrand(kIn, 0x100u);
    const unsigned mode = small(8);
    for (unsigned i = 0; i < 64u; ++i)
    {
        float v = ((float)small(1u << 16) / 32768.0f - 1.0f) * (float)(1u + small(4u));
        if (mode == 1 && small(4) == 0) v = 0.0f;
        if ((i / 8u) == (i % 8u) / 2u && mode >= 2 && small(2)) v += 4.0f;
        uint32_t b; std::memcpy(&b, &v, 4);
        if (mode == 0 && small(8) == 0) b = fnum();
        w32(kIn + 4u * i, b);
    }
    g_regions.push_back({kOut, 0x100u}); g_regions.push_back({kIn, 0x100u});
    int32_t n = 4;
    if (small(4) == 0) n = (int32_t)small(7u);
    if (small(32) == 0) n = -(int32_t)(1u + small(5u));
    setArg(c, 4, sx64((uint32_t)n)); // the n the only caller passes (addiu a0, zero, 4): its slt's compare the 64-bit register
    setArg(c, 5, arg32(kOut));
    setArg(c, 6, arg32(small(8) == 0 ? kOut : kIn));
    ++g_paths[n == 4 ? 0 : 1];
}
'''

FUNCS['matInverse'] = dict(
    gen='kernel_sub_001B7D98_0x1b7d98', native='gb3m::matInverse', entry=0x1b7d98, frame=0x1000, data=[], spec=INV_SPEC,
    never={
        ('1b7fac', 'taken'): 'n < k in the forward step: k <= n - 2',
        ('1b8014', 'taken'): 'n < k in the forward step: k <= n - 2',
        ('1b8090', 'taken'): 'n < k in the forward step: k <= n - 2',
        ('1b8118', 'taken'): 'n < k in the forward step: k <= n - 2',
        ('1b8190', 'taken'): 'n < 0 inside n > 0',
        ('1b8460', 'taken'): 'n < 0 inside n > 0',
        ('1b7f40', 'taken'): 'n <= 0 inside n > 0',
        ('1b8210', 'taken'): 'n <= 0 inside n > 0',
        ('1b84d4', 'taken'): 'n <= 0 inside n > 0',
        ('1b8290', 'taken'): 'k + 1 < 0 in the backward step: k >= 1',
        ('1b82fc', 'taken'): 'k + 1 < 0 in the backward step: k >= 1',
        ('1b837c', 'taken'): 'k + 1 < 0 in the backward step: k >= 1',
        ('1b83f4', 'taken'): 'k + 1 < 0 in the backward step: k >= 1',
        ('1b8348', 'taken'): 'k - 1 < 0 in the backward step: k >= 1',
        ('1b83d4', 'taken'): 'k - 1 < 0 in the backward step: k >= 1',
        ('1b7ef0', 'taken'): 'n <= 0 inside n > 0',
        ('1b7f34', 'taken'): 'n <= 0 inside n > 0',
        ('1b8180', 'taken'): 'n <= 0 inside n > 0',
        ('1b81dc', 'taken'): 'n <= 0 inside n > 0',
        ('1b844c', 'taken'): 'n <= 0 inside n > 0',
        ('1b84a8', 'taken'): 'n <= 0 inside n > 0',
        ('1b8540', 'taken'): 'n <= 0 inside n > 0',
        ('1b7e88', 'taken'): 'n <= 0 inside n > 0',
        ('1b8064', 'taken'): 'k + 1 >= n in the forward step: k <= n - 2',
        ('1b80f8', 'taken'): 'k + 1 >= n in the forward step: k <= n - 2',
    },
    mutants={
        1: ("                    g.put32(at(out, r, c), r == c ? 0x3F800000u : 0u);", "                    g.put32(at(out, r, c), r == c ? 0x3F800001u : 0u);"),
        2: ("e(A1, k, c) = ps2FpuDivide(fcr31, e(M, k, c), e(M, k, k));", "e(A1, k, c) = ps2FpuDivide(fcr31, e(M, k, c), e(M, k, k + 1));"),
        3: ("                    for (int32_t c = k + 1; c >= 0; --c)\n                        e(A5, k, c) = e(A6, k, c);", "                    for (int32_t c = k + 1; c > 0; --c)\n                        e(A5, k, c) = e(A6, k, c);"),
        4: ("                    e(A5, r, 0) = A4[r];", "                    e(A5, r, 0) = e(A3, r, 0);"),
        5: ("                    g.put32(at(out, r, j), bits(e(A10, r, n)));", "                    g.put32(at(out, j, r), bits(e(A10, r, n)));"),
        6: ("                            e(M, r, c) = FPU_SUB_S(e(M, r, c), e(A2, r, c));", "                            e(M, r, c) = FPU_SUB_S(e(A2, r, c), e(M, r, c));"),
    })

G.FUNCS = FUNCS

if __name__ == '__main__':
    G.main()
