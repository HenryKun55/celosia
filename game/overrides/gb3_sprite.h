// gb3_sprite.h (round GB3, docs/decomp_gb3.md): the 2D sprite draws spriteDrawSpriteTexNoSet (and its kin) as host natives, written
// the way round GB2's natives are (gb2_core.h: its Guest helper and its contract, the MIPS ABI, hold here word for word): C++ on host
// ints / floats; the guest context is touched only at the entry (the argument registers), at a guest call and at the return.
// Floats: the EE FPU operations through the runtime's FPU_* macros (the generated code's, bit for bit) in the MIPS's order.
// Proven by tools/gb3s_check.py (the generated bodies of build/agent-scratch/x1/runner against these).
#pragma once

#include "gb2_core.h"

namespace gb3s
{
    using gb2::Guest;
    using gb2::sx;
    enum : int { v0 = 2, a0 = 4, a1 = 5 };

    PS2_FORCE_INLINE uint64_t sxa(uint32_t v) { return static_cast<uint64_t>(sx(v)); }
    PS2_FORCE_INLINE float fl(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
    PS2_FORCE_INLINE uint32_t bits(float f) { uint32_t b; std::memcpy(&b, &f, 4); return b; }
    PS2_FORCE_INLINE uint32_t freg(const Guest &g, int f) { uint32_t b; std::memcpy(&b, &g.ctx->f[f], 4); return b; }
    PS2_FORCE_INLINE float lf(const Guest &g, uint32_t a) { return fl(g.u32(a)); }

    constexpr uint32_t kGsReg = 0x001C5B00u; // gsReg(register, value): one GS register write into the display list

    PS2_FORCE_INLINE void gsReg(const Guest &g, uint32_t frame, uint32_t reg, uint64_t value, uint32_t ret)
    {
        g.set64(a0, reg);
        g.set64(a1, value);
        g.call(kGsReg, ret, frame);
    }

    // A 3x3 matrix (column-major as the MIPS lays it out: m[0..2] the first column) times a vertex, the EE's order: the three
    // products of a row, then (p0 + p1) + p2 (add.s, finite).
    struct Mat3
    {
        float m[9];
    };
    PS2_FORCE_INLINE void mulVec(const Mat3 &M, float v[3])
    {
        const float x = v[0], y = v[1], z = v[2];
        float r[3];
        for (int i = 0; i < 3; ++i)
        {
            const float p0 = FPU_MUL_S(M.m[i], x), p1 = FPU_MUL_S(M.m[3 + i], y), p2 = FPU_MUL_S(M.m[6 + i], z);
            r[i] = FPU_ADD_SF(FPU_ADD_SF(p0, p1), p2);
        }
        v[0] = r[0];
        v[1] = r[1];
        v[2] = r[2];
    }

    // A rotation by angle `a` into the matrix's upper 2x2 (sin / cos from iosGetSinCosf 0x1bddb0 into the frame at `buf`: +0 cos,
    // +4 sin), or the identity there when a == 0.
    PS2_FORCE_INLINE void rot2(const Guest &g, uint32_t frame, uint32_t a, uint32_t buf, uint32_t ret, float *m)
    {
        if (FPU_C_EQ_S(fl(a), 0.0f))
        {
            m[0] = fl(0x3F800000u);
            m[1] = 0.0f;
            m[2] = 0.0f;
            m[3] = 0.0f;
            m[4] = fl(0x3F800000u);
            return;
        }
        g.setf(12, a);
        g.set64(a0, sxa(buf));
        g.call(0x001BDDB0u, ret, frame);
        const float s = lf(g, buf + 4u), c = lf(g, buf);
        m[0] = c;
        m[1] = FPU_NEG_S(s);
        m[2] = 0.0f;
        m[3] = s;
        m[4] = c;
    }

    // XYZ2 of a screen vertex (floats x, y at `v`): 12.4 fixed point from the integer part and 16 x the fraction (cvt.w.s each), z in
    // the high word (`z`), bits 48-63 0xff00 (the GS offset's top).
    PS2_FORCE_INLINE uint64_t xyz(const Guest &g, uint32_t v, uint64_t z)
    {
        const float fy = lf(g, v + 4u), fx = lf(g, v);
        const int32_t iy = FPU_CVT_W_S(fy), ix = FPU_CVT_W_S(fx);
        float ry = FPU_SUB_S(fy, FPU_CVT_S_W(iy)), rx = FPU_SUB_S(fx, FPU_CVT_S_W(ix));
        const float k16 = fl(0x41800000u);
        ry = FPU_MUL_S(ry, k16);
        rx = FPU_MUL_S(rx, k16);
        const uint32_t y = (static_cast<uint32_t>(iy) << 4) + static_cast<uint32_t>(FPU_CVT_W_S(ry));
        const uint32_t x = (static_cast<uint32_t>(ix) << 4) + static_cast<uint32_t>(FPU_CVT_W_S(rx));
        return sxa(x) | (z | (sxa(y) << 16)) | 0xFF00000000000000ull;
    }

    // UV (12.4 texel centres: (u << 4) + 8; the third vertex's v without the + 8, as the MIPS has it) / ST (two raw words).
    PS2_FORCE_INLINE uint64_t uv(uint32_t u, uint32_t v, uint32_t vAdd) { return sxa((u << 4) + 8u) | (sxa((v << 4) + vAdd) << 16); }

    // spriteDrawSpriteTexNoSet (0x10a24c0): sprite a0 (its texture already set) as a GS triangle strip of four vertices. The four
    // vertices at the frame's +0xa0 (12 bytes each; whatever the stack holds there: the function reads them as they are) go through
    // three 3x3 matrices: rotation by +0x48 with the translation +0x30 / +0x34; rotation by f16 with the translation f12 / f13;
    // the scale f14 / f15 with the translation *0x11921f0 x the scale; then + *0x11921e0 (the GS offset). manager_sub_010A21F8 culls
    // them (v0 != 0: nothing drawn, v0 its answer); else in a GS packet (0x1c39e8 .. 0x1c3ad0): CLAMP (8) from the sprite's words, the
    // blend by +0x4c's bits 12-13 (1: ALPHA (0x47) / TEST (0x4a), 2: a 16x16-pixel pass first (the vertices without texture, z = a1),
    // else the default blend), ALPHA_1 (0x42) by bits 8-11, then PRIM (bit 6 = the blend's) with UV (bit 16 clear: +0x10.. texels) or
    // ST (+0x20.. raw), RGBAQ (rgb +4.., alpha +7 x +8 x f17), the four XYZ2, and FINISH-like 8 = 5. v0 = the last call's.
    inline void spriteDrawSpriteTexNoSet(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x190u;
        const uint32_t spr = g.reg(a0);
        const uint64_t z = g.reg64(a1) << 32;
        const uint32_t f12 = freg(g, 12), f13 = freg(g, 13), f14 = freg(g, 14), f15 = freg(g, 15), f16 = freg(g, 16);
        const float alphaScale = fl(freg(g, 17));
        const float one = fl(0x3F800000u);
        const uint32_t ang = g.u32(spr + 0x48u);
        const float tx = lf(g, spr + 0x30u), ty = lf(g, spr + 0x34u);
        const float off[3] = {lf(g, 0x011921E0u), lf(g, 0x011921E4u), lf(g, 0x011921E8u)};
        Mat3 m1, m2, m3;
        rot2(g, frame, ang, frame + 0xE0u, 0x010A259Cu, m1.m);
        m1.m[5] = 0.0f;
        m1.m[6] = tx;
        m1.m[7] = ty;
        m1.m[8] = one;
        rot2(g, frame, f16, frame + 0xF0u, 0x010A260Cu, m2.m);
        m2.m[5] = 0.0f;
        m2.m[6] = fl(f12);
        m2.m[7] = fl(f13);
        m2.m[8] = one;
        const float kx = lf(g, 0x011921F0u), ky = lf(g, 0x011921F4u);
        m3.m[0] = fl(f14);
        m3.m[1] = 0.0f;
        m3.m[2] = 0.0f;
        m3.m[3] = 0.0f;
        m3.m[4] = fl(f15);
        m3.m[5] = 0.0f;
        m3.m[6] = FPU_MUL_S(kx, fl(f14));
        m3.m[7] = FPU_MUL_S(ky, fl(f15));
        m3.m[8] = one;
        for (uint32_t i = 0; i < 4u; ++i)
        {
            const uint32_t va = frame + 0xA0u + 12u * i;
            float v[3] = {lf(g, va), lf(g, va + 4u), lf(g, va + 8u)};
            mulVec(m1, v);
            mulVec(m2, v);
            mulVec(m3, v);
            g.put32(va, bits(FPU_ADD_S(v[0], off[0])));
            g.put32(va + 4u, bits(FPU_ADD_S(v[1], off[1])));
            g.put32(va + 8u, bits(FPU_ADD_S(v[2], off[2])));
        }
        g.set64(a0, sxa(frame + 0xA0u));
        if (g.call(0x010A21F8u, 0x010A2930u, frame) != 0u)
            return g.ret();
        g.call(0x001C39E8u, 0x010A2940u, frame);
        {
            const uint64_t dw = g.u64(spr + 0x48u);
            const uint64_t clamp = ((dw >> 49) & 3u) | (sxa(g.u32(spr + 0x1Cu)) << 34) |
                                   ((sxa(g.u32(spr + 0x18u)) << 14) | (sxa(g.u32(spr + 0x10u)) << 4)) |
                                   ((((dw >> 51) & 3u) << 2) | (sxa(g.u32(spr + 0x14u)) << 24));
            gsReg(g, frame, 8u, clamp, 0x010A2994u);
        }
        const uint32_t vtx[4] = {frame + 0xA0u, frame + 0xACu, frame + 0xB8u, frame + 0xC4u};
        const uint32_t mode = static_cast<uint32_t>(g.u64(spr + 0x48u) >> 44) & 3u;
        if (mode == 1u)
        {
            gsReg(g, frame, 0x4Au, 0u, 0x010A29C4u);
            gsReg(g, frame, 0x47u, 0x3F001u, 0x010A29D8u);
        }
        else if (mode == 2u)
        {
            gsReg(g, frame, 0x47u, 0x39001u, 0x010A29F0u);
            gsReg(g, frame, 0x4Au, 0u, 0x010A2A04u);
            gsReg(g, frame, 0x42u, 0x8000000044ull, 0x010A2A1Cu);
            gsReg(g, frame, 0u, 0x54u, 0x010A2A2Cu);
            gsReg(g, frame, 1u, 0x3F80000000000000ull, 0x010A2A44u);
            static constexpr uint32_t r[4] = {0x010A2AB4u, 0x010A2B24u, 0x010A2B94u, 0x010A2C04u};
            for (int i = 0; i < 4; ++i)
                gsReg(g, frame, 4u, xyz(g, vtx[i], z), r[i]);
            gsReg(g, frame, 0x47u, 0x3B00Du, 0x010A2C14u);
            gsReg(g, frame, 0x4Au, 1u, 0x010A2C20u);
        }
        else
        {
            gsReg(g, frame, 0x4Au, 0u, 0x010A2C30u);
            gsReg(g, frame, 0x47u, 0x5900Du, 0x010A2C40u);
        }
        const uint64_t dw = g.u64(spr + 0x48u);
        const uint32_t blend = static_cast<uint32_t>(dw >> 40) & 0xFu;
        uint64_t s4 = 0u;
        if (blend >= 1u && blend < 7u)
        {
            static constexpr uint64_t kAlpha[7] = {0u, 0x8000000044ull, 0x8000000048ull, 0x8000000042ull, 0x8000000054ull,
                                                   0x8000000054ull, 0x8000000054ull};
            gsReg(g, frame, 0x42u, kAlpha[blend], 0x010A2CD8u);
            s4 = 1u;
        }
        const uint64_t dw2 = blend >= 1u && blend < 7u ? g.u64(spr + 0x48u) : dw;
        const bool st = ((dw2 >> 48) & 1u) != 0u;
        gsReg(g, frame, 0u, (s4 << 6) | (st ? 0x1Cu : 0x11Cu), st ? 0x010A2FE8u : 0x010A2D04u); // PRIM
        {
            const uint64_t rgb = g.u8(spr + 4u) | 0x3F80000000000000ull | ((static_cast<uint64_t>(g.u8(spr + 6u)) << 16) |
                                                                           (static_cast<uint64_t>(g.u8(spr + 5u)) << 8));
            float a = FPU_MUL_S(FPU_CVT_S_W(static_cast<int32_t>(g.u8(spr + 7u))), lf(g, spr + 8u));
            a = FPU_MUL_S(a, alphaScale);
            gsReg(g, frame, 1u, rgb | (sxa(static_cast<uint32_t>(FPU_CVT_W_S(a))) << 24), st ? 0x010A3054u : 0x010A2D70u);
        }
        if (st)
        {
            static constexpr uint32_t su[4] = {0x20u, 0x28u, 0x20u, 0x28u}, sv[4] = {0x24u, 0x24u, 0x2Cu, 0x2Cu};
            static constexpr uint32_t rs[4] = {0x010A306Cu, 0x010A30F4u, 0x010A317Cu, 0x010A3204u};
            static constexpr uint32_t rx[4] = {0x010A30DCu, 0x010A3164u, 0x010A31ECu, 0x010A3274u};
            for (int i = 0; i < 4; ++i)
            {
                const uint64_t s = g.u32(spr + su[i]), t = g.u32(spr + sv[i]);
                gsReg(g, frame, 2u, s | (t << 32), rs[i]);
                gsReg(g, frame, 4u, xyz(g, vtx[i], z), rx[i]);
            }
        }
        else
        {
            static constexpr uint32_t su[4] = {0x10u, 0x18u, 0x10u, 0x18u}, sv[4] = {0x14u, 0x14u, 0x1Cu, 0x1Cu};
            static constexpr uint32_t add[4] = {8u, 8u, 0u, 8u};
            static constexpr uint32_t ru[4] = {0x010A2D98u, 0x010A2E30u, 0x010A2EC4u, 0x010A2F5Cu};
            static constexpr uint32_t rx[4] = {0x010A2E08u, 0x010A2EA0u, 0x010A2F34u, 0x010A2FCCu};
            for (int i = 0; i < 4; ++i)
            {
                gsReg(g, frame, 3u, uv(g.u32(spr + su[i]), g.u32(spr + sv[i]), add[i]), ru[i]);
                gsReg(g, frame, 4u, xyz(g, vtx[i], z), rx[i]);
            }
        }
        gsReg(g, frame, 8u, 5u, 0x010A3280u);
        g.call(0x001C3AD0u, 0x010A3288u, frame);
        g.ret();
    }
    // XYZ2 of a 2D vertex (floats x, y at `v`): 12.4 fixed point (as xyz) plus the GS offset 0x8000 (2048.0) on each axis, z 0 and
    // the top word all ones (the packer's mask).
    PS2_FORCE_INLINE uint64_t xy2d(const Guest &g, uint32_t v)
    {
        const float fy = lf(g, v + 4u), fx = lf(g, v);
        const int32_t iy = FPU_CVT_W_S(fy), ix = FPU_CVT_W_S(fx);
        const float k16 = fl(0x41800000u);
        const float ry = FPU_MUL_S(FPU_SUB_S(fy, FPU_CVT_S_W(iy)), k16), rx = FPU_MUL_S(FPU_SUB_S(fx, FPU_CVT_S_W(ix)), k16);
        const uint32_t y = (static_cast<uint32_t>(iy) << 4) + static_cast<uint32_t>(FPU_CVT_W_S(ry)) + 0x8000u;
        const uint32_t x = (static_cast<uint32_t>(ix) << 4) + static_cast<uint32_t>(FPU_CVT_W_S(rx)) + 0x8000u;
        return sxa(x) | (sxa(y) << 16) | 0xFFFFFFFF00000000ull;
    }

    // spriteDrawSpriteUV (0x10a45f0) / spriteDrawSpriteST (0x10a4890): sprite a0 as one GS SPRITE (two corners), a1 the clip
    // argument, f14 the alpha scale. func_10A43C8 makes the two screen corners at the frame's +0 (and, ST, may change the copied
    // ST words at +0x10) and answers v0 != 0 to skip it; alpha = f14 x (+8 x byte +7 x f14) must be > 0 (else v0 = byte +7);
    // then 0x1c0210(0x1a), the texture (0x10aad48(*a0, 0, 0)), the packet 0x1c39e8 .. 0x1c3ad0: PRIM (0x116 UV / 0x16 ST, with
    // 0x10a4120's bit at 6), RGBAQ (alpha to an unsigned word), UV / ST + XYZ2 per corner, ALPHA (0x47) 0x5900d, 8 = 5; v0 =
    // 0x1bf8c0's.
    template <bool ST>
    PS2_FORCE_INLINE void spriteDrawSprite2D(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        constexpr uint32_t F = ST ? 0x50u : 0x40u, B = ST ? 0x010A4890u : 0x010A45F0u;
        const uint32_t frame = g.sp0 - F;
        const uint64_t s = g.reg64(a0);
        const uint32_t spr = static_cast<uint32_t>(s);
        const uint64_t clip = g.reg64(a1);
        const float f14 = fl(freg(g, 14));
        if constexpr (ST)
        {
            const uint32_t w[4] = {g.u32(spr + 0x20u), g.u32(spr + 0x24u), g.u32(spr + 0x28u), g.u32(spr + 0x2Cu)};
            for (uint32_t i = 0; i < 4u; ++i)
            {
                g.put32(frame + 0x20u + 4u * i, w[i]);
                g.put32(frame + 0x10u + 4u * i, w[i]);
            }
        }
        g.set64(a0, sxa(frame));
        g.set64(a1, s);
        g.set64(6, clip);
        if (g.call(0x010A43C8u, B + (ST ? 0x5Cu : 0x30u), frame) != 0u)
            return g.ret();
        const float alpha = FPU_MUL_S(f14, FPU_MUL_S(FPU_MUL_S(lf(g, spr + 8u), FPU_CVT_S_W(static_cast<int32_t>(g.u8(spr + 7u)))), f14));
        if (!FPU_C_OLT_S(0.0f, alpha))
        {
            g.set64(v0, g.u8(spr + 7u)); // (the MIPS loads the byte into v0)
            return g.ret();
        }
        g.set64(a0, 0x1Au);
        g.call(0x001C0210u, B + (ST ? 0x98u : 0x6Cu), frame);
        g.set64(a0, sxa(g.u32(spr)));
        g.set64(a1, 0u);
        g.set64(6, 0u);
        g.call(0x010AAD48u, B + (ST ? 0xA8u : 0x7Cu), frame);
        g.call(0x001C39E8u, B + (ST ? 0xB0u : 0x84u), frame);
        g.set64(a0, s);
        g.set64(a1, sxa(frame));
        const uint64_t bit = g.call(0x010A4120u, B + (ST ? 0xBCu : 0x90u), frame);
        gsReg(g, frame, 0u, (bit << 6) | (ST ? 0x16u : 0x116u), B + (ST ? 0xD0u : 0xA4u));
        {
            const uint64_t rgb = g.u8(spr + 4u) | 0x3F80000000000000ull | (static_cast<uint64_t>(g.u8(spr + 6u)) << 16) |
                                 (static_cast<uint64_t>(g.u8(spr + 5u)) << 8);
            const float k = fl(0x4F000000u);
            const uint32_t a = FPU_C_OLE_S(k, alpha) ? static_cast<uint32_t>(FPU_CVT_W_S(FPU_SUB_S(alpha, k))) | 0x80000000u
                                                     : static_cast<uint32_t>(FPU_CVT_W_S(alpha));
            gsReg(g, frame, 1u, rgb | (static_cast<uint64_t>(a) << 24), B + (ST ? 0x140u : 0x114u));
        }
        for (uint32_t i = 0; i < 2u; ++i)
        {
            if constexpr (ST)
                gsReg(g, frame, 2u, sxa(g.u32(frame + 0x10u + 8u * i)) | (static_cast<uint64_t>(g.u32(frame + 0x14u + 8u * i)) << 32),
                      B + (i ? 0x1F0u : 0x164u));
            else
                gsReg(g, frame, 3u, uv(g.u32(spr + 0x10u + 8u * i), g.u32(spr + 0x14u + 8u * i), 8u), B + (i ? 0x1E4u : 0x148u));
            gsReg(g, frame, 4u, xy2d(g, frame + 8u * i), B + (ST ? (i ? 0x264u : 0x1D8u) : (i ? 0x258u : 0x1BCu)));
        }
        gsReg(g, frame, 0x47u, 0x5900Du, B + (ST ? 0x274u : 0x268u));
        gsReg(g, frame, 8u, 5u, B + (ST ? 0x280u : 0x274u));
        g.call(0x001C3AD0u, B + (ST ? 0x288u : 0x27Cu), frame);
        g.call(0x001BF8C0u, B + (ST ? 0x290u : 0x284u), frame);
        g.ret();
    }
    inline void spriteDrawSpriteUV(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { spriteDrawSprite2D<false>(rdram, ctx, runtime); }
    inline void spriteDrawSpriteST(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { spriteDrawSprite2D<true>(rdram, ctx, runtime); }
} // namespace gb3s
