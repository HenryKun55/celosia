// Round NB43 (docs/decomp_nb43.md): manager_sub_010C71D8, the character's turn / slope record for its control definition
// (manager_sub_010CABA0's, once per character a frame), as host C++. It replaces decomp_ctrlturn.cpp (round 41's body on a
// copy of the VU0 register file, written back around every guest call; round S9's two zeroing variants).
//
// a0 the record (TurnRecord, 0xc0 bytes), a1 the character class, a2 the wanted direction (+0 its strength, +0x10 the
// vector). The record starts as the template at 0x118c710; then
//   turning / turnY     1 and GetTurnYAngleFromGlobalDir(rotation, a2 + 0x10) when a2's strength is above 0.01
//   tilt                acos of the rotation's up y (the quaternion at class +0x13c), in degrees
//   motionB / motionA   the motion's +0x30 / +0 vectors (class +0x19c) in the character's local frame, each through
//                       manager_sub_010C6D30
//   dir*                the motion's direction: local, unit, its length squared, its yaw (atan2 of x, z) in degrees; or
//                       GAMECORE's constants when it is ~0
//   back*               the same for its +0x70 vector, negated
//   drive / driveLen2   with +0x35d: the class's +0x540 vector local, and its length squared; frontYaw / frontW from
//                       manager_sub_010C6EE8 (-90, 0 first) of -(GAMECORE's axis) in the motion's own frame
//   slope               with +0x529: acos of y of the motion's +0x40 vector in the frame of rotation x +0x4b0
//   sheetType / hitHeavy, hitA / hitB   the damage sheet (+0x200: 1 / 3) and its hit point's direction (010C6EE8)
//
// The math is the game's VU0 / FPU arithmetic as host operations on host values (host_kit: the same bits, the clamps of
// the original's instructions); the frame (0x1a0 bytes below the caller's sp) is a struct on the game's stack, since the
// callees read their inputs from it and the matrices there are what the original keeps. The guest calls (the module's
// direct jals and the boot ELF's relocated ones, iosGetACosf / iosGetATan2fExact / GetQuaternionByAxisDirZY /
// iosInverseMatrix) are made at the code's sites with the argument registers they read (a0 - a2, f12 / f13).
// Left in the registers: v0 (3, or 010C6EE8's / the callee's), sp / ra / pc. The VU0 registers, f0 / f1 and fcr31 are
// scratch here (the function returns v0; no caller reads them).
// Proof: tools/nb43_ctrlturn_check.py (decomp_ctrlturn.cpp at nb42 against this file).
#include "sotc_decomp.h"
#include "chara_types.h"
#include "host_kit.h"

#include <cstddef>
#include <cstring>

namespace ctrl_turn
{
    using namespace host_kit;
    using chara::f32;
    using chara::s32;
    using chara::u32;
    using chara::Vec4;

    constexpr uint32_t kFunction = 0x010C71D8u;
    constexpr uint32_t kTemplate = 0x0118C710u; // the record's template (GAMECORE data)

    // The record (a0).
    struct TurnRecord
    {
        s32 turning;      // +0x00
        f32 turnY;        // +0x04
        u32 w08[2];
        Vec4 motionB;     // +0x10 the motion's +0x30 vector, local
        Vec4 motionA;     // +0x20 the motion's +0 vector, local
        Vec4 drive;       // +0x30 the class's +0x540 vector, local
        f32 driveLen2;    // +0x40
        f32 frontYaw;     // +0x44
        f32 frontW;       // +0x48
        f32 tilt;         // +0x4c degrees
        Vec4 dirLocal;    // +0x50
        Vec4 dir;         // +0x60
        f32 dirYaw;       // +0x70 degrees
        f32 dirLen2;      // +0x74
        u32 w78[2];
        Vec4 backLocal;   // +0x80
        Vec4 back;        // +0x90
        f32 backYaw;      // +0xa0 degrees
        s32 sheetType;    // +0xa4
        s32 hitHeavy;     // +0xa8
        f32 hitA;         // +0xac
        f32 hitB;         // +0xb0
        u32 wb4;
        f32 slope;        // +0xb8 degrees
        u32 wbc;
    };
    static_assert(sizeof(TurnRecord) == 0xC0 && offsetof(TurnRecord, motionB) == 0x10 && offsetof(TurnRecord, driveLen2) == 0x40 &&
                      offsetof(TurnRecord, tilt) == 0x4C && offsetof(TurnRecord, dirLocal) == 0x50 && offsetof(TurnRecord, dirYaw) == 0x70 &&
                      offsetof(TurnRecord, backLocal) == 0x80 && offsetof(TurnRecord, backYaw) == 0xA0 && offsetof(TurnRecord, hitB) == 0xB0 &&
                      offsetof(TurnRecord, slope) == 0xB8,
                  "TurnRecord layout");

    // The original's frame (sp .. sp + 0x1a0).
    struct Frame
    {
        Vec4 local[4];    // +0x00 the character's local frame (the rotation's rows, inverted); the hit point's matrix
        Vec4 tiltArg;     // +0x40 (y: acos's argument)
        Vec4 arg;         // +0x50 atan2's x / z; the negated axis
        Vec4 axisM[4];    // +0x60 the motion frame (inverted)
        Vec4 axisLocal;   // +0xa0
        Vec4 axisQuat;    // +0xb0 GetQuaternionByAxisDirZY's result
        Vec4 front;       // +0xc0 GetCharacterClassMotionFrontDirection's
        Vec4 top;         // +0xd0 GetCharacterClassMotionTopDirection's
        Vec4 slopeM[4];   // +0xe0
        Vec4 slopeQuat;   // +0x120
        Vec4 slopeVec;    // +0x130 (y: acos's argument)
        Vec4 hit;         // +0x140 the hit point (GetGeometryPointerPosition), then local
        Vec4 hitDir;      // +0x150
        u32 rest[4];
    };
    static_assert(sizeof(Frame) == 0x170 && offsetof(Frame, axisM) == 0x60 && offsetof(Frame, slopeM) == 0xE0 &&
                      offsetof(Frame, hit) == 0x140,
                  "Frame layout");
    constexpr uint32_t kFrameSize = 0x1A0u;

    // The character class's fields read here.
    namespace cls
    {
        constexpr uint32_t kPosition = chara::cls::kPositionPtr; // -> vec4
        constexpr uint32_t kRotation = chara::cls::kRootQuatPtr; // -> quat
        constexpr uint32_t kMotion = 0x19C;     // -> the motion's vectors (+0, +0x30, +0x40, +0x70)
        constexpr uint32_t kSheet = 0x200;      // the damage sheet: s32 type, +0x10 its geometry pointer
        constexpr uint32_t kDrives = 0x35D;     // u8
        constexpr uint32_t kSlopes = 0x529;     // u8
        constexpr uint32_t kSlopeQuat = 0x4B0;  // quat
        constexpr uint32_t kDrive = 0x540;      // vec4
    }

    // The jal sites (GAMECORE code) and the words the code loads its constants' addresses from.
    constexpr uint32_t kTurnSite = 0x010C7268u, kTiltAcos = 0x010C72B8u, kLocalB = 0x010C7424u, kLocalA = 0x010C742Cu,
                       kDirAtan = 0x010C74F4u, kBackAtan = 0x010C7604u, kFrontSite = 0x010C76E0u, kTopSite = 0x010C76F0u,
                       kAxisQuat = 0x010C7704u, kAxisYaw = 0x010C7830u, kSlopeAcos = 0x010C79A0u, kSheetType = 0x010C79E8u,
                       kHitPos = 0x010C7A10u, kInverse = 0x010C7A9Cu, kHitYaw = 0x010C7AFCu;
    constexpr uint32_t kDegBits = 0x42652EE0u;   // 57.295776
    constexpr uint32_t kSmallBits = 0x38D1B716u; // 9.999999e-05

    inline V load(const Vec4 &v) { return _mm_loadu_ps(reinterpret_cast<const float *>(&v)); }
    inline void store(Vec4 &d, V v) { _mm_storeu_ps(reinterpret_cast<float *>(&d), v); }

    // vmul.xyz / vaddy.x / vaddz.x: |xyz|^2 in x
    inline float len2(V v)
    {
        V p = sel<7>(v, vmul(v, v));
        p = sel<1>(p, vadd(p, bc<1>(p)));
        return lx(vadd(p, bc<2>(p)));
    }
    // vmulx of a vector by a float (the qmtc2'd GPR's x): all lanes, or xyz with w as it was
    template <bool XYZW>
    inline V scale(V v, float s)
    {
        const V r = vmul(v, splat(s));
        return XYZW ? r : sel<7>(v, r);
    }
    // the matrix m (rows, row 3 the translation) times v: vmulax / vmadday / vmaddaz / vmaddw
    inline V xform(const Vec4 *m, V v) { return apply4<0, 0>(load(m[0]), load(m[1]), load(m[2]), load(m[3]), v); }
    // The rotation rows of q and translation 0, inverted in place at m: the 3x3 transposed (PEXT* / PCPY*), -R^T t, w 1.
    inline void rotationFrame(Vec4 *m, V q)
    {
        const Rows r = quatRows(q);
        const V t = unitW(); // row 3 (vf0)
        const V negT = sel<8>(vmul(t, splat(-1.0f)), _mm_setzero_ps()); // (vsubx of vf0: -1; vsub.w of itself: 0)
        const __m128i t0 = _mm_castps_si128(r.r0), t1 = _mm_castps_si128(r.r1), t2 = _mm_castps_si128(r.r2), t3 = _mm_castps_si128(unitW());
        const __m128i lo01 = _mm_unpacklo_epi32(t0, t1), hi01 = _mm_unpackhi_epi32(t0, t1), lo23 = _mm_unpacklo_epi32(t2, t3),
                      hi23 = _mm_unpackhi_epi32(t2, t3);
        const V c0 = _mm_castsi128_ps(_mm_unpacklo_epi64(lo01, lo23)), c1 = _mm_castsi128_ps(_mm_unpackhi_epi64(lo01, lo23)),
                c2 = _mm_castsi128_ps(_mm_unpacklo_epi64(hi01, hi23));
        V tr = apply4<0, 0>(c0, c1, c2, unitW(), negT);
        tr = sel<8>(tr, vadd(vsub(tr, tr), unitW()));
        store(m[0], c0);
        store(m[1], c1);
        store(m[2], c2);
        store(m[3], tr);
    }

    void ctrlTurn(uint8_t *ram, R5900Context *c, PS2Runtime *rt)
    {
        const Block b{ram};
        const Thread t{ram, c, rt};
        const uint32_t out = t.get32(4), chara = t.get32(5), want = t.get32(6);
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31), sp = sp0 - kFrameSize;
        TurnRecord &rec = *b.p<TurnRecord>(out);
        Frame &fr = *b.p<Frame>(sp);
        const float deg = fromBits(kDegBits);
        auto call = [&](uint32_t site) { t.call(t.jal(site), site + 8u, sp); };
        const uint32_t rot = b.word(chara + cls::kRotation);

        std::memcpy(&rec, b.p<uint8_t>(kTemplate), sizeof(TurnRecord));

        // the turn toward a2's direction
        if (lt(fromBits(0x3C23D708u), b.flt(want))) // 0.01
        {
            t.set(4, b.word(chara + cls::kRotation));
            t.set(5, want + 0x10u);
            call(kTurnSite);
            rec.turnY = t.f(0);
            rec.turning = 1;
        }

        // the tilt: acos of the rotation's up y (1 - 2 (qx^2 + qz^2); x 2 (qx qy + qz qw), z 2 (qy qz - qx qw)), in degrees
        {
            const V q = b.q(rot);
            const V sq = vmul(q, q);
            const V p = vmul(_mm_shuffle_ps(q, q, _MM_SHUFFLE(0, 3, 2, 1)), q); // (qy qx, qz qy, qw qz, qx qw)
            V u = _mm_shuffle_ps(q, q, _MM_SHUFFLE(0, 3, 2, 1));
            const V k = unitW();
            u = sel<4>(u, vadd(k, bc<1>(p)));
            u = sel<4>(u, vsub(u, bc<3>(p)));
            u = sel<2>(u, vsub(k, bc<0>(sq)));
            u = sel<2>(u, vsub(u, bc<2>(sq)));
            u = sel<1>(u, vadd(p, bc<2>(p)));
            u = sel<8>(u, vsub(u, u));
            const V two = sel<8>(sq, vadd(k, k));
            u = sel<7>(u, vmul(u, bc<3>(two)));
            u = sel<2>(u, vadd(u, bc<3>(k)));
            store(fr.tiltArg, u);
            t.setF(12, fr.tiltArg.y);
            call(kTiltAcos);
            rec.tilt = fmul(t.f(0), deg);
        }

        // the character's local frame; the motion's two vectors in it
        rotationFrame(fr.local, b.q(rot));
        store(rec.motionB, xform(fr.local, b.q(b.word(chara + cls::kMotion) + 0x30u)));
        store(rec.motionA, xform(fr.local, b.q(b.word(chara + cls::kMotion))));
        t.set(4, out + 0x10u);
        call(kLocalB);
        t.set(4, out + 0x20u);
        call(kLocalA);

        // the motion's direction
        {
            const uint32_t m = b.word(chara + cls::kMotion);
            const float l2 = len2(b.q(m));
            rec.dirLen2 = l2;
            if (lt(fromBits(kSmallBits), l2))
            {
                uint32_t flags = 0u;
                const float len = ps2FpuSqrt(flags, l2);
                store(rec.dir, scale<true>(b.q(m), fdiv(-1.0f, len)));
                store(rec.dirLocal, xform(fr.local, b.q(m)));
                store(fr.arg, scale<true>(load(rec.dirLocal), fdiv(1.0f, len)));
                t.setF(12, fr.arg.x);
                t.setF(13, fr.arg.z);
                call(kDirAtan);
                rec.dirYaw = fmul(t.f(0), deg);
            }
            else
            {
                store(rec.dir, b.q(t.linked(0x010C7518u, 0x010C7520u)));
                const V k = b.q(t.linked(0x010C751Cu, 0x010C7524u));
                rec.dirYaw = 0.0f;
                store(rec.dirLocal, k);
            }
        }
        // its +0x70 vector, negated
        {
            const uint32_t m = b.word(chara + cls::kMotion) + 0x70u;
            const float l2 = len2(b.q(m));
            if (lt(fromBits(kSmallBits), l2))
            {
                uint32_t flags = 0u;
                const float inv = fdiv(1.0f, ps2FpuSqrt(flags, l2));
                store(rec.back, scale<true>(b.q(m), inv));
                store(rec.backLocal, xform(fr.local, b.q(m)));
                store(rec.backLocal, scale<false>(load(rec.backLocal), -1.0f));
                store(fr.arg, scale<true>(load(rec.backLocal), inv));
                t.setF(12, fr.arg.x);
                t.setF(13, fr.arg.z);
                call(kBackAtan);
                rec.backYaw = fmul(t.f(0), deg);
            }
            else
            {
                const uint32_t k = t.linked(0x010C7570u, 0x010C7628u);
                store(rec.back, b.q(k));
                const V k2 = b.q(k);
                rec.backYaw = 0.0f;
                store(rec.backLocal, k2);
            }
        }

        // the drive vector and the motion frame's axis (+0x35d)
        if (b.byte(chara + cls::kDrives) != 0u)
        {
            rec.driveLen2 = len2(b.q(chara + cls::kDrive));
            store(rec.drive, xform(fr.local, b.q(chara + cls::kDrive)));

            rec.frontW = 0.0f;
            rec.frontYaw = -90.0f;
            store(fr.arg, scale<false>(b.q(t.linked(0x010C76A0u, 0x010C76ACu)), -1.0f));
            t.set(4, sp + offsetof(Frame, front));
            t.set(5, chara);
            call(kFrontSite);
            t.set(4, sp + offsetof(Frame, top));
            t.set(5, chara);
            call(kTopSite);
            t.set(4, sp + offsetof(Frame, axisQuat));
            t.set(5, sp + offsetof(Frame, front));
            t.set(6, sp + offsetof(Frame, top));
            call(kAxisQuat);
            rotationFrame(fr.axisM, load(fr.axisQuat));
            store(fr.axisLocal, xform(fr.axisM, load(fr.arg)));
            t.set(4, out + offsetof(TurnRecord, frontW));
            t.set(5, out + offsetof(TurnRecord, frontYaw));
            t.set(6, sp + offsetof(Frame, axisLocal));
            call(kAxisYaw);
        }

        // the slope: the motion's +0x40 vector in the frame of rotation x +0x4b0 (+0x529)
        if (b.byte(chara + cls::kSlopes) == 0u)
            rec.slope = 0.0f;
        else
        {
            store(fr.slopeQuat, quatMul(b.q(chara + cls::kSlopeQuat), b.q(rot)));
            rotationFrame(fr.slopeM, load(fr.slopeQuat));
            store(fr.slopeVec, xform(fr.slopeM, b.q(b.word(chara + cls::kMotion) + 0x40u)));
            t.setF(12, fr.slopeVec.y);
            call(kSlopeAcos);
            rec.slope = fmul(t.f(0), deg);
        }

        // the damage sheet and its hit point (+0x200: 1 or 3)
        const uint32_t sheet = chara + cls::kSheet;
        const int32_t type0 = static_cast<int32_t>(b.word(sheet));
        if (type0 == 1)
        {
            t.set(4, sheet);
            call(kSheetType);
            rec.sheetType = static_cast<int32_t>(t.get32(2));
        }
        else if (type0 == 3)
            rec.hitHeavy = 1;
        const int32_t type = static_cast<int32_t>(b.word(sheet));
        if ((type0 != 1 && type0 != 3) || (type != 1 && type != 3))
            t.set(2, 3u);
        else
        {
            t.set(4, sp + offsetof(Frame, hit));
            t.set(5, sheet + 0x10u);
            call(kHitPos);
            const uint32_t pos = b.word(chara + cls::kPosition);
            const Rows r = quatRows(b.q(rot));
            store(fr.local[0], r.r0);
            store(fr.local[1], r.r1);
            store(fr.local[2], r.r2);
            store(fr.local[3], sel<8>(b.q(pos), unitW()));
            t.set(4, sp);
            t.set(5, sp);
            call(kInverse); // iosInverseMatrix, in place
            const V h = xform(fr.local, load(fr.hit));
            store(fr.hit, h);
            // |h|^2 in w (vmulaw / vmaddaw / vmaddw of vf0's w: 1), h's xyz scaled by rsqrt(1, it)
            const V sq = vmul(h, h);
            V acc = vmul(unitW(), bc<0>(sq));
            acc = vaddK<1, 1>(acc, vmul(unitW(), bc<1>(sq)));
            const float n = lx(bc<3>(vadd(acc, vmul(unitW(), bc<2>(sq)))));
            store(fr.hitDir, sel<7>(h, vmul(h, splat(vuRsqrt(1.0f, n)))));
            t.set(4, out + offsetof(TurnRecord, hitA));
            t.set(5, out + offsetof(TurnRecord, hitB));
            t.set(6, sp + offsetof(Frame, hitDir));
            call(kHitYaw);
        }
        t.set(29, sp0);
        t.set(31, ra0);
        c->pc = ra0;
    }
}

SOTC_DECOMP_FUNCTION(0x010C71D8u, manager_sub_010C71D8, ctrl_turn::ctrlTurn);
