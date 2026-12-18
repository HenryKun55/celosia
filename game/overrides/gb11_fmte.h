// gb11_fmte.h (round GB11, docs/decomp_gb11.md): sub_00107E20 as host C++, the whole MIPS function at 0x107e20 (0x107e20 - 0x107ff8:
// one function, its own `jr ra`): printf's core's `%e` / `%g` double printer (gb10_printf.h calls it at 0x108580).
//
//   fmtE  a0 the output function (called through jalr), a1 its stream, a2 the precision counter (a word: 0 -> nothing printed,
//         v0 = 0), a3 the double (soft float, 64 bits). v0: the characters printed.
//           1. x < 0 (dpcmp 0x125768 with 0.0): x = 0 - x (dpsub 0x125338), s4 = 1, the output function with '-' (0x2d), the
//              counter - 1;
//           2. the exponent s2: x >= *0x137cf8: while x >= 1.0, x /= 10 (dpdiv 0x125628), s2 + 1; else while x < *0x137d00,
//              x *= 10 (dpmul 0x1253a0), s2 - 1 (the compares are dpcmp's, the MIPS order kept: its first `>= 1.0` test twice);
//           3. the digits: x * *0x137d08 (dpmul), __fixunsdfdi (0x124c78), 0x107d90, printed by 0x108db8 (a3 0x137ce0);
//           4. the exponent: 0x108db8 with t0 = s2 and a3 0x137ce8 (s2 >= 0) / 0x137cf0 (s2 < 0).
//
// Written the GB6 / GB7 / GB10 way (gb2_core.h's contract): registers as the generated code sets them at each call, the direct jal
// targets as constants (the generated code's DirectCall), and at the return s0-s6 / ra read back from the frame.
//
// Proven by tools/gb11_check.py (`fmte`, tools/gb11c_fmte.py).
#pragma once

#include "gb6_path.h"

namespace gb11fe
{
    using gb2::sx;
    using gb6p::Mem;

    inline void fmtE(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x80u;
        auto set = [ctx](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto x = [](uint32_t v) { return static_cast<uint64_t>(sx(v)); };
        auto call = [rdram, ctx, runtime, sp](uint32_t target, uint32_t site) { gb2::callGuest(rdram, ctx, runtime, target, site + 8u, sp); return GPR_U64(ctx, 2); };
        constexpr uint32_t kCmp = 0x00125768u, kSub = 0x00125338u, kMul = 0x001253A0u, kDiv = 0x00125628u, kPut = 0x00108DB8u;
        constexpr uint64_t kTen = 0x4024000000000000ull, kOne = 0x3FF0000000000000ull;
        m.put64(sp + 0x60u, GPR_U64(ctx, 22));
        m.put64(sp + 0x50u, GPR_U64(ctx, 21));
        const uint64_t s6 = GPR_U64(ctx, 5), s5 = GPR_U64(ctx, 4), s1 = GPR_U64(ctx, 6);
        set(22, s6);
        m.put64(sp + 0x40u, GPR_U64(ctx, 20));
        set(21, s5);
        m.put64(sp + 0x20u, GPR_U64(ctx, 18));
        set(20, 0u);
        m.put64(sp + 0x10u, GPR_U64(ctx, 17));
        set(18, 0u);
        m.put64(sp, GPR_U64(ctx, 16));
        set(17, s1);
        m.put64(sp + 0x70u, GPR_U64(ctx, 31));
        m.put64(sp + 0x30u, GPR_U64(ctx, 19));
        const uint32_t cnt = static_cast<uint32_t>(s1);
        uint64_t v0 = x(m.u32(cnt));
        uint64_t s0 = GPR_U64(ctx, 7);
        set(16, s0);
        if (v0 != 0u)
        {
            uint32_t s4 = 0u, s2 = 0u;
            set(19, 0u);
            set(4, s0);
            set(5, 0u);
            const uint64_t c0 = call(kCmp, 0x00107E74u);
            set(5, s0);
            if (static_cast<int32_t>(c0) < 0)
            {
                set(4, 0u);
                s0 = call(kSub, 0x00107E84u);
                s4 = 1u;
                set(20, 1u);
                set(16, s0);
                set(4, s6);
                set(5, s1);
                set(6, 0x2Du);
                call(static_cast<uint32_t>(s5), 0x00107E9Cu);
                const uint64_t v1 = x(m.u32(cnt) - 1u);
                set(3, v1);
                m.put32(cnt, static_cast<uint32_t>(v1));
            }
            auto cmp = [&](uint64_t a1, uint32_t site) {
                set(1, 0x00130000u);
                set(5, a1);
                set(4, s0);
                return static_cast<int32_t>(call(kCmp, site)) < 0;
            };
            const bool lt = cmp(m.u64(0x00137CF8u), 0x00107EB8u);
            set(19, 0x00130000u);
            if (lt)
            {
                for (;;)
                {
                    const bool l = cmp(m.u64(0x00137D00u), 0x00107EECu);
                    set(4, s0);
                    if (!l)
                        break;
                    set(5, kTen);
                    --s2;
                    set(18, x(s2));
                    s0 = call(kMul, 0x00107ED8u);
                    set(16, s0);
                }
            }
            else
            {
                set(5, kOne);
                set(4, s0);
                const bool l0 = static_cast<int32_t>(call(kCmp, 0x00107F0Cu)) < 0;
                if (!l0)
                {
                    for (;;)
                    {
                        set(5, kOne);
                        set(4, s0);
                        const bool l = static_cast<int32_t>(call(kCmp, 0x00107F44u)) < 0;
                        set(4, s0);
                        if (l)
                            break;
                        set(5, kTen);
                        ++s2;
                        set(18, x(s2));
                        s0 = call(kDiv, 0x00107F30u);
                        set(16, s0);
                    }
                }
            }
            set(1, 0x00130000u);
            set(5, m.u64(0x00137D08u));
            set(4, s0);
            set(4, call(kMul, 0x00107F5Cu));
            set(4, call(0x00124C78u, 0x00107F64u));
            const uint64_t d = call(0x00107D90u, 0x00107F6Cu);
            set(7, 0x00137CE0u);
            set(8, d);
            set(4, s5);
            set(5, s6);
            set(6, s1);
            s4 += static_cast<uint32_t>(call(kPut, 0x00107F84u));
            set(20, x(s4));
            set(7, static_cast<int32_t>(s2) < 0 ? 0x00137CF0u : 0x00137CE8u);
            set(4, s5);
            set(5, s6);
            set(6, s1);
            set(8, x(s2));
            s4 += static_cast<uint32_t>(call(kPut, 0x00107FC0u));
            set(20, x(s4));
            v0 = x(s4);
        }
        set(2, v0);
        set(31, m.u64(sp + 0x70u));
        set(22, m.u64(sp + 0x60u));
        set(21, m.u64(sp + 0x50u));
        set(20, m.u64(sp + 0x40u));
        set(19, m.u64(sp + 0x30u));
        set(18, m.u64(sp + 0x20u));
        set(17, m.u64(sp + 0x10u));
        set(16, m.u64(sp));
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
