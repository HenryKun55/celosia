// gb5_strips.h (round GB5, docs/decomp_gb5.md): the heat haze strips as host C++, the whole function, both of its recompiler halves:
//
//   strips<H>   manager_sub_010F3EB8 (0x10f3eb8, the prologue and the segment table) and manager_sub_010F3FB0 (0x10f3fb0, the
//               rest: the recompiler split the function at the branch target 0x10f3fb0; the first half jumps into the second).
//               a0 the camera's layout class (+0x16c its view matrix), a1 the character class (+0x1140 a handle to the haze record:
//               +0x10 a word with the record's offset back in bits 0-17 and the character's index in bits 18-29; the record +8 a
//               class with the stride at +0xc, +0xc the segment count, +0x10 the segments), a2 the layout class (+0x90 the scale,
//               +0x15c the bone matrices, +0x168 the bone table).
//               For each segment (0x34 bytes: +0 radius a, +8 bone a (s16), +0xc point a, +0x18 radius b, +0x20 bone b, +0x24
//               point b, +0x30 the width): both points scaled, through the inverse of their bone (the transposed 3x3 and the
//               negated translation) and the view, and through their bone matrix; skipped when both radius^2 / distance^2 are
//               below 0.001 or both distances^2 are; each point's screen-copy position (256 x 256 over the draw screen) through
//               iosgluGetViewCoordPosition, skipped when off it; then the two triangle strips of four vertices (glBegin(5),
//               glColor4f / glTexCoord2f / glVertex3fv, glEnd) between the points and their copies pulled in by the width.
//               Around the loop: the gl state (enable 0 / 0x14 / 3, disable 2 / 8, the matrix at 0x1e0f00, layer 0x17, the screen
//               copy 0x10f37c8, the z offset 1.05) and back.
//
// Written the GB4 way (gb2_core.h's contract, word for word, plus gb4_coll.h's VU0 part): host ints, floats and SSE / NEON vectors
// in locals, the guest context touched at a guest call and the return only. What a callee or the caller can read is as the MIPS
// leaves it: the frame (every store the MIPS makes, the saves included, in place before each call), the argument registers each
// callee reads (tools/nb_abi.py), f12-f15, all of VU0 (vf1-vf31 and ACC: the natives flush the registers this function writes
// before each call and read back those a callee may have changed), fcr31's flags (the divisions and roots through ps2FpuDivide /
// ps2FpuSqrt, in the MIPS's order; the condition bit is scratch), and at the return s0-s7 / fp / ra / f20-f28 read back from the
// frame, sp, pc = ra. A value the MIPS reads from memory after a guest call is read there after the call.
// The floats go through the generated code's PS2_V* / FPU_* macros, the same variant per instruction (the _K forms leave out an
// idempotent clamp of an operand that is a clamped result already: the same bits).
//
// H, the callees (one template, two hosts):
//   GuestHost (here)  every callee a guest call as the MIPS makes it. Proven by tools/gb5_check.py: >= 20 000 random cases against
//                     the two generated bodies of build/agent-scratch/x1/runner, every branch way walked or proven impossible,
//                     the mutants caught.
//   the game's host   (decomp_walk.cpp, walk::StripsHost) the same, except four callees inline as host code that earlier rounds
//                     wrote and checked: iosgluGetViewCoordPosition (viewCoord, round 7), getDrawScreenWidth / Height (the two
//                     words they return), and each strip's glBegin .. glEnd (prim128 / quadRun117, rounds 117 and 128).
#pragma once

#include "gb2_core.h"

namespace gb5h
{
    using gb2::sx;
    enum : int { a0r = 4, a1r = 5, t0r = 8 };

    PS2_FORCE_INLINE float fl(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
    PS2_FORCE_INLINE uint32_t bits(float f) { uint32_t b; std::memcpy(&b, &f, 4); return b; }
    template <int L> PS2_FORCE_INLINE __m128 bc(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(L, L, L, L)); }
    // a lane-masked write (the masks are whole lanes: a bitwise select)
    PS2_FORCE_INLINE __m128 sel(__m128 old, __m128 v, __m128 m) { return _mm_or_ps(_mm_and_ps(m, v), _mm_andnot_ps(m, old)); }
    PS2_FORCE_INLINE __m128 mX() { return _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1)); }
    PS2_FORCE_INLINE __m128 mW() { return _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0)); }
    PS2_FORCE_INLINE __m128 mXyz() { return _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1)); }

    // Guest memory as the generated code reads and writes it (READ* / WRITE*: RAM, else the runtime's slow path).
    struct Mem
    {
        uint8_t *rdram;
        R5900Context *ctx;
        PS2Runtime *runtime;
        PS2_FORCE_INLINE uint32_t u32(uint32_t a) const { return READ32(a); }
        PS2_FORCE_INLINE int32_t s16(uint32_t a) const { return static_cast<int16_t>(READ16(a)); }
        PS2_FORCE_INLINE uint64_t u64(uint32_t a) const { return READ64(a); }
        PS2_FORCE_INLINE float f(uint32_t a) const { return fl(READ32(a)); }
        PS2_FORCE_INLINE __m128 q(uint32_t a) const { return _mm_castsi128_ps(READ128(a)); } // (the address's low 4 bits dropped)
        PS2_FORCE_INLINE void put32(uint32_t a, uint32_t v) const { WRITE32(a, v); }
        PS2_FORCE_INLINE void put64(uint32_t a, uint64_t v) const { WRITE64(a, v); }
        PS2_FORCE_INLINE void putf(uint32_t a, float v) const { WRITE32(a, bits(v)); }
        PS2_FORCE_INLINE void putq(uint32_t a, __m128 v) const { WRITE128(a, _mm_castps_si128(v)); }
        // a loader-relocated lui / addiu pair, from its code words (as the generated code reads them)
        PS2_FORCE_INLINE uint32_t pair(uint32_t hi, uint32_t lo) const
        {
            return ((u32(hi) & 0xFFFFu) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(u32(lo) & 0xFFFFu)));
        }
        // the target of the jal at a site (a jal into the boot ELF: its word read at run time)
        PS2_FORCE_INLINE uint32_t jal(uint32_t site) const { return (u32(site) & 0x3FFFFFFu) << 2; }
    };

    // A strip vertex: its alpha, where its u / v are (read at its glTexCoord2f), the point.
    struct Vtx
    {
        float alpha;
        uint32_t u, v, pos;
    };
    // A strip: glBegin's jal, glEnd's jal, the first vertex's glColor4f jal (each vertex 0x2c on: glColor4f, glTexCoord2f at +0xc,
    // glVertex3fv at +0x14).
    struct Strip
    {
        uint32_t begin, end, color;
        Vtx v[4];
    };

    constexpr uint32_t kGlEnable = 0x0108E358u, kGlDisable = 0x0108E448u, kGlLoadMatrixf = 0x0108ED78u, kScreenCopy = 0x010F37C8u;
    constexpr uint32_t kGlZOffset = 0x0108F3B0u, kViewCoord = 0x0108F678u, kGlBegin = 0x0108E530u, kGlEnd = 0x0108D060u;
    constexpr uint32_t kGlColor4f = 0x0108E8B8u, kGlTexCoord2f = 0x0108E9C8u, kGlVertex3fv = 0x0108EBC0u;

    // Every callee a guest call (the MIPS's registers set as it sets them).
    struct GuestHost
    {
        uint8_t *rdram;
        R5900Context *ctx;
        PS2Runtime *runtime;
        PS2_FORCE_INLINE void zone(uint32_t) const {}
        PS2_FORCE_INLINE void call(uint32_t target, uint32_t ra, uint32_t sp) const { gb2::callGuest(rdram, ctx, runtime, target, ra, sp); }
        // iosgluGetViewCoordPosition(out, point) at the jal `site`
        PS2_FORCE_INLINE void viewCoord(uint32_t out, uint32_t point, uint32_t site, uint32_t sp) const
        {
            SET_GPR_U64(ctx, a0r, static_cast<uint64_t>(sx(out)));
            SET_GPR_U64(ctx, a1r, static_cast<uint64_t>(sx(point)));
            call(kViewCoord, site + 8u, sp);
        }
        // getDrawScreenWidth (height false) / Height (true) twice (the jals at site and site + 8): both results
        PS2_FORCE_INLINE void screenSize(const Mem &m, bool, uint32_t site, uint32_t sp, int32_t &first, int32_t &second) const
        {
            call(m.jal(site), site + 8u, sp);
            first = static_cast<int32_t>(GPR_U32(ctx, 2));
            call(m.jal(site + 8u), site + 16u, sp);
            second = static_cast<int32_t>(GPR_U32(ctx, 2));
        }
        void strip(const Mem &m, const Strip &s, uint32_t sp) const
        {
            SET_GPR_U64(ctx, a0r, 5u);
            call(kGlBegin, s.begin + 8u, sp);
            for (int i = 0; i < 4; ++i)
            {
                const uint32_t at = s.color + 0x2Cu * static_cast<uint32_t>(i);
                ctx->f[12] = 0.5f;
                ctx->f[13] = 0.5f;
                ctx->f[14] = 0.5f;
                ctx->f[15] = s.v[i].alpha;
                call(kGlColor4f, at + 8u, sp);
                ctx->f[12] = m.f(s.v[i].u);
                ctx->f[13] = m.f(s.v[i].v);
                call(kGlTexCoord2f, at + 0x14u, sp);
                SET_GPR_U64(ctx, a0r, static_cast<uint64_t>(sx(s.v[i].pos)));
                call(kGlVertex3fv, at + 0x1Cu, sp);
            }
            call(kGlEnd, s.end + 8u, sp);
        }
    };

    // The VU0 registers this function writes, in locals; flush() puts them in the context (before a call, at the end).
    struct Vu
    {
        __m128 vf5, vf6, vf7, vf8, vf10, vf14, vf15, vf16, vf17, vf24, vf25, vf26, vf28, vf29, acc;
        PS2_FORCE_INLINE void flush(R5900Context *ctx) const
        {
            __m128 *vf = ctx->vu0_vf;
            vf[5] = vf5; vf[6] = vf6; vf[7] = vf7; vf[8] = vf8; vf[10] = vf10;
            vf[14] = vf14; vf[15] = vf15; vf[16] = vf16; vf[17] = vf17;
            vf[24] = vf24; vf[25] = vf25; vf[26] = vf26; vf[28] = vf28; vf[29] = vf29;
            ctx->vu0_acc = acc;
        }
    };

    // The point p through the rows r0..r3 (vmulax / vmadday / vmaddaz / vmaddw.xyzw: vf8 = p, vf14-vf17 = the rows, ACC, vf10).
    PS2_FORCE_INLINE __m128 xform(Vu &u, __m128 p, __m128 r0, __m128 r1, __m128 r2, __m128 r3)
    {
        __m128 acc = PS2_VMUL(r0, bc<0>(p));
        acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r1, bc<1>(p)));
        acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r2, bc<2>(p)));
        const __m128 out = PS2_VADD_K(1, 1, acc, PS2_VMUL(r3, bc<3>(p)));
        u.vf8 = p;
        u.vf14 = r0;
        u.vf15 = r1;
        u.vf16 = r2;
        u.vf17 = r3;
        u.acc = acc;
        u.vf10 = out;
        return out;
    }

    // The inverse of the bone at b (its 3x3 transposed through t0-t3 as pextlw / pextuw / pcpyld / pcpyud, the translation
    // -R^T t, w 1): vf24-vf26 the columns, vf28 the negated translation, vf29 the last row, ACC; the four rows stored at out.
    PS2_FORCE_INLINE void boneInverse(const Mem &m, Vu &u, __m128 vf0, uint32_t b, uint32_t out)
    {
        const __m128 t = m.q(b + 0x30u);
        const __m128 vf25x = PS2_VSUB_K(1, 1, vf0, bc<3>(vf0));
        u.vf28 = sel(u.vf28, PS2_VMUL_K(0, 1, t, bc<0>(vf25x)), mXyz());
        u.vf28 = sel(u.vf28, PS2_VSUB(u.vf28, u.vf28), mW());
        const __m128i r0 = _mm_castps_si128(m.q(b)), r1 = _mm_castps_si128(m.q(b + 0x10u)), r2 = _mm_castps_si128(m.q(b + 0x20u));
        const __m128i r3 = _mm_castps_si128(vf0);
        const __m128i t4 = PS2_PEXTLW(r1, r0), t5 = PS2_PEXTUW(r1, r0), t6 = PS2_PEXTLW(r3, r2), t7 = PS2_PEXTUW(r3, r2);
        u.vf24 = _mm_castsi128_ps(PS2_PCPYLD(t6, t4));
        u.vf25 = _mm_castsi128_ps(_mm_unpackhi_epi64(t4, t6));
        u.vf26 = _mm_castsi128_ps(PS2_PCPYLD(t7, t5));
        __m128 acc = PS2_VMUL_K(0, 1, u.vf24, bc<0>(u.vf28));
        acc = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(0, 1, u.vf25, bc<1>(u.vf28)));
        acc = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(0, 1, u.vf26, bc<2>(u.vf28)));
        __m128 vf29 = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf0, bc<3>(u.vf28)));
        vf29 = sel(vf29, PS2_VSUB_K(1, 1, vf29, vf29), mW());
        vf29 = sel(vf29, PS2_VADD_K(1, 1, vf29, vf0), mW());
        u.vf29 = vf29;
        u.acc = acc;
        m.putq(out, u.vf24);
        m.putq(out + 0x10u, u.vf25);
        m.putq(out + 0x20u, u.vf26);
        m.putq(out + 0x30u, vf29);
    }

    // |a - b|^2 as vsub.xyzw, vmul.xyz, vaddy.x, vaddz.x (vf5 = a, vf6 = b, vf7)
    PS2_FORCE_INLINE float dist2(Vu &u, __m128 a, __m128 b)
    {
        __m128 v = PS2_VSUB(a, b);
        v = sel(v, PS2_VMUL_K(1, 1, v, v), mXyz());
        v = sel(v, PS2_VADD_K(1, 1, v, bc<1>(v)), mX());
        v = sel(v, PS2_VADD_K(1, 1, v, bc<2>(v)), mX());
        u.vf5 = a;
        u.vf6 = b;
        u.vf7 = v;
        return _mm_cvtss_f32(v);
    }

    // a x t + b x (1 - t) in xyz, a's w (vf7 = t0 with t's bits low; vsubx.w vf8; vmulax.xyz ACC; vmaddw.xyz vf5)
    PS2_FORCE_INLINE __m128 lerp(Vu &u, __m128 vf0, __m128 vf7, __m128 a, __m128 b)
    {
        u.vf7 = vf7;
        u.vf8 = sel(u.vf8, PS2_VSUB_K(1, 0, vf0, bc<0>(vf7)), mW());
        u.acc = sel(u.acc, PS2_VMUL(a, bc<0>(vf7)), mXyz());
        u.vf5 = sel(a, PS2_VADD_K(1, 1, u.acc, PS2_VMUL_K(0, 1, b, bc<3>(u.vf8))), mXyz());
        u.vf6 = b;
        return u.vf5;
    }

    // One point's screen-copy position: (c + size / 2) x 256 / size for x (at out) and y (out + 4), stored back; true when off
    // the 256 x 256 copy. `ws` / `hs`: the first getDrawScreenWidth / Height jal; the x product as mul.s's two forms.
    template <class H>
    PS2_FORCE_INLINE bool screen(const H &h, const Mem &m, uint32_t out, uint32_t ws, uint32_t hs, uint32_t sp)
    {
        R5900Context *ctx = m.ctx;
        int32_t w1, w2, h1, h2;
        h.screenSize(m, false, ws, sp, w1, w2);
        const int32_t hw = static_cast<int32_t>(static_cast<uint32_t>(w1) + (static_cast<uint32_t>(w1) >> 31)) >> 1;
        const float x = ps2FpuDivide(ctx->fcr31, FPU_MUL_SF(FPU_ADD_S(m.f(out), FPU_CVT_S_W(hw)), 256.0f), FPU_CVT_S_W(w2));
        m.putf(out, x);
        h.screenSize(m, true, hs, sp, h1, h2);
        const int32_t hh = static_cast<int32_t>(static_cast<uint32_t>(h1) + (static_cast<uint32_t>(h1) >> 31)) >> 1;
        const float y = ps2FpuDivide(ctx->fcr31, FPU_MUL_S(FPU_ADD_S(m.f(out + 4u), FPU_CVT_S_W(hh)), 256.0f), FPU_CVT_S_W(h2));
        m.putf(out + 4u, y);
        return FPU_C_OLT_S(x, 0.0f) || FPU_C_OLT_S(y, 0.0f) || FPU_C_OLE_S(256.0f, x) || FPU_C_OLE_S(256.0f, y);
    }

    template <class H>
    inline void strips(const H &h, uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x1F0u;
        const uint32_t cam = GPR_U32(ctx, 4), chara = GPR_U32(ctx, 5), lc = GPR_U32(ctx, 6);
        // the saves: s0-s7 at +0x150.., fp +0x190, ra +0x198 (64 bits); f20-f28 at +0x1a0, 8 apart
        static constexpr int kSaved[10] = {16, 17, 18, 19, 20, 21, 22, 23, 30, 31};
        for (int i = 0; i < 10; ++i)
            m.put64(sp + 0x150u + 8u * static_cast<uint32_t>(i), GPR_U64(ctx, kSaved[i]));
        for (int i = 0; i < 9; ++i)
            m.putf(sp + 0x1A0u + 8u * static_cast<uint32_t>(i), ctx->f[20 + i]);
        // the segment table (read twice by the MIPS, the sentinel through two relocated pairs)
        const uint32_t handle = m.u32(chara + 0x1140u) + 0x10u;
        const uint32_t word = m.u32(handle), back = word & 0x3FFFFu;
        uint32_t count = 0u, s1 = 0u;
        if (back != 0u)
        {
            const uint32_t rec = m.u32(handle - back);
            if (rec != 0u && rec != m.u32(m.pair(0x010F3F40u, 0x010F3F44u)))
                count = m.u32(rec + 0xCu);
            const uint32_t rec2 = m.u32(handle - back);
            if (rec2 != 0u && rec2 != m.u32(m.pair(0x010F3F80u, 0x010F3F84u)))
            {
                const uint32_t cls = m.u32(rec2 + 8u), base = m.u32(rec2 + 0x10u);
                const int64_t prod = static_cast<int64_t>(static_cast<int32_t>((word >> 18) & 0xFFFu)) * static_cast<int32_t>(m.u32(cls + 0xCu));
                ctx->lo = static_cast<uint64_t>(sx(static_cast<uint32_t>(prod)));
                ctx->hi = static_cast<uint64_t>(sx(static_cast<uint32_t>(static_cast<uint64_t>(prod) >> 32)));
                s1 = base + static_cast<uint32_t>(prod);
            }
        }
        const uint32_t fp = m.u32(cam + 0x16Cu);
        const uint32_t s7 = lc + 0x90u;
        auto gl = [&](uint32_t target, uint32_t cap, uint32_t ra)
        {
            SET_GPR_U64(ctx, a0r, cap);
            h.call(target, ra, sp);
        };
        gl(kGlEnable, 0u, 0x010F3FC4u);
        gl(kGlEnable, 0x14u, 0x010F3FD0u);
        gl(kGlDisable, 2u, 0x010F3FD8u);
        gl(kGlEnable, 3u, 0x010F3FE0u);
        gl(kGlDisable, 8u, 0x010F3FE8u);
        m.put32(sp + 0x140u, count - 1u);
        SET_GPR_U64(ctx, a0r, static_cast<uint64_t>(sx(m.pair(0x010F3FE8u, 0x010F3FF0u))));
        h.call(kGlLoadMatrixf, 0x010F3FFCu, sp);
        SET_GPR_U64(ctx, a0r, 0x17u);
        h.call(m.jal(0x010F3FFCu), 0x010F4004u, sp); // iosDlPushLayer
        h.call(kScreenCopy, 0x010F400Cu, sp);
        ctx->f[12] = fl(0x3F866666u);
        h.call(kGlZOffset, 0x010F4020u, sp);
        m.put32(sp + 0x144u, m.u32(lc + 0x15Cu));
        m.put32(sp + 0x148u, m.u32(lc + 0x168u));
        if (count != 0u)
        {
            const float f25 = 1.0f, f27 = fl(0x3A83126Eu), f28 = 0.0f;
            const uint32_t s3 = sp + 0xC0u, s2 = sp + 0xD0u;
            const __m128 vf0 = ctx->vu0_vf[0];
            for (;;)
            {
                h.zone(0x2011u);
                Vu u;
                u.vf25 = ctx->vu0_vf[25];
                u.vf28 = ctx->vu0_vf[28];
                const int32_t ia = m.s16(s1 + 8u), ib = m.s16(s1 + 0x20u);
                // the points with w 1 (the MIPS builds b at +0xa0 and copies a to +0x80, b to +0x90 by doublewords)
                const __m128 pa = _mm_castsi128_ps(_mm_set_epi32(0x3F800000, static_cast<int32_t>(m.u32(s1 + 0x14u)), static_cast<int32_t>(m.u32(s1 + 0x10u)), static_cast<int32_t>(m.u32(s1 + 0xCu))));
                const __m128 pb = _mm_castsi128_ps(_mm_set_epi32(0x3F800000, static_cast<int32_t>(m.u32(s1 + 0x2Cu)), static_cast<int32_t>(m.u32(s1 + 0x28u)), static_cast<int32_t>(m.u32(s1 + 0x24u))));
                m.putq(sp + 0x80u, pa);
                m.putq(sp + 0x90u, pb);
                m.putq(sp + 0xA0u, pb);
                // scaled (vmul.xyz with +0x90's quadword)
                const __m128 qa = sel(pa, PS2_VMUL(pa, m.q(s7)), mXyz());
                m.putq(s3, qa);
                const __m128 scale = m.q(s7);
                const __m128 qb = sel(pb, PS2_VMUL(pb, scale), mXyz());
                m.putq(s2, qb);
                u.vf6 = scale;
                // through the inverse of the bone, then the view (the camera's +0x16c)
                const uint32_t bones = m.u32(sp + 0x148u);
                const uint32_t oa = static_cast<uint32_t>(ia) << 6, ob = static_cast<uint32_t>(ib) << 6;
                boneInverse(m, u, vf0, oa + bones, sp);
                __m128 ta = xform(u, qa, u.vf24, u.vf25, u.vf26, u.vf29);
                m.putq(s3, ta);
                const __m128 v0r = m.q(fp), v1r = m.q(fp + 0x10u), v2r = m.q(fp + 0x20u), v3r = m.q(fp + 0x30u);
                ta = xform(u, ta, v0r, v1r, v2r, v3r);
                m.putq(s3, ta);
                boneInverse(m, u, vf0, ob + bones, sp + 0x40u);
                __m128 tb = xform(u, qb, u.vf24, u.vf25, u.vf26, u.vf29);
                m.putq(s2, tb);
                tb = xform(u, tb, v0r, v1r, v2r, v3r);
                m.putq(s2, tb);
                // through the bone matrices (+0x15c's table)
                const uint32_t ma = oa + m.u32(sp + 0x144u);
                const __m128 wa = xform(u, pa, m.q(ma), m.q(ma + 0x10u), m.q(ma + 0x20u), m.q(ma + 0x30u));
                m.putq(sp + 0xA0u, wa);
                const uint32_t mb = ob + m.u32(sp + 0x144u);
                const __m128 wb = xform(u, pb, m.q(mb), m.q(mb + 0x10u), m.q(mb + 0x20u), m.q(mb + 0x30u));
                m.putq(sp + 0xB0u, wb);
                SET_GPR_U64(ctx, a0r, static_cast<uint64_t>(sx(ma)));
                SET_GPR_U64(ctx, a1r, static_cast<uint64_t>(sx(mb)));
                // radius^2 / distance^2 for both
                const float f2 = dist2(u, wa, ta);
                const float f24 = ps2FpuDivide(ctx->fcr31, FPU_MUL_S(m.f(s1), m.f(s1)), f2);
                const float f1 = dist2(u, wb, tb);
                const float rb = m.f(s1 + 0x18u);
                const float f23 = ps2FpuDivide(ctx->fcr31, FPU_MUL_S(rb, rb), f1);
                u.flush(ctx);
                bool skip = (FPU_C_OLT_S(f24, f27) && FPU_C_OLT_S(f23, f27)) || (FPU_C_OLT_S(f2, f27) && FPU_C_OLT_S(f1, f27));
                if (!skip)
                {
                    const float f22 = m.f(s1 + 0x30u);
                    h.viewCoord(sp + 0xE0u, sp + 0xA0u, 0x010F43B8u, sp);
                    skip = screen(h, m, sp + 0xE0u, 0x010F43C0u, 0x010F4414u, sp);
                    if (!skip)
                    {
                        h.viewCoord(sp + 0xF0u, sp + 0xB0u, 0x010F44A0u, sp);
                        skip = screen(h, m, sp + 0xF0u, 0x010F44A8u, 0x010F44F4u, sp);
                    }
                    if (!skip)
                    {
                        const float inv = ps2FpuDivide(ctx->fcr31, f25, f22);
                        const float fa = FPU_MUL_SF(ps2FpuSqrt(ctx->fcr31, f24), inv);
                        const float fb = FPU_MUL_SF(ps2FpuSqrt(ctx->fcr31, f23), inv);
                        // the four pulled-in points (vf7 = t0: the width's or 0.5's bits low, t0's upper half)
                        const __m128i hi = ctx->r[t0r];
                        auto t0 = [&](float t) { return _mm_castsi128_ps(Ps2GprVecWithLow(hi, static_cast<uint64_t>(sx(bits(t))))); };
                        Vu w;
                        w.vf8 = ctx->vu0_vf[8];
                        w.acc = ctx->vu0_acc;
                        const __m128 a = m.q(sp + 0xA0u), b = m.q(sp + 0xB0u);
                        const __m128 c100 = lerp(w, vf0, t0(f22), a, m.q(sp + 0xC0u));
                        m.putq(sp + 0x100u, c100);
                        const __m128 c110 = lerp(w, vf0, t0(f22), b, m.q(sp + 0xD0u));
                        m.putq(sp + 0x110u, c110);
                        m.putq(sp + 0x120u, lerp(w, vf0, t0(0.5f), a, c100));
                        m.putq(sp + 0x130u, lerp(w, vf0, t0(0.5f), b, c110));
                        SET_GPR_U64(ctx, t0r, static_cast<uint64_t>(sx(bits(0.5f))));
                        ctx->vu0_vf[5] = w.vf5;
                        ctx->vu0_vf[6] = w.vf6;
                        ctx->vu0_vf[7] = w.vf7;
                        ctx->vu0_vf[8] = w.vf8;
                        ctx->vu0_acc = w.acc;
                        // the alphas: each width ratio, at most 1
                        const float f20 = FPU_C_OLE_S(fa, f25) ? fa : 1.0f;
                        const float f21 = FPU_C_OLE_S(fb, f25) ? fb : 1.0f;
                        ctx->f[15] = f21;
                        h.zone(0x2012u);
                        const uint32_t sa = sp + 0xE0u, sa4 = sp + 0xE4u, sb = sp + 0xF0u, sb4 = sp + 0xF4u;
                        h.strip(m, Strip{0x010F4664u, 0x010F471Cu, 0x010F467Cu,
                                         {{f20, sa, sa4, sp + 0xA0u}, {f21, sb, sb4, sp + 0xB0u}, {f20, sa, sa4, sp + 0x120u}, {f21, sb, sb4, sp + 0x130u}}},
                                sp);
                        h.strip(m, Strip{0x010F4724u, 0x010F47DCu, 0x010F473Cu,
                                         {{f20, sa, sa4, sp + 0x120u}, {f21, sb, sb4, sp + 0x130u}, {FPU_MUL_S(f20, f28), sa, sa4, sp + 0x100u}, {FPU_MUL_S(f21, f28), sb, sb4, sp + 0x110u}}},
                                sp);
                    }
                }
                s1 += 0x34u;
                const uint32_t left = m.u32(sp + 0x140u) - 1u;
                m.put32(sp + 0x140u, left);
                if (left == 0xFFFFFFFFu)
                    break;
            }
        }
        h.zone(0x2010u);
        ctx->f[12] = 1.0f;
        h.call(kGlZOffset, 0x010F480Cu, sp);
        gl(kGlDisable, 0u, 0x010F4814u);
        gl(kGlDisable, 0x14u, 0x010F481Cu);
        gl(kGlEnable, 2u, 0x010F4824u);
        gl(kGlEnable, 3u, 0x010F482Cu);
        gl(kGlDisable, 8u, 0x010F4834u);
        h.call(m.jal(0x010F4834u), 0x010F483Cu, sp); // iosDlPopLayer
        // the return: the saves read back
        for (int i = 0; i < 10; ++i)
            SET_GPR_U64(ctx, kSaved[i], m.u64(sp + 0x150u + 8u * static_cast<uint32_t>(i)));
        for (int i = 0; i < 9; ++i)
            ctx->f[20 + i] = m.f(sp + 0x1A0u + 8u * static_cast<uint32_t>(i));
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }

    // The proven instance (every callee a guest call): the slot's function in a check build.
    inline void stripsGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const GuestHost h{rdram, ctx, runtime};
        strips(h, rdram, ctx, runtime);
    }
}
