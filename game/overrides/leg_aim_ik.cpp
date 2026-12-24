// Round NB36 (docs/decomp_nb36.md): nico_IK_legCalcAndSetUpper (a leg IK's upper joint) and manager_sub_010E1068 (a
// character's aim IK) as host C++ on the game's records. With sword_blur.cpp they replace decomp_hot46e.cpp (round 46's
// bodies on the thread's context; deleted).
//
//   legUpper (0x1374498): a0 the IK record (+0 the character's handle, +4 / +0xc quaternion arrays, +8 the node matrices,
//     +0x14 the index i, +0x18 the skeleton handle, +0x20 a DiffQuat argument). The upper / lower bone lengths (the work
//     vectors at 0x11e5e00 / 0x11e5df0) and the distance to the goal (0x11e5dc0 minus the node matrix's position); within
//     reach the hip and knee angles by the law of cosines (two iosGetACosfExact), the knee angle to 0x11e5e10 (both negated
//     when the node's +0x24 is set); else 0. The character's facing (+0x13c quaternion as a direction, sp+0x10), the goal
//     direction (-1 / distance, sp+0x20) through the conjugate of the record's +0xc [i] quaternion (sp+0x30), the rotation
//     between them (GetDifferencialQuaternionWithNoRegularize) times the +4 [i] quaternion, RotQuaternionZExact by the twist
//     (0x11e5de0 x (1 - node +0x2c / 100)), RotQuaternionXExact by the hip angle, normalised; the character's +0x324 [i] =
//     node +0x1c, +0x320 [i] = 1, +0x328 [i] = the quaternion.
//   aimIk (0x10e1068): a0 the targets (16 bytes each), a1 the character (+0x2e8 the local quaternions, +0x358 the motion,
//     +0x33c the out words, +0x40 the position, +0x90 the scale), a2 the joints (8 bytes, +4 a skeleton handle), a3 the
//     count, t0 a matrix. Per joint: its node's two focus nodes; the joint's base position scaled and moved (sp+0); the
//     first option node through its parent and the root (sp+0x10); the rotation taking it onto the target's direction,
//     times the node's base quaternion and the parent's conjugate, into the local quaternions; the second option node
//     (sp+0x80), the target relative to it through the t0 matrix, its y into +0x33c [id].
//
// Host data: the records are C++ views; the vector math is host_kit's (the PS2's operations in the PS2's order).
//
// What stays guest-shaped, and why (the callees are guest functions):
//   - the frames (0xc0 / 0x190 bytes): the callees write their outs there (and the frame's register saves are written as
//     the MIPS writes them); what a callee wrote is read back from memory;
//   - at each call every general register (128 bits) and hi / lo as the old body had them, f12 (the arc cosines, the
//     rotations), VU0 vf7 at GetDifferencialQuaternionWithNoRegularize (it reads vf7.w: nb_abi);
//   - at the exit: the general registers and hi / lo as the old body left them, f0, f20-f26 reloaded from the frame (leg),
//     VU0 vf7 / vf18 (aim: nb_abi, its callers read vf7.w / vf18.yzw).
// Not written (read by nothing: nb_abi's IN sets of the callees and the callers' reads; tools/nb32kit/cfc1scan.py: no code
// reads the FPU / VU0 flags): f1-f3, the working values of f20-f26 between the calls (callee-saved, read by no callee),
// fcr31, vf4-vf6, vf8, vf10-vf17, ACC, Q, the VU0 status.
// Round DC1's hook (dc1mot::baseCall: GetMotionNodeBasePos / BaseQuaternion as C++ calls) is asked first, as before.
// Proof: tools/nb36_hot46e_check.py (the old body against this, docs/decomp_nb36.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

namespace dc1mot
{
    // Round DC1 (dc1_motion.cpp): GetMotionNodeBasePos (pos) / GetMotionNodeBaseQuaternion as C++ calls; false: off.
    bool baseCall(uint8_t *block, R5900Context *c, PS2Runtime *rt, bool pos, uint32_t out, uint32_t skel, uint32_t quats, uint64_t node, uint32_t site, uint32_t sp);
}

namespace leg_aim_ik
{
    using namespace host_kit;

    inline void put64(const Block &g, uint32_t a, uint64_t v) { std::memcpy(g.base + (a & kMask), &v, 8); }
    // the FPU forms the recompiler uses on operands it knows are finite (no result clamp)
    inline float faddF(float a, float b) { return ps2FpuAddFinite(a, b); }
    inline float fsubF(float a, float b) { return ps2FpuSubFinite(a, b); }

    // A skeleton handle's node: the handle word's low 18 bits are the offset back to the owner's pointer, the next 12 the
    // node's index; no owner, or the null object (the relocated word), gives 0. index x the owner's stride (mult: hi / lo).
    inline uint32_t handleNode(const Thread &t, const Block &g, uint32_t handle, uint32_t siteHi, uint32_t siteLo)
    {
        const uint32_t word = g.word(handle);
        const uint32_t back = word & 0x3FFFFu;
        const uint32_t owner = back != 0u ? g.word(handle - back) : 0u;
        if (owner == 0u || owner == g.word(t.linked(siteHi, siteLo)))
            return 0u;
        const uint32_t desc = g.word(owner + 8u);
        const int64_t product = static_cast<int64_t>(static_cast<int32_t>((word >> 18) & 0xFFFu)) * static_cast<int64_t>(static_cast<int32_t>(g.word(desc + 0xCu)));
        t.hiLo(sx(static_cast<uint32_t>(static_cast<uint64_t>(product) >> 32)), sx(static_cast<uint32_t>(product)));
        return g.word(owner + 0x10u) + static_cast<uint32_t>(product);
    }

    // vmul.xyz v, v; vaddy.x; vaddz.x: the x the sum of the three squares (y / z the squares, w kept)
    inline V sumSquares3(V v)
    {
        V s = sel<7>(v, vmul(v, v));
        s = sel<1>(s, vaddK<1, 1>(s, bc<1>(s)));
        return sel<1>(s, vaddK<1, 1>(s, bc<2>(s)));
    }
    // the conjugate (xyz x vf0.x - vf0.w)
    inline V conjugate(V q) { return sel<7>(q, vmulK<0, 1>(q, bc<0>(vsubK<1, 1>(unitW(), bc<3>(unitW()))))); }
    // a position's w = 1 (vmove.w vf18, vf0)
    inline V withW1(V p) { return sel<8>(p, unitW()); }
    // vf5.xyz normalised; vf7 its squares (w their sum): both
    struct Norm
    {
        V v, v7;
    };
    inline Norm normalise3(V v, V v7)
    {
        const V k = unitW();
        v7 = sel<7>(v7, vmul(v, v));
        V acc = vmulK<1, 1>(k, bc<0>(v7));
        acc = vaddK<1, 1>(acc, vmulK<1, 1>(k, bc<1>(v7)));
        v7 = sel<8>(v7, vaddK<1, 1>(acc, vmulK<1, 1>(k, bc<2>(v7))));
        const float q = vuRsqrt(1.0f, _mm_cvtss_f32(bc<3>(v7)));
        return {sel<7>(v, vmul(v, splat(q))), v7};
    }

    // ---- nico_IK_legCalcAndSetUpper ------------------------------------------------------------------------------------
    constexpr uint32_t kUpperBone = 0x011E5E00u, kLowerBone = 0x011E5DF0u, kGoal = 0x011E5DC0u;
    constexpr uint32_t kKneeAngle = 0x011E5E10u, kTwist = 0x011E5DE0u;

    struct LegRecord
    {
        uint32_t chara;  // +0
        uint32_t quats;  // +4
        uint32_t nodes;  // +8: 64 bytes a node
        uint32_t rest;   // +0xc
        uint32_t pad;    // +0x10
        uint32_t index;  // +0x14
        uint32_t handle; // +0x18
    };

    void legUpper(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0xC0u;
        const uint32_t leg = t.get32(4);
        const LegRecord *const L = g.p<LegRecord>(leg);
        auto call = [&](uint32_t site) { t.call(t.jal(site), site + 8u, sp); };

        put64(g, sp + 0x68u, t.get(17));
        put64(g, sp + 0x60u, t.get(16));
        put64(g, sp + 0x70u, t.get(18));
        put64(g, sp + 0x78u, ra);
        for (int k = 26; k >= 20; --k)
            g.word(sp + 0x80u + 8u * static_cast<uint32_t>(k - 20), bits(t.f(k)));
        const uint32_t node = handleNode(t, g, L->handle, 0x013744F8u, 0x013744FCu);

        // the bones' squared lengths and lengths; the goal's offset from the node (sp+0), its squared length and length
        uint32_t flags = 0u; // (the FPU's flags: no code reads them)
        const float upper2 = lx(sumSquares3(g.q(kUpperBone)));
        const float upper = ps2FpuSqrt(flags, upper2);
        const float lower2 = lx(sumSquares3(g.q(kLowerBone)));
        const float lower = ps2FpuSqrt(flags, lower2);
        const V goal = g.q(kGoal);
        g.q(sp, sel<7>(goal, vsub(goal, g.q((L->index << 6) + L->nodes + 0x30u))));
        const V dist2v = sumSquares3(g.q(sp));
        t.setQ(2, dist2v); // (qmfc2 v0)
        const float dist2 = lx(dist2v);
        const float dist = ps2FpuSqrt(flags, dist2);
        float hip;
        if (!lt(dist, faddF(upper, lower)))
        {
            g.word(kKneeAngle, 0u); // out of reach: the knee and the hip straight
            hip = 0.0f;
        }
        else
        {
            const float twoD = faddF(dist, dist);
            t.setF(12, fdiv(fsub(fadd(dist2, lower2), upper2), twoD * lower));
            const float twoDU = fmul(twoD, upper);
            call(0x013745E8u); // iosGetACosfExact
            t.setF(12, fdiv(fsub(fadd(dist2, upper2), lower2), twoDU));
            const float knee1 = t.f(0);
            call(0x01374604u);
            hip = t.f(0);
            float knee = fadd(hip, knee1);
            g.flt(kKneeAngle, knee);
            if (g.word(node + 0x24u) != 0u)
            {
                knee = -knee;
                hip = -hip;
                g.flt(kKneeAngle, knee);
            }
        }

        // the character's facing (its +0x13c quaternion's axis, sp+0x10)
        t.set64(4, sx(L->chara));
        call(0x0137464Cu); // GetCharacterClass
        V v7;
        {
            const V q = g.q(g.word(t.get32(2) + 0x13Cu));
            const V sq = vmul(q, q);
            V d = _mm_shuffle_ps(q, q, _MM_SHUFFLE(0, 3, 2, 1));
            v7 = vmul(d, q);
            d = sel<4>(d, vaddK<1, 1>(unitW(), bc<1>(v7)));
            d = sel<4>(d, vsubK<1, 1>(d, bc<3>(v7)));
            d = sel<2>(d, vsubK<1, 1>(unitW(), bc<0>(sq)));
            d = sel<2>(d, vsubK<1, 1>(d, bc<2>(sq)));
            d = sel<1>(d, vaddK<1, 1>(v7, bc<2>(v7)));
            d = sel<8>(d, vsubK<1, 1>(unitW(), unitW()));
            const V two = vaddK<1, 1>(unitW(), unitW());
            d = sel<7>(d, vmulK<1, 1>(d, bc<3>(two)));
            d = sel<2>(d, vaddK<1, 1>(d, bc<3>(unitW())));
            g.q(sp + 0x10u, d);
        }
        // the goal direction: sp+0 x (-1 / distance) (v0 the factor's bits, qmtc2)
        t.set(2, bits(fdiv(-1.0f, dist)));
        const V gv = g.q(sp);
        g.q(sp + 0x20u, sel<7>(gv, vmul(gv, bc<0>(t.vec(2)))));
        // the record's +0xc [i] quaternion conjugated (sp+0x40), as rows: the goal direction through them (sp+0x30)
        g.q(sp + 0x40u, conjugate(g.q((L->index << 4) + L->rest)));
        {
            const V v8 = g.q(sp + 0x20u);
            const Rows r = quatRows(g.q(sp + 0x40u));
            g.q(sp + 0x30u, apply4<1, 0>(r.r0, r.r1, r.r2, unitW(), v8));
        }
        // GetDifferencialQuaternionWithNoRegularize(sp+0x50, sp+0x30, axis, record + 0x20)
        t.set(4, sp + 0x50u);
        t.set(5, sp + 0x30u);
        t.set(6, t.linked(0x01374764u, 0x01374768u));
        t.set(7, leg + 0x20u);
        t.vf(7) = v7;
        call(0x01374774u);
        {
            const uint32_t slot = (L->index << 4) + L->quats;
            g.q(slot, quatMul(g.q(slot), g.q(sp + 0x50u)));
        }
        // the twist about z: 0x11e5de0 x (1 - node +0x2c x 0.01)
        {
            const float scaled = fmul(g.flt(node + 0x2Cu), fromBits(0x3C23D70Au));
            const float twist = g.flt(kTwist);
            const float k = fsubF(1.0f, scaled);
            const uint32_t slot = L->quats + (L->index << 4);
            t.set(4, slot);
            t.set(5, slot);
            t.setF(12, fmul(twist, k));
        }
        call(0x013747FCu); // RotQuaternionZExact
        {
            const uint32_t slot = L->quats + (L->index << 4);
            t.setF(12, hip);
            t.set(4, slot);
            t.set(5, slot);
        }
        call(0x01374818u); // RotQuaternionXExact
        // normalised (all four lanes)
        {
            const uint32_t slot = (L->index << 4) + L->quats;
            const V q = g.q(slot);
            V sq = vmul(q, q);
            sq = sel<1>(sq, vaddK<1, 1>(sq, bc<1>(sq)));
            sq = sel<1>(sq, vaddK<1, 1>(sq, bc<2>(sq)));
            sq = sel<1>(sq, vaddK<1, 1>(sq, bc<3>(sq)));
            g.q(slot, vmul(q, splat(vuRsqrt(1.0f, lx(sq)))));
        }
        // into the character: +0x324 [i] = node +0x1c, +0x320 [i] = 1, +0x328 [i] = the quaternion
        t.set64(4, sx(L->chara));
        call(0x01374854u); // GetCharacterClass
        const uint32_t chara = t.get32(2);
        t.set64(7, t.get(2));
        const uint32_t node2 = handleNode(t, g, L->handle, 0x01374890u, 0x01374894u);
        const uint32_t w1c = g.word(node2 + 0x1Cu);
        g.word((L->index << 2) + g.word(chara + 0x324u), w1c);
        g.word((L->index << 2) + g.word(chara + 0x320u), 0x3F800000u);
        const uint32_t off = L->index << 4;
        const uint32_t from = off + L->quats;
        const uint32_t table = g.word(chara + 0x328u);
        t.set(5, table);
        const V q = g.q(from);
        t.setQ(4, q);
        for (int k = 26; k >= 20; --k)
            t.setF(k, g.flt(sp + 0x80u + 8u * static_cast<uint32_t>(k - 20)));
        g.q(off + table, q);
        t.setF(0, fromBits(w1c));
        t.set(2, from);
        t.set(3, off + table);
        t.leave(ra, entrySp);
    }

    // ---- manager_sub_010E1068 ------------------------------------------------------------------------------------------
    constexpr uint32_t kFocusNode = 0x01100BD8u, kNodeBasePos = 0x010B6E80u, kOptionParent = 0x010B63C0u;
    constexpr uint32_t kOptionLocal = 0x010C10E0u, kNodeBaseQuat = 0x010B6F60u;
    constexpr uint32_t kAimDiffQuat = 0x010E1464u; // GetDifferencialQuaternionWithNoRegularize's jal site (relocated)

    struct AimChara
    {
        uint8_t pad0[0x2E8];
        uint32_t locals; // +0x2e8
        uint8_t pad1[0x33C - 0x2EC];
        uint32_t outs; // +0x33c
        uint8_t pad2[0x358 - 0x340];
        uint32_t motion; // +0x358
    };

    void aimIk(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x190u;
        const uint64_t chara64 = t.get(5), count = t.get(7);
        const uint32_t chara = static_cast<uint32_t>(chara64);
        const AimChara *const ch = g.p<AimChara>(chara);
        auto at = [&](uint32_t target, uint32_t site) { t.call(target, site + 8u, sp); };

        put64(g, sp + 0x168u, t.get(21));
        for (int r = 16; r <= 20; ++r)
            put64(g, sp + 0x140u + 8u * static_cast<uint32_t>(r - 16), t.get(r));
        put64(g, sp + 0x170u, t.get(22));
        put64(g, sp + 0x178u, t.get(23));
        put64(g, sp + 0x180u, t.get(30));
        put64(g, sp + 0x188u, ra);
        uint32_t target = t.get32(4), joint = t.get32(6);
        const uint32_t matrix = t.get32(8);
        g.word(sp + 0x110u, target);
        g.word(sp + 0x114u, joint);
        g.word(sp + 0x11Cu, matrix);
        const uint32_t locals = ch->locals;
        uint32_t left = static_cast<uint32_t>(count) - 1u;
        g.word(sp + 0x118u, left);
        const uint32_t motion = ch->motion;
        g.word(sp + 0x120u, motion);
        if (count == 0u)
        {
            t.set64(2, sx(left));
            t.set64(3, sx(motion));
            c->pc = static_cast<uint32_t>(ra);
            return;
        }
        const uint32_t pos = chara + 0x40u, scale = chara + 0x90u;
        g.word(sp + 0x12Cu, pos);
        g.word(sp + 0x130u, scale);
        g.word(sp + 0x128u, pos);
        const uint32_t fp = sp + 0x90u;

        // GetMotionNodeBaseQuaternion / Pos(out, skeleton, the local quaternions, node): round DC1's C++ call when on
        auto base = [&](bool isPos, uint32_t out, uint32_t skel, uint64_t nodeId, uint32_t site) {
            if (dc1mot::baseCall(block, c, rt, isPos, out, skel, locals, nodeId, site, sp))
                return;
            t.set(4, out);
            t.set64(5, sx(skel));
            t.set(6, locals);
            t.set64(7, nodeId);
            at(isPos ? kNodeBasePos : kNodeBaseQuat, site);
        };
        // the option node id's local quaternion / position (GetCharacterClassOptionNodeLocalQuaternionPos(q, p, chara, id, 1))
        // through its parent's base quaternion / position when it has one, scaled; then through the root (vf10; vf18 left)
        auto option = [&](uint32_t id, uint32_t parentSite, uint32_t localSite, uint32_t quat, uint32_t local, uint32_t out,
                          uint32_t rootHi, uint32_t rootLo, uint32_t parentQuat, uint32_t parentPos, uint32_t siteQuat,
                          uint32_t sitePos, V &v18) -> V {
            t.set64(4, sx(ch->motion));
            t.set64(5, sx(id));
            at(kOptionParent, parentSite);
            const int64_t parent = static_cast<int64_t>(t.get(2));
            const uint32_t root = t.linked(rootHi, rootLo);
            if (out == sp + 0x10u)
                g.word(sp + 0x130u, scale);
            t.set64(6, chara64);
            t.set64(7, sx(id));
            t.set(4, quat);
            t.set(5, local);
            t.set64(8, 1u);
            at(kOptionLocal, localSite);
            V v8;
            if (parent >= 0)
            {
                base(false, parentQuat, ch->motion, static_cast<uint64_t>(parent), siteQuat);
                base(true, parentPos, ch->motion, static_cast<uint64_t>(parent), sitePos);
                const V lv = g.q(local);
                const V pp = withW1(g.q(parentPos));
                const Rows r = quatRows(g.q(parentQuat));
                const V p = apply4<1, 0>(r.r0, r.r1, r.r2, pp, lv);
                v8 = sel<7>(p, vmul(p, g.q(scale)));
                g.q(out, v8);
            }
            else
            {
                const V lv = g.q(local);
                v8 = sel<7>(lv, vmul(lv, g.q(scale)));
                g.q(local, v8);
            }
            v18 = withW1(g.q(pos));
            const Rows r = quatRows(g.q(root));
            return apply4<1, 0>(r.r0, r.r1, r.r2, v18, v8);
        };

        V v7 = _mm_setzero_ps(), v18 = _mm_setzero_ps(); // (every lane written before it is used)
        float last = 0.0f;
        do
        {
            const uint32_t node = handleNode(t, g, joint + 4u, 0x010E1108u, 0x010E110Cu);
            t.set(4, node);
            at(kFocusNode, 0x010E113Cu);
            const uint64_t focus = t.get(2);
            t.set(4, node + 4u);
            at(kFocusNode, 0x010E1148u);
            const uint32_t id = static_cast<uint32_t>(t.get(2)) & 0xFFFEFFFFu;
            g.word(sp + 0x124u, id);
            // the joint's base position, scaled and moved by the character (sp+0)
            base(true, sp + 0x20u, motion, focus, 0x010E1170u);
            {
                const V b = g.q(sp + 0x20u);
                const V s = sel<7>(b, vmul(b, g.q(scale)));
                g.q(sp + 0x20u, s);
                const V p = g.q(pos);
                g.q(sp, sel<7>(p, vadd(p, s)));
            }
            // the first option node through its parent and the root (sp+0x10)
            g.q(sp + 0x10u, option(id, 0x010E11B8u, 0x010E11E4u, sp + 0x30u, sp + 0x40u, sp + 0x10u, 0x010E11CCu, 0x010E11E0u,
                                   sp + 0x50u, sp + 0x60u, 0x010E1288u, 0x010E129Cu, v18));
            // the joint's base quaternion (sp+0x70)
            base(false, sp + 0x70u, motion, focus, 0x010E13D0u);
            // the directions to the target (fp) and to the option node (sp+0xa0), normalised
            {
                const V tg = g.q(target), j = g.q(sp);
                const Norm a = normalise3(sel<7>(tg, vsub(tg, j)), v7);
                g.q(fp, a.v);
                const V o = g.q(sp + 0x10u);
                const Norm b = normalise3(sel<7>(o, vsub(o, j)), a.v7);
                g.q(sp + 0xA0u, b.v);
                v7 = b.v7;
            }
            // the rotation between them (sp+0xb0), times the base quaternion (sp+0x80)
            t.set(5, fp);
            t.set(4, sp + 0xB0u);
            t.set(6, sp + 0xA0u);
            t.set(7, t.linked(0x010E145Cu, 0x010E1468u));
            t.vf(7) = v7;
            at(t.jal(kAimDiffQuat), kAimDiffQuat);
            g.q(sp + 0x80u, quatMul(g.q(sp + 0xB0u), g.q(sp + 0x70u)));
            // the parent node's base quaternion (sp+0xc0), conjugated (sp+0xb0): the local quaternion into the array [focus]
            {
                const uint64_t parentNode = sx(g.word((static_cast<uint32_t>(focus) << 6) + g.word(motion + 8u) + 0x38u));
                base(false, sp + 0xC0u, motion, parentNode, 0x010E14CCu);
            }
            const V conj = conjugate(g.q(sp + 0xC0u));
            g.q(sp + 0xB0u, conj);
            g.q((static_cast<uint32_t>(focus) << 4) + locals, quatMul(conj, g.q(sp + 0x80u)));
            // the second option node through its parent and the root (sp+0x80)
            g.q(sp + 0x80u, option(id, 0x010E1540u, 0x010E1568u, sp + 0xD0u, sp + 0xE0u, sp + 0x80u, 0x010E1554u, 0x010E156Cu,
                                   sp + 0xF0u, sp + 0x100u, 0x010E1610u, 0x010E1624u, v18));
            // the target relative to it, through the t0 matrix (w cleared): its y into the out words [id]
            {
                const V tg = g.q(target);
                g.q(fp, sel<7>(tg, vsub(tg, g.q(sp + 0x80u))));
                g.word(sp + 0x9Cu, 0u);
                const V v8 = g.q(fp);
                g.q(fp, apply4<0, 0>(g.q(matrix), g.q(matrix + 0x10u), g.q(matrix + 0x20u), g.q(matrix + 0x30u), v8));
            }
            const uint32_t out = (id << 2) + ch->outs;
            left -= 1u;
            last = g.flt(sp + 0x94u);
            g.word(sp + 0x118u, left);
            g.flt(out, last);
            joint += 8u;
            target += 0x10u;
            g.word(sp + 0x114u, joint);
            g.word(sp + 0x110u, target);
            t.set64(2, sx(joint));
            t.set64(3, sx(target));
        } while (left != 0xFFFFFFFFu);
        t.setF(0, last);
        t.vf(18) = v18; // (vf7: as the callees left it after the last GetDifferencialQuaternionWithNoRegularize)
        t.leave(ra, entrySp);
    }
} // namespace leg_aim_ik

SOTC_DECOMP_FUNCTION(0x01374498u, nico_IK_legCalcAndSetUpper, leg_aim_ik::legUpper);
SOTC_DECOMP_FUNCTION(0x010E1068u, manager_sub_010E1068, leg_aim_ik::aimIk);
