"""gb11c_aee18.py (round GB11): tools/gb11_check.py's `aee18`: manager_sub_010AEE18 (0x10aee18) against gb11bd::sampleEE18
(game/overrides/gb11_aee18.h). The state generator is gb11c_b00a8.py's with the frame's temporaries at sp+0x30 .. 0x38."""
import gb11c_b00a8 as B

SETUP = B.KEYS_SETUP.replace('sp + 0x58u', 'sp + 0x38u').replace('sp + 0x50u + 4u', 'sp + 0x30u + 4u').replace('i < 0x50u', 'i < 0x30u')
EXTRA = B.EXTRA.replace('g_sp0 - 0xC0u; a < g_sp0 - 0x60u', 'g_sp0 - 0xA0u; a < g_sp0 - 0x64u')
assert SETUP != B.KEYS_SETUP and EXTRA != B.EXTRA


def mk():
    s = B.C.spec(B.RES, {}, [(B.OUT, 0x100), (B.CH, 0x100)], EXTRA, frame=[(0xA0, 0x3C)], kframe=0, rg=(2, 3), rf=(0,))
    return s.replace('static const int kResultsG[]', SETUP + 'static const int kResultsG[]', 1)


MUT = {
    1: ('m.put64(sp + 0x68u, GPR_U64(ctx, 21));', ''),
    2: ('gb11key::wrap(ctx, a2in, f21)', 'gb11key::wrap(ctx, a2in & 0xFFFFFFFFu, f21)'),
    3: ('gb11key::wrap(ctx, a2in, f21)', 'gb11key::wrap(ctx, a2in, f22)'),
    4: ('m.put32(sp + 0x34u, static_cast<uint32_t>(k + 1));', 'm.put32(sp + 0x34u, static_cast<uint32_t>(k));'),
    5: ('set(5, m.u8(s2 + 2u));', 'set(5, m.u8(s2 + 1u));'),
    6: ('set(8, sx(m.u32(sp + 0x34u)));', 'set(8, sx(m.u32(sp + 0x30u)));'),
    7: ('ctx->f[12] = m.f(sp + 0x38u);', ''),
    8: ('const uint32_t s0 = m.u8(s2 + 1u);', 'const uint32_t s0 = m.u8(s2 + 2u);'),
    9: ('                    a1v = m.u32(s2);\n                }\n            }', '                }\n            }'),
    10: ('                    l = m.u32(s2 + 8u);\n', ''),
    11: ('                    set(7, sx(s4));', '                    set(7, sx(s4 - 1u));'),
    12: ('blend<false, false>(m, ctx, sp, sp + 0x10u, s6 + 0x10u', 'blend<false, false>(m, ctx, sp + 0x10u, sp, s6 + 0x10u'),
    13: ('blend<false, false>(m, ctx, sp, sp + 0x10u, s6 + 0x10u', 'blend<true, false>(m, ctx, sp, sp + 0x10u, s6 + 0x10u'),
    14: ('const uint32_t s1 = a1v & 0xFFu, s0 = s6 + 0x20u, s2c = s2 + 0xCu;', 'const uint32_t s1 = a1v & 0xFu, s0 = s6 + 0x20u, s2c = s2 + 0xCu;'),
    15: ('const uint32_t s1 = a1v & 0xFFu, s0 = s6 + 0x20u, s2c = s2 + 0xCu;', 'const uint32_t s1 = a1v & 0xFFu, s0 = s6 + 0x20u, s2c = s2 + 0x10u;'),
    16: ('if (FPU_C_OLE_S(f22, f21))', 'if (FPU_C_OLT_S(f22, f21))'),
    17: ('ctx->f[12] = FPU_CVT_S_W(static_cast<int32_t>(n - 1u));', 'ctx->f[12] = FPU_CVT_S_W(static_cast<int32_t>(n));'),
    18: ('                ctx->f[13] = fl(0u);\n', ''),
    19: ('const uint32_t v0 = m.u8(s0 + 1u) | x21;', 'const uint32_t v0 = m.u8(s0 + 1u) | x20;'),
    20: ('m.put8(s0 + 2u, static_cast<uint8_t>(a0));', ''),
    21: ('set(18, sx(s2c));', ''),
    22: ('set(31, m.u64(f + 0x78u));', ''),
    23: ('ctx->f[22] = m.f(f + 0x90u);', ''),
    24: ('                set(4, sx(sp + 0x20u));\n', ''),
    25: ('            set(20, sx(s4));\n', ''),
}

FUNCS = {
    'aee18': dict(gen='manager_sub_010AEE18_0x10aee18', native='gb11bd::sampleEE18', entry=0x10aee18, frame=0xA0, data=[],
                  spec=mk(), never={}, core='gb11_aee18.h', mutants=MUT),
}
