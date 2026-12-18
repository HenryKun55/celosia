#!/usr/bin/env python3
"""nb42_softfloat_check.py (round NB42, docs/decomp_nb42.md): game/overrides/soft_float.cpp (the SDK's software doubles:
dpadd / dpsub / dpmul / dpdiv / dpcmp / litodp / dptoli / fptodp / dptofp / __floatdisf, their adapters on host_kit's
Thread) against decomp_softfloat.cpp at git decdc987 (nb41). Harness: tools/nb42_kit.py.

The world: a0 / a1 doubles from a mix of classes (zeros, denormals, normals near each other / far apart, infinities, NaNs,
random bits, small integers), f12 a float of the same mix, a0 an int64 of every size (the floatdisf paths).

usage: nb42_softfloat_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_FILE = 'decomp_softfloat.cpp'
F = 'soft_float.cpp'
NEWS = (F,)
TAG = 'softfloat'
NAMES = ('dpadd', 'dpsub', 'dpmul', 'dpdiv', 'dpcmp', 'litodp', 'dptoli', 'fptodp', 'dptofp', 'floatdisf')
FNS = NAMES
TABLE = ('static const Body kOld[] = {%s};\nstatic const Body kNew[] = {%s};'
         % (', '.join(NAMES), ', '.join('soft_float::' + n for n in NAMES)))

MUTANTS = {
    1: (F, '        b.sign ^= 1u;\n', ''),
    2: (F, 't.set64(2, packD(mulParts(unpackD(t.get(4)), unpackD(t.get(5)))));', 't.set64(2, packD(mulParts(unpackD(t.get(4)), unpackD(t.get(4)))));'),
    3: (F, 't.set64(2, static_cast<uint64_t>(static_cast<int64_t>(cmpParts(unpackD(t.get(4)), unpackD(t.get(5))))));',
           't.set64(2, static_cast<uint32_t>(cmpParts(unpackD(t.get(4)), unpackD(t.get(5)))));'),
    4: (F, 't.set64(2, litodpBits(static_cast<int32_t>(t.get32(4))));', 't.set64(2, litodpBits(static_cast<int32_t>(t.get32(5))));'),
    5: (F, '        else if (p.cls != kInfinity && p.exp < 31)', '        else if (p.cls != kInfinity && p.exp < 30)'),
    6: (F, '            r = p.sign ? INT32_MIN : INT32_MAX;', '            r = INT32_MAX;'),
    7: (F, '        p.fraction <<= 30;', '        p.fraction <<= 29;'),
    8: (F, '        d = packD(mulParts(unpackD(d), unpackD(0x40F0000000000000ull)));\n        uint64_t low', '        uint64_t low'),  # (was: <= -> < at 2^24: both paths give the same exact float, equivalent)
    9: (F, 'low = packD(addParts(unpackD(low), unpackD(0x41F0000000000000ull)));', 'low = packD(addParts(unpackD(low), unpackD(0x41E0000000000000ull)));'),  # (was: the sticky bit at 0x400: below the float's cut as 0x800, equivalent)
    10: (F, '        if (static_cast<int32_t>(x) < 0)\n', '        if (static_cast<int32_t>(x) <= 0)\n'),
    11: (F, 'void setFloat(const Thread &t, uint32_t bits) { std::memcpy(&t.c->f[0], &bits, 4); }', 'void setFloat(const Thread &t, uint32_t bits) { std::memcpy(&t.c->f[1], &bits, 4); }'),
    12: (F, '        std::memcpy(&f, &c->f[12], 4);', '        std::memcpy(&f, &c->f[13], 4);'),
}

DECOMP_EXTRA = '\n#ifndef SOTC_DECOMP_FLOAT_FUNCTION\n#define SOTC_DECOMP_FLOAT_FUNCTION(address, name, fn)\n#endif\n'

WORLD = r'''
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static uint64_t dbl(Rng &r)
{
    switch (r.small(9))
    {
    case 0: return r.chance(2) ? 0ull : 0x8000000000000000ull;
    case 1: return (r.next() & 0x800FFFFFFFFFFFFFull);                       // denormal (or zero)
    case 2: return (r.next() & 0x800FFFFFFFFFFFFFull) | 0x7FF0000000000000ull; // inf / NaN
    case 3: { double d = (double)(int32_t)r.u32() / (double)(1 + r.small(1000)); uint64_t b; std::memcpy(&b, &d, 8); return b; }
    case 4: { double d = (double)((int32_t)r.small(200) - 100); uint64_t b; std::memcpy(&b, &d, 8); return b; }
    case 5: { const uint64_t e = (uint64_t)(1023 + (int)r.small(80) - 40) << 52; return (r.next() & 0x800FFFFFFFFFFFFFull) | e; }
    case 6: { const uint64_t e = (uint64_t)(r.small(2) ? 1 + r.small(60) : 2046 - r.small(60)) << 52; return (r.next() & 0x800FFFFFFFFFFFFFull) | e; }
    default: return r.next();
    }
}
static uint32_t flt(Rng &r)
{
    switch (r.small(6))
    {
    case 0: return r.chance(2) ? 0u : 0x80000000u;
    case 1: return r.u32() & 0x807FFFFFu;
    case 2: return (r.u32() & 0x807FFFFFu) | 0x7F800000u;
    case 3: return fbits(rf(r, -1000, 1000));
    default: return r.u32();
    }
}
static void makeWorld(Rng &r, int fn)
{
    static const uint32_t kAddr[] = {0x001252E0u, 0x00125338u, 0x001253A0u, 0x00125628u, 0x00125768u, 0x001257B8u, 0x00131B10u, 0x00125040u, 0x001258A0u, 0x00124B90u};
    g_entryPc = kAddr[fn];
    uint64_t a = dbl(r), b = dbl(r);
    if (r.chance(4)) b = a ^ (r.next() & 0xFFFull);            // near each other
    if (r.chance(10)) b = a ^ 0x8000000000000000ull;           // the negation
    g_entry.r[4][0] = a;
    g_entry.r[5][0] = b;
    if (fn == 5) g_entry.r[4][0] = r.chance(2) ? sxd(r.u32()) : r.next();
    if (fn == 9)
    {
        const unsigned s = r.small(64);
        uint64_t x = s == 63 ? r.next() : (r.next() >> (63 - s));
        if (r.chance(2)) x = (uint64_t)-(int64_t)x;
        g_entry.r[4][0] = x;
    }
    uint32_t f = flt(r);
    std::memcpy(&g_entry.f[12], &f, 4);
}
static void calleeResult(uint8_t *, R5900Context *, uint32_t, Rng &) { std::abort(); }
static void calleeHazard(uint8_t *, uint32_t, Rng &) {}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
