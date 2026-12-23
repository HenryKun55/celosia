// Round NB35 (docs/decomp_nb35.md): GetCharaRootDynamics (0x10d9fc0) as host C++ on the game's records. It replaces
// decomp_hot47d.cpp (round 47: the generator's statements on the thread's context; deleted). run() is the registered
// function (NB42: decomp_rest81.cpp's off-by-default probe wrapper deleted).
//
//   run (GetCharaRootDynamics): a character's root dynamics step. a0 the object, a1 the dynamics kind (a handle word: its
//     handler table, and compared with the kind words, each a relocated lui / lw pair), a2 / a3 / t1 passed on to the kind's
//     step, t0 a vector (copied to the frame's +0, the step's a1 record), f12-f15 four floats (kept in f23 / f22 / f21 /
//     f20). In order:
//     1. the class (GetCharacterClass); the kind change (two kinds, +0x529 set, a new kind: the +0x4b0 quaternion times the
//        rotation, normalised); the root's work reset for the reset kind (else manager_sub_010D3950), and for a collision
//        geometry whose layout is scaled below 0.01 (and the frame's "unparent" flag);
//     2. the kind's handler table: the record whose target is 0 or the class's old kind, its callback;
//     3. the step's reset (the flags, the water status, the parent links, +0x6a0 from a relocated default,
//        FlushCollisionWork), the root's velocity cleared unless the kind is one of six, then the kind's step (a guest
//        function, or the inline "follow" kind: the class's position from its root, blended by f22, and the velocity);
//     4. one kind's +0x34 eased towards 0 by 20 x f21; ForceUnparentLayoutObj on the frame flag; the +0x1020 parent link;
//        the interp point and the parent link by its record's bit 25 (the move turned by the rotation); the rotation
//        normalised; +0x51c / +0x520 the height; the parent character's link callback and group (+0x370 2 or 3); the wind
//        geometry; the up vector from the rotation and the two plane fits' length (+0x514) and squared length (+0x518).
//
// Host data: the frame is a C++ view; the class and its records are read and written through host pointers into the game's
// memory block (host_kit::Block); the float and vector math is host_kit's (the PS2's operations in the PS2's order, so the
// bits are the PS2's).
//
// What stays guest-shaped, and why (every callee is a guest function, the kind's step reads the frame as its a1 record):
//   - the frame (0x110 bytes below sp): the steps get it, so every slot is written as the MIPS writes it and read back
//     after the calls where the MIPS reads it;
//   - every general register (s0-s7 / fp as the code sets them, the arguments, v0, hi / lo at the handle walks' mult),
//     f12-f15 / f20-f23 as the old body set them, and VU0's vf5-vf10 / vf18 where it left them (nb_abi: the callers read
//     vf7.w / vf9.w / vf18.yzw; the callees vf5-vf10 / vf18 lanes). Not written (read by nothing: nb_abi's IN sets of every
//     callee and the callers' reads; tools/nb32kit/cfc1scan.py: no code reads the FPU / VU0 flags): the FPU temporaries
//     f0-f2, fcr31, vf4, vf11-vf17, ACC, Q, the VU0 status.
// The PF10 probe scopes of the old body (SOTC_PF10_PROBE's kRoot / kWhole tables for this function) are not kept.
// Proof: tools/nb35_rootdynstep_check.py (the old body against this, docs/decomp_nb35.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace root_dyn_step
{
    using namespace host_kit;

    // The callees.
    constexpr uint32_t kCharacterClass = 0x010C0A70u;
    constexpr uint32_t kSub3950 = 0x010D3950u;         // manager_sub_010D3950
    constexpr uint32_t kCheckLegalGP = 0x01132D58u;    // CheckLegalCollisionGP
    constexpr uint32_t kGeomObject = 0x011329C0u;      // GetGeometryPointerObject
    constexpr uint32_t kLayoutClass = 0x010F1A20u;     // GetLayoutClass
    constexpr uint32_t kWaterReset = 0x010C11B8u;      // ResetCharacterClassWaterStatus
    constexpr uint32_t kUnlinkParent = 0x010C2BE8u;    // UnlinkSecureParentInfo
    constexpr uint32_t kDeleteLink = 0x01147AB0u;      // DeleteTwoWayLink
    constexpr uint32_t kFlushColl = 0x010F1D60u;       // FlushCollisionWork
    constexpr uint32_t kXz = 0x010E7610u, kXzFit = 0x010EB858u, kSub8340 = 0x010D8340u, kEdgePoint = 0x010E2D28u;
    constexpr uint32_t kParentXzFit = 0x010E48B8u, kEdgeXz = 0x010E3B28u, kCharNodeParent = 0x010D9660u;
    constexpr uint32_t kNoRootDyn = 0x010D9AA0u, kPendulum = 0x010E4FE8u, kSwim = 0x010E6AE8u;
    constexpr uint32_t kForceUnparent = 0x010F1FC0u;   // ForceUnparentLayoutObj
    constexpr uint32_t kColFinderPos = 0x010DE1A0u;    // charrootdyn_getRegularColFinderPosition
    constexpr uint32_t kInterpPoint = 0x010DC220u;     // charrootdyn_getInterpPoint
    constexpr uint32_t kLinkByDBPos = 0x010C2C88u;     // LinkSecureParentInfoByDBPos
    constexpr uint32_t kSetGPGlobal = 0x011328F8u;     // SetGeometryPointerGlobalState
    constexpr uint32_t kIsParentChar = 0x010CC628u;    // IsParentCharOrLwsOrient
    constexpr uint32_t kWindGeometry = 0x010F2C78u;    // GetLayoutClassWindGeometry
    constexpr uint32_t kPlaneFit = 0x01134628u;        // GetPlaneFittingVector
    // The boot ELF's jal sites (targets read from the code words).
    constexpr uint32_t kSiteStabilize = 0x010DA720u;   // StabilizeToYRotQuaternion
    constexpr uint32_t kSiteAddGroup1 = 0x010DACD4u, kSiteAddGroup2 = 0x010DAD28u; // isysAddGroupWithLinkParam
    // The lui sites whose values the code keeps in s6 / s7 / a0.
    constexpr uint32_t kSiteS6 = 0x010D9FE4u, kSiteA0 = 0x010DA458u;

    constexpr float kHundredth = 0.01f; // 0x3c23d70a

    // The frame (0x110 below the caller's sp): the kind's step gets it as a1.
    struct Frame
    {
        V vec;                    // +0x00 t0's vector (its +4 clamped for the xz kinds)
        V tmp10, tmp20, tmp30, tmp40;
        V up;                     // +0x50 the up vector
        V fit1, fit2;             // +0x60 / +0x70 the plane fits
        uint32_t object;          // +0x80
        uint32_t vecPtr;          // +0x84 t0
        uint32_t unparent;        // +0x88
        uint32_t quat;            // +0x8c the class's rotation
        uint32_t pos;             // +0x90 the class's position
        uint32_t pad94[3];
        uint64_t s[8];            // +0xa0 s0 .. +0xd8 s7
        uint64_t fp;              // +0xe0
        uint64_t ra;              // +0xe8
        uint32_t f20, pad0, f21, pad1, f22, pad2, f23, pad3; // +0xf0
    };
    static_assert(sizeof(Frame) == 0x110 && offsetof(Frame, object) == 0x80 && offsetof(Frame, s) == 0xA0 && offsetof(Frame, f20) == 0xF0 &&
                      offsetof(Frame, f23) == 0x108,
                  "frame");

    // The rotation's normalisation (vrsqrt of the dot; vf14 / vf15 / Q not kept).
    inline void normalise4(const Block &g, uint32_t q)
    {
        const V v = g.q(q);
        V n = vmul(v, v);
        n = sel<1>(n, vaddK<1, 1>(n, bc<1>(n)));
        n = sel<1>(n, vaddK<1, 1>(n, bc<2>(n)));
        n = sel<1>(n, vaddK<1, 1>(n, bc<3>(n)));
        g.q(q, vmul(v, splat(vuRsqrt(1.0f, lx(n)))));
    }

    struct Step
    {
        const Thread &t;
        const Block &g;
        uint32_t sp;
        Frame *fr;

        void call(uint32_t target, uint32_t ret) const { t.call(target, ret, sp); }
        uint64_t object() const { return sx(fr->object); }
        uint64_t kindWord(uint32_t hi, uint32_t lo) const { return sx(g.word(t.linked(hi, lo))); }
        uint64_t lui(uint32_t site) const { return sx(g.word(site) << 16); }

        // The step's arguments (a0 the object, a1 the frame, a2 s2, a3 s4, t0 s5, f12 f22, f13 f21, f14 f20, f15 f23).
        void stepArgs() const
        {
            t.set64(4, object());
            t.set64(6, t.get(18));
            t.setF(14, t.f(20));
            t.set64(7, t.get(20));
            t.setF(15, t.f(23));
            t.set64(8, t.get(21));
            t.set64(5, sx(sp));
            t.setF(12, t.f(22));
            t.setF(13, t.f(21));
        }

        // The root's work reset (the defaults' lui / addiu pair at hi / lo), the frame flag when asked.
        void resetRoot(uint32_t cls, uint32_t hi, uint32_t lo, bool flag) const
        {
            g.byte(cls + 0x10A1u, 0u);
            g.byte(cls + 0xC96u, 0u);
            g.q(cls + 0xAB0u, _mm_setzero_ps());
            g.byte(cls + 0xC95u, 0u);
            g.q(cls + 0x9D0u, _mm_setzero_ps());
            g.q(cls + 0x30u, _mm_setzero_ps());
            const uint32_t geo0 = g.word(cls + 0x19Cu);
            const V v30a = g.q(cls + 0x30u);
            const uint32_t defaults = t.linked(hi, lo);
            if (flag)
                fr->unparent = 1u;
            g.q(geo0, v30a);
            const uint32_t geo1 = g.word(cls + 0x19Cu);
            const V v30b = g.q(cls + 0x30u);
            g.q(geo1 + 0x10u, v30b);
            const uint32_t geo2 = g.word(cls + 0x19Cu);
            g.byte(geo2 + 0x8Eu, g.byte(cls + 0x124u));
            const V def = g.q(defaults);
            const uint32_t geo3 = g.word(cls + 0x19Cu);
            g.q(geo3 + 0x30u, def);
            const uint32_t geo4 = g.word(cls + 0x19Cu);
            g.word(geo4 + 0x88u, 0u);
        }

        // A handle's element (the low 18 bits back to the holder word, bits 18-29 the index; mult's hi / lo), 0 without a
        // table or with the null one (the word at the relocated hi / lo).
        uint64_t element(uint32_t cell, uint32_t hi, uint32_t lo) const
        {
            const uint32_t w = g.word(cell);
            const uint32_t back = w & 0x3FFFFu;
            const uint64_t table = back != 0u ? sx(g.word(cell - back)) : 0u;
            if (table == 0u || table == kindWord(hi, lo))
                return 0u;
            const uint32_t tb = static_cast<uint32_t>(table);
            const uint32_t index = (w >> 18) & 0xFFFu;
            const uint32_t base = g.word(tb + 0x10u);
            const uint32_t stride = g.word(g.word(tb + 8u) + 0xCu);
            const int64_t product = static_cast<int64_t>(static_cast<int32_t>(index)) * static_cast<int64_t>(static_cast<int32_t>(stride));
            t.hiLo(sx(static_cast<uint32_t>(product >> 32)), sx(static_cast<uint32_t>(product)));
            return sx(base + static_cast<uint32_t>(product));
        }

        // The layout's position from its velocity (+0x30) x f21: +0x134 = +0x138 + the move (a GPR moved into vf6, qmtc2).
        void layoutMove(uint32_t layout, int reg) const
        {
            t.set(reg, bits(t.f(21)));
            V v5 = g.q(layout + 0x30u);
            V v6 = t.vec(reg);
            v5 = sel<7>(v5, vmul(v5, bc<0>(v6)));
            g.q(sp + 0x10u, v5);
            const uint32_t from = g.word(layout + 0x138u);
            const uint32_t to = g.word(layout + 0x134u);
            v5 = g.q(from);
            v6 = g.q(sp + 0x10u);
            v5 = sel<7>(v5, vadd(v5, v6));
            g.q(to, v5);
            t.vf(5) = v5;
            t.vf(6) = v6;
        }

        // The follow kind (inline): s1 the frame, s2 the class, s6 its rotation, s0 +0x60, s4 its position, s5 +0x70, s7 +0x138.
        void follow() const
        {
            t.set64(4, object());
            t.set64(17, sx(sp));
            call(kCharacterClass, 0x010DA80Cu);
            const uint64_t s2 = t.get(2);
            const uint32_t c2 = static_cast<uint32_t>(s2);
            t.set64(4, object());
            t.set64(18, s2);
            const uint32_t s6 = g.word(c2 + 0x13Cu);
            t.set64(22, sx(s6));
            const uint32_t s0 = c2 + 0x60u;
            t.set64(16, sx(s0));
            const uint32_t s4 = g.word(c2 + 0x134u);
            t.set64(20, sx(s4));
            const uint32_t s5 = c2 + 0x70u;
            t.set64(21, sx(s5));
            const uint32_t s7 = g.word(c2 + 0x138u);
            t.set64(23, sx(s7));
            call(kForceUnparent, 0x010DA82Cu);

            g.q(s6, unitW());
            g.q(s0, unitW());
            g.q(s5, _mm_setzero_ps());
            // +0x30: the frame's vector x the class's +0xa0 scale; +0x20: the root (+0x1080 when +0x1070 is 1, else +0) plus
            // it, plus +0x70.
            V v5 = g.q(sp);
            V v6 = g.q(c2 + 0xA0u);
            v5 = sel<7>(v5, vmul(v5, v6));
            g.q(sp + 0x30u, v5);
            v5 = g.q(g.word(c2 + 0x1070u) == 1u ? c2 + 0x1080u : c2);
            v6 = g.q(sp + 0x30u);
            v5 = sel<7>(v5, vadd(v5, v6));
            g.q(sp + 0x20u, v5);
            v5 = g.q(sp + 0x20u);
            v6 = g.q(s5);
            v5 = sel<7>(v5, vadd(v5, v6));
            g.q(sp + 0x20u, v5);
            V v7 = t.vf(7);
            if (le(1.0f, t.f(22)))
                g.q(s4, g.q(sp + 0x20u));
            else
            {
                // the position blended towards it by f22
                t.set(8, bits(t.f(22)));
                v7 = t.vec(8);
                v5 = g.q(sp + 0x20u);
                v6 = g.q(s4);
                const V v8 = sel<8>(t.vf(8), vsub(unitW(), bc<0>(v7)));
                const V v9 = vadd(vmul(v5, bc<0>(v7)), vmul(v6, bc<3>(v8)));
                t.vf(8) = v8;
                t.vf(9) = v9;
                g.q(s4, v9);
            }
            // the velocity (+0x30): (position - previous) x f20, w 0; previous = position
            g.word(s4 + 0xCu, bits(1.0f));
            v5 = g.q(s4);
            v6 = g.q(s7);
            v7 = vsub(v5, v6);
            g.q(sp + 0x40u, v7);
            t.set(4, bits(t.f(20)));
            v5 = g.q(sp + 0x40u);
            v6 = t.vec(4);
            v5 = sel<7>(v5, vmul(v5, bc<0>(v6)));
            g.q(c2 + 0x30u, v5);
            t.vf(5) = v5;
            t.vf(6) = v6;
            t.vf(7) = v7;
            g.word(c2 + 0x3Cu, 0u);
            t.set64(6, sx(s6));
            t.set64(7, sx(s4));
            t.set64(4, sx(c2 + 0x4C0u));
            const V position = g.q(s4);
            t.set64(5, s2);
            g.q(s7, position);
            call(kColFinderPos, 0x010DA938u);
            const uint32_t geo = g.word(c2 + 0x19Cu);
            if (geo != 0u)
                g.byte(geo + 0x8Cu, 1u);
        }

        // The interp point's parent link: -(t0's vector) turned by the rotation (its matrix, translation the position, w 1)
        // into +0x10, then the link by the DB position or the geometry's global state.
        void parentLink(uint32_t c1) const
        {
            t.set64(18, sx(sp + 0x10u));
            t.set(5, bits(-1.0f));
            V v5 = g.q(fr->vecPtr);
            const V v6 = t.vec(5);
            v5 = sel<7>(v5, vmul(v5, bc<0>(v6)));
            g.q(sp + 0x20u, v5);
            const uint32_t pos = fr->pos;
            const V v8 = g.q(sp + 0x20u);
            const V v18 = sel<8>(g.q(pos), unitW());
            const Rows m = quatRows(g.q(fr->quat));
            const V v10 = apply4<1, 0>(m.r0, m.r1, m.r2, v18, v8);
            t.vf(5) = v5;
            t.vf(6) = v6;
            t.vf(8) = v8;
            t.vf(18) = v18;
            t.vf(10) = v10;
            g.q(sp + 0x10u, v10);
            if (g.word(c1 + 0x124u) != 0u && g.word(c1 + 0xF0u) - 2u < 2u)
            {
                // a collision-parented kind (+0xf0 2 or 3)
                const uint64_t link = sx(c1 + 0x1020u), geom = sx(c1 + 0xC0u);
                t.set64(16, link);
                t.set64(17, geom);
                t.set64(4, link);
                call(kUnlinkParent, 0x010DABC0u);
                t.set64(4, link);
                t.set64(5, geom);
                t.set64(6, t.get(18));
                call(kLinkByDBPos, 0x010DABD0u);
            }
            else
            {
                t.set64(5, sx(fr->quat));
                t.set64(4, sx(c1 + 0x1020u));
                t.set64(6, sx(sp + 0x10u));
                call(kSetGPGlobal, 0x010DABE4u);
                g.word(c1 + 0x106Cu, 1u);
            }
        }

        // The parent character's link callback and group (+0x370 2 or 3).
        void parentGroup() const
        {
            t.set64(4, object());
            call(kIsParentChar, 0x010DAC6Cu);
            const uint64_t parent = t.get(2);
            if (parent == 0u)
                return;
            const uint64_t s1 = sx(static_cast<uint32_t>(parent) + 0xC0u);
            t.set64(17, s1);
            t.set64(4, s1);
            call(kGeomObject, 0x010DAC80u);
            const uint64_t s0 = t.get(2);
            t.set64(16, s0);
            if (s0 == object())
                return;
            t.set64(4, s0);
            call(kCharacterClass, 0x010DAC98u);
            t.set64(4, s0);
            const uint64_t s2 = t.get(2);
            t.set64(18, s2);
            call(kLayoutClass, 0x010DACA4u);
            const uint64_t layout = t.get(2);
            t.set64(16, layout);
            if (layout != 0u)
            {
                const uint64_t callback = sx(g.word(static_cast<uint32_t>(layout) + 0x18Cu));
                if (callback != 0u)
                {
                    t.set64(2, callback); // jalr v0
                    t.set64(4, object());
                    t.set64(5, s1);
                    call(static_cast<uint32_t>(callback), 0x010DACC4u);
                }
            }
            if (s2 != 0u)
            {
                t.set64(4, object());
                t.set64(5, sx(static_cast<uint32_t>(s2) + 0x10E4u));
                t.set64(6, 0u);
                t.set64(7, 0u);
                call(t.jal(kSiteAddGroup1), 0x010DACDCu);
            }
            else if (layout != 0u)
            {
                const uint64_t geom = sx(static_cast<uint32_t>(layout) + 0xC0u);
                t.set64(17, geom);
                if (geom == 0u)
                    return;
                t.set64(4, geom);
                call(kGeomObject, 0x010DAD04u);
                if (t.get(2) == 0u)
                    return;
                t.set64(4, t.get(2));
                call(kCharacterClass, 0x010DAD14u);
                const uint64_t c = t.get(2);
                t.set64(18, c);
                if (c != 0u)
                {
                    t.set64(5, sx(static_cast<uint32_t>(c) + 0x10E4u));
                    t.set64(4, object());
                    t.set64(6, 0u);
                    t.set64(7, 0u);
                    call(t.jal(kSiteAddGroup2), 0x010DAD30u);
                }
            }
        }
    };

    void run(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x110u;
        Frame *const fr = g.p<Frame>(sp);
        const Step st{t, g, sp, fr};

        // The prologue: the saves, s2 = t1, s4 = a2, s5 = a3, s6 = the kind words' lui, fp = a1, f23..f20 = f12..f15.
        fr->s[2] = t.get(18);
        t.set64(18, t.get(9));
        fr->s[3] = t.get(19);
        fr->s[4] = t.get(20);
        t.set64(20, t.get(6));
        fr->s[5] = t.get(21);
        t.set64(21, t.get(7));
        fr->s[6] = t.get(22);
        t.set64(22, st.lui(kSiteS6));
        fr->fp = t.get(30);
        const uint64_t fp = t.get(5); // the dynamics kind
        t.set64(30, fp);
        fr->f23 = bits(t.f(23));
        t.setF(23, t.f(12));
        fr->f22 = bits(t.f(22));
        t.setF(22, t.f(13));
        fr->f21 = bits(t.f(21));
        t.setF(21, t.f(14));
        fr->f20 = bits(t.f(20));
        t.setF(20, t.f(15));
        fr->object = t.get32(4);
        fr->s[0] = t.get(16);
        fr->s[1] = t.get(17);
        fr->s[7] = t.get(23);
        fr->ra = t.get(31);
        fr->vecPtr = t.get32(8);
        st.call(kCharacterClass, 0x010DA02Cu); // a0 the object

        const uint64_t s3 = t.get(2);
        const uint32_t cls = static_cast<uint32_t>(s3);
        t.set64(19, s3);
        {
            const uint32_t vecAt = fr->vecPtr;
            const uint32_t quat = g.word(cls + 0x13Cu);
            const V vec = g.q(vecAt);
            fr->quat = quat;
            const uint32_t pos = g.word(cls + 0x134u);
            fr->unparent = 0u;
            fr->pos = pos;
            g.q(sp, vec);
        }

        // 1. The kind change (s7 from the lui the path takes).
        uint32_t s7Site = 0x010DA06Cu;
        uint64_t oldKind = sx(g.word(cls + 0x438u));
        if (oldKind == st.kindWord(kSiteS6, 0x010DA040u) || oldKind == st.kindWord(0x010DA060u, 0x010DA064u))
        {
            s7Site = 0x010DA078u;
            if (g.sbyte(cls + 0x529u) != 0 && fp != oldKind)
            {
                // the +0x4b0 quaternion times the rotation, normalised
                const uint32_t q = fr->quat;
                g.q(q, quatMul(g.q(cls + 0x4B0u), g.q(q)));
                normalise4(g, q);
                oldKind = sx(g.word(cls + 0x438u));
                s7Site = 0x010DA0E4u;
            }
        }
        t.set64(23, st.lui(s7Site));

        if (oldKind == st.kindWord(s7Site, 0x010DA0E8u))
        {
            g.word(cls + 0xA20u, 0u);
            st.resetRoot(cls, 0x010DA120u, 0x010DA128u, false);
        }
        else
        {
            t.setF(12, t.f(21));
            t.setF(13, t.f(20));
            t.set64(4, s3);
            st.call(kSub3950, 0x010DA16Cu);
        }
        // A collision geometry whose layout is scaled to (almost) nothing.
        if (g.word(cls + 0x124u) != 0u)
        {
            const uint64_t s0 = sx(cls + 0xC0u);
            t.set64(16, s0);
            t.set64(4, s0);
            st.call(kCheckLegalGP, 0x010DA184u);
            if (t.get(2) != 0u)
            {
                t.set64(4, s0);
                st.call(kGeomObject, 0x010DA194u);
                t.set64(4, t.get(2));
                st.call(kLayoutClass, 0x010DA19Cu);
                const uint32_t layout = t.get32(2);
                const bool small = lt(g.flt(layout + 0x90u), kHundredth) || lt(g.flt(layout + 0x94u), kHundredth) || lt(g.flt(layout + 0x9Cu), kHundredth);
                if (small)
                {
                    g.word(cls + 0xA20u, 0u);
                    st.resetRoot(cls, 0x010DA20Cu, 0x010DA214u, true);
                }
            }
        }

        // 2. The kind's handler table.
        {
            uint64_t s1 = sx(g.word(cls + 0x438u));
            t.set64(17, s1);
            uint64_t s0 = st.element(static_cast<uint32_t>(fp), 0x010DA278u, 0x010DA27Cu);
            t.set64(16, s0);
            if (s0 != 0u)
            {
                t.set64(4, st.object());
                st.call(kCharacterClass, 0x010DA2C0u);
                const uint64_t cls2 = t.get(2);
                if (g.sbyte(static_cast<uint32_t>(cls2) + 0xA27u) != 0)
                {
                    g.byte(static_cast<uint32_t>(cls2) + 0xA27u, 0u);
                    s1 = 0u;
                    t.set64(17, 0u);
                }
                for (;;)
                {
                    const uint32_t entry = static_cast<uint32_t>(s0);
                    const uint64_t target = st.element(entry, 0x010DA2D8u, 0x010DA300u);
                    if (target == 0u || target == s1)
                    {
                        const uint64_t callback = sx(g.word(entry + 4u));
                        if (callback != 0u)
                        {
                            t.set64(2, callback); // jalr v0
                            t.set64(4, st.object());
                            t.set64(5, cls2);
                            t.set64(6, sx(sp));
                            st.call(static_cast<uint32_t>(callback), 0x010DA354u);
                        }
                        break;
                    }
                    s0 = sx(entry + 0x10u);
                    t.set64(16, s0);
                }
            }
        }

        // 3. The step's reset.
        g.word(fr->pos + 0xCu, bits(1.0f));
        g.byte(cls + 0x531u, 0u);
        g.byte(cls + 0x10C0u, 0u);
        g.byte(cls + 0x35Du, 0u);
        g.byte(cls + 0x35Cu, 0u);
        g.byte(cls + 0x35Eu, 0u);
        g.byte(cls + 0x35Fu, 0u);
        g.word(cls + 0xFC0u, 0u);
        g.byte(cls + 0x530u, 0u);
        g.byte(cls + 0x535u, 0u);
        g.byte(cls + 0x10A4u, 0u);
        g.byte(cls + 0x10A3u, 0u);
        g.byte(cls + 0x10A1u, 0u);
        g.byte(cls + 0x10A6u, 0u);
        t.set64(4, s3);
        st.call(kWaterReset, 0x010DA3B4u);
        t.set64(4, sx(cls + 0xF70u));
        st.call(kUnlinkParent, 0x010DA3BCu);
        if (g.word(cls + 0xF3Cu) != 0u)
        {
            g.word(cls + 0xF3Cu, 0u);
            t.set64(4, sx(cls + 0xF30u));
            st.call(kDeleteLink, 0x010DA3D4u);
        }
        if (g.word(cls + 0xE70u) != 0u)
        {
            g.word(cls + 0xE70u, 0u);
            t.set64(4, sx(cls + 0xF60u));
            st.call(kDeleteLink, 0x010DA3ECu);
        }
        t.set64(4, sx(cls + 0xDA0u));
        st.call(kUnlinkParent, 0x010DA3F4u);
        g.word(cls + 0xFD0u, 0u);
        g.word(cls + 0x610u, 0u);
        {
            const uint32_t defaults = t.linked(0x010DA3FCu, 0x010DA404u);
            g.word(cls + 0x670u, 0u);
            g.word(cls + 0x690u, 0u);
            g.word(cls + 0x694u, 0u);
            g.word(cls + 0x6B4u, 0u);
            g.word(cls + 0xEE8u, 0u);
            g.word(cls + 0x6B8u, 0u);
            g.word(cls + 0x6C0u, 0u);
            const uint32_t link = g.word(cls + 0xFF0u);
            const V def = g.q(defaults);
            g.byte(cls + 0xA24u, 1u);
            g.q(cls + 0x6A0u, def);
            g.byte(cls + 0x10A7u, 0u);
            g.byte(cls + 0xA95u, 0u);
            g.byte(cls + 0xA94u, 0u);
            if (link != 0u)
            {
                g.word(cls + 0xFF0u, 0u);
                t.set64(4, sx(cls + 0x1010u));
                st.call(kDeleteLink, 0x010DA44Cu);
            }
        }
        g.word(cls + 0xFF4u, 0u);
        t.set64(4, st.object());
        st.call(kFlushColl, 0x010DA458u);

        // The root's velocity cleared unless the kind is one of six.
        if (fp != st.kindWord(kSiteA0, 0x010DA45Cu) && fp != st.kindWord(kSiteS6, 0x010DA464u) && fp != st.kindWord(0x010DA46Cu, 0x010DA470u) &&
            fp != st.kindWord(0x010DA478u, 0x010DA47Cu) && fp != st.kindWord(0x010DA484u, 0x010DA488u) && fp != st.kindWord(0x010DA490u, 0x010DA494u))
        {
            g.byte(cls + 0x10A1u, 0u);
            g.byte(cls + 0xC96u, 0u);
            g.q(cls + 0xAB0u, _mm_setzero_ps());
            g.byte(cls + 0xC95u, 0u);
            g.q(cls + 0x9D0u, _mm_setzero_ps());
        }

        // The kind's step (a1's lui at 0x10da9c8 from the site the path takes).
        // The xz kinds' frame +4: at least 0.01.
        auto clampedY = [&]()
        {
            const float y = g.flt(sp + 4u);
            return lt(kHundredth, y) ? y : kHundredth;
        };
        // A guest step: its arguments, the call; a1's site is the call's return.
        auto guestStep = [&](uint32_t target, uint32_t ret)
        {
            st.stepArgs();
            st.call(target, ret);
            return ret == 0x010DA9C4u ? ret : ret + 4u;
        };
        // 010D8340 (t1 0, or 1 for the third kind), +0x10a7 set.
        auto sub8340 = [&](uint64_t t1)
        {
            st.stepArgs();
            t.set64(9, t1);
            st.call(kSub8340, 0x010DA5F4u);
            g.byte(cls + 0x10A7u, 1u);
            return 0x010DA9C4u;
        };
        uint32_t a1Site;
        if (fp == st.kindWord(kSiteA0, 0x010DA4B8u))
        {
            const float y = clampedY();
            st.stepArgs();
            g.flt(sp + 4u, y);
            st.call(kXz, 0x010DA50Cu);
            a1Site = 0x010DA510u;
        }
        else if (fp == st.kindWord(0x010DA4C0u, 0x010DA518u))
        {
            const float y = clampedY();
            st.stepArgs();
            g.flt(sp + 4u, y);
            st.call(kXzFit, 0x010DA56Cu);
            a1Site = 0x010DA570u;
        }
        else if (fp == st.kindWord(kSiteS6, 0x010DA520u) || fp == st.kindWord(0x010DA57Cu, 0x010DA580u))
            a1Site = sub8340(0u);
        else if (fp == st.kindWord(0x010DA588u, 0x010DA5B8u))
            a1Site = sub8340(1u);
        else if (fp == st.kindWord(0x010DA5C0u, 0x010DA600u))
            a1Site = guestStep(kEdgePoint, 0x010DA634u);
        else if (fp == st.kindWord(0x010DA608u, 0x010DA640u))
            a1Site = guestStep(kParentXzFit, 0x010DA674u);
        else if (fp == st.kindWord(0x010DA648u, 0x010DA680u))
            a1Site = guestStep(kEdgeXz, 0x010DA6B4u);
        else if (fp == st.kindWord(0x010DA688u, 0x010DA6C0u))
            a1Site = guestStep(kPendulum, 0x010DA984u);
        else if (fp == st.kindWord(0x010DA6C8u, 0x010DA6CCu))
            a1Site = guestStep(kCharNodeParent, 0x010DA700u);
        else if (fp == st.kindWord(0x010DA6D4u, 0x010DA708u))
        {
            // the rotation stabilised to a y turn, the layout moved, then norootdynamics
            t.set64(4, st.object());
            st.call(kLayoutClass, 0x010DA71Cu);
            const uint64_t s0 = t.get(2);
            t.set64(16, s0);
            t.set64(4, sx(g.word(static_cast<uint32_t>(s0) + 0x13Cu)));
            st.call(t.jal(kSiteStabilize), 0x010DA728u);
            st.layoutMove(static_cast<uint32_t>(s0), 4);
            a1Site = guestStep(kNoRootDyn, 0x010DA7ECu);
        }
        else if (fp == st.kindWord(0x010DA710u, 0x010DA768u))
        {
            t.set64(4, st.object());
            st.call(kLayoutClass, 0x010DA77Cu);
            st.layoutMove(t.get32(2), 5);
            a1Site = guestStep(kNoRootDyn, 0x010DA7ECu);
        }
        else if (fp == st.kindWord(0x010DA770u, 0x010DA7B8u))
            a1Site = guestStep(kNoRootDyn, 0x010DA7ECu);
        else if (fp == st.kindWord(s7Site, 0x010DA7C0u))
        {
            st.follow();
            a1Site = 0x010DA9C4u;
        }
        else if (fp == st.kindWord(0x010DA7FCu, 0x010DA950u))
            a1Site = guestStep(kPendulum, 0x010DA984u);
        else if (fp == st.kindWord(0x010DA958u, 0x010DA990u))
            a1Site = guestStep(kSwim, 0x010DA9C4u);
        else
            a1Site = 0x010DA998u;

        // 4. One kind's +0x34 eased by 20 x f21 towards 0 from above (the code's "below 0" side cannot follow "above 0").
        if (fp == st.kindWord(a1Site, 0x010DA9C8u))
        {
            const float v = g.flt(cls + 0x34u);
            t.setF(12, v);
            if (lt(0.0f, v))
                g.flt(cls + 0x34u, fadd(v, fmul(t.f(21), -20.0f)));
        }
        g.word(fr->pos + 0xCu, bits(1.0f));
        if (fr->unparent != 0u)
        {
            t.set64(4, st.object());
            g.byte(cls + 0x531u, 1u);
            st.call(kForceUnparent, 0x010DAA44u);
        }
        // The +0x1020 parent link dropped when it is not the collision geometry's.
        if (g.word(cls + 0x106Cu) != 0u && g.word(cls + 0x124u) != 0u)
        {
            const uint64_t s1 = sx(cls + 0x1020u);
            t.set64(17, s1);
            t.set64(4, s1);
            st.call(kGeomObject, 0x010DAA68u);
            t.set64(4, sx(cls + 0xC0u));
            const uint64_t s0 = t.get(2);
            t.set64(16, s0);
            st.call(kGeomObject, 0x010DAA74u);
            if (s0 != t.get(2))
            {
                t.set64(4, s1);
                st.call(kUnlinkParent, 0x010DAA84u);
            }
        }

        // The interp point and the parent link by its record's flag.
        t.set64(4, st.object());
        st.call(kCharacterClass, 0x010DAA8Cu);
        {
            t.setF(12, t.f(22));
            const uint64_t s1 = t.get(2);
            const uint32_t c1 = static_cast<uint32_t>(s1);
            t.set64(17, s1);
            t.set64(5, sx(fr->vecPtr));
            t.set64(4, sx(c1 + 0x700u));
            const uint32_t s0 = c1 + 0x1C0u;
            t.set64(16, sx(s0));
            t.set64(6, sx(c1 + 0x700u));
            st.call(kInterpPoint, 0x010DAAA8u);
            const uint32_t record = g.word(s0);
            if (((g.word(record + 0x68u) >> 25) & 1u) == 0u)
            {
                t.set64(4, sx(c1 + 0x1020u));
                st.call(kUnlinkParent, 0x010DABF8u);
            }
            else if (g.word(c1 + 0x106Cu) == 0u && le(1.0f, t.f(22)))
                st.parentLink(c1);
            g.byte(cls + 0xC95u, 0u);
        }

        // The rotation normalised; the height above +0x10b4.
        normalise4(g, fr->quat);
        {
            const uint32_t pos = fr->pos;
            const float base = g.flt(cls + 0x10B4u), y = g.flt(pos + 4u);
            const int32_t flag35d = g.sbyte(cls + 0x35Du);
            const float h = fsub(base, y);
            g.flt(cls + 0x51Cu, h);
            if (flag35d != 0 || g.sbyte(cls + 0x361u) != 0)
                g.flt(cls + 0x520u, h);
        }
        if (static_cast<uint32_t>(g.half(cls + 0x370u)) - 2u < 2u)
            st.parentGroup();
        t.set64(5, sx(g.word(cls + 0x19Cu)));
        t.set64(4, s3);
        st.call(kWindGeometry, 0x010DAD3Cu);

        // The up vector from the rotation (+0x50), and the two plane fits.
        {
            const uint32_t s0 = sp + 0x50u;
            t.set64(16, sx(s0));
            const V q = g.q(g.word(cls + 0x13Cu));
            const V k = unitW();
            V v5 = vmul(q, q);
            V v6 = _mm_shuffle_ps(q, q, _MM_SHUFFLE(0, 3, 2, 1));
            const V v7 = vmul(v6, q);
            v6 = sel<4>(v6, vadd(k, bc<1>(v7)));
            v6 = sel<4>(v6, vsub(v6, bc<3>(v7)));
            v6 = sel<2>(v6, vsub(k, bc<0>(v5)));
            v6 = sel<2>(v6, vsub(v6, bc<2>(v5)));
            v6 = sel<1>(v6, vadd(v7, bc<2>(v7)));
            v6 = sel<8>(v6, vsub(k, k));
            v5 = sel<8>(v5, vadd(k, k));
            v6 = sel<7>(v6, vmul(v6, bc<3>(v5)));
            v6 = sel<2>(v6, vadd(v6, bc<3>(k)));
            g.q(s0, v6);
            t.vf(5) = v5;
            t.vf(6) = v6;
            t.vf(7) = v7;

            t.set64(4, sx(sp + 0x60u));
            t.set64(5, sx(s0));
            t.set64(6, sx(g.word(cls + 0x19Cu) + 0x60u));
            st.call(kPlaneFit, 0x010DAD90u);
            // its length (vsqrt of the squares' sum in w) into +0x514
            V a = g.q(sp + 0x60u);
            a = sel<7>(a, vmul(a, a));
            V acc = vmul(k, bc<0>(a));
            acc = vadd(acc, vmul(k, bc<1>(a)));
            a = sel<8>(a, vadd(acc, vmul(k, bc<2>(a))));
            t.vf(7) = a;
            uint16_t status = 0u; // (VU0's flags: no code reads them)
            const float len = ps2VuSqrt(status, lx(bc<3>(a)));
            t.set(2, bits(len));
            g.flt(cls + 0x514u, len);
            t.set64(4, sx(sp + 0x70u));
            t.set64(5, sx(s0));
            t.set64(6, sx(g.word(cls + 0x19Cu) + 0x70u));
            st.call(kPlaneFit, 0x010DADD0u);
            // its squared length (x) into +0x518; v0 the whole vf7 (qmfc2)
            V b = g.q(sp + 0x70u);
            b = sel<7>(b, vmul(b, b));
            b = sel<1>(b, vadd(b, bc<1>(b)));
            b = sel<1>(b, vadd(b, bc<2>(b)));
            t.vf(7) = b;
            t.setQ(2, b);
            g.flt(cls + 0x518u, lx(b));
        }

        // The epilogue: the saves back from the frame.
        for (int i = 0; i < 8; ++i)
            t.set64(16 + i, fr->s[i]);
        t.set64(30, fr->fp);
        t.setF(23, fromBits(fr->f23));
        t.setF(22, fromBits(fr->f22));
        t.setF(21, fromBits(fr->f21));
        t.setF(20, fromBits(fr->f20));
        t.leave(fr->ra, entrySp);
    }
} // namespace root_dyn_step

SOTC_DECOMP_FUNCTION(0x010D9FC0u, GetCharaRootDynamics, root_dyn_step::run);
