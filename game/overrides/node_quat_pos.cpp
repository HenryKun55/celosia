// Round NB37 (docs/decomp_nb37.md): manager_sub_010AC4A0 (0x10ac4a0), a layout object's node quaternion and position, as
// host C++ on the character class's record. It replaces round 44's body in decomp_hot44d.cpp and its D1 / D3 bodies (all
// deleted; the D3 core that decomp_cam126.cpp's node frames call directly is `core` below).
//
//   get: a0 the quaternion out, a1 the position out, a2 a third qword out (the class's +0x90; may be 0), a3 the layout id,
//     t0 the node, t1 passed on. GetCharacterClass(a3); none: GetLayoutClass(a3)'s +0x13c / +0x134 (no third copy). Else
//     by t0: > 0 with bit 16 GetCharacterClassOptionNodeGeo(a0, a1, class, class, t0 without bit 16, t1, a2) (no third copy);
//     -2 the class's +0x134 / +0x13c; -1 its +0x460 and +0x13c; -3 +0x134, and +0x470 turned by -0x8000 about the
//     relocated axis (SetQuaternionByAxisRotateVWithNoRegularize, then the product); else
//     GetCharacterClassNodeQuaternionPos(sp + 0x10, sp + 0x14, class, t0, t1)'s pointers copied. Then the class's +0x90 to
//     a2's qword when a2 is set.
//
// Host data: the class record and the frame are C++ views; the copies are qword moves, the -3 product host_kit's quatMul.
//
// What stays guest-shaped, and why (the class getters and the node helpers are guest functions):
//   - the frame (0x60 bytes below sp): the saves of s0-s6 and ra as the MIPS writes them (reloaded from there at the exit),
//     and the two pointer words GetCharacterClassNodeQuaternionPos writes at sp + 0x10;
//   - every general register as the old body leaves it at each call and at the exit (the copies' qwords in v0 / v1).
// Not written (nb_abi: read by no callee or caller): the VU0 registers the -3 product used (vf11-vf16, ACC).
//
// core (decomp_cam126.cpp's GetGeometryPointer* / GetMotionNodeQuaternionPos node frames): the same function for the paths
// that make no guest call (-2, -1 and a node GetCharacterClassNodeQuaternionPos's core takes), with GetCharacterClass done
// here; corePath says which (0: the guest call), coreReady whether the slots hold what it stands for.
// Proof: tools/nb37_hot44d_check.py (the old bodies against these, docs/decomp_nb37.md).
#include "host_kit.h"

#include "d1_native.h"
#include "runtime/ps2_memory.h"

namespace dc2
{
    void entryCharacterClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void entryCharacterClassSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
namespace decomp_characlass
{
    void getCharacterClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
namespace cam126
{
    void ccNodeQP(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    namespace d3c
    {
        bool ccNodeQPD3Plan(const d1::Mem &m, uint32_t cls, uint32_t node, uint32_t t0, uint32_t &q, uint32_t &p);
        void ccNodeQPD3Core(const d1::Mem &m, uint32_t qOut, uint32_t pOut, uint32_t cls, uint32_t node, uint32_t t0, uint32_t &v0, uint32_t &v1);
    }
}

namespace node_quat_pos
{
    using namespace host_kit;

    constexpr uint32_t kCharaClass = 0x010C0A70u, kOptionNodeGeo = 0x010BD3F8u, kNodeQuatPos = 0x010C1580u, kLayoutClass = 0x010F1A20u;
    constexpr uint32_t kSelf = 0x010AC4A0u;

    struct ClassRec
    {
        uint8_t pad0[0x90];
        uint8_t third[0x10]; // +0x90
        uint8_t pad1[0x134 - 0xA0];
        uint32_t pos; // +0x134
        uint32_t pad2;
        uint32_t rot; // +0x13c
    };

    struct Frame
    {
        uint64_t pad0[2];
        uint32_t quat, pos; // +0x10 / +0x14: GetCharacterClassNodeQuaternionPos's out pointers
        uint64_t pad1;
        uint64_t s0, s1, s2, s3, s4, s5, s6, ra; // +0x20
    };
    static_assert(sizeof(Frame) == 0x60, "frame");

    void get(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x60u;
        Frame *const fr = g.p<Frame>(sp);
        const uint64_t s2 = t.get(7), s1 = t.get(4), s4 = t.get(5), s5 = t.get(9), s6 = t.get(6), s0 = t.get(8);
        fr->s2 = t.get(18);
        fr->s1 = t.get(17);
        fr->s0 = t.get(16);
        fr->s3 = t.get(19);
        fr->s4 = t.get(20);
        fr->s5 = t.get(21);
        fr->s6 = t.get(22);
        fr->ra = t.get(31);
        t.set(29, sp);
        t.set64(18, s2);
        t.set64(17, s1);
        t.set64(4, s2);
        t.set64(19, 0u);
        t.set64(20, s4);
        t.set64(21, s5);
        t.set64(22, s6);
        t.set64(16, s0);
        t.call(kCharaClass, 0x010AC4E8u, sp);
        const uint64_t cls = t.get(2);
        t.set64(6, cls);
        const uint32_t q = static_cast<uint32_t>(s1), p = static_cast<uint32_t>(s4);
        // a qword moved through a register (lq / sq)
        auto copy = [&](int reg, uint32_t from, uint32_t to) {
            const V v = g.q(from);
            t.setQ(reg, v);
            g.q(to, v);
        };
        uint64_t s3 = 0u;
        if (cls == 0u)
        {
            t.set64(4, s2);
            t.call(kLayoutClass, 0x010AC668u, sp);
            s3 = t.get(2);
            t.set64(19, s3);
            const ClassRec *const lc = g.p<ClassRec>(static_cast<uint32_t>(s3));
            copy(2, lc->rot, q);
            t.set(3, lc->pos);
            copy(2, lc->pos, p);
        }
        else if (static_cast<int32_t>(static_cast<uint32_t>(s0)) > 0 && (s0 & 0x10000u) != 0u)
        {
            t.set64(2, s0 & 0x10000u);
            t.set64(7, cls);
            t.set64(4, s1);
            t.set64(5, s4);
            t.set64(8, s0 & ~0x10000ull);
            t.set64(9, s5);
            t.set64(6, s6);
            t.call(kOptionNodeGeo, 0x010AC52Cu, sp);
        }
        else
        {
            const uint32_t a2 = static_cast<uint32_t>(cls);
            const ClassRec *const cc = g.p<ClassRec>(a2);
            if (static_cast<int32_t>(static_cast<uint32_t>(s0)) > 0)
                t.set64(7, cls);
            s3 = cls;
            t.set64(19, s3);
            if (s0 == static_cast<uint64_t>(-2))
            {
                copy(2, cc->pos, p);
                t.set(3, cc->rot);
                copy(2, cc->rot, q);
            }
            else
            {
                const bool below = static_cast<int64_t>(s0) < -1;
                t.set64(2, below ? static_cast<uint64_t>(-3) : static_cast<uint64_t>(-1));
                t.set(4, sp + 0x10u);
                if (s0 == static_cast<uint64_t>(-1))
                {
                    // the class's +0x460 position (the relocated default when the class's low word is 0) and +0x13c
                    const uint32_t from = a2 != 0u ? a2 + 0x460u : t.linked(0x010AC5A0u, 0x010AC5A4u);
                    const V pos = g.q(from);
                    t.setQ(3, pos);
                    g.q(p, pos);
                    copy(2, a2 != 0u ? cc->rot : t.linked(0x010AC5ACu, 0x010AC5B0u), q);
                }
                else if (s0 == static_cast<uint64_t>(-3))
                {
                    // +0x134, and +0x470 turned by -0x8000 about the relocated axis
                    t.set(6, t.linked(0x010AC5D4u, 0x010AC5D8u));
                    t.set64(4, t.get(29));
                    const V pos = g.q(cc->pos);
                    t.setQ(3, pos);
                    t.set64(5, static_cast<uint64_t>(-0x8000));
                    g.q(p, pos);
                    copy(2, a2 + 0x470u, q);
                    t.call(t.jal(0x010AC5F0u), 0x010AC5F8u, sp);
                    g.q(q, quatMul(g.q(q), g.q(sp)));
                }
                else
                {
                    t.set64(7, s0);
                    t.set64(8, s5);
                    t.set(5, sp + 0x14u);
                    t.call(kNodeQuatPos, 0x010AC644u, sp);
                    const uint32_t qp = fr->quat;
                    t.set(4, qp);
                    copy(2, fr->pos, p);
                    copy(3, qp, q);
                }
            }
        }
        if (s6 != 0u && s3 != 0u)
            copy(2, static_cast<uint32_t>(s3) + 0x90u, static_cast<uint32_t>(s6));
        t.set64(16, fr->s0);
        t.set64(17, fr->s1);
        t.set64(18, fr->s2);
        t.set64(19, fr->s3);
        t.set64(20, fr->s4);
        t.set64(21, fr->s5);
        t.set64(22, fr->s6);
        t.leave(fr->ra, sx(sp + 0x60u));
    }

    // ---- the direct core (decomp_cam126.cpp) ---------------------------------------------------------------------------
    inline bool inMain(uint32_t a, uint32_t bytes) { return a >= 0x1000u && a < PS2_RAM_SIZE && bytes <= PS2_RAM_SIZE - a; }

    // The slots the core stands for hold what it does (this function, GetCharacterClass's host body, geo126's
    // GetCharacterClassNodeQuaternionPos), on the game thread.
    bool coreReady(const PS2Runtime *runtime)
    {
        if (sotc_decomp::guestFunction(runtime, kSelf) != &get || !sotc_decomp::hotList44On() || !sotc_decomp::switchOn(sotc_decomp::kGeo126) ||
            sotc_decomp::onWorkerLane(runtime))
            return false;
        const PS2Runtime::RecompiledFunction cc = sotc_decomp::guestFunction(runtime, kCharaClass);
        if (!(cc == &dc2::entryCharacterClassSw || cc == &dc2::entryCharacterClass || (cc != nullptr && d1::aliasOf(cc) == &dc2::entryCharacterClass) ||
              cc == &decomp_characlass::getCharacterClass))
            return false;
        return sotc_decomp::guestFunction(runtime, kNodeQuatPos) == &cam126::ccNodeQP;
    }

    // The path the core takes for the call (1 node -2, 2 node -1, 3 a node), 0: the guest call. Every address it reads or
    // writes checked first. cls: the class (GetCharacterClass: the object's type 9 / 0x16, + 0x90).
    int corePath(uint8_t *block, uint32_t q, uint32_t p, uint64_t third, uint64_t object, uint64_t node, uint64_t t1, uint32_t sp, uint32_t &cls)
    {
        const Block g{block};
        const uint32_t obj = static_cast<uint32_t>(object);
        if (obj >= PS2_RAM_SIZE - 8u)
            return 0;
        const uint8_t type = g.byte(obj + 8u);
        cls = (type == 9u || type == 0x16u) ? obj + 0x90u : 0u;
        if (cls == 0u || !inMain(cls, 0x540u) || !inMain(q & ~0xFu, 16u) || !inMain(p & ~0xFu, 16u) || !inMain(sp, 0x60u))
            return 0;
        if (third != 0u && !inMain(static_cast<uint32_t>(third) & ~0xFu, 16u))
            return 0;
        if (static_cast<int32_t>(static_cast<uint32_t>(node)) > 0 && (node & 0x10000u) != 0u)
            return 0;
        const ClassRec *const cc = g.p<ClassRec>(cls);
        if (node == static_cast<uint64_t>(-2))
            return inMain(cc->pos & ~0xFu, 16u) && inMain(cc->rot & ~0xFu, 16u) ? 1 : 0;
        if (node == static_cast<uint64_t>(-1))
            return inMain(cc->rot & ~0xFu, 16u) ? 2 : 0;
        if (node == static_cast<uint64_t>(-3))
            return 0;
        uint32_t qp = 0u, pp = 0u;
        if (!cam126::d3c::ccNodeQPD3Plan(d1::Mem{block}, cls, static_cast<uint32_t>(node), static_cast<uint32_t>(t1), qp, pp))
            return 0;
        return inMain(qp & ~0xFu, 16u) && inMain(pp & ~0xFu, 16u) ? 3 : 0;
    }

    // The call's effects on that path: q / p (p64: a1 as the caller set it) and `third` written, vec the r2 / r3 qwords and
    // gpr r4-r8's low 64 bits it leaves (in: r2 / r3 as they were). object: a3, node: t0.
    void core(uint8_t *block, int path, uint32_t sp, uint32_t q, uint64_t p64, uint64_t third, uint64_t object, uint32_t cls, uint64_t node,
              uint64_t t1, V vec[2], uint64_t gpr[5])
    {
        const Block g{block};
        const uint32_t p = static_cast<uint32_t>(p64);
        const uint64_t clsReg = sx(cls);
        const ClassRec *const cc = g.p<ClassRec>(cls);
        // (the old core's r7 = the class for a node > 0 is gone: such a node takes path 3, which sets r7 to the node)
        uint64_t r4 = object, r5 = p64, r7 = object, r8 = node;
        if (path == 1)
        {
            g.q(p, g.q(cc->pos));
            const uint32_t rot = cc->rot;
            vec[0] = g.q(rot);
            g.q(q, vec[0]);
            const uint64_t lo = sx(rot);
            std::memcpy(&vec[1], &lo, 8);
        }
        else if (path == 2)
        {
            vec[1] = g.q(cls + 0x460u);
            g.q(p, vec[1]);
            vec[0] = g.q(cc->rot);
            g.q(q, vec[0]);
            r4 = sx(sp + 0x10u);
        }
        else
        {
            uint32_t v0 = 0u, v1 = 0u;
            cam126::d3c::ccNodeQPD3Core(d1::Mem{block}, sp + 0x10u, sp + 0x14u, cls, static_cast<uint32_t>(node), static_cast<uint32_t>(t1), v0, v1);
            const Frame *const fr = g.p<Frame>(sp);
            const uint32_t qp = fr->quat;
            vec[0] = g.q(fr->pos);
            g.q(p, vec[0]);
            vec[1] = g.q(qp);
            g.q(q, vec[1]);
            r4 = sx(qp);
            r5 = sx(sp + 0x14u);
            r7 = node;
            r8 = t1;
        }
        if (third != 0u)
        {
            vec[0] = g.q(cls + 0x90u);
            g.q(static_cast<uint32_t>(third), vec[0]);
        }
        gpr[0] = r4;
        gpr[1] = r5;
        gpr[2] = clsReg;
        gpr[3] = r7;
        gpr[4] = r8;
    }
} // namespace node_quat_pos

SOTC_DECOMP_FUNCTION(0x010AC4A0u, manager_sub_010AC4A0, node_quat_pos::get);
