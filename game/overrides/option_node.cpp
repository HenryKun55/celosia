// Round NB34 (docs/decomp_nb34.md): GetCharacterClassOptionNodeGeo as host C++ on the game's records. It replaces
// decomp_hot47i.cpp's optionNodeGeo (round 47: the generator's statements on the thread's context) and its round D2 body
// (a partial native in front of it; both deleted; manager_sub_010CF210 stays in decomp_hot47i.cpp).
//
//   optionNode (GetCharacterClassOptionNodeGeo): an option node's (a sword's, a hair strand's ...) world rotation and
//     position. a0 the quaternion out, a1 the position out, a2 a second out (the node's scale vector, or 0: none), a3 the
//     character class, t0 the option node, t1 "the layout's tables". GetMotionOptionNodeParentId of the class's motion:
//     negative, a root node (the class's quaternion +0x80 / position +0x40 with the node's local position); with bit 16,
//     another option node (this function on it into the frame, then this node's offset through it); else a bone (the
//     class's matrix / quaternion tables, or the motion's, made once by GetMotionMatrix). With a2: the node's frame, its
//     sub-geometries, both scaled by the class's +0x90.
//
// Host data: the class is a C++ view; the vector math is host_kit's (the PS2's operations in the PS2's order: the bits are
// the PS2's).
//
// What stays guest-shaped, and why (the callees are guest functions, the function calls itself through the table):
//   - the frame (0xa0 bytes below sp): the callees and the recursion get pointers into it, so every slot is written as
//     the MIPS writes it;
//   - every general register as the old body left it (s0-s7 / fp synced before each call; v0 / v1 / a0-t1 as it set
//     them), f12 for GetMotionOptionNodeFloatFrame, and VU0's vf5 / vf6 / vf8 / vf10 / vf18 (nb_abi: the callers read
//     vf5.yzw / vf6.w / vf8.w / vf10.yzw / vf18.yzw; the callees vf18.yzw). Not written (read by nothing: nb_abi's IN sets of
//     every callee and the callers' reads; tools/nb32kit/cfc1scan.py: no code reads the FPU / VU0 flags): f0 / f1, fcr31,
//     vf11-vf17, ACC.
// Proof: tools/nb34_optnode_check.py (the old body against this, docs/decomp_nb34.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace option_node
{
    using namespace host_kit;

    constexpr uint32_t kOptionNodeGeo = 0x010BD3F8u;
    constexpr uint32_t kParentId = 0x010B63C0u;       // GetMotionOptionNodeParentId
    constexpr uint32_t kMotionMatrix = 0x010B1D60u;   // GetMotionMatrix
    constexpr uint32_t kPhysicalNodeId = 0x010C6710u; // GetOptionNodePhysicalNodeId
    constexpr uint32_t kNodeFloatFrame = 0x010B6650u; // GetMotionOptionNodeFloatFrame
    constexpr uint32_t kSubGeometries = 0x010C6798u;  // AddCharacterClassOptionNodeSubGeometries
    constexpr uint32_t kSubGeometry = 0x010C3650u;    // AddCharacterClassOptionNodeSubGeometry

    // The frame: +0 the node's local quaternion, +0x10 its local position, +0x20 / +0x30 the parent option node's quaternion
    // and position (the recursion's outs; then the node's frame outs), +0x40 the bone matrix's address, +0x50.. the saves.
    struct Frame
    {
        V localRot, localPos, outRot, outPos;
        uint32_t matrix, pad44[3];
        uint64_t s[8]; // +0x50 s0, +0x58 s1, +0x60 s2 ... +0x88 s7
        uint64_t fp;   // +0x90
        uint64_t ra;   // +0x98
    };
    static_assert(sizeof(Frame) == 0xA0 && offsetof(Frame, s) == 0x50 && offsetof(Frame, fp) == 0x90, "frame");

    // The character class: the fields this uses.
    struct Class
    {
        uint8_t pad000[0x40];
        V pos;           // +0x40
        uint8_t pad050[0x30];
        V rot;           // +0x80
        V scale;         // +0x90
        uint8_t pad0a0[0xB4];
        uint32_t boneQuats;    // +0x154 (the layout's)
        uint32_t boneMats;     // +0x158
        uint8_t pad15c[0x64];
        uint32_t phys;         // +0x1c0 the physical data
        uint8_t pad1c4[0x120];
        uint32_t localRotsL;   // +0x2e4 (the layout's)
        uint32_t pad2e8;
        uint32_t localRots;    // +0x2ec
        uint32_t localPoss;    // +0x2f0
        uint8_t pad2f4[0x4C];
        uint32_t motionArg;    // +0x340
        uint32_t motionMats;   // +0x344
        uint32_t motionQuats;  // +0x348
        uint32_t localPossL;   // +0x34c (the layout's)
        uint8_t pad350[8];
        uint32_t motion;       // +0x358
        uint8_t pad35c[0x1D2];
        int8_t subs;           // +0x52e
        uint8_t pad52f[4];
        int8_t matsMade;       // +0x533
        uint8_t pad534[0x200];
        uint32_t subLevel;     // +0x734 (a float)
        uint8_t pad738[0x5E8];
        uint32_t sub;          // +0xd20
        uint8_t padd24[0x6C];
        uint8_t subKind;       // +0xd90
    };
    static_assert(offsetof(Class, rot) == 0x80 && offsetof(Class, boneQuats) == 0x154 && offsetof(Class, phys) == 0x1C0 &&
                      offsetof(Class, localRotsL) == 0x2E4 && offsetof(Class, localPoss) == 0x2F0 && offsetof(Class, motionArg) == 0x340 &&
                      offsetof(Class, localPossL) == 0x34C && offsetof(Class, motion) == 0x358 && offsetof(Class, subs) == 0x52E &&
                      offsetof(Class, matsMade) == 0x533 && offsetof(Class, subLevel) == 0x734 && offsetof(Class, sub) == 0xD20 &&
                      offsetof(Class, subKind) == 0xD90,
                  "class");

    // The callee-saved registers as the code has them (into the thread's registers before each call).
    struct Saved
    {
        uint64_t s[8], fp;
        void sync(const Thread &t) const
        {
            for (int i = 0; i < 8; ++i)
                t.set64(16 + i, s[i]);
            t.set64(30, fp);
        }
    };

    // The vector at vec through quaternion quat's rotation, plus the position at pos (w = 1): vf8 / vf18 / vf10.
    inline V quatPoint(const Thread &t, const Block &g, uint32_t vec, uint32_t pos, uint32_t quat)
    {
        const V v8 = g.q(vec);
        const V v18 = sel<8>(g.q(pos), unitW());
        const Rows m = quatRows(g.q(quat));
        const V v10 = apply4<1, 0>(m.r0, m.r1, m.r2, v18, v8);
        t.vf(8) = v8;
        t.vf(18) = v18;
        t.vf(10) = v10;
        return v10;
    }
    // The vector at vec through the matrix at m: vf8 / vf10.
    inline V matPoint(const Thread &t, const Block &g, uint32_t vec, uint32_t m)
    {
        const V v8 = g.q(vec);
        const V v10 = apply4<0, 0>(g.q(m), g.q(m + 16u), g.q(m + 32u), g.q(m + 48u), v8);
        t.vf(8) = v8;
        t.vf(10) = v10;
        return v10;
    }
    // The vector at v times the scale at s (xyz): vf5 / vf6.
    inline void scaleXyz(const Thread &t, const Block &g, uint32_t v, uint32_t s)
    {
        V v5 = g.q(v);
        const V v6 = g.q(s);
        v5 = sel<7>(v5, vmul(v5, v6));
        t.vf(5) = v5;
        t.vf(6) = v6;
        g.q(v, v5);
    }

    void optionNode(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t entrySp = t.get32(29), sp = entrySp - 0xA0u;
        Frame *const fr = g.p<Frame>(sp);
        Saved s;
        for (int i = 0; i < 8; ++i)
            s.s[i] = t.get(16 + i);
        s.fp = t.get(30);
        auto call = [&](uint32_t target, uint32_t ra) {
            s.sync(t);
            t.call(target, ra, sp);
        };

        // the prologue's saves; s2 = a3, s4 = a1, s5 = a0, s6 = t1, s7 = t0, fp = a2
        fr->s[2] = s.s[2];
        fr->s[3] = s.s[3];
        fr->s[4] = s.s[4];
        fr->s[5] = s.s[5];
        fr->s[6] = s.s[6];
        fr->s[7] = s.s[7];
        fr->fp = s.fp;
        fr->s[0] = s.s[0];
        fr->s[1] = s.s[1];
        fr->ra = t.get(31);
        s.s[2] = t.get(7);
        s.s[4] = t.get(5);
        s.s[5] = t.get(4);
        s.s[6] = t.get(9);
        s.s[7] = t.get(8);
        s.fp = t.get(6);
        const uint32_t cls = static_cast<uint32_t>(s.s[2]);
        const uint32_t posOut = static_cast<uint32_t>(s.s[4]);
        const uint32_t rotOut = static_cast<uint32_t>(s.s[5]);
        const uint32_t node = static_cast<uint32_t>(s.s[7]);
        const uint64_t layout = s.s[6];
        const uint32_t extraOut = static_cast<uint32_t>(s.fp);
        Class *const cl = g.p<Class>(cls);

        // the node's parent
        t.set64(5, s.s[7]);
        t.set(4, cl->motion);
        call(kParentId, 0x010BD448u);
        s.s[3] = t.get(2);
        const int32_t parent = static_cast<int32_t>(s.s[3]);

        uint32_t v0; // as the code leaves it when there is no a2 out
        if (parent < 0)
        {
            if (layout != 0u)
            {
                // a root node from the layout's tables
                const uint32_t local = (node << 4) + cl->localPossL;
                g.q(posOut, quatPoint(t, g, local, cls + 0x40u, cls + 0x80u));
                v0 = (node << 4) + cl->localRotsL;
                t.setQ(3, g.q(v0));
                g.q(rotOut, t.vec(3));
            }
            else
            {
                // a root node from the motion's tables
                t.setQ(3, g.q((node << 4) + cl->localPoss));
                const uint32_t rotAt = (node << 4) + cl->localRots;
                fr->localPos = t.vec(3);
                fr->localRot = g.q(rotAt);
                g.q(posOut, quatPoint(t, g, sp + 0x10u, cls + 0x40u, cls + 0x80u));
                g.q(rotOut, quatMul(g.q(cls + 0x80u), fr->localRot));
                v0 = cls + 0x80u;
            }
        }
        else
        {
            // the node's local quaternion / position into the frame
            t.setQ(3, g.q((node << 4) + cl->localPoss));
            const uint32_t rotAt = (node << 4) + cl->localRots;
            fr->localPos = t.vec(3);
            fr->localRot = g.q(rotAt);
            const uint64_t optionBit = s.s[3] & 0x10000u;
            if (parent > 0 && optionBit != 0u)
            {
                // another option node: this function on it
                s.s[0] = sx(sp + 0x20u);
                s.s[1] = sx(sp + 0x30u);
                t.set64(2, optionBit);
                t.set64(8, s.s[3] & 0xFFFFFFFFFFFEFFFFull);
                t.set64(9, s.s[6]);
                t.set64(4, s.s[0]);
                t.set64(5, s.s[1]);
                t.set64(6, s.fp);
                t.set64(7, s.s[2]);
                call(kOptionNodeGeo, 0x010BD654u);
                g.q(posOut, quatPoint(t, g, sp + 0x10u, sp + 0x30u, sp + 0x20u));
                g.q(rotOut, quatMul(fr->outRot, fr->localRot));
                v0 = sp + 0x20u;
            }
            else
            {
                // a bone: its matrix and quaternion tables
                s.s[0] = sx(sp + 0x40u);
                uint32_t quats;
                if (layout != 0u)
                    quats = cl->boneQuats;
                else if (cl->matsMade != 0)
                    quats = cl->motionQuats;
                else
                {
                    // the motion's matrices, made once (latch +0x533)
                    t.set64(2, 0u);
                    t.set(4, cl->motionMats);
                    t.set(8, cls + 0x40u);
                    t.set(5, cl->motionQuats);
                    t.set(9, cls + 0x90u);
                    t.set(6, cl->motion);
                    t.set(7, cl->motionArg);
                    call(kMotionMatrix, 0x010BD750u);
                    cl->matsMade = 1;
                    quats = cl->motionQuats;
                }
                const uint32_t bone = static_cast<uint32_t>(parent);
                const uint32_t quatAt = quats + (bone << 4);
                const uint32_t mats = layout != 0u ? cl->boneMats : cl->motionMats;
                fr->matrix = mats + (bone << 6);
                g.q(posOut, matPoint(t, g, sp + 0x10u, fr->matrix));
                g.q(rotOut, quatMul(g.q(quatAt), fr->localRot));
                v0 = sp + 0x10u;
            }
        }

        // the second out (the node's frame, its sub-geometries, both scaled by the class's +0x90)
        s.s[3] = sx(cls + 0x1C0u);
        if (s.fp != 0u)
        {
            const uint32_t motion = cl->motion;
            const uint32_t physData = cl->phys;
            s.s[0] = sx(physData);
            const uint32_t nodes = g.word(motion + 0x24u);
            s.s[4] = sx(sp + 0x30u);
            const uint32_t nodeRec = nodes + (node << 6);
            s.s[1] = sx(nodeRec);
            int32_t physId = -1;
            t.set(8, ~0u);
            if (physData != 0u && physData + 0x50u != 0u)
            {
                t.set(2, nodes);
                t.set(3, node << 6);
                t.set(4, motion);
                t.set(5, physData + 0x50u);
                t.set64(6, s.s[7]);
                call(kPhysicalNodeId, 0x010BD824u);
                t.set64(8, t.get(2));
                physId = static_cast<int32_t>(t.get32(8));
            }
            t.set(7, physData + 0x50u);
            if (physId >= 0)
            {
                t.setF(12, g.flt(cls + 0x1C0u + 8u));
                t.set(4, sp + 0x20u);
                t.set(5, sp + 0x30u);
                t.set64(6, s.fp);
                call(kNodeFloatFrame, 0x010BD844u);
            }
            else
            {
                // the node's defaults and the default frame
                const V rot = g.q(nodeRec + 0x20u);
                const uint32_t defaults = t.linked(0x010BD854u, 0x010BD858u);
                fr->outRot = rot;
                t.setQ(3, g.q(defaults));
                const V pos = g.q(nodeRec + 0x10u);
                g.q(extraOut, t.vec(3));
                fr->outPos = pos;
            }
            const int8_t subs = cl->subs;
            if (subs != 0)
            {
                t.set(2, static_cast<uint32_t>(static_cast<int32_t>(subs)));
                t.set(4, sp + 0x20u);
                t.set(5, sp + 0x30u);
                t.set64(6, s.s[2]);
                t.set64(7, s.s[7]);
                call(kSubGeometries, 0x010BD88Cu);
                bool one = false;
                if (cl->subKind == 2u)
                {
                    const uint32_t sub = cl->sub;
                    if (sub != 0u)
                    {
                        t.set(2, sub);
                        one = true;
                    }
                    else
                    {
                        one = lt(fromBits(cl->subLevel), 1.0f);
                        t.set(2, cls + 0x90u);
                    }
                    t.set(3, 2u);
                }
                if (one)
                {
                    t.set64(8, s.s[7]);
                    t.set(4, sp + 0x20u);
                    t.set(5, sp + 0x30u);
                    t.set64(6, s.s[2]);
                    t.set(7, cls + 0xD20u);
                    call(kSubGeometry, 0x010BD8D8u);
                }
            }
            v0 = cls + 0x90u;
            scaleXyz(t, g, sp + 0x30u, v0);
            scaleXyz(t, g, extraOut, v0);
        }

        // the epilogue
        t.set(2, v0);
        for (int i = 0; i < 8; ++i)
            t.set64(16 + i, fr->s[i]);
        t.set64(30, fr->fp);
        t.leave(fr->ra, sx(entrySp));
    }
} // namespace option_node

SOTC_DECOMP_FUNCTION(0x010BD3F8u, GetCharacterClassOptionNodeGeo, option_node::optionNode);
