// gb9_mgr.h (round GB9, docs/decomp_gb9.md; round NB47: on named records, the two clippers' shared steps once): the two frustum
// clippers of the immediate-mode GL layer as host C++, the whole MIPS functions at 0x108c188 (0x108c188 - 0x108c5d4) and 0x108c9c0
// (0x108c9c0 - 0x108cd7c); each ends with its own `jr ra` and is entered by `jal` (manager_sub_0108CD80, nb_native_11's slot calls
// through nb_bound.cpp, which read v0 / v1 / f0 after them).
//
// The records:
//   VertexBuffer  +0x000 the vertices' clip-space vectors (0x10 apiece, written here), +0x180 the positions, +0x480 and +0x600 two
//                 more per-vertex vectors (colour, texture), +0x780 the vertex count.
//   PlaneTable    0x118b5c0: six words, the plane's CLIP bit (0-5): the low bit picks the sign (+1 / -1, the two floats at
//                 0x118b5d8), the word / 2 the component (x, y, z). A vertex's distance to the plane: |comp - w * sign| of its
//                 clip-space vector.
//   ClipMatrices  vf11-vf14 = the matrix table at 0x1214ee0 (*0x12156e0 picks one, 0x40 a matrix), vf15-vf18 = the matrix at
//                 *0x1186390 + 0x5e0: a position goes through the first, the result through the second (vmula / vmadda / vmaddw),
//                 then vclipw.xyz judges it.
//   Frame         the prologue's saves (read back by the epilogue) and the two buffer words: +0 the input, +4 the output
//                 (swapped after each plane; the guest calls run with this sp).
//
//   clipPolygon (0x108c188)  a0 the input buffer, a1 the output buffer.
//     - for each plane: the first vertex is judged and its distance d kept (f20); the output count is set to 0; then for each
//       edge (s1, s1 + 1 mod n; the count re-read every step, `div` / `mfhi`): the next vertex is judged, its distance (the
//       previous one into f21), and CLIP & (the plane's bit for the newest and the previous vertex) decides:
//         * neither out: 0x108f858 (output, input, s1) appends vertex s1;
//         * only the new one out: 0x108f858 appends s1, then the crossing point s1 + (next - s1) * f21 / (f21 + f20);
//         * only the old one out: the crossing point next + (s1 - next) * f20 / (f21 + f20);
//         * both out: nothing.
//       After the plane the buffers swap (the new output's count is set to 0).
//     - then 0x108bda0 (the last input).
//   clipSegment (0x108c9c0)  a0 / a1 as above, for a two-vertex line:
//     - for each plane: both vertices are judged; when CLIP's newest 12 bits are 0xfff the plane loop ends early (to 0x108c5d8);
//       when both vertices are out of one plane (CLIP & 0x41 << k == 0x41 << k, k = 0..5) the function returns at once (v0 = that
//       mask, v1 = CLIP & the next mask, as the MIPS's delay slots leave them, f0 as it stands);
//     - with this plane's bits clear nothing happens; else the two distances (f21 the first vertex, f20 the second) and:
//         * the second out: 0x108f858 (output, input, 0) appends vertex 0, then the crossing point (ratio f21 / (f21 + f20));
//         * the first out: the crossing point, then 0x108f858 (output, input, 1) appends vertex 1;
//         * otherwise (both bits of another plane pair): nothing;
//       and the buffers swap (not when the plane's bits were clear).
//     - then 0x108c5d8 (the last input).
//   A crossing point (crossing() below): the ratio r = num / (f21 + f20) (add.s, div.s through fcr31), into vf31.x (mfc1 / qmtc2);
//   for each of the three vectors a + (b - a) * r (vsub, vmulx, vadd) appended to the output by hand; the count + 1.
//
// CLIP (ctx->vu0_clip_flags, the 24-bit judgement history) is read and written exactly as the generated macros do: every vclipw
// shifts it left by 6 and ors the new judgement (ps2VuClipFlags), masked to 24 bits; cfc2 reads it. The native keeps it in a local
// loaded with the other VU0 registers at the entry and after every guest call, and stores it back before every call and at the
// return, so a call (or sotc_native's mdsjoin / mdstrace wrapper around the slot) sees the value the MIPS would leave there.
//
// gb2_core.h's contract (GB6 / GB7 / GB8): values in locals, the guest context written at the calls and the return (callAt): the
// argument registers the callees read (a0 - a2), s0-s7 / fp and f20-f22 with the code's values at every call; all of VU0 as the
// MIPS leaves it (vf11-vf18, vf27, vf29-vf31, ACC, CLIP: reloaded after every call, as the callee may change them); vf31's upper
// half is t0's upper half in the context; fcr31 kept in a local through ps2FpuDivide; hi / lo of the edge loop's `div` stored
// before every call; at the return s0-s7 / fp / ra / f20+ read back from the frame. The jal words are read at run time.
//
// Proven by tools/gb9_check.py (`c188`, `c9c0`; tools/gb9c_mgr.py) and tools/nb47_gb9_check.py (round NB47's proof run).
#pragma once

#include "gb7_more.h"

namespace gb9m
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::bits;
    using gb6p::fl;
    using gb6p::Mem;

    struct VertexBuffer
    {
        static constexpr uint32_t kClip = 0x000u, kPos = 0x180u, kColour = 0x480u, kTex = 0x600u, kCount = 0x780u, kStride = 0x10u;
        static constexpr uint32_t kVectors[3] = {kPos, kColour, kTex}; // (the three a crossing point moves)
    };
    constexpr uint32_t kPlanes = 0x0118B5C0u, kSigns = 0x0118B5D8u;
    constexpr uint32_t kMatrixTable = 0x01214EE0u, kMatrixPick = 0x012156E0u, kViewHolder = 0x01186390u, kViewMatrix = 0x5E0u;

    // The frame: the saved GPRs R... from sp + Gpr (8 bytes apart), f20 .. f20 + NF - 1 from sp + Fpr (8 bytes apart), the two
    // buffer words at sp + 0 / sp + 4.
    template <uint32_t Gpr, uint32_t Fpr, int NF, int... R> struct Frame
    {
        static PS2_FORCE_INLINE void enter(const Mem &m, R5900Context *ctx, uint32_t sp)
        {
            uint32_t o = sp + Gpr;
            ((m.WRITEu64(o, GPR_U64(ctx, R)), o += 8u), ...);
            #pragma GCC unroll 8
            for (int i = NF - 1; i >= 0; --i)
                m.put32(sp + Fpr + 8u * static_cast<uint32_t>(i), bits(ctx->f[20 + i]));
            m.put32(sp, GPR_U32(ctx, 4));
            m.put32(sp + 4u, GPR_U32(ctx, 5));
        }
        static PS2_FORCE_INLINE void leave(const Mem &m, R5900Context *ctx, uint32_t sp0, uint32_t sp)
        {
            // (sp through an empty asm: the compiler recomputes the epilogue's frame addresses rather than keeping the prologue's
            // across the whole function, which spilled them)
            asm volatile("" : "+r"(sp));
            uint32_t o = sp + Gpr;
            ((SET_GPR_U64(ctx, R, m.READu64(o)), o += 8u), ...);
            #pragma GCC unroll 8
            for (int i = NF - 1; i >= 0; --i)
                ctx->f[20 + i] = m.READf32(sp + Fpr + 8u * static_cast<uint32_t>(i));
            SET_GPR_U32(ctx, 29, sp0);
            ctx->pc = GPR_U32(ctx, 31);
        }
    };

    // the VU0 registers the clippers use: the matrices vf11-vf18 are read from the context where the MIPS reads them; vf27 / ACC
    // and vf29-vf31 are stored into the context as each block writes them (no vector stays live across a guest call); CLIP is
    // kept in a local, stored before every call and at the return, loaded again after every call
    struct ClipVu
    {
        R5900Context *c;
        __m128 mt[8]; // vf11 - vf18 as the multiplies see them (ps2VuOperand applied once: it works lane by lane and a second
                      // pass changes nothing, so PS2_VMUL_K(1, 1, ..) on these equals PS2_VMUL on the registers)
        __m128 v27, v31;
        uint32_t clip;
        PS2_FORCE_INLINE void load()
        {
            clip = c->vu0_clip_flags;
            for (int i = 0; i < 8; ++i)
                mt[i] = ps2VuOperand(c->vu0_vf[11 + i]);
        }
        PS2_FORCE_INLINE void flush() const { c->vu0_clip_flags = clip; }
        // the ClipMatrices into vf11-vf18 (the entry's lqc2s)
        PS2_FORCE_INLINE void enter(const Mem &m, R5900Context *ctx)
        {
            c = ctx;
            clip = ctx->vu0_clip_flags;
            const uint32_t table = kMatrixTable + (m.u32(kMatrixPick) << 6), view = m.u32(kViewHolder) + kViewMatrix;
            #pragma GCC unroll 8
            for (uint32_t i = 0; i < 8u; ++i)
            {
                const __m128 row = m.q((i < 4u ? table : view) + 0x10u * (i & 3u));
                ctx->vu0_vf[11 + i] = row;
                mt[i] = ps2VuOperand(row);
            }
        }
        // the two matrices (vmulax / vmadday / vmaddaz / vmaddw twice) and vclipw.xyz vf27, vf27w (St false: ACC / vf27 are written
        // again before any call or the return, so this block's values never reach the context)
        template <bool St = true> PS2_FORCE_INLINE void judge(__m128 p)
        {
            p = ps2VuOperand(p); // (t below is a VU result, already in that form)
            __m128 a = PS2_VMUL_K(1, 1, mt[0], bc<0>(p));
            a = PS2_VADD_K(1, 1, a, PS2_VMUL_K(1, 1, mt[1], bc<1>(p)));
            a = PS2_VADD_K(1, 1, a, PS2_VMUL_K(1, 1, mt[2], bc<2>(p)));
            const __m128 t = PS2_VADD_K(1, 1, a, PS2_VMUL_K(1, 1, mt[3], bc<3>(p)));
            a = PS2_VMUL_K(1, 1, mt[4], bc<0>(t));
            a = PS2_VADD_K(1, 1, a, PS2_VMUL_K(1, 1, mt[5], bc<1>(t)));
            a = PS2_VADD_K(1, 1, a, PS2_VMUL_K(1, 1, mt[6], bc<2>(t)));
            v27 = PS2_VADD_K(1, 1, a, PS2_VMUL_K(1, 1, mt[7], bc<3>(t)));
            if constexpr (St)
            {
                c->vu0_acc = a;
                c->vu0_vf[27] = v27;
            }
            clip = ((clip << 6) | ps2VuClipFlags(v27, v27)) & 0xFFFFFFu;
        }
        // a vertex judged: its position (+0x180) through the matrices, its clip-space vector stored at v (+0)
        template <bool St = true> PS2_FORCE_INLINE void vertex(const Mem &m, uint32_t v)
        {
            judge<St>(m.q(v + VertexBuffer::kPos));
            m.putq(v + VertexBuffer::kClip, v27);
        }
        // the crossing point (the header): b's vectors moved toward e's by num / (f21 + f20), appended to the buffer out
        PS2_FORCE_INLINE float crossing(const Mem &m, uint32_t &fcr, float num, float f21, float f20, uint32_t b, uint32_t e, uint32_t out)
        {
            const uint32_t n = m.u32(out + VertexBuffer::kCount), at = out + (n << 4);
            const float r = ps2FpuDivide(fcr, num, FPU_ADD_S(f21, f20));
            // mfc1 t0, f0; qmtc2 t0, vf31 (t0's upper half as the context holds it)
            v31 = _mm_castsi128_ps(Ps2GprVecWithLow(c->r[8], static_cast<uint64_t>(sx(bits(r)))));
            c->vu0_vf[31] = v31;
            __m128 v29, v30;
            #pragma GCC unroll 8
            for (uint32_t o : VertexBuffer::kVectors)
            {
                // vf29 = *b, vf30 = *e; vf30 = vf29 + (vf30 - vf29) * vf31.x; *at = vf30
                v29 = m.q(b + o);
                v30 = m.q(e + o);
                v30 = PS2_VADD_K(0, 1, v29, PS2_VMUL_K(1, 0, PS2_VSUB(v30, v29), bc<0>(v31)));
                m.putq(at + o, v30);
            }
            c->vu0_vf[29] = v29;
            c->vu0_vf[30] = v30;
            m.put32(out + VertexBuffer::kCount, n + 1u);
            return r;
        }
    };

    // a vertex's distance to a plane: |c - w * sign| of its clip-space vector v (mul.s, sub.s; c.lt.s against 0, neg.s); the
    // product too (clipSegment's f0)
    PS2_FORCE_INLINE float distance(const Mem &m, uint32_t v, uint32_t comp, uint32_t sign, float &product)
    {
        product = FPU_MUL_S(m.READf32(v + 0xCu), m.READf32(sign));
        const float d = FPU_SUB_S(m.READf32(v + (comp << 2)), product);
        return FPU_C_OLT_S(d, 0.0f) ? FPU_NEG_S(d) : d;
    }

    // the guest call at site (the jal word read at run time; ra = site + 8, the frame's sp): a0 - a2, the saved registers as the
    // code holds them (s0, s1, ..; a ninth is fp), f20.., fcr31, CLIP; VU0 and fcr31 reloaded after it
    template <size_t NS, size_t NF>
    PS2_FORCE_INLINE void callAt(const Mem &m, ClipVu &u, uint32_t &fcr, uint32_t sp, uint32_t site, const uint64_t (&a)[3],
                                 const uint64_t (&s)[NS], const float (&f)[NF])
    {
        R5900Context *const ctx = m.ctx;
        #pragma GCC unroll 8
        for (int i = 0; i < 3; ++i)
            SET_GPR_U64(ctx, 4 + i, a[i]);
        #pragma GCC unroll 8
        for (size_t i = 0; i < NS; ++i)
            SET_GPR_U64(ctx, i < 8u ? 16 + static_cast<int>(i) : 30, s[i]);
        #pragma GCC unroll 8
        for (size_t i = 0; i < NF; ++i)
            ctx->f[20 + i] = f[i];
        ctx->fcr31 = fcr;
        u.flush();
        gb2::callGuest(m.rdram, ctx, m.runtime, (m.u32(site) & 0x3FFFFFFu) << 2, site + 8u, sp);
        u.load();
        fcr = ctx->fcr31;
    }

    inline void clipPolygon(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        using B = VertexBuffer;
        using F = Frame<0x10u, 0x60u, 3, 16, 17, 18, 19, 20, 21, 22, 23, 30, 31>;
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x80u;
        F::enter(m, ctx, sp);
        ClipVu u;
        u.enter(m, ctx);
        // the saved registers as the code holds them: s0 the next vertex's offset, s1 this vertex, s2 the next, s3 the plane's
        // component, s4 / s5 its table word / sign address, s6 the plane, s7 its mask; fp 1
        uint64_t s[9] = {GPR_U64(ctx, 16), 0u, GPR_U64(ctx, 18), 0u, GPR_U64(ctx, 20), GPR_U64(ctx, 21), 0u, 0u, 1u};
        uint64_t hi = ctx->hi, lo = ctx->lo;
        uint32_t fcr = ctx->fcr31;
        float f20, f21 = ctx->f[21], f0;
        const float f22 = fl(0u);
        auto call = [&](uint32_t site, uint64_t a0, uint64_t a1, uint64_t a2) __attribute__((always_inline))
        {
            ctx->hi = hi;
            ctx->lo = lo;
            callAt(m, u, fcr, sp, site, {a0, a1, a2}, s, {f20, f21, f22});
        };
        auto input = [&]() { return m.u32(sp); };
        auto output = [&]() { return m.u32(sp + 4u); };
        do
        {
            const uint32_t plane = static_cast<uint32_t>(s[6]) << 2, pv = m.u32(plane + kPlanes);
            const uint32_t bit = 1u << (pv & 31u), sign = ((pv & 1u) << 2) + kSigns;
            s[3] = sx(pv >> 1);
            s[7] = static_cast<uint64_t>(sx(bit << 6)) | static_cast<uint64_t>(sx(bit));
            const uint32_t in = input();
            u.vertex(m, in);
            f20 = distance(m, in, static_cast<uint32_t>(s[3]), sign, f0);
            s[1] = 0u;
            m.put32(output() + B::kCount, 0u);
            uint32_t t1 = input();
            if (static_cast<int32_t>(m.u32(t1 + B::kCount)) > 0)
            {
                s[5] = sx(sign);
                s[4] = sx(plane + kPlanes);
                const uint32_t mask = static_cast<uint32_t>(s[7]);
                for (;;)
                {
                    const uint32_t t0 = t1;
                    const int32_t n = static_cast<int32_t>(m.u32(t0 + B::kCount)); // > 0: checked just before, nothing stored since
                    s[2] = sx(static_cast<uint32_t>(s[1]) + 1u);
                    const int32_t dd = static_cast<int32_t>(s[2]);
                    lo = static_cast<uint64_t>(static_cast<int64_t>(dd / n));
                    hi = static_cast<uint64_t>(static_cast<int64_t>(dd % n));
                    s[0] = sx(static_cast<uint32_t>(hi) << 4);
                    const uint32_t pt = static_cast<uint32_t>(s[0]) + t0, here = (static_cast<uint32_t>(s[1]) << 4) + t0;
                    u.vertex(m, pt);
                    const uint32_t out = u.clip & mask;
                    f21 = f20;
                    f20 = distance(m, pt, static_cast<uint32_t>(s[3]), static_cast<uint32_t>(s[5]), f0);
                    if (out == 0u)
                    {
                        call(0x0108C3ACu, sx(output()), sx(t0), s[1]);
                        t1 = input();
                    }
                    else
                    {
                        const uint32_t nb = 1u << (m.u32(static_cast<uint32_t>(s[4])) & 31u);
                        if (out == nb)
                        {
                            call(0x0108C3D4u, sx(output()), sx(t0), s[1]);
                            const uint32_t b = input();
                            u.crossing(m, fcr, f21, f21, f20, (static_cast<uint32_t>(s[1]) << 4) + b, static_cast<uint32_t>(s[0]) + b, output());
                            t1 = input();
                        }
                        else if (out == (nb << 6))
                        {
                            u.crossing(m, fcr, f20, f21, f20, pt, here, output());
                            t1 = input();
                        }
                        // (both out: nothing; t1 stays)
                    }
                    const int32_t cnt = static_cast<int32_t>(m.u32(t1 + B::kCount));
                    s[1] = s[2];
                    if (!(static_cast<int64_t>(s[1]) < static_cast<int64_t>(cnt)))
                        break;
                }
            }
            const uint32_t o = output();
            ++s[6];
            m.put32(sp + 4u, t1);
            m.put32(sp, o);
            m.put32(t1 + B::kCount, 0u);
        } while (s[6] < 6u);
        call(0x0108C590u, sx(input()), GPR_U64(ctx, 5), GPR_U64(ctx, 6));
        F::leave(m, ctx, sp0, sp);
    }

    inline void clipSegment(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        using B = VertexBuffer;
        using F = Frame<0x10u, 0x30u, 2, 16, 17, 18, 31>;
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x40u;
        F::enter(m, ctx, sp);
        ClipVu u;
        u.enter(m, ctx);
        uint32_t fcr = ctx->fcr31;
        float f0 = ctx->f[0], f20 = ctx->f[20], f21 = ctx->f[21];
        uint32_t v0buf = m.u32(sp); // the input: vertex 0 at +0, vertex 1 at +0x10
        uint32_t plane = 0u;        // s0 (s1 / s2 hold 0x1190000 / the signs' address at the calls)
        const uint64_t s1 = static_cast<uint64_t>(sx(0x01190000u)), s2 = static_cast<uint64_t>(sx(kSigns));
        auto call = [&](uint32_t site, uint64_t a0, uint64_t a1, uint64_t a2) __attribute__((always_inline))
        {
            callAt(m, u, fcr, sp, site, {a0, a1, a2}, {plane, s1, s2}, {f20, f21});
            f0 = ctx->f[0];
        };
        do
        {
            const uint32_t pv = m.u32((plane << 2) + kPlanes);
            const uint32_t bit = 1u << (pv & 31u), sign = ((pv & 1u) << 2) + kSigns, bitOld = bit << 6;
            u.vertex<false>(m, v0buf);
            u.vertex(m, v0buf + B::kStride);
            const uint32_t cl = u.clip;
            if (cl == 0xFFFu)
                break;
            // the six tests (cl & 0x41 << k) == 0x41 << k, k = 0..5, in order: the first k whose pair of bits is set
            if (const uint32_t both = cl & (cl >> 6) & 0x3Fu)
            {
                // both vertices out of one plane: back at once (v0 the mask, v1 the delay slot's next test)
                const int k = __builtin_ctz(both);
                SET_GPR_U64(ctx, 2, 0x41u << k);
                SET_GPR_U64(ctx, 3, cl & (0x41u << (k < 5 ? k + 1 : 5)));
                ctx->f[0] = f0;
                ctx->fcr31 = fcr;
                u.flush();
                F::leave(m, ctx, sp0, sp);
                return;
            }
            const uint32_t out = cl & (bitOld | bit);
            if (out != 0u)
            {
                float unused;
                f21 = distance(m, v0buf, pv >> 1, sign, unused);
                f20 = distance(m, v0buf + B::kStride, pv >> 1, sign, f0);
                uint32_t next;
                if (out == bit)
                {
                    call(0x0108CBB4u, sx(m.u32(sp + 4u)), sx(v0buf), 0u);
                    const uint32_t b = m.u32(sp);
                    f0 = u.crossing(m, fcr, f21, f21, f20, b, b + B::kStride, m.u32(sp + 4u));
                    next = m.u32(sp);
                }
                else if (out == bitOld)
                {
                    f0 = u.crossing(m, fcr, f21, f21, f20, v0buf, v0buf + B::kStride, m.u32(sp + 4u));
                    call(0x0108CD24u, sx(m.u32(sp + 4u)), sx(m.u32(sp)), 1u);
                    next = m.u32(sp);
                }
                else
                    next = v0buf;
                // the buffers swap
                const uint32_t o = m.u32(sp + 4u);
                m.put32(sp + 4u, next);
                m.put32(sp, o);
                m.put32(next + B::kCount, 0u);
                v0buf = m.u32(sp);
            }
            ++plane;
        } while (plane < 6u);
        call(0x0108CD58u, sx(v0buf), GPR_U64(ctx, 5), GPR_U64(ctx, 6));
        F::leave(m, ctx, sp0, sp);
    }
}
