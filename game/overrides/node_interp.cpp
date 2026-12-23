// Round NB43 (docs/decomp_nb43.md): CalcNodeInterp (0x10bb258), a character's local node rotations for this frame blended
// from the motion's (ExecCharaGeometry; a0 the object, a1 the class's handle holder, f12 the frame's weight scale), as host
// C++. It replaces decomp_nodeinterp.cpp with nodeinterp_core.h (round NB22: the MIPS instructions with the registers in
// locals) and nodeinterp_exact.h (round NB15: every instruction on the context).
//
// The character class is a0 + 0x90 for a character (type byte +8: 9 or 0x16); for any other object the code's class
// pointer is 0 and it reads / writes low RAM, as here. The root: +0x40 / +0x80 (position / rotation) from the motion's
// (+0x134 / +0x13c's qwords); then by the motion object the handle (a1 + 8) leads to (compared with three GAMECORE words):
//   A  the y offset (+0x6d4) turned by q(-angle(+0x728)) about axis A, the rotation turned by it too; the frame
//      quaternion q = q(-angle(+0x728)) about axis B
//   B  nothing (q the identity)
//   C  q = q(-angle(+0x440)) about axis C1 x q(-angle(+0x728)) about axis C2, +0x80 = root x q
//   D  (any other) q = q(-angle(+0x728)) about axis D
// (angle(x) = (short)(x 32768 / pi); q(a) about v = (v sin(a / 2), cos(a / 2)) from the game's quarter-wave sine table at
// 0x202ec0: SetQuaternionByAxisRotateVWithNoRegularize / iosGetTableSin / Cos.) Then every node i (the skeleton's
// 0x40-byte nodes, +0x38 the parent, < 0 a root):
//   weight +0x724 >= 1: out (+0x2dc) = the motion's rotation (+0x2d0), a root's as root x q x it; v0 0
//   else: +0x533 = 0, +0x340 = prev (+0x2e0); prev = the motion's rotation (a root's as root x q x it, and with +0xa29
//      twisted about +0xa50 by f(+0xa60) x f12 into out and by (1 - weight) x 49152 into prev), then
//      out = normalise(prev w + out (1 - w)), the shorter way (dot < 0: out negated); v0 1.
// The arithmetic is the game's VU0 / FPU operations on host values (host_kit: the same bits). The frame quaternion and the
// axis quaternions live in host locals; the root's and the nodes' records are read and written in the code's order (the
// arrays may alias each other).
// Left in the registers: v0 (0 / 1, its low 64 bits), pc; every saved register as at the entry. Scratch: at, v1, a0 - a3,
// t0 - t9, f0 - f4, hi / lo, VU0, fcr31, the stack below sp.
// Proof: tools/nb43_nodeinterp_check.py (decomp_nodeinterp.cpp with nodeinterp_core.h / nodeinterp_exact.h at nb42).
#include "sotc_decomp.h"
#include "chara_types.h"
#include "host_kit.h"

#include <cstdint>

namespace node_interp
{
    using namespace host_kit;

    // The class's fields read here (chara_types.h names the shared ones).
    namespace cls
    {
        using namespace chara::cls;
        constexpr uint32_t kRootOffsetY = 0x6D4, kAngleC = 0x440, kAngle = 0x728, kWeight = kInterpWeight;
        constexpr uint32_t kOut = kInterpOut, kPrev = kPrevPose, kOutUsed = 0x340, kTwist = 0xA29, kTwistAxis = 0xA50, kTwistRate = 0xA60;
    }
    constexpr uint32_t kSkelNodes = 4, kSkelNodeArray = 8, kNodeSize = 0x40, kNodeParent = 0x38; // the skeleton's node table

    // GAMECORE's words: the lui / addiu pairs of the code's data (the empty owner, the three motion kinds, the five axes)
    struct Pair
    {
        uint32_t hi, lo;
    };
    constexpr Pair kEmpty{0x010BB380u, 0x010BB384u}, kKindA{0x010BB3B4u, 0x010BB3B8u}, kKindB{0x010BB3C0u, 0x010BB530u},
                   kKindC{0x010BB538u, 0x010BB53Cu};
    constexpr Pair kAxisA{0x010BB3F0u, 0x010BB3FCu}, kAxisB{0x010BB4C8u, 0x010BB4F0u}, kAxisC1{0x010BB550u, 0x010BB558u},
                   kAxisC2{0x010BB5A8u, 0x010BB5B0u}, kAxisD{0x010BB648u, 0x010BB650u};
    constexpr uint32_t kSinTable = 0x00202EC0u; // sin(i pi / 32768), i 0 .. 0x4000

    struct Ctx
    {
        Block b;
        uint32_t linked(Pair p) const
        {
            return ((b.word(p.hi) & 0xFFFFu) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(b.word(p.lo) & 0xFFFFu)));
        }
        // iosGetTableSin / Cos of a 16-bit angle (65536 = 2 pi)
        float sinCos(uint32_t a, bool sin) const
        {
            a <<= 16;
            if (sin)
                a += 0xC0000000u;
            int32_t i = static_cast<int32_t>(a) >> 16;
            if (i < 0)
                i = -i;
            const bool neg = !(i < 0x4000);
            if (neg)
                i = 0x8000 - i;
            const float v = b.flt(kSinTable + (static_cast<uint32_t>(i) << 2));
            return neg ? -v : v;
        }
        // SetQuaternionByAxisRotateVWithNoRegularize(angle, axis): (axis sin(a / 2), cos(a / 2)) (the axis's w times the sine
        // too, then replaced)
        V axisQuat(uint32_t angle, uint32_t axis) const
        {
            const uint32_t half = static_cast<uint32_t>(static_cast<int32_t>(angle << 16) >> 17);
            const V s = vmul(b.q(axis), splat(sinCos(half, true)));
            return sel<8>(s, splat(sinCos(half, false)));
        }
    };

    // (short)(x 32768 / pi) as the code converts it (cvt.w.s; the low 16 bits sign-extended)
    inline uint32_t angle16(float x) { return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(toWord(x)))); }
    inline uint32_t neg16(uint32_t a) { return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(0u - a))); }
    // the 4-lane dot (vmul.xyzw; vaddy.x / vaddz.x / vaddw.x)
    inline V dot4(V a, V b)
    {
        V d = vmul(a, b);
        d = sel<1>(d, vaddK<1, 1>(d, bc<1>(d)));
        d = sel<1>(d, vaddK<1, 1>(d, bc<2>(d)));
        return sel<1>(d, vaddK<1, 1>(d, bc<3>(d)));
    }

    void calcNodeInterp(uint8_t *ram, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{ram, c, rt};
        const Ctx x{Block{ram}};
        const Block &b = x.b;
        const uint32_t obj = t.get32(4), holder = t.get32(5);
        const float scale = t.f(12);
        const uint32_t type = b.byte(obj + 8u);
        const uint32_t s3 = (type == chara::object::kChara || type == chara::object::kChara2) ? obj + chara::object::kClass : 0u;
        const float k32768 = fromBits(0x47000000u), pi = fromBits(0x40490FDAu);
        const uint32_t angle = angle16(fdiv(fmul(b.flt(s3 + cls::kAngle), k32768), pi));
        const uint32_t angleC = angle16(fdiv(fmul(b.flt(s3 + cls::kAngleC), k32768), pi));

        // the root position / rotation from the motion's
        const uint32_t posPtr = b.word(s3 + cls::kPositionPtr);
        uint32_t rootPtr = b.word(s3 + cls::kRootQuatPtr);
        b.q(s3 + cls::kRootPos, b.q(posPtr));
        b.q(s3 + cls::kRootRot, b.q(rootPtr));

        // the motion object the handle leads to: a word of the handle's table (its low 18 bits back to the table's owner,
        // bits 18-29 the index)
        const uint32_t h = b.word(holder + 8u);
        uint32_t owner = 0u;
        if ((h & 0x3FFFFu) != 0u)
            owner = b.word(holder + 8u - (h & 0x3FFFFu));
        uint32_t motion = 0u;
        if (owner != 0u && owner != b.word(x.linked(kEmpty)))
        {
            const int64_t p = static_cast<int64_t>(static_cast<int32_t>((h >> 18) & 0xFFFu)) * static_cast<int32_t>(b.word(b.word(owner + 8u) + 0xCu));
            motion = b.word(owner + 0x10u) + static_cast<uint32_t>(p);
        }

        V q = unitW(); // the frame quaternion (the identity at sp)
        if (motion == b.word(x.linked(kKindA)))
        {
            // the y offset turned by q(-angle) about axis A into the position; the rotation turned by it
            const V y = sel<2>(_mm_setzero_ps(), splat(b.flt(s3 + cls::kRootOffsetY)));
            const V qa = x.axisQuat(neg16(angle), x.linked(kAxisA));
            b.q(s3 + cls::kRootRot, quatMul(b.q(b.word(s3 + cls::kRootQuatPtr)), qa));
            const Rows r = quatRows(b.q(s3 + cls::kRootRot));
            const V d = apply4<0, 0>(r.r0, r.r1, r.r2, unitW(), y);
            const float px = fadd(b.flt(s3 + cls::kRootPos), lx(d));
            const float oy = b.flt(s3 + cls::kRootOffsetY), py = b.flt(s3 + cls::kRootPos + 4u);
            b.flt(s3 + cls::kRootPos, px);
            const float pz = fadd(b.flt(s3 + cls::kRootPos + 8u), lx(bc<2>(d)));
            b.flt(s3 + cls::kRootPos + 8u, pz);
            b.flt(s3 + cls::kRootPos + 4u, fsub(py, fsub(oy, lx(bc<1>(d)))));
            q = quatMul(q, x.axisQuat(neg16(angle), x.linked(kAxisB)));
            rootPtr = b.word(s3 + cls::kRootQuatPtr);
        }
        else if (motion != b.word(x.linked(kKindB)))
        {
            const bool kindC = motion == b.word(x.linked(kKindC));
            if (kindC)
                q = quatMul(q, x.axisQuat(neg16(angleC), x.linked(kAxisC1)));
            q = quatMul(q, x.axisQuat(neg16(angle), x.linked(kindC ? kAxisC2 : kAxisD)));
            if (kindC)
                b.q(s3 + cls::kRootRot, quatMul(b.q(b.word(s3 + cls::kRootQuatPtr)), q));
            rootPtr = b.word(s3 + cls::kRootQuatPtr);
        }

        // the nodes
        const float w = b.flt(s3 + cls::kWeight);
        const uint32_t skel = b.word(s3 + cls::kSkeleton);
        uint32_t src = b.word(s3 + cls::kMotionRot);
        const int32_t n = static_cast<int32_t>(b.word(skel + kSkelNodes));
        uint32_t out = b.word(s3 + cls::kOut);
        uint32_t node = b.word(skel + kSkelNodeArray);
        auto rooted = [&](uint32_t from) { return quatMul(quatMul(b.q(rootPtr), q), b.q(from)); };
        uint32_t v0 = 0u;
        if (le(1.0f, w))
        {
            b.word(s3 + cls::kOutUsed, out);
            for (int32_t i = 0; i < n; ++i, src += 0x10u, out += 0x10u, node += kNodeSize)
                b.q(out, static_cast<int32_t>(b.word(node + kNodeParent)) >= 0 ? b.q(src) : rooted(src));
        }
        else
        {
            uint32_t prev = b.word(s3 + cls::kPrev);
            b.byte(s3 + chara::cls::kPoseMade, 0u);
            b.word(s3 + cls::kOutUsed, prev);
            const V w7 = splat(w);
            const V w8 = bc<3>(vsubK<1, 0>(unitW(), w7)); // 1 - weight
            const V minus1 = splat(-1.0f);
            for (int32_t i = 0; i < n; ++i, src += 0x10u, out += 0x10u, prev += 0x10u, node += kNodeSize)
            {
                if (static_cast<int32_t>(b.word(node + kNodeParent)) >= 0)
                    b.q(prev, b.q(src));
                else
                {
                    b.q(prev, rooted(src));
                    if (b.sbyte(s3 + cls::kTwist) != 0)
                    {
                        // the twist about +0xa50: by f(+0xa60) x f12 into out, by (1 - weight) x 49152 (+0xa60's sign) into prev
                        const float rate = b.flt(s3 + cls::kTwistRate);
                        const uint32_t axis = s3 + cls::kTwistAxis;
                        const float a1 = fdiv(fmul(rate, scale) * k32768, pi);
                        b.q(out, quatMul(x.axisQuat(angle16(a1), axis), b.q(out)));
                        float a2 = fmul(-fsub(1.0f, w), fromBits(0x47400000u));
                        if (lt(rate, 0.0f))
                            a2 = -a2;
                        b.q(prev, quatMul(x.axisQuat(angle16(a2), axis), b.q(prev)));
                    }
                }
                // out the shorter way from prev, blended by the weight, normalised
                V o = b.q(out);
                if (static_cast<int32_t>(bits(lx(dot4(b.q(prev), o)))) < 0)
                    o = vmul(o, minus1);
                b.q(out, vaddK<1, 1>(vmul(b.q(prev), w7), vmulK<0, 1>(o, w8)));
                const V m = b.q(out);
                b.q(out, vmul(m, splat(vuRsqrt(1.0f, lx(dot4(m, m))))));
            }
            v0 = 1u;
        }
        t.set64(2, v0);
        t.set(29, t.get32(29)); // (the epilogue's addiu: sp sign-extended)
        c->pc = t.get32(31);
    }
} // namespace node_interp

SOTC_DECOMP_FUNCTION(0x010BB258u, CalcNodeInterp, node_interp::calcNodeInterp);
