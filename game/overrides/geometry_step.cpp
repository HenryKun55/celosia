// Round NB36 (docs/decomp_nb36.md): manager_sub_010BC900, a character's geometry step, as host C++ on the game's records.
// With option_pose.cpp it replaces decomp_hot47a.cpp (round 47's statements on the thread's context; deleted).
//
//   step (0x10bc900): a0 the object (types 9 / 0x16: the class at +0x90, else 0), f12 a scale (f22), f13 a frame step
//     (f21). The class's +0x1c0 motion (+0x50 its resource, +8 its frame f20); +0x9e0 reset from the default (relocated);
//     the root motion into +0x4e0 / +0x4f0 (with the dynamic root on: the motion's flag bit 26 clear and +0x53b 0,
//     charrootdyn_getMotionRootInfo; else GetMotionRootInfo or GetMotionRootIntFrame) and the frame (with +0x53a 0 and flag
//     bit 17 clear: GetMotionFloatFrame + resourceRot, else GetMotionIntFrame). With the root off: the +0x144 record's
//     +0x244 and +0x363 cleared, the rest skipped. With it on: the dissolve and morph values into the +0x144 record (when
//     there is one); +0x9f0 from the default, the sub-geometries (AddSubGeometry when +0xd90 is 2,
//     AddCharacterClassSubGeometries) when +0x52e is set, their offset added and scaled; the motion's +0x10 handle's offset
//     vector added; scaled by +0x90, +0x570 and f22; the root direction (GetMotionRootDirInfo, its angle step through
//     GetQuaternionAxisRotInfo / SetQuaternionByAxisRotateVWithNoRegularize / MultiGlobalQuaternionToRootSkeleton,
//     multiplied into +0x490) and its flag +0x363; the +8 handle's record into +0x510; +0x500 from the layout's +0x138,
//     UpdateLayoutClassPastGeometry, +0x4d0 = +0x4c0. v0 1 (0 when there is no motion or the dynamic root fails).
//
// Host data: the class, the motion and the frame are C++ views; the vector math is host_kit's (the PS2's operations in
// the PS2's order: the bits are the PS2's).
//
// What stays guest-shaped, and why (every callee is a guest function):
//   - the frame (0xc0 bytes below sp): AddSubGeometry reads its stack arguments there, the angle step's quaternions are
//     made there, and the saves of the callee-saved registers are made as the MIPS makes them;
//   - every general register as the old body set it at each call and at the exit (the arguments, s0-s7 / fp as the code
//     keeps them, the mfc1 / qmtc2 moves), hi / lo at the handle walks' mult, f0-f3 / f12-f14 / f20-f22 as it left them;
//   - VU0 vf5 / vf6 where the old body left them (nb_abi: the callers read vf5.yzw / vf6.w): the last scale's.
// Not written (read by nothing: nb_abi's IN sets of every callee and the callers' reads; tools/nb32kit/cfc1scan.py: no code
// reads the FPU / VU0 flags): fcr31, vf11-vf16, ACC, the VU0 status.
// Proof: tools/nb36_geomstep_check.py (the old body against this, docs/decomp_nb36.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"
#include "runtime/ps2_stats.h"

#include <atomic>
#include <cmath>
#include <cstddef>
#include <cstdio>

namespace geometry_step
{
    using namespace host_kit;

    // The callees.
    constexpr uint32_t kRootDyn = 0x010DE560u;          // charrootdyn_getMotionRootInfo
    constexpr uint32_t kIntFrame = 0x010B3E98u;         // GetMotionIntFrame
    constexpr uint32_t kRootInfo = 0x010B67A8u;         // GetMotionRootInfo
    constexpr uint32_t kFloatFrame = 0x010B4FD8u;       // GetMotionFloatFrame
    constexpr uint32_t kResourceRot = 0x010B7FB0u;      // resourceRot
    constexpr uint32_t kRootIntFrame = 0x010B4098u;     // GetMotionRootIntFrame
    constexpr uint32_t kDissolve = 0x010B7710u;         // GetDissolveAnimation
    constexpr uint32_t kMorph = 0x010B7EB8u;            // GetMorphAnimation
    constexpr uint32_t kAddSubGeom = 0x010C6840u;       // AddSubGeometry
    constexpr uint32_t kAddClassSubGeoms = 0x010C4CA8u; // AddCharacterClassSubGeometries
    constexpr uint32_t kRootDirInfo = 0x010B4668u;      // GetMotionRootDirInfo
    constexpr uint32_t kToRootSkeleton = 0x010B7690u;   // MultiGlobalQuaternionToRootSkeleton
    constexpr uint32_t kPastGeometry = 0x010F2B50u;     // UpdateLayoutClassPastGeometry
    // The boot ELF's (jal sites the module relocates).
    constexpr uint32_t kSiteAxisRotInfo = 0x010BCD38u; // GetQuaternionAxisRotInfo
    constexpr uint32_t kSiteSetQuat = 0x010BCD80u;     // SetQuaternionByAxisRotateVWithNoRegularize

    constexpr uint32_t kHalfTurnBits = 0x47000000u, kPiBits = 0x40490FDAu; // 32768, pi

    struct Class
    {
        uint8_t pad0[0x138];
        uint32_t layoutPos;  // +0x138 (+0x500's source)
        uint8_t pad1[0x144 - 0x13C];
        uint32_t anim;       // +0x144 the dissolve / morph record
        uint8_t pad2[0x1C0 - 0x148];
        uint32_t motion;     // +0x1c0
        uint32_t pad1c4;
        float frame;         // +0x1c8
        float frameStep;     // +0x1cc
        uint8_t pad3[0x2D0 - 0x1D0];
        uint32_t skeleton;   // +0x2d0
        uint8_t pad4[0x318 - 0x2D4];
        uint32_t subArg;     // +0x318
        uint8_t pad5[0x358 - 0x31C];
        uint32_t nodes;      // +0x358
        uint8_t pad6[0x363 - 0x35C];
        uint8_t hasDir;      // +0x363
        uint8_t pad7[0x510 - 0x364];
        uint32_t record8;    // +0x510
        uint8_t pad8[0x52E - 0x514];
        int8_t subOn;        // +0x52e
        uint8_t pad9[0x53A - 0x52F];
        int8_t intFrame;     // +0x53a
        int8_t noDyn;        // +0x53b
        uint8_t pad10[0x570 - 0x53C];
        float rootScale;     // +0x570
        float dirStep;       // +0x574
        uint8_t pad11[0x734 - 0x578];
        float subLimit;      // +0x734
        uint8_t pad12[0xD20 - 0x738];
        uint32_t subRecord;  // +0xd20
        uint8_t pad13[0xD90 - 0xD24];
        uint8_t subKind;     // +0xd90
        uint8_t pad14[0x1140 - 0xD91];
        uint32_t layout;     // +0x1140
    };
    static_assert(offsetof(Class, layoutPos) == 0x138 && offsetof(Class, anim) == 0x144 && offsetof(Class, motion) == 0x1C0 &&
                      offsetof(Class, frame) == 0x1C8 && offsetof(Class, frameStep) == 0x1CC && offsetof(Class, skeleton) == 0x2D0 &&
                      offsetof(Class, subArg) == 0x318 && offsetof(Class, nodes) == 0x358 && offsetof(Class, hasDir) == 0x363 &&
                      offsetof(Class, record8) == 0x510 && offsetof(Class, subOn) == 0x52E && offsetof(Class, intFrame) == 0x53A &&
                      offsetof(Class, noDyn) == 0x53B && offsetof(Class, rootScale) == 0x570 && offsetof(Class, dirStep) == 0x574 &&
                      offsetof(Class, subLimit) == 0x734 && offsetof(Class, subRecord) == 0xD20 && offsetof(Class, subKind) == 0xD90 &&
                      offsetof(Class, layout) == 0x1140,
                  "class");

    // The frame (0xc0 below the caller's sp).
    struct Frame
    {
        uint32_t arg0, pad04, arg8, pad0c, arg10, pad14, pad18, pad1c; // +0x00 AddSubGeometry's stack arguments
        uint32_t quat[4]; // +0x20 the angle step's quaternion (an offset vector before)
        uint32_t axis[4]; // +0x30 the axis (the handle record's vector before)
        uint32_t nodes;  // +0x40
        uint32_t layout; // +0x44
        uint32_t dyn;    // +0x48
        uint32_t pad4c;
        uint64_t s0, s1, s2, s3, s4, s5, s6, s7; // +0x50 .. +0x88
        uint64_t fp, ra;                          // +0x90 / +0x98
        uint32_t f20, pad_a4, f21, pad_ac, f22;   // +0xa0 / +0xa8 / +0xb0
    };
    static_assert(offsetof(Frame, quat) == 0x20 && offsetof(Frame, nodes) == 0x40 && offsetof(Frame, s0) == 0x50 &&
                      offsetof(Frame, fp) == 0x90 && offsetof(Frame, f20) == 0xA0 && offsetof(Frame, f22) == 0xB0,
                  "frame");

    // A motion's packed handle word at p (the holder the low 18 bits back, an index in bits 18..29 into its table; the empty
    // holder the word at the relocated hi / lo): the record's address or 0. hi / lo from the mult.
    inline uint32_t handleRecord(const Thread &t, const Block &g, uint32_t p, uint32_t hi, uint32_t lo)
    {
        const uint32_t word = g.word(p);
        const uint32_t back = word & 0x3FFFFu;
        const uint32_t handle = back != 0u ? g.word(p - back) : 0u;
        if (handle == 0u || handle == g.word(t.linked(hi, lo)))
            return 0u;
        const uint32_t index = (word >> 18) & 0xFFFu;
        const uint32_t table = g.word(handle + 8u), base = g.word(handle + 0x10u);
        const int64_t product = static_cast<int64_t>(static_cast<int32_t>(index)) * static_cast<int64_t>(static_cast<int32_t>(g.word(table + 0xCu)));
        t.hiLo(sx(static_cast<uint32_t>(product >> 32)), sx(static_cast<uint32_t>(product)));
        return base + static_cast<uint32_t>(product);
    }

    // *a.xyz += *b (vf5 / vf6: not kept, a later scale sets them)
    inline void addXyz(const Block &g, uint32_t a, uint32_t b)
    {
        const V v5 = g.q(a);
        g.q(a, sel<7>(v5, vadd(v5, g.q(b))));
    }
    inline void mulXyz(const Block &g, uint32_t a, uint32_t b)
    {
        const V v5 = g.q(a);
        g.q(a, sel<7>(v5, vmul(v5, g.q(b))));
    }

    // Round WL2 (docs/wl2.md): the lost world's record. The motion root (+0x4e0) of a character is a few units; three times it held 0x5d6aaa03
    // (1.06e18) in y, a word of the opening demo's packed motions. The first step whose root is beyond a million says in the log what was
    // read or added last (`where`) and what the motion's +0x10 handle and the sub geometry slots name. At most 4 lines a boot; it only reads.
    inline bool lost(const Block &g, uint32_t root)
    {
        const float *const v = g.p<float>(root);
        return !(std::fabs(v[0]) < 1e6f && std::fabs(v[1]) < 1e6f && std::fabs(v[2]) < 1e6f);
    }
    inline std::atomic<int> g_lostLines{4};
    __attribute__((noinline, cold)) void lostLine(const Block &g, const char *where, uint32_t obj, uint32_t cls, uint32_t motion, float frame)
    {
        if (g_lostLines.fetch_sub(1, std::memory_order_relaxed) <= 0)
        {
            g_lostLines.store(0, std::memory_order_relaxed);
            return;
        }
        const auto word = [&](uint32_t at) { return at >= 0x1000u && at < 0x01FFFFFCu ? g.word(at & ~3u) : 0u; };
        const auto handle = [&](uint32_t p, uint32_t (&o)[5]) // the word, the holder, its base, the record, the record's second word
        {
            o[0] = word(p);
            const uint32_t back = o[0] & 0x3FFFFu;
            o[1] = back != 0u ? word(p - back) : 0u;
            o[2] = o[1] != 0u ? word(o[1] + 0x10u) : 0u;
            o[3] = o[1] != 0u ? o[2] + ((o[0] >> 18) & 0xFFFu) * word(word(o[1] + 8u) + 0xCu) : 0u;
            o[4] = o[3] != 0u ? word(o[3] + 4u) : 0u;
        };
        uint32_t h[5];
        handle(motion + 0x10u, h);
        const uint32_t root = cls + 0x4E0u;
        std::fprintf(stderr, "[wl2] frame %llu: object %08x root %08x %08x %08x after %s; motion %08x at %.2f; +10 %08x holder %08x base %08x record %08x (%08x %08x %08x)\n",
                     (unsigned long long)ps2_stats::vif1Chains.load(std::memory_order_relaxed), (unsigned)obj, (unsigned)word(root), (unsigned)word(root + 4u), (unsigned)word(root + 8u), where,
                     (unsigned)motion, frame, (unsigned)h[0], (unsigned)h[1], (unsigned)h[2], (unsigned)h[3], (unsigned)word(h[3]), (unsigned)h[4], (unsigned)word(h[3] + 8u));
        const uint32_t slots = word(cls + 0x30Cu), n = word(cls + 0x3FCu);
        for (uint32_t i = 0; i < n && i < 16u; ++i)
        {
            const uint32_t at = slots + i * 0x80u, gp = word(at + 4u);
            if (static_cast<int32_t>(word(at + 0x44u)) < 0 || gp == 0u)
                continue;
            uint32_t a[5], b[5];
            handle(gp + 8u, a);
            handle(gp + 0x28u, b);
            std::fprintf(stderr, "[wl2]   sub geometry %u: %08x; +8 %08x holder %08x record %08x; base motion +28 %08x holder %08x record %08x\n", (unsigned)i, (unsigned)gp, (unsigned)a[0],
                         (unsigned)a[1], (unsigned)a[3], (unsigned)b[0], (unsigned)b[1], (unsigned)b[3]);
        }
    }

    // the exit: the callee-saved registers and f20-f22 from the frame
    inline void leave(const Thread &t, const Frame *fr, uint64_t ra, uint64_t entrySp)
    {
        t.set64(16, fr->s0);
        t.set64(17, fr->s1);
        t.set64(18, fr->s2);
        t.set64(19, fr->s3);
        t.set64(20, fr->s4);
        t.set64(21, fr->s5);
        t.set64(22, fr->s6);
        t.set64(23, fr->s7);
        t.set64(30, fr->fp);
        t.setF(22, fromBits(fr->f22));
        t.setF(21, fromBits(fr->f21));
        t.setF(20, fromBits(fr->f20));
        t.leave(ra, entrySp);
    }

    void step(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0xC0u;
        Frame *const fr = g.p<Frame>(sp);
        const uint32_t obj = t.get32(4);
        auto call = [&](uint32_t target, uint32_t ret) { t.call(target, ret, sp); };
        fr->s1 = t.get(17);
        t.set(17, obj + 0x90u);
        fr->f22 = bits(t.f(22));
        const float scale = t.f(12);
        t.setF(22, scale);
        fr->f21 = bits(t.f(21));
        fr->s0 = t.get(16);
        fr->s2 = t.get(18);
        fr->s3 = t.get(19);
        fr->s4 = t.get(20);
        fr->s5 = t.get(21);
        fr->s6 = t.get(22);
        fr->s7 = t.get(23);
        fr->fp = t.get(30);
        fr->ra = ra;
        fr->f20 = bits(t.f(20));
        // the class: the object's +0x90 for types 9 and 0x16, else 0 (movz)
        const uint32_t type = g.byte(obj + 8u);
        const float frameStep = t.f(13);
        t.setF(21, frameStep);
        if (type != 9u)
        {
            t.set64(3, t.get(17));
            t.set64(17, 0u);
            if (type == 0x16u)
                t.setQ(17, t.vec(3));
        }
        const uint32_t s1 = t.get32(17);
        Class *const k = g.p<Class>(s1);

        const uint32_t nodes = k->nodes;
        fr->nodes = nodes;
        g.q(s1 + 0x9E0u, g.q(t.linked(0x010BC968u, 0x010BC96Cu)));
        t.set64(2, 0u);
        const uint32_t motion = k->motion;
        t.set(22, motion);
        const uint32_t fp = g.word(nodes + 4u);
        t.set(30, fp);
        fr->layout = k->layout;
        if (motion == 0u)
            return leave(t, fr, ra, entrySp);
        const uint32_t res = motion + 0x50u;
        t.set(20, res);
        const float frame = k->frame;
        t.setF(20, frame);
        if (res == 0u)
            return leave(t, fr, ra, entrySp);

        const uint32_t flags = g.word(motion + 0x68u);
        const uint32_t s3 = s1 + 0x4E0u, s2 = s1 + 0x4F0u, s7 = s1 + 0x90u, s5 = s1 + 0x490u;
        t.set(19, s3);
        t.set(18, s2);
        t.set(23, s7);
        t.set(21, s5);
        const bool dyn = ((flags >> 26) & 1u) == 0u && k->noDyn == 0;
        fr->dyn = dyn ? 1u : 0u;
        uint64_t s0 = ((flags >> 17) & 1u) == 0u && k->intFrame == 0 ? 1u : 0u;
        t.set64(16, s0);

        // the root motion and the frame
        auto floatFrame = [&]() {
            t.set(4, k->skeleton);
            t.set(5, res);
            t.set(6, fr->nodes);
            t.setF(12, frame);
            call(kFloatFrame, 0x010BCA78u);
            t.set(4, k->skeleton);
            t.set(7, g.word(motion + 0x34u));
            t.set(5, s3);
            t.set(8, fr->nodes);
            t.set(6, s2);
            call(kResourceRot, 0x010BCA90u);
        };
        // f0 = cvt.w.s f20 (the integer's bits), into a GPR (mfc1)
        auto intBits = [&](int reg) {
            const uint32_t w = static_cast<uint32_t>(toWord(frame));
            t.setF(0, fromBits(w));
            t.set(reg, w);
            return sx(w);
        };
        if (dyn)
        {
            t.set(5, s2);
            t.set(4, s3);
            t.set(6, s1);
            t.set(7, res);
            t.setF(12, frameStep);
            call(kRootDyn, 0x010BCA0Cu);
            if (t.get(2) == 0u)
                return leave(t, fr, ra, entrySp);
            if (s0 != 0u)
                floatFrame();
            else
            {
                intBits(6);
                t.set(4, k->skeleton);
                t.set(7, fp);
                t.set(5, res);
                call(kIntFrame, 0x010BCA40u);
            }
        }
        else
        {
            t.set(5, s2);
            t.setF(12, frame);
            if (s0 != 0u)
            {
                t.setF(13, k->frameStep);
                t.set(4, s3);
                t.set(6, res);
                t.setF(14, frameStep);
                call(kRootInfo, 0x010BCA64u);
                floatFrame();
            }
            else
            {
                s0 = intBits(16);
                t.set(4, s3);
                t.set(5, res);
                t.set64(6, s0);
                call(kRootIntFrame, 0x010BCAB0u);
                g.q(s2, _mm_setzero_ps());
                t.set(4, k->skeleton);
                t.set64(6, s0);
                t.set(7, fp);
                t.set(5, res);
                call(kIntFrame, 0x010BCAC8u);
            }
        }

        const bool rootLost = lost(g, s3); // (round WL2)
        if (__builtin_expect(rootLost, 0))
            lostLine(g, "the motion's root was read", obj, s1, motion, frame);

        const uint32_t anim = k->anim;
        if (!dyn)
        {
            g.word(anim + 0x244u, 0u);
            k->hasDir = 0u;
        }
        else
        {
            uint32_t defSite = 0x010BCAD8u;
            if (anim != 0u)
            {
                intBits(5);
                t.set(4, res);
                call(kDissolve, 0x010BCAECu);
                t.set(4, res);
                t.setF(12, frame);
                g.flt(k->anim + 0x244u, t.f(0));
                call(kMorph, 0x010BCB00u);
                g.flt(k->anim + 0x24Cu, t.f(0));
                defSite = 0x010BCB08u;
            }
            // +0x9f0 the sub-geometries' offset, from the default
            const uint32_t sub = s1 + 0x9F0u;
            s0 = sx(sub);
            t.set64(16, s0);
            g.q(sub, g.q(t.linked(defSite, 0x010BCB10u)));
            if (k->subOn != 0)
            {
                const uint32_t kind = k->subKind;
                const uint32_t fp2 = g.word(t.linked(0x010BCB24u, 0x010BCB34u));
                t.set(30, fp2);
                if (kind == 2u)
                {
                    bool add = k->subRecord != 0u;
                    const float limit = k->subLimit;
                    t.setF(14, limit);
                    if (!add)
                    {
                        t.setF(0, 1.0f);
                        add = lt(limit, 1.0f);
                    }
                    if (add)
                    {
                        t.set(8, k->nodes);
                        fr->arg0 = s1 + 0xD70u;
                        t.set(4, s3);
                        t.setF(13, 1.0f);
                        t.set64(5, s0);
                        const uint32_t arg = k->subArg;
                        t.set(2, arg);
                        t.set64(6, 0u);
                        t.set(7, s1 + 0xD20u);
                        t.set(9, s7);
                        t.set(10, t.linked(0x010BCB8Cu, 0x010BCB90u));
                        t.setF(12, frameStep);
                        t.set(11, s1 + 0xD60u);
                        fr->arg8 = arg;
                        fr->arg10 = 0u;
                        call(kAddSubGeom, 0x010BCBA8u);
                    }
                }
                t.set(8, t.linked(0x010BCBA8u, 0x010BCBACu));
                t.setF(12, frameStep);
                t.set64(9, sx(fp2));
                t.set(4, s3);
                t.set64(5, s0);
                t.set64(6, 0u);
                t.set(7, s1);
                call(kAddClassSubGeoms, 0x010BCBCCu);
                // the root position plus the offset; the offset scaled by f22 (a5's qword: qmtc2)
                addXyz(g, s2, sub);
                t.set(5, bits(scale));
                g.q(sub, vmul(g.q(sub), bc<0>(t.vec(5))));
                if (__builtin_expect(!rootLost && lost(g, s3), 0))
                    lostLine(g, "the sub geometries were added", obj, s1, motion, frame);
            }
            const bool lostHere = lost(g, s3);

            // the motion's +0x10 handle: its record's offset vector (w 1) added to the root
            const uint32_t rec = handleRecord(t, g, motion + 0x10u, 0x010BCC20u, 0x010BCC24u);
            if (rec != 0u)
            {
                const uint32_t x = g.word(rec), y = g.word(rec + 4u), z = g.word(rec + 8u);
                t.setF(1, fromBits(z));
                t.setF(2, 1.0f);
                t.setF(0, fromBits(y));
                fr->axis[0] = x;
                fr->axis[1] = y;
                fr->axis[2] = z;
                fr->axis[3] = 0x3F800000u;
                std::memcpy(fr->quat, fr->axis, 16);
                addXyz(g, s3, sp + 0x20u);
                if (__builtin_expect(!lostHere && lost(g, s3), 0))
                    lostLine(g, "the motion's +0x10 offset was added", obj, s1, motion, frame);
            }
            // both root vectors scaled by the class's +0x90; the second by +0x570, then by f22 into +0x9e0
            mulXyz(g, s3, s7);
            mulXyz(g, s2, s7);
            const float rs = k->rootScale;
            t.setF(0, rs);
            t.set(2, bits(rs));
            const V v2 = g.q(s2);
            g.q(s2, sel<7>(v2, vmul(v2, bc<0>(t.vec(2)))));
            t.set(5, bits(scale));
            const V v5 = g.q(s2), v6 = t.vec(5);
            const V scaled = vmul(v5, bc<0>(v6));
            g.q(s1 + 0x9E0u, scaled);
            t.vf(5) = scaled;
            t.vf(6) = v6;

            // the root direction
            t.setF(12, frame);
            if (((g.word(fr->layout + 0x38u) >> 3) & 1u) == 0u)
            {
                g.q(s5, unitW());
                k->hasDir = 0u;
            }
            else
            {
                const float dir = k->dirStep;
                t.setF(20, dir);
                t.set(5, res);
                t.set(4, s5);
                s0 = sx(k->skeleton);
                t.set64(16, s0);
                call(kRootDirInfo, 0x010BCD1Cu);
                uint8_t has = 1u;
                if (t.get(2) == 0u)
                {
                    g.q(s5, unitW());
                    has = 0u;
                }
                else
                {
                    t.setF(21, 1.0f);
                    t.set(4, sp + 0x30u);
                    if (!eq(dir, 1.0f))
                    {
                        // the direction's axis and angle, the angle x (f20 - 1) as a 16-bit turn (x 32768 / pi), back into a
                        // quaternion on the root skeleton
                        t.set(5, s5);
                        call(t.jal(kSiteAxisRotInfo), 0x010BCD40u);
                        const float d = fsub(dir, 1.0f), half = fromBits(kHalfTurnBits), pi = fromBits(kPiBits);
                        t.setF(2, d);
                        t.setF(3, half);
                        t.set(6, sp + 0x30u);
                        t.set(4, sp + 0x20u);
                        const float a = fdiv(fmul(fmul(t.f(0), d), half), pi);
                        t.setF(0, a);
                        const uint32_t w = static_cast<uint32_t>(toWord(a));
                        t.setF(1, fromBits(w));
                        t.set(5, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w & 0xFFFFu))));
                        call(t.jal(kSiteSetQuat), 0x010BCD88u);
                        t.set64(4, s0);
                        t.set(6, fr->nodes);
                        t.set(5, sp + 0x20u);
                        call(kToRootSkeleton, 0x010BCD98u);
                        g.q(s5, quatMul(g.q(s5), g.q(sp + 0x20u)));
                    }
                }
                k->hasDir = has;
            }
        }

        // the motion's +8 handle's record; the past geometry
        k->record8 = handleRecord(t, g, motion + 8u, 0x010BCE30u, 0x010BCE34u);
        t.set(4, s1);
        g.q(s1 + 0x500u, g.q(k->layoutPos));
        call(kPastGeometry, 0x010BCE7Cu);
        g.q(s1 + 0x4D0u, g.q(s1 + 0x4C0u));
        t.set64(2, 1u);
        leave(t, fr, ra, entrySp);
    }
} // namespace geometry_step

SOTC_DECOMP_FUNCTION(0x010BC900u, manager_sub_010BC900, geometry_step::step);
