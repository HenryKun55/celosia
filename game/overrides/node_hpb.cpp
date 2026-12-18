// Round NB37 (docs/decomp_nb37.md): _setNodeHPB (0x137d9e8) and _setNodeHPBIllegal (0x137d790) as host C++ on the
// skeleton's records. They replace round 44's bodies in decomp_hot44d.cpp and their D1 / D3 bodies (all deleted).
//
//   hpb: a skeleton node's rotation from bank / heading / pitch offsets (degrees). a0 the node, a1 the skeleton (+8 its node
//     records, 0x40 bytes: +0x38 the parent index, < 0 for a root), a2 the node quaternions (16 bytes each), a3 a root's
//     reference quaternion (a node with a parent uses the relocated unit quaternion instead), t0 the Euler extraction
//     (set: GetEulerYXZFromQuaternionZHalfPI, else GetEulerYXZFromQuaternion), f12 / f13 / f14 bank / heading / pitch. The
//     reference's conjugate times the node's quaternion, its Euler angles plus the offsets x pi / 180 (heading negated),
//     GetQuaternionByEulerYXZ back, the reference times that, normalised (VU0 rsqrt) into the node.
//   hpbIllegal: the reference times the node record's +0x20 quaternion, its conjugate times the node's quaternion (kept);
//     the node set to the first product, then three turns (SetQuaternionByAxisRotateVWithNoRegularize on the relocated axes,
//     angle x 0x10000 / 360 as a negated 16-bit angle: bank, -heading, pitch) multiplied in, and the kept product last.
//
// The float and vector math is host_kit's (the PS2's operations in the PS2's order: the bits are the PS2's), on locals.
//
// What stays guest-shaped, and why (the Euler / axis-rotation helpers are guest functions):
//   - the frame (0x70 / 0x90 bytes below sp): the quaternions handed to the callees and read back, and the saves of s0, s1,
//     ra, f20-f22 as the MIPS writes them (s0 / s1 / ra reloaded from there at the exit);
//   - every general register as the old body leaves it at each call and at the exit (s0 / s1 the code's values);
//   - f12-f14 at GetQuaternionByEulerYXZ (its arguments) and f0 before it (the callee may leave f0; the callers read f0).
// Not written (nb_abi: read by no callee or caller; tools/nb32kit/cfc1scan.py: nothing reads the FPU / VU0 flags): f1-f5 and
// f20-f22 in the thread (the callees never read them; f20-f22 come back unchanged), every VU0 register, ACC, Q, the status.
// Proof: tools/nb37_hot44d_check.py (the old body against this, docs/decomp_nb37.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

namespace node_hpb
{
    using namespace host_kit;

    // q(a) times q(b) into `to` (the game's inline quaternion block)
    inline void quatMulAt(const Block &g, uint32_t a, uint32_t b, uint32_t to) { g.q(to, quatMul(g.q(a), g.q(b))); }
    // the conjugate: xyz x (vf0.x - vf0.w)
    inline V conjugate(V q) { return sel<7>(q, vmulK<0, 1>(q, splat(-1.0f))); }
    // cvt.w.s, then sll 16 / negu / sra 16
    inline uint32_t negAngle(int32_t w) { return static_cast<uint32_t>(static_cast<int32_t>(0u - (static_cast<uint32_t>(w) << 16)) >> 16); }

    struct HpbFrame
    {
        uint8_t q[0x40]; // +0 the product / the new rotation, +0x10 the reference, +0x20 the angles, +0x30 the conjugate
        uint64_t s0, s1, ra;   // +0x40
        float f20, pad0, f21, pad1, f22, pad2; // +0x58
    };
    static_assert(sizeof(HpbFrame) == 0x70, "frame");

    void hpb(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0x70u;
        HpbFrame *const fr = g.p<HpbFrame>(sp);
        const uint32_t a0 = t.get32(4);
        const float bank = t.f(12), heading = t.f(13), pitch = t.f(14);
        fr->s1 = t.get(17);
        fr->f22 = t.f(22);
        fr->f21 = t.f(21);
        fr->f20 = t.f(20);
        fr->s0 = t.get(16);
        fr->ra = t.get(31);
        const uint32_t a2 = t.get32(6) + (a0 << 4);
        const uint32_t node = g.word(t.get32(5) + 8u) + (a0 << 6);
        uint32_t ref = t.get32(7);
        if (static_cast<int32_t>(g.word(node + 0x38u)) >= 0)
        {
            ref = t.linked(0x0137DA34u, 0x0137DA38u);
            t.set(7, ref);
        }
        const V refQ = g.q(ref);
        g.q(sp + 0x10u, refQ);
        g.q(sp + 0x30u, conjugate(refQ));
        quatMulAt(g, sp + 0x30u, a2, sp);
        t.set(29, sp);
        t.set(17, sp + 0x10u);
        t.set(6, a2);
        t.set(2, sp + 0x30u);
        t.setQ(3, refQ);
        t.set(9, sp);
        t.set(16, a2);
        t.set(5, sp);
        t.set(4, sp + 0x20u);
        // GetEulerYXZFromQuaternion(ZHalfPI)(sp + 0x20, sp)
        if (t.get(8) != 0u)
            t.call(t.jal(0x0137DA9Cu), 0x0137DAA4u, sp);
        else
            t.call(t.jal(0x0137DAB0u), 0x0137DAB8u, sp);
        // the offsets x pi / 180 added to the angles (heading negated)
        const float k = fromBits(0x3C8EFA35u);
        float *const ang = g.p<float>(sp + 0x20u);
        const float f5 = fmul(pitch, k), f3 = fmul(-heading, k), f0 = fmul(bank, k);
        const float x = fadd(ang[0], f3), y = fadd(ang[1], f0), z = fadd(ang[2], f5);
        t.set64(1, 0x3C8EFA35u);
        t.set64(4, t.get(29));
        t.setF(0, f0);
        t.setF(14, z);
        ang[2] = z;
        t.setF(12, x);
        ang[0] = x;
        t.setF(13, y);
        ang[1] = y;
        // GetQuaternionByEulerYXZ(sp, x, y, z)
        t.call(t.jal(0x0137DB04u), 0x0137DB0Cu, sp);
        // the reference times the new rotation, normalised, into the node
        const V r = quatMul(g.q(sp + 0x10u), g.q(sp));
        V n = vmul(r, r);
        n = sel<1>(n, vaddK<1, 1>(n, bc<1>(n)));
        n = sel<1>(n, vaddK<1, 1>(n, bc<2>(n)));
        n = sel<1>(n, vaddK<1, 1>(n, bc<3>(n)));
        g.q(a2, vmul(r, splat(vuRsqrt(1.0f, lx(n)))));
        t.set64(16, fr->s0);
        t.set64(17, fr->s1);
        t.leave(fr->ra, sx(sp0));
    }

    struct IllFrame
    {
        uint8_t q[0x60]; // +0 ref x record, +0x10 its conjugate, +0x20 the kept product, +0x30 / +0x40 / +0x50 the turns
        uint64_t s0, s1, ra;   // +0x60
        float f20, pad0, f21, pad1, f22, pad2; // +0x78
    };
    static_assert(sizeof(IllFrame) == 0x90, "frame");

    void hpbIllegal(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0x90u;
        IllFrame *const fr = g.p<IllFrame>(sp);
        const uint32_t a0 = t.get32(4);
        const float bank = t.f(12), heading = t.f(13), pitch = t.f(14);
        fr->s1 = t.get(17);
        fr->f22 = t.f(22);
        fr->f21 = t.f(21);
        fr->s0 = t.get(16);
        fr->ra = t.get(31);
        fr->f20 = t.f(20);
        const uint32_t s1 = t.get32(6) + (a0 << 4);
        const uint32_t node = g.word(t.get32(5) + 8u) + (a0 << 6);
        const uint32_t parent = g.word(node + 0x38u);
        uint32_t ref = t.get32(7);
        if (static_cast<int32_t>(parent) >= 0)
        {
            ref = t.linked(0x0137D7D4u, 0x0137D7D8u);
            t.set(7, ref);
        }
        const uint32_t s0 = sp + 0x20u;
        quatMulAt(g, ref, node + 0x20u, sp);
        const V prod = g.q(sp);
        g.q(sp + 0x10u, conjugate(prod));
        quatMulAt(g, sp + 0x10u, s1, s0);
        g.q(s1, prod);
        t.set(29, sp);
        t.set(17, s1);
        t.set(3, parent);
        t.set(16, s0);
        t.set64(1, 0x43360B60u);
        t.setQ(2, prod);
        // the three turns: SetQuaternionByAxisRotateVWithNoRegularize(out, angle, axis), multiplied into the node
        const float k = fromBits(0x43360B60u); // 0x10000 / 360
        struct Turn
        {
            float deg;
            uint32_t hi, lo, site;
        };
        const Turn turns[3] = {{bank, 0x0137D868u, 0x0137D870u, 0x0137D890u},
                               {-heading, 0x0137D8D4u, 0x0137D8D8u, 0x0137D8F4u},
                               {pitch, 0x0137D938u, 0x0137D93Cu, 0x0137D954u}};
        for (int i = 0; i < 3; ++i)
        {
            const uint32_t out = sp + 0x30u + 0x10u * static_cast<uint32_t>(i);
            t.set(6, t.linked(turns[i].hi, turns[i].lo));
            t.set(4, out);
            t.set(5, negAngle(toWord(fmul(turns[i].deg, k))));
            t.call(t.jal(turns[i].site), turns[i].site + 8u, sp);
            t.set(2, out);
            quatMulAt(g, s1, out, s1);
        }
        quatMulAt(g, s1, s0, s1);
        t.set64(16, fr->s0);
        t.set64(17, fr->s1);
        t.leave(fr->ra, sx(sp0));
    }
} // namespace node_hpb

SOTC_DECOMP_FUNCTION(0x0137D9E8u, _setNodeHPB, node_hpb::hpb);
SOTC_DECOMP_FUNCTION(0x0137D790u, _setNodeHPBIllegal, node_hpb::hpbIllegal);
