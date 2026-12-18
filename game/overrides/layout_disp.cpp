// Round NB39 (docs/decomp_nb39.md): DispLayoutObjModel (0x10f5920; a0 the camera object, a1 the object) as host C++ on the
// game's records. It replaces decomp_walk.cpp's dispLayoutObjModel (round 7).
//
//   The object's character class (types 9 / 0x16: +0x90) and layout class (GetLayoutClass: its table's plain cases inline,
//   the script / camera / light objects through t3view, else the guest call). The model's header (class +0x144 -> its first
//   word -> +0x20): bit 0 of its +0x18 clear, a solid model: 010F3A08 (solid_disp.cpp); else a skinned one: the palette
//   (010F3CF0), then for a character with heat haze (+0x10a5) while the strips are not switched off (0x118caf8) the strips
//   (010F3EB8, decomp_walk.cpp) with the camera's layout class. Then, with cloth on (0x118caf4), a class with cloths (+0x180)
//   and the instance's +0x260 bit 7 clear: the tail jump to DispCloth (0x11392c0), its frame at the caller's sp - 0x20, each
//   cloth (0x90 bytes) drawn (01137F78) unless its +0x81 flag, which it clears.
//
// What stays guest-shaped, and why: the frame (s0 - s2, ra as the MIPS saves them; DispCloth's own over it), the registers at
// each guest call and at the return (s0 - s2 as the callees see them, v0).
//
// Gone with the old body: round 67's study scope (lines67), round X3's brackets and counters and round PF9's sampler steps
// (profilers), GetLayoutClass's NativeCount and the SOTC_T3 kill switch, the recompiled-code fall-backs for a frame, object
// or model header outside main RAM (the EE stack and the game's records are in main RAM).
// Proof: tools/nb39_walk5_check.py (the old body against this, docs/decomp_nb39.md).
#include "host_kit.h"
#include "t3_ps2view.h"

namespace decomp_prefetch
{
    void aheadDisp(const uint8_t *rdram, uint32_t object);
}
namespace solid_disp
{
    void run(uint8_t *block, R5900Context *c, PS2Runtime *rt); // (solid_disp.cpp: 010F3A08)
}
namespace decomp_walk
{
    void strips(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // (decomp_walk.cpp: 010F3EB8, the heat haze)
}

namespace layout_disp
{
    using namespace host_kit;

    constexpr uint32_t kSolidDisp = 0x010F3A08u, kSkinPalette = 0x010F3CF0u, kStrips = 0x010F3EB8u, kClothMesh = 0x01137F78u;
    constexpr uint32_t kGetLayoutClass = 0x010F1A20u, kClassTable = 0x01194070u;
    constexpr uint32_t kClassAt20 = 0x010F1A58u, kClassAt90 = 0x010F1A98u, kClassNone = 0x010F1AA0u;
    constexpr uint32_t kStripsOff = 0x0118CAF8u, kClothOn = 0x0118CAF4u;

    struct Frame
    {
        uint64_t s0, s1, s2, ra;
    };
    struct Cloth
    {
        uint8_t pad[0x81u];
        int8_t skip; // +0x81: drawn already (cleared here)
        uint8_t pad2[0x90u - 0x82u];
    };

    // GetLayoutClass (a jal at site)
    inline uint32_t layoutClass(const Thread &t, const Block g, uint32_t object, uint32_t site, uint32_t sp)
    {
        const uint32_t index = static_cast<uint32_t>(g.byte(object + 8u)) - 9u;
        if (index >= 0xEu)
            return 0u;
        const uint32_t target = g.word(kClassTable + index * 4u);
        if (target == kClassAt20)
            return object + 0x20u;
        if (target == kClassAt90)
            return object + 0x90u;
        if (target == kClassNone)
            return 0u;
        uint32_t cls;
        if (t3view::layoutClass(t.block, object, cls))
            return cls;
        t.set(4, object);
        t.call(kGetLayoutClass, site + 8u, sp);
        return t.get32(2);
    }
    // A jal at site to a native: straight to it while the table holds it, else through the table.
    inline void native(const Thread &t, PS2Runtime::RecompiledFunction fn, uint32_t target, uint32_t site, uint32_t sp)
    {
        if (t.rt->guestFunctionAt(target) != fn)
            return t.call(target, site + 8u, sp);
        t.set(31, site + 8u);
        t.set(29, sp);
        t.c->pc = target;
        fn(t.block, t.c, t.rt);
    }

    void run(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31), sp = sp0 - 0x20u;
        const uint32_t object = t.get32(5), camera = t.get32(4);
        decomp_prefetch::aheadDisp(block, object);
        const uint64_t in16 = t.get(16), in17 = t.get(17), in18 = t.get(18);
        Frame *fr = g.p<Frame>(sp);
        fr->s0 = in16;
        fr->s1 = in17;
        fr->s2 = in18;
        fr->ra = t.get(31);
        t.set64(16, t.get(5));
        t.set64(18, t.get(4));
        const uint8_t type = g.byte(object + 8u);
        const uint32_t chara = (type == 9u || type == 0x16u) ? object + 0x90u : 0u;
        t.set(17, chara);
        const uint32_t cls = layoutClass(t, g, object, 0x010F5948u, sp);
        t.set(16, cls);
        auto leave = [&](uint64_t v0)
        {
            t.set64(2, v0);
            t.set64(16, in16);
            t.set64(17, in17);
            t.set64(18, in18);
            t.set(29, sp0);
            t.set(31, ra0);
            c->pc = ra0;
        };
        const uint32_t header = g.word(g.word(g.word(cls + 0x144u)) + 0x20u);
        t.set(4, camera);
        t.set(5, cls);
        t.set(6, chara);
        if ((g.word(header + 0x18u) & 1u) == 0u)
            native(t, solid_disp::run, kSolidDisp, 0x010F59C4u, sp);
        else
        {
            t.call(kSkinPalette, 0x010F597Cu, sp);
            if (chara != 0u && g.sbyte(chara + 0x10A5u) != 0 && g.word(kStripsOff) == 0u)
            {
                const uint32_t cameraClass = layoutClass(t, g, camera, 0x010F599Cu, sp);
                t.set(5, chara);
                t.set(4, cameraClass);
                t.set(6, cls);
                native(t, decomp_walk::strips, kStrips, 0x010F59ACu, sp);
            }
        }
        if (g.word(kClothOn) == 0u)
            return leave(0x01190000u);
        const int32_t cloths = static_cast<int32_t>(g.word(cls + 0x180u));
        if (cloths == 0)
            return leave(0u);
        const uint32_t bit7 = g.byte(g.word(cls + 0x144u) + 0x260u) & 0x80u; // (the doubleword's bit 7)
        if (bit7 != 0u)
            return leave(bit7);
        // The tail jump to DispCloth with its own frame at our caller's sp - 0x20 (our frame's place).
        const uint32_t list = g.word(cls + 0x178u);
        t.set64(16, in16);
        t.set64(17, in17);
        t.set64(18, in18);
        fr->s0 = in16;
        fr->s1 = in17;
        fr->s2 = ra0;
        const int32_t count = g.shalf(list + 4u);
        uint32_t at = g.word(list);
        for (int32_t left = count; left > 0; --left, at += 0x90u)
        {
            Cloth *cl = g.p<Cloth>(at);
            if (cl->skip != 0)
                cl->skip = 0;
            else
            {
                t.set(16, at);
                t.set(17, static_cast<uint32_t>(left));
                t.set(4, at);
                t.call(kClothMesh, 0x011392F4u, sp);
            }
        }
        leave(1u);
    }
}

SOTC_DECOMP_AB_FUNCTION(0x010F5920u, DispLayoutObjModel, layout_disp::run);
