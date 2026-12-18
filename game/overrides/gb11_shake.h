// gb11_shake.h (round GB11, docs/decomp_gb11.md): gamecore_sub_013F8958 (0x13f8958 - 0x13f8aa0, one whole MIPS function entered by
// `jal`) as host C++: two damped sine waves (the records at 0x11f85f0 and 0x11f8608: +0 on, +4 the length, +8 the amplitude,
// +0x10 the start, +0x14 the value).
//
//   Per record: when on, t = *0x14657c8 (the clock) - start; past the length the record goes off (value 0); else
//   0x13f67b8(4) and value = amplitude * iosGetSinf(t * pi / length). The first value is written to 0x11f8604 before the second
//   record is read; then the second to 0x11f861c and the tail jump to 0x13f8668 (f12 = the caller's f12) with the frame popped.
//
// Written the GB6 .. GB10 way (gb2_core.h's contract): f0 - f4 / f12 / f20 / f21 / fcr31 as the code leaves them (the generated code's
// FPU_* / ps2FpuDivide), the registers set at the calls and the tail, s0 - s2 / ra / f20 / f21 read back from the frame. The jal
// words to iosGetSinf are read at run time. Proven by tools/gb11_check.py `shake` (tools/gb11c_shake.py).
#pragma once

#include "gb6_path.h"

namespace gb11s
{
    using gb2::sx;
    using gb6p::bits;
    using gb6p::fl;
    using gb6p::Mem;

    PS2_FORCE_INLINE uint64_t x(uint32_t v) { return static_cast<uint64_t>(sx(v)); }

    inline void shake(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x30u;
        auto set = [&](int r, uint64_t v) __attribute__((always_inline)) { SET_GPR_U64(ctx, r, v); };
        ctx->f[4] = fl(0u);
        m.put64(sp, GPR_U64(ctx, 16));
        m.put64(sp + 8u, GPR_U64(ctx, 17));
        set(17, x(0x01200000u));
        m.put32(sp + 0x28u, bits(ctx->f[21]));
        m.put64(sp + 0x10u, GPR_U64(ctx, 18));
        m.put64(sp + 0x18u, GPR_U64(ctx, 31));
        m.put32(sp + 0x20u, bits(ctx->f[20]));
        ctx->f[21] = FPU_MOV_S(ctx->f[12]);
        // one record: its value into f[out] when it runs
        auto wave = [&](uint32_t s0, uint32_t site, int out) __attribute__((always_inline))
        {
            const uint32_t on = m.u32(s0);
            set(2, x(on));
            return on;
        };
        auto step = [&](uint32_t s0, uint32_t site, int out) __attribute__((always_inline))
        {
            set(2, x(0x01460000u));
            const float f1 = m.f(s0 + 0x10u), f0 = m.f(0x014657C8u), f2 = m.f(s0 + 4u);
            ctx->f[1] = f1;
            ctx->f[0] = f0;
            ctx->f[2] = f2;
            const float t = FPU_SUB_S(f0, f1);
            ctx->f[20] = t;
            const bool past = FPU_C_OLE_S(f2, t);
            ctx->fcr31 = past ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u);
            if (past)
            {
                m.put32(s0, 0u);
                return;
            }
            set(4, 4u);
            gb2::callGuest(rdram, ctx, runtime, 0x013F67B8u, site + 8u, sp);
            set(1, x(0x40490FDAu));
            float a = FPU_MUL_S(ctx->f[20], fl(0x40490FDAu));
            const float len = m.f(s0 + 4u);
            ctx->f[0] = len;
            a = ps2FpuDivide(ctx->fcr31, a, len);
            ctx->f[12] = a;
            gb2::callGuest(rdram, ctx, runtime, m.jal(site + 0x28u), site + 0x30u, sp);
            const float amp = m.f(s0 + 8u);
            ctx->f[1] = amp;
            ctx->f[out] = FPU_MUL_S(amp, ctx->f[0]);
        };
        set(16, x(0x011F85F0u));
        if (wave(0x011F85F0u, 0u, 4) != 0u)
            step(0x011F85F0u, 0x013F89B8u, 4);
        set(18, x(0x01200000u));
        set(3, x(0x011F85F0u));
        set(16, x(0x011F8608u));
        ctx->f[3] = fl(0u);
        const uint32_t on2 = wave(0x011F8608u, 0u, 3);
        m.put32(0x011F8604u, bits(ctx->f[4]));
        if (on2 != 0u)
            step(0x011F8608u, 0x013F8A38u, 3);
        set(2, x(0x011F8608u));
        uint32_t f = sp;
        asm volatile("" : "+r"(f));
        set(18, m.u64(f + 0x10u));
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->f[21] = m.f(f + 0x28u);
        set(16, m.u64(f));
        set(17, m.u64(f + 8u));
        set(31, m.u64(f + 0x18u));
        ctx->f[20] = m.f(f + 0x20u);
        m.put32(0x011F861Cu, bits(ctx->f[3]));
        SET_GPR_U32(ctx, 29, sp0);
        const uint32_t ra = GPR_U32(ctx, 31);
        gb2::callGuest(rdram, ctx, runtime, 0x013F8668u, ra, sp0);
        ctx->pc = ra;
    }
}
