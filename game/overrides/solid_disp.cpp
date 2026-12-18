// Round NB39 (docs/decomp_nb39.md): 010F3A08, a solid layout model's draw (DispLayoutObjModel's solid path), as host C++ on the
// game's records. It replaces decomp_walk.cpp's solidDisp (round 7), solidDispD1 (round D1's body, with rounds 103 / X3) and
// their dispatcher.
//
//   a1 the layout class. Its parts' matrix blocks (the instance packet's +0x104 block, one 64-byte block a part): the camera's
//   +0x1a0 x each part's matrix (+0x15c, 64 bytes a part), then x iosGetScaleMatrix(the lens factor) when the model's LOD
//   record asks (+0x3c) and the camera's +0xc / 500 is not 1. Round 103: with the native renderer drawing, a model with no
//   shadow and no lens scale makes no blocks (nothing native reads them: the model hook draws from the parts' matrices). A
//   class with a parent object (+0x194) takes the parent's packet instead. Then modelDisp (unless the instance's +0x260 bit 5),
//   and for a model with a shadow record (+0x280) and no parent, the shadow's setup (a relocated jal) and shadowDisp (unless
//   bit 6).
//
// What stays guest-shaped, and why: the frame (s0, s1, s2, ra as the MIPS saves them; iosGetScaleMatrix writes its matrix at
// sp), the registers at each guest call and at the return (VU0's vf14-vf17 / vf24-vf27 and ACC as the products leave them,
// f0, v0: the callees and the walk read them).
//
// Gone with the old bodies: round X3's solid part (x3::kSolidPart is not in the constant part set: never on), the
// SOTC_SOLID103_POISON check, round 67's study counters (lines67), round X3's shadow bracket (a profiler, SOTC_X3_BRACKET), the d1native / solid103 / x3 kill switches, the
// recompiled-code fall-back for a frame, class or instance outside main RAM (the game's records are in main RAM).
// Proof: tools/nb39_walk2_check.py (the old bodies against this, docs/decomp_nb39.md).
#include "host_kit.h"
#include "t3_ps2view.h"
#include "x3_draw.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace sotc_native
{
    bool nativeDraws(); // round 103: the model hook draws natively (no PS2 lists, no GS raster)
}

namespace solid_disp
{
    using namespace host_kit;

    constexpr uint32_t kGetCameraContext = 0x0108F518u, kModelDisp = 0x01097118u, kShadowDisp = 0x0109E0E8u, kGetLayoutClass = 0x010F1A20u;
    constexpr uint32_t kClassTable = 0x01194070u;
    constexpr uint32_t kClassAt20 = 0x010F1A58u, kClassAt90 = 0x010F1A98u, kClassNone = 0x010F1AA0u;

    struct Mat
    {
        V r[4];
    };
    struct LayoutClass
    {
        uint8_t pad0[0x134u];
        uint32_t shadowArg;   // +0x134 (shadowDisp's a2)
        uint8_t pad1[0x144u - 0x138u];
        uint32_t geo;         // +0x144 (Instance)
        uint8_t pad2[0x15Cu - 0x148u];
        uint32_t parts;       // +0x15c: the parts' matrices (Mat a part)
        uint32_t partsAlt;    // +0x160: shadowDisp's matrices when the shadow record has a +0x20
        uint8_t pad3[0x194u - 0x164u];
        uint32_t parent;      // +0x194: the parent object (its class's packet taken)
        uint8_t pad4[0x1B4u - 0x198u];
        int16_t count;        // +0x1b4: the parts
    };
    static_assert(offsetof(LayoutClass, geo) == 0x144u && offsetof(LayoutClass, parent) == 0x194u && offsetof(LayoutClass, count) == 0x1B4u, "class");
    struct Instance
    {
        uint32_t model;       // +0x000 (its +0x20 the header, the header's +8 the LOD record)
        uint8_t pad0[8u];
        uint32_t packet;      // +0x00c: the instance packet (+0x104 its matrix blocks)
        uint8_t pad1[0x260u - 0x10u];
        uint64_t flags;       // +0x260: bit 5 no modelDisp, bit 6 no shadowDisp
        uint8_t pad2[0x280u - 0x268u];
        uint32_t shadow;      // +0x280: the shadow record (+0x20 its matrices' choice)
    };
    static_assert(offsetof(Instance, flags) == 0x260u && offsetof(Instance, shadow) == 0x280u, "instance");
    struct Frame // 0x60 bytes
    {
        Mat scale;            // +0x00: iosGetScaleMatrix's out
        uint64_t s0, s1, s2, ra; // +0x40 ..
    };
    static_assert(offsetof(Frame, s0) == 0x40u && sizeof(Frame) == 0x60u, "frame");

    // vmulax / vmadday / vmaddaz / vmaddw.xyzw on the result-clamped lanes (round D1's math: operands as they are).
    inline V clampMul(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }
    inline V clampAdd(V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); }
    inline V apply(const V c[4], V v, V &acc)
    {
        acc = clampMul(c[0], bc<0>(v));
        acc = clampAdd(acc, clampMul(c[1], bc<1>(v)));
        acc = clampAdd(acc, clampMul(c[2], bc<2>(v)));
        return clampAdd(acc, clampMul(c[3], bc<3>(v)));
    }
    inline void ask(const uint8_t *block, uint32_t a) { __builtin_prefetch(block + (a & kMask)); }

    void run(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra0 = t.get(31);
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0x60u;
        const uint32_t clsAt = t.get32(5);
        const LayoutClass *cls = g.p<LayoutClass>(clsAt);
        Frame *fr = g.p<Frame>(sp);
        const uint64_t in16 = t.get(16), in17 = t.get(17), in18 = t.get(18);
        fr->s1 = in17;
        fr->s0 = in16;
        fr->s2 = in18;
        fr->ra = ra0;
        t.set64(17, t.get(5));
        const uint32_t parent = cls->parent;
        t.set(16, parent);
        V acc = c->vu0_acc;
        bool touched = false;
        V lastC[4], lastOut[4];
        // A part's matrix block: the packet's +0x104 block + ((i * 4 + (i + 1) / 64) << 4).
        auto blockOf = [&](int32_t i) -> uint32_t
        {
            const uint32_t base = g.word(g.p<Instance>(cls->geo)->packet + 0x104u);
            const int32_t index = (i << 2) + ((i + 1) >> 6);
            return static_cast<uint32_t>(index << 4) + base;
        };
        const auto lensScaled = [&]
        {
            const uint32_t lod = g.word(g.word(g.p<Instance>(cls->geo)->model + 0x20u) + 8u);
            return lod != 0u && g.word(lod + 0x3Cu) != 0u;
        };
        auto flushVu = [&]
        {
            if (!touched)
                return;
            for (int k = 0; k < 4; ++k)
            {
                t.vf(14 + k) = lastC[k];
                t.vf(24 + k) = lastOut[k];
            }
            c->vu0_acc = acc;
            touched = false;
        };
        if (parent == 0u && sotc_native::nativeDraws() && g.p<Instance>(cls->geo)->shadow == 0u && !lensScaled())
        {
            // Round 103: no blocks.
            t.set(18, static_cast<uint32_t>(static_cast<int32_t>(cls->count)));
            t.setF(0, 1.0f);
            ++x3::g_st.solid103;
        }
        else if (parent == 0u)
        {
            const int32_t n = cls->count;
            t.set(18, static_cast<uint32_t>(n));
            ++x3::g_st.solidBlocks;
            x3::g_st.solidParts += n > 0 ? static_cast<uint32_t>(n) : 0u;
            x3::g_st.solidShadow += g.p<Instance>(cls->geo)->shadow != 0u;
            x3::g_st.solidLens += lensScaled();
            t.call(kGetCameraContext, 0x010F3A34u, sp);
            const uint32_t view = t.get32(2) + 0x1A0u;
            uint32_t src = cls->parts;
            if (0 < n)
            {
                // Round 67: the parts' source matrices and their blocks asked for four parts ahead of the products.
                auto askPart = [&](int32_t i, uint32_t m)
                {
                    ask(block, m);
                    ask(block, m + 0x20u);
                    const uint32_t d = blockOf(i);
                    ask(block, d);
                    ask(block, d + 0x20u);
                };
                for (int32_t i = 0; i < 4 && i < n; ++i)
                    askPart(i, src + static_cast<uint32_t>(i) * 0x40u);
                for (int32_t i = 0; i < n; ++i, src += 0x40u)
                {
                    if (i + 4 < n)
                        askPart(i + 4, src + 0x100u);
                    const uint32_t dst = blockOf(i);
                    // (the camera matrix read again each part, as the code does)
                    const V cc[4] = {g.q(view), g.q(view + 0x10u), g.q(view + 0x20u), g.q(view + 0x30u)};
                    const V m[4] = {g.q(src), g.q(src + 0x10u), g.q(src + 0x20u), g.q(src + 0x30u)};
                    for (int k = 0; k < 4; ++k)
                        lastOut[k] = apply(cc, m[k], acc);
                    for (int k = 0; k < 4; ++k)
                    {
                        g.q(dst + static_cast<uint32_t>(k) * 0x10u, lastOut[k]);
                        lastC[k] = cc[k];
                    }
                    touched = true;
                }
            }
            // The lens factor: the camera's +0xc / 500, when the LOD record asks (+0x3c).
            float f12 = 1.0f;
            if (lensScaled())
            {
                flushVu();
                t.call(kGetCameraContext, 0x010F3B18u, sp);
                const uint32_t camera = t.get32(2);
                if (camera != 0u)
                {
                    const float f0 = ps2FpuDivide(c->fcr31, g.flt(camera + 0xCu), 500.0f); // (the code's f0 store: set to 1 below)
                    f12 = ps2FpuDivide(c->fcr31, 1.0f, f0);
                }
            }
            t.setF(0, 1.0f);
            if (!(f12 == 1.0f))
            {
                flushVu();
                // iosGetScaleMatrix(sp, f12, f12, f12), then each part's block x that.
                const int32_t count = cls->count;
                t.set(16, static_cast<uint32_t>(count));
                t.set(4, sp);
                t.setF(12, f12);
                t.setF(13, f12);
                t.setF(14, f12);
                t.call(t.jal(0x010F3B7Cu), 0x010F3B84u, sp); // (ACC: each product below sets it first)
                for (int32_t i = 0; i < count; ++i)
                {
                    const uint32_t dst = blockOf(i);
                    const V b[4] = {g.q(dst), g.q(dst + 0x10u), g.q(dst + 0x20u), g.q(dst + 0x30u)};
                    const V sc[4] = {fr->scale.r[0], fr->scale.r[1], fr->scale.r[2], fr->scale.r[3]};
                    for (int k = 0; k < 4; ++k)
                        lastOut[k] = apply(b, sc[k], acc);
                    for (int k = 0; k < 4; ++k)
                    {
                        g.q(dst + static_cast<uint32_t>(k) * 0x10u, lastOut[k]);
                        lastC[k] = b[k];
                    }
                    touched = true;
                }
            }
        }
        else
        {
            // A parent's matrix block (+0x194: its object) taken as this one's.
            ++x3::g_st.solidParent;
            uint32_t pc = 0u;
            const uint32_t index = static_cast<uint32_t>(g.byte(parent + 8u)) - 9u;
            if (index < 0xEu)
            {
                const uint32_t target = g.word(kClassTable + index * 4u);
                if (target == kClassAt20)
                    pc = parent + 0x20u;
                else if (target == kClassAt90)
                    pc = parent + 0x90u;
                else if (target != kClassNone && !t3view::layoutClass(block, parent, pc))
                {
                    t.set(4, parent);
                    t.call(kGetLayoutClass, 0x010F3C40u, sp);
                    pc = t.get32(2);
                }
            }
            g.p<Instance>(cls->geo)->packet = g.p<Instance>(g.p<LayoutClass>(pc)->geo)->packet;
        }
        flushVu();
        auto finish = [&](uint64_t v0)
        {
            t.set64(2, v0);
            t.set64(16, in16);
            t.set64(17, in17);
            t.set64(18, in18);
            t.leave(sx(static_cast<uint32_t>(ra0)), sx(sp0));
        };
        if ((g.p<Instance>(cls->geo)->flags & 0x20u) == 0u)
        {
            t.set(4, cls->geo);
            t.set(5, cls->parts);
            t.call(kModelDisp, 0x010F3C6Cu, sp);
        }
        uint64_t v0 = sx(cls->parent);
        if (v0 != 0u)
            return finish(v0);
        Instance *in = g.p<Instance>(cls->geo);
        v0 = sx(cls->geo);
        if (in->shadow == 0u)
            return finish(v0);
        t.set(4, in->shadow);
        t.call(t.jal(0x010F3C88u), 0x010F3C90u, sp);
        in = g.p<Instance>(cls->geo);
        v0 = in->flags & 0x40u;
        if (v0 != 0u)
            return finish(v0);
        // shadowDisp(the packet, the shadow record's +0x20, the class's +0x134, the matrices, the part count, 0, 0, 0.0)
        const uint32_t a1 = g.word(in->shadow + 0x20u);
        t.set(6, cls->shadowArg);
        t.set(5, a1);
        t.set(4, in->packet);
        t.set(7, a1 == 0u ? cls->parts : cls->partsAlt);
        t.set(8, static_cast<uint32_t>(static_cast<int32_t>(cls->count)));
        t.set64(9, 0u);
        t.setF(12, 0.0f);
        t.set64(10, 0u);
        t.call(kShadowDisp, 0x010F3CD8u, sp);
        finish(t.get(2));
    }
}

SOTC_DECOMP_AB_FUNCTION(0x010F3A08u, solidDisp_010F3A08, solid_disp::run);
