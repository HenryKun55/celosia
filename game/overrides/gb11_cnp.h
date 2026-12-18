// gb11_cnp.h (round GB11, docs/decomp_gb11.md): charnodeparent (0x10d9660 - 0x10d9aa0, one whole MIPS function entered by `jal`) as
// host C++: a character's root moved to a new position against the collision.
//
//   a0 the character (its class c = GetCharacterClass(a0)), a1 the move (a quadword), a3 "find the regular collision position",
//   f12 the blend (1.0 or more: take the new position), f14 the result's scale. The frame (0x1c0): sp+0x60 the new position
//   (sp+0x60 .. 0x9f cleared by memset, then the move + c+0x70), the 0x50-byte callback record copied to sp+0x10 (+0xa0 the
//   character, +0xa4 GetGeometryPointerObject(c+0xc0)), the eight collision switches at sp+0x10 .. 0x30 (from the flags at
//   (c+0x1c0)+0x68 / +0x6a, or all off and +0x30 on when there is none), sp+0x70 / 0x74 two more, sp+0xb0 .. the slide's results.
//   1. c+0x6d0 = the new position (f12 >= 1.0) or the old one blended by f12 (VU0 vmulax / vmaddw), its w 0;
//      charrootdyn_updateCharacterClassParentGeometry(c, *0x1e0fd0 pair, c+0x6d0).
//   2. With a3: charrootdyn_getRegularColFinderPosition(c+0x4c0, c, c+0x13c's word, c+0x134's word); the switches;
//      GetCollisionDBCallBack(c+0xe20, .., c+0x4c0, ..; t3 0x10d41e0 unless all eight are set, f12 c+0xe34); when c+0xe20's word
//      is set: charrootdyn_slidecollisionCB(sp+0xb0, c+0x138's word, c+0x134's word, *0x1e0f90 pair, c+0xe20; with the flags record
//      sp+0x70 and t2 0x10dc808), and on a hit c+0x134's / c+0x138's points from sp+0xb0 / 0xc0,
//      charrootdyn_setkeepcolhitstatus, GetCharaVCollisionStatus.
//   3. c+0x30 = (c+0x134's point - c+0x138's point) * f14 (xyz; its w word 0).
//
// Written the GB6 .. GB10 way (gb2_core.h's contract): the registers the MIPS writes since the last call set at each call (with the
// 128-bit v0 / t0 / a1 the lq / mfc1 leave), every frame store in place before each call, VU0 through the generated code's macros
// written back to the context, s0 - s7 / fp / ra / f20 - f22 read back from the frame at the return. The jal words and the
// loader-linked lui / addiu pairs are read at run time; the copy loop's checkpoint is not kept (natives run whole). Proven by
// tools/gb11_check.py `cnp` (tools/gb11c_cnp.py).
#pragma once

#include "gb6_path.h"

namespace gb11c
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::bits;
    using gb6p::fl;
    using gb6p::Mem;
    using gb6p::mk;
    using gb6p::sel;

    PS2_FORCE_INLINE uint64_t x(uint32_t v) { return static_cast<uint64_t>(sx(v)); }

    inline void charNodeParent(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x1C0u;
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto call = [&](uint32_t target, uint32_t ra) { gb2::callGuest(rdram, ctx, runtime, target, ra, sp); };
        const uint64_t s1 = GPR_U64(ctx, 4), s7 = GPR_U64(ctx, 5);
        m.put64(sp + 0x150u, GPR_U64(ctx, 16));
        m.put64(sp + 0x158u, GPR_U64(ctx, 17));
        set(17, s1);
        m.put64(sp + 0x160u, GPR_U64(ctx, 18));
        m.put64(sp + 0x168u, GPR_U64(ctx, 19));
        m.put64(sp + 0x170u, GPR_U64(ctx, 20));
        m.put64(sp + 0x178u, GPR_U64(ctx, 21));
        m.put64(sp + 0x180u, GPR_U64(ctx, 22));
        m.put64(sp + 0x188u, GPR_U64(ctx, 23));
        set(23, s7);
        m.put64(sp + 0x190u, GPR_U64(ctx, 30));
        m.put32(sp + 0x1B0u, bits(ctx->f[22]));
        ctx->f[22] = FPU_MOV_S(ctx->f[14]);
        m.put32(sp + 0x1A8u, bits(ctx->f[21]));
        m.put32(sp + 0x1A0u, bits(ctx->f[20]));
        m.put32(sp + 0x140u, GPR_U32(ctx, 7));
        m.put64(sp + 0x198u, GPR_U64(ctx, 31));
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        call(0x010C0A70u, 0x010D96B0u);
        const uint64_t s3 = GPR_U64(ctx, 2);
        const uint32_t c = static_cast<uint32_t>(s3), s5 = sp + 0x60u, s0a = sp + 0x10u;
        set(19, s3);
        set(21, x(s5));
        const uint32_t w13c = m.u32(c + 0x13Cu);
        set(2, x(w13c));
        set(7, x(c + 0x4C0u));
        const uint32_t s6 = m.u32(c + 0x134u);
        set(22, x(s6));
        set(16, x(c + 0xC0u));
        m.put32(sp + 0x144u, w13c);
        set(4, x(s5));
        set(5, 0u);
        set(6, 0x40u);
        const uint32_t w138 = m.u32(c + 0x138u);
        set(3, x(w138));
        set(18, x(c + 0x6D0u));
        set(30, x(c + 0xE20u));
        m.put32(sp + 0x148u, w138);
        ctx->f[21] = m.f(c + 0xE34u);
        m.put32(sp + 0x14Cu, c + 0x4C0u);
        const uint32_t s4 = m.u32(c + 0x1C0u);
        set(20, x(s4));
        call(m.jal(0x010D96F0u), 0x010D96F8u);
        set(4, x(c + 0xC0u));
        m.put32(sp + 0xA0u, static_cast<uint32_t>(s1));
        call(0x011329C0u, 0x010D9704u);
        set(16, x(s0a));
        m.put32(sp + 0xA4u, GPR_U32(ctx, 2));
        // the callback record: sp+0x60 .. 0xaf to sp+0x10 .. 0x5f
        for (uint32_t i = 0u; i < 0x40u; i += 0x20u)
        {
            const uint64_t t0 = m.u64(s5 + i), a1 = m.u64(s5 + i + 8u), a2 = m.u64(s5 + i + 0x10u), a3 = m.u64(s5 + i + 0x18u);
            set(8, t0);
            set(5, a1);
            set(6, a2);
            set(7, a3);
            m.put64(s0a + i, t0);
            m.put64(s0a + i + 8u, a1);
            m.put64(s0a + i + 0x10u, a2);
            m.put64(s0a + i + 0x18u, a3);
        }
        set(3, x(sp + 0x50u));
        {
            const uint64_t t0 = m.u64(sp + 0xA0u), a0 = m.u64(sp + 0xA8u);
            set(8, t0);
            set(4, a0);
            m.put64(sp + 0x50u, t0);
            m.put64(sp + 0x58u, a0);
        }
        // 1. the new position
        set(2, x(c + 0x70u));
        {
            __m128 v5 = m.q(static_cast<uint32_t>(s7));
            const __m128 v6 = m.q(c + 0x70u);
            v5 = sel(v5, PS2_VADD(v5, v6), mk(0, -1, -1, -1));
            m.putq(s5, v5);
            ctx->vu0_vf[5] = v5;
            ctx->vu0_vf[6] = v6;
        }
        set(1, x(0x3F800000u));
        ctx->f[0] = fl(0x3F800000u);
        const bool take = FPU_C_OLE_S(ctx->f[0], ctx->f[20]);
        ctx->fcr31 = take ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u);
        set(4, x(s5));
        if (take)
        {
            ctx->r[2] = m.qi(s5);
            m.putqi(c + 0x6D0u, ctx->r[2]);
        }
        else
        {
            set(8, x(bits(ctx->f[20])));
            const __m128 vf0 = ctx->vu0_vf[0], v7 = _mm_castsi128_ps(ctx->r[8]), v5 = m.q(s5), v6 = m.q(c + 0x6D0u);
            const __m128 v8 = sel(ctx->vu0_vf[8], PS2_VSUB_K(1, 0, vf0, bc<0>(v7)), mk(-1, 0, 0, 0));
            const __m128 acc = PS2_VMUL(v5, bc<0>(v7));
            const __m128 v9 = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(0, 1, v6, bc<3>(v8)));
            m.putq(c + 0x6D0u, v9);
            ctx->vu0_vf[5] = v5;
            ctx->vu0_vf[6] = v6;
            ctx->vu0_vf[7] = v7;
            ctx->vu0_vf[8] = v8;
            ctx->vu0_vf[9] = v9;
            ctx->vu0_acc = acc;
        }
        m.put32(c + 0x6DCu, 0u);
        set(5, x(m.hi(0x010D97B4u) + m.lo(0x010D97B8u)));
        set(6, x(c + 0x6D0u));
        set(4, s3);
        call(0x010DF218u, 0x010D97C8u);
        // 2. the collision
        const uint32_t find = m.u32(sp + 0x140u);
        set(7, x(find));
        set(4, x(m.u32(sp + 0x14Cu)));
        bool slid = false;
        if (find != 0u)
        {
            set(5, s3);
            set(6, x(m.u32(sp + 0x144u)));
            set(7, x(s6));
            call(0x010DE1A0u, 0x010D97E4u);
            {
                const uint32_t v0 = static_cast<uint32_t>(m.s16(c + 0x370u)) << 2, a0 = m.u32(c + 0xE38u);
                set(4, x(a0));
                set(3, x(0x010E0000u));
                set(2, x(v0));
                set(8, x(0x010E0010u));
                set(5, x(v0 + a0));
                set(7, x(c + 0x4D0u));
            }
            if (s4 == 0u)
            {
                set(2, 1u);
                m.put32(sp + 0x2Cu, 0u);
                m.put32(sp + 0x28u, 0u);
                m.put32(sp + 0x24u, 0u);
                m.put32(sp + 0x20u, 0u);
                m.put32(sp + 0x1Cu, 0u);
                m.put32(sp + 0x18u, 0u);
                m.put32(sp + 0x14u, 0u);
                m.put32(s0a, 0u);
                m.put32(sp + 0x30u, 1u);
            }
            else
            {
                const uint32_t f = s4 + 0x68u;
                m.put32(sp + 0x1Cu, (m.u32(f) >> 10) & 1u);
                m.put32(sp + 0x28u, (m.u32(f) >> 12) & 1u);
                m.put32(sp + 0x2Cu, (m.u32(f) >> 14) & 1u);
                m.put32(sp + 0x30u, m.u16(s4 + 0x6Au) & 1u);
                m.put32(s0a, (m.u32(f) >> 5) & 1u);
                m.put32(sp + 0x14u, (m.u32(f) >> 6) & 1u);
                m.put32(sp + 0x18u, m.u8(f) >> 7);
                const uint32_t v1 = (m.u32(f) >> 8) & 1u;
                set(3, v1);
                m.put32(sp + 0x20u, v1);
                const uint32_t v0 = (m.u32(f) >> 9) & 1u;
                set(2, v0);
                m.put32(sp + 0x24u, v0);
            }
            // all eight switches on?
            bool all = false;
            set(3, 0u);
            for (uint32_t i = 0u; i < 0x20u; i += 4u)
            {
                const uint32_t v = m.u32(s0a + i);
                set(2, x(v));
                if (i == 0x1Cu)
                {
                    all = v != 0u;
                    set(3, all ? 1u : 0u);
                }
                else if (v == 0u)
                    break;
            }
            if (all)
                set(11, 0u);
            else
            {
                set(2, x(0x010D0000u));
                set(11, x(0x010D41E0u));
            }
            set(6, x(m.u32(sp + 0x14Cu)));
            ctx->f[12] = FPU_MOV_S(ctx->f[21]);
            set(4, x(c + 0xE20u));
            set(9, 0u);
            set(10, 0u);
            m.put32(sp, s0a);
            call(0x01124C88u, 0x010D9940u);
            const uint32_t hit = m.u32(c + 0xE20u);
            set(2, x(hit));
            const uint32_t hi = m.hi(0x010D9948u);
            set(2, x(hi));
            if (hit != 0u)
            {
                slid = true;
                ctx->f[12] = m.f(c + 0x3E4u);
                set(7, x(hi + m.lo(0x010D9954u)));
                if (s4 != 0u)
                {
                    const uint32_t s0 = sp + 0x70u;
                    const uint32_t b11 = (m.u32(s4 + 0x68u) >> 11) & 1u;
                    set(16, x(s0));
                    set(1, x(0x3C23D70Au));
                    ctx->f[13] = fl(0x3C23D70Au);
                    set(8, x(c + 0xE20u));
                    set(10, x(0x010DC808u));
                    m.put32(s0, b11);
                    set(4, x(sp + 0xB0u));
                    set(6, x(s6));
                    set(9, 0u);
                    set(11, x(s0));
                    set(5, x(m.u32(sp + 0x148u)));
                    const uint32_t b15 = (m.u32(s4 + 0x68u) >> 15) & 1u;
                    set(2, b15);
                    m.put32(sp + 0x74u, b15);
                    call(0x010D6E30u, 0x010D99ACu);
                }
                else
                {
                    set(1, x(0x3C23D70Au));
                    ctx->f[13] = fl(0x3C23D70Au);
                    set(8, x(c + 0xE20u));
                    set(5, x(m.u32(sp + 0x148u)));
                    set(4, x(sp + 0xB0u));
                    set(6, x(s6));
                    set(9, 0u);
                    set(10, 0u);
                    set(11, 0u);
                    call(0x010D6E30u, 0x010D99E4u);
                    set(16, x(sp + 0x70u));
                }
                const uint64_t r = GPR_U64(ctx, 2);
                set(4, s3);
                if (r != 0u)
                {
                    ctx->r[2] = m.qi(sp + 0xB0u);
                    set(5, x(sp + 0xD0u));
                    set(6, x(s6));
                    m.putqi(s6, ctx->r[2]);
                    set(7, x(sp + 0xE0u));
                    set(8, x(sp + 0xF0u));
                    ctx->r[2] = m.qi(sp + 0xC0u);
                    const uint32_t v1 = m.u32(sp + 0x148u);
                    set(3, x(v1));
                    m.putqi(v1, ctx->r[2]);
                    ctx->f[12] = m.f(c + 0x3E4u);
                    call(0x010D6BD8u, 0x010D9A1Cu);
                }
                set(4, s3);
                call(0x010D5D70u, 0x010D9A24u);
                set(2, x(c + 0x30u));
            }
        }
        if (!slid)
        {
            set(16, x(sp + 0x70u));
            set(2, x(c + 0x30u));
        }
        // 3. the result
        {
            const uint32_t s0 = sp + 0x70u, to = c + 0x30u, b = m.u32(sp + 0x148u);
            set(4, x(b));
            __m128 v5 = m.q(s6);
            __m128 v6 = m.q(b);
            const __m128 v7 = PS2_VSUB(v5, v6);
            m.putq(s0, v7);
            set(5, x(bits(ctx->f[22])));
            v5 = m.q(s0);
            v6 = _mm_castsi128_ps(ctx->r[5]);
            v5 = sel(v5, PS2_VMUL(v5, bc<0>(v6)), mk(0, -1, -1, -1));
            m.putq(to, v5);
            ctx->vu0_vf[5] = v5;
            ctx->vu0_vf[6] = v6;
            ctx->vu0_vf[7] = v7;
            uint32_t f = sp;
            asm volatile("" : "+r"(f));
            set(16, m.u64(f + 0x150u));
            set(17, m.u64(f + 0x158u));
            set(18, m.u64(f + 0x160u));
            set(19, m.u64(f + 0x168u));
            set(20, m.u64(f + 0x170u));
            set(21, m.u64(f + 0x178u));
            set(22, m.u64(f + 0x180u));
            set(23, m.u64(f + 0x188u));
            set(30, m.u64(f + 0x190u));
            set(31, m.u64(f + 0x198u));
            ctx->f[22] = m.f(f + 0x1B0u);
            ctx->f[21] = m.f(f + 0x1A8u);
            ctx->f[20] = m.f(f + 0x1A0u);
            m.put32(to + 0xCu, 0u);
        }
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
