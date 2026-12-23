// Round NB37 (docs/decomp_nb37.md): the script objects' class getters and letters as host C++ on the game's records. They
// replace decomp_scriptvm3.cpp's round 48 bodies and its round D3 typed cores / dispatchers (all deleted).
//
//   scriptClass (GetScriptClass): an object's script class by its type byte (+8): types 6..33 through the module's jump
//     table (28 words): a tail jump to the type's getter (layout, character, window, animation, sprite, sprite menu), the
//     object + 0x20 / + 0x1c, or 0; other types 0. A table word not known here is the "0" entry, as round 48 had it.
//   charaClass (GetScriptCharacterClass): the object + 0x20 for type 9, else 0 (v0's 128 bits cleared).
//   layoutClass (GetScriptLayoutClass): the object + 0x20 for type 11, a tail jump to GetScriptAnimationClass for 13,
//     else 0.
//   thisSubThread (isysGetThisSubThread): the running sub-thread's object (the word at 0x1e1550).
//   layoutObj (ExecScriptLayoutObj): ResetDamageClass(GetDamageClass(obj)), then a tail jump to
//     CheckLetter(obj, CheckDamageLetter).
//   checkLetter (CheckLetter): the object's letter post (+0x1c) opened, each letter's contents handed to the callback
//     (obj, contents), then a tail jump to the post's close.
//
// None of the callees can reach the sub-thread sleep (tools/sleepers.py: CheckLetter's callback is CheckDamageLetter at
// every static call site), so every call is a plain guest call.
//
// What stays guest-shaped, and why (the callees are guest functions):
//   - the frames (0x10 / 0x20 bytes below sp): ra and the callee-saved registers' saves, as the MIPS writes them;
//   - at each call and at the exit: the general registers as the old body had them (a0-a2, v0 / v1, the s-registers it
//     loads, ra / sp); the jal sites of the module code are read live (relocated).
// Not written: the FPU and VU0 registers (no float math).
// Proof: tools/nb37_script_check.py (the old bodies against these, docs/decomp_nb37.md).
#include "host_kit.h"
#include "script_class.h"

#include "runtime/ps2_memory.h"

namespace script_class
{
    using namespace host_kit;

    constexpr uint32_t kClassTable = 0x01194CC0u; // GetScriptClass's 28 words (types 6..33)
    constexpr uint32_t kLayoutGetter = 0x0110D058u, kCharaGetter = 0x0110CB28u, kWindowGetter = 0x01156628u;
    constexpr uint32_t kAnimGetter = 0x0110A838u, kSpriteGetter = 0x01114238u, kSpriteMenuGetter = 0x011119B8u;
    constexpr uint32_t kCheckLetter = 0x01166BA0u, kDamageLetter = 0x01166C98u;
    constexpr uint32_t kGetDamage = 0x01166C10u, kResetDamage = 0x01166DE8u;
    constexpr uint32_t kSubThread = 0x001E1550u; // the running sub-thread's object

    // The table's case labels (0x1102470 ...: GetScriptClass's own code)
    enum Case : uint32_t
    {
        kCaseLayout = 0x01102470u,
        kCaseChara = 0x01102480u,
        kCaseWindow = 0x01102490u,
        kCaseAnim = 0x011024A0u,
        kCaseSprite = 0x011024B0u,
        kCaseSpriteMenu = 0x011024C0u,
        kCasePlus20 = 0x011024D0u,
        kCasePlus1C = 0x011024D8u,
    };

    inline void ret(const Thread &t) { t.c->pc = t.get32(31); }

    void charaClass(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint32_t obj = t.get32(4), type = Block{block}.byte(obj + 8u);
        t.set(4, 9u);
        t.set64(3, type ^ 9u);
        if (type == 9u)
            t.set(2, obj + 0x20u);
        else
            t.setQ(2, _mm_setzero_ps());
        ret(t);
    }

    void thisSubThread(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        t.set(3, kSubThread & 0xFFFF0000u);
        t.set(2, Block{block}.word(kSubThread));
        ret(t);
    }

    void layoutClass(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x10u, obj = t.get32(4);
        *g.p<uint64_t>(sp) = ra;
        const uint32_t type = g.byte(obj + 8u);
        t.set(5, type);
        t.set(3, 11u);
        if (type == 11u)
            t.set(2, obj + 0x20u);
        else if (type == 13u)
        {
            // j GetScriptAnimationClass (its v0 the class)
            t.set(2, 13u);
            t.set(29, sp + 0x10u);
            t.call(kAnimGetter, static_cast<uint32_t>(ra), static_cast<uint32_t>(entrySp));
            return;
        }
        else
            t.set64(2, 0u);
        t.set(29, sp + 0x10u);
        ret(t);
    }

    void scriptClass(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t obj = t.get32(4), sp = static_cast<uint32_t>(entrySp) - 0x10u;
        // (the type and its table word read before the frame's store, as the MIPS does)
        const uint32_t idx = static_cast<uint32_t>(g.byte(obj + 8u)) - 6u;
        const uint32_t target = idx < 28u ? g.word(kClassTable + idx * 4u) : 0u;
        *g.p<uint64_t>(sp) = ra;
        t.set(29, sp + 0x10u);
        if (idx >= 28u)
        {
            t.set64(3, 0u);
            t.set64(2, 0u);
            ret(t);
            return;
        }
        t.set(3, target);
        const uint32_t back = static_cast<uint32_t>(ra), at = static_cast<uint32_t>(entrySp);
        switch (target)
        {
        case kCaseLayout: t.set(2, idx * 4u); return t.call(kLayoutGetter, &layoutClass, back, at);
        case kCaseChara: t.set(2, idx * 4u); return t.call(kCharaGetter, &charaClass, back, at);
        case kCaseWindow: t.set(2, idx * 4u); return t.call(kWindowGetter, back, at);
        case kCaseAnim: t.set(2, idx * 4u); return t.call(kAnimGetter, back, at);
        case kCaseSprite: t.set(2, idx * 4u); return t.call(kSpriteGetter, back, at);
        case kCaseSpriteMenu: t.set(2, idx * 4u); return t.call(kSpriteMenuGetter, back, at);
        case kCasePlus20: t.set(2, obj + 0x20u); break;
        case kCasePlus1C: t.set(2, obj + 0x1Cu); break;
        default: t.set64(2, 0u); break; // 0x11024e0 (and a word the table never holds)
        }
        ret(t);
    }

    void checkLetter(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        struct Frame
        {
            uint64_t s0, s1, s2, ra;
        };
        const uint64_t entrySp = t.get(29), obj = t.get(4), callback = t.get(5);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x20u;
        Frame *const fr = g.p<Frame>(sp);
        fr->s1 = t.get(17);
        fr->s2 = t.get(18);
        fr->s0 = t.get(16);
        fr->ra = t.get(31);
        t.set(29, sp);
        t.set64(17, obj);
        t.set64(18, callback);
        const uint64_t post = sx(g.word(static_cast<uint32_t>(obj) + 0x1Cu));
        t.set64(16, post);
        auto callAt = [&](uint32_t site) { t.call(t.jal(site), site + 8u, sp); };
        constexpr uint32_t kSiteOpen = 0x01166BC0u, kSiteContents = 0x01166BD0u, kSiteNext = 0x01166BE4u, kSiteClose = 0x01166C08u;
        t.set64(4, post);
        callAt(kSiteOpen); // open_letter_post
        for (;;)
        {
            t.set64(4, post);
            callAt(kSiteNext); // get_next_letter_in_post
            t.set64(4, t.get(2));
            if (t.get(2) == 0u)
                break;
            callAt(kSiteContents); // get_letter_contents_data
            t.set64(4, obj);
            t.set64(5, t.get(2));
            t.call(static_cast<uint32_t>(callback), kSiteNext, sp); // jalr $s2 (obj, contents)
        }
        t.set64(4, post);
        t.set64(16, fr->s0);
        t.set64(17, fr->s1);
        t.set64(18, fr->s2);
        t.set64(31, fr->ra);
        t.set(29, sp + 0x20u);
        t.call(t.jal(kSiteClose), t.get32(31), static_cast<uint32_t>(entrySp)); // j: the post's close
    }

    void layoutObj(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t entrySp = t.get(29), obj = t.get(4), s0 = t.get(16), ra = t.get(31);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x10u;
        uint64_t *const fr = g.p<uint64_t>(sp);
        fr[0] = s0;
        fr[1] = ra;
        t.set(29, sp);
        t.set64(16, obj);
        constexpr uint32_t kBack = 0x0110D10Cu; // after the jal GetDamageClass (ResetDamageClass's: + 8)
        t.call(kGetDamage, kBack, sp);
        t.set64(4, t.get(2));
        t.call(kResetDamage, kBack + 8u, sp);
        t.set64(4, obj);
        t.set64(16, fr[0]);
        t.set64(31, fr[1]);
        t.set(5, kDamageLetter);
        t.set(29, sp + 0x10u);
        t.call(kCheckLetter, &checkLetter, t.get32(31), static_cast<uint32_t>(entrySp)); // j CheckLetter
    }
} // namespace script_class

SOTC_DECOMP_FUNCTION(0x01102438u, GetScriptClass, script_class::scriptClass);
SOTC_DECOMP_FUNCTION(0x0110CB28u, GetScriptCharacterClass, script_class::charaClass);
SOTC_DECOMP_FUNCTION(0x0110D058u, GetScriptLayoutClass, script_class::layoutClass);
SOTC_DECOMP_FUNCTION(0x0110D0F8u, ExecScriptLayoutObj, script_class::layoutObj);
SOTC_DECOMP_FUNCTION(0x01166BA0u, CheckLetter, script_class::checkLetter);
SOTC_DECOMP_FUNCTION(0x001CA1B0u, isysGetThisSubThread, script_class::thisSubThread);
