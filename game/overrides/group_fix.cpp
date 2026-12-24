// Round NB36 (docs/decomp_nb36.md): gamecore_sub_013448C0, the attachment fix-up of a group's objects (the frame start), as
// host C++ on the game's records. It replaces decomp_hot44c.cpp's groupFix (round 44's statements on the thread's context
// with round 106's inline leaf calls; deleted).
//
//   fix: a0 the group. For each object of the group (isysGroupForFirst / isysGroupForNext): when its layout class has a
//     geometry pointer (+0x124), its legal parent (SCRGetGetGeometryPointerLegalParentObj of the class + 0xc0) is looked for
//     in the rest of the group (isysGetGroupSrhNext); found, the object is moved right after it (_isysDeleteGroup,
//     isysAddGroupRelativeWithLinkParam(obj, group, entry, 1, 0, 0)). Otherwise, until one such move was made, a character
//     of kind 2 (+0x370) is moved after the last entry of the rest of the group that is a character of kind 3 / 4, or whose
//     geometry parent is a character of kind 4. The end: when the last object word read is not 0, isysGroupForExit(it, 0) as
//     a tail jump (its v0 is the result), else a plain return.
//
// Round 106 (SOTC_GRP106, on by default): the walks' pure leaf calls are done here when their jal sites name them:
// GetLayoutClass's plain cases (+0x20 / +0x90 / none by the type byte's table), GetCharacterClass (types 9 / 0x16: +0x90),
// isysGetGroupSrhNext (the raw chain's next entry) and isysGroupForNext (decomp_group::nextAt: the skip of deleted / hidden
// entries and the iteration counts it writes). The same values and writes in the same order; anything else (a call-out case
// of GetLayoutClass, an object outside main RAM) is the guest call.
//
// Host data: the group entries (+0 the object, +0xe the next index), the objects' type byte, the layout / character
// classes and the frame are C++ views.
//
// What stays guest-shaped, and why (the callees are guest functions):
//   - the frame (0x50 bytes below sp): the callee-saved registers' saves, as the MIPS writes them;
//   - at each call: the arguments (a0-a3, t0, t1) as the old body had them in the thread; after the last isysGroupForNext
//     done here, v0-a3 as it leaves them; the callee-saved registers are never changed in the thread.
// Not written: the FPU and VU0 registers (the body has no float math).
// Proof: tools/nb36_hot44c_check.py (the old body against this, docs/decomp_nb36.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include "decomp_group.h" // decomp_group.cpp: isysGroupForNext's work (round 106)

#include <cstddef>

namespace group_fix
{
    using namespace host_kit;

    constexpr uint32_t kLegalParent = 0x0137D640u; // same module: a constant jal
    // The relocated jal sites.
    constexpr uint32_t kSiteForFirst = 0x013448F8u, kSiteLayout1 = 0x01344910u, kSiteDelete1 = 0x0134495Cu, kSiteAdd1 = 0x01344978u;
    constexpr uint32_t kSiteSrhNext1 = 0x01344988u, kSiteChara1 = 0x013449B0u, kSiteChara2 = 0x013449E8u, kSiteLayout2 = 0x01344A0Cu;
    constexpr uint32_t kSiteGeometry = 0x01344A2Cu, kSiteChara3 = 0x01344A34u, kSiteSrhNext2 = 0x01344A58u, kSiteDelete2 = 0x01344A7Cu;
    constexpr uint32_t kSiteAdd2 = 0x01344A98u, kSiteForNext = 0x01344AA4u, kSiteForExit = 0x01344AECu;
    // GetLayoutClass's case table (by the type byte - 9) and its three plain cases; the group entries (24 bytes each)
    constexpr uint32_t kLayoutCases = 0x01194070u, kLayoutPlus20 = 0x010F1A58u, kLayoutPlus90 = 0x010F1A98u, kLayoutNone = 0x010F1AA0u;
    constexpr uint32_t kEntries = 0x0021B900u;

    struct Frame
    {
        uint64_t s0, s1, s2, s3, s4, s5, s6, s7, fp, ra; // +0 .. +0x48
    };
    static_assert(sizeof(Frame) == 0x50, "frame");

    // Round 106: the jal sites the fast path does itself name the functions it does (module code, read live: anything else
    // there keeps the guest calls).
    inline bool sitesOk(const Thread &t)
    {
        return t.jal(kSiteLayout1) == 0x010F1A20u && t.jal(kSiteLayout2) == 0x010F1A20u && t.jal(kSiteChara1) == 0x010C0A70u &&
               t.jal(kSiteChara2) == 0x010C0A70u && t.jal(kSiteChara3) == 0x010C0A70u && t.jal(kSiteSrhNext1) == 0x001C79E0u &&
               t.jal(kSiteSrhNext2) == 0x001C79E0u && t.jal(kSiteForNext) == 0x001C76D0u;
    }

    void fix(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x50u;
        const uint64_t group = t.get(4); // s6
        Frame *const fr = g.p<Frame>(sp);
        fr->s2 = t.get(18);
        fr->s5 = t.get(21);
        fr->s6 = t.get(22);
        fr->fp = t.get(30);
        fr->s0 = t.get(16);
        fr->s1 = t.get(17);
        fr->s3 = t.get(19);
        fr->s4 = t.get(20);
        fr->s7 = t.get(23);
        fr->ra = ra;

        auto callAt = [&](uint32_t site) { t.call(t.jal(site), site + 8u, sp); };
        // _isysDeleteGroup(obj, group, 0); isysAddGroupRelativeWithLinkParam(obj, group, after, 1, 0, 0)
        auto move = [&](uint64_t obj, uint64_t after, uint32_t siteDelete, uint32_t siteAdd) {
            t.set64(4, obj);
            t.set64(5, group);
            t.set64(6, 0u);
            callAt(siteDelete);
            t.set64(4, obj);
            t.set64(5, group);
            t.set64(6, after);
            t.set64(7, 1u);
            t.set64(8, 0u);
            t.set64(9, 0u);
            callAt(siteAdd);
        };

        const bool fast = sotc_decomp::grp106On() && sitesOk(t);
        auto guestLeaf = [&](uint64_t arg, uint32_t site) -> uint64_t {
            t.set64(4, arg);
            callAt(site);
            return t.get(2);
        };
        auto layoutClass = [&](uint64_t obj, uint32_t site) -> uint32_t {
            if (fast)
            {
                const uint32_t o = static_cast<uint32_t>(obj);
                const uint32_t index = static_cast<uint32_t>(g.byte(o + 8u)) - 9u;
                if (index >= 0xEu)
                    return 0u;
                const uint32_t target = g.word(kLayoutCases + index * 4u);
                if (target == kLayoutPlus20)
                    return o + 0x20u;
                if (target == kLayoutPlus90)
                    return o + 0x90u;
                if (target == kLayoutNone)
                    return 0u;
            }
            return static_cast<uint32_t>(guestLeaf(obj, site));
        };
        auto charaClass = [&](uint64_t obj, uint32_t site) -> uint32_t {
            const uint32_t o = static_cast<uint32_t>(obj);
            if (fast && o + 8u < PS2_RAM_SIZE)
            {
                const uint8_t type = g.byte(o + 8u);
                return (type == 9u || type == 0x16u) ? o + 0x90u : 0u;
            }
            return static_cast<uint32_t>(guestLeaf(obj, site));
        };
        auto srhNext = [&](uint64_t entry, uint32_t site) -> uint64_t {
            if (fast)
            {
                const uint32_t index = g.half(static_cast<uint32_t>(entry) + 0xEu);
                return index == 0u ? 0u : sx(index * 24u + kEntries);
            }
            return guestLeaf(entry, site);
        };
        auto kindOf = [&](uint32_t chara) { return g.half(chara + 0x370u); };
        auto hasGeometry = [&](uint32_t cls) { return cls != 0u && g.word(cls + 0x124u) != 0u; };

        uint64_t s5 = 0u;
        bool moved = false; // fp
        t.set64(5, 0u);
        callAt(kSiteForFirst);
        uint64_t s2 = t.get(2);
        while (s2 != 0u)
        {
            s5 = sx(g.word(static_cast<uint32_t>(s2)));
            const uint32_t cls = layoutClass(s5, kSiteLayout1);
            if (hasGeometry(cls))
            {
                t.set(4, cls + 0xC0u);
                t.call(kLegalParent, 0x01344938u, sp);
                const uint64_t parent = t.get(2);
                if (parent != 0u)
                    for (uint64_t s0 = s2; s0 != 0u; s0 = srhNext(s0, kSiteSrhNext1))
                        if (sx(g.word(static_cast<uint32_t>(s0))) == parent)
                        {
                            move(s5, s0, kSiteDelete1, kSiteAdd1);
                            break;
                        }
            }
            else if (!moved)
            {
                const uint32_t chara = charaClass(s5, kSiteChara1);
                if (chara != 0u && kindOf(chara) == 2u)
                {
                    uint64_t s3 = 0u, s4 = 0u;
                    for (uint64_t s0 = s2; s0 != 0u; s0 = srhNext(s0, kSiteSrhNext2))
                    {
                        const uint64_t s1 = sx(g.word(static_cast<uint32_t>(s0)));
                        const uint32_t cc = charaClass(s1, kSiteChara2);
                        bool take = cc != 0u && kindOf(cc) - 3u < 2u;
                        if (!take)
                        {
                            const uint32_t lc = layoutClass(s1, kSiteLayout2);
                            if (hasGeometry(lc))
                            {
                                t.set(4, lc + 0xC0u);
                                callAt(kSiteGeometry);
                                const uint32_t pc = charaClass(t.get(2), kSiteChara3);
                                take = pc != 0u && kindOf(pc) == 4u;
                            }
                        }
                        if (take)
                        {
                            s3 = s1;
                            s4 = s0;
                        }
                    }
                    if (s3 != 0u)
                    {
                        moved = true;
                        move(s5, s4, kSiteDelete2, kSiteAdd2);
                    }
                }
            }
            decomp_group::NextRegs r;
            if (fast && decomp_group::nextAt(block, static_cast<uint32_t>(s2), r))
            {
                s2 = sx(r.v0);
                if (s2 == 0u)
                {
                    // the registers the last ForNext leaves (an s5 of 0 returns with them)
                    t.set(3, r.v1);
                    t.set(4, r.a0);
                    t.set(5, r.a1);
                    t.set(6, kEntries);
                    t.set(7, r.a3);
                    t.set(2, r.v0);
                }
                continue;
            }
            t.set64(4, s2);
            t.set64(5, 0u);
            callAt(kSiteForNext);
            s2 = t.get(2);
        }
        t.set64(4, s5);
        if (s5 != 0u)
        {
            // j isysGroupForExit with the frame popped: it returns to our caller
            t.set64(5, 0u);
            t.call(t.jal(kSiteForExit), static_cast<uint32_t>(ra), static_cast<uint32_t>(entrySp));
        }
        t.leave(ra, entrySp);
    }
} // namespace group_fix

SOTC_DECOMP_FUNCTION(0x013448C0u, gamecore_sub_013448C0, group_fix::fix);
