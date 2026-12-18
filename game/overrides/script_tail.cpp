// Round NB37 (docs/decomp_nb37.md): the script system's frame end helpers (gamecore_sub_013CF258 calls them on the
// running sub-thread's object) as host C++ on the game's records. They replace decomp_scriptvm3.cpp's round 48 bodies
// (deleted).
//
// Each asks isysGetThisSubThread for the object (a0 is not read) and runs its callees on the script system's work stack:
// the word at 0x11f7140 gets the helper's frame sp, sp becomes 0x11f7140 (the heavy callees do not use the sub-thread's
// small stack), and at the end sp is read back from that word and the frame's saves are reloaded from there.
//   lwsOrient (gamecore_sub_013CFCA0): the view interval clip (ViewIntervalClip(obj, the main camera, globals +0x188))
//     gives a rate r; ExecScriptLwsOrientClass(obj, the camera, globals + 0x370) with f12 = r, f13 = 1 / r.
//   lwsDemo (gamecore_sub_013CFE40): ExecLwsDemoOrientManagerObj(obj, f12 = globals +0x178, f13 = +0x180).
//   charaGeometry (gamecore_sub_013CFBE0): ExecCharaGeometry(obj, 0x14659c0), then the class's +0x539 byte =
//     StageManagerCheckAreaExist(the layout's +0x134 area); round 104's worker kick (char104::tryKick) may take all of it.
//   objectAnimation (gamecore_sub_013CFD80): ExecObjectAnimation(obj, the camera, f12 = globals +0x190, f13 = +0x194);
//     its result to 0x11e7130; non-zero: isysRequestDeleteObj(obj).
//   charaTail (gamecore_sub_013CF4E0): the view interval clip gives r; when the class's +0x534 byte is set, the geometry
//     pre-process ExecCharaGeometryPreprocess(obj, f12 = globals +0x178, f13 = r, f14 = 1 / r) runs when the class's
//     +0x1170 word is 0, or its area exists, or its kind (+0x370) is 4 or 11, or the layout's geometry parent is of type
//     9 / 13 / 22, or +0xd90 is 1, or +0x1070 is 1.
// isysGetThisSubThread is script_class::thisSubThread: when the jal names it and its slot holds it, the object is read
// here (the call's v0 / v1 as it leaves them); anything else is the guest call.
//
// The float math is host_kit's (the PS2's divide: the bits are the PS2's).
//
// What stays guest-shaped, and why (the callees are guest functions):
//   - the frames (0x10-0x30 bytes below sp): the s-registers', ra's and f20's saves, reloaded at the exit as the MIPS does;
//   - at each call: the general registers as the old body had them, f12-f14 / f20; the jal sites read live (relocated);
//   - at the exit: the general registers, f20, the work stack's word.
// Not written (nb_abi: the callers read v0 / f0 and the callees' VU0 results only; tools/nb32kit/cfc1scan.py: nothing
// reads the FPU flags): fcr31.
// Proof: tools/nb37_script_check.py (the old bodies against these, docs/decomp_nb37.md).
#include "host_kit.h"
#include "script_class.h"

#include "cw1_coll.h"
#include "sotc_pf141.h"

#include "runtime/ps2_memory.h"

namespace char104 // decomp_char104.cpp (round 104)
{
    bool logging();
    void geoBegin(uint8_t *rdram, uint32_t obj);
    void geoEnd(uint32_t obj);
    bool tryKick(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t obj, uint32_t cls);
}

namespace script_tail
{
    using namespace host_kit;

    constexpr uint32_t kWork = 0x011F7140u;    // the work stack's top; its word holds the helper's frame sp
    constexpr uint32_t kGlobals = 0x01465650u; // the script system's globals
    constexpr uint32_t kHi146 = kGlobals & 0xFFFF0000u, kHi11F = kWork & 0xFFFF0000u, kHi11E = kHi11F - 0x10000u;
    constexpr uint32_t kGetCamera = 0x0141D390u; // get_main_cameraman_camera_obj
    constexpr uint32_t kAreaExist = 0x01365450u; // StageManagerCheckAreaExist
    constexpr uint32_t kLegalParent = 0x0137D640u; // SCRGetGetGeometryPointerLegalParentObj
    constexpr uint32_t kThisSub = 0x001CA1B0u, kSubThread = 0x001E1550u;
    constexpr uint32_t kGeoWork = 0x014659C0u, kAnimResult = 0x011E7130u;
    constexpr uint32_t kOne = 0x3F800000u;

    struct Helper
    {
        Thread t;
        Block g;
        uint32_t frame; // the helper's frame sp

        // jal site -> its target, called with ra = site + 8 on the work stack
        void at(uint32_t site) const { t.call(t.jal(site), site + 8u, kWork); }
        void call(uint32_t target, uint32_t ra) const { t.call(target, ra, kWork); }

        // a0 = the word's old value, the word = the frame sp, v1 = 0x11e7140, v0 = sp = 0x11f7140
        void enter() const
        {
            t.set(4, g.word(kWork));
            g.word(kWork, frame);
            t.set(3, kHi11E + 0x7140u);
            t.set(2, kWork);
            t.set(29, kWork);
        }
        // isysGetThisSubThread (jal site, ra site + 8): its object (v0)
        uint64_t thisSubThread(uint32_t site) const
        {
            const uint32_t target = t.jal(site);
            if (target == kThisSub && sotc_decomp::guestFunction(t.rt, kThisSub) == &script_class::thisSubThread)
            {
                // (ra is not set: the next call sets it, nothing reads it before)
                t.set(3, kSubThread & 0xFFFF0000u);
                t.set(2, g.word(kSubThread));
            }
            else
                t.call(target, &script_class::thisSubThread, site + 8u, kWork);
            return t.get(2);
        }
        // v1 = the word, v0 = 0x11f7140, sp = the word (the frame sp); returns it
        uint32_t leaveWork() const
        {
            const uint32_t f = g.word(kWork);
            t.set(3, f);
            t.set(2, kWork);
            t.set(29, f);
            return f;
        }
    };

    // The frames: s0.. at +0, ra after them, f20 after ra (lwsOrient / charaTail).
    struct Frame3
    {
        uint64_t s0, s1, s2, ra;
        float f20;
    };
    struct Frame4
    {
        uint64_t s0, s1, s2, s3, ra;
        float f20;
    };

    void lwsOrient(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Helper h{t, Block{block}, t.get32(29) - 0x30u};
        Frame3 *fr = h.g.p<Frame3>(h.frame);
        t.set(29, h.frame);
        fr->s1 = t.get(17);
        fr->s0 = t.get(16);
        fr->s2 = t.get(18);
        fr->ra = t.get(31);
        fr->f20 = t.f(20);
        t.set(17, kWork);
        h.enter();
        t.set(16, kHi146);
        const uint64_t obj = h.thisSubThread(0x013CFCF4u);
        t.set(16, kGlobals);
        t.set64(18, obj);
        h.call(kGetCamera, 0x013CFD08u);
        t.set64(4, obj);
        t.setF(12, h.g.flt(kGlobals + 0x188u));
        t.set64(5, t.get(2));
        h.at(0x013CFD10u); // ViewIntervalClip
        const float rate = t.f(0);
        t.setF(20, rate);
        h.call(kGetCamera, 0x013CFD20u);
        t.set(1, kOne);
        t.setF(12, rate);
        t.set64(4, obj);
        t.set64(5, t.get(2));
        t.setF(13, fdiv(fromBits(kOne), rate));
        t.set(6, kGlobals + 0x370u);
        h.at(0x013CFD40u); // ExecScriptLwsOrientClass
        const uint32_t f = h.leaveWork();
        fr = h.g.p<Frame3>(f);
        t.set64(16, fr->s0);
        t.set64(17, fr->s1);
        t.set64(18, fr->s2);
        t.setF(20, fr->f20);
        t.leave(fr->ra, sx(f + 0x30u));
    }

    void lwsDemo(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Helper h{t, Block{block}, t.get32(29) - 0x10u};
        uint64_t *fr = h.g.p<uint64_t>(h.frame); // s0, ra
        t.set(29, h.frame);
        fr[0] = t.get(16);
        t.set(16, kWork);
        fr[1] = t.get(31);
        h.enter();
        const uint64_t obj = h.thisSubThread(0x013CFE88u);
        t.set(3, kGlobals);
        t.set64(4, obj);
        t.setF(13, h.g.flt(kGlobals + 0x180u));
        t.setF(12, h.g.flt(kGlobals + 0x178u));
        h.at(0x013CFEA0u); // ExecLwsDemoOrientManagerObj
        const uint32_t f = h.leaveWork();
        fr = h.g.p<uint64_t>(f);
        t.set64(16, fr[0]);
        t.leave(fr[1], sx(f + 0x10u));
    }

    void charaGeometry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Helper h{t, Block{block}, t.get32(29) - 0x20u};
        uint64_t *fr = h.g.p<uint64_t>(h.frame); // s0, s1, s2, ra
        t.set(29, h.frame);
        fr[1] = t.get(17);
        fr[0] = t.get(16);
        t.set(17, kWork);
        fr[2] = t.get(18);
        fr[3] = t.get(31);
        h.enter();
        const uint64_t obj = h.thisSubThread(0x013CFC30u);
        t.set64(16, obj);
        t.set64(4, obj);
        h.at(0x013CFC3Cu); // GetCharacterClass
        const uint64_t cls = t.get(2);
        t.set(5, kGeoWork);
        t.set64(4, obj);
        t.set64(18, cls);
        const uint32_t o = static_cast<uint32_t>(obj), k = static_cast<uint32_t>(cls);
        // Round 104: the geometry, the area test and the Postprocess on the guest worker when it takes them
        if (!char104::tryKick(block, c, rt, o, k))
        {
            if (__builtin_expect(char104::logging(), 0))
            {
                char104::geoBegin(block, o);
                h.at(0x013CFC50u); // ExecCharaGeometry
                char104::geoEnd(o);
            }
            else
                h.at(0x013CFC50u); // ExecCharaGeometry
            cw1::pf7Kick(block, rt, o); // round PF7: a colossus' posed parts to the worker
            t.set64(4, obj);
            h.at(0x013CFC58u); // GetLayoutClass
            t.set(4, h.g.word(t.get32(2) + 0x134u));
            h.call(kAreaExist, 0x013CFC68u);
            h.g.byte(k + 0x539u, static_cast<uint8_t>(t.get32(2)));
            pf141::segmentEnd(o); // round 141: the segment closes, the next one after it asked for
        }
        const uint32_t f = h.leaveWork();
        fr = h.g.p<uint64_t>(f);
        t.set64(16, fr[0]);
        t.set64(17, fr[1]);
        t.set64(18, fr[2]);
        t.leave(fr[3], sx(f + 0x20u));
    }

    void objectAnimation(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Helper h{t, Block{block}, t.get32(29) - 0x20u};
        uint64_t *fr = h.g.p<uint64_t>(h.frame); // s0, s1, ra
        t.set(29, h.frame);
        fr[1] = t.get(17);
        t.set(17, kWork);
        fr[0] = t.get(16);
        fr[2] = t.get(31);
        h.enter();
        const uint64_t obj = h.thisSubThread(0x013CFDCCu);
        t.set64(16, obj);
        h.call(kGetCamera, 0x013CFDDCu);
        t.set64(5, t.get(2));
        t.set(3, kGlobals);
        t.set64(4, obj);
        t.setF(13, h.g.flt(kGlobals + 0x194u));
        t.setF(12, h.g.flt(kGlobals + 0x190u));
        h.at(0x013CFDF0u); // ExecObjectAnimation
        t.set64(4, obj);
        t.set(3, kHi11E);
        const uint64_t result = t.get(2);
        h.g.word(kAnimResult, static_cast<uint32_t>(result));
        if (result != 0u)
            h.at(0x013CFE08u); // isysRequestDeleteObj
        const uint32_t f = h.leaveWork();
        fr = h.g.p<uint64_t>(f);
        t.set64(16, fr[0]);
        t.set64(17, fr[1]);
        t.leave(fr[2], sx(f + 0x20u));
    }

    // charaTail's test of the layout's geometry parent: v0 1 for a parent of type 9 / 13 / 22, else 0 (and v1 / a0 as the
    // code leaves them). a0 the layout class.
    inline bool parentIsChara(const Helper &h, uint64_t layout)
    {
        const Thread &t = h.t;
        t.set64(4, layout);
        t.set64(2, 0u);
        if (layout == 0u)
            return false;
        const uint32_t l = static_cast<uint32_t>(layout);
        t.set(2, h.g.word(l + 0x124u));
        if (t.get(2) == 0u)
        {
            t.set64(2, 0u);
            return false;
        }
        t.set(4, l + 0xC0u);
        h.call(kLegalParent, 0x013CF5D4u);
        if (t.get(2) == 0u)
        {
            t.set64(2, 0u);
            return false;
        }
        const uint32_t type = h.g.byte(t.get32(2) + 8u);
        t.set(3, type);
        const bool yes = type == 13u || type == 9u || type == 22u;
        if (yes)
            t.set(2, 1u);
        else
            t.set64(2, 0u);
        return yes;
    }

    void charaTail(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Helper h{t, Block{block}, t.get32(29) - 0x30u};
        Frame4 *fr = h.g.p<Frame4>(h.frame);
        t.set(29, h.frame);
        fr->s3 = t.get(19);
        t.set(19, kHi11F);
        fr->s0 = t.get(16);
        fr->s1 = t.get(17);
        fr->s2 = t.get(18);
        fr->ra = t.get(31);
        fr->f20 = t.f(20);
        h.enter();
        t.set(18, kHi146);
        const uint64_t obj = h.thisSubThread(0x013CF538u);
        t.set64(17, obj);
        t.set64(4, obj);
        h.at(0x013CF544u); // GetCharacterClass
        const uint64_t cls = t.get(2);
        const uint32_t k = static_cast<uint32_t>(cls);
        t.set64(16, cls);
        h.call(kGetCamera, 0x013CF554u);
        t.set(3, kGlobals);
        t.set64(5, t.get(2));
        t.setF(12, h.g.flt(kGlobals + 0x188u));
        t.set64(4, obj);
        h.at(0x013CF560u); // ViewIntervalClip
        const float rate = t.f(0);
        t.set(2, static_cast<uint32_t>(h.g.sbyte(k + 0x534u)));
        t.setF(20, rate);
        bool run = false;
        if (t.get(2) != 0u)
        {
            run = true;
            t.set64(4, obj);
            h.at(0x013CF574u); // GetCharacterClass
            t.set(3, h.g.word(t.get32(2) + 0x1170u));
            if (t.get(3) != 0u)
            {
                t.set64(4, obj);
                h.at(0x013CF588u); // GetLayoutClass
                t.set(4, h.g.word(t.get32(2) + 0x134u));
                h.call(kAreaExist, 0x013CF598u);
                const bool exists = t.get(2) != 0u;
                t.set(2, 4u);
                if (!exists)
                {
                    const int32_t kind = h.g.shalf(k + 0x370u);
                    t.set(3, static_cast<uint32_t>(kind));
                    if (kind != 4)
                    {
                        t.set64(4, obj);
                        h.at(0x013CF5ACu); // GetLayoutClass
                        const bool parent = parentIsChara(h, t.get(2));
                        t.set(3, 1u);
                        if (!parent && h.g.byte(k + 0xD90u) != 1u)
                        {
                            t.set(2, h.g.byte(k + 0xD90u));
                            const bool one = h.g.word(k + 0x1070u) == 1u;
                            t.set(2, 11u);
                            if (!one)
                            {
                                const int32_t kind2 = h.g.shalf(k + 0x370u);
                                t.set(3, static_cast<uint32_t>(kind2));
                                run = kind2 == 11;
                            }
                        }
                        else if (!parent)
                            t.set(2, 1u);
                    }
                }
            }
        }
        if (run)
        {
            // the geometry pre-process
            t.set(1, kOne);
            t.setF(13, rate);
            t.set(2, kGlobals);
            t.set64(4, obj);
            t.setF(14, fdiv(fromBits(kOne), rate));
            t.setF(12, h.g.flt(kGlobals + 0x178u));
            h.at(0x013CF668u); // ExecCharaGeometryPreprocess
        }
        t.set(4, kWork);
        const uint32_t f = h.leaveWork();
        Frame4 *const back = h.g.p<Frame4>(f);
        t.set64(16, back->s0);
        t.set64(17, back->s1);
        t.set64(18, back->s2);
        t.set64(19, back->s3);
        t.setF(20, back->f20);
        t.leave(back->ra, sx(f + 0x30u));
    }
} // namespace script_tail

SOTC_DECOMP_FUNCTION(0x013CFCA0u, gamecore_sub_013CFCA0, script_tail::lwsOrient);
SOTC_DECOMP_FUNCTION(0x013CFE40u, gamecore_sub_013CFE40, script_tail::lwsDemo);
SOTC_DECOMP_FUNCTION(0x013CFBE0u, gamecore_sub_013CFBE0, script_tail::charaGeometry);
SOTC_DECOMP_FUNCTION(0x013CFD80u, gamecore_sub_013CFD80, script_tail::objectAnimation);
SOTC_DECOMP_FUNCTION(0x013CF4E0u, gamecore_sub_013CF4E0, script_tail::charaTail);
