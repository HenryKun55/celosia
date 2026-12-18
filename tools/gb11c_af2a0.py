"""gb11c_af2a0.py (round GB11): tools/gb11_check.py's `af2a0`: manager_sub_010AF2A0 (0x10af2a0) against gb11bc::sampleF2A0
(game/overrides/gb11_af2a0.h). The state generator is gb11c_b00a8.py's with the frame's temporaries at sp+0x40 .. 0x4c."""
import gb11c_b00a8 as B

SETUP = B.KEYS_SETUP.replace('sp + 0x58u', 'sp + 0x48u').replace('sp + 0x50u + 4u', 'sp + 0x40u + 4u').replace('i < 0x50u', 'i < 0x40u')
EXTRA = B.EXTRA.replace('g_sp0 - 0xC0u; a < g_sp0 - 0x60u', 'g_sp0 - 0x90u; a < g_sp0 - 0x40u')
assert SETUP != B.KEYS_SETUP and EXTRA != B.EXTRA


def mk():
    s = B.C.spec(B.RES, {}, [(B.OUT, 0x100), (B.CH, 0x100)], EXTRA, frame=[(0x90, 0x50)], kframe=0, rg=(2, 3), rf=(0,))
    return s.replace('static const int kResultsG[]', SETUP + 'static const int kResultsG[]', 1)


MUT = {
    1: ('m.put64(sp + 0x70u, GPR_U64(ctx, 20));', ''),
    2: ('gb11key::wrap(ctx, a2in, ctx->f[12])', 'gb11key::wrap(ctx, a2in & 0xFFFFFFFFu, ctx->f[12])'),
    3: ('gb11key::wrap(ctx, a2in, ctx->f[12])', 'gb11key::wrap(ctx, a2in + 1u, ctx->f[12])'),
    4: ('set(5, static_cast<uint32_t>(m.s16(s4 + 2u)) & 0xFu);', 'set(5, static_cast<uint32_t>(m.s16(s4)) & 0xFu);'),
    5: ('set(6, sx(m.u32(s4 + 4u)));', 'set(6, sx(m.u32(s4 + 8u)));'),
    6: ('m.put32(sp + 0x44u, static_cast<uint32_t>(k + 1));', 'm.put32(sp + 0x44u, static_cast<uint32_t>(k));'),
    7: ('set(8, sx(static_cast<uint32_t>(k + 1)));', 'set(8, sx(static_cast<uint32_t>(k)));'),
    8: ('ctx->f[12] = t0;', ''),
    9: ('const uint32_t s0 = static_cast<uint32_t>(static_cast<int32_t>(a1v) >> 8) & 0xFu;', 'const uint32_t s0 = static_cast<uint32_t>(static_cast<int32_t>(a1v) >> 4) & 0xFu;'),
    10: ('set(2, sx(static_cast<uint32_t>(static_cast<int32_t>(a1v) >> 8)));', 'set(2, sx(a1v >> 8));'),
    11: ('                s1 = a1v & 0xFu;\n                set(17, s1);\n                if (l == 0u)', '                s1 = a1v & 0xFu;\n                if (l == 0u)'),
    12: ('                set(4, sx(s5 + 0x10u));\n', ''),
    13: ('                    l = m.u32(s4 + 8u);\n', ''),
    14: ('                    set(7, sx(s3));', '                    set(7, sx(s3 + 1u));'),
    15: ('blend<false, false>(m, ctx, sp, sp + 0x10u, s5 + 0x10u', 'blend<false, false>(m, ctx, sp + 0x10u, sp, s5 + 0x10u'),
    16: ('            ctx->f[20] = m.f(sp + 0x48u);\n            s1', '            s1'),
    17: ('const uint32_t s0 = m.u32(s4 + 0xCu);', 'const uint32_t s0 = m.u32(s4 + 0x8u);'),
    18: ('if (FPU_C_EQ_S(ctx->f[20], fl(0u)))', 'if (FPU_C_OLE_S(ctx->f[20], fl(0u)))'),
    19: ('set(7, GPR_U64(ctx, 19));', 'set(7, GPR_U64(ctx, 18));'),
    20: ('blend<true, true>(m, ctx, sp + 0x20u, sp + 0x30u, s5 + 0x20u', 'blend<true, false>(m, ctx, sp + 0x20u, sp + 0x30u, s5 + 0x20u'),
    21: ('m.put32(s5 + 0x30u, f0);', 'm.put32(s5 + 0x34u, f0);'),
    22: ('ctx->f[0] = fl(f0);', ''),
    23: ('set(19, sx(m.u32(sp + 0x44u)));', ''),
    24: ('set(31, m.u64(f + 0x80u));', ''),
    25: ('            set(5, s1);\n            if (FPU_C_EQ_S', '            if (FPU_C_EQ_S'),
}

FUNCS = {
    'af2a0': dict(gen='manager_sub_010AF2A0_0x10af2a0', native='gb11bc::sampleF2A0', entry=0x10af2a0, frame=0x90, data=[],
                  spec=mk(), never={}, core='gb11_af2a0.h', mutants=MUT),
}
