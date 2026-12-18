"""gb10c_shadow.py (round GB10): tools/gb10_check.py's `shadow`: shadowDraw (0x109d320) against gb10s::shadowDraw
(game/overrides/gb10_shadow.h)."""
import gb3_check as C

CAM = 0x00610000   # the camera contexts (0x200 apart, the matrix at +0x4a0)
RECT = 0x0118B750  # the two reduce rectangles' tex words
TAB = 0x0118C060   # the spots' z (+0 ..) and +0x11c words (+0x10 ..), the handshake (+0x20), +0x24
COL = 0x01192120   # the colours (quadwords)

SHADOW_SETUP = r'''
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
static uint64_t camPtr() { return small(12) == 0 ? nx() : sx64(0x%(CAM)xu + 0x200u * small(2u)); }
// 0x1be718(out, in): a screen point into out (+0x120 of the frame: four words), now and then nothing (the stub's registers are
// clobbered before it runs, so the frame's address is the entry sp's)
static uint64_t scr(R5900Context *)
{
    if (small(4)) { const uint32_t d = g_sp0 - 0x1D0u + 0x120u; for (uint32_t i = 0; i < 16u; i += 4u) w32(d + i, small(3) ? pf() : (uint32_t)nx()); }
    return nx();
}
''' % dict(CAM=CAM)

SHADOW_EXTRA = r'''
    for (uint32_t a = 0x%(CAM)xu; a < 0x%(CAM)xu + 0x800u; a += 4u) w32(a, pf());
    for (uint32_t a = 0x%(TAB)xu; a < 0x%(TAB)xu + 0x20u; a += 4u) w32(a, small(3) ? pf() : (uint32_t)nx());
    w32(0x%(TAB)xu + 0x20u, small(6) == 0 ? 0u : (small(2) ? 1u : (uint32_t)nx()));
    for (uint32_t a = 0x%(RECT)xu; a < 0x%(RECT)xu + 0x10u; a += 4u) w32(a, small(3) ? small(0x4000) : (uint32_t)nx());
''' % dict(CAM=CAM, TAB=TAB, RECT=RECT)

SHADOW_RESULTS = {0x1C2038: 'dim()', 0x1C2048: 'dim()', 0x108F518: 'camPtr()', 0x1BE718: 'scr(ctx)'}
sspec = C.spec(SHADOW_RESULTS, {}, [(CAM, 0x800), (RECT, 0x10), (TAB, 0x30), (COL, 0x50)], SHADOW_EXTRA,
               frame=[(0x1D0, 0x170)], fregs={0: 'pf()', 20: 'pf()'}, kframe=0, rg=(2, 3), rf=(0,))
sspec = sspec.replace('static const int kResultsG[]', SHADOW_SETUP + 'static const int kResultsG[]', 1)

FUNCS = {'shadow': dict(gen='shadowDraw_0x109d320', native='gb10s::shadowDraw', entry=0x109d320, frame=0x1D0, data=[], spec=sspec,
                        never={}, core='gb10_shadow.h', mutants={
    1: ('sw(0x1C0u, f20b);', ''),
    2: ('if (GPR_U64(ctx, 3) != 0u)', 'if (GPR_U32(ctx, 3) > 1u)'),
    3: ('m.put32(0x0118C080u, 0u);', ''),
    4: ('const uint64_t fp = x(h << 4);', 'const uint64_t fp = x(w << 4);'),
    5: ('gs(0x0109D3B0u, 0x4Cu, sra(static_cast<uint32_t>(r), 11) | s4);', 'gs(0x0109D3B0u, 0x4Cu, sra(static_cast<uint32_t>(r), 10) | s4);'),
    6: ('sw(0x164u, a3);', 'sw(0x164u, v1);'),
    7: ('gs(0x0109D3F4u, 0x47u, 0x31001u);', 'gs(0x0109D3F4u, 0x47u, 0x30001u);'),
    8: ('                set(17, 0x14000u);\n', ''),
    9: ('                lo = m.u64(g);', '                lo = m.u64(g + 8u);'),
    10: ('gs(0x0109D478u, 0x3Bu, 0x0000008000008080ull);', 'gs(0x0109D478u, 0x3Bu, 0x0000008000000080ull);'),
    11: ('const uint64_t v0 = x((0u - static_cast<uint32_t>(t1)) << 4), v1',
         'const uint64_t v0 = x((0u - static_cast<uint32_t>(t1)) << 3), v1'),
    12: ('                sw(0x1Cu, fp);\n                call(0x0109D4DCu);', '                call(0x0109D4DCu);'),
    13: ('const uint64_t a0 = x(m.u32(0x0118C084u));', 'const uint64_t a0 = x(m.u32(0x0118C080u));'),
    14: ('                sw(0x34u, 0u);\n', ''),
    15: ('set(5, fb | ((sra(w, 6) & 0x3Fu) << 16));', 'set(5, fb | ((sra(w, 6) & 0x1Fu) << 16));'),
    16: ('gs(0x0109D564u, 0x18u, v0 | (x((0x800u - hh) << 4) << 32));', 'gs(0x0109D564u, 0x18u, v0 | (x((0x800u - hv) << 4) << 32));'),
    17: ('gs(0x0109D580u, 0x40u, v0b | (x(h - 1u) << 48));', 'gs(0x0109D580u, 0x40u, v0b | (x(h - 1u) << 32));'),
    18: ('const bool neg = static_cast<int64_t>(W) < 0;', 'const bool neg = static_cast<int32_t>(W) < 0;'),
    19: ('set(4, x(w + 0x3Fu));', 'set(4, x(w + 0x1Fu));'),
    20: ('static_cast<uint32_t>(r) + static_cast<uint32_t>(s1), 6);\n                gs(0x0109D5C8u',
         'static_cast<uint32_t>(r), 6);\n                gs(0x0109D5C8u'),
    21: ('gs(0x0109D5D4u, 0x42u, 0x48u);', 'gs(0x0109D5D4u, 0x42u, 0x44u);'),
    22: ('tex(0x0109D5FCu, s2a, x(sp + 0x20u), 0x10u);', 'tex(0x0109D5FCu, s2a, x(sp + 0x30u), 0x10u);'),
    23: ('s0 = call(0x0109D64Cu) | s0;', 's0 = call(0x0109D64Cu);'),
    24: ('gs(0x0109D664u, 6u, s0 | 0x0000000664000000ull);', 'gs(0x0109D664u, 6u, s0 | 0x0000000664100000ull);'),
    25: ('                sw(0x4Cu, s3);\n', ''),
    26: ('memset16(0x0109D704u, x(sp + 0x60u));', 'memset16(0x0109D704u, x(sp + 0x70u));'),
    27: ('sw(0xE4u, W);', 'sw(0xE4u, H);'),
    28: ('sw(0xF8u, 8u);', 'sw(0xF8u, 9u);'),
    29: ('static_cast<uint32_t>(call(0x0109D778u)) + static_cast<uint32_t>(s5), 11);',
         'static_cast<uint32_t>(call(0x0109D778u)) + static_cast<uint32_t>(s1), 11);'),
    30: ('for (uint32_t o = 0; o < 0x40u; o += 0x20u)', 'for (uint32_t o = 0; o < 0x20u; o += 0x20u)'),
    31: ('sw(0xC0u, a3);', ''),
    32: ('gs(0x0109D83Cu, 0x42u, 0x0000008000000044ull);', 'gs(0x0109D83Cu, 0x42u, 0x0000008000000048ull);'),
    33: ('                sd(q - 0x8u, ld(q + 8u));\n', ''),
    34: ('const uint64_t nt1 = x(t1 - (yv << 3)), nt0 = x(t0 - (xv << 3));', 'const uint64_t nt1 = x(t1 - (yv << 3)), nt0 = x(t0 - (yv << 3));'),
    35: ('const uint64_t j4 = (lw(j) & 0xFu) << 24;', 'const uint64_t j4 = (lw(j) & 0x7u) << 24;'),
    36: ('frame(0x0109DA9Cu, 0x140u, 0x0118B758u,', 'frame(0x0109DA9Cu, 0x140u, 0x0118B750u,'),
    37: ('{ constexpr uint32_t kOne = 0x3F800000u; std::memcpy(&ctx->f[20], &kOne, 4); }', ''),
    38: ('const uint64_t a3 = (lw(0x98u) << 26) | (lw(0x8Cu) << 20);', 'const uint64_t a3 = (lw(0x98u) << 26) | (lw(0x8Cu) << 21);'),
    39: ('static_cast<int64_t>(lw(0xA0u)) >> 6) << 14)', 'static_cast<int64_t>(lw(0xA0u)) >> 5) << 14)'),
    40: ('const uint64_t v1 = lw(0xB8u) << 30;', 'const uint64_t v1 = lw(0xB8u) << 29;'),
    41: ('tex(0x0109DBA0u, x(sp + 0x130u), x(sp + 0x10u), 0x140u);', 'tex(0x0109DBA0u, x(sp + 0x130u), x(sp + 0x10u), 0x130u);'),
    42: ('call(0x0109DBB0u);\n            call(0x0109DBB8u);', 'call(0x0109DBB8u);\n            call(0x0109DBB0u);'),
    43: ('gs(0x0109DC30u, 6u, v0 | 0x0000000600000000ull);', 'gs(0x0109DC30u, 6u, v0 | 0x0000000400000000ull);'),
    44: ('            sw(0xFCu, 0x80u);\n', ''),
    45: ('gs(0x0109DCA8u, 0x47u, 0x5D001u);', 'gs(0x0109DCA8u, 0x47u, 0x5C001u);'),
    46: ('const uint32_t f0 = m.u32(a0 + 0x0118C060u);', 'const uint32_t f0 = m.u32(a0 + 0x0118C064u);'),
    47: ('acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r2, bc<2>(v8)));', 'acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r2, bc<1>(v8)));'),
    48: ('                    ctx->vu0_acc = acc;\n', ''),
    49: ('                    ctx->f[0] = d;\n', ''),
    50: ('gb6p::sel(v5, PS2_VMUL(v5, bc<0>(v6)), gb6p::mXyz())', 'PS2_VMUL(v5, bc<0>(v6))'),
    51: ('set(8, lw(0x128u));', 'set(8, 0xFFFFFFu);'),
    52: ('if (i >= 3u)', 'if (i >= 2u)'),
    53: ('sd(0x138u, t4);', 'sd(0x138u, v1);'),
    54: ('gs(0x0109DE1Cu, 0x47u, 0x50000u);', 'gs(0x0109DE1Cu, 0x47u, 0x51001u);'),
    55: ('            set(4, 0u);\n            call(0x0109DE2Cu);', '            call(0x0109DE2Cu);'),
    56: ('std::memcpy(&ctx->f[20], &b, 4);\n        }\n        SET_GPR_U32', '(void)b;\n        }\n        SET_GPR_U32'),
    57: ('                    ctx->vu0_vf[6] = v6;\n', ''),
    58: ('set(5, x(q));\n                call(0x0109DD80u);', 'set(5, x(q + 0x10u));\n                call(0x0109DD80u);'),
})}
