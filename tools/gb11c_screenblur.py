"""gb11c_screenblur.py (round GB11): tools/gb11_check.py's `screenblur`: screenBlur (0x108a780) against gb11sb::screenBlur
(game/overrides/gb11_screenblur.h)."""
import gb3_check as C

COL = 0x01191680   # the first sprite's colour (a quadword)

SB_SETUP = r'''
// a float: small values, halves, signed zeros, now and then anything or a huge one
static uint32_t pf()
{
    switch (small(12))
    {
    case 0: return fnum();
    case 1: return fbits(((float)(int32_t)small(17) - 8.0f) * 0.5f);
    case 2: return small(2) ? 0x80000000u : 0u;
    case 3: return fbits(bitsf(fnum()) * 1.0e30f);
    default: return fbits(((float)(int32_t)small(81) - 40.0f) * 0.25f);
    }
}
// the screen's size: small ints mostly, now and then negative (the movn's way) or anything
static uint64_t dim()
{
    switch (small(8))
    {
    case 0: return nx();
    case 1: return sx64((uint32_t)-(int32_t)(1 + small(700)));
    case 2: return (nx() << 32) | small(1024);
    default: return sx64(small(1024));
    }
}
// the work frame's width: 0x100 (TEX0's constant way), small, negative, anything
static uint64_t fw()
{
    switch (small(8))
    {
    case 0: return nx();
    case 1: return sx64((uint32_t)-(int32_t)(1 + small(700)));
    case 2: return (nx() << 32) | 0x100u;
    case 3: case 4: return 0x100u;
    default: return sx64(small(1024));
    }
}
// the copies: 0 .. 5 mostly, now and then 126 .. 131, negative, 0x80000000, or a negative high half over a small count (one copy, then slt ends it)
static uint64_t count()
{
    switch (small(24))
    {
    case 3: return 126u + small(6); // past 127 copies the alpha 0x80 / n is 0 (no copy drawn)
    case 0: return sx64((uint32_t)-(int32_t)small(5));
    case 1: return ((nx() | (1ull << 63)) & ~0xFFFFFFFFull) | small(4);
    case 2: return 0x80000000u | (small(2) ? 0u : (nx() & 0xFFFFFFFF00000000ull));
    default: return small(6);
    }
}
// the turn: 0, signed zeros, on and near the two bounds (+-0.0157), small, anything
static uint32_t turn()
{
    switch (small(10))
    {
    case 0: return small(2) ? 0x80000000u : 0u;
    case 1: return 0x3C80ADFBu + small(3) - 1u;
    case 2: return 0xBC80ADFBu + small(3) - 1u;
    case 3: return fnum();
    case 4: return small(2) ? 0x3C80ADFBu - small(0x100000) : 0xBC80ADFBu - small(0x100000);
    default: return pf();
    }
}
static uint64_t ival() { return small(4) == 0 ? nx() : sx64((uint32_t)((int32_t)small(1025) - 512)); }
'''

SB_EXTRA = r'''
    { const uint32_t b = turn(); std::memcpy(&c.f[12], &b, 4); }
    { const uint32_t b = small(3) == 0 ? pf() : fbits(1.0f + ((float)(int32_t)small(41) - 20.0f) * 0.0625f); std::memcpy(&c.f[13], &b, 4); }
    // the rotate matrix iosRotMatrixZ leaves at +0x60 and the rest of the low frame: floats
    for (uint32_t a = g_sp0 - 0x1A0u; a < g_sp0 - 0xC0u; a += 4u) w32(a, small(4) ? pf() : (uint32_t)nx());
'''

SB_RESULTS = {0x1C2038: 'dim()', 0x1C2048: 'dim()'}
sspec = C.spec(SB_RESULTS, {4: 'nx()', 5: 'fw()', 6: 'small(4) ? sx64(small(1024)) : ival()', 7: 'count()', 8: 'ival()', 9: 'ival()',
                            10: 'small(3) ? sx64(small(0x100)) : nx()'},
               [(COL, 0x10)], SB_EXTRA, frame=[(0x1A0, 0xE0)], kframe=0, rg=(2, 3), rf=(0,))
sspec = sspec.replace('static const int kResultsG[]', SB_SETUP + 'static const int kResultsG[]', 1)

FUNCS = {'screenblur': dict(gen='screenBlur_0x108a780', native='gb11sb::screenBlur', entry=0x108a780, frame=0x1A0, data=[],
                            spec=sspec, never={
                                ('108ab84', 'taken'): 'a1 is +0xf4 after its increment: 2, 3, .. (it starts at 1), never 0',
                                ('108ac5c', 'taken'): 's3 > 0 in the loop (the blez before it, and slt keeps it positive)',
                                ('108aefc', 'taken'): 's3 > 0 in the loop (as 0x108ac5c)'},
                            core='gb11_screenblur.h', mutants={
    1: ('set(16, a0in);\n', ''),
    2: ('set(17, s1);\n', ''),
    3: ('ctx->f[29] = fr(13);', 'ctx->f[29] = fr(12);'),
    4: ('sw(0xF0u, call(0x0108A7FCu));', 'sw(0xF0u, s7); call(0x0108A7FCu);'),
    5: ('(v0 | ((sra(fw, 6) & 0x3Fu) << 16)) | 0x01000000u', '(v0 | ((sra(fw, 6) & 0x1Fu) << 16)) | 0x01000000u'),
    6: ('(x((0x800u - half(e0)) << 4) << 32)', '(x((0x800u - half(e0)) << 4) << 31)'),
    7: ('gs(0x0108A8C0u, 0x3Bu, 0x0000008000000080ull);', 'gs(0x0108A8C0u, 0x3Bu, 0x0000008000000000ull);'),
    8: ('v1 = x(half(0u - e0) << 4)', 'v1 = x(half(e0) << 4)'),
    9: ('const bool neg = static_cast<int64_t>(s7) < 0;', 'const bool neg = static_cast<int32_t>(s7) < 0;'),
    10: ('set(10, x(sp + 0x10u));', 'set(10, x(sp + 0x18u));'),
    11: ('if (fp == 0x100u)', 'if (static_cast<uint32_t>(fp) == 0x100u)'),
    12: ('gs(0x0108AA20u, 6u, (v0 | 0x10000u) | 0x0000000620100000ull);', 'gs(0x0108AA20u, 6u, v0 | 0x0000000620100000ull);'),
    13: ('            if (neg)\n                ctx->r[5] = ctx->r[4];\n', ''),
    14: ('sw(0xCu, s1);', 'sw(0xCu, 0x80u);'),
    15: ('if (static_cast<int32_t>(static_cast<uint32_t>(s3)) > 0)', 'if (static_cast<int64_t>(s3) > 0)'),
    16: ('const uint64_t lo = div32(0x80, static_cast<int32_t>(cnt));', 'const uint64_t lo = div32(0x100, static_cast<int32_t>(cnt));'),
    # (17 / 26 were ps2FpuDivide -> FPU_DIV_S: equivalent, the divisor f28 = a3 is never 0 there; replaced)
    17: ('ctx->f[25] = 1.0f;', 'ctx->f[25] = 0.5f;'),
    18: ('if (static_cast<int32_t>(static_cast<uint32_t>(lo)) > 0)', 'if (static_cast<int32_t>(static_cast<uint32_t>(lo)) >= 0)'),
    19: ('const bool c = FPU_C_OLT_S(fl(0xBC80ADFBu), f26);', 'const bool c = FPU_C_OLE_S(fl(0xBC80ADFBu), f26);'),
    20: ('                        if (!c)\n                            set(10, lw(0xE8u));\n', ''),
    21: ('                        if (c)\n                            set(6, lw(0xE8u));\n', '                        set(6, lw(0xE8u));\n'),
    22: ('const float f1 = FPU_SUB_S(cvts(q1), f3), f0 = FPU_SUB_S(cvts(q0), f2);', 'const float f1 = FPU_SUB_S(cvts(q1), f2), f0 = FPU_SUB_S(cvts(q0), f3);'),
    23: ('A2 = (a2b << 4) + e0 + 0x8000u;', 'A2 = (a2b << 4) + e0 + 0x4000u;'),
    24: ('set(5, (lw(0x48u) | v0) | 0xFFFFFFFF00000000ull);', 'set(5, lw(0x48u) | v0);'),
    25: ('float f20 = FPU_NEG_S(f26);', 'float f20 = f26;'),
    26: ('f20 = FPU_MUL_S(f20, f4);', 'f20 = FPU_MUL_S(f20, cvts(n + 1u));'),
    27: ('swf(0xB4u, f0);', 'swf(0xB4u, f1);'),
    28: ('ctx->f[21] = cvts(q1);\n                        ctx->f[22] = cvts(q0);', 'ctx->f[21] = cvts(q0);\n                        ctx->f[22] = cvts(q1);'),
    29: ('const uint32_t a2k = s5 + ((k & 1u) << 3), v1k = s5 + ((k >> 1) << 3);', 'const uint32_t a2k = s5 + ((k >> 1) << 3), v1k = s5 + ((k & 1u) << 3);'),
    30: ('acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r2, bc<2>(v8)));', 'acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r2, bc<1>(v8)));'),
    31: ('return (iw << 4) + cvtw(FPU_MUL_S(FPU_SUB_S(f, cvts(iw)), fr(23))) + 0x8000u;', 'return (iw << 4) + cvtw(FPU_MUL_S(FPU_SUB_S(f, cvts(iw)), fr(27))) + 0x8000u;'),
    32: ('if (!(static_cast<int64_t>(x(v1)) < static_cast<int64_t>(s3)))', 'if (!(static_cast<int32_t>(v1) < static_cast<int32_t>(s3)))'),
    33: ('ctx->f[25] = m.f(sp + 0x178u);', 'ctx->f[25] = m.f(sp + 0x170u);'),
    34: ('gs(0x0108B08Cu, 0x47u, 0x5000Du);', 'gs(0x0108B08Cu, 0x47u, 0x5000Cu);'),
})}
