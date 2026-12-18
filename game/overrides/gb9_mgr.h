// gb9_mgr.h (round GB9, docs/decomp_gb9.md): the two frustum clippers of the immediate-mode GL layer as host C++, the whole MIPS
// functions at 0x108c188 (0x108c188 - 0x108c5d4) and 0x108c9c0 (0x108c9c0 - 0x108cd7c); each ends with its own `jr ra` and is
// entered by `jal` (manager_sub_0108CD80, nb_native_11's slot calls through nb_bound.cpp, which read v0 / v1 / f0 after them).
//
// Both clip against the six planes of the view volume in clip space, one plane after another, ping-ponging two vertex buffers.
// A buffer: +0x000 the vertices' clip-space positions (0x10 apiece, written here), +0x180 the positions, +0x480 and +0x600 two
// more per-vertex vectors (colour, texture), +0x780 the vertex count. The clip transform is two matrices kept in VU0:
// vf11-vf14 = the matrix table at 0x1214ee0 (*0x12156e0 picks one, 0x40 a matrix), vf15-vf18 = the matrix at *0x1186390 + 0x5e0;
// a position goes through the first, the result through the second (vmula / vmadda / vmaddw), then vclipw.xyz judges it.
// The planes come from the word table at 0x118b5c0 (six words: the plane's CLIP bit, 0-5); the word's low bit picks the sign
// (+1 / -1 from 0x118b5d8) and the word / 2 the component (x, y, z): a vertex's distance to the plane is |comp - w * sign|.
//
//   clipPolygon (0x108c188)  a0 the input buffer, a1 the output buffer (kept at sp+0 / sp+4 and swapped after each plane).
//     - for each plane: the first vertex is transformed and judged (CLIP's newest 6 bits); its distance d into f20; the output
//       count is set to 0; then for each edge (s1, s1 + 1 mod n; the count re-read every step, `div` / `mfhi`): the next vertex
//       is transformed and judged, its distance into f20 (the last one into f21), and CLIP & (the plane's bit for the newest and
//       the previous vertex) decides:
//         * neither out: 0x108f858 (output, input, s1) appends vertex s1;
//         * only the new one out: 0x108f858 appends s1, then the crossing point s1 + (next - s1) * f21 / (f21 + f20) of the
//           three vectors (+0x180 / +0x480 / +0x600: vsub, vmulx by vf31 = the ratio, vadd) is appended by hand (count + 1);
//         * only the old one out: the crossing point next + (s1 - next) * f20 / (f21 + f20) is appended by hand;
//         * both out: nothing.
//       After the plane the buffers swap (the new output's count is set to 0).
//     - then 0x108bda0 (the last input).
//   clipSegment (0x108c9c0)  a0 / a1 as above, for a two-vertex line:
//     - for each plane: both vertices are transformed and judged; when CLIP's newest 12 bits are 0xfff the plane loop ends early
//       (to 0x108c5d8); when both vertices are out of one plane (CLIP & 0x41 << k == 0x41 << k, k = 0..5) the function returns at
//       once (v0 = that mask, v1 = CLIP & the next mask, as the MIPS's delay slots leave them, f0 as it stands);
//     - with this plane's bits clear nothing happens; else the two distances (f21 the first vertex, f20 the second) and:
//         * the second out: 0x108f858 (output, input, 0) appends vertex 0, then the crossing point (ratio f21 / (f21 + f20)) by hand;
//         * the first out: the crossing point by hand, then 0x108f858 (output, input, 1) appends vertex 1;
//         * otherwise (both bits of another plane pair): nothing;
//       and the buffers swap (not when the plane's bits were clear).
//     - then 0x108c5d8 (the last input).
//
// CLIP (ctx->vu0_clip_flags, the 24-bit judgement history) is read and written exactly as the generated macros do: every vclipw
// shifts it left by 6 and ors the new judgement (ps2VuClipFlags), masked to 24 bits; cfc2 reads it. The native keeps it in a local
// loaded with the other VU0 registers at the entry and after every guest call, and stores it back before every call and at the
// return, so a call (or sotc_native's mdsjoin / mdstrace wrapper around the slot) sees the value the MIPS would leave there.
//
// Written the GB6 / GB7 / GB8 way (gb2_core.h's contract): values in locals, the guest context written at the calls and the return;
// the argument registers the callees read (a0 - a2), s0-s7 / fp and f20-f22 with the code's values at every call; all of VU0 as the
// MIPS leaves it (vf11-vf18, vf27, vf29-vf31, ACC, CLIP: reloaded after every call, as the callee may change them); vf31's upper
// half is t0's upper half in the context (qmtc2 of the mfc1'd ratio); fcr31 kept in a local through ps2FpuDivide; hi / lo of the
// edge loop's `div` stored before every call; at the return s0-s7 / fp / ra / f20+ read back from the frame. The jal words are read
// at run time.
//
// Proven by tools/gb9_check.py (`c188`, `c9c0`; tools/gb9c_mgr.py).
#pragma once

#include "gb7_more.h"

namespace gb9m
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::bits;
    using gb6p::fl;
    using gb6p::Mem;

    constexpr uint32_t kPlanes = 0x0118B5C0u, kSigns = 0x0118B5D8u;

    // the prologue's sd / the epilogue's ld of the saved registers R... at at, at + 8, .. (unrolled: constant offsets)
    template <int... R> PS2_FORCE_INLINE void saveRegs(const Mem &m, R5900Context *ctx, uint32_t at)
    {
        uint32_t o = at;
        ((m.put64(o, GPR_U64(ctx, R)), o += 8u), ...);
    }
    template <int... R> PS2_FORCE_INLINE void loadRegs(const Mem &m, R5900Context *ctx, uint32_t at)
    {
        uint32_t o = at;
        ((SET_GPR_U64(ctx, R, m.u64(o)), o += 8u), ...);
    }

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
        // vf29 = *a, vf30 = *b; vf30 = vf29 + (vf30 - vf29) * vf31.x; *out = vf30 (St false: the next lerp writes vf29 / vf30 again)
        template <bool St = true> PS2_FORCE_INLINE void lerp(const Mem &m, uint32_t a, uint32_t b, uint32_t out)
        {
            const __m128 v29 = m.q(a);
            __m128 v30 = m.q(b);
            const __m128 d = PS2_VMUL_K(1, 0, PS2_VSUB(v30, v29), bc<0>(v31));
            v30 = PS2_VADD_K(0, 1, v29, d);
            m.putq(out, v30);
            if constexpr (St)
            {
                c->vu0_vf[29] = v29;
                c->vu0_vf[30] = v30;
            }
        }
        // mfc1 t0, f0; qmtc2 t0, vf31 (t0's upper half as the context holds it)
        PS2_FORCE_INLINE void ratio(float f)
        {
            v31 = _mm_castsi128_ps(Ps2GprVecWithLow(c->r[8], static_cast<uint64_t>(sx(bits(f)))));
            c->vu0_vf[31] = v31;
        }
    };

    PS2_FORCE_INLINE void loadMatrices(const Mem &m, ClipVu &u, R5900Context *ctx)
    {
        const uint32_t ma = 0x01214EE0u + (m.u32(0x012156E0u) << 6), mb = m.u32(0x01186390u) + 0x5E0u;
        for (uint32_t i = 0; i < 4u; ++i)
            ctx->vu0_vf[11 + i] = m.q(ma + 0x10u * i);
        for (uint32_t i = 0; i < 4u; ++i)
            ctx->vu0_vf[15 + i] = m.q(mb + 0x10u * i);
        for (int i = 0; i < 8; ++i)
            u.mt[i] = ps2VuOperand(ctx->vu0_vf[11 + i]);
    }

    // Round PERF3 (docs/perf3.md): the edge loop's appends (0x108f858 at 0x108c3ac / 0x108c3d4) without the guest call, when the
    // slot holds the native it would run (nb::manager_sub_0108F858, nb_native_11.cpp; appendNative: gb9_native.cpp, not on a worker
    // shell) and both jal words name it (appendSites). The native's effect, written here: vertex i of buffer `in` (its +0x180,
    // +0x480 and +0x600 vectors) copied after the last of buffer `out`, out's count + 1, and t0's upper half = the +0x600 vector's
    // (its lq t0 / sq t0). Its byte accesses are the same as these lq / sq only for 16-aligned addresses inside main RAM (it
    // masks, it does not drop the low bits): appendFits, else the call as before. Nothing else of the context is read by it or
    // changed (its Entry checks pc and sets pc = ra): the registers the call wrote for it are written again before the next
    // call and at the return, and nothing between reads them. A guest call per vertex saved: the context stores, the table
    // lookup, and VU0's eight matrix rows and CLIP reloaded after it.
    bool appendNative(PS2Runtime *runtime);
    constexpr uint32_t kAppendSite = 0x0108C3ACu, kAppendFn = 0x0108F858u; // (the second site: kAppendSite + 0x28)
    constexpr uint32_t kAppendTop = (32u << 20) - 0x1000u;                  // (main RAM's end, less a page)
    PS2_FORCE_INLINE bool appendSites(const Mem &m) { return m.jal(kAppendSite) == kAppendFn && m.jal(kAppendSite + 0x28u) == kAppendFn; }
    PS2_FORCE_INLINE bool appendFits(uint32_t out, uint32_t in, uint32_t i, uint32_t n)
    {
        const uint32_t src = (i << 4) + in, dst = (n << 4) + out;
        return ((out | in) & 0xFu) == 0u && out < kAppendTop && in < kAppendTop && src >= in && src < kAppendTop && dst >= out &&
               dst < kAppendTop;
    }
    // host: main RAM's bytes; t0hi: t0's upper 8 bytes. Every address checked by appendFits first (inside main RAM, 16-aligned).
    PS2_FORCE_INLINE bool appendHere(uint8_t *host, uint8_t *t0hi, uint32_t out, uint32_t in, uint32_t i)
    {
        uint32_t n;
        std::memcpy(&n, host + out + 0x780u, 4);
        if (!appendFits(out, in, i, n))
            return false;
        const uint8_t *src = host + (i << 4) + in;
        uint8_t *dst = host + (n << 4) + out;
        std::memcpy(dst + 0x180u, src + 0x180u, 16);
        std::memcpy(dst + 0x480u, src + 0x480u, 16);
        std::memcpy(dst + 0x600u, src + 0x600u, 16);
        n += 1u;
        std::memcpy(host + out + 0x780u, &n, 4);
        std::memcpy(t0hi, src + 0x608u, 8);
        return true;
    }

    inline void clipPolygon(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x80u;
        // the saves: s0 - s7 +0x10 .., fp +0x50, ra +0x58; f22 / f21 / f20 +0x70 / +0x68 / +0x60
        saveRegs<16, 17, 18, 19, 20, 21, 22, 23, 30, 31>(m, ctx, sp + 0x10u);
        m.put32(sp + 0x70u, bits(ctx->f[22]));
        m.put32(sp + 0x68u, bits(ctx->f[21]));
        m.put32(sp + 0x60u, bits(ctx->f[20]));
        m.put32(sp, GPR_U32(ctx, 4));
        m.put32(sp + 4u, GPR_U32(ctx, 5));
        ClipVu u;
        u.c = ctx;
        u.clip = ctx->vu0_clip_flags;
        loadMatrices(m, u, ctx);
        uint64_t s0 = GPR_U64(ctx, 16), s1, s2 = GPR_U64(ctx, 18), s3, s4 = GPR_U64(ctx, 20), s5 = GPR_U64(ctx, 21), s6 = 0u, s7;
        uint64_t hi = ctx->hi, lo = ctx->lo;
        uint32_t fcr = ctx->fcr31;
        float f20, f21 = ctx->f[21];
        const float f22 = fl(0u);
        const bool inl = appendSites(m) && appendNative(runtime); // (PERF3)
        uint8_t *const host = m.rdram, *const t0hi = reinterpret_cast<uint8_t *>(&ctx->r[8]) + 8;
        auto call = [&](uint32_t site, uint64_t a0, uint64_t a1, uint64_t a2) __attribute__((always_inline))
        {
            SET_GPR_U64(ctx, 4, a0);
            SET_GPR_U64(ctx, 5, a1);
            SET_GPR_U64(ctx, 6, a2);
            SET_GPR_U64(ctx, 16, s0);
            SET_GPR_U64(ctx, 17, s1);
            SET_GPR_U64(ctx, 18, s2);
            SET_GPR_U64(ctx, 19, s3);
            SET_GPR_U64(ctx, 20, s4);
            SET_GPR_U64(ctx, 21, s5);
            SET_GPR_U64(ctx, 22, s6);
            SET_GPR_U64(ctx, 23, s7);
            SET_GPR_U64(ctx, 30, 1u);
            ctx->f[20] = f20;
            ctx->f[21] = f21;
            ctx->f[22] = f22;
            ctx->fcr31 = fcr;
            ctx->hi = hi;
            ctx->lo = lo;
            u.flush();
            gb2::callGuest(rdram, ctx, runtime, m.jal(site), site + 8u, sp);
            u.load();
            fcr = ctx->fcr31;
        };
        do
        {
            const uint32_t t2 = static_cast<uint32_t>(s6) << 2;
            const uint32_t pv = m.u32(t2 + kPlanes);
            const uint32_t in = m.u32(sp);
            const uint32_t bit = 1u << (pv & 31u);
            const uint32_t sg = (pv & 1u) << 2;
            s3 = sx(pv >> 1);
            s7 = static_cast<uint64_t>(sx(bit << 6)) | static_cast<uint64_t>(sx(bit));
            u.judge(m.q(in + 0x180u));
            m.putq(in, u.v27);
            {
                const float w = m.f(in + 0xCu), sgn = m.f(sg + kSigns), c = m.f(in + (static_cast<uint32_t>(s3) << 2));
                f20 = FPU_SUB_S(c, FPU_MUL_S(w, sgn));
                if (FPU_C_OLT_S(f20, f22))
                    f20 = FPU_NEG_S(f20);
            }
            s1 = 0u;
            m.put32(m.u32(sp + 4u) + 0x780u, 0u);
            uint32_t t1 = m.u32(sp);
            if (static_cast<int32_t>(m.u32(t1 + 0x780u)) > 0)
            {
                s5 = sx(sg + kSigns);
                s4 = sx(t2 + kPlanes);
                const uint32_t mask = static_cast<uint32_t>(s7);
                for (;;)
                {
                    const uint32_t t0 = t1;
                    const int32_t n = static_cast<int32_t>(m.u32(t0 + 0x780u)); // > 0: checked just before, nothing stored since
                    s2 = sx(static_cast<uint32_t>(s1) + 1u);
                    const int32_t dd = static_cast<int32_t>(s2);
                    lo = static_cast<uint64_t>(static_cast<int64_t>(dd / n));
                    hi = static_cast<uint64_t>(static_cast<int64_t>(dd % n));
                    const uint32_t nx = static_cast<uint32_t>(hi);
                    s0 = sx(nx << 4);
                    const uint32_t pt = static_cast<uint32_t>(s0) + t0;
                    u.judge(m.q(pt + 0x180u));
                    m.putq(pt, u.v27);
                    const uint32_t cl = u.clip;
                    {
                        const float w = m.f(pt + 0xCu), sgn = m.f(static_cast<uint32_t>(s5));
                        f21 = f20;
                        const float c = m.f(t0 + (((nx << 2) + static_cast<uint32_t>(s3)) << 2));
                        f20 = FPU_SUB_S(c, FPU_MUL_S(w, sgn));
                        if (FPU_C_OLT_S(f20, f22))
                            f20 = FPU_NEG_S(f20);
                    }
                    const uint32_t out = cl & mask;
                    if (out == 0u)
                    {
                        const uint32_t o = m.u32(sp + 4u);
                        if (!inl || !appendHere(host, t0hi, o, t0, static_cast<uint32_t>(s1)))
                            call(0x0108C3ACu, sx(o), sx(t0), s1);
                        t1 = m.u32(sp);
                    }
                    else
                    {
                        const uint32_t nb = 1u << (m.u32(static_cast<uint32_t>(s4)) & 31u);
                        if (out == nb)
                        {
                            const uint32_t o = m.u32(sp + 4u);
                            if (!inl || !appendHere(host, t0hi, o, t0, static_cast<uint32_t>(s1)))
                                call(0x0108C3D4u, sx(o), sx(t0), s1);
                            const uint32_t t3 = m.u32(sp + 4u);
                            float f0 = FPU_ADD_S(f21, f20);
                            const uint32_t b = m.u32(sp);
                            const uint32_t cnt = m.u32(t3 + 0x780u);
                            const uint32_t a3 = static_cast<uint32_t>(s0) + b, a2 = (static_cast<uint32_t>(s1) << 4) + b;
                            const uint32_t a1 = (cnt << 4) + t3;
                            f0 = ps2FpuDivide(fcr, f21, f0);
                            u.ratio(f0);
                            u.lerp<false>(m, a2 + 0x180u, a3 + 0x180u, a1 + 0x180u);
                            u.lerp<false>(m, a2 + 0x480u, a3 + 0x480u, a1 + 0x480u);
                            u.lerp(m, a2 + 0x600u, a3 + 0x600u, a1 + 0x600u);
                            m.put32(t3 + 0x780u, cnt + 1u);
                            t1 = m.u32(sp);
                        }
                        else if (out == (nb << 6))
                        {
                            const uint32_t to = m.u32(sp + 4u);
                            float f0 = FPU_ADD_S(f21, f20);
                            const uint32_t a2 = (static_cast<uint32_t>(s1) << 4) + t0;
                            const uint32_t cnt = m.u32(to + 0x780u);
                            f0 = ps2FpuDivide(fcr, f20, f0);
                            const uint32_t a0 = (cnt << 4) + to;
                            u.ratio(f0);
                            u.lerp<false>(m, pt + 0x180u, a2 + 0x180u, a0 + 0x180u);
                            u.lerp<false>(m, pt + 0x480u, a2 + 0x480u, a0 + 0x480u);
                            u.lerp(m, pt + 0x600u, a2 + 0x600u, a0 + 0x600u);
                            m.put32(to + 0x780u, cnt + 1u);
                            t1 = m.u32(sp);
                        }
                    }
                    const int32_t cnt = static_cast<int32_t>(m.u32(t1 + 0x780u));
                    s1 = s2;
                    if (!(static_cast<int64_t>(s1) < static_cast<int64_t>(cnt)))
                        break;
                }
            }
            const uint32_t o = m.u32(sp + 4u);
            ++s6;
            m.put32(sp + 4u, t1);
            m.put32(sp, o);
            m.put32(t1 + 0x780u, 0u);
        } while (s6 < 6u);
        call(0x0108C590u, sx(m.u32(sp)), GPR_U64(ctx, 5), GPR_U64(ctx, 6));
        // (sp through an empty asm: the compiler recomputes the epilogue's frame addresses rather than keeping the prologue's
        // across the whole function, which spilled them)
        uint32_t spR = sp;
        asm volatile("" : "+r"(spR));
        loadRegs<16, 17, 18, 19, 20, 21, 22, 23, 30, 31>(m, ctx, spR + 0x10u);
        ctx->f[22] = m.f(spR + 0x70u);
        ctx->f[21] = m.f(spR + 0x68u);
        ctx->f[20] = m.f(spR + 0x60u);
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }

    inline void clipSegment(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x40u;
        // the saves: s0 - s2 +0x10 .., ra +0x28; f21 / f20 +0x38 / +0x30
        saveRegs<16, 17, 18, 31>(m, ctx, sp + 0x10u);
        m.put32(sp + 0x38u, bits(ctx->f[21]));
        m.put32(sp + 0x30u, bits(ctx->f[20]));
        m.put32(sp, GPR_U32(ctx, 4));
        m.put32(sp + 4u, GPR_U32(ctx, 5));
        ClipVu u;
        u.c = ctx;
        u.clip = ctx->vu0_clip_flags;
        loadMatrices(m, u, ctx);
        uint32_t fcr = ctx->fcr31;
        float f0 = ctx->f[0], f20 = ctx->f[20], f21 = ctx->f[21];
        uint32_t a2 = m.u32(sp);
        uint32_t s0 = 0u;
        auto call = [&](uint32_t site, uint64_t a0, uint64_t a1, uint64_t a2v) __attribute__((always_inline))
        {
            SET_GPR_U64(ctx, 4, a0);
            SET_GPR_U64(ctx, 5, a1);
            SET_GPR_U64(ctx, 6, a2v);
            SET_GPR_U64(ctx, 16, s0);
            SET_GPR_U64(ctx, 17, sx(0x01190000u));
            SET_GPR_U64(ctx, 18, sx(kSigns));
            ctx->f[20] = f20;
            ctx->f[21] = f21;
            ctx->fcr31 = fcr;
            u.flush();
            gb2::callGuest(rdram, ctx, runtime, m.jal(site), site + 8u, sp);
            u.load();
            fcr = ctx->fcr31;
            f0 = ctx->f[0];
        };
        do
        {
            const uint32_t pv = m.u32((s0 << 2) + kPlanes);
            const uint32_t a0b = 1u << (pv & 31u), sg = (pv & 1u) << 2, t4 = a0b << 6, t0 = pv >> 1;
            const uint32_t mask = t4 | a0b;
            u.judge<false>(m.q(a2 + 0x180u));
            m.putq(a2, u.v27);
            u.judge(m.q(a2 + 0x190u));
            m.putq(a2 + 0x10u, u.v27);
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
                goto back;
            }
            const uint32_t out = cl & mask;
            if (out != 0u)
            {
                const uint32_t cx = t0 << 2;
                const float w0 = m.f(a2 + 0xCu), sgn = m.f(sg + kSigns), c0 = m.f(a2 + cx);
                const float zero = fl(0u);
                f21 = FPU_SUB_S(c0, FPU_MUL_S(w0, sgn));
                if (FPU_C_OLT_S(f21, zero))
                    f21 = FPU_NEG_S(f21);
                const float w1 = m.f(a2 + 0x1Cu), c1 = m.f(cx + a2 + 0x10u);
                f0 = FPU_MUL_S(w1, sgn);
                f20 = FPU_SUB_S(c1, f0);
                if (FPU_C_OLT_S(f20, zero))
                    f20 = FPU_NEG_S(f20);
                uint32_t v0;
                if (out == a0b)
                {
                    call(0x0108CBB4u, sx(m.u32(sp + 4u)), sx(a2), 0u);
                    f0 = FPU_ADD_S(f21, f20);
                    const uint32_t t2 = m.u32(sp + 4u), a1 = m.u32(sp);
                    const uint32_t cnt = m.u32(t2 + 0x780u);
                    f0 = ps2FpuDivide(fcr, f21, f0);
                    const uint32_t v1 = (cnt << 4) + t2;
                    u.ratio(f0);
                    u.lerp<false>(m, a1 + 0x180u, a1 + 0x190u, v1 + 0x180u);
                    u.lerp<false>(m, a1 + 0x480u, a1 + 0x490u, v1 + 0x480u);
                    u.lerp(m, a1 + 0x600u, a1 + 0x610u, v1 + 0x600u);
                    m.put32(t2 + 0x780u, cnt + 1u);
                    v0 = m.u32(sp);
                }
                else if (out == t4)
                {
                    const uint32_t t1 = m.u32(sp + 4u);
                    f0 = FPU_ADD_S(f21, f20);
                    const uint32_t cnt = m.u32(t1 + 0x780u);
                    f0 = ps2FpuDivide(fcr, f21, f0);
                    const uint32_t v1 = (cnt << 4) + t1;
                    u.ratio(f0);
                    u.lerp<false>(m, a2 + 0x180u, a2 + 0x190u, v1 + 0x180u);
                    u.lerp<false>(m, a2 + 0x480u, a2 + 0x490u, v1 + 0x480u);
                    u.lerp(m, a2 + 0x600u, a2 + 0x610u, v1 + 0x600u);
                    m.put32(t1 + 0x780u, cnt + 1u);
                    call(0x0108CD24u, sx(m.u32(sp + 4u)), sx(m.u32(sp)), 1u);
                    v0 = m.u32(sp);
                }
                else
                    v0 = a2;
                // the buffers swap
                const uint32_t o = m.u32(sp + 4u);
                m.put32(sp + 4u, v0);
                m.put32(sp, o);
                m.put32(v0 + 0x780u, 0u);
                a2 = m.u32(sp);
            }
            ++s0;
        } while (s0 < 6u);
        call(0x0108CD58u, sx(a2), GPR_U64(ctx, 5), GPR_U64(ctx, 6));
    back:
        // (sp through an empty asm: the compiler recomputes the epilogue's frame addresses rather than keeping the prologue's
        // across the whole function, which spilled them)
        uint32_t spR = sp;
        asm volatile("" : "+r"(spR));
        loadRegs<16, 17, 18, 31>(m, ctx, spR + 0x10u);
        ctx->f[21] = m.f(spR + 0x38u);
        ctx->f[20] = m.f(spR + 0x30u);
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
