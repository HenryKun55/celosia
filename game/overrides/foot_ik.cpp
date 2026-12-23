// Round NB32 (docs/decomp_nb32.md): one foot's IK step (gamecore_sub_01372068, 0x1372068-0x1373520) as host C++ on the game's
// records. It replaces decomp_hot46a.cpp (round 46 / 48: the generator's statements on the thread's context, deleted).
//
// What it does: nico_IK_footPosCalc* (nb_native_35.cpp) call it once per leg of a character with
//   a0 the leg's IK work (IkWork), a1 non-zero: the foot target is the leg record's position (+0x50) as it is,
//   a2 the IK parameters (Params), t0 the foot's target position, t1 non-zero: the foot may attach to a geometry.
// In order: the node's local and tool-space poses and their product (the foot's rotation); with a direct motion resource the
// node position turned into the character's space and taken off the target; the target in the leg matrix's space; the probe
// (Params flag 0x80000 and a probe record: a height probe, character_ikcolsearch and the step interpolation, or the Hermite
// step between the probe's two positions); character_ikcolsearch for the foot from the target; on a hit the surface plane,
// the leg matrix's rigid inverse, the foot blended toward the hit by dt / blend time, the lower of the two candidates; the first
// frame on a geometry (attach: its global state, the quaternion from the axis and the plane, the geometry's quaternion divided
// out, the moving object's own step); the hold timer and the tilt wearing off; the foot position eased toward the goal (or,
// on an attached geometry, the geometry's position, the tilt from the plane's fitting vector, the reach ratio); the foot target
// out (0x011e5dc0: the leg's position turned by the node's quaternion or moved along it by the node's length), the step's sine
// lift along the up vector; the node pose into the leg record (+0x90), its rotation (+0xa0) eased toward the goal rotation.
// Results: v0 the address of a relocated quaternion (copied to 0x011e5dd0), f0 the tilt (also at 0x011e5de0).
//
// Host data: the records are C++ structs reached through host pointers into the game's memory block (it still sits at the
// PS2's addresses: a few words are read by address, the chains the game builds: the relocated resource handles, the motion's
// per-leg table, the character class's arrays). The vector math is host vector code: the same VU0 macro operations in the same
// order (ps2VuAdd / Sub / Mul: the operand and result clamps; the FPU's add / sub with its operand alignment, its divide) so the
// bits are the PS2's; 16-byte loads and stores address the aligned qword, as lq / sq do.
//
// What stays guest-shaped, and why (the callees are guest functions: recompiled or other hand code):
//   - the frame (0x2a0 bytes below sp): the callees get pointers into it and read / write it, and a later function can read a
//     stale slot of it as an uninitialised local (round 47 / 48), so every slot is written as the MIPS writes it;
//   - the registers a guest callee can observe, set at each call as the MIPS leaves them and nothing more: its arguments,
//     s0-s7 / fp / f20 / f21 (a callee saves them into its frame), and what the callees' code reads before writing it (the whole
//     program's liveness, tools/nb_abi.py IN sets): the upper halves of v0 / v1 / a2 / t0, VU0's vf7 / vf9 / vf18 / vf28.
//     Everything else the old body left in the context (the other VU0 registers, ACC, Q, the VU0 and FPU flags, hi / lo, the
//     scratch registers' other values) is read by nothing after this function returns (nb_abi: OUT = v0, f0, sp) and by no callee:
//     not written.
// Proof: tools/nb32_footik_check.py (the old body against this one, docs/decomp_nb32.md section 3).
#include "sotc_decomp.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace foot_ik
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
    inline float lw(V v) { return _mm_cvtss_f32(bc<3>(v)); }
    inline V unitW() { return _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f); } // VU0's vf0
    inline V splat(float f) { return _mm_set1_ps(f); }
    inline uint64_t upper(V v)
    {
        uint64_t u[2];
        std::memcpy(u, &v, 16);
        return u[1];
    }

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
    inline float fadd(float a, float b) { return ps2FpuAdd(a, b); }
    inline float fsub(float a, float b) { return ps2FpuSub(a, b); }
    inline float fmul(float a, float b) { return PS2X_FPU_OUT(a * b); }
    inline float fdiv(float a, float b)
    {
        uint32_t flags = 0u; // (the FPU's flags: no code reads them, docs/decomp_nb32.md section 2)
        return ps2FpuDivide(flags, a, b);
    }
    inline bool lt(float a, float b) { return ps2FpuCompareKey(a) < ps2FpuCompareKey(b); }
    inline bool le(float a, float b) { return ps2FpuCompareKey(a) <= ps2FpuCompareKey(b); }
    inline bool eq(float a, float b) { return ps2FpuCompareKey(a) == ps2FpuCompareKey(b); }

    // ---- the game's records ----------------------------------------------------------------------------------------------
    struct alignas(4) Vec4
    {
        float f[4];
    };
    // A qword as lq / sq address it (aligned down; the memory block is 16-byte aligned, so host and guest agree).
    inline V ld(const Vec4 &v) { return _mm_load_ps(reinterpret_cast<const float *>(reinterpret_cast<uintptr_t>(&v) & ~uintptr_t(15))); }
    inline void st(Vec4 &d, V v) { _mm_store_ps(reinterpret_cast<float *>(reinterpret_cast<uintptr_t>(&d) & ~uintptr_t(15)), v); }

    struct IkWork // a0: the leg's IK work (the caller's frame)
    {
        uint32_t character; // +0x00 the character object
        uint32_t w04, w08;
        uint32_t poses;  // +0x0c the motion's node pose table (16 bytes a node)
        uint32_t motion; // +0x10
        uint32_t leg;    // +0x14 the leg index (bit 16 a flag)
        uint32_t w18, w1C;
        Vec4 up;        // +0x20 the leg's up vector
        Vec4 collision; // +0x30 character_ikcolsearch's argument block (+0x30 .. +0x6f)
        Vec4 w40[3];
        Vec4 matrix[4]; // +0x70 the leg's 4x4 matrix
    };
    static_assert(offsetof(IkWork, up) == 0x20 && offsetof(IkWork, collision) == 0x30 && offsetof(IkWork, matrix) == 0x70, "IkWork");

    struct Params // a2: the IK parameters
    {
        uint32_t flags; // +0x00 (its low half, signed: the attribute index with 0x10000)
        float stepArg;  // +0x04
        uint32_t mode;  // +0x08 non-zero: no height offset; character_ikcolsearch's a1
        float colA;     // +0x0c
        float colB;     // +0x10
        float easeTime; // +0x14
        float blendTime;  // +0x18
        float holdTime;   // +0x1c
        float reach;      // +0x20
        float w24;
        float maxTilt;    // +0x28 degrees
        float w2C;
        float stepTime;   // +0x30
        float stepHeight; // +0x34
        float stepFreq;   // +0x38
        uint32_t resource; // +0x3c a relocated motion resource handle
        uint32_t moving;   // +0x40 the moving geometry's handle
    };
    static_assert(offsetof(Params, resource) == 0x3C && offsetof(Params, moving) == 0x40, "Params");
    constexpr uint32_t kFlagNodeRotation = 0x20000u, kFlagProbe = 0x80000u, kFlagKind = 0x10000u, kFlagAttachAny = 0x40000u;

    struct Leg // the character class's leg records (0xd0 bytes)
    {
        Vec4 w00[4];
        Vec4 matPos;   // +0x40 the foot in the leg matrix's space
        Vec4 pos;      // +0x50 the foot position
        Vec4 w60;
        Vec4 geomQuat; // +0x70 the attached geometry's quaternion (divided out)
        Vec4 plane;    // +0x80 the surface plane
        Vec4 pose;     // +0x90 the node's pose quaternion
        Vec4 rot;      // +0xa0 the eased rotation
        float blend;   // +0xb0
        float hold;    // +0xb4
        float ratio;   // +0xb8 the reach ratio
        float stepT;   // +0xbc the step timer
        float tilt;    // +0xc0
        int8_t attached; // +0xc4
        int8_t grounded; // +0xc5
    };
    static_assert(offsetof(Leg, pos) == 0x50 && offsetof(Leg, blend) == 0xB0 && offsetof(Leg, attached) == 0xC4, "Leg");

    struct Probe // the per-leg probe records (0x50 bytes)
    {
        Vec4 pos;    // +0x00
        Vec4 tanA;   // +0x10
        Vec4 tanB;   // +0x20
        Vec4 probed; // +0x30
        float height; // +0x40
    };
    static_assert(offsetof(Probe, probed) == 0x30 && offsetof(Probe, height) == 0x40, "Probe");

    struct Chara // the character class (GetCharacterClass)
    {
        uint8_t p000[0x40];
        Vec4 position; // +0x40 (the anchor)
        uint8_t p050[0x40];
        float scale; // +0x90
        uint8_t p094[0x1B8 - 0x94];
        int8_t hasMovingGeom; // +0x1b8
        uint8_t p1B9[0x1CC - 0x1B9];
        float movingBlend; // +0x1cc
        uint8_t p1D0[0x2FC - 0x1D0];
        uint32_t legFlags; // +0x2fc 3 state bytes a leg
        uint8_t p300[0x31C - 0x300];
        uint32_t legs; // +0x31c Leg[]
        uint8_t p320[0x32C - 0x320];
        uint32_t probes;    // +0x32c Probe[]
        uint32_t legStates; // +0x330 a state byte a leg
        uint8_t p334[0x438 - 0x334];
        uint32_t holdGeometry; // +0x438
        uint8_t p43C[0x470 - 0x43C];
        Vec4 rootQuat; // +0x470
        uint8_t p480[0x570 - 0x480];
        float xzScale; // +0x570
        uint8_t p574[0x724 - 0x574];
        float attachBlend; // +0x724
        uint8_t p728[0xE20 - 0x728];
        uint8_t attribute[0x18]; // +0xe20 the default attribute filter
        uint32_t attributes;     // +0xe38 the per-kind filters (4 bytes each)
        uint8_t pE3C[0x113C - 0xE3C];
        float footLift; // +0x113c
    };
    static_assert(offsetof(Chara, scale) == 0x90 && offsetof(Chara, legs) == 0x31C && offsetof(Chara, rootQuat) == 0x470 &&
                      offsetof(Chara, attributes) == 0xE38 && offsetof(Chara, footLift) == 0x113C, "Chara");

    struct Frame // the PS2 code's frame (0x2a0 bytes): the callees' buffers and its saves, slot for slot
    {
        uint32_t attr; // +0x00 character_ikcolsearch / the step's fifth argument (on the stack)
        uint32_t w04[3];
        Vec4 nodePos;   // +0x10 the resource's node position; the step lift
        Vec4 footRot;   // +0x20 the node's tool-space quaternion x the local one
        Vec4 target;    // +0x30
        Vec4 localQuat; // +0x40
        Vec4 localPos;  // +0x50
        Vec4 toolQuat;  // +0x60 (also the attached goal rotation)
        Vec4 toolPos;   // +0x70 (also the current rotation)
        Vec4 inLeg;     // +0x80 the target in the leg matrix's space
        Vec4 goal;      // +0x90 the foot's goal
        Vec4 hit[4];    // +0xa0 character_ikcolsearch's result (+0xe0 the hit position); +0xa0 the second height; +0xb0 .. +0xbc the step's weights
        Vec4 hitPos;    // +0xe0
        Vec4 upScaled;  // +0xf0
        Vec4 hitCopy;   // +0x100
        Vec4 hitLeg;    // +0x110
        Vec4 footLeg;   // +0x120
        Vec4 inverse[4]; // +0x130
        Vec4 targetLeg; // +0x170
        Vec4 hitLeg2;   // +0x180
        Vec4 axisZ;     // +0x190
        Vec4 q1A0, q1B0, v1C0, v1D0, v1E0, v1F0;
        uint32_t ik, footIsPos, mayAttach, character; // +0x200
        uint32_t legPos, legFlags, legStep, resource;  // +0x210
        uint32_t legOffset, legBlend, legAttached, legState; // +0x220
        float dot;          // +0x230
        uint32_t up, anchor; // +0x234 / +0x238
        uint32_t w23C;
        uint64_t s[8];  // +0x240 s0-s7
        uint64_t fp, ra; // +0x280
        uint32_t f20, w294, f21, w29C; // +0x290
    };
    static_assert(offsetof(Frame, hit) == 0xA0 && offsetof(Frame, inverse) == 0x130 && offsetof(Frame, ik) == 0x200 &&
                      offsetof(Frame, dot) == 0x230 && offsetof(Frame, s) == 0x240 && offsetof(Frame, f20) == 0x290 && sizeof(Frame) == 0x2A0,
                  "Frame");

    struct Out // the function's outputs at 0x011e5dc0
    {
        Vec4 target, quat;
        float tilt;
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
        int8_t sbyte(uint32_t a) const { return static_cast<int8_t>(base[a & 0x1FFFFFFu]); }
        void byte(uint32_t a, uint8_t v) const { base[a & 0x1FFFFFFu] = v; }
        float flt(uint32_t a) const { return fromBits(word(a)); }
        V q(uint32_t a) const { return _mm_load_ps(reinterpret_cast<const float *>(base + (a & 0x1FFFFF0u))); }
        void q(uint32_t a, V v) const { _mm_store_ps(reinterpret_cast<float *>(base + (a & 0x1FFFFF0u)), v); }
    };

    // What a guest callee sees of the thread (the header's list), set as the MIPS sets it.
    struct Thread
    {
        uint8_t *block;
        R5900Context *c;
        PS2Runtime *rt;
        uint64_t get(int r) const { return GPR_U64(c, r); }
        void set(int r, uint32_t v) const { SET_GPR_S32(c, r, v); } // a 32-bit result (sign-extended)
        void set64(int r, uint64_t v) const { SET_GPR_U64(c, r, v); }
        void setQ(int r, V v) const { c->r[r] = _mm_castps_si128(v); } // lq / qmfc2 / the transposes: all 128 bits
        void zeroQ(int r) const { c->r[r] = _mm_setzero_si128(); }
        float f(int r) const { return c->f[r]; }
        void setF(int r, float v) const { c->f[r] = v; }
        V &vf(int n) const { return c->vu0_vf[n]; }
        // qmtc2 of a GPR whose low word was just set from a float: the GPR's 128 bits (its upper half as it is)
        V gprWithLow(int r, float v) const
        {
            uint64_t u[2] = {static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits(v)))), 0u};
            std::memcpy(&u[1], reinterpret_cast<const uint8_t *>(&c->r[r]) + 8, 8);
            V out;
            std::memcpy(&out, u, 16);
            return out;
        }
        uint64_t call(uint32_t target, uint32_t ret, uint32_t sp) const
        {
            sotc_decomp::callGuest(block, c, rt, target, ret, sp);
            return GPR_U64(c, 2);
        }
        uint32_t jal(uint32_t site) const { return sotc_decomp::jalTarget(block, site); }
        uint32_t linked(uint32_t hi, uint32_t lo) const { return sotc_decomp::relocated(block, hi, lo); }
    };

    // ---- the vector blocks (each the VU0 code at the address named: the same operations, the result returned) ---------
    // The quaternion product a b (0x1372218).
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
    // The rotation rows of quaternion q (the code's vf14-16, w 0) (0x13722bc / 0x1373200).
    struct Rows
    {
        V r0, r1, r2;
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
        return {v14, v15, v16};
    }
    // p turned by the rows, plus t (its w 1: the code's vf18) (0x1372308 / 0x1373244).
    inline V apply(const Rows &m, V p, V t)
    {
        V acc = vmul(m.r0, bc<0>(p));
        acc = vadd(acc, vmul(m.r1, bc<1>(p)));
        acc = vadd(acc, vmul(m.r2, bc<2>(p)));
        return vadd(acc, vmul(t, bc<3>(p)));
    }
    // The 4x4 matrix m times v: x m0 + y m1 + z m2 + w m3 (0x13723c8).
    inline V matApply(V v, V m0, V m1, V m2, V m3)
    {
        V acc = vmul(m0, bc<0>(v));
        acc = vadd(acc, vmul(m1, bc<1>(v)));
        acc = vadd(acc, vmul(m2, bc<2>(v)));
        return vadd(acc, vmul(m3, bc<3>(v)));
    }
    inline V matApply(V v, const Vec4 *m) { return matApply(v, ld(m[0]), ld(m[1]), ld(m[2]), ld(m[3])); }
    // Quaternion q's turned z axis (w 0); vf7 is left = the products of q's lanes with the next ones (0x1372b0c).
    inline V axisZ(V q, V &vf7)
    {
        const V k = unitW();
        V sq = vmul(q, q);
        V r = yzwx(q);
        vf7 = vmul(r, q);
        r = yzwx(r);
        const V v8 = vmul(r, q);
        r = sel<4>(r, vsub(k, bc<0>(sq)));
        r = sel<4>(r, vsub(r, bc<1>(sq)));
        r = sel<2>(r, vadd(vf7, bc<3>(vf7)));
        r = sel<1>(r, vsub(v8, bc<1>(v8)));
        r = sel<8>(r, vsub(k, k));
        sq = sel<8>(sq, vadd(k, k));
        r = sel<7>(r, vmul(r, bc<3>(sq)));
        return sel<4>(r, vadd(r, bc<3>(k)));
    }
    // Quaternion q's turned y axis (w 0); vf7 as axisZ (0x1372ed0).
    inline V axisY(V q, V &vf7)
    {
        const V k = unitW();
        V sq = vmul(q, q);
        V r = yzwx(q);
        vf7 = vmul(r, q);
        r = sel<4>(r, vadd(k, bc<1>(vf7)));
        r = sel<4>(r, vsub(r, bc<3>(vf7)));
        r = sel<2>(r, vsub(k, bc<0>(sq)));
        r = sel<2>(r, vsub(r, bc<2>(sq)));
        r = sel<1>(r, vadd(vf7, bc<2>(vf7)));
        r = sel<8>(r, vsub(k, k));
        sq = sel<8>(sq, vadd(k, k));
        r = sel<7>(r, vmul(r, bc<3>(sq)));
        return sel<2>(r, vadd(r, bc<3>(k)));
    }
    // a.xyz t + b.xyz (1 - t), a's w; t the x lane of vf7 (0x1372994).
    inline V lerpXYZ(V a, V b, V vf7)
    {
        const V k = unitW();
        const V u = vsub(k, bc<0>(vf7)); // w: 1 - t
        const V acc = vmul(a, bc<0>(vf7));
        return sel<7>(a, vadd(acc, vmul(b, bc<3>(u))));
    }
    // The dot product of a and b (xyz) in x; the other lanes as the code leaves vf6 (y / z the products, w b's) (0x1372f58).
    // The code's unit lane is vf7.x = 1 (the caller writes it).
    inline V dot3(V a, V b)
    {
        const V k = unitW();
        const V one = vadd(k, bc<3>(k));
        V p = sel<7>(b, vmul(a, b));
        V acc = vadd(k, bc<0>(p));
        acc = vadd(acc, vmul(one, bc<1>(p)));
        return sel<1>(p, vadd(acc, vmul(one, bc<2>(p))));
    }
    // v's squares (xyz) and their sum (w) (vf7 after 0x1372f18 / 0x1373034 / 0x137314c).
    inline V squares(V v)
    {
        const V k = unitW();
        V s = sel<7>(v, vmul(v, v));
        V acc = vmul(k, bc<0>(s));
        acc = vadd(acc, vmul(k, bc<1>(s)));
        return sel<8>(s, vadd(acc, vmul(k, bc<2>(s))));
    }
    inline float vuRsqrt(float n, float v)
    {
        uint16_t flags = 0u; // (VU0's flags: no code reads them)
        return ps2VuRsqrt(flags, n, v);
    }
    inline float vuSqrt(float v)
    {
        uint16_t flags = 0u;
        return ps2VuSqrt(flags, v);
    }
    // The cross product a x b, its w the old vf7.w minus itself (0x1372f40).
    inline V cross(V a, V b, V vf7)
    {
        const V acc = vmul(yzx(a), zxy(b));
        V r = sel<7>(vf7, vsub(acc, vmul(yzx(b), zxy(a))));
        return sel<8>(r, vsub(r, r));
    }
    // The dot product of a and b (xyzw) in x; the other lanes the products (0x137341c).
    inline V dot4(V a, V b)
    {
        V p = vmul(a, b);
        p = sel<1>(p, vadd(p, bc<1>(p)));
        p = sel<1>(p, vadd(p, bc<2>(p)));
        return sel<1>(p, vadd(p, bc<3>(p)));
    }
    inline V scale3(V v, float s) { return sel<7>(v, vmul(v, splat(s))); }
    inline V scaleXZ(V v, float s) { return sel<5>(v, vmul(v, splat(s))); }
    inline V scale4(V v, float s) { return vmul(v, splat(s)); }
    inline V add3(V a, V b) { return sel<7>(a, vadd(a, b)); }
    inline V sub3(V a, V b) { return sel<7>(a, vsub(a, b)); }

    // A relocated motion resource handle at h: the low 18 bits back to an object, its block (+0x10) plus the index (bits 18-29)
    // times the stride (+0xc of the object's descriptor); 0 for none or the null resource.
    inline uint32_t handle(const Block &g, const Thread &t, uint32_t h, uint32_t hiSite, uint32_t loSite)
    {
        const uint32_t word = g.word(h);
        const uint32_t back = word & 0x3FFFFu;
        const uint32_t obj = back != 0u ? g.word(h - back) : 0u;
        if (obj == 0u || obj == g.word(t.linked(hiSite, loSite)))
            return 0u;
        const uint32_t n = (word >> 18) & 0xFFFu;
        const uint32_t desc = g.word(obj + 8u);
        const uint32_t base = g.word(obj + 0x10u);
        return base + n * g.word(desc + 0xCu);
    }

    // ---- the function ---------------------------------------------------------------------------------------------------
    constexpr uint32_t kHeight = 0x01371108u;     // gamecore_sub_01371108 (same module: constant jals)
    constexpr uint32_t kColSearch = 0x013703F0u;  // character_ikcolsearch
    constexpr uint32_t kStep = 0x01371AC0u;       // gamecore_sub_01371AC0
    constexpr uint32_t kMovingGeom = 0x01370030u; // gamecore_sub_01370030
    // the jal sites of the boot ELF's functions (the game's linker writes their targets)
    constexpr uint32_t kSiteCharaClass = 0x013720BCu, kSiteLocalQuatPos = 0x01372194u, kSiteToolCoord = 0x013721D4u,
                       kSiteAnimRes = 0x01372258u, kSiteDirectRes = 0x0137227Cu, kSitePlane = 0x0137285Cu, kSiteGlobalState = 0x01372AFCu,
                       kSiteAxisDirZY = 0x01372B4Cu, kSiteGeomQuat1 = 0x01372B5Cu, kSiteDivQuat = 0x01372B6Cu, kSiteGeomPos = 0x01372DF0u,
                       kSiteGeomQuat2 = 0x01372E00u, kSiteFitting = 0x01372F10u, kSiteAcos1 = 0x01372FBCu, kSiteAcos2 = 0x01373008u,
                       kSiteSin = 0x013732E8u, kSiteDiffQuat = 0x013733B0u;
    constexpr uint32_t kDt = 0x014657D0u;  // the frame's time step
    constexpr uint32_t kOut = 0x011E5DC0u; // Out
    constexpr uint32_t kS7Base = 0x01460000u, kS0Out = 0x011E0000u;
    enum : int { S0 = 16, S1, S2, S3, S4, S5, S6, S7, FP = 30 };

    void run(uint8_t *block, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Thread t{block, ctx, runtime};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x2A0u;
        const uint32_t ik = static_cast<uint32_t>(t.get(4));
        const uint32_t footIsPos = static_cast<uint32_t>(t.get(5));
        const uint32_t param = static_cast<uint32_t>(t.get(6));
        const uint32_t targetAt = static_cast<uint32_t>(t.get(8));
        const uint32_t mayAttach = static_cast<uint32_t>(t.get(9));
        const uint32_t resSlot = param + 0x3Cu;
        Frame *const fr = g.p<Frame>(sp);
        IkWork *const w = g.p<IkWork>(ik);
        Params *const prm = g.p<Params>(param);
        Out *const out = g.p<Out>(kOut);
        auto at = [sp](uint32_t off) { return sp + off; }; // a frame slot's guest address (a callee's argument)
        float f20 = t.f(20), f21 = t.f(21);
        auto setF20 = [&](float v) { f20 = v; t.setF(20, v); };
        auto setF21 = [&](float v) { f21 = v; t.setF(21, v); };
        auto dt = [&] { return g.flt(kDt); };
        auto site = [&](uint32_t s) { return t.call(t.jal(s), s + 8u, sp); };

        // the prologue's saves
        fr->s[0] = t.get(S0);
        fr->s[1] = t.get(S1);
        fr->s[2] = t.get(S2);
        fr->s[4] = t.get(S4);
        fr->s[6] = t.get(S6);
        fr->fp = t.get(FP);
        fr->ik = ik;
        fr->s[3] = t.get(S3);
        fr->s[5] = t.get(S5);
        fr->s[7] = t.get(S7);
        fr->ra = ra;
        fr->f21 = bits(f21);
        fr->f20 = bits(f20);
        t.set64(S0, t.get(8)); // s0 = t0, s4 = a2 (64-bit moves), s2 = the resource handle
        t.set64(S4, t.get(6));
        t.set(S2, resSlot);

        // The character class and the leg's records.
        const uint32_t chObj = w->character;
        fr->footIsPos = footIsPos;
        t.set(4, chObj);
        fr->character = chObj;
        fr->mayAttach = mayAttach;
        const uint64_t classWord = site(kSiteCharaClass);
        const uint32_t chara = static_cast<uint32_t>(classWord);
        t.set64(S6, classWord);
        Chara *const C = g.p<Chara>(chara);
        const uint32_t idx = w->leg & 0xFFFEFFFFu;
        const uint32_t leg = C->legs + idx * 0xD0u;
        const uint32_t legFlags = C->legFlags + idx * 3u;
        Leg *const L = g.p<Leg>(leg);
        t.set(S1, idx);
        t.set(FP, leg);
        fr->legFlags = legFlags;
        fr->legPos = leg + 0x50u;
        fr->legStep = leg + 0xBCu;
        const uint32_t res = handle(g, t, resSlot, 0x01372140u, 0x01372144u);
        fr->resource = res;

        // The node's local quaternion / position.
        t.set(4, at(0x40u));
        t.set(5, at(0x50u));
        t.set(6, chara);
        t.set64(8, 0u);
        t.set(7, idx);
        fr->legOffset = idx << 6;
        site(kSiteLocalQuatPos);

        // The target at +0x30 / +0x20; the node's tool-space pose.
        {
            const V tq = g.q(targetAt);
            t.setQ(3, tq);
            const uint32_t motion = w->motion;
            st(fr->target, tq);
            st(fr->footRot, tq);
            t.set(4, at(0x60u));
            t.set(5, at(0x70u));
            t.set(8, 1u);
            t.set(6, chObj);
            t.set(7, g.word((idx << 6) + g.word(motion + 0x24u) + 0x30u));
            site(kSiteToolCoord);
        }
        {
            const V q = (prm->flags & kFlagNodeRotation) ? g.q(g.word(w->motion + 0x24u) + (idx << 6) + 0x20u) : ld(fr->localQuat);
            st(fr->footRot, quatMul(ld(fr->toolQuat), q));
        }
        const uint32_t anchor = chara + 0x40u;
        if (res != 0u)
        {
            t.set(4, resSlot);
            const uint64_t animRes = site(kSiteAnimRes);
            t.set(S0, at(0x80u));
            t.setF(12, 0.0f);
            t.set(4, at(0x80u));
            t.set(5, at(0x10u));
            t.set(6, w->motion);
            t.set(8, w->leg);
            t.set64(7, animRes);
            if (site(kSiteDirectRes) != 0u)
            {
                // The resource's node position x the character's scale, into the character's space at +0x90, taken off the
                // target (x / z by +0x570), then added back in xyz.
                st(fr->nodePos, scale3(ld(fr->nodePos), C->scale));
                fr->anchor = anchor;
                const V p = ld(fr->nodePos), tr = ld(C->position);
                const V vf18 = sel<8>(tr, unitW());
                t.vf(18) = vf18;
                st(fr->goal, apply(quatRows(ld(C->rootQuat)), p, vf18));
                const V d = vsub(ld(fr->target), ld(fr->goal));
                t.vf(7) = d;
                st(fr->target, d);
                st(fr->target, scaleXZ(ld(fr->target), C->xzScale));
                st(fr->target, add3(ld(fr->goal), ld(fr->target)));
            }
            else
                fr->anchor = anchor;
        }
        else
        {
            t.set(S0, at(0x80u));
            fr->anchor = anchor;
        }

        // 0x13723a4: the target in the leg matrix's space.
        const uint32_t mtx = ik + 0x70u;
        t.set(S2, mtx);
        const uint32_t legState = C->legStates + idx;
        fr->legBlend = leg + 0xB0u;
        fr->legAttached = leg + 0xC4u;
        fr->legState = legState;
        st(fr->inLeg, matApply(ld(fr->target), w->matrix));
        const uint32_t up = ik + 0x20u;
        const uint32_t colArg = ik + 0x30u;
        {
            const uint32_t flags = prm->flags;
            const uint32_t probes = (flags & kFlagProbe) ? C->probes : 0u;
            if (probes == 0u)
            {
                g.byte(legState, 0xFFu);
                fr->up = up;
            }
            else
            {
                const uint32_t probe = probes + idx * 0x50u;
                const uint32_t probePos = probe + 0x30u;
                const uint32_t probeH = probe + 0x40u;
                Probe *const P = g.p<Probe>(probe);
                t.set(S0, probe);
                t.set(S5, probePos);
                t.set(S1, probeH);
                const int8_t state = g.sbyte(legState);
                auto copyState = [&] { g.byte(legState, static_cast<uint8_t>(g.sbyte(legFlags + 1u))); };
                if (state < 0)
                {
                    const V p = ld(fr->target);
                    t.setQ(2, p);
                    st(P->pos, p);
                    if (L->attached != 0)
                        g.byte(legState, 0u);
                    fr->up = up;
                }
                else if (state != 0 && g.sbyte(legFlags + 1u) == 0)
                {
                    // 0x13724a4: a ground probe from the probed position.
                    const int32_t kindFilter = (flags & kFlagKind) ? -1 : 0;
                    const uint32_t attr = kindFilter == 0 ? chara + 0xE20u
                                                          : C->attributes + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(prm->flags & 0xFFFFu))) * 4u;
                    t.set(S3, static_cast<uint32_t>(kindFilter));
                    t.set(S7, attr);
                    t.set(7, res);
                    t.set(6, at(0x10u));
                    t.set(5, ik);
                    t.set(4, probePos);
                    if (res == 0u)
                        t.zeroQ(6);
                    t.call(kHeight, 0x013724DCu, sp);
                    const float h = t.f(0);
                    const bool below = lt(0.0f, h);
                    P->height = h;
                    fr->up = up;
                    t.set(S1, colArg);
                    if (below)
                    {
                        const V p = ld(L->pos);
                        t.setQ(2, p);
                        st(P->pos, p);
                        t.set(4, at(0xA0u));
                        t.set(6, probePos);
                        t.set(10, mtx);
                        t.set(9, colArg);
                        t.set(11, static_cast<uint32_t>(kindFilter));
                        const float colB = prm->colB;
                        t.set(5, prm->mode);
                        t.setF(13, -colB);
                        t.setF(12, prm->colA);
                        t.set(7, up);
                        t.set(8, anchor);
                        st(fr->target, p);
                        fr->attr = attr;
                        const bool hit = t.call(kColSearch, 0x01372548u, sp) != 0u;
                        const V hitPos = ld(fr->hitPos);
                        t.setQ(2, hitPos);
                        if (hit)
                        {
                            t.set(6, probe);
                            t.setF(13, fromBits(0x3D4CCCCCu));
                            t.set(7, probePos);
                            st(P->probed, hitPos);
                            t.set(11, static_cast<uint32_t>(kindFilter));
                            t.set(4, probe + 0x10u);
                            t.set(5, probe + 0x20u);
                            t.setF(12, prm->stepArg);
                            t.set(9, colArg);
                            t.set(8, up);
                            t.set(10, mtx);
                            fr->attr = attr;
                            t.call(kStep, 0x0137258Cu, sp);
                        }
                    }
                    copyState();
                }
                else
                {
                    // 0x1372598 (state 0, or the leg's second byte set): the probed position, 0.1 lower, at +0x90.
                    const V p = ld(P->probed);
                    t.setQ(2, p);
                    st(fr->goal, p);
                    fr->goal.f[1] = fsub(fr->goal.f[1], fromBits(0x3DCCCCCCu));
                    if (g.sbyte(legFlags + 1u) != 0)
                    {
                        const V q = ld(fr->goal);
                        t.setQ(2, q);
                        fr->up = up;
                        st(fr->target, q);
                    }
                    else
                    {
                        // The height at +0xa0 over the probe's: the step's Hermite curve at s = 1 - that ratio (0 past 1)
                        // between the probe's position and the probed one, the tangents +0x10 - +0 and +0x30 - +0x20.
                        t.set(6, at(0x10u));
                        if (res == 0u)
                            t.zeroQ(6);
                        t.set(4, at(0xA0u));
                        t.set(5, ik);
                        t.call(kHeight, 0x013725E4u, sp);
                        const float ratio = fdiv(t.f(0), P->height);
                        const float s = le(1.0f, ratio) ? 0.0f : fsub(1.0f, ratio);
                        const float s2 = fmul(s, s);
                        const float s3 = fmul(s, s2);
                        const float s2x3 = fmul(s2, 3.0f);
                        const float s2x2 = fadd(s2, s2);
                        const float s3x2 = fadd(s3, s3);
                        const float h11 = fsub(s3, s2);
                        const float h10 = fadd(fsub(s3, s2x2), s);
                        const float k = fsub(s3x2, s2x3);
                        const float h01 = -k;
                        const float h00 = fadd(k, 1.0f);
                        float *const wt = fr->hit[1].f; // +0xb0 .. +0xbc
                        wt[3] = h11;
                        wt[2] = h10;
                        wt[1] = h01;
                        wt[0] = h00;
                        st(fr->target, scale4(ld(P->pos), h00));
                        st(fr->hit[2], scale4(ld(P->probed), wt[1]));
                        st(fr->target, add3(ld(fr->target), ld(fr->hit[2])));
                        st(fr->hit[2], sub3(ld(P->tanA), ld(P->pos)));
                        st(fr->hit[2], scale4(ld(fr->hit[2]), wt[2]));
                        st(fr->target, add3(ld(fr->target), ld(fr->hit[2])));
                        st(fr->hit[2], sub3(ld(P->probed), ld(P->tanB)));
                        st(fr->hit[2], scale4(ld(fr->hit[2]), wt[3]));
                        st(fr->target, add3(ld(fr->target), ld(fr->hit[2])));
                        fr->target.f[3] = 1.0f;
                        fr->up = up;
                    }
                    copyState();
                }
            }
        }
        t.set(S1, colArg);

        // 0x1372790: the foot's probe from the target.
        const uint32_t legB8 = leg + 0xB8u, legB4 = leg + 0xB4u;
        int32_t lower = (prm->flags & kFlagAttachAny) ? -1 : 0; // set to 1 below for a hit above the target
        t.set(S5, legB8);
        t.set(S3, legB4);
        t.set(S0, static_cast<uint32_t>(lower));
        setF20(C->footLift);
        if (prm->mode != 0u)
            setF20(0.0f);
        else
            setF20(le(0.0f, f20) ? 0.0f : f20);
        st(fr->upScaled, scale4(ld(w->up), fr->inLeg.f[1]));
        {
            const uint32_t flags = prm->flags;
            const float colB = prm->colB;
            t.setF(13, fsub(f20, colB));
            t.set(11, (flags & kFlagKind) ? 0xFFFFFFFFu : 0u);
            t.set(5, prm->mode);
            t.setF(12, prm->colA);
            const uint32_t attr = (flags & kFlagKind) ? C->attributes + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(prm->flags & 0xFFFFu))) * 4u
                                                      : chara + 0xE20u;
            t.set(4, at(0xA0u));
            t.set(7, up);
            t.set(8, anchor);
            t.set(9, colArg);
            t.set(6, at(0x30u));
            t.set(10, mtx);
            fr->attr = attr;
        }
        if (t.call(kColSearch, 0x01372854u, sp) == 0u)
        {
            // 0x1372c48: no ground: the target as it is.
            const V p = ld(fr->target);
            t.setQ(2, p);
            st(fr->goal, p);
            L->grounded = 0;
            t.set(S7, kS7Base);
        }
        else
        {
            t.set(4, at(0xA0u));
            const uint64_t plane = site(kSitePlane);
            t.set64(S1, plane);
            t.set(S7, kS7Base);
            {
                // The leg matrix's rigid inverse: its rotation rows transposed (lq / pextlw / pcpyld in t0-t7: t0's 128 bits
                // as the code leaves them) and the translation -(T R^T), w 1 (0x1372870).
                const V k = unitW();
                const V m3 = ld(w->matrix[3]);
                const V minus = sel<1>(k, vsub(k, bc<3>(k))); // x -1
                V v28 = sel<7>(t.vf(28), vmul(m3, bc<0>(minus)));
                v28 = sel<8>(v28, vsub(v28, v28));
                t.vf(28) = v28;
                const __m128i r0 = _mm_castps_si128(ld(w->matrix[0])), r1 = _mm_castps_si128(ld(w->matrix[1])),
                              r2 = _mm_castps_si128(ld(w->matrix[2])), r3 = _mm_castps_si128(k);
                const __m128i lo01 = _mm_unpacklo_epi32(r0, r1), hi01 = _mm_unpackhi_epi32(r0, r1);
                const __m128i lo23 = _mm_unpacklo_epi32(r2, r3), hi23 = _mm_unpackhi_epi32(r2, r3);
                const __m128i c0 = _mm_unpacklo_epi64(lo01, lo23), c1 = _mm_unpackhi_epi64(lo01, lo23), c2 = _mm_unpacklo_epi64(hi01, hi23);
                t.setQ(8, _mm_castsi128_ps(c0));
                const V t0 = _mm_castsi128_ps(c0), t1 = _mm_castsi128_ps(c1), t2 = _mm_castsi128_ps(c2);
                V tr = vadd(vadd(vadd(vmul(t0, bc<0>(v28)), vmul(t1, bc<1>(v28))), vmul(t2, bc<2>(v28))), vmul(k, bc<3>(v28)));
                tr = sel<8>(tr, vsub(tr, tr));
                tr = sel<8>(tr, vadd(tr, k));
                st(fr->inverse[0], t0);
                st(fr->inverse[1], t1);
                st(fr->inverse[2], t2);
                st(fr->inverse[3], tr);
            }
            st(fr->hitLeg, matApply(ld(fr->hitPos), w->matrix));
            st(fr->footLeg, matApply(ld(L->matPos), w->matrix));
            // The foot's matrix-space position blended toward the hit by dt / +0x18 (1 when +0x18 <= 0; at most 1), its x / z
            // the hit's.
            {
                const float bt = prm->blendTime;
                float u = le(bt, 0.0f) ? 1.0f : fdiv(dt(), bt);
                if (!le(u, 1.0f))
                    u = 1.0f;
                const V vf7 = t.gprWithLow(8, u);
                t.set(8, bits(u));
                t.vf(7) = vf7;
                st(fr->footLeg, lerpXYZ(ld(fr->hitLeg), ld(fr->footLeg), vf7));
            }
            fr->footLeg.f[0] = fr->hitLeg.f[0];
            fr->footLeg.f[2] = fr->hitLeg.f[2];
            st(L->matPos, matApply(ld(fr->footLeg), fr->inverse));
            {
                const V p = ld(fr->hitPos);
                t.setQ(2, p);
                st(fr->hitCopy, p);
            }
            st(fr->targetLeg, matApply(ld(fr->target), w->matrix));
            st(fr->hitLeg2, matApply(ld(fr->hitCopy), w->matrix));
            // The hit when its height - f20 is above the target's.
            {
                const bool above = lt(fr->targetLeg.f[1], fsub(fr->hitLeg2.f[1], f20));
                const V p = above ? ld(fr->hitCopy) : ld(fr->target);
                t.setQ(2, p);
                st(fr->goal, p);
                if (above)
                {
                    lower = 1;
                    t.set(S0, 1u);
                }
            }
            {
                const V p = g.q(static_cast<uint32_t>(plane));
                t.setQ(2, p);
                st(L->plane, p);
            }
            // 0x1372a80: the first frame on a geometry.
            bool skipGrounded = false;
            if (lower != 0 && L->attached == 0 && g.sbyte(legFlags + 1u) != 0)
            {
                setF21(1.0f);
                if (!eq(C->attachBlend, f21))
                {
                    L->grounded = 1;
                    skipGrounded = true; // 0x1372c58
                }
                else
                {
                    setF20(0.0f);
                    bool attach = eq(prm->holdTime, f20);
                    if (!attach)
                        attach = eq(L->blend, f20);
                    if (attach && fr->mayAttach != 0u)
                    {
                        L->attached = 1;
                        t.set(4, leg);
                        t.set(5, t.linked(0x01372AECu, 0x01372B00u));
                        t.set(6, at(0x90u));
                        site(kSiteGlobalState);
                        V vf7;
                        st(fr->axisZ, axisZ(ld(fr->footRot), vf7));
                        t.vf(7) = vf7;
                        t.set(4, at(0x1A0u));
                        t.set(5, at(0x190u));
                        t.set(6, leg + 0x80u);
                        site(kSiteAxisDirZY);
                        t.set(5, leg);
                        t.set(4, at(0x1B0u));
                        t.set(S0, leg + 0x70u);
                        site(kSiteGeomQuat1);
                        t.set(4, leg + 0x70u);
                        t.set(5, at(0x1A0u));
                        t.set(6, at(0x1B0u));
                        site(kSiteDivQuat);
                        {
                            const V p = ld(fr->goal);
                            t.setQ(2, p);
                            st(L->pos, p);
                        }
                        L->blend = prm->holdTime;
                        L->ratio = f21;
                        if (C->hasMovingGeom != 0 && !eq(C->movingBlend, f20))
                        {
                            L->stepT = f20;
                            const uint32_t moving = handle(g, t, param + 0x40u, 0x01372BE0u, 0x01372BE4u);
                            if (moving != 0u)
                            {
                                t.set(4, chObj);
                                t.set(5, at(0xA0u));
                                t.set(6, at(0x20u));
                                t.set(8, param);
                                t.set64(7, plane);
                                t.call(kMovingGeom, 0x01372C38u, sp);
                            }
                        }
                    }
                }
            }
            if (!skipGrounded)
                L->grounded = 1; // 0x1372c38
        }

        // 0x1372c58: the hold timer (+0xb4) and the tilt (+0xc0) wear off by dt.
        {
            bool decay = true;
            if (L->attached != 0 && g.sbyte(legFlags + 1u) != 0)
            {
                const float hold = prm->holdTime;
                bool held = eq(hold, 0.0f);
                if (!held)
                    held = eq(L->blend, hold);
                if (held && C->holdGeometry != 0u)
                {
                    L->hold = hold;
                    decay = false;
                }
            }
            if (decay)
            {
                const float h = fsub(L->hold, dt());
                L->hold = le(0.0f, h) ? h : 0.0f;
                const float left = L->hold;
                if (eq(left, 0.0f))
                    L->tilt = 0.0f;
                else
                {
                    const float hold = prm->holdTime;
                    const float tilt = L->tilt;
                    L->tilt = fmul(tilt, fdiv(left, hold));
                }
            }
        }
        // 0x1372cf8: the foot's position (+0x50) toward the goal.
        if (L->attached == 0)
        {
            const V p = ld(fr->goal);
            t.setQ(2, p);
            st(L->pos, p);
        }
        else
        {
            bool onGeometry = false;
            float hold, blend = 0.0f;
            if (g.sbyte(legFlags + 1u) == 0)
            {
                hold = prm->holdTime;
                blend = L->blend;
            }
            else
            {
                hold = prm->holdTime;
                setF21(0.0f);
                bool held = eq(hold, f21);
                if (!held)
                {
                    blend = L->blend;
                    held = eq(blend, hold);
                }
                if (held)
                {
                    if (C->holdGeometry != 0u)
                        onGeometry = true;
                    else
                        blend = L->blend;
                }
            }
            if (!onGeometry)
            {
                // 0x1372d5c: the blend time (+0xb0) down by dt x the ratio, in [0, hold].
                const float ratio = L->ratio;
                float b = fsub(blend, fmul(dt(), ratio));
                if (!le(0.0f, b))
                    b = 0.0f;
                if (!le(b, hold))
                    b = hold;
                L->blend = b;
                if (eq(b, 0.0f))
                {
                    L->attached = 0;
                    const V p = ld(fr->goal);
                    t.setQ(2, p);
                    st(L->pos, p);
                }
                else
                {
                    const float u = fdiv(b, prm->holdTime);
                    const V vf7 = t.gprWithLow(8, u);
                    t.set(8, bits(u));
                    t.vf(7) = vf7;
                    st(L->pos, lerpXYZ(ld(L->pos), ld(fr->goal), vf7));
                }
            }
            else
            {
                // 0x1372df0: on a geometry: its position into +0x50, the tilt from the plane's fitting vector.
                t.set(4, leg + 0x50u);
                t.set(5, leg);
                site(kSiteGeomPos);
                t.set(S0, at(0x1B0u));
                t.set(5, leg);
                t.set(4, at(0x1B0u));
                site(kSiteGeomQuat2);
                V vf7;
                st(fr->q1A0, quatMul(ld(fr->q1B0), ld(L->geomQuat)));
                st(fr->v1C0, axisZ(ld(fr->q1A0), vf7));
                st(fr->v1D0, axisZ(ld(fr->footRot), vf7));
                st(fr->v1F0, axisY(ld(fr->footRot), vf7));
                t.vf(7) = vf7;
                t.set(4, at(0x1C0u));
                t.set(5, at(0x1F0u));
                t.set(6, at(0x1C0u));
                t.set(S1, at(0x1C0u));
                t.set(S2, at(0x1D0u));
                t.set(S0, at(0x1F0u));
                site(kSiteFitting);
                {
                    const V v = ld(fr->v1C0);
                    const V sq = squares(v);
                    t.vf(7) = sq;
                    st(fr->v1C0, scale3(v, vuRsqrt(lw(unitW()), lw(sq))));
                }
                {
                    const V c = cross(ld(fr->v1C0), ld(fr->v1D0), t.vf(7));
                    t.vf(7) = c;
                    st(fr->v1E0, c);
                }
                // The sign: (the fit's x axis) . the y axis. (Each dot product sets vf7.x = 1 first: its unit lane.)
                auto dot = [&](V a, V b)
                {
                    t.vf(7) = sel<1>(t.vf(7), splat(1.0f));
                    const V d = dot3(a, b);
                    t.setQ(2, d);
                    return lx(d);
                };
                setF20(le(f21, dot(ld(fr->v1E0), ld(fr->v1F0))) ? fromBits(0xBF800000u) : 1.0f);
                t.setF(12, dot(ld(fr->v1C0), ld(fr->v1D0)));
                site(kSiteAcos1);
                // At most +0x28 degrees.
                float tilt = fmul(prm->maxTilt, fromBits(0x3C8EFA35u));
                if (!le(t.f(0), tilt))
                    tilt = fmul(f20, tilt);
                else
                {
                    t.setF(12, dot(ld(fr->v1C0), ld(fr->v1D0)));
                    site(kSiteAcos2);
                    tilt = fmul(f20, t.f(0));
                }
                L->tilt = tilt;
                // The ratio: 1 when +0x20 is below the distance moved (at least 0.001), else +0x20 over it.
                const float reach = prm->reach;
                if (lt(0.0f, reach))
                {
                    const V sq = squares(vsub(ld(L->pos), ld(fr->goal)));
                    t.vf(7) = sq;
                    float dist = vuSqrt(lw(sq));
                    t.set(2, bits(dist));
                    if (le(dist, fromBits(0x3A83126Eu)))
                        dist = fromBits(0x3A83126Eu);
                    L->ratio = lt(reach, dist) ? 1.0f : fdiv(reach, dist);
                }
            }
        }

        // 0x13730b0: the foot target.
        if (fr->footIsPos != 0u)
        {
            const V p = ld(L->pos);
            t.setQ(2, p);
            st(out->target, p);
        }
        else
        {
            st(fr->q1A0, quatMul(ld(L->rot), ld(fr->footRot)));
            if (prm->flags & kFlagNodeRotation)
            {
                // The leg's position + the turned y axis x the node's length.
                V vf7;
                st(fr->q1B0, axisY(ld(fr->q1A0), vf7));
                const V sq = squares(ld(fr->localPos));
                t.vf(7) = sq;
                const float len = vuSqrt(lw(sq));
                t.set(2, bits(len));
                st(fr->q1B0, scale3(ld(fr->q1B0), len));
                st(out->target, add3(ld(L->pos), ld(fr->q1B0)));
            }
            else
            {
                // The leg's position - the node's position turned by (that x the local quaternion's conjugate).
                const V k = unitW();
                const V minus = sel<1>(k, vsub(k, bc<3>(k)));
                const V lq = ld(fr->localQuat);
                st(fr->v1C0, sel<7>(lq, vmul(lq, bc<0>(minus))));
                st(fr->v1C0, quatMul(ld(fr->q1A0), ld(fr->v1C0)));
                st(fr->v1D0, apply(quatRows(ld(fr->v1C0)), ld(fr->localPos), k));
                st(out->target, sub3(ld(L->pos), ld(fr->v1D0)));
            }
        }
        t.set(S1, leg + 0xA0u);
        t.set(S0, kS0Out);
        // 0x13732b0: the step timer (+0xbc) and its sine lift along the up vector.
        {
            const float st1 = fadd(L->stepT, dt());
            L->stepT = st1;
            if (lt(st1, prm->stepTime))
            {
                t.setF(12, fmul(st1, fmul(prm->stepFreq, fromBits(0x40490FDAu))));
                site(kSiteSin);
                const float h = prm->stepHeight;
                const float total = prm->stepTime;
                float lift = fmul(t.f(0), h);
                const float left = fsub(total, L->stepT);
                const float inv = fdiv(1.0f, total);
                lift = fmul(fmul(lift, left), inv);
                if (lt(lift, 0.0f))
                    lift = -lift;
                st(fr->nodePos, scale3(ld(w->up), lift));
                st(out->target, add3(ld(out->target), ld(fr->nodePos)));
            }
        }
        // 0x1373368: the node's pose quaternion into +0x90; the rotation (+0xa0) eased toward the goal rotation.
        uint32_t quat;
        {
            const uint32_t motion = w->motion;
            const uint32_t poses = w->poses;
            const uint32_t node = g.word((idx << 6) + g.word(motion + 0x24u) + 0x30u);
            const int8_t grounded = L->grounded;
            {
                const V p = g.q((node << 4) + poses);
                t.setQ(3, p);
                st(L->pose, p);
            }
            uint32_t goal;
            if (grounded != 0)
            {
                goal = at(0x60u);
                t.set(S0, goal);
                t.set(4, goal);
                t.set(5, leg + 0x80u);
                t.set(6, up);
                t.set(7, t.linked(0x0137339Cu, 0x013733A8u));
                site(kSiteDiffQuat);
            }
            else
            {
                goal = t.linked(0x013733C0u, 0x013733C4u);
                t.set(S0, goal);
            }
            const float ease = prm->easeTime;
            uint32_t quatHi;
            if (!lt(0.0f, ease))
            {
                const V p = g.q(goal);
                t.setQ(2, p);
                st(L->rot, p);
                quatHi = 0x013734C0u;
            }
            else
            {
                // u = dt / +0x14 (at most 1); the short way round (the current rotation's sign flipped when the dot product
                // is negative); the normalized blend.
                float u = fdiv(dt(), ease);
                if (!le(u, 1.0f))
                    u = 1.0f;
                const V cur = ld(L->rot);
                t.setQ(3, cur);
                st(fr->toolPos, cur);
                const V d = dot4(g.q(goal), ld(fr->toolPos));
                t.setQ(2, d);
                fr->dot = lx(d);
                if (static_cast<int32_t>(bits(fr->dot)) < 0)
                    st(fr->toolPos, scale4(ld(fr->toolPos), fromBits(0xBF800000u)));
                const V vf7 = t.gprWithLow(8, u);
                t.set(8, bits(u));
                t.vf(7) = vf7;
                const V k = unitW();
                const V u1 = vsub(k, bc<0>(vf7));
                const V acc = vmul(g.q(goal), bc<0>(vf7));
                const V blendq = vadd(acc, vmul(ld(fr->toolPos), bc<3>(u1)));
                t.vf(9) = blendq;
                st(L->rot, blendq);
                const V b = ld(L->rot);
                const V n = dot4(b, b);
                st(L->rot, vmul(b, splat(vuRsqrt(lw(k), lx(n)))));
                quatHi = 0x013734B0u;
            }
            quat = t.linked(quatHi, 0x013734C8u);
            const V qv = g.q(quat);
            t.setQ(3, qv);
            st(out->quat, qv);
            const float tilt = L->tilt;
            setF21(fromBits(fr->f21));
            setF20(fromBits(fr->f20));
            out->tilt = tilt;
            t.setF(0, tilt);
            t.set(2, quat);
        }
        // The epilogue's reloads.
        t.set64(S0, fr->s[0]);
        t.set64(S1, fr->s[1]);
        t.set64(S2, fr->s[2]);
        t.set64(S3, fr->s[3]);
        t.set64(S4, fr->s[4]);
        t.set64(S5, fr->s[5]);
        t.set64(S6, fr->s[6]);
        t.set64(S7, fr->s[7]);
        t.set64(FP, fr->fp);
        t.set64(31, ra);
        t.set64(29, entrySp);
        ctx->pc = static_cast<uint32_t>(ra);
    }
}

SOTC_DECOMP_FUNCTION(0x01372068u, gamecore_sub_01372068, foot_ik::run);
