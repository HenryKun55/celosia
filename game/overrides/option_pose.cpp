// Round NB36 (docs/decomp_nb36.md): a character class's option nodes, the root nodes' pose (manager_sub_010BC2F8) and the
// child nodes' positions (manager_sub_010BC718, from ExecCharaGeometry), as host C++ on the game's records. With
// geometry_step.cpp it replaces decomp_hot47a.cpp (round 47's statements on the thread's context and its round D2 bodies in
// front of the first two; all deleted).
//
//   rootNodes (0x10bc2f8): a0 the class; its +0x358 the option node set (+0x20 the count). For each node without a parent
//     (GetMotionOptionNodeParentId < 0): its local quaternion (frame +0) and position (+0x10) from
//     GetCharacterClassOptionNodeLocalQuaternionPos (t0 1), the quaternion turned by the class's +0x80 rotation (+0x30); with
//     the class's +0x724 blend below 1, both blended with the previous values (the quaternion array +0x2e4, the shorter way:
//     a negative dot flips the previous one; normalised by vrsqrt; the position array +0x34c, xyz), else stored as they are.
//   childNodes (0x10bc718): a0 the class. For each node with a parent: its local position (frame +0) carried up through the
//     parents flagged 0x10000 (each one's local quaternion's rotation rows and position: R p + t), then through the parent
//     bone's matrix (the class's +0x15c, 64 bytes a bone) into the position array (+0x34c, 16 a node).
//
// Host data: the frames are C++ views; the class's records are read and written through host pointers (host_kit::Block);
// the vector math is host_kit's (the PS2's operations in the PS2's order: the bits are the PS2's).
//
// What stays guest-shaped, and why (both callees are guest functions):
//   - the frames (0xb0 / 0xa0 bytes below sp): the local quaternion / position callee writes them, and the saves of the
//     callee-saved registers are made as the MIPS makes them;
//   - every general register as the old body set it at each call and at the exit (the arguments, s0-s7 / fp as the code
//     keeps them, the 128-bit lq / qmfc2 moves through v0 / v1), f20 (1 in the loop, restored), f0 / f1;
//   - VU0: rootNodes vf7 / vf9, childNodes vf8 / vf10 / vf18, where the old body left them (nb_abi: the callers read
//     vf7.w / vf9.w and vf8.w / vf10.yzw / vf18.yzw).
// Not written (read by nothing: nb_abi's IN sets of the callees and the callers' reads; tools/nb32kit/cfc1scan.py: no code
// reads the FPU / VU0 flags): fcr31, vf5 / vf6 / vf8 (rootNodes), vf11-vf17, ACC, Q, the VU0 status.
// Proof: tools/nb36_geomstep_check.py (the old bodies against these, docs/decomp_nb36.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace option_pose
{
    using namespace host_kit;

    constexpr uint32_t kParentId = 0x010B63C0u;     // GetMotionOptionNodeParentId
    constexpr uint32_t kLocalQuatPos = 0x010C10E0u; // GetCharacterClassOptionNodeLocalQuaternionPos

    struct Class
    {
        uint8_t pad0[0x80];
        uint8_t rotation[0x10]; // +0x80 (read as a qword)
        uint8_t pad1[0x15C - 0x90];
        uint32_t boneMatrices; // +0x15c (64 bytes a bone)
        uint8_t pad2[0x2E4 - 0x160];
        uint32_t quats; // +0x2e4 (16 bytes a node)
        uint8_t pad3[0x34C - 0x2E8];
        uint32_t positions; // +0x34c (16 bytes a node)
        uint8_t pad4[0x358 - 0x350];
        uint32_t nodes; // +0x358 the option node set (+0x20 its count)
        uint8_t pad5[0x724 - 0x35C];
        float blend; // +0x724
    };
    static_assert(offsetof(Class, rotation) == 0x80 && offsetof(Class, boneMatrices) == 0x15C && offsetof(Class, quats) == 0x2E4 &&
                      offsetof(Class, positions) == 0x34C && offsetof(Class, nodes) == 0x358 && offsetof(Class, blend) == 0x724,
                  "class");

    // rootNodes' frame (0xb0 below the caller's sp)
    struct RootFrame
    {
        V quat;      // +0x00 the local quaternion (the callee's out)
        V pos;       // +0x10 the local position (the callee's out)
        V pos2;      // +0x20 its copy (the blend's source)
        V turned;    // +0x30 rotation x quat
        V prev;      // +0x40 the previous quaternion (flipped)
        uint32_t dot; // +0x50 the dot's bits
        uint32_t pad54[3];
        uint64_t s0, s1, s2, s3, s4, s5; // +0x60 .. +0x88
        uint64_t s6;                     // +0x90
        uint64_t ra;                     // +0x98
        uint32_t f20;                    // +0xa0
    };
    static_assert(offsetof(RootFrame, dot) == 0x50 && offsetof(RootFrame, s0) == 0x60 && offsetof(RootFrame, s6) == 0x90 &&
                      offsetof(RootFrame, f20) == 0xA0,
                  "root frame");

    // childNodes' frame (0xa0 below the caller's sp)
    struct ChildFrame
    {
        V pos;        // +0x00 the node's position, carried up
        V quat;       // +0x10 the node's local quaternion (not read)
        V parentPos;  // +0x20 a parent's local position
        V parentQuat; // +0x30 a parent's local quaternion
        uint32_t count; // +0x40
        uint32_t pad44[3];
        uint64_t s0, s1, s2, s3, s4, s5, s6, s7; // +0x50 .. +0x88
        uint64_t fp;                              // +0x90
        uint64_t ra;                              // +0x98
    };
    static_assert(offsetof(ChildFrame, count) == 0x40 && offsetof(ChildFrame, s0) == 0x50 && offsetof(ChildFrame, fp) == 0x90,
                  "child frame");

    // The four products' sum in x (vmul, vaddy.x / vaddz.x / vaddw.x), the other lanes the products.
    inline V dot4(V a, V b)
    {
        V v = vmul(a, b);
        v = sel<1>(v, vaddK<1, 1>(v, bc<1>(v)));
        v = sel<1>(v, vaddK<1, 1>(v, bc<2>(v)));
        return sel<1>(v, vaddK<1, 1>(v, bc<3>(v)));
    }

    // ---- manager_sub_010BC2F8: the root option nodes' pose ----------------------------------------------------------------
    void rootNodes(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0xB0u;
        RootFrame *const fr = g.p<RootFrame>(sp);
        const uint64_t a0 = t.get(4);
        const uint32_t cls = static_cast<uint32_t>(a0);
        const Class *const k = g.p<Class>(cls);
        fr->s0 = t.get(16);
        t.set64(16, a0);
        fr->s6 = t.get(22);
        fr->s1 = t.get(17);
        fr->s2 = t.get(18);
        fr->s3 = t.get(19);
        fr->s4 = t.get(20);
        fr->s5 = t.get(21);
        fr->ra = ra;
        fr->f20 = bits(t.f(20));

        const uint32_t nodes = k->nodes;
        t.set64(19, sx(nodes));
        const int32_t count = nodes != 0u ? static_cast<int32_t>(g.word(nodes + 0x20u)) : 0;
        t.set(22, static_cast<uint32_t>(count));
        t.set64(17, 0u);
        if (count > 0)
        {
            t.setF(20, 1.0f);
            const uint32_t rot = cls + 0x80u;
            t.set(18, rot);
            t.set(21, 0xBF800000u); // -1.0 (vf6's x when the previous quaternion flips)
            t.set(20, sp + 0x20u);
            int32_t i = 0;
            do
            {
                t.set(5, static_cast<uint32_t>(i));
                t.set64(4, sx(nodes));
                t.call(kParentId, 0x010BC360u, sp);
                t.set64(6, a0);
                t.set(4, sp);
                t.set(5, sp + 0x10u);
                t.set(7, static_cast<uint32_t>(i));
                t.set(8, 1u);
                if (static_cast<int32_t>(t.get32(2)) < 0)
                {
                    t.call(kLocalQuatPos, 0x010BC380u, sp);
                    const V turned = quatMul(g.q(rot), fr->quat);
                    fr->turned = turned;
                    const float blend = k->blend;
                    t.setF(0, blend);
                    const uint32_t ofs = static_cast<uint32_t>(i) << 4;
                    const uint32_t pos = k->positions + ofs, quat = k->quats + ofs;
                    t.set(9, sp + 0x30u);
                    t.set(7, sp + 0x40u);
                    t.set(6, quat);
                    t.set(4, pos);
                    t.set(5, ofs);
                    const V local = fr->pos;
                    t.setQ(2, local);
                    fr->pos2 = local;
                    if (!lt(blend, 1.0f))
                    {
                        // not blended: stored as they are
                        t.setQ(2, turned);
                        g.q(quat, turned);
                        t.setQ(3, local);
                        g.q(pos, local);
                    }
                    else
                    {
                        // the previous quaternion, flipped when its dot with the new one is negative
                        V prev = g.q(quat);
                        t.setQ(3, prev);
                        fr->prev = prev;
                        const V d = dot4(turned, prev);
                        t.setQ(2, d);
                        const uint32_t db = bits(lx(d));
                        t.setF(1, lx(d));
                        fr->dot = db;
                        t.set(2, db);
                        if (static_cast<int32_t>(db) < 0)
                        {
                            prev = vmul(prev, bc<0>(t.vec(21)));
                            fr->prev = prev;
                        }
                        // quat = new x f0 + prev x (1 - f0), normalised (t0 the blend's bits, vf7 its qword)
                        t.set(8, bits(blend));
                        const V v7 = t.vec(8);
                        const V w = vsub(unitW(), bc<0>(v7));
                        const V v9 = vaddK<1, 1>(vmul(turned, bc<0>(v7)), vmul(prev, bc<3>(w)));
                        t.vf(7) = v7;
                        t.vf(9) = v9;
                        const V n = dot4(v9, v9);
                        g.q(quat, vmul(v9, splat(vuRsqrt(1.0f, lx(n)))));
                        // pos.xyz = new x f0 + old x (1 - f0) (w the new one's)
                        const V old = g.q(pos);
                        g.q(pos, sel<7>(local, vaddK<1, 1>(vmul(local, bc<0>(v7)), vmul(old, bc<3>(w)))));
                    }
                }
                i = static_cast<int32_t>(static_cast<uint32_t>(i) + 1u);
                t.set(17, static_cast<uint32_t>(i));
                t.set64(2, i < count ? 1u : 0u);
            } while (i < count);
            t.set(5, static_cast<uint32_t>(i));
        }

        t.set64(16, fr->s0);
        t.set64(17, fr->s1);
        t.set64(18, fr->s2);
        t.set64(19, fr->s3);
        t.set64(20, fr->s4);
        t.set64(21, fr->s5);
        t.set64(22, fr->s6);
        t.setF(20, fromBits(fr->f20));
        t.leave(ra, entrySp);
    }

    // ---- manager_sub_010BC718: the child option nodes' positions ------------------------------------------------------------
    void childNodes(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0xA0u;
        ChildFrame *const fr = g.p<ChildFrame>(sp);
        const uint64_t a0 = t.get(4);
        const uint32_t cls = static_cast<uint32_t>(a0);
        const Class *const k = g.p<Class>(cls);
        fr->s3 = t.get(19);
        t.set64(19, a0);
        fr->s0 = t.get(16);
        fr->s1 = t.get(17);
        fr->s2 = t.get(18);
        fr->s4 = t.get(20);
        fr->s5 = t.get(21);
        fr->s6 = t.get(22);
        fr->s7 = t.get(23);
        fr->fp = t.get(30);
        fr->ra = ra;
        fr->count = 0u;

        const uint64_t nodes = sx(k->nodes);
        t.set64(20, nodes);
        if (nodes != 0u)
        {
            const uint32_t n = g.word(static_cast<uint32_t>(nodes) + 0x20u);
            t.set(2, n);
            fr->count = n;
        }
        t.set64(22, 0u);
        if (static_cast<int32_t>(fr->count) > 0)
        {
            uint64_t node = 0u;
            bool more;
            do
            {
                t.set64(4, nodes);
                t.set64(5, node);
                t.call(kParentId, 0x010BC778u, sp);
                if (static_cast<int32_t>(t.get32(2)) >= 0)
                {
                    t.set64(4, nodes);
                    t.set64(5, node);
                    t.call(kParentId, 0x010BC788u, sp);
                    uint64_t parent = t.get(2);
                    // the node's local quaternion (+0x10) and position (+0)
                    t.set64(6, a0);
                    t.set(4, sp + 0x10u);
                    t.set64(5, sx(sp));
                    t.set64(7, node);
                    t.set(8, 1u);
                    t.set64(16, parent);
                    t.call(kLocalQuatPos, 0x010BC7A4u, sp);
                    const uint32_t ofs = static_cast<uint32_t>(node) << 4;
                    t.set64(21, 0xFFFFFFFFFFFEFFFFull);
                    t.set(30, 0x10000u);
                    t.set(18, sp + 0x30u);
                    t.set(17, sp + 0x20u);
                    t.set(23, ofs);
                    // up through the parents flagged 0x10000 (an option node's id)
                    while (static_cast<int32_t>(static_cast<uint32_t>(parent)) > 0 && (parent & 0x10000u) != 0u)
                    {
                        parent &= 0xFFFFFFFFFFFEFFFFull;
                        t.set64(16, parent);
                        t.set(4, sp + 0x30u);
                        t.set(5, sp + 0x20u);
                        t.set64(6, a0);
                        t.set64(7, parent);
                        t.set(8, 1u);
                        t.call(kLocalQuatPos, 0x010BC7ECu, sp);
                        // pos = R(the parent's quaternion) pos + the parent's position (w 1)
                        const V p = fr->pos;
                        const V tr = sel<8>(fr->parentPos, unitW());
                        const Rows r = quatRows(fr->parentQuat);
                        const V moved = apply4<1, 0>(r.r0, r.r1, r.r2, tr, p);
                        t.vf(8) = p;
                        t.vf(18) = tr;
                        t.vf(10) = moved;
                        fr->pos = moved;
                        t.set64(5, parent);
                        t.set64(4, nodes);
                        t.call(kParentId, 0x010BC878u, sp);
                        parent = t.get(2);
                        t.set64(16, parent);
                    }
                    // through the bone's matrix into the position array
                    const uint32_t dst = ofs + k->positions;
                    const uint32_t m = (static_cast<uint32_t>(parent) << 6) + k->boneMatrices;
                    const V p = fr->pos;
                    const V out = apply4<0, 0>(g.q(m), g.q(m + 0x10u), g.q(m + 0x20u), g.q(m + 0x30u), p);
                    t.vf(8) = p;
                    t.vf(10) = out;
                    g.q(dst, out);
                }
                node = sx(static_cast<uint32_t>(node) + 1u);
                t.set64(22, node);
                more = static_cast<int64_t>(node) < static_cast<int64_t>(sx(fr->count));
                t.set64(2, more ? 1u : 0u);
            } while (more);
        }

        t.set64(16, fr->s0);
        t.set64(17, fr->s1);
        t.set64(18, fr->s2);
        t.set64(19, fr->s3);
        t.set64(20, fr->s4);
        t.set64(21, fr->s5);
        t.set64(22, fr->s6);
        t.set64(23, fr->s7);
        t.set64(30, fr->fp);
        t.leave(ra, entrySp);
    }
} // namespace option_pose

SOTC_DECOMP_FUNCTION(0x010BC2F8u, manager_sub_010BC2F8, option_pose::rootNodes);
SOTC_DECOMP_FUNCTION(0x010BC718u, manager_sub_010BC718, option_pose::childNodes);
