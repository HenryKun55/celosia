"""gb11c_shake.py (round GB11): tools/gb11_check.py's `shake`: gamecore_sub_013F8958 (0x13f8958) against gb11s::shake
(game/overrides/gb11_shake.h)."""
import gb3_check as C
import gb4_check  # noqa: F401  (its record / end patches first)

REC = 0x011F85F0   # the two records (0x18 apart)
CLK = 0x014657C0   # the clock (0x14657c8)

SETUP = r'''
static uint32_t pq()
{
    switch (small(12))
    {
    case 0: return fnum();
    case 1: return small(2) ? 0x80000000u : 0u;
    case 2: return (uint32_t)nx();
    default: return fbits(((float)(int32_t)small(33) - 8.0f) * 0.25f);
    }
}
'''

EXTRA = r'''
    for (uint32_t r = 0; r < 2u; ++r)
    {
        const uint32_t b = 0x%(REC)xu + 0x18u * r;
        w32(b, small(4) == 0 ? 0u : (small(2) ? 1u : (uint32_t)nx()));
        for (uint32_t i = 4u; i < 0x18u; i += 4u) w32(b + i, pq());
    }
    for (uint32_t i = 0; i < 0x10u; i += 4u) w32(0x%(CLK)xu + i, pq());
    { const uint32_t b = pq(); std::memcpy(&c.f[12], &b, 4); }
''' % dict(REC=REC, CLK=CLK)

REGIONS = [(REC, 0x30), (CLK, 0x10)]


def mk():
    s = C.spec({}, {}, REGIONS, EXTRA, frame=[], kframe=0, rg=(2, 3), rf=(0, 1, 2, 3, 4, 12))
    return s.replace('static const int kResultsG[]', SETUP + 'static const int kResultsG[]', 1)


MUT = {
    1: ('        ctx->f[4] = fl(0u);\n', ''),
    2: ('m.put32(sp + 0x28u, bits(ctx->f[21]));', ''),
    3: ('const float t = FPU_SUB_S(f0, f1);', 'const float t = FPU_SUB_S(f1, f0);'),
    4: ('const bool past = FPU_C_OLE_S(f2, t);', 'const bool past = FPU_C_OLT_S(f2, t);'),
    5: ('                m.put32(s0, 0u);\n', ''),
    6: ('            set(4, 4u);', '            set(4, 3u);'),
    7: ('float a = FPU_MUL_S(ctx->f[20], fl(0x40490FDAu));', 'float a = FPU_MUL_S(ctx->f[20], fl(0x40490FDBu));'),
    8: ('a = ps2FpuDivide(ctx->fcr31, a, len);', 'a = FPU_MUL_S(a, len);'),
    9: ('const float amp = m.f(s0 + 8u);', 'const float amp = m.f(s0 + 0xCu);'),
    10: ('m.put32(0x011F8604u, bits(ctx->f[4]));', 'm.put32(0x011F8604u, bits(ctx->f[3]));'),
    11: ('        ctx->f[3] = fl(0u);\n', ''),
    12: ('ctx->f[12] = FPU_MOV_S(ctx->f[21]);', 'ctx->f[12] = FPU_MOV_S(ctx->f[20]);'),
    13: ('m.put32(0x011F861Cu, bits(ctx->f[3]));', ''),
    14: ('gb2::callGuest(rdram, ctx, runtime, 0x013F8668u, ra, sp0);', 'gb2::callGuest(rdram, ctx, runtime, 0x013F8668u, ra, sp);'),
    15: ('        ctx->f[20] = m.f(f + 0x20u);', ''),
    16: ('const float f1 = m.f(s0 + 0x10u), f0', 'const float f1 = m.f(s0 + 0x14u), f0'),
}

FUNCS = {'shake': dict(gen='gamecore_sub_013F8958_0x13f8958', native='gb11s::shake', entry=0x13f8958, frame=0x30, data=[], spec=mk(),
                       never={}, core='gb11_shake.h', mutants=MUT)}
