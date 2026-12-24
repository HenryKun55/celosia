"""gb11c_b00a8.py (round GB11): tools/gb11_check.py's `b00a8`: manager_sub_010B00A8 (0x10b00a8) against gb11ba::sample00A8
(game/overrides/gb11_b00a8.h)."""
import gb3_check as C
import gb4_check  # noqa: F401  (its record / end patches first)

OUT = 0x00600000   # the outputs (a0)
CH = 0x00610000    # the channels (a1: +0 the fields, +4, +8 / +0xc the key lists, +0x10 ..)

KEYS_SETUP = r'''
// a frame: small multiples of a quarter (whole frames often: t == 0), now and then negative, anything or huge
static uint32_t pf()
{
    switch (small(14))
    {
    case 0: return fnum();
    case 1: return small(2) ? 0x80000000u : 0u;
    case 2: return fbits(((float)(int32_t)small(41) - 20.0f) * 0.25f);
    case 3: return fbits((float)(int32_t)small(1u << 20) * 1.0e3f);
    case 4: case 5: case 6: return fbits((float)(int32_t)small(16));
    default: return fbits((float)small(64) * 0.25f);
    }
}
// the frame count: 1 often (the movn-free way), 0, a few, negative, or with garbage in the upper word (bnel compares 64 bits)
static uint64_t cnt()
{
    switch (small(10))
    {
    case 0: return sx64(1u);
    case 1: return small(2) ? 0u : sx64(0u - 1u - small(3));
    case 2: return (nx() << 32) | (1u + small(3));
    case 3: return sx64((uint32_t)nx());
    default: return sx64(1u + small(12));
    }
}
// a callee writes the frame's key / blend temporaries now and then (a value the native kept across a call would differ)
static uint64_t scr(R5900Context *ctx)
{
    const uint32_t sp = GPR_U32(ctx, 29);
    if (small(3) == 0) w32(sp + 0x58u, small(2) ? 0u : pf());
    if (small(4) == 0) w32(sp + 0x50u + 4u * small(2), (uint32_t)nx());
    if (small(3) == 0) for (uint32_t i = 0; i < 0x50u; i += 4u) w32(sp + i, small(4) ? pf() : (uint32_t)nx());
    if (small(4) == 0) w32(0x%(CH)xu + 4u * small(0x40u), small(3) ? 0u : (uint32_t)nx());
    return nx();
}
''' % dict(CH=CH)

EXTRA = r'''
    for (uint32_t a = 0x%(CH)xu; a < 0x%(CH)xu + 0x100u; a += 4u) w32(a, small(5) == 0 ? 0u : (uint32_t)nx());
    for (uint32_t a = 0x%(OUT)xu; a < 0x%(OUT)xu + 0x100u; a += 4u) w32(a, small(3) ? pf() : (uint32_t)nx());
    for (uint32_t a = g_sp0 - 0xC0u; a < g_sp0 - 0x60u; a += 4u) w32(a, small(4) ? pf() : (uint32_t)nx());
    setArg(c, 4, arg32(0x%(OUT)xu + 0x40u * small(3)));
    setArg(c, 5, arg32(0x%(CH)xu + 0x20u * small(6)));
    setArg(c, 6, cnt());
    { const uint32_t b = pf(); std::memcpy(&c.f[12], &b, 4); }
    { uint32_t b = pf(); if (small(4) == 0) std::memcpy(&b, &c.f[12], 4); std::memcpy(&c.f[13], &b, 4); }
''' % dict(CH=CH, OUT=OUT)


def mk(frame, results, extra=EXTRA):
    """frame: (bytes below the entry sp, size) of the temporaries the callees can read"""
    s = C.spec(results, {}, [(OUT, 0x100), (CH, 0x100)], extra, frame=[frame], kframe=0,
               rg=(2, 3), rf=(0,))
    return s.replace('static const int kResultsG[]', KEYS_SETUP + 'static const int kResultsG[]', 1)


RES = {0x10AEAF8: 'scr(ctx)', 0x10AC6C8: 'scr(ctx)', 0x10ADE08: 'scr(ctx)', 0x10AE658: 'scr(ctx)'}

MUT = {
    1: ('m.put64(sp + 0x88u, GPR_U64(ctx, 21));', ''),
    2: ('gb11key::wrap(ctx, a2in, f21)', 'gb11key::wrap(ctx, a2in & 0xFFFFFFFFu, f21)'),
    3: ('gb11key::wrap(ctx, a2in, f21)', 'gb11key::wrap(ctx, a2in + 1u, f21)'),
    4: ('gb11key::wrap(ctx, a2in, f21)', 'gb11key::wrap(ctx, a2in, f22)'),
    5: ('m.put32(sp + 0x54u, static_cast<uint32_t>(k + 1));', 'm.put32(sp + 0x54u, static_cast<uint32_t>(k));'),
    6: ('set(5, (m.u32(s3) >> 12) & 0xFu);', 'set(5, (m.u32(s3) >> 8) & 0xFu);'),
    7: ('set(8, sx(m.u32(sp + 0x54u)));', 'set(8, sx(m.u32(sp + 0x50u)));'),
    8: ('const uint32_t s0 = (a1v >> 8) & 0xFu;', 'const uint32_t s0 = (a1v >> 8) & 0x7u;'),
    9: ('                    set(4, sx(s6 + 0x10u));\n', ''),
    10: ('                    l = m.u32(s3 + 8u);\n', ''),
    11: ('                    set(7, sx(s4));', '                    set(7, sx(s4 - 1u));'),
    12: ('blend<false, false>(m, ctx, sp, sp + 0x10u', 'blend<false, false>(m, ctx, sp + 0x10u, sp'),
    13: ('sp + 0x10u, s6 + 0x10u, ctx->f[20]);', 'sp + 0x10u, s6 + 0x14u, ctx->f[20]);'),
    14: ('            ctx->f[20] = m.f(sp + 0x58u);\n        }', '        }'),
    15: ('const uint32_t s1 = (a1v >> 4) & 0xFu;', 'const uint32_t s1 = a1v & 0xFu;'),
    16: ('const uint32_t s0 = m.u32(s3 + 0xCu);', 'const uint32_t s0 = m.u32(s3 + 0x8u);'),
    17: ('                    a1v = m.u32(s3);\n                    set(5, sx(a1v));\n                }\n            }', '                    set(5, sx(a1v));\n                }\n            }'),
    18: ('set(7, GPR_U64(ctx, 20));', 'set(7, GPR_U64(ctx, 16));'),
    19: ('blend<true, true>', 'blend<false, true>'),
    20: ('if (FPU_C_OLE_S(f22, f21))', 'if (FPU_C_OLT_S(f22, f21))'),
    21: ('ctx->f[12] = FPU_CVT_S_W(static_cast<int32_t>(n - 1u));', 'ctx->f[12] = FPU_CVT_S_W(static_cast<int32_t>(n));'),
    22: ('const uint32_t v0 = m.u8(s0 + 1u) | x41;', 'const uint32_t v0 = m.u8(s0 + 1u) | x40;'),
    23: ('m.put8(s0 + 2u, static_cast<uint8_t>(a0));', ''),
    24: ('set(31, m.u64(f + 0x98u));', ''),
    25: ('ctx->f[21] = m.f(f + 0xA8u);', ''),
    26: ('                ctx->f[13] = fl(0u);\n', ''),
    27: ('m.put32(sp + 0x58u, bits(FPU_SUB_S(f1, FPU_CVT_S_W(m.s32(sp + 0x50u)))));', 'm.put32(sp + 0x58u, bits(f1));'),
    28: ('const uint32_t s1 = a1v & 0xFu, s0 = s6 + 0x30u, s2 = s3 + 0x10u;', 'const uint32_t s1 = a1v & 0xFu, s0 = s6 + 0x30u, s2 = s3 + 0x14u;'),
}

FUNCS = {
    'b00a8': dict(gen='manager_sub_010B00A8_0x10b00a8', native='gb11ba::sample00A8', entry=0x10b00a8, frame=0xC0, data=[],
                  spec=mk((0xC0, 0x60), RES), never={}, core='gb11_b00a8.h', mutants=MUT),
}
