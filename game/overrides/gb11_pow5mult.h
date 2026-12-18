// gb11_pow5mult.h (round GB11, docs/decomp_gb11.md): _pow5mult as host C++, the whole MIPS function at 0x12ee80 (0x12ee80 - 0x12ef7c:
// one function, its own `jr ra`): dtoa's b * 5^k on Bigints.
//
//   pow5mult  a0 the reent, a1 the Bigint b, a2 k. v0: the product.
//               1. k & 3: b = _multadd(a0, b, p05[k & 3], 0) (0x12e8c0; p05 the ELF's words at 0x139b4c: 0, 5, 25, 125);
//               2. k >>= 2 (sra); none left: b;
//               3. p5 = reent+0x48, made on first use (_i2b(a0, 625) 0x12ec38, its +0 next = 0); for each bit of k (low first):
//                  a set bit: b1 = _multiply(a0, b, p5) (0x12ec70), _Bfree(a0, b) (0x12e890), b = b1; then while bits are left
//                  the next power p5 = *p5, or _multiply(a0, p5, p5) stored there (its +0 = 0) when it is not made yet.
//             v1 is left as the MIPS leaves it (nb_bound's slot reads it).
//
// Written the GB6 / GB7 / GB10 way (gb2_core.h's contract): registers as the generated code sets them at each call, the direct jal
// targets as constants (the generated code's DirectCall), and at the return s0-s3 / ra read back from the frame.
//
// Proven by tools/gb11_check.py (`pow5mult`, tools/gb11c_pow5mult.py).
#pragma once

#include "gb6_path.h"

namespace gb11p5
{
    using gb2::sx;
    using gb6p::Mem;

    inline void pow5mult(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x30u;
        auto set = [ctx](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto x = [](uint32_t v) { return static_cast<uint64_t>(sx(v)); };
        auto call = [rdram, ctx, runtime, sp](uint32_t target, uint32_t site) { gb2::callGuest(rdram, ctx, runtime, target, site + 8u, sp); return GPR_U64(ctx, 2); };
        constexpr uint32_t kMultiply = 0x0012EC70u;
        static constexpr uint32_t kP05[4] = {0u, 5u, 25u, 125u};
        m.put64(sp + 8u, GPR_U64(ctx, 17));
        uint64_t s1 = GPR_U64(ctx, 6);
        set(17, s1);
        const uint64_t k3 = s1 & 3u;
        m.put64(sp + 0x10u, GPR_U64(ctx, 18));
        m.put64(sp + 0x18u, GPR_U64(ctx, 19));
        const uint64_t s3 = GPR_U64(ctx, 4);
        set(19, s3);
        m.put64(sp, GPR_U64(ctx, 16));
        uint64_t s2 = GPR_U64(ctx, 5);
        set(18, s2);
        m.put64(sp + 0x20u, GPR_U64(ctx, 31));
        if (k3 != 0u)
        {
            set(6, kP05[k3]);
            set(7, 0u);
            s2 = call(0x0012E8C0u, 0x0012EEBCu);
            set(18, s2);
        }
        s1 = x(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(s1)) >> 2));
        set(17, s1);
        if (s1 != 0u)
        {
            const uint32_t r = static_cast<uint32_t>(s3);
            uint64_t s0 = x(m.u32(r + 0x48u));
            set(16, s0);
            if (s0 == 0u)
            {
                set(4, s3);
                set(5, 0x271u);
                s0 = call(0x0012EC38u, 0x0012EEE4u);
                set(16, s0);
                m.put32(r + 0x48u, static_cast<uint32_t>(s0));
                m.put32(static_cast<uint32_t>(s0), 0u);
            }
            for (;;)
            {
                const bool bit = (s1 & 1u) != 0u;
                s1 = x(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(s1)) >> 1));
                set(17, s1);
                if (bit)
                {
                    set(5, s2);
                    set(4, s3);
                    set(6, s0);
                    const uint64_t b1 = call(kMultiply, 0x0012EF3Cu);
                    set(4, s3);
                    set(5, s2);
                    s2 = b1;
                    set(18, s2);
                    call(0x0012E890u, 0x0012EF4Cu);
                }
                if (s1 == 0u)
                    break;
                uint64_t v1 = x(m.u32(static_cast<uint32_t>(s0)));
                set(3, v1);
                if (v1 != 0u)
                    s0 = v1;
                else
                {
                    set(5, s0);
                    set(6, s0);
                    set(4, s3);
                    v1 = call(kMultiply, 0x0012EF10u);
                    set(3, v1);
                    m.put32(static_cast<uint32_t>(s0), static_cast<uint32_t>(v1));
                    m.put32(static_cast<uint32_t>(v1), 0u);
                    s0 = v1;
                }
                set(16, s0);
            }
        }
        set(2, s2);
        set(16, m.u64(sp));
        set(17, m.u64(sp + 8u));
        set(18, m.u64(sp + 0x10u));
        set(19, m.u64(sp + 0x18u));
        set(31, m.u64(sp + 0x20u));
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
