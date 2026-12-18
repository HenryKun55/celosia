// gb11_icolscale.h (round GB11, docs/decomp_gb11.md): iosIColScale as host C++, the whole MIPS function at 0x1b9ff8 (0x1b9ff8 -
// 0x1ba0a4: one function, its own `jr ra`): a packed RGBA colour times a scale.
//
//   icolScale  a0 the output colour (4 bytes), a1 the colour (r g b a in its four bytes), f12 the scale. The four channels as words
//              at sp+0 and the scale in 20.12 fixed point (cvt.w.s(f12 * 4096)) on the diagonal at sp+0x10 (three words),
//              iosMulMvec(sp, sp, sp+0x10) (0x1b9ea8), the words >> 12 (lq / psrlw / sq), iosSwClip255Mvec(sp) (0x1ba0d8),
//              then the output: the three clipped bytes and 0xff as alpha. v0 = -1, v1 / a0 / a1 the three bytes.
//
// Written the GB6 / GB7 / GB10 way (gb2_core.h's contract): registers as the generated code sets them (lq / psrlw's 128 bits), the
// frame stores in place before each call and read again after it, the direct jal targets as constants, and at the return s0 / ra
// read back from the frame.
//
// Proven by tools/gb11_check.py (`icolscale`, tools/gb11c_icolscale.py).
#pragma once

#include "gb6_path.h"

namespace gb11ic
{
    using gb2::sx;
    using gb6p::bits;
    using gb6p::Mem;

    inline void icolScale(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x30u;
        auto set = [ctx](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto x = [](uint32_t v) { return static_cast<uint64_t>(sx(v)); };
        set(1, 0x45800000u);
        const uint32_t c = static_cast<uint32_t>(GPR_U64(ctx, 5));
        const float f12 = FPU_MUL_S(ctx->f[12], 4096.0f);
        ctx->f[12] = f12;
        const uint32_t s = static_cast<uint32_t>(FPU_CVT_W_S(f12));
        ctx->f[0] = gb6p::fl(s);
        const uint64_t s0 = GPR_U64(ctx, 4);
        m.put64(sp + 0x20u, GPR_U64(ctx, 16));
        set(16, s0);
        const uint32_t r = c & 0xFFu, g = (c >> 8) & 0xFFu, b = (c >> 16) & 0xFFu, a = c >> 24;
        set(2, r);
        set(3, x(s));
        set(7, g);
        set(8, b);
        set(9, a);
        set(6, x(sp + 0x10u));
        set(4, x(sp));
        set(5, x(sp));
        m.put32(sp, r);
        m.put64(sp + 0x28u, GPR_U64(ctx, 31));
        m.put32(sp + 4u, g);
        m.put32(sp + 8u, b);
        m.put32(sp + 0x18u, s);
        m.put32(sp + 0xCu, a);
        m.put32(sp + 0x10u, s);
        m.put32(sp + 0x14u, s);
        gb2::callGuest(rdram, ctx, runtime, 0x001B9EA8u, 0x001BA064u, sp);
        const __m128i v = _mm_srli_epi32(m.qi(sp), 12);
        ctx->r[2] = v;
        set(4, x(sp));
        m.putqi(sp, v);
        gb2::callGuest(rdram, ctx, runtime, 0x001BA0D8u, 0x001BA078u, sp);
        set(2, ~0ull);
        const uint32_t v1 = m.u8(sp), a0 = m.u8(sp + 4u), a1 = m.u8(sp + 8u);
        set(3, v1);
        set(4, a0);
        set(5, a1);
        set(31, m.u64(sp + 0x28u));
        const uint32_t o = static_cast<uint32_t>(s0);
        m.put8(o + 3u, 0xFFu);
        m.put8(o, static_cast<uint8_t>(v1));
        m.put8(o + 1u, static_cast<uint8_t>(a0));
        m.put8(o + 2u, static_cast<uint8_t>(a1));
        set(16, m.u64(sp + 0x20u));
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
