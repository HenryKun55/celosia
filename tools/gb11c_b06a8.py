"""gb11c_b06a8.py (round GB11): tools/gb11_check.py's `b06a8`: manager_sub_010B06A8 (0x10b06a8) against gb11bb::sample06A8
(game/overrides/gb11_b06a8.h). The state generator is gb11c_b00a8.py's (the frame's temporaries at sp+0x50 .. 0x58 there too),
its big floats up to 4e9 and 2^31 itself (the colour word's unsigned truncation past / at 2^31: mutant 20 survived without it)."""
import gb11c_b00a8 as B

SETUP = B.KEYS_SETUP.replace('small(1u << 20) * 1.0e3f', 'small(1u << 20) * 4.0e3f').replace(
    'case 1: return small(2) ? 0x80000000u : 0u;', 'case 1: return small(3) == 0 ? 0x4F000000u : (small(2) ? 0x80000000u : 0u);')
EXTRA = B.EXTRA.replace('g_sp0 - 0xC0u; a < g_sp0 - 0x60u', 'g_sp0 - 0xA0u; a < g_sp0 - 0x40u')
assert SETUP != B.KEYS_SETUP and EXTRA != B.EXTRA


def mk():
    s = B.C.spec(B.RES, {}, [(B.OUT, 0x100), (B.CH, 0x100)], EXTRA, frame=[(0xA0, 0x60)], kframe=0, rg=(2, 3), rf=(0,))
    return s.replace('static const int kResultsG[]', SETUP + 'static const int kResultsG[]', 1)


MUT = {
    1: ('m.put64(sp + 0x88u, GPR_U64(ctx, 21));', ''),
    2: ('gb11key::wrap(ctx, a2in, ctx->f[12])', 'gb11key::wrap(ctx, a2in & 0xFFFFFFFFu, ctx->f[12])'),
    3: ('        ctx->f[12] = f12;\n', ''),
    4: ('const uint32_t s1a = m.u8(s4 + 1u);', 'const uint32_t s1a = m.u8(s4);'),
    5: ('set(19, sx(static_cast<uint32_t>(k + 1)));', 'set(19, sx(static_cast<uint32_t>(k)));'),
    6: ('m.put32(sp + 0x58u, bits(t0));', ''),
    7: ('            set(4, a0in);\n', ''),
    8: ('                l = m.u32(s4 + 8u);\n', ''),
    9: ('                set(7, GPR_U64(ctx, 19));\n                set(4, sx(sp + 0x20u));', '                set(4, sx(sp + 0x20u));'),
    10: ('blend<false, true>(m, ctx, sp + 0x10u, sp + 0x20u, s2', 'blend<false, false>(m, ctx, sp + 0x10u, sp + 0x20u, s2'),
    11: ('        ctx->f[20] = m.f(sp + 0x58u);\n    second:', '    second:'),
    12: ('const uint32_t s1 = a1v & 0xFFu;', 'const uint32_t s1 = a1v & 0xFu;'),
    13: ('set(21, sx(sp));', ''),
    14: ('const uint32_t s0 = m.u32(s4 + 0xCu);', 'const uint32_t s0 = m.u32(s4 + 0x8u);'),
    15: ('blend<true, true>(m, ctx, sp + 0x30u, sp + 0x40u, sp,', 'blend<true, true>(m, ctx, sp + 0x40u, sp + 0x30u, sp,'),
    16: ('f0 = FPU_ADD_S(f0, fl(0x3F000000u));', 'f0 = FPU_ADD_S(f0, fl(0x3F800000u));'),
    17: ('m.put32(s2 + 0x10u, m.u32(sp));', 'm.put32(s2 + 0x10u, m.u32(sp + 4u));'),
    18: ('m.put32(sp + 4u, bits(f0));', ''),
    19: ('if (FPU_C_OLE_S(fl(0u), f4))', 'if (FPU_C_OLT_S(fl(0u), f4))'),
    20: ('if (FPU_C_OLE_S(fl(0x4F000000u), f4))', 'if (FPU_C_OLT_S(fl(0x4F000000u), f4))'),
    21: ('| 0xFFFFFFFF80000000ull;', '| 0xFFFFFFFF00000000ull;'),
    22: ('static_cast<int32_t>((w >> 8) & 0xFFu)', 'static_cast<int32_t>((w >> 8) & 0x7Fu)'),
    23: ('m.u8(s4 + 0x12u)', 'm.u8(s4 + 0x13u)'),
    24: ('const uint32_t v0 = m.u8(s4 + 0x10u) >> 4;', 'const uint32_t v0 = m.u8(s4 + 0x10u) >> 3;'),
    25: ('const uint32_t v1 = m.u32(s4 + 0x10u) & 0xFu;', 'const uint32_t v1 = m.u32(s4 + 0x10u) & 0x1Fu;'),
    26: ('ctx->f[0] = f0;', ''),
    27: ('set(31, m.u64(f + 0x90u));', ''),
}

FUNCS = {
    'b06a8': dict(gen='manager_sub_010B06A8_0x10b06a8', native='gb11bb::sample06A8', entry=0x10b06a8, frame=0xA0, data=[],
                  spec=mk(), never={}, core='gb11_b06a8.h', mutants=MUT),
}
