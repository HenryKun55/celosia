// gb11_screenblur.h (round GB11, docs/decomp_gb11.md): screenBlur as host C++, the whole MIPS function at 0x108a780 (0x108a780 -
// 0x108b104: one function, its own `jr ra`).
//
//   screenBlur  the full-screen blur (cameraBlur's motion blur, the boss-hit blur): the screen copied into a work frame, then drawn
//               back over itself a3 times, each copy a little larger, shifted and turned, with a falling alpha.
//               a0 the layer, a1 / a2 the work frame's width / height (+0xe0), a3 the number of copies (s3), t0 / t1 the shift
//               (+0xe4 / +0xe8), t2 the first alpha (s1), f12 the turn (f26), f13 the zoom (f29). The answer (v0 / v1 / f0) is the
//               last call's (0x1bf8c0).
//                 1. W / H = the screen's size (0x1c2038 -> s7, 0x1c2048 -> +0xf0); 0x1c0210(a0), 0x1c39e8; FRAME 0x4c from 0x1c2088
//                    (| (a1 >> 6 & 0x3f) << 16 | 0x1000000), XYOFFSET 0x18 / SCISSOR 0x40 for the work frame, 0x4a, 0x3b, 0x47,
//                    0x42, 0x3f, 0x08, 0x14.
//                 2. The screen into the work frame: the rectangle (+0 .. +0xc), its colour (0x1191680 -> +0x10) and uv (+0x20);
//                    TEX0 6 from 0x1c20f8 and W (a movn: a1 takes a2's 128 bits for W < 0), spriteTexFast (0x1c5548); 0x47, 0x3f.
//                 3. TEX0 6 of the work frame (0x1c20b8: a1 == 0x100 one constant, else from a1 with the same movn); FRAME 0x4c from
//                    0x1c2128 and W, XYOFFSET / SCISSOR for the screen, 0x42, 0x08 (5); +0 / +4 / +8 = 0x80, +0xc = t2.
//                 4. a3 > 0 (32 bits): f28 = a3, f25 = 1, f24 = 0.5, f27 = 16; per copy i (+0xec), n = a3 - i (s0):
//                    +0xf4 += 1, the alpha +0xc = 0x80 / +0xf4 (div; 0 or less: no copy), the uv +0x30 (0, 0, a1, a2),
//                    f21 = (f29 - 1) * n / f28 + 1, RGBAQ 1; then by the turn f26:
//                    - |f26| < 0.0157 (both tests on the bound as the MIPS has them): PRIM 0x156 and a straight rectangle
//                      (the corners at +0x50 .. +0x5c in floats, +0x40 .. +0x4c in 12.4 fixed point), UV / XYZ2 twice;
//                    - else: PRIM 0x154, the matrix iosRotMatrixZ(-f26 * n / f28) at +0x60 and the four corners at +0xa0 ..
//                      (+0x10 each) turned on VU0 (vmulax / vmadday / vmaddaz / vmaddw), shifted by the shift * n / a3 and drawn as
//                      a strip (UV from +0x30 .. +0x3c, XYZ2 in 12.4 fixed point + 0x8000).
//                 5. 0x47 (0x5000d), 0x1c3ad0, 0x1bf2e8, 0x1bf8c0.
//
// Written the GB6 / GB7 / GB10 way (gb2_core.h's contract): every register the MIPS sets that a callee or the caller can see is set
// in the context as the generated code sets it (low 64 bits; the movns' 128), s0-s7 / fp / f20-f29 / VU0 as the MIPS leaves them at
// each call, every frame store in place before each call and every frame load after it, the jal words read at run time, and at the
// return s0-s7 / fp / ra / f20-f29 read back from the frame. The integer divides cannot break (+0xf4 grows from 2, a3 > 0 inside the
// loop): their `beql .. break` is not written.
//
// Proven by tools/gb11_check.py (`screenblur`, tools/gb11c_screenblur.py).
#pragma once

#include "gb6_path.h"

namespace gb11sb
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::bits;
    using gb6p::fl;
    using gb6p::Mem;

    // div's LO as the generated code computes it
    PS2_FORCE_INLINE uint64_t div32(int32_t a, int32_t b)
    {
        if (b == 0)
            return a < 0 ? 1ull : ~0ull;
        if (b == -1 && a == INT32_MIN)
            return static_cast<uint64_t>(static_cast<int64_t>(INT32_MIN));
        return static_cast<uint64_t>(static_cast<int64_t>(a / b));
    }

    inline void screenBlur(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x1A0u;
        auto set = [ctx](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto x = [](uint32_t v) { return static_cast<uint64_t>(sx(v)); };
        auto sra = [](uint32_t v, int n) { return static_cast<uint64_t>(sx(static_cast<uint32_t>(static_cast<int32_t>(v) >> n))); };
        auto call = [rdram, ctx, runtime, m, sp](uint32_t site) { gb2::callGuest(rdram, ctx, runtime, m.jal(site), site + 8u, sp); return GPR_U64(ctx, 2); };
        auto gs = [set, call](uint32_t site, uint64_t reg, uint64_t v) { set(4, reg); set(5, v); call(site); };
        auto lw = [m, sp, x](uint32_t off) { return x(m.u32(sp + off)); };
        auto sw = [m, sp](uint32_t off, uint64_t v) { m.put32(sp + off, static_cast<uint32_t>(v)); };
        auto swf = [m, sp](uint32_t off, float v) { m.put32(sp + off, bits(v)); };
        auto sd = [m, sp](uint32_t off, uint64_t v) { m.put64(sp + off, v); };
        auto fr = [ctx](int i) { return ctx->f[i]; };
        auto cvtw = [](float f) { return static_cast<uint32_t>(FPU_CVT_W_S(f)); };
        auto cvts = [](uint64_t v) { return FPU_CVT_S_W(static_cast<int32_t>(static_cast<uint32_t>(v))); };
        auto half = [](uint32_t v) { return static_cast<uint32_t>(static_cast<int32_t>(v + (v >> 31)) >> 1); };
        auto setfcc = [ctx](bool c) { ctx->fcr31 = c ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u); };
        // the saves
        const uint64_t a0in = GPR_U64(ctx, 4);
        sd(0x100u, GPR_U64(ctx, 16));
        set(16, a0in);
        sd(0x108u, GPR_U64(ctx, 17));
        const uint64_t s1 = GPR_U64(ctx, 10);
        set(17, s1);
        sd(0x118u, GPR_U64(ctx, 19));
        const uint64_t s3 = GPR_U64(ctx, 7);
        set(19, s3);
        sd(0x138u, GPR_U64(ctx, 23));
        sd(0x140u, GPR_U64(ctx, 30));
        const uint64_t fp = GPR_U64(ctx, 5);
        const uint32_t fw = static_cast<uint32_t>(fp);
        set(30, fp);
        swf(0x198u, fr(29));
        ctx->f[29] = fr(13);
        swf(0x180u, fr(26));
        ctx->f[26] = fr(12);
        sw(0xE0u, GPR_U64(ctx, 6));
        sw(0xE4u, GPR_U64(ctx, 8));
        sw(0xE8u, GPR_U64(ctx, 9));
        sd(0x110u, GPR_U64(ctx, 18));
        sd(0x120u, GPR_U64(ctx, 20));
        sd(0x128u, GPR_U64(ctx, 21));
        sd(0x130u, GPR_U64(ctx, 22));
        sd(0x148u, GPR_U64(ctx, 31));
        swf(0x190u, fr(28));
        swf(0x188u, fr(27));
        swf(0x178u, fr(25));
        swf(0x170u, fr(24));
        swf(0x168u, fr(23));
        swf(0x160u, fr(22));
        swf(0x158u, fr(21));
        swf(0x150u, fr(20));
        // 1. the sizes, the work frame's registers
        const uint64_t s7 = call(0x0108A7F4u);
        const uint32_t w = static_cast<uint32_t>(s7);
        set(23, s7);
        sw(0xF0u, call(0x0108A7FCu));
        set(4, a0in);
        constexpr uint64_t kTex = 0x0000000664100000ull; // 0xcc82 << 19
        set(16, kTex);
        call(0x0108A810u);
        call(0x0108A818u);
        {
            const uint64_t v0 = call(0x0108A820u);
            set(3, 0x01000000u);
            gs(0x0108A840u, 0x4Cu, (v0 | ((sra(fw, 6) & 0x3Fu) << 16)) | 0x01000000u);
        }
        {
            const uint32_t e0 = static_cast<uint32_t>(lw(0xE0u));
            const uint64_t v1 = x(half(fw));
            set(3, v1);
            gs(0x0108A880u, 0x18u, x((0x800u - static_cast<uint32_t>(v1)) << 4) | (x((0x800u - half(e0)) << 4) << 32));
            const uint32_t e0b = static_cast<uint32_t>(lw(0xE0u));
            set(3, x(e0b));
            gs(0x0108A8A0u, 0x40u, (x(fw - 1u) << 16) | (x(e0b - 1u) << 48));
        }
        gs(0x0108A8ACu, 0x4Au, 0u);
        gs(0x0108A8C0u, 0x3Bu, 0x0000008000000080ull);
        gs(0x0108A8D0u, 0x47u, 0x31001u);
        gs(0x0108A8DCu, 0x42u, 0x44u);
        gs(0x0108A8E8u, 0x3Fu, 0u);
        gs(0x0108A8F4u, 0x08u, 5u);
        gs(0x0108A900u, 0x14u, 0x60u);
        // 2. the screen into the work frame
        {
            const uint32_t e0 = static_cast<uint32_t>(lw(0xE0u));
            const uint32_t a3w = static_cast<uint32_t>(lw(0xE0u));
            const uint64_t t3 = lw(0xF0u);
            set(11, t3);
            const uint64_t t2 = m.u64(0x01191688u), t1 = m.u64(0x01191680u);
            set(10, t2);
            set(9, t1);
            const uint64_t a0 = x(fw << 4), t0 = x(static_cast<uint32_t>(t3) << 4), a1 = x(a3w << 4), v1 = x(half(0u - e0) << 4),
                           v0 = x(half(0u - fw) << 4), a3 = x(w << 4);
            set(4, a0);
            set(8, t0);
            set(6, 4u);
            set(5, a1);
            set(3, v1);
            set(2, v0);
            set(7, a3);
            sw(4u, v1);
            sw(8u, a0);
            sw(0xCu, a1);
            sd(0x10u, t1);
            sd(0x18u, t2);
            sw(0x24u, 4u);
            sw(0x28u, a3);
            sw(0x2Cu, t0);
            sw(0x20u, 4u);
            sw(0u, v0);
            const uint64_t tex = call(0x0108A984u);
            const bool neg = static_cast<int64_t>(s7) < 0;
            set(3, neg ? 1u : 0u);
            set(6, x(w + 0x3Fu));
            set(5, s7);
            set(4, 6u);
            if (neg)
                ctx->r[5] = ctx->r[6];
            set(5, ((sra(neg ? w + 0x3Fu : w, 6) << 14) | tex) | kTex);
            call(0x0108A9ACu);
        }
        set(8, 0x00FFFFFFu);
        set(4, lw(0u));
        set(5, lw(4u));
        set(9, x(sp + 0x20u));
        set(6, lw(8u));
        set(10, x(sp + 0x10u));
        set(7, lw(0xCu));
        set(11, 0u);
        call(0x0108A9D4u);
        gs(0x0108A9E4u, 0x47u, 0x31001u);
        gs(0x0108A9F0u, 0x3Fu, 0u);
        // 3. the work frame as the texture, the screen as the frame
        set(2, 0x100u);
        if (fp == 0x100u)
        {
            const uint64_t v0 = call(0x0108AA04u);
            set(2, 0x0000000620100000ull);
            gs(0x0108AA20u, 6u, (v0 | 0x10000u) | 0x0000000620100000ull);
        }
        else
        {
            const uint64_t v0 = call(0x0108AA30u);
            set(4, x(fw + 0x3Fu));
            const bool neg = static_cast<int64_t>(fp) < 0;
            set(3, neg ? 1u : 0u);
            set(5, fp);
            if (neg)
                ctx->r[5] = ctx->r[4];
            set(4, 6u);
            set(5, ((sra(neg ? fw + 0x3Fu : fw, 6) << 14) | v0) | kTex);
            call(0x0108AA58u);
        }
        {
            const uint64_t v0 = call(0x0108AA60u);
            set(12, 1u);
            sw(0xF4u, 1u);
            sw(0xECu, 0u);
            gs(0x0108AA84u, 0x4Cu, v0 | ((sra(w, 6) & 0x3Fu) << 16));
        }
        {
            const uint32_t h = static_cast<uint32_t>(lw(0xF0u));
            const uint64_t v1 = x(half(w));
            set(3, v1);
            gs(0x0108AAC4u, 0x18u, x((0x800u - static_cast<uint32_t>(v1)) << 4) | (x((0x800u - half(h)) << 4) << 32));
            const uint32_t hb = static_cast<uint32_t>(lw(0xF0u));
            set(3, x(hb));
            gs(0x0108AAE4u, 0x40u, (x(w - 1u) << 16) | (x(hb - 1u) << 48));
        }
        gs(0x0108AAF0u, 0x42u, 0x44u);
        set(2, 0x80u);
        sw(8u, 0x80u);
        sw(0xCu, s1);
        sw(0u, 0x80u);
        sw(4u, 0x80u);
        gs(0x0108AB10u, 8u, 5u);
        // 4. the copies
        if (static_cast<int32_t>(static_cast<uint32_t>(s3)) > 0)
        {
            ctx->f[28] = cvts(s3);
            ctx->f[25] = 1.0f;
            ctx->f[24] = 0.5f;
            set(1, 0x41800000u);
            ctx->f[27] = 16.0f;
            for (;;)
            {
                const uint32_t cnt = static_cast<uint32_t>(lw(0xF4u)) + 1u;
                const uint32_t i = static_cast<uint32_t>(lw(0xECu));
                sw(0x30u, 0u);
                const uint64_t lo = div32(0x80, static_cast<int32_t>(cnt));
                const uint32_t n = static_cast<uint32_t>(s3) - i;
                const uint64_t s0 = x(n);
                set(16, s0);
                sw(0xF4u, cnt);
                set(4, lw(0xE0u));
                set(5, lw(0xF4u));
                sw(0x34u, 0u);
                sw(0x38u, fp);
                sw(0x3Cu, GPR_U64(ctx, 4));
                const float f0 = FPU_MUL_S(FPU_SUB_S(fr(29), fr(25)), cvts(n));
                ctx->f[21] = FPU_ADD_S(ps2FpuDivide(ctx->fcr31, f0, fr(28)), fr(25));
                set(2, lo);
                sw(0xCu, lo);
                if (static_cast<int32_t>(static_cast<uint32_t>(lo)) > 0)
                {
                    {
                        const uint64_t a3 = 0x3F80000000000000ull;
                        set(7, a3);
                        const uint64_t a2 = lw(4u) << 8;
                        set(6, a2);
                        set(4, 1u);
                        const uint64_t v0 = lw(0u) | a3, v1 = (lw(8u) << 16) | a2;
                        set(5, (v0 | v1) | (lw(0xCu) << 24));
                        call(0x0108ABDCu);
                    }
                    const float f26 = fr(26);
                    bool straight;
                    const bool lt0 = FPU_C_OLT_S(f26, 0.0f);
                    setfcc(lt0);
                    if (lt0)
                    {
                        set(1, 0xFFFFFFFFBC80ADFBull);
                        const bool c = FPU_C_OLT_S(fl(0xBC80ADFBu), f26);
                        setfcc(c);
                        set(6, lw(0xE8u));
                        straight = c;
                        if (!c)
                            set(10, lw(0xE8u));
                    }
                    else
                    {
                        set(1, 0x3C80ADFBu);
                        const bool c = FPU_C_OLT_S(f26, fl(0x3C80ADFBu));
                        setfcc(c);
                        set(10, lw(0xE8u));
                        straight = c;
                        if (c)
                            set(6, lw(0xE8u));
                    }
                    if (straight)
                    {
                        const uint32_t a2 = static_cast<uint32_t>(GPR_U64(ctx, 6));
                        float f5 = cvts(lw(0xF0u));
                        const uint64_t a3 = lw(0xE4u);
                        set(7, a3);
                        float f4 = cvts(s7);
                        const uint32_t v1 = a2 * n, v0 = static_cast<uint32_t>(a3) * n;
                        set(3, x(v1));
                        set(4, 0u);
                        set(2, x(v0));
                        set(5, 0x156u);
                        f5 = FPU_MUL_S(f5, fr(21));
                        f4 = FPU_MUL_S(f4, fr(21));
                        const uint64_t q1 = div32(static_cast<int32_t>(v1), static_cast<int32_t>(static_cast<uint32_t>(s3)));
                        const uint64_t q0 = div32(static_cast<int32_t>(v0), static_cast<int32_t>(static_cast<uint32_t>(s3)));
                        const float f3 = FPU_MUL_S(f5, fr(24)), f2 = FPU_MUL_S(f4, fr(24));
                        set(3, q1);
                        set(2, q0);
                        const float f1 = FPU_SUB_S(cvts(q1), f3), f0 = FPU_SUB_S(cvts(q0), f2);
                        f5 = FPU_ADD_S(f1, f5);
                        f4 = FPU_ADD_S(f0, f4);
                        swf(0x50u, f0);
                        swf(0x54u, f1);
                        swf(0x58u, f4);
                        swf(0x5Cu, f5);
                        call(0x0108ACACu);
                        {
                            float g3 = fl(m.u32(sp + 0x50u));
                            set(4, 3u);
                            float g1 = fl(m.u32(sp + 0x54u)), g2 = fl(m.u32(sp + 0x58u));
                            const uint32_t t1 = cvtw(g3);
                            float g0 = fl(m.u32(sp + 0x5Cu));
                            const uint32_t a3b = cvtw(g1), t0 = cvtw(g2);
                            const uint64_t a1 = lw(0x34u);
                            const uint32_t a2b = cvtw(g0);
                            const uint64_t v0b = lw(0x30u);
                            g3 = FPU_MUL_S(FPU_SUB_S(g3, cvts(t1)), fr(27));
                            g1 = FPU_MUL_S(FPU_SUB_S(g1, cvts(a3b)), fr(27));
                            g2 = FPU_MUL_S(FPU_SUB_S(g2, cvts(t0)), fr(27));
                            g0 = FPU_MUL_S(FPU_SUB_S(g0, cvts(a2b)), fr(27));
                            const uint64_t uv = x((static_cast<uint32_t>(v0b) << 4) + 8u) | (x((static_cast<uint32_t>(a1) << 4) + 8u) << 16);
                            set(5, uv);
                            const uint32_t e3 = cvtw(g3), e1 = cvtw(g1), e2 = cvtw(g2), e0 = cvtw(g0);
                            set(3, x(e1));
                            set(10, x(e2));
                            set(11, x(e0));
                            const uint32_t T1 = (t1 << 4) + e3 + 0x8000u, A3 = (a3b << 4) + e1 + 0x8000u, T0 = (t0 << 4) + e2 + 0x8000u,
                                           A2 = (a2b << 4) + e0 + 0x8000u;
                            set(2, 0x8000u);
                            set(9, x(T1));
                            set(7, x(A3));
                            set(8, x(T0));
                            set(6, x(A2));
                            sw(0x40u, T1);
                            sw(0x4Cu, A2);
                            sw(0x44u, A3);
                            sw(0x48u, T0);
                            call(0x0108ADA8u);
                        }
                        {
                            const uint64_t v0 = lw(0x44u) << 16;
                            set(3, 0xFFFFFFFF00000000ull);
                            set(4, 4u);
                            set(5, (lw(0x40u) | v0) | 0xFFFFFFFF00000000ull);
                            call(0x0108ADCCu);
                        }
                        {
                            set(4, 3u);
                            const uint64_t a1 = x((static_cast<uint32_t>(lw(0x3Cu)) << 4) + 8u) << 16;
                            const uint64_t v0 = x((static_cast<uint32_t>(lw(0x38u)) << 4) + 8u);
                            set(5, v0 | a1);
                            call(0x0108ADF4u);
                        }
                        {
                            set(4, 4u);
                            const uint64_t v0 = lw(0x4Cu) << 16;
                            set(6, 0xFFFFFFFF00000000ull);
                            set(5, (lw(0x48u) | v0) | 0xFFFFFFFF00000000ull);
                            call(0x0108AE18u);
                        }
                    }
                    else
                    {
                        const float f4 = cvts(s0);
                        const uint64_t t2 = GPR_U64(ctx, 10);
                        const uint64_t t3 = lw(0xE4u);
                        set(11, t3);
                        float f20 = FPU_NEG_S(f26);
                        const uint32_t a3 = static_cast<uint32_t>(t2) * n;
                        set(7, x(a3));
                        const uint64_t t4 = lw(0xF0u);
                        set(12, t4);
                        const uint32_t a2 = static_cast<uint32_t>(t3) * n;
                        set(6, x(a2));
                        const uint32_t t4w = static_cast<uint32_t>(t4);
                        float f3 = cvts(0u - w), f0 = cvts(0u - t4w);
                        set(4, 0u);
                        const uint64_t q1 = div32(static_cast<int32_t>(a3), static_cast<int32_t>(static_cast<uint32_t>(s3)));
                        float f1 = cvts(t4w);
                        const uint64_t q0 = div32(static_cast<int32_t>(a2), static_cast<int32_t>(static_cast<uint32_t>(s3)));
                        float f2 = cvts(w);
                        f20 = FPU_MUL_S(f20, f4);
                        set(5, 0x154u);
                        f3 = FPU_MUL_S(f3, fr(21));
                        f0 = FPU_MUL_S(f0, fr(21));
                        f1 = FPU_MUL_S(f1, fr(21));
                        f2 = FPU_MUL_S(f2, fr(21));
                        f20 = ps2FpuDivide(ctx->fcr31, f20, fr(28));
                        ctx->f[20] = f20;
                        f3 = FPU_MUL_S(f3, fr(24));
                        f0 = FPU_MUL_S(f0, fr(24));
                        f2 = FPU_MUL_S(f2, fr(24));
                        f1 = FPU_MUL_S(f1, fr(24));
                        const uint32_t one = bits(fr(25));
                        sw(0xA8u, 0u);
                        sw(0xACu, one);
                        sw(0xB8u, 0u);
                        sw(0xBCu, one);
                        sw(0xC8u, 0u);
                        sw(0xCCu, one);
                        sw(0xD8u, 0u);
                        sw(0xDCu, one);
                        set(1, 0x41800000u);
                        ctx->f[23] = 16.0f;
                        swf(0xA0u, f3);
                        set(18, 0u);
                        swf(0xA4u, f0);
                        set(22, 0x8000u);
                        swf(0xB4u, f0);
                        swf(0xB0u, f2);
                        swf(0xC0u, f3);
                        swf(0xC4u, f1);
                        swf(0xD0u, f2);
                        swf(0xD4u, f1);
                        set(7, q1);
                        set(6, q0);
                        ctx->f[21] = cvts(q1);
                        ctx->f[22] = cvts(q0);
                        call(0x0108AF1Cu);
                        const uint32_t s4 = sp + 0x60u;
                        set(20, x(s4));
                        ctx->f[12] = ctx->f[20];
                        set(4, x(s4));
                        call(0x0108AF2Cu);
                        const uint32_t s5 = sp + 0x30u;
                        set(21, x(s5));
                        uint32_t p0 = sp + 0xA4u, p1 = sp + 0xA0u;
                        set(16, x(p0));
                        set(17, x(p1));
                        for (uint32_t k = 0; k < 4u; ++k)
                        {
                            {
                                const __m128 v8 = m.q(p1), r0 = m.q(s4), r1 = m.q(s4 + 0x10u), r2 = m.q(s4 + 0x20u), r3 = m.q(s4 + 0x30u);
                                __m128 acc = PS2_VMUL(r0, bc<0>(v8));
                                acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r1, bc<1>(v8)));
                                acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r2, bc<2>(v8)));
                                const __m128 v10 = PS2_VADD_K(1, 1, acc, PS2_VMUL(r3, bc<3>(v8)));
                                ctx->vu0_vf[8] = v8;
                                ctx->vu0_vf[14] = r0;
                                ctx->vu0_vf[15] = r1;
                                ctx->vu0_vf[16] = r2;
                                ctx->vu0_vf[17] = r3;
                                ctx->vu0_acc = acc;
                                ctx->vu0_vf[10] = v10;
                                m.putq(p1, v10);
                            }
                            set(4, 3u);
                            const float g0 = FPU_ADD_S(m.f(p0 - 4u), fr(22));
                            const float g1 = FPU_ADD_S(m.f(p0), fr(21));
                            const uint32_t a2k = s5 + ((k & 1u) << 3), v1k = s5 + ((k >> 1) << 3);
                            set(18, k + 1u);
                            m.put32(p0 - 4u, bits(g0));
                            m.put32(p0, bits(g1));
                            set(3, x(v1k));
                            set(6, x(a2k));
                            p1 += 0x10u;
                            set(17, x(p1));
                            const uint64_t a1 = x((m.u32(v1k + 4u) << 4) + 8u) << 16;
                            const uint64_t v0 = x((m.u32(a2k) << 4) + 8u);
                            set(5, v0 | a1);
                            call(0x0108AFCCu);
                            auto fix = [&](float f) {
                                const uint32_t iw = cvtw(f);
                                return (iw << 4) + cvtw(FPU_MUL_S(FPU_SUB_S(f, cvts(iw)), fr(23))) + 0x8000u;
                            };
                            set(4, 4u);
                            const uint32_t X = fix(m.f(p0 - 4u));
                            sw(0x40u, X);
                            const float gy = m.f(p0);
                            p0 += 0x10u;
                            set(16, x(p0));
                            const uint32_t Y = fix(gy);
                            sw(0x44u, Y);
                            set(5, (x(X) | (x(Y) << 16)) | 0xFFFFFFFF00000000ull);
                            call(0x0108B05Cu);
                        }
                    }
                }
                const uint32_t v1 = static_cast<uint32_t>(lw(0xECu)) + 1u;
                set(3, x(v1));
                sw(0xECu, v1);
                if (!(static_cast<int64_t>(x(v1)) < static_cast<int64_t>(s3)))
                    break;
            }
        }
        // 5. the end
        gs(0x0108B08Cu, 0x47u, 0x5000Du);
        call(0x0108B094u);
        call(0x0108B09Cu);
        call(0x0108B0A4u);
        set(16, m.u64(sp + 0x100u));
        set(17, m.u64(sp + 0x108u));
        set(18, m.u64(sp + 0x110u));
        set(19, m.u64(sp + 0x118u));
        set(20, m.u64(sp + 0x120u));
        set(21, m.u64(sp + 0x128u));
        set(22, m.u64(sp + 0x130u));
        set(23, m.u64(sp + 0x138u));
        set(30, m.u64(sp + 0x140u));
        set(31, m.u64(sp + 0x148u));
        ctx->f[29] = m.f(sp + 0x198u);
        ctx->f[28] = m.f(sp + 0x190u);
        ctx->f[27] = m.f(sp + 0x188u);
        ctx->f[26] = m.f(sp + 0x180u);
        ctx->f[25] = m.f(sp + 0x178u);
        ctx->f[24] = m.f(sp + 0x170u);
        ctx->f[23] = m.f(sp + 0x168u);
        ctx->f[22] = m.f(sp + 0x160u);
        ctx->f[21] = m.f(sp + 0x158u);
        ctx->f[20] = m.f(sp + 0x150u);
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
