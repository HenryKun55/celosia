// Round NB33 (docs/decomp_nb33.md): three functions of the character control step as host C++ on the game's records. They
// replace decomp_hot46c.cpp (round 46 / 47: the generator's statements on the thread's context, and round D3's partial
// bodies of two of them; deleted).
//
//   rootBlend (manager_sub_010C4220): a character's root motion and pose blend. a0 / a1 two vectors the root's movement is
//     added to (0: none), a2 the output quaternions (one a bone), a3 the motion frame record (+8 / +0xc its frames), t0 the
//     skeleton (+4 the bone count), t1 a scale vector, t2 the character's rotation quaternion, t3 the current motion's class
//     (its +0x50 the motion), the stack words +0 the previous motion's class, +8 a vector, +0x10 a second output vector,
//     +0x18 the previous pose's quaternions, +0x20 "use 010C3CC0"; f12 a frame, f13 / f14 two blend weights.
//   step (manager_sub_010CABA0): a character's control step: mail and letters, the class's callback, the pad (the stick, the
//     d-pad, the buttons of the button map) into the control status, the turn, the control definitions, the relation resets.
//   checkControlDef (CheckControlDef): a control definition's conditions, each through manager_sub_010C7B28 until one is
//     false (v0 0) or the list's end (v0 1).
//
// Host data: the records are C++ structs reached through host pointers into the game's memory block (it still sits at the
// PS2's addresses: a few words are read by address, the chains the game builds). The vector and float math is host code with
// the PS2's operations in the PS2's order (ps2VuAdd / Sub / Mul with their clamps, the FPU's add / sub / divide / sqrt /
// compares, VU0 rsqrt), so the bits are the PS2's.
//
// What stays guest-shaped, and why (the callees are guest functions: recompiled or other hand code, and two are callbacks
// read from the class):
//   - the frames (0x1b0 / 0x4c0 / 0x30 bytes below sp, and rootBlend's two bone arrays below its frame): the callees get
//     pointers into them, and a later function can read a stale slot as an uninitialised local (rounds 47 / 48), so every
//     slot is written as the MIPS writes it;
//   - every general register, hi / lo, f0 / f12-f14 / f20-f22 as the old body set them (the callbacks may read any of them;
//     the slot wrappers return f0 / v1), and VU0's vf7-vf10 where the old body left them (nb_abi: the callers' code reads
//     vf7.w / vf8.w / vf9.w / vf10.yzw after these functions; GetDifferencialQuaternionWithNoRegularize reads vf7.w).
//     Not written (read by nothing: nb_abi's IN sets of every callee and the callers' reads; tools/nb32kit/cfc1scan.py: no
//     code reads the FPU / VU0 flags): the FPU temporaries f1-f11 / f15-f19, the condition bit, the other VU0 registers, ACC,
//     Q, the VU0 status.
// Proof: tools/nb33_charactl_check.py (the old bodies against these, docs/decomp_nb33.md section 3).
#include "sotc_decomp.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace chara_ctrl
{
    using V = __m128;

    // ---- the vector and float operations (the PS2's bits) -------------------------------------------------------------
    inline V vadd(V a, V b) { return ps2VuAdd(a, b); }
    inline V vsub(V a, V b) { return ps2VuSub(a, b); }
    inline V vmul(V a, V b) { return ps2VuMul(a, b); }
    // lanes of M (bit 0 x .. bit 3 w) from b, the others from a
    template <int M>
    inline V sel(V a, V b)
    {
        return _mm_blendv_ps(a, b, _mm_castsi128_ps(_mm_set_epi32((M & 8) ? -1 : 0, (M & 4) ? -1 : 0, (M & 2) ? -1 : 0, (M & 1) ? -1 : 0)));
    }
    template <int L>
    inline V bc(V v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(L, L, L, L)); }
    inline V yzx(V v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 0, 2, 1)); }
    inline V zxy(V v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 1, 0, 2)); }
    inline V yzwx(V v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 3, 2, 1)); }
    inline float lx(V v) { return _mm_cvtss_f32(v); }
    inline V unitW() { return _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f); } // VU0's vf0
    inline V splat(float f) { return _mm_set1_ps(f); }
    inline V zero4() { return _mm_setzero_ps(); }

    inline float fromBits(uint32_t v)
    {
        float f;
        std::memcpy(&f, &v, 4);
        return f;
    }
    inline uint32_t bits(float f)
    {
        uint32_t v;
        std::memcpy(&v, &f, 4);
        return v;
    }
    inline uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
    inline uint64_t low64(V v)
    {
        uint64_t u;
        std::memcpy(&u, &v, 8);
        return u;
    }
    inline float fadd(float a, float b) { return ps2FpuAdd(a, b); }
    inline float fsub(float a, float b) { return ps2FpuSub(a, b); }
    inline float fmul(float a, float b) { return PS2X_FPU_OUT(a * b); }
    inline float fdiv(float a, float b)
    {
        uint32_t flags = 0u; // (the FPU's flags: no code reads them)
        return ps2FpuDivide(flags, a, b);
    }
    inline float fsqrt(float a)
    {
        uint32_t flags = 0u;
        return ps2FpuSqrt(flags, a);
    }
    inline bool lt(float a, float b) { return ps2FpuCompareKey(a) < ps2FpuCompareKey(b); }
    inline float vuRsqrt(float n, float v)
    {
        uint16_t flags = 0u; // (VU0's flags: no code reads them)
        return ps2VuRsqrt(flags, n, v);
    }

    struct alignas(4) Vec4
    {
        float f[4];
    };

    // ---- the game's memory block and the thread at guest calls -------------------------------------------------------
    struct Block
    {
        uint8_t *base;
        template <class T>
        T *p(uint32_t a) const { return reinterpret_cast<T *>(base + (a & 0x1FFFFFFu)); }
        uint32_t word(uint32_t a) const
        {
            uint32_t v;
            std::memcpy(&v, base + (a & 0x1FFFFFFu), 4);
            return v;
        }
        void word(uint32_t a, uint32_t v) const { std::memcpy(base + (a & 0x1FFFFFFu), &v, 4); }
        uint64_t dword(uint32_t a) const
        {
            uint64_t v;
            std::memcpy(&v, base + (a & 0x1FFFFFFu), 8);
            return v;
        }
        int16_t half(uint32_t a) const
        {
            int16_t v;
            std::memcpy(&v, base + (a & 0x1FFFFFFu), 2);
            return v;
        }
        int8_t sbyte(uint32_t a) const { return static_cast<int8_t>(base[a & 0x1FFFFFFu]); }
        void byte(uint32_t a, uint8_t v) const { base[a & 0x1FFFFFFu] = v; }
        float flt(uint32_t a) const { return fromBits(word(a)); }
        // a qword as lq / sq address it (aligned down)
        V q(uint32_t a) const { return _mm_load_ps(reinterpret_cast<const float *>(base + (a & 0x1FFFFF0u))); }
        void q(uint32_t a, V v) const { _mm_store_ps(reinterpret_cast<float *>(base + (a & 0x1FFFFF0u)), v); }
        // 8-byte steps, the MIPS's ld / sd copy (no record copied here overlaps its source)
        void copy(uint32_t dst, uint32_t src, uint32_t n) const { std::memmove(base + (dst & 0x1FFFFFFu), base + (src & 0x1FFFFFFu), n); }
    };

    // What a guest callee (and the caller after the return) sees of the thread, set as the MIPS sets it.
    struct Thread
    {
        uint8_t *block;
        R5900Context *c;
        PS2Runtime *rt;
        uint64_t get(int r) const { return GPR_U64(c, r); }
        uint32_t get32(int r) const { return GPR_U32(c, r); }
        void set(int r, uint32_t v) const { SET_GPR_S32(c, r, v); } // a 32-bit result (sign-extended; the upper half kept)
        void set64(int r, uint64_t v) const { SET_GPR_U64(c, r, v); }
        V vec(int r) const { return _mm_castsi128_ps(GPR_VEC(c, r)); } // the GPR's 128 bits (qmtc2)
        void setQ(int r, V v) const { c->r[r] = _mm_castps_si128(v); } // lq / qmfc2: all 128 bits
        float f(int r) const { return c->f[r]; }
        void setF(int r, float v) const { c->f[r] = v; }
        V &vf(int n) const { return c->vu0_vf[n]; }
        void hiLo(uint64_t hi, uint64_t lo) const
        {
            c->hi = hi;
            c->lo = lo;
        }
        uint64_t call(uint32_t target, uint32_t ret, uint32_t sp) const
        {
            sotc_decomp::callGuest(block, c, rt, target, ret, sp);
            return GPR_U64(c, 2);
        }
        uint32_t jal(uint32_t site) const { return sotc_decomp::jalTarget(block, site); }
        uint32_t linked(uint32_t hi, uint32_t lo) const { return sotc_decomp::relocated(block, hi, lo); }
        void leave(uint64_t ra, uint64_t sp) const
        {
            SET_GPR_U64(c, 31, ra);
            SET_GPR_U64(c, 29, sp);
            c->pc = static_cast<uint32_t>(ra);
        }
    };

    // ---- the vector blocks (each the VU0 code of the old helpers: the same operations, the results returned) ------------
    // The quaternion product a b (vf13 of e.g. 0x10c4330).
    inline V quatMul(V a, V b)
    {
        V r = vmul(a, b);
        r = sel<1>(r, vadd(r, bc<1>(r)));
        r = sel<1>(r, vadd(r, bc<2>(r)));
        r = sel<8>(r, vsub(r, bc<0>(r)));
        const V bw = vmul(b, bc<3>(a)), aw = vmul(a, bc<3>(b));
        const V acc = vmul(yzx(b), zxy(a));
        const V cross = vsub(acc, vmul(yzx(a), zxy(b)));
        r = sel<7>(r, vadd(bw, aw));
        return sel<7>(r, vadd(r, cross));
    }
    // The rotation rows of quaternion q (vf14-16, w 0) and the code's vf10.xyz on the way (e.g. 0x10c4368).
    struct Rows
    {
        V r0, r1, r2, v10;
    };
    inline Rows quatRows(V q)
    {
        const V k = unitW();
        const V one = vadd(k, bc<3>(k)); // xyz 1
        const V zero = yzwx(k);         // w 0
        V v11 = q;
        V acc = vmul(yzx(v11), zxy(one));
        v11 = sel<7>(v11, vadd(acc, vmul(k, k)));
        const V v10 = vadd(acc, vmul(v11, one));
        const V v13 = vmul(v11, v10);
        acc = vmul(yzx(v11), zxy(v10));
        V v15 = sel<7>(zero, vadd(acc, vmul(v10, bc<3>(v11))));
        V v16 = sel<7>(zero, vsub(acc, vmul(v10, bc<3>(v11))));
        acc = vmul(yzx(v13), zxy(one));
        V v17 = vadd(acc, vmul(v13, one));
        acc = vmul(yzx(v15), zxy(one));
        v15 = sel<7>(v15, vadd(acc, vmul(k, k)));
        V v14 = sel<7>(zero, vsub(one, v17));
        v17 = sel<6>(v17, v14);
        v14 = sel<2>(v14, v16);
        v16 = sel<2>(v16, v15);
        v15 = sel<2>(v15, v17);
        v14 = sel<4>(v14, v15);
        v15 = sel<4>(v15, v16);
        v16 = sel<4>(v16, v17);
        return {v14, v15, v16, v10};
    }
    // x m0 + y m1 + z m2 + w m3 (the ACC chain of e.g. 0x10c44e4).
    inline V matApply(V v, V m0, V m1, V m2, V m3)
    {
        V acc = vmul(m0, bc<0>(v));
        acc = vadd(acc, vmul(m1, bc<1>(v)));
        acc = vadd(acc, vmul(m2, bc<2>(v)));
        return vadd(acc, vmul(m3, bc<3>(v)));
    }
    // The dot product of a and b (xyzw) in x; the other lanes the products.
    inline V dot4(V a, V b)
    {
        V p = vmul(a, b);
        p = sel<1>(p, vadd(p, bc<1>(p)));
        p = sel<1>(p, vadd(p, bc<2>(p)));
        return sel<1>(p, vadd(p, bc<3>(p)));
    }

    // The VU0 registers the old body leaves for its callers (vf7-vf10), written through as it writes them.
    struct Vu
    {
        const Thread &t;
        // quatRows' vf10.xyz (its w as it is) and the rows stored as a matrix at dst (the fourth row vf0)
        void quatMatrix(const Block &g, uint32_t q, uint32_t dst) const
        {
            const Rows r = quatRows(g.q(q));
            t.vf(10) = sel<7>(t.vf(10), r.v10);
            g.q(dst + 0x00u, r.r0);
            g.q(dst + 0x10u, r.r1);
            g.q(dst + 0x20u, r.r2);
            g.q(dst + 0x30u, unitW());
        }
        // *dst = M x *v (vf8 = *v, vf10 the product)
        void matApply(const Block &g, uint32_t m, uint32_t v, uint32_t dst) const
        {
            const V p = g.q(v);
            const V r = chara_ctrl::matApply(p, g.q(m), g.q(m + 0x10u), g.q(m + 0x20u), g.q(m + 0x30u));
            t.vf(8) = p;
            t.vf(10) = r;
            g.q(dst, r);
        }
    };

    // ==== manager_sub_010C4220: the root motion and pose blend ==========================================================
    struct RootFrame // the PS2 code's frame (0x1b0 bytes) and the caller's stack arguments above it
    {
        Vec4 v[15]; // +0x00 .. +0xef: the vectors (slots below)
        uint32_t outQuats, rec, skeleton, scale, rotation, cls, prevMotion; // +0xf0 .. +0x108 (a2, a3, t0, t1, t2, t3)
        uint32_t dotBlend, dotRest;                                         // +0x10c / +0x110 the blends' dot products
        uint32_t w114[11];
        uint64_t s[5];               // +0x140 s0-s4
        uint64_t s5, s6, s7, fp, ra; // +0x168
        uint32_t f20, w194, f21, w19C, f22, w1A4, w1A8, w1AC; // +0x190
        // the caller's stack words
        uint32_t prevClass, w1B4, vec, w1BC, out2, w1C4, prevPose, w1CC, useCallback; // +0x1b0 .. +0x1d0
    };
    static_assert(offsetof(RootFrame, outQuats) == 0xF0 && offsetof(RootFrame, dotBlend) == 0x10C && offsetof(RootFrame, s) == 0x140 &&
                      offsetof(RootFrame, ra) == 0x188 && offsetof(RootFrame, f22) == 0x1A0 && offsetof(RootFrame, prevClass) == 0x1B0 &&
                      offsetof(RootFrame, useCallback) == 0x1D0,
                  "RootFrame");
    // the vector slots (byte offsets)
    constexpr uint32_t kDelta = 0x00u, kSecond = 0x10u, kRoot = 0x20u, kInfo = 0x30u, kTurnMat = 0x40u, kSum = 0x60u, kTurnRot = 0x80u,
                       kInfoQuat = 0x90u, kInfoMat = 0xA0u, kInfoRot = 0xE0u;

    // Same module: constant jals.
    constexpr uint32_t kRootIntFrame = 0x010B4098u, kRotAngle = 0x010B7650u, kRootInfo = 0x010B67A8u, kPoseFromMotion = 0x010C3FD8u,
                       kFloatFrame = 0x010B4FD8u, kToRootSkeleton = 0x010B7690u, kPoseCallback = 0x010C3CC0u;
    // SetQuaternionByAxisRotateVWithNoRegularize (boot ELF): its jal sites and its axis's relocated pairs; the rest quaternion's.
    struct TurnSite
    {
        uint32_t jal, hi, lo;
    };
    constexpr TurnSite kTurnPrev = {0x010C4314u, 0x010C4304u, 0x010C4310u}, kTurnCur = {0x010C4418u, 0x010C4408u, 0x010C4414u},
                       kTurnInfo = {0x010C4570u, 0x010C4560u, 0x010C4568u}, kTurnPose = {0x010C48F4u, 0x010C48E4u, 0x010C48ECu};
    constexpr uint32_t kRestHi = 0x010C4B40u, kRestLo = 0x010C4B48u;
    constexpr uint32_t kOneBits = 0x3F800000u, kMinusOneBits = 0xBF800000u;

    void rootBlend(uint8_t *block, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Thread t{block, ctx, runtime};
        const Block g{block};
        const Vu vu{t};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t fp = static_cast<uint32_t>(entrySp) - 0x1B0u;
        RootFrame *const fr = g.p<RootFrame>(fp);
        const uint64_t s5 = t.get(4), s6 = t.get(5); // the vectors added to (0: none)
        const uint64_t s7 = t.get(11) != 0u ? sx(t.get32(11) + 0x50u) : 0u; // the current motion
        float f20 = t.f(20), f21 = t.f(21), f22 = t.f(22);

        // the prologue's saves
        fr->s5 = t.get(21);
        fr->s6 = t.get(22);
        fr->s7 = t.get(23);
        fr->fp = t.get(30);
        fr->f22 = bits(f22);
        f22 = t.f(12);
        fr->f21 = bits(f21);
        f21 = t.f(14);
        fr->f20 = bits(f20);
        f20 = t.f(13);
        t.setF(22, f22);
        t.setF(21, f21);
        t.setF(20, f20);
        for (int i = 0; i < 5; ++i)
            fr->s[i] = t.get(16 + i);
        fr->ra = ra;
        fr->cls = t.get32(11);
        const uint32_t prevClass = fr->prevClass;
        fr->outQuats = t.get32(6);
        fr->rec = t.get32(7);
        fr->skeleton = t.get32(8);
        fr->scale = t.get32(9);
        fr->rotation = t.get32(10);
        fr->prevMotion = prevClass != 0u ? prevClass + 0x50u : 0u;
        const uint32_t s4 = fr->vec;
        const uint32_t s3 = fp + kSecond;
        auto at = [fp](uint32_t off) { return fp + off; };

        // The motion resource's turn: *q = vf0, the axis rotation by -angle (GetMotionResourceRotAngle's v0) into rot,
        // *q = *q x *rot.
        auto turn = [&](const TurnSite &site, uint32_t q, uint32_t rot, uint32_t sp)
        {
            g.q(q, unitW());
            const uint32_t neg = 0u - (t.get32(2) << 16);
            t.set(5, static_cast<uint32_t>(static_cast<int32_t>(neg) >> 16));
            t.set(6, t.linked(site.hi, site.lo));
            t.set(4, rot);
            t.call(t.jal(site.jal), site.jal + 8u, sp);
            g.q(q, quatMul(g.q(q), g.q(rot)));
        };
        auto setAtOne = [&]
        {
            t.set(1, kOneBits);
            t.setF(0, 1.0f);
        };

        uint64_t v0;
        if (s5 != 0u || s6 != 0u || fr->useCallback != 0u)
        {
            if (s7 != 0u)
            {
                const uint32_t prevMotion = fr->prevMotion;
                uint32_t s0;
                bool turned = false;
                t.set(4, at(kRoot));
                t.set64(6, 0u);
                if (prevMotion != 0u)
                {
                    t.set(5, prevMotion);
                    t.call(kRootIntFrame, 0x010C42DCu, fp);
                    s0 = g.word(fr->prevClass + 0x34u);
                    t.set(4, s0);
                    t.call(kRotAngle, 0x010C42F4u, fp);
                    if (s0 != 0u)
                    {
                        turn(kTurnPrev, at(kInfo), at(kTurnRot), fp);
                        turned = true;
                    }
                }
                else
                {
                    t.set64(5, s7);
                    t.call(kRootIntFrame, 0x010C43E0u, fp);
                    s0 = g.word(fr->cls + 0x34u);
                    t.set(4, s0);
                    t.call(kRotAngle, 0x010C43F8u, fp);
                    if (s0 != 0u)
                    {
                        turn(kTurnCur, at(kInfo), at(kTurnRot), fp);
                        turned = true;
                    }
                }
                if (turned)
                {
                    // the root position through the turn's matrix
                    vu.quatMatrix(g, at(kInfo), at(kTurnMat));
                    vu.matApply(g, at(kTurnMat), at(kRoot), at(kRoot));
                }
                // GetMotionRootInfo(fp + 0x30, fp + 0x10, s7) at the record's frames.
                const uint32_t rec = fr->rec;
                t.setF(14, f22);
                t.setF(12, g.flt(rec + 8u));
                t.set(5, s3);
                t.setF(13, g.flt(rec + 0xCu));
                t.set(4, at(kInfo));
                t.set64(6, s7);
                t.call(kRootInfo, 0x010C453Cu, fp);
                s0 = g.word(fr->cls + 0x34u);
                t.set(4, s0);
                t.call(kRotAngle, 0x010C4550u, fp);
                if (s0 != 0u)
                {
                    turn(kTurnInfo, at(kInfoQuat), at(kInfoRot), fp);
                    vu.quatMatrix(g, at(kInfoQuat), at(kInfoMat));
                    vu.matApply(g, at(kInfoMat), at(kInfo), at(kInfo));
                    vu.matApply(g, at(kInfoMat), s3, s3);
                }
                // *fp = (fp + 0x30) - (fp + 0x20)
                const V d = vsub(g.q(at(kInfo)), g.q(at(kRoot)));
                t.vf(7) = d;
                g.q(at(kDelta), d);
            }
            else
            {
                g.q(at(kDelta), zero4());
                g.q(s3, zero4());
            }
            // With f21 < 1: *fp = *s4 = *fp x f21 + *s4 x (1 - f21); else *s4 = *fp.
            setAtOne();
            const bool blendRoot = lt(f21, 1.0f);
            t.setQ(2, g.q(at(kDelta)));
            if (blendRoot)
            {
                t.set(8, bits(f21));
                const V w = t.vec(8);
                t.vf(7) = w;
                const V a = g.q(at(kDelta)), b = g.q(s4);
                const V v8 = sel<8>(t.vf(8), vsub(unitW(), bc<0>(w)));
                t.vf(8) = v8;
                const V acc = vmul(a, bc<0>(w));
                g.q(s4, sel<7>(a, vadd(acc, vmul(b, bc<3>(v8)))));
                t.setQ(2, g.q(s4));
                g.q(at(kDelta), t.vec(2));
            }
            else
                g.q(s4, t.vec(2));
            // The stack's +0x10 output = *s3; with f20 < 1, *fp and *s3 scaled by f20 and the scale vector (t1).
            setAtOne();
            t.setQ(2, g.q(s3));
            const bool scaleRoot = lt(f20, 1.0f);
            const uint32_t out2 = fr->out2;
            g.q(out2, t.vec(2));
            if (scaleRoot)
            {
                t.set(2, bits(f20));
                const V k = splat(f20);
                g.q(at(kDelta), sel<7>(g.q(s4), vmul(g.q(s4), k)));
                const uint32_t scale = fr->scale;
                g.q(at(kDelta), sel<7>(g.q(at(kDelta)), vmul(g.q(at(kDelta)), g.q(scale))));
                g.q(s3, sel<7>(g.q(out2), vmul(g.q(out2), k)));
                g.q(s3, sel<7>(g.q(s3), vmul(g.q(s3), g.q(scale))));
            }
            // Through the rotation's matrix (t2) into a0 / a1.
            vu.quatMatrix(g, fr->rotation, at(kRoot));
            if (s5 != 0u)
            {
                vu.matApply(g, at(kRoot), at(kDelta), at(kSum));
                const uint32_t a = static_cast<uint32_t>(s5);
                g.q(a, sel<7>(g.q(a), vadd(g.q(a), g.q(at(kSum)))));
            }
            if (s6 != 0u)
            {
                vu.matApply(g, at(kRoot), s3, at(kSum));
                const uint32_t a = static_cast<uint32_t>(s6);
                g.q(a, sel<7>(g.q(a), vadd(g.q(a), g.q(at(kSum)))));
            }
        }
        v0 = sx(fr->outQuats);

        auto finish = [&](uint64_t result)
        {
            t.set64(2, result);
            t.setF(22, fromBits(fr->f22));
            t.setF(21, fromBits(fr->f21));
            t.setF(20, fromBits(fr->f20));
            t.leave(ra, entrySp);
        };
        if (v0 == 0u)
            return finish(v0);

        // The pose. s2: count x 16 bytes below the frame (the code's sp moves down; the calls get the moved sp).
        uint32_t sp = fp;
        const int32_t s1 = static_cast<int32_t>(g.word(fr->skeleton + 4u));
        const uint32_t bytes = static_cast<uint32_t>(s1) << 4;
        v0 = sx(bytes);
        sp -= bytes;
        const uint32_t s2 = sp;
        if (s7 != 0u)
        {
            const uint32_t back = sp;
            sp -= bytes;
            t.set(6, fr->prevClass);
            t.set(5, fr->prevMotion);
            t.set(8, fr->cls);
            t.set(4, sp);
            t.set(9, fr->skeleton);
            t.set64(7, s7);
            t.set(10, static_cast<uint32_t>(s1));
            t.call(kPoseFromMotion, 0x010C48ACu, sp);
            t.set(4, s2);
            t.set64(5, s7);
            t.set(6, fr->skeleton);
            t.setF(12, g.flt(fr->rec + 8u));
            t.call(kFloatFrame, 0x010C48C4u, sp);
            const uint32_t s0 = g.word(fr->cls + 0x34u);
            t.set(4, s0);
            t.call(kRotAngle, 0x010C48D4u, sp);
            if (s0 != 0u)
            {
                turn(kTurnPose, s3, at(kRoot), sp);
                t.set(6, fr->skeleton);
                t.set(5, s3);
                t.set(4, s2);
                t.call(kToRootSkeleton, 0x010C4948u, sp);
            }
            if (fr->useCallback != 0u)
            {
                t.set(4, fr->skeleton);
                t.set(5, sp);
                t.set(8, fr->outQuats);
                t.set(6, s2);
                t.set(7, fp);
                v0 = t.call(kPoseCallback, 0x010C4968u, sp);
            }
            else
            {
                // Each bone times the second array's conjugate (xyz x -1).
                v0 = sx(fr->skeleton);
                const int32_t n = static_cast<int32_t>(g.word(static_cast<uint32_t>(v0) + 4u));
                const V minus = splat(fromBits(kMinusOneBits));
                for (int32_t i = 0; i < n; ++i)
                {
                    const uint32_t off = static_cast<uint32_t>(i) << 4;
                    const V b = g.q(off + sp);
                    g.q(at(kInfo), sel<7>(b, vmul(b, minus)));
                    g.q(off + s2, quatMul(g.q(at(kInfo)), g.q(off + s2)));
                    v0 = 0u; // the slt that ends the loop
                }
            }
            sp = back;
        }
        else if (s1 > 0)
        {
            for (int32_t i = 0; i < s1; ++i)
                g.q(sp + (static_cast<uint32_t>(i) << 4), unitW());
            v0 = sx(sp + (static_cast<uint32_t>(s1) << 4));
        }

        // One bone of the blends: *dst = normalize(*from x w + *other x (1 - w)), *other (a copy at fp + 0x10) flipped
        // first when the dot is negative; the dot product into the frame. vf7 = t0's 128 bits (the weight in its low word),
        // vf8.w = 1 - w, vf9 the blend: the registers' values after a loop.
        struct Blend
        {
            V v7, v8, v9;
            uint32_t dot;
        };
        auto blendBone = [&](Blend &b, uint32_t from, uint32_t other, uint32_t dst, uint32_t &dotSlot)
        {
            const V a = g.q(from);
            const uint32_t dot = bits(lx(dot4(a, g.q(other))));
            dotSlot = dot;
            b.dot = dot;
            if (static_cast<int32_t>(dot) < 0)
                g.q(other, vmul(g.q(other), splat(fromBits(kMinusOneBits))));
            const V acc = vmul(a, bc<0>(b.v7));
            const V r = vadd(acc, vmul(g.q(other), bc<3>(b.v8)));
            b.v9 = r;
            g.q(dst, vmul(r, splat(vuRsqrt(1.0f, lx(dot4(r, r))))));
        };
        auto startBlend = [&](float w)
        {
            t.set(9, kMinusOneBits);
            t.set(8, bits(w));
            Blend b;
            b.v7 = t.vec(8);
            b.v8 = sel<8>(t.vf(8), vsub(unitW(), bc<0>(b.v7)));
            b.v9 = t.vf(9);
            b.dot = 0u;
            return b;
        };
        auto endBlend = [&](const Blend &b)
        {
            t.vf(7) = b.v7;
            t.vf(8) = b.v8;
            t.vf(9) = b.v9;
            t.setF(0, fromBits(b.dot));
        };

        // With f21 < 1, each bone blended with the previous pose (both get the result); else the bones copied to it.
        setAtOne();
        if (lt(f21, 1.0f))
        {
            if (s1 > 0)
            {
                Blend b = startBlend(f21);
                V before = zero4(), last = zero4();
                for (int32_t i = 0; i < s1; ++i)
                {
                    const uint32_t off = static_cast<uint32_t>(i) << 4;
                    const uint32_t bone = off + s2, prev = off + fr->prevPose;
                    before = g.q(prev);
                    g.q(at(kSecond), before);
                    blendBone(b, bone, at(kSecond), prev, fr->dotBlend);
                    last = g.q(prev);
                    g.q(bone, last);
                }
                endBlend(b);
                t.setQ(3, before);
                t.setQ(2, last);
                v0 = low64(last);
                setAtOne();
            }
        }
        else
        {
            int32_t i = 0;
            V last = t.vec(3);
            for (; i < s1; ++i)
            {
                const uint32_t off = static_cast<uint32_t>(i) << 4;
                last = g.q(off + s2);
                g.q(off + fr->prevPose, last);
            }
            t.setQ(3, last);
            v0 = sx(static_cast<uint32_t>(i) << 4);
            setAtOne();
        }
        // With f20 < 1, each bone = the previous pose's blended with the rest quaternion.
        if (lt(f20, 1.0f) && s1 > 0)
        {
            Blend b = startBlend(f20);
            const uint32_t rest = t.linked(kRestHi, kRestLo);
            V last = zero4();
            for (int32_t i = 0; i < s1; ++i)
            {
                const uint32_t off = static_cast<uint32_t>(i) << 4;
                last = g.q(rest);
                const uint32_t prev = off + fr->prevPose, bone = off + s2;
                g.q(at(kSecond), last);
                blendBone(b, prev, at(kSecond), bone, fr->dotRest);
            }
            endBlend(b);
            t.setQ(3, last);
            v0 = 0u;
        }
        // The output quaternions times the bones.
        for (int32_t i = 0; i < s1; ++i)
        {
            const uint32_t off = static_cast<uint32_t>(i) << 4;
            const uint32_t out = off + fr->outQuats;
            g.q(out, quatMul(g.q(out), g.q(off + s2)));
            v0 = 0u;
        }
        finish(v0);
    }

    // ==== manager_sub_010CABA0: a character's control step ================================================================
    struct Status // the control status (the class + 0x760)
    {
        float len2;      // +0x00 the stick's length squared
        float z;         // +0x04 the stick's -z
        float x;         // +0x08 the stick's x
        uint32_t padWord; // +0x0c the pad's word at +0xf8c
        Vec4 dir;        // +0x10 the stick turned into the camera's frame
        // the button map's buttons 2 / 5 (map +0x08 / +0x14), the fixed 0x200 / 0x400 buttons and map +0x18: 1 when the pad's
        // word +8 (down) / +0xc (on) / +0 (up) has the bit, with the held frames x 1/60
        uint32_t aDown, aUp;  // +0x20 / +0x24
        float aUpTime;        // +0x28
        uint32_t aOn;         // +0x2c
        float aOnTime;        // +0x30
        uint32_t bDown, bUp;  // +0x34 / +0x38
        float bUpTime;        // +0x3c
        uint32_t bOn;         // +0x40
        float bOnTime;        // +0x44
        uint32_t cDown, cUp;  // +0x48 / +0x4c (0x200)
        float cUpTime;        // +0x50
        uint32_t cOn;         // +0x54
        float cOnTime;        // +0x58
        uint32_t dDown, dUp;  // +0x5c / +0x60 (0x400)
        float dUpTime;        // +0x64
        uint32_t dOn;         // +0x68
        float dOnTime;        // +0x6c
        uint32_t eUp;         // +0x70 (map +0x18)
        float eUpTime;        // +0x74
        uint64_t flags;       // +0x78
    };
    static_assert(offsetof(Status, dir) == 0x10 && offsetof(Status, aOnTime) == 0x30 && offsetof(Status, cDown) == 0x48 &&
                      offsetof(Status, eUp) == 0x70 && offsetof(Status, flags) == 0x78 && sizeof(Status) == 0x80,
                  "Status");
    constexpr uint64_t kKeepX = 0x40000u; // flags bit 18: +8 kept from before the reset

    struct CtrlFrame // the PS2 code's frame (0x4c0 bytes)
    {
        Vec4 stick;   // +0x00 iosPadGetXZInputL's x / z (+0 / +8)
        Vec4 turned;  // +0x10
        Vec4 v20;     // +0x20
        Vec4 v30;     // +0x30 (x, -z) then the facing's quaternion
        Vec4 forward; // +0x40
        Vec4 diff;    // +0x50 GetDifferencialQuaternionWithNoRegularize's result
        uint8_t copy1[0x1F0]; // +0x60 the first object's status copy
        uint8_t copy2[0x1F0]; // +0x250 the second's
        uint32_t lead;         // +0x440 the class's +0x960 object
        uint32_t partnerClass; // +0x444
        uint32_t pad;          // +0x448 the pad argument (a1, or 1 with a3)
        uint32_t layout;       // +0x44c
        Vec4 t3;               // +0x450 t3 kept across calls
        uint64_t s[8];         // +0x460 s0-s7
        uint64_t fp, ra;       // +0x4a0
        uint32_t f20, w4B4, w4B8, w4BC;
    };
    static_assert(offsetof(CtrlFrame, copy1) == 0x60 && offsetof(CtrlFrame, copy2) == 0x250 && offsetof(CtrlFrame, lead) == 0x440 &&
                      offsetof(CtrlFrame, t3) == 0x450 && offsetof(CtrlFrame, s) == 0x460 && offsetof(CtrlFrame, f20) == 0x4B0 &&
                      sizeof(CtrlFrame) == 0x4C0,
                  "CtrlFrame");

    // Same module: constant jals and addresses.
    constexpr uint32_t kCharacterClass = 0x010C0A70u, kResetMailFlags = 0x010CC788u, kRecvMail = 0x010CC7A0u, kCheckLetter = 0x01166BA0u,
                       kLayoutClass = 0x010F1A20u, kCtrlTurn = 0x010C71D8u, kMainAnimation = 0x010D37C8u, kCtrlDefs = 0x010C9B10u,
                       kSubAnimation = 0x010D38B0u, kWalk = 0x010CA230u, kResetRelations = 0x010C1120u;
    constexpr uint32_t kLetter = 0x01166C98u;          // CheckLetter's table
    constexpr uint32_t kStatusDefault = 0x0118C690u;   // the 0x80 bytes the status starts from
    constexpr uint32_t kStatusIsDefault = 0x0118C9ECu; // memcmp's result
    constexpr uint32_t kSlipWord = 0x0118C9F0u;        // nonzero: kind-2 characters get +0x850 = 1
    constexpr uint32_t kPads = 0x0118D680u, kPadStride = 0xF98u; // +0 up, +8 down, +0xc on (words of bits); frames at +0xe88 / +0xf08
    constexpr uint32_t kHiFrame = 0x01190000u;         // t3 (the lui the code keeps across calls)
    // The relocated sites (boot ELF): iosPadGetXZInputL, the forward vector, GetDifferencialQuaternionWithNoRegularize and its
    // fourth argument, memcmp.
    constexpr uint32_t kSitePadXZ = 0x010CAD64u, kForwardHi = 0x010CB04Cu, kForwardLo = 0x010CB054u, kSiteDiffQuat = 0x010CB0D4u,
                       kDiffHi = 0x010CB0C8u, kDiffLo = 0x010CB0D0u, kSiteMemcmp = 0x010CB874u;
    enum : int { S0 = 16, S1, S2, S3, S4, S5, S6, S7, FP = 30 };

    void step(uint8_t *block, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Thread t{block, ctx, runtime};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x4C0u;
        CtrlFrame *const fr = g.p<CtrlFrame>(sp);
        const uint64_t s4 = t.get(4), owner = t.get(5), s3in = t.get(7);
        const uint32_t s5 = t.get32(6); // the button map
        for (int i = 1; i < 8; ++i)
            fr->s[i] = t.get(S0 + i);
        fr->fp = t.get(FP);
        fr->f20 = bits(t.f(20));
        fr->s[0] = t.get(S0);
        fr->ra = ra;
        const float f20 = t.f(12);
        t.setF(20, f20);
        auto call = [&](uint32_t target, uint32_t ret) { return t.call(target, ret, sp); };
        // Round 47: the callee-saved registers hold the code's values at every call (a callee saves them into its frame, and
        // a later one can read such a slot as an uninitialised local), and are put back from the frame at the end.
        t.set64(S2, owner);
        t.set64(S3, s3in);
        t.set64(S4, s4);
        t.set64(S5, t.get(6));

        const uint64_t clsWord = call(kCharacterClass, 0x010CABE8u);
        const uint32_t cls = static_cast<uint32_t>(clsWord); // fp
        const uint64_t s6 = sx(g.word(cls + 0x950u));         // the partner object
        const uint32_t status = cls + 0x760u;                 // s1
        Status *const S = g.p<Status>(status);
        t.set64(FP, clsWord);
        t.set64(S6, s6);
        t.set(S1, status);
        fr->pad = s3in == 0u ? static_cast<uint32_t>(owner) : 1u;
        fr->lead = g.word(cls + 0x960u);
        t.set64(2, s3in == 0u ? owner : 1u);
        t.set(3, g.word(cls + 0x960u));
        t.set64(4, s6);
        fr->partnerClass = static_cast<uint32_t>(call(kCharacterClass, 0x010CAC10u));

        // An object's mail and letters (its class's +0x52a bit 7 cleared).
        auto mail = [&](uint64_t obj, uint32_t r0)
        {
            t.set64(4, obj);
            const uint64_t s0 = call(kCharacterClass, r0);
            t.setF(12, f20);
            t.set64(S0, s0);
            t.set64(4, s0);
            call(kResetMailFlags, r0 + 0x10u);
            t.set64(4, obj);
            call(kRecvMail, r0 + 0x18u);
            t.set(5, kLetter);
            t.set64(4, obj);
            call(kCheckLetter, r0 + 0x28u);
            const uint32_t b = static_cast<uint32_t>(s0) + 0x52Au;
            const uint64_t bit7 = static_cast<uint64_t>(static_cast<int64_t>(g.sbyte(b))) & 0x80u;
            t.set64(2, bit7);
            if (bit7 != 0u)
                g.byte(b, 0u);
        };
        if (sx(fr->lead) == s4)
            mail(s6, 0x010CAC24u);
        if (s6 != s4)
            mail(s4, 0x010CAC6Cu);
        const uint32_t callback = g.word(cls + 0x9C8u);
        if (callback != 0u)
        {
            t.set(2, callback); // jalr v0
            t.set(5, fr->pad);
            t.set64(4, s4);
            call(callback, 0x010CACB8u);
        }

        if (fr->pad != 0u)
        {
            t.set(5, fr->pad);
            t.set64(4, owner);
            const uint32_t s2 = s3in != 0u ? 1u : 0u; // the pad
            t.set64(S2, s2);                          // (the jal's delay slot)
            const uint64_t layoutWord = call(kLayoutClass, 0x010CACCCu);
            t.set64(S3, s2);
            fr->layout = static_cast<uint32_t>(layoutWord);
            // The status's first 0x80 bytes from the default; with flags bit 18, +8 kept and the bit set again.
            const float keptX = S->x;
            const bool keep = (S->flags & kKeepX) != 0u;
            g.copy(status, kStatusDefault, 0x80u);
            if (keep)
            {
                const uint64_t flags = S->flags;
                S->x = keptX;
                S->flags = flags | kKeepX;
            }
            const uint32_t pad = kPads + s2 * kPadStride; // s0
            t.set(S0, pad);
            t.set(11, kHiFrame);
            const V t3 = t.vec(11);
            t.set(4, sp);
            g.q(sp + 0x450u, t3);
            t.set(5, pad);
            call(t.jal(kSitePadXZ), 0x010CAD6Cu);
            t.setQ(11, g.q(sp + 0x450u));

            if (s2 != 0u)
            {
                // The d-pad's direction when the stick is idle (x from the d-pad: -1 / +1 / 0; z the stick's).
                const uint32_t buttons = g.word(pad);
                float dx = fromBits(kMinusOneBits);
                const float z = g.flt(sp + 8u);
                if ((buttons & 0x4000u) == 0u)
                    dx = (buttons & 0x1000u) == 0u ? 0.0f : 1.0f;
                const float len2 = fadd(fmul(dx, dx), fmul(z, z));
                g.word(sp, bits(dx));
                if (lt(len2, fromBits(0x3E23D708u)))
                {
                    // inside the dead zone (length^2 < 0.16): zero
                    g.word(sp, 0u);
                    g.word(sp + 8u, 0u);
                }
                else
                {
                    const float len = fsqrt(len2);
                    const float inv = fdiv(1.0f, len);
                    const float nz = fmul(z, inv), nx = fmul(dx, inv);
                    if (lt(1.0f, len))
                    {
                        // longer than 1: normalised
                        g.word(sp, bits(nx));
                        g.word(sp + 8u, bits(nz));
                    }
                    else
                    {
                        // each axis ramped from 0.4 of the other's size
                        const float ax = lt(nx, 0.0f) ? -nx : nx; // the code's f5
                        const float az = lt(nz, 0.0f) ? -nz : nz; // f7
                        const float k = fromBits(0x3ECCCCCCu);
                        const float bx = fmul(az, k); // f8: z's band
                        const float by = fmul(ax, k); // f3: x's band
                        const bool xNeg = lt(dx, 0.0f);
                        const bool xIn = xNeg ? lt(-dx, by) : lt(dx, by);
                        const float x0 = g.flt(sp);
                        float outX;
                        if (xIn)
                            outX = 0.0f;
                        else
                        {
                            const float r = fdiv(ax, fsub(ax, by));
                            float sgn, d;
                            if (lt(x0, 0.0f))
                            {
                                sgn = fromBits(kMinusOneBits);
                                d = fsub(-x0, by);
                            }
                            else
                            {
                                sgn = 1.0f;
                                d = fsub(x0, by);
                            }
                            outX = fmul(sgn, fmul(d, r));
                        }
                        g.word(sp, bits(outX));
                        const bool zIn = lt(z, 0.0f) ? lt(-z, bx) : lt(z, bx);
                        float outZ;
                        if (zIn)
                            outZ = 0.0f;
                        else
                        {
                            const float r = fdiv(az, fsub(az, bx));
                            float sgn, d;
                            if (lt(z, 0.0f))
                            {
                                sgn = fromBits(kMinusOneBits);
                                d = fsub(-z, bx);
                            }
                            else
                            {
                                sgn = 1.0f;
                                d = fsub(z, bx);
                            }
                            outZ = fmul(sgn, fmul(d, r));
                        }
                        g.word(sp + 8u, bits(outZ));
                    }
                }
            }
            // +4 = -z; +8 = x unless flags bit 18 (then the bit cleared).
            {
                const float z = g.flt(sp + 8u);
                const uint64_t flags = S->flags;
                S->z = -z;
                if ((flags & kKeepX) != 0u)
                    S->flags = flags & ~kKeepX;
                else
                    S->x = g.flt(sp);
            }
            // +0 = x^2 + z^2 (the stick's length squared: vf7 = sp's qword, x / z squared, x + z in x).
            V v7 = g.q(sp);
            v7 = sel<5>(v7, vmul(v7, v7));
            v7 = sel<1>(v7, vadd(v7, bc<2>(v7)));
            t.vf(7) = v7;
            const uint32_t s3 = s2 * kPadStride;
            const uint32_t P = kPads + s3;
            t.set(S3, s3);         // mult s3, s2, v1 (0x10cafb8)
            t.set(S7, kPads + 8u); // (0x10cafd8)
            S->len2 = lx(v7);
            const bool moving = lt(fromBits(0x3C23D708u), lx(v7));
            S->padWord = g.word(P + 8u + 0xF84u);
            if (moving)
            {
                // The stick (x, -z) turned into the layout's frame, its rotation from the partner's facing (+0x13c) into +0x10.
                const uint32_t layout = fr->layout;
                fr->v30.f[0] = S->x;
                fr->v30.f[2] = 0.0f;
                fr->v30.f[1] = S->z;
                fr->v30.f[3] = 0.0f;
                std::memcpy(&fr->v20, &fr->v30, 16);
                Vu vu{t};
                vu.matApply(g, g.word(layout + 0x158u), sp + 0x20u, sp + 0x10u);
                vu.matApply(g, g.word(layout + 0x158u), t.linked(kForwardHi, kForwardLo), sp + 0x40u);
                const uint32_t partner = fr->partnerClass;
                const V v4 = g.q(g.word(partner + 0x13Cu));
                V v5 = vmul(v4, v4);
                V v6 = yzwx(v4);
                const V k = unitW();
                const V p7 = vmul(v6, v4);
                v6 = sel<4>(v6, vadd(k, bc<1>(p7)));
                v6 = sel<4>(v6, vsub(v6, bc<3>(p7)));
                v6 = sel<2>(v6, vsub(k, bc<0>(v5)));
                v6 = sel<2>(v6, vsub(v6, bc<2>(v5)));
                v6 = sel<1>(v6, vadd(p7, bc<2>(p7)));
                v6 = sel<8>(v6, vsub(k, k));
                v5 = sel<8>(v5, vadd(k, k));
                v6 = sel<7>(v6, vmul(v6, bc<3>(v5)));
                v6 = sel<2>(v6, vadd(v6, bc<3>(k)));
                t.vf(7) = p7;
                g.q(sp + 0x30u, v6);
                t.set(7, t.linked(kDiffHi, kDiffLo));
                t.set(4, sp + 0x50u);
                t.set(5, sp + 0x30u);
                t.set(6, sp + 0x40u);
                t.set(S0, sp + 0x10u);
                g.q(sp + 0x450u, t.vec(11));
                call(t.jal(kSiteDiffQuat), 0x010CB0DCu);
                // sp + 0x10 through the difference's rotation (the fourth row vf0).
                const V p = g.q(sp + 0x10u);
                t.vf(8) = p;
                const Rows r = quatRows(g.q(sp + 0x50u));
                const V out = matApply(p, r.r0, r.r1, r.r2, k);
                t.vf(10) = out;
                g.q(sp + 0x10u, out);
                t.setQ(2, g.q(sp + 0x10u));
                g.q(status + 0x10u, t.vec(2));
                t.setQ(11, g.q(sp + 0x450u));
            }

            // The button map (s5: +0 .. +0x1c bit numbers) against the pad's words +8 (down), +0xc (on), +0 (up); the held
            // frames at +0xe88 / +0xf08 (x 1/60).
            const uint32_t *map = g.p<uint32_t>(s5);
            const uint32_t i00 = map[0], i04 = map[1], i08 = map[2], i0C = map[3], i10 = map[4], i14 = map[5], i18 = map[6], i1C = map[7];
            const uint32_t down = g.word(P + 8u), on = g.word(P + 0xCu), up = g.word(P);
            t.set(S0, i1C); // lw s0, 0x1c(s5) (0x10cb178)
            auto bit = [](uint32_t n) { return 1u << (n & 0x1Fu); };
            auto timer = [&](uint32_t n) { return ((s2 * 998u + n) << 2) + kPads; }; // + 4 x n in the pad's record
            // an unsigned frame count to seconds (the code's cvt.s.w of the halved value doubled when bit 31 is set)
            auto held = [&](uint32_t at)
            {
                const uint32_t frames = g.word(at);
                float s;
                if (static_cast<int32_t>(frames) >= 0)
                    s = static_cast<float>(static_cast<int32_t>(frames));
                else
                {
                    s = static_cast<float>(static_cast<int32_t>((frames & 1u) | (frames >> 1)));
                    s = fadd(s, s);
                }
                return fmul(s, fromBits(0x3C888888u));
            };
            auto flag = [&](uint64_t v) { S->flags = S->flags | v; };
            if (down & bit(i08))
                S->aDown = 1u;
            if (on & bit(i08))
            {
                S->aOn = 1u;
                S->aOnTime = held(timer(i08) + 0xF08u);
            }
            if (up & bit(i08))
            {
                S->aUp = 1u;
                S->aUpTime = held(timer(i08) + 0xE88u);
            }
            if (down & bit(i14))
                S->bDown = 1u;
            if (on & bit(i14))
            {
                S->bOn = 1u;
                S->bOnTime = held(timer(i14) + 0xF08u);
            }
            if (up & bit(i14))
            {
                S->bUp = 1u;
                S->bUpTime = held(timer(i14) + 0xE88u);
            }
            if (down & bit(i18))
                flag(0x1u);
            if (up & bit(i18))
            {
                S->eUp = 1u;
                S->eUpTime = held(timer(i18) + 0xE88u);
            }
            if (down & bit(i10))
                flag(0x8u);
            if (up & bit(i10))
                flag(0x10u);
            if (down & bit(i0C))
                flag(0x2u);
            if (up & bit(i0C))
                flag(0x4u);
            if (down & bit(i00))
                flag(0x1000u);
            if (down & bit(i04))
                flag(0x4000u);
            if (down & bit(i1C))
                flag(0x20u);
            if (up & bit(i1C))
                flag(0x40u);
            if (on & bit(i1C))
                flag(0x80u);
            if (down & 0x8u)
                flag(0x100u);
            if (down & 0x200u)
                S->cDown = 1u;
            // the fixed buttons' timers are read from the first pad's record (as the code does)
            if (on & 0x200u)
            {
                S->cOn = 1u;
                S->cOnTime = held(kPads + 0xF2Cu);
            }
            if (up & 0x200u)
            {
                S->cUp = 1u;
                S->cUpTime = held(kPads + 0xEACu);
            }
            if (down & 0x400u)
                S->dDown = 1u;
            if (on & 0x400u)
            {
                S->dOn = 1u;
                S->dOnTime = held(kPads + 0xF30u);
            }
            if (up & 0x400u)
            {
                S->dUp = 1u;
                S->dUpTime = held(kPads + 0xEB0u);
            }
            if (down & 0x100u)
                flag(0x200u);
            if (down & 0x1000u)
                flag(0x400u);
            if (down & 0x4000u)
                flag(0x10000u);
            if (up & 0x1000u)
                flag(0x800u);
            if (up & 0x8000u)
                flag(0x2000u);
            if (up & 0x2000u)
                flag(0x8000u);
            if (up & 0x4000u)
                flag(0x20000u);

            // hi / lo as the code's last pad-offset mult (0x10cb780) leaves them
            t.hiLo(0u, sx(s3));
            t.set(6, 0x80u);
            t.set(5, kStatusDefault);
            t.set(4, status);
            g.word(kStatusIsDefault, static_cast<uint32_t>(call(t.jal(kSiteMemcmp), 0x010CB87Cu)));
            if (g.sbyte(cls + 0x9C4u) != 0)
                g.copy(status + 0x80u, status, 0x80u);
        }

        t.set64(2, 2u);
        t.set(3, g.word(kSlipWord));
        if (t.get(3) != 0u)
        {
            t.set(3, static_cast<uint32_t>(static_cast<int32_t>(g.half(cls + 0x370u))));
            if (t.get(3) == 2u)
            {
                t.set64(2, 1u);
                g.word(cls + 0x850u, 1u);
            }
        }
        t.set(6, status + 0x80u); // a2: the wanted direction (the status's copy)
        t.set(5, fr->partnerClass);
        t.set(4, status + 0x100u);
        t.setF(12, f20);
        call(kCtrlTurn, 0x010CB910u);
        t.set(2, fr->lead); // the lw the next test reads (v0 at return when nothing is called after)

        // An object's control definitions: 010C9B10 on the status for a class whose +0x1070 is 1; else the walk (on a copy of
        // the status at `copy` given to the class's +0x9cc callback first, if any) then 010C9B10.
        auto control = [&](uint64_t obj, uint32_t r0, uint32_t rCallback, uint32_t rWalk, uint32_t copy, bool first)
        {
            if (!first)
                t.set(9, fr->lead); // t1 (0x10cba30)
            t.set64(4, obj);
            const uint64_t s2 = call(kCharacterClass, r0);
            const uint32_t c = static_cast<uint32_t>(s2);
            t.set64(S2, s2);
            t.set64(3, 1u);
            t.set(2, g.word(c + 0x1070u));
            if (!first)
                t.set(9, fr->pad);
            auto anims = [&](uint64_t a2, uint64_t a3, uint32_t rMain)
            {
                t.set64(4, obj);
                t.setF(12, f20);
                call(kMainAnimation, rMain);
                t.set64(4, obj);
                t.set64(5, s2);
                t.set64(6, a2);
                t.set64(7, a3);
                call(kCtrlDefs, rMain + 0x14u);
                t.set64(4, obj);
                t.setF(12, f20);
                call(kSubAnimation, rMain + 0x20u);
            };
            if (static_cast<int32_t>(g.word(c + 0x1070u)) == 1)
                return anims(sx(status), sx(static_cast<uint32_t>(static_cast<int32_t>(g.sbyte(c + 0x537u)))), r0 + 0x20u);
            if (first)
                t.set(3, fr->pad);
            const uint64_t s3 = fr->pad != 0u ? sx(g.word(c + 0x414u)) : 1u;
            const uint32_t cb = g.word(c + 0x9CCu);
            t.set(2, copy);
            const uint64_t s0 = sx(cb != 0u ? copy : status);
            t.set64(S3, s3);
            t.set64(S0, s0);
            if (cb != 0u)
            {
                g.copy(copy, status, 0x1F0u);
                // the copy loop's registers as it leaves them
                t.set64(7, g.dword(status + 0x1C8u));
                t.set64(8, g.dword(status + 0x1D0u));
                t.set64(9, g.dword(status + 0x1D8u));
                if (first)
                {
                    t.set(2, status + 0x1E0u);
                    t.set(3, copy + 0x1E0u);
                }
                else
                {
                    t.set(2, copy + 0x1E0u);
                    t.set64(3, g.dword(status + 0x1E0u));
                }
                t.set(6, cb); // jalr a2
                t.set64(4, obj);
                t.set(5, copy);
                call(cb, rCallback);
            }
            t.set64(5, s2);
            t.set64(6, s0);
            t.set64(7, s3);
            t.set64(4, obj);
            call(kWalk, rWalk);
            anims(s0, s3, rWalk + 0xCu);
        };
        if (sx(fr->lead) == s4)
            control(s6, 0x010CB924u, 0x010CB9ECu, 0x010CBA00u, sp + 0x60u, true);
        auto resetRelations = [&](uint64_t obj, uint32_t r0)
        {
            t.set(9, fr->lead); // t1 (0x10cbb44 / 0x10cbb60)
            t.set64(4, obj);
            const uint64_t s0 = call(kCharacterClass, r0);
            t.set64(S0, s0);
            t.set64(4, s0);
            call(kResetRelations, r0 + 0xCu);
            std::memset(g.p<uint8_t>(static_cast<uint32_t>(s0) + 0x928u), 0, 8);
        };
        if (s6 != s4)
        {
            control(s4, 0x010CBA3Cu, 0x010CBB00u, 0x010CBB14u, sp + 0x250u, false);
            resetRelations(s6, 0x010CBB50u);
        }
        if (sx(fr->lead) == s4)
            resetRelations(s4, 0x010CBB74u);

        t.setF(20, fromBits(fr->f20));
        for (int i = 0; i < 8; ++i)
            t.set64(S0 + i, fr->s[i]);
        t.set64(FP, fr->fp);
        t.leave(ra, entrySp);
    }

    // ==== CheckControlDef: a control definition's conditions ==============================================================
    constexpr uint32_t kCond = 0x010C7B28u;
    // the empty list's handle (a relocated lui / lw pair)
    constexpr uint32_t kEmptyHi = 0x010CBD98u, kEmptyLo = 0x010CBD9Cu;

    void checkControlDef(uint8_t *block, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Thread t{block, ctx, runtime};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x30u;
        uint64_t *const save = g.p<uint64_t>(sp); // +0 s0 .. +0x20 s4, +0x28 ra
        const uint64_t obj = t.get(4), cls = t.get(5), status = t.get(6);
        const uint32_t rec = t.get32(7);
        save[2] = t.get(S2);
        save[3] = t.get(S3);
        save[4] = t.get(S4);
        save[0] = t.get(S0);
        save[1] = t.get(S1);
        save[5] = ra;

        // The packed word: the handle 18 bits back, the index above.
        const uint32_t word = g.word(rec);
        const uint32_t back = word & 0x3FFFFu;
        const uint32_t handle = back != 0u ? g.word(rec - back) : 0u;
        uint32_t list = 0u;
        if (handle != 0u && handle != g.word(t.linked(kEmptyHi, kEmptyLo)))
        {
            const uint32_t index = (word >> 18) & 0xFFFu;
            const uint32_t table = g.word(handle + 8u), base = g.word(handle + 0x10u);
            const int64_t product = static_cast<int64_t>(static_cast<int32_t>(index)) * static_cast<int64_t>(static_cast<int32_t>(g.word(table + 0xCu)));
            t.hiLo(sx(static_cast<uint32_t>(product >> 32)), sx(static_cast<uint32_t>(product)));
            list = base + static_cast<uint32_t>(product);
        }

        t.set64(3, 1u);
        uint32_t s0 = list;
        bool all = g.word(s0) == 1u;
        while (!all)
        {
            const uint32_t condition = s0;
            s0 += 0x30u;
            t.set64(4, obj);
            t.set64(5, cls);
            t.set64(6, status);
            t.set(7, condition);
            if (t.call(kCond, 0x010CBDFCu, sp) == 0u)
                break; // v0 0 as the condition left it
            all = g.word(s0) == 1u;
        }
        if (all)
            t.set64(2, 1u);
        t.leave(ra, entrySp);
    }
} // namespace chara_ctrl

SOTC_DECOMP_FUNCTION(0x010C4220u, manager_sub_010C4220, chara_ctrl::rootBlend);
SOTC_DECOMP_FUNCTION(0x010CABA0u, manager_sub_010CABA0, chara_ctrl::step);
SOTC_DECOMP_FUNCTION(0x010CBD48u, CheckControlDef, chara_ctrl::checkControlDef);
