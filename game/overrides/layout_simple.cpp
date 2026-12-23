// Round NB43 (docs/decomp_nb43.md): UpdateLayoutClassSimpleGeometry (0x10eed58) as host C++. It replaces
// decomp_layoutsimple.cpp (round 41's general body with its guest calls, round D1's NEON pieces, round D3's register state
// and its dispatcher): one body, written once over the character class's fields (chara_types.h cls::) and its bone
// matrices (layout_math.h's Mat4, shared with layout_geometry.cpp), run in one of two arithmetic forms:
//   Neon  the release path (round D1 / D3's): the VU0 ops one NEON op each with the result clamp, the helpers
//         iosGetScaleMatrixV / iosGetScaleInverseVector inline (math_leaves::scaleCore, four EE divides);
//   Vu    the general path (round 41's): the VU0 ops with their operand clamps (PS2_V*, the K forms where the code's
//         operand is already a VU0 result), the helpers as guest calls at their jal sites' targets on the original's
//         frame, iosScaleMatrixV inline only while its site names it.
// The general path runs when the release path's preconditions fail: the D1 kill switch (round NB49: the motion and leaves
// switches, class A, no longer read here: their =0 paths gone), a negative bone
// count (the code's own 32-bit loops: 2^32 - |count| bones over wrapping addresses), a helper site naming another
// function, iosGetScaleMatrixV's slot not math_leaves::scaleMatrix, the object or frame out of main RAM, the worker lane.
//
// What the code does (o = a0, the class; f12 a time step; n = the s16 at +0x1b4):
//   flags (+0x1bc, read again where the code reads it) bit 0x01: the root quaternion (*+0x13c) into *+0x154;
//   bit 0x02: the root matrix at *+0x158: the quaternion's rotation rows (VU0 vf10..vf17 / ACC as the block leaves
//     them) and the position *+0x134 with w = vf0.w (vf4), then
//     bit 0x10 the bones' rigid inverses into *+0x164,
//     bit 0x04 the bones scaled by +0x90 into *+0x15c (iosScaleMatrixV),
//     bit 0x40 *+0x15c x (scale(+0xb0) x *+0x168) into *+0x16c (the frame keeps the last product at sp + 0x40),
//     bit 0x80 inverse(*+0x168) x (scale(1 / +0xb0 x +0xa0) x *+0x164) into *+0x170 (frame sp + 0x40 .. 0x120);
//   +0x30 the velocity: (*+0x134 - *+0x138) x f12 (xyz; w the difference's), or the qword at 0x1e0f90 (relocated) when
//     f12 == 0; v0 f12's bits or that address, f0 = 0, fcr31's condition bit the compare's.
// The registers the code (and its helpers) leave: vf1..vf17, ACC, v0, a0..t1, at, f0..f2, fcr31: kept in Regs, loaded at
// the entry, written back at the exit and around each guest call (the only places the thread is touched).
// Proof: tools/nb43_layoutsimple_check.py (decomp_layoutsimple.cpp at nb42 against this file).
#include "sotc_decomp.h"
#include "d1_native.h"
#include "host_kit.h"
#include "chara_types.h"
#include "math_leaves.h"
#include "layout_math.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>
#include <type_traits>

namespace layout_simple
{
    using namespace layout_math;
    using host_kit::Block;
    namespace cls = chara::cls;

    constexpr uint32_t kScaleMatrixV = 0x001B92D0u;      // iosScaleMatrixV
    constexpr uint32_t kGetScaleMatrixV = 0x001B9C88u;   // iosGetScaleMatrixV
    constexpr uint32_t kScaleInverse = 0x001BE980u;      // iosGetScaleInverseVector
    constexpr uint32_t kIdentity = 0x001E0F00u;          // the identity matrix iosGetScaleMatrixV copies (its v0)
    // the jal sites (GAMECORE)
    constexpr uint32_t kSiteScale = 0x010EEF48u, kSiteScaleM1 = 0x010EEF78u, kSiteInverse = 0x010EF0ACu, kSiteScaleM2 = 0x010EF0D4u;
    constexpr uint32_t kSiteZeroHi = 0x010EF2A8u, kSiteZeroLo = 0x010EF2ACu; // lui / addiu of the zero velocity's qword
    constexpr uint32_t kFrame = 0x180u;
    constexpr uint32_t kCondBit = 0x800000u;

    // The registers the function and its helpers leave (vf0 read only).
    struct Regs
    {
        V vf[18];
        V acc;
        V r2, r6, r7, r8, r9; // 128-bit GPRs (a 32-bit result sets the lower doubleword, sign-extended)
        uint64_t r1, r4, r5;
        float f0, f1, f2;
        uint32_t fcr31;
    };
    inline void lo(V &r, uint32_t v)
    {
        uint64_t q[2];
        std::memcpy(q, &r, 16);
        q[0] = host_kit::sx(v);
        std::memcpy(&r, q, 16);
    }

    // ---- the pieces -----------------------------------------------------------------------------------------------------
    // Round NB44: an array of bone matrices (or the frame's) at a guest address as a host array, read / written a Mat4 at
    // a time. lq / sq align each row down, so the rows of matrix i at a are those at (a aligned down) + 0x40 i: one host
    // array when the bytes the loop can touch lie in the block (taken once per array); else (a negative count's wrapping
    // loop, an array over the block's end) row by row, each masked into the block as lq / sq address it.
    // the row-by-row path (an array over the block's end, a negative count's wrapping loop): out of line
    [[gnu::noinline, gnu::cold]] Mat4 rowsAt(uint8_t *base, uint32_t a)
    {
        const Block m{base};
        Mat4 x;
        for (uint32_t r = 0; r < 4; ++r)
            x.r[r] = m.q(a + 0x10u * r);
        return x;
    }
    [[gnu::noinline, gnu::cold]] void putRowsAt(uint8_t *base, uint32_t a, Mat4 x)
    {
        const Block m{base};
        for (uint32_t r = 0; r < 4; ++r)
            m.q(a + 0x10u * r, x.r[r]);
    }
    struct Mats
    {
        uint8_t *base;
        uint32_t a;
        uint8_t *p; // (a aligned down) in the block, or null
        PS2_FORCE_INLINE Mats(const Block &g, uint32_t addr, uint64_t bytes)
            : base(g.base), a(addr), p(bytes <= PS2_RAM_SIZE - (addr & host_kit::kMaskQ) ? g.p<uint8_t>(addr & host_kit::kMaskQ) : nullptr) {}
        // the matrix at a + off
        PS2_FORCE_INLINE Mat4 mat(uint32_t off) const
        {
            if (__builtin_expect(p == nullptr, 0))
                return rowsAt(base, a + off);
            Mat4 x;
            std::memcpy(&x, p + off, sizeof x);
            return x;
        }
        PS2_FORCE_INLINE void setMat(uint32_t off, const Mat4 &x) const
        {
            if (__builtin_expect(p == nullptr, 0))
                return putRowsAt(base, a + off, x);
            std::memcpy(p + off, &x, sizeof x);
        }
    };
    // n matrices: the bytes a loop of n can touch (n as the code's 32-bit count)
    PS2_FORCE_INLINE uint64_t span(uint32_t n) { return static_cast<uint64_t>(n) * 0x40u; }
    // The root matrix: the quaternion's rotation rows into out .. out + 0x20 and the position (w = vf0.w) at out + 0x30;
    // vf4, vf10..vf17 and ACC as the code's VU0 block leaves them.
    template <class A>
    PS2_FORCE_INLINE void rootMatrix(const Block &m, uint32_t out, uint32_t quat, uint32_t pos, Regs &s)
    {
        using host_kit::bc;
        using host_kit::yzx;
        using host_kit::zxy;
        const V v0 = s.vf[0];
        V v10 = s.vf[10], v12 = s.vf[12], v13 = s.vf[13], v14 = s.vf[14], v15 = s.vf[15], v16 = s.vf[16], v17 = s.vf[17], acc = s.acc;
        V v11 = m.q(quat);
        v12 = sel<7>(v12, A::template add<1, 1>(v0, bc<3>(v0)));
        v14 = sel<8>(v14, bc<0>(v0)); // vmr32.w: vf0.x
        v15 = sel<8>(v15, bc<0>(v0));
        v16 = sel<8>(v16, bc<0>(v0));
        acc = sel<7>(acc, A::template mul<0, 1>(yzx(v11), zxy(v12)));
        v11 = sel<7>(v11, A::template add<1, 1>(acc, A::template mul<1, 1>(v0, v0)));
        v10 = sel<7>(v10, A::template add<1, 1>(acc, A::template mul<1, 1>(v11, v12)));
        v13 = sel<7>(v13, A::template mul<1, 1>(v11, v10));
        acc = sel<7>(acc, A::template mul<1, 1>(yzx(v11), zxy(v10)));
        v15 = sel<7>(v15, A::template add<1, 1>(acc, A::template mul<1, 0>(v10, bc<3>(v11))));
        v16 = sel<7>(v16, A::template sub<1, 1>(acc, A::template mul<1, 0>(v10, bc<3>(v11))));
        acc = sel<7>(acc, A::template mul<1, 1>(yzx(v13), zxy(v12)));
        v17 = sel<7>(v17, A::template add<1, 1>(acc, A::template mul<1, 1>(v13, v12)));
        acc = sel<7>(acc, A::template mul<1, 1>(yzx(v15), zxy(v12)));
        v15 = sel<7>(v15, A::template add<1, 1>(acc, A::template mul<1, 1>(v0, v0)));
        v14 = sel<7>(v14, A::template sub<1, 1>(v12, v17));
        v17 = sel<6>(v17, v14);
        v14 = sel<2>(v14, v16);
        v16 = sel<2>(v16, v15);
        v15 = sel<2>(v15, v17);
        v14 = sel<4>(v14, v15);
        v15 = sel<4>(v15, v16);
        v16 = sel<4>(v16, v17);
        m.q(out, v14);
        m.q(out + 0x10u, v15);
        m.q(out + 0x20u, v16);
        const V v4 = sel<8>(m.q(pos), v0);
        m.q(out + 0x30u, v4);
        s.vf[4] = v4;
        s.vf[10] = v10;
        s.vf[11] = v11;
        s.vf[12] = v12;
        s.vf[13] = v13;
        s.vf[14] = v14;
        s.vf[15] = v15;
        s.vf[16] = v16;
        s.vf[17] = v17;
        s.acc = acc;
    }

    // ---- the helpers: inline (Neon) or the guest's (Vu) -----------------------------------------------------------------
    struct Edge
    {
        R5900Context *c;
        PS2Runtime *rt;
        uint32_t sp;
    };
    PS2_FORCE_INLINE void toThread(R5900Context *c, const Regs &s)
    {
        for (int k = 1; k < 18; ++k)
            c->vu0_vf[k] = s.vf[k];
        c->vu0_acc = s.acc;
        c->r[2] = _mm_castps_si128(s.r2);
        c->r[6] = _mm_castps_si128(s.r6);
        c->r[7] = _mm_castps_si128(s.r7);
        c->r[8] = _mm_castps_si128(s.r8);
        c->r[9] = _mm_castps_si128(s.r9);
        SET_GPR_U64(c, 1, s.r1);
        SET_GPR_U64(c, 4, s.r4);
        SET_GPR_U64(c, 5, s.r5);
        c->f[0] = s.f0;
        c->f[1] = s.f1;
        c->f[2] = s.f2;
        c->fcr31 = s.fcr31;
    }
    PS2_FORCE_INLINE void fromThread(const R5900Context *c, Regs &s)
    {
        for (int k = 0; k < 18; ++k)
            s.vf[k] = c->vu0_vf[k];
        s.acc = c->vu0_acc;
        s.r2 = _mm_castsi128_ps(c->r[2]);
        s.r6 = _mm_castsi128_ps(c->r[6]);
        s.r7 = _mm_castsi128_ps(c->r[7]);
        s.r8 = _mm_castsi128_ps(c->r[8]);
        s.r9 = _mm_castsi128_ps(c->r[9]);
        s.r1 = GPR_U64(c, 1);
        s.r4 = GPR_U64(c, 4);
        s.r5 = GPR_U64(c, 5);
        s.f0 = c->f[0];
        s.f1 = c->f[1];
        s.f2 = c->f[2];
        s.fcr31 = c->fcr31;
    }
    // The helper at `site` with a0 / a1, as a guest call on the original's frame (the thread brought up to date first;
    // vf0 stays the entry's).
    void guest(const Block &m, const Edge &e, uint32_t site, uint32_t a0, uint32_t a1, Regs &s)
    {
        s.r4 = host_kit::sx(a0);
        s.r5 = host_kit::sx(a1);
        toThread(e.c, s);
        sotc_decomp::callGuest(m.base, e.c, e.rt, sotc_decomp::jalTarget(m.base, site), site + 8u, e.sp);
        const V vf0 = s.vf[0];
        fromThread(e.c, s);
        s.vf[0] = vf0;
    }
    template <class A>
    PS2_FORCE_INLINE void scaleMatrix(const Block &m, const Edge &e, uint32_t site, uint32_t to, uint32_t scale, Regs &s)
    {
        if constexpr (std::is_same_v<A, Vu>)
            return guest(m, e, site, to, scale, s);
        // iosGetScaleMatrixV(to, scale): the identity with the scale's diagonal; v0, a2..t1, f0 / f1 as it leaves them
        s.r4 = host_kit::sx(to);
        s.r5 = host_kit::sx(scale);
        math_leaves::ScaleOut o;
        math_leaves::scaleCore(m, to, scale, o);
        lo(s.r2, kIdentity);
        s.r6 = o.rows[0];
        s.r7 = o.rows[1];
        s.r8 = o.rows[2];
        s.r9 = o.rows[3];
        s.f0 = host_kit::fromBits(o.f0);
        s.f1 = host_kit::fromBits(o.f1);
    }
    template <class A>
    PS2_FORCE_INLINE void scaleInverse(const Block &m, const Edge &e, uint32_t out, uint32_t in, Regs &s)
    {
        if constexpr (std::is_same_v<A, Vu>)
            return guest(m, e, kSiteInverse, out, in, s);
        // iosGetScaleInverseVector(out, in) (0x1be980): out[i] = 1 / in[i], its registers (at, f0..f2, the divide flags)
        s.r4 = host_kit::sx(out);
        s.r5 = host_kit::sx(in);
        s.r1 = 0x3F800000u;
        const float one = 1.0f;
        float f1 = ps2FpuDivide(s.fcr31, one, m.flt(in));
        m.flt(out, f1);
        float f0 = ps2FpuDivide(s.fcr31, one, m.flt(in + 4u));
        m.flt(out + 4u, f0);
        f1 = ps2FpuDivide(s.fcr31, one, m.flt(in + 8u));
        m.flt(out + 8u, f1);
        f0 = m.flt(in + 12u);
        const float f2 = ps2FpuDivide(s.fcr31, one, f0);
        m.flt(out + 12u, f2);
        s.f0 = f0;
        s.f1 = f1;
        s.f2 = f2;
    }

    // ---- the function ---------------------------------------------------------------------------------------------------
    template <class A>
    void body(const Block &m, const Edge &e, uint32_t o, uint32_t n, float f12, uint32_t zeroVel, Regs &s)
    {
        const uint32_t sp = e.sp;
        const V vf0 = s.vf[0];
        uint8_t flags = m.byte(o + cls::kLayoutFlags);
        if (flags & 0x01u)
        {
            m.q(m.word(o + cls::kPoseQuats), m.q(m.word(o + cls::kRootQuatPtr)));
            flags = m.byte(o + cls::kLayoutFlags);
        }
        do
        {
            if (!(flags & 0x02u))
                break;
            rootMatrix<A>(m, m.word(o + cls::kPoseMats), m.word(o + cls::kRootQuatPtr), m.word(o + cls::kPositionPtr), s);
            flags = m.byte(o + cls::kLayoutFlags);
            if (!(flags & 0x02u))
                break;
            const uint32_t bones = m.word(o + cls::kPoseMats);
            if (flags & 0x10u)
            {
                const Mats out(m, m.word(o + cls::kLayout164), span(n)), in(m, bones, span(n));
                for (uint32_t i = 0; i != n; ++i)
                    out.setMat(i * 0x40u, inverseRigid<A>(in.mat(i * 0x40u), vf0));
            }
            flags = m.byte(o + cls::kLayoutFlags);
            if (!(flags & 0x04u))
                break;
            // iosScaleMatrixV(out, in, +0x90) per bone: rows x, y, z times the scale's x, y, z (inline while its site names it)
            const uint32_t scaled = m.word(o + cls::kScaledMats);
            const bool scaleInline = std::is_same_v<A, Neon> || sotc_decomp::jalTarget(m.base, kSiteScale) == kScaleMatrixV;
            const Mats scaledM(m, scaled, span(n)), bonesM(m, bones, span(n));
            for (uint32_t i = 0; i != n; ++i)
            {
                const uint32_t out = scaled + i * 0x40u, in = bones + i * 0x40u;
                lo(s.r6, o + cls::kScale);
                if (!scaleInline)
                {
                    guest(m, e, kSiteScale, out, in, s);
                    continue;
                }
                s.r4 = host_kit::sx(out);
                s.r5 = host_kit::sx(in);
                Mat4 b = bonesM.mat(i * 0x40u);
                const V k = m.q(o + cls::kScale);
                b.r[0] = A::template mul<0, 0>(b.r[0], host_kit::bc<0>(k));
                b.r[1] = A::template mul<0, 0>(b.r[1], host_kit::bc<1>(k));
                b.r[2] = A::template mul<0, 0>(b.r[2], host_kit::bc<2>(k));
                scaledM.setMat(i * 0x40u, b);
                for (int r = 0; r < 4; ++r)
                    s.vf[14 + r] = b.r[r];
                s.vf[8] = k;
            }
            flags = m.byte(o + cls::kLayoutFlags);
            if (flags & 0x40u)
            {
                const uint32_t out = m.word(o + cls::kLayout16C), local = m.word(o + 0x168u);
                scaleMatrix<A>(m, e, kSiteScaleM1, sp, o + 0xB0u, s);
                const Mats frame(m, sp, 0x120u), outM(m, out, span(n)), localM(m, local, span(n));
                const Mat4 sm = frame.mat(0u);
                for (uint32_t i = 0; i != n; ++i)
                {
                    const Mat4 t = mul<A>(sm, localM.mat(i * 0x40u));
                    frame.setMat(0x40u, t);
                    outM.setMat(i * 0x40u, mul<A>(scaledM.mat(i * 0x40u), t));
                }
                flags = m.byte(o + cls::kLayoutFlags);
            }
            if (!(flags & 0x80u))
                break;
            const uint32_t out = m.word(o + cls::kLayout170), local = m.word(o + 0x168u), inverses = m.word(o + cls::kLayout164);
            scaleInverse<A>(m, e, sp + 0x90u, o + 0xB0u, s);
            {
                const V v6 = m.q(o + 0xA0u);
                V v5 = m.q(sp + 0x90u);
                v5 = sel<7>(v5, A::template mul<0, 0>(v5, v6));
                m.q(sp + 0x80u, v5);
                s.vf[5] = v5;
                s.vf[6] = v6;
            }
            scaleMatrix<A>(m, e, kSiteScaleM2, sp + 0x40u, sp + 0x80u, s);
            const Mats frame(m, sp, 0x120u), outM(m, out, span(n)), localM(m, local, span(n)), invM(m, inverses, span(n));
            const Mat4 sm = frame.mat(0x40u);
            for (uint32_t i = 0; i != n; ++i)
            {
                const Mat4 t = mul<A>(sm, invM.mat(i * 0x40u));
                const Mat4 inv = inverseRigid<A>(localM.mat(i * 0x40u), vf0);
                frame.setMat(0xA0u, t);
                frame.setMat(0xE0u, inv);
                outM.setMat(i * 0x40u, mul<A>(inv, t));
            }
        } while (false);

        // the root's velocity (+0x30)
        s.f0 = 0.0f;
        const bool eq = A::eq(f12, 0.0f);
        s.fcr31 = eq ? (s.fcr31 | kCondBit) : (s.fcr31 & ~kCondBit);
        if (eq)
        {
            // (the general body reads the lui / addiu here, after its guest calls; the release path at the entry)
            if constexpr (std::is_same_v<A, Vu>)
                zeroVel = sotc_decomp::relocated(m.base, kSiteZeroHi, kSiteZeroLo);
            lo(s.r2, zeroVel);
            m.q(o + cls::kVelocity, m.q(zeroVel));
            return;
        }
        const V v7 = A::template sub<0, 0>(m.q(m.word(o + cls::kPositionPtr)), m.q(m.word(o + cls::kPastPositionPtr)));
        m.q(o + cls::kVelocity, v7);
        lo(s.r2, host_kit::bits(f12));
        const V v6 = s.r2; // f12's bits over r2's upper half (qmtc2)
        const V v5 = sel<7>(v7, A::template mul<0, 0>(v7, host_kit::bc<0>(v6)));
        m.q(o + cls::kVelocity, v5);
        s.vf[5] = v5;
        s.vf[6] = v6;
        s.vf[7] = v7;
    }

    // the release path's preconditions (else the general body)
    PS2_FORCE_INLINE bool releasePath(const uint8_t *block, PS2Runtime *rt, uint32_t o, int32_t n, uint32_t sp0)
    {
        using sotc_decomp::jalTarget;
        return d1::on() && n >= 0 && jalTarget(block, kSiteScaleM1) == kGetScaleMatrixV &&
               jalTarget(block, kSiteInverse) == kScaleInverse && jalTarget(block, kSiteScaleM2) == kGetScaleMatrixV &&
               jalTarget(block, kSiteScale) == kScaleMatrixV && o < PS2_RAM_SIZE - 0x1C0u && sp0 <= PS2_RAM_SIZE && sp0 >= kFrame &&
               sotc_decomp::guestFunction(rt, kGetScaleMatrixV) == &math_leaves::scaleMatrix && !sotc_decomp::onWorkerLane(rt);
    }

    void update(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Block m{block};
        const uint32_t o = GPR_U32(c, 4), sp0 = GPR_U32(c, 29), ra0 = GPR_U32(c, 31);
        const int32_t n = m.shalf(o + cls::kBoneCount);
        const Edge e{c, rt, sp0 - kFrame};
        Regs s;
        fromThread(c, s);
        const uint32_t zeroVel = sotc_decomp::relocated(block, kSiteZeroHi, kSiteZeroLo);
        if (releasePath(block, rt, o, n, sp0))
            body<Neon>(m, e, o, static_cast<uint32_t>(n), c->f[12], zeroVel, s);
        else
            body<Vu>(m, e, o, static_cast<uint32_t>(n), c->f[12], zeroVel, s);
        toThread(c, s);
        SET_GPR_U32(c, 29, sp0);
        SET_GPR_U32(c, 31, ra0);
        sotc_decomp::returnTo(c);
    }
}

SOTC_DECOMP_FUNCTION(0x010EED58u, UpdateLayoutClassSimpleGeometry, layout_simple::update);
