// Round NB38 (docs/decomp_nb38.md): gamecore_sub_013D8B38 (0x13d8b38), the rotation of a script sub-thread's layout object
// from three angles, as host C++. It replaces round 48's body in decomp_hot48b.cpp (deleted).
//
//   The layout object (GetLayoutClass(isysGetThisSubThread())), +0x13c its quaternion. f12 x 90 x the game's angle scale
//   (*0x014657E0), clamped to +-170, as degrees; f14 and f13 as radians. Each angle in 1/32768 of pi (cvt.w.s, 16 bits)
//   through SetQuaternionByAxisRotateVWithNoRegularize about its axis (the relocated axes): the first into q1 (sp), f14's into
//   q2 (sp + 0x10). q1 times the object's quaternion into sp + 0x20, AI_GetYRotQuaternion(sp + 0x30, sp + 0x20) the yaw;
//   f13 0: q2 kept, else f13's turn (sp + 0x40) times q2; the yaw times that is the object's new quaternion. v0 1.
//
// The float math is host_kit's (the FPU's multiply / divide / compares / conversion, the quaternion product as VU0's
// inline block), on locals.
//
// What stays guest-shaped, and why (the turn, the sub-thread / layout lookups and the yaw are guest functions):
//   - the frame (0xa0 bytes below sp): the quaternions handed to the callees and read back, and the saves of s0-s4, ra and
//     f20-f23 as the MIPS writes them (reloaded from there at the exit);
//   - the registers as the code leaves them at each call: s0-s4 (the quaternions' addresses, the object), a0-a2 (the
//     arguments), v0, f0 / f1 / f20-f23 (the angles, the cvt.w.s bits), ra / sp of each call.
// Not written (nb_abi: read by no callee or caller): the VU0 registers and ACC of the products (vf11-vf16), fcr31.
// Proof: tools/nb38_hot48b_check.py (the old body against this, docs/decomp_nb38.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

namespace layout_rot
{
    using namespace host_kit;

    constexpr uint32_t kSiteThisSubThread = 0x013D8B6Cu, kSiteGetLayoutClass = 0x013D8B74u;
    constexpr uint32_t kSiteQuat1 = 0x013D8C44u, kSiteQuat2 = 0x013D8C78u, kSiteQuat3 = 0x013D8D04u;
    constexpr uint32_t kGetYRotQuaternion = 0x013D3C68u;
    constexpr uint32_t kAngleScale = 0x014657E0u;

    struct Frame
    {
        uint8_t quats[0x50];             // +0x00 q1, +0x10 q2, +0x20 the turned, +0x30 the yaw, +0x40 q3
        uint64_t s0, s1, s2, s3, s4, ra; // +0x50
        float f20, p0, f21, p1, f22, p2, f23, p3; // +0x80 / +0x88 / +0x90 / +0x98
    };
    static_assert(sizeof(Frame) == 0xA0, "frame");

    // cvt.w.s into f1 (its bits), the low 16 bits sign-extended for a1
    inline uint32_t angle16(const Thread &t, float v)
    {
        const int32_t w = toWord(v);
        t.setF(1, fromBits(static_cast<uint32_t>(w)));
        return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w & 0xFFFF)));
    }

    void run(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31);
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0xA0u;
        Frame *const fr = g.p<Frame>(sp);
        const float roll = t.f(12), yawIn = t.f(13), pitch = t.f(14);
        fr->s4 = t.get(20);
        fr->f23 = t.f(23);
        t.setF(23, yawIn);
        fr->f22 = t.f(22);
        t.setF(22, pitch);
        fr->f20 = t.f(20);
        t.setF(20, roll);
        fr->s0 = t.get(16);
        fr->s1 = t.get(17);
        fr->s2 = t.get(18);
        fr->s3 = t.get(19);
        fr->ra = ra;
        fr->f21 = t.f(21);
        auto call = [&](uint32_t target, uint32_t ret) { t.call(target, ret, sp); };
        call(t.jal(kSiteThisSubThread), 0x013D8B74u); // isysGetThisSubThread
        t.set64(4, t.get(2));
        call(t.jal(kSiteGetLayoutClass), 0x013D8B7Cu); // GetLayoutClass
        t.set64(20, t.get(2)); // s4: the layout object
        t.set(2, 0x01460000u);
        const float scale = g.flt(kAngleScale);
        const float k90 = fromBits(0x42B40000u), k170 = fromBits(0x432A0000u), kM170 = fromBits(0xC32A0000u);
        float deg = fmul(fmul(roll, k90), scale);
        // clamped to +-170 (f0 / f1 / f2 as the compares leave them)
        float f0, f1 = k90;
        const float f2 = 0.0f;
        bool clamp;
        if (lt(deg, f2))
        {
            f0 = kM170;
            clamp = lt(deg, f0);
        }
        else
        {
            f0 = k170;
            clamp = lt(f0, deg);
        }
        if (clamp)
        {
            f0 = 0.0f;
            f1 = lt(deg, f0) ? kM170 : k170;
            deg = f1;
        }
        t.setF(2, f2);
        // the first turn (degrees x 32768 / 180)
        const float k32768 = fromBits(0x47000000u), pi = fromBits(0x40490FDAu);
        t.setF(21, k32768);
        t.setF(20, pi);
        t.set(6, t.linked(0x013D8C08u, 0x013D8C28u));
        t.set(4, sp);
        f0 = fdiv(fmul(deg, k32768), fromBits(0x43340000u)); // 180
        t.setF(0, f0);
        t.set(5, angle16(t, f0));
        call(t.jal(kSiteQuat1), 0x013D8C4Cu);
        // the second (f14, radians: x 32768 / pi)
        t.set(19, sp + 0x10u); // s3
        t.set(6, t.linked(0x013D8C54u, 0x013D8C58u));
        t.set64(4, t.get(19));
        f0 = fdiv(fmul(pitch, k32768), pi);
        t.setF(0, f0);
        t.set(5, angle16(t, f0));
        call(t.jal(kSiteQuat2), 0x013D8C80u);
        const uint32_t s4 = t.get32(20);
        const uint32_t objQuat = g.word(s4 + 0x13Cu);
        t.set(2, objQuat);
        t.set(17, sp + 0x20u); // s1
        g.q(sp + 0x20u, quatMul(g.q(sp), g.q(objQuat)));
        t.set(18, sp + 0x30u); // s2
        t.set64(5, t.get(17));
        t.set64(4, t.get(18));
        call(kGetYRotQuaternion, 0x013D8CCCu);
        t.setF(0, 0.0f);
        t.set(16, sp + 0x40u); // s0
        if (eq(yawIn, 0.0f))
        {
            const V q2 = g.q(sp + 0x10u);
            t.setQ(2, q2);
            g.q(sp + 0x20u, q2);
        }
        else
        {
            // the third (f13)
            f0 = fdiv(fmul(yawIn, k32768), pi);
            t.set(6, t.linked(0x013D8CE0u, 0x013D8CE8u));
            t.set64(4, t.get(16));
            t.setF(0, f0);
            t.set(5, angle16(t, f0));
            call(t.jal(kSiteQuat3), 0x013D8D0Cu);
            g.q(sp + 0x20u, quatMul(g.q(sp + 0x40u), g.q(sp + 0x10u)));
        }
        const V q = quatMul(g.q(sp + 0x30u), g.q(sp + 0x20u));
        g.q(sp + 0x20u, q);
        t.set(2, 1u);
        const uint32_t dst = g.word(t.get32(20) + 0x13Cu);
        t.set(4, dst);
        t.setQ(3, q);
        t.set64(16, fr->s0);
        t.set64(17, fr->s1);
        t.set64(18, fr->s2);
        t.set64(19, fr->s3);
        t.set64(20, fr->s4);
        t.set64(31, fr->ra);
        t.setF(23, fr->f23);
        t.setF(22, fr->f22);
        t.setF(21, fr->f21);
        t.setF(20, fr->f20);
        g.q(dst, q);
        t.set(29, sp0);
        c->pc = t.get32(31);
    }
} // namespace layout_rot

SOTC_DECOMP_FUNCTION(0x013D8B38u, gamecore_sub_013D8B38, layout_rot::run);
