// gb6_path.h (round GB6, docs/decomp_gb6.md): the path walker's point test as host C++, the whole MIPS function at 0x14307e8
// (gamecore_sub_014307E8, 0x14307e8 - 0x14310a8: one function, its own jal from updateUserPathWork at 0x142d5ec, no split).
//
//   passPoint   a0 the user's path work (pw: +0x00 the user's position, +0x30 / +0x50 the last position, +0x100 the path's point list,
//               0x20 bytes a point (+0x14 / +0x18 halfwords, +0x1c a word), +0x380 the count; +0xb0 a direction, +0xe0 .. +0xf4 and
//               +0x394 .. +0x3f4 flags and radii, +0x3c3c .. +0x3c50 the path collision's settings, +0x3c44 / +0x3c48 a callback),
//               a1 the user's object (+0x470 its rotation quaternion), a2 the user's layout (+0x134 a pointer to its position).
//               Decides whether the user is past the current point (s7):
//                 - with 2 or more points: the angle between the two legs (from the last position to the point, to the user) and
//                   the distances;
//                 - mode +0x3a0 == 1 with +0x394 set: past at once; mode 0 with one point: +0x3f4 == 0 is past;
//                 - otherwise the point taken into the user's frame (the quaternion as a rotation matrix, the user's position as its
//                   translation, inverted): inside the radius +0x3cc and the height +0x3d0, then the path collision tests
//                   (getPathColiGroupByType / 0x1434cf8 / 0x1434ae0, or widePathCollisionDirect) towards the next points;
//                 - mode >= 2 with one point: chkAttainExecOffsetData, then the direction +0xb0 in the user's frame against the
//                   angle +0xe4 (iosGetATan2fExact).
//               When past: the point's ids to +0x424 .. +0x430, the callback +0x3c44 with getPointData's record of the point
//               (searched in the area table at 0x12010c8, 0x98 bytes an area, 0x24 an entry), the list shifted down by one point,
//               the last position = the position, +0x408 set when the list ran out; returns 1. Else 0.
//
// Written the GB5 way (gb2_core.h's contract, gb5_strips.h's VU0 part): host ints, floats and SSE / NEON vectors in locals, the guest
// context touched at a guest call and the return only. What a callee or the caller can read is as the MIPS leaves it: every frame
// store in place before each call, the argument registers each callee reads (tools/nb_abi.py) with the 128-bit halves the MIPS
// leaves there (t0 / t1 after the transposition's 128-bit writes, a2 as movn's full copy of v1), f12 / f13, all of VU0 (vf1-vf31,
// ACC, Q and the status: each VU0 block reads the registers from the context and writes back those it changed before the next call
// and at the return), fcr31 untouched (only its condition bit is scratch), and at the return s0-s7 / ra read back from the frame,
// sp, pc = ra, v0. A value the MIPS reads from memory after a guest call is read there after the call. The floats go through the
// generated code's PS2_V* / FPU_* macros, the same variant per instruction.
//
// Proven by tools/gb6_check.py: >= 20 000 random cases against the generated body of build/agent-scratch/x1/runner, every branch way
// walked, the mutants caught.
#pragma once

#include <initializer_list>
#include "gb2_core.h"

namespace gb6p
{
    using gb2::sx;

    PS2_FORCE_INLINE float fl(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
    PS2_FORCE_INLINE uint32_t bits(float f) { uint32_t b; std::memcpy(&b, &f, 4); return b; }
    template <int L> PS2_FORCE_INLINE __m128 bc(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(L, L, L, L)); }
    PS2_FORCE_INLINE __m128 yzx(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 0, 2, 1)); }
    PS2_FORCE_INLINE __m128 zxy(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 1, 0, 2)); }
    PS2_FORCE_INLINE float lane3(__m128 v) { return _mm_cvtss_f32(_mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 0, 0, 3))); }
    // a lane-masked write (whole lanes: a bitwise select)
    PS2_FORCE_INLINE __m128 sel(__m128 old, __m128 v, __m128 m) { return _mm_or_ps(_mm_and_ps(m, v), _mm_andnot_ps(m, old)); }
    PS2_FORCE_INLINE __m128 mk(int w, int z, int y, int x) { return _mm_castsi128_ps(_mm_set_epi32(w, z, y, x)); }
    PS2_FORCE_INLINE __m128 mX() { return mk(0, 0, 0, -1); }
    PS2_FORCE_INLINE __m128 mY() { return mk(0, 0, -1, 0); }
    PS2_FORCE_INLINE __m128 mZ() { return mk(0, -1, 0, 0); }
    PS2_FORCE_INLINE __m128 mW() { return mk(-1, 0, 0, 0); }
    PS2_FORCE_INLINE __m128 mYz() { return mk(0, -1, -1, 0); }
    PS2_FORCE_INLINE __m128 mXyz() { return mk(0, -1, -1, -1); }

    enum : int { v1r = 3, a0r = 4, a1r = 5, a2r = 6, a3r = 7, t0r = 8, t1r = 9 };

    // Guest memory as the generated code reads and writes it (READ* / WRITE*: RAM, else the runtime's slow path).
    struct Mem
    {
        uint8_t *rdram;
        R5900Context *ctx;
        PS2Runtime *runtime;
        PS2_FORCE_INLINE uint32_t u32(uint32_t a) const { return READ32(a); }
        PS2_FORCE_INLINE int32_t s32(uint32_t a) const { return static_cast<int32_t>(READ32(a)); }
        PS2_FORCE_INLINE int32_t s16(uint32_t a) const { return static_cast<int16_t>(READ16(a)); }
        PS2_FORCE_INLINE uint32_t u16(uint32_t a) const { return READ16(a); }
        PS2_FORCE_INLINE uint32_t u8(uint32_t a) const { return READ8(a); }
        PS2_FORCE_INLINE void put8(uint32_t a, uint8_t v) const { WRITE8(a, v); }
        PS2_FORCE_INLINE uint64_t u64(uint32_t a) const { return READ64(a); }
        PS2_FORCE_INLINE float f(uint32_t a) const { return fl(READ32(a)); }
        PS2_FORCE_INLINE __m128 q(uint32_t a) const { return _mm_castsi128_ps(READ128(a)); } // (the address's low 4 bits dropped)
        PS2_FORCE_INLINE __m128i qi(uint32_t a) const { return READ128(a); }
        PS2_FORCE_INLINE void put16(uint32_t a, uint16_t v) const { WRITE16(a, v); }
        PS2_FORCE_INLINE void put32(uint32_t a, uint32_t v) const { WRITE32(a, v); }
        PS2_FORCE_INLINE void put64(uint32_t a, uint64_t v) const { WRITE64(a, v); }
        PS2_FORCE_INLINE void putq(uint32_t a, __m128 v) const { WRITE128(a, _mm_castps_si128(v)); }
        PS2_FORCE_INLINE void putqi(uint32_t a, __m128i v) const { WRITE128(a, v); }
        // (round NB47: the same loads / stores under names the marker count sees, for the files rewritten since)
        PS2_FORCE_INLINE uint64_t READu64(uint32_t a) const { return READ64(a); }
        PS2_FORCE_INLINE void WRITEu64(uint32_t a, uint64_t v) const { WRITE64(a, v); }
        PS2_FORCE_INLINE float READf32(uint32_t a) const { return fl(READ32(a)); }
        // the target of the jal at a site (a jal into the boot ELF: its word read at run time)
        PS2_FORCE_INLINE uint32_t jal(uint32_t site) const { return (u32(site) & 0x3FFFFFFu) << 2; }
        // a loader-linked lui / addiu immediate (the generated code reads the code word at run time)
        PS2_FORCE_INLINE uint32_t hi(uint32_t site) const { return (u32(site) & 0xFFFFu) << 16; }
        PS2_FORCE_INLINE uint32_t lo(uint32_t site) const { return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(u32(site) & 0xFFFFu))); }
    };

    // The VU0 registers this function writes, in locals: a block reads the ones it uses from the context (load<M>) and writes them back
    // before the next call / the return (flush<M>). M: bit i vf<i>, kAcc ACC, kQ Q (a block's mask names every register it touches).
    constexpr uint64_t kAcc = 1ull << 32, kQ = 1ull << 33;
    constexpr uint64_t vfs(std::initializer_list<int> l) { uint64_t m = 0; for (int i : l) m |= 1ull << i; return m; }
    struct Vu
    {
        __m128 vf4, vf5, vf6, vf7, vf8, vf10, vf11, vf12, vf13, vf14, vf15, vf16, vf17, vf24, vf25, vf26, vf28, vf29, acc;
        float q;
#define GB6_VU_REGS(X) X(4) X(5) X(6) X(7) X(8) X(10) X(11) X(12) X(13) X(14) X(15) X(16) X(17) X(24) X(25) X(26) X(28) X(29)
        template <uint64_t M> PS2_FORCE_INLINE void load(const R5900Context *c)
        {
#define GB6_LD(i) if constexpr ((M >> i) & 1u) vf##i = c->vu0_vf[i];
            GB6_VU_REGS(GB6_LD)
#undef GB6_LD
            if constexpr ((M & kAcc) != 0u) acc = c->vu0_acc;
            if constexpr ((M & kQ) != 0u) q = c->vu0_q;
        }
        template <uint64_t M> PS2_FORCE_INLINE void flush(R5900Context *c) const
        {
#define GB6_ST(i) if constexpr ((M >> i) & 1u) c->vu0_vf[i] = vf##i;
            GB6_VU_REGS(GB6_ST)
#undef GB6_ST
            if constexpr ((M & kAcc) != 0u) c->vu0_acc = acc;
            if constexpr ((M & kQ) != 0u) c->vu0_q = q;
        }
#undef GB6_VU_REGS
    };
    // the blocks' masks: the legs (dot, unit), the point in the user's frame (quatRows, vf4, invert, xform, dot), the direction in
    // it (quatRows, invert, xform, unit), the quaternion's rows alone
    constexpr uint64_t kVuLegs = vfs({5, 6, 7}) | kAcc | kQ;
    constexpr uint64_t kVuRows = vfs({10, 11, 12, 13, 14, 15, 16, 17}) | kAcc;
    constexpr uint64_t kVuFrame = kVuRows | vfs({4, 5, 6, 7, 8, 24, 25, 26, 28, 29});
    constexpr uint64_t kVuDir = kVuRows | vfs({5, 7, 8, 24, 25, 26, 28, 29}) | kQ;

    // a . b in x (vf5 = a, vf6 = b: vaddw.x vf7 = 1, vmul.xyz vf6, vaddax.x / vmadday.x / vmaddz.x vf6)
    PS2_FORCE_INLINE float dot(Vu &u, __m128 vf0, __m128 a, __m128 b)
    {
        u.vf5 = a;
        u.vf7 = sel(u.vf7, PS2_VADD_K(1, 1, vf0, bc<3>(vf0)), mX());
        __m128 v6 = sel(b, PS2_VMUL(a, b), mXyz());
        __m128 acc = sel(u.acc, PS2_VADD_K(1, 1, vf0, bc<0>(v6)), mX());
        acc = sel(acc, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, u.vf7, bc<1>(v6))), mX());
        v6 = sel(v6, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, u.vf7, bc<2>(v6))), mX());
        u.acc = acc;
        u.vf6 = v6;
        return _mm_cvtss_f32(v6);
    }

    // a's xyz times 1 / |a| (vmul.xyz vf7, vmulax.w / vmadday.w / vmaddz.w vf7, vrsqrt Q, vmulq.xyz vf5)
    PS2_FORCE_INLINE __m128 unit(Vu &u, uint16_t &status, __m128 vf0, __m128 a)
    {
        u.vf7 = sel(u.vf7, PS2_VMUL(a, a), mXyz());
        __m128 acc = sel(u.acc, PS2_VMUL_K(1, 1, vf0, bc<0>(u.vf7)), mW());
        acc = sel(acc, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf0, bc<1>(u.vf7))), mW());
        u.vf7 = sel(u.vf7, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf0, bc<2>(u.vf7))), mW());
        u.acc = acc;
        u.q = ps2VuRsqrt(status, lane3(vf0), lane3(u.vf7));
        u.vf5 = sel(a, PS2_VMUL(a, _mm_set1_ps(u.q)), mXyz());
        return u.vf5;
    }

    // The quaternion q as the rows of its rotation (vf11 = q, vf12 = 1, the vopmula / vmadd steps, vf13 / vf10 / vf17 scratch),
    // stored at out (w = vf0.x: vmr32.w)
    PS2_FORCE_INLINE void quatRows(const Mem &m, Vu &u, __m128 vf0, __m128 q, uint32_t out)
    {
        u.vf12 = sel(u.vf12, PS2_VADD_K(1, 1, vf0, bc<3>(vf0)), mXyz());
        const __m128 r32 = _mm_shuffle_ps(vf0, vf0, _MM_SHUFFLE(0, 3, 2, 1));
        __m128 vf14 = sel(u.vf14, r32, mW()), vf15 = sel(u.vf15, r32, mW()), vf16 = sel(u.vf16, r32, mW());
        __m128 acc = sel(u.acc, PS2_VMUL_K(0, 1, yzx(q), zxy(u.vf12)), mXyz());
        const __m128 vf11 = sel(q, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf0, vf0)), mXyz());
        const __m128 vf10 = sel(u.vf10, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf11, u.vf12)), mXyz());
        const __m128 vf13 = sel(u.vf13, PS2_VMUL_K(1, 1, vf11, vf10), mXyz());
        acc = sel(acc, PS2_VMUL_K(1, 1, yzx(vf11), zxy(vf10)), mXyz());
        vf15 = sel(vf15, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 0, vf10, bc<3>(vf11))), mXyz());
        vf16 = sel(vf16, PS2_VSUB_K(1, 1, acc, PS2_VMUL_K(1, 0, vf10, bc<3>(vf11))), mXyz());
        acc = sel(acc, PS2_VMUL_K(1, 1, yzx(vf13), zxy(u.vf12)), mXyz());
        __m128 vf17 = sel(u.vf17, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf13, u.vf12)), mXyz());
        acc = sel(acc, PS2_VMUL_K(1, 1, yzx(vf15), zxy(u.vf12)), mXyz());
        vf15 = sel(vf15, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf0, vf0)), mXyz());
        vf14 = sel(vf14, PS2_VSUB_K(1, 1, u.vf12, vf17), mXyz());
        vf17 = sel(vf17, vf14, mYz());
        vf14 = sel(vf14, vf16, mY());
        vf16 = sel(vf16, vf15, mY());
        vf15 = sel(vf15, vf17, mY());
        vf14 = sel(vf14, vf15, mZ());
        vf15 = sel(vf15, vf16, mZ());
        vf16 = sel(vf16, vf17, mZ());
        u.vf10 = vf10;
        u.vf11 = vf11;
        u.vf13 = vf13;
        u.vf14 = vf14;
        u.vf15 = vf15;
        u.vf16 = vf16;
        u.vf17 = vf17;
        u.acc = acc;
        m.putq(out, vf14);
        m.putq(out + 0x10u, vf15);
        m.putq(out + 0x20u, vf16);
    }

    // The rigid matrix at b inverted in place (the 3x3 transposed through t0-t7 as pextlw / pextuw / pcpyld / pcpyud: the context's
    // t0-t7 as the MIPS leaves them, vf24-vf26 the columns, vf28 the negated translation, vf29 the last row -R^T t with w 1, ACC)
    PS2_FORCE_INLINE void invert(const Mem &m, Vu &u, __m128 vf0, uint32_t b)
    {
        R5900Context *ctx = m.ctx;
        const __m128 t = m.q(b + 0x30u);
        u.vf25 = sel(u.vf25, PS2_VSUB_K(1, 1, vf0, bc<3>(vf0)), mX());
        u.vf28 = sel(u.vf28, PS2_VMUL_K(0, 1, t, bc<0>(u.vf25)), mXyz());
        u.vf28 = sel(u.vf28, PS2_VSUB(u.vf28, u.vf28), mW());
        const __m128i r0 = m.qi(b), r1 = m.qi(b + 0x10u), r2 = m.qi(b + 0x20u), r3 = _mm_castps_si128(vf0);
        const __m128i t4 = PS2_PEXTLW(r1, r0), t5 = PS2_PEXTUW(r1, r0), t6 = PS2_PEXTLW(r3, r2), t7 = PS2_PEXTUW(r3, r2);
        const __m128i c0 = PS2_PCPYLD(t6, t4), c1 = _mm_unpackhi_epi64(t4, t6), c2 = PS2_PCPYLD(t7, t5), c3 = _mm_unpackhi_epi64(t5, t7);
        ctx->r[8] = c0;
        ctx->r[9] = c1;
        ctx->r[10] = c2;
        ctx->r[11] = c3;
        ctx->r[12] = t4;
        ctx->r[13] = t5;
        ctx->r[14] = t6;
        ctx->r[15] = t7;
        u.vf24 = _mm_castsi128_ps(c0);
        u.vf25 = _mm_castsi128_ps(c1);
        u.vf26 = _mm_castsi128_ps(c2);
        __m128 acc = PS2_VMUL_K(0, 1, u.vf24, bc<0>(u.vf28));
        acc = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(0, 1, u.vf25, bc<1>(u.vf28)));
        acc = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(0, 1, u.vf26, bc<2>(u.vf28)));
        __m128 vf29 = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf0, bc<3>(u.vf28)));
        vf29 = sel(vf29, PS2_VSUB_K(1, 1, vf29, vf29), mW());
        vf29 = sel(vf29, PS2_VADD_K(1, 1, vf29, vf0), mW());
        u.vf29 = vf29;
        u.acc = acc;
        m.putq(b, u.vf24);
        m.putq(b + 0x10u, u.vf25);
        m.putq(b + 0x20u, u.vf26);
        m.putq(b + 0x30u, vf29);
    }

    // The point p through the rows at b (vmulax / vmadday / vmaddaz / vmaddw.xyzw: vf8 = p, vf14-vf17 = the rows, ACC, vf10)
    PS2_FORCE_INLINE __m128 xform(const Mem &m, Vu &u, __m128 p, uint32_t b)
    {
        const __m128 r0 = m.q(b), r1 = m.q(b + 0x10u), r2 = m.q(b + 0x20u), r3 = m.q(b + 0x30u);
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

    constexpr uint32_t kColiGroup = 0x01431C70u, kCoGroup2 = 0x01434CF8u, kPathCol = 0x01434AE0u, kWideCol = 0x0142FC88u;
    constexpr uint32_t kAttain = 0x0142D6B0u, kAreaTable = 0x012010C8u, kPathColCb = 0x014336A0u;

    inline void passPoint(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x1D0u;
        const uint64_t pw64 = GPR_U64(ctx, 4), ob64 = GPR_U64(ctx, 5), lay64 = GPR_U64(ctx, 6);
        const uint32_t pw = static_cast<uint32_t>(pw64), ob = static_cast<uint32_t>(ob64), lay = static_cast<uint32_t>(lay64);
        // the saves: s0-s7 at +0x180, ra +0x1c0
        static constexpr int kSaved[9] = {16, 17, 18, 19, 20, 21, 22, 23, 31};
        for (int i = 0; i < 9; ++i)
            m.put64(sp + 0x180u + 8u * static_cast<uint32_t>(i), GPR_U64(ctx, kSaved[i]));
        auto finish = [&](uint32_t v)
        {
            for (int i = 0; i < 9; ++i)
                SET_GPR_U64(ctx, kSaved[i], m.u64(sp + 0x180u + 8u * static_cast<uint32_t>(i)));
            SET_GPR_U64(ctx, 2, v);
            SET_GPR_U32(ctx, 29, sp0);
            ctx->pc = GPR_U32(ctx, 31);
        };
        auto call = [&](uint32_t target, uint32_t ra) { gb2::callGuest(rdram, ctx, runtime, target, ra, sp); };
        auto setLo = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        const uint32_t s3 = pw + 0x100u; // the point list
        const uint32_t n = m.u32(pw + 0x380u);
        if (n == 0u || s3 == 0u)
            return finish(0u);
        const __m128 vf0 = ctx->vu0_vf[0];
        bool s7 = false;
        // -------------------------------------------------------------- is the user past the point?
        [&]
        {
            uint32_t v1;
            if (static_cast<uint64_t>(sx(n)) < 2u)
                v1 = m.u32(pw + 0x3A0u);
            else
            {
                // the legs: d = pos - last (sp+0x10), a = point - last (sp), b = point - pos (sp+0x20)
                Vu u;
                u.load<kVuLegs>(ctx);
                const __m128 pos = m.q(pw), last = m.q(pw + 0x30u), pt = m.q(s3);
                u.vf5 = pos;
                u.vf6 = last;
                m.putq(sp + 0x10u, PS2_VSUB(pos, last));
                u.vf5 = pt;
                m.putq(sp, PS2_VSUB(pt, last));
                u.vf6 = pos;
                u.vf7 = PS2_VSUB(pt, pos);
                m.putq(sp + 0x20u, u.vf7);
                if (m.u32(pw + 0xE8u) != 0u) // on the ground: the heights left out
                {
                    m.put32(sp + 0x14u, 0u);
                    m.put32(sp + 0x04u, 0u);
                    m.put32(sp + 0x24u, 0u);
                }
                const float f3 = dot(u, vf0, m.q(sp + 0x10u), m.q(sp + 0x10u));
                const float f2 = dot(u, vf0, m.q(sp), m.q(sp));
                m.putq(sp + 0x20u, unit(u, ctx->vu0_status, vf0, m.q(sp + 0x20u)));
                m.putq(sp, unit(u, ctx->vu0_status, vf0, m.q(sp)));
                const float f1 = dot(u, vf0, m.q(sp + 0x20u), m.q(sp));
                u.flush<kVuLegs>(ctx);
                if (FPU_C_OLT_S(f1, 0.0f) && FPU_C_OLT_S(f2, f3))
                    s7 = true;
                v1 = m.u32(pw + 0x3A0u);
            }
            if (v1 == 1u && m.u32(pw + 0x394u) != 0u)
                return;
            const uint32_t a3 = m.u32(pw + 0x380u);
            if (v1 == 0u && a3 == 1u && FPU_C_EQ_S(m.f(pw + 0x3F4u), 0.0f))
                return;
            const bool few = static_cast<uint64_t>(sx(a3)) < 2u;
            if (few && v1 != 1u)
            {
                // ------------------------------------------------ one point, mode >= 2: the direction against the angle
                setLo(a3r, static_cast<uint64_t>(sx(m.hi(0x014309C4u))));
                ctx->f[12] = 0.0f;
                setLo(a2r, lay64);
                setLo(a3r, static_cast<uint64_t>(sx(m.hi(0x014309C4u) + m.lo(0x01430D18u))));
                setLo(a0r, pw64);
                setLo(a1r, static_cast<uint64_t>(sx(s3)));
                setLo(t0r, ob64);
                call(kAttain, 0x01430D2Cu);
                if (GPR_U64(ctx, 2) != 1u)
                    return;
                if (m.u32(pw + 0xA8u) == 0u || FPU_C_EQ_S(m.f(pw + 0xE4u), fl(0x40490FDAu)) || m.u32(pw + 0xE0u) != 0u)
                {
                    s7 = true;
                    return;
                }
                Vu u;
                u.load<kVuDir>(ctx);
                quatRows(m, u, vf0, m.q(ob + 0x470u), sp + 0x30u);
                m.putq(sp + 0x60u, vf0);
                invert(m, u, vf0, sp + 0x30u);
                m.putq(sp + 0x70u, xform(m, u, m.q(pw + 0xB0u), sp + 0x30u));
                m.put32(sp + 0x74u, 0u);
                m.putq(sp + 0x70u, unit(u, ctx->vu0_status, vf0, m.q(sp + 0x70u)));
                u.flush<kVuDir>(ctx);
                ctx->f[12] = m.f(sp + 0x70u);
                ctx->f[13] = m.f(sp + 0x78u);
                call(m.jal(0x01430EB8u), 0x01430EC0u); // iosGetATan2fExact
                if (FPU_C_OLT_S(FPU_ABS_S(ctx->f[0]), m.f(pw + 0xE4u)))
                    s7 = true;
                return;
            }
            // ---------------------------------------------------- the point in the user's frame
            m.putqi(sp + 0x30u, m.qi(ob + 0x470u));
            if (m.u32(pw + 0xE8u) != 0u)
            {
                setLo(a0r, static_cast<uint64_t>(sx(sp + 0x30u)));
                call(m.jal(0x014309D8u), 0x014309E0u); // StabilizeToYRotQuaternion
            }
            {
                Vu u;
                u.load<kVuFrame>(ctx);
                const uint32_t posp = m.u32(lay + 0x134u);
                quatRows(m, u, vf0, m.q(sp + 0x30u), sp + 0x40u);
                u.vf4 = sel(m.q(posp), vf0, mW());
                m.putq(sp + 0x70u, u.vf4);
                invert(m, u, vf0, sp + 0x40u);
                m.put32(s3 + 0xCu, 0x3F800000u);
                m.putq(sp + 0x80u, xform(m, u, m.q(s3), sp + 0x40u));
                const float f2 = m.f(sp + 0x84u);
                m.put32(sp + 0x84u, 0u);
                const float f1 = dot(u, vf0, m.q(sp + 0x80u), m.q(sp + 0x80u));
                u.flush<kVuFrame>(ctx);
                const float r = m.f(pw + 0x3CCu);
                if (!FPU_C_OLE_S(f1, FPU_MUL_S(r, r)))
                    return;
                if (!FPU_C_OLE_S(FPU_ABS_S(f2), m.f(pw + 0x3D0u)))
                    return;
            }
            // inside: the path collision towards the next point (none: past)
            const uint32_t next = pw + 0x120u;
            if (!(1u < static_cast<uint64_t>(sx(m.u32(pw + 0x380u)))) || next == 0u)
            {
                s7 = true;
                return;
            }
            bool clear;
            if (m.u32(pw + 0xF4u) == 0u)
            {
                setLo(a0r, static_cast<uint64_t>(sx(m.u32(pw + 0x3C50u))));
                call(kColiGroup, 0x01430BA4u);
                const uint64_t s0 = GPR_U64(ctx, 2);
                setLo(a0r, pw64);
                call(kCoGroup2, 0x01430BB0u);
                setLo(t0r, GPR_U64(ctx, 2));
                setLo(a2r, static_cast<uint64_t>(sx(next)));
                setLo(a3r, s0);
                setLo(t1r, static_cast<uint64_t>(sx(kPathColCb)));
                setLo(a0r, static_cast<uint64_t>(sx(sp + 0x90u)));
                setLo(a1r, pw64);
                call(kPathCol, 0x01430BD0u);
                clear = GPR_U64(ctx, 2) != 0u;
            }
            else
            {
                ctx->f[12] = m.f(pw + 0x3C3Cu);
                setLo(a0r, pw64);
                setLo(a3r, static_cast<uint64_t>(sx(m.u32(pw + 0x3C40u))));
                setLo(a1r, pw64);
                setLo(t0r, static_cast<uint64_t>(sx(m.u32(pw + 0xF0u))));
                setLo(t1r, 0u);
                setLo(v1r, static_cast<uint64_t>(sx(next)));
                ctx->r[a2r] = ctx->r[v1r]; // movn: v1's 128 bits
                call(kWideCol, 0x01430BF4u);
                clear = GPR_U64(ctx, 2) != 0u;
            }
            if (!clear)
            {
                s7 = true;
                return;
            }
            if (!(FPU_C_OLT_S(0.0f, m.f(pw + 0x3C3Cu)) && m.s32(pw + 0x3C40u) > 0))
                return;
            // the wide test: from the point to the next one, then from the last two
            const uint64_t nx64 = static_cast<uint64_t>(sx(next));
            const uint64_t s1 = 1u < static_cast<uint64_t>(sx(m.u32(pw + 0x380u))) ? nx64 : 0u;
            setLo(a0r, static_cast<uint64_t>(sx(m.u32(pw + 0x3C50u))));
            call(kColiGroup, 0x01430C48u);
            uint64_t s0 = GPR_U64(ctx, 2);
            setLo(a0r, pw64);
            call(kCoGroup2, 0x01430C54u);
            setLo(a2r, s1);
            setLo(a3r, s0);
            setLo(t0r, GPR_U64(ctx, 2));
            setLo(a0r, static_cast<uint64_t>(sx(sp + 0xE0u)));
            setLo(a1r, pw64);
            setLo(t1r, static_cast<uint64_t>(sx(kPathColCb)));
            call(kPathCol, 0x01430C78u);
            if (GPR_U64(ctx, 2) != 0u)
                return;
            const uint64_t a3w = static_cast<uint64_t>(sx(m.u32(pw + 0x380u)));
            const uint64_t from = 0u < a3w ? static_cast<uint64_t>(sx(s3)) : 0u, to = 1u < a3w ? nx64 : 0u;
            if (m.u32(pw + 0xF4u) == 0u)
            {
                setLo(a0r, static_cast<uint64_t>(sx(m.u32(pw + 0x3C50u))));
                call(kColiGroup, 0x01430CA8u);
                s0 = GPR_U64(ctx, 2);
                setLo(a0r, pw64);
                call(kCoGroup2, 0x01430CB4u);
                setLo(t0r, GPR_U64(ctx, 2));
                setLo(a0r, static_cast<uint64_t>(sx(sp + 0x130u)));
                setLo(a1r, from);
                setLo(a2r, to);
                setLo(a3r, s0);
                setLo(t1r, static_cast<uint64_t>(sx(kPathColCb)));
                call(kPathCol, 0x01430CD0u);
            }
            else
            {
                ctx->f[12] = m.f(pw + 0x3C3Cu);
                setLo(a1r, from);
                setLo(a3r, static_cast<uint64_t>(sx(m.u32(pw + 0x3C40u))));
                setLo(a2r, to);
                setLo(t0r, static_cast<uint64_t>(sx(m.u32(pw + 0xF0u))));
                setLo(a0r, pw64);
                setLo(t1r, 0u);
                call(kWideCol, 0x01430CF8u);
            }
            if (GPR_U64(ctx, 2) != 0u)
                s7 = true;
        }();
        if (!s7)
            return finish(0u);
        // -------------------------------------------------------------- past: the point's ids, the callback, the list shifted
        if (m.u32(pw + 0x380u) == 1u && m.u32(pw + 0xACu) != 0u)
        {
            m.put16(s3 + 0x18u, 1u);
            m.put32(pw + 0xACu, 0u);
        }
        if (m.s16(s3 + 0x18u) != 0 && static_cast<uint64_t>(sx(m.u32(pw + 0x380u))) < 2u)
            return finish(0u);
        const int32_t id = m.s16(s3 + 0x14u);
        const uint32_t cb = m.u32(pw + 0x3C44u);
        m.put32(pw + 0x424u, static_cast<uint32_t>(id));
        m.put32(pw + 0x428u, m.u32(s3 + 0x1Cu));
        m.put32(pw + 0x42Cu, static_cast<uint32_t>(m.s16(s3 + 0x14u)));
        m.put32(pw + 0x430u, m.u32(s3 + 0x1Cu));
        if (cb != 0u)
        {
            const uint32_t idx = m.u32(pw + 0x3C50u);
            const uint32_t key = m.u32(s3 + 0x1Cu);
            const uint32_t area = kAreaTable + idx * 0x98u;
            const int32_t count = m.s32(area + 0x90u);
            const int32_t a1 = m.s16(s3 + 0x14u);
            uint32_t found = 0u;
            for (int32_t k = 0; k < count; ++k)
            {
                const uint32_t e = area + 0x24u * static_cast<uint32_t>(k);
                if (m.u32(m.u32(e) + 0x1Cu) == key)
                {
                    found = e;
                    break;
                }
            }
            if (found != 0u)
            {
                setLo(a1r, static_cast<uint64_t>(sx(static_cast<uint32_t>(a1))));
                setLo(a0r, static_cast<uint64_t>(sx(m.u32(found + 4u))));
                call(m.jal(0x01430FC8u), 0x01430FD0u); // getPointData
                const uint32_t rec = GPR_U32(ctx, 2);
                if (GPR_U64(ctx, 2) != 0u)
                {
                    setLo(a1r, static_cast<uint64_t>(sx(static_cast<uint32_t>(m.s16(rec + 0x1Cu)))));
                    const uint32_t fn = m.u32(pw + 0x3C44u);
                    setLo(a0r, static_cast<uint64_t>(sx(m.u32(pw + 0x3C48u))));
                    call(fn, 0x01430FE8u);
                }
            }
        }
        uint32_t a3 = m.u32(pw + 0x380u);
        if (a3 != 0u)
        {
            if (a3 - 1u != 0u)
            {
                uint64_t t0 = 0u;
                uint32_t a2 = pw + 0x120u;
                do
                {
                    const uint64_t w3 = m.u64(a2 + 0x18u);
                    ++t0;
                    const uint64_t w0 = m.u64(a2), w1 = m.u64(a2 + 8u), w2 = m.u64(a2 + 0x10u);
                    m.put64(a2 - 8u, w3);
                    m.put64(a2 - 0x20u, w0);
                    m.put64(a2 - 0x18u, w1);
                    m.put64(a2 - 0x10u, w2);
                    m.put16(a2 - 8u, 0u);
                    a3 = m.u32(pw + 0x380u);
                    a2 += 0x20u;
                } while (t0 < static_cast<uint64_t>(sx(a3 - 1u)));
            }
            m.put32(pw + 0x380u, a3 - 1u);
        }
        // the last position = the position
        const __m128i pos = m.qi(pw);
        const uint32_t mode = m.u32(pw + 0x3A0u);
        m.putqi(pw + 0x50u, pos);
        m.put32(pw + 0x40u, 0xFFFFFFFFu);
        m.putqi(pw + 0x30u, pos);
        if (mode == 0u && m.u32(pw + 0x380u) == 0u)
            m.put32(pw + 0x408u, 1u);
        finish(1u);
    }
}
