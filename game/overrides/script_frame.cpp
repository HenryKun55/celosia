// Round NB41 (docs/decomp_nb41.md): the script system's frame end (gamecore_sub_013CF258) and its two entries scrRun / scrRunM
// as host C++. It replaces decomp_scriptvm.cpp (round 48's exact bodies).
//
// How SotC's scripts run. A script is compiled MIPS code, not bytecode: each script object (an isys object with a script
// class) owns a sub-thread (decomp_subthread.cpp's coroutines) whose body is the script's function. Every game frame
// execScript walks the 16 priority groups and wakes each object's sub-thread. The script runs until it calls scrRun /
// scrRunM(n): "end this frame (n times)". Both come here: by the object's type (+8, through the jump table at 0x146ac20,
// types 6..29) the type's per-frame work, then the sleep (isysSleepSubThread): since round CO1 a call that returns a frame
// later, so the frame end's state is host locals.
//
// The cases (each "sleep" is the jal at that site, each "letters" isysLetterObjDiscardLetterAll(obj)):
//   0x298: 013CFCA0, the letters, sleep; then while the view clip mode (0x1465650 + 0x1ac) is on: the view clip, sleep.
//   0x308: the letters, then the sleep as a tail jump.
//   0x328: the letters, sleep, 013CFE40; then while the clip mode is on: the letters, sleep.
//   0x380: the letters, sleep, then ExecScriptLayoutObj(obj) as a tail jump.
//   0x3a8: a character: 013CFBE0 when its class's +0xcec byte is set, ExecCharaGeometryPostprocess (unless round 104's job
//          did it: char104::postDone), the letters, sleep, the clip loop of view clips and sleeps, then 013CF4E0 as a tail jump.
//   0x438: 013CFD80; while *0x11e7130: the letters, sleep, for good; else the letters, sleep, the clip loop of letters and
//          sleeps.
//   0x4b8 (and a type outside the table): the letters, sleep.
// The view clip: FlushRequestViewIntervalClip(obj); ViewIntervalClip(obj, get_main_cameraman_camera_obj(), *(0x1465650 +
// 0x188)).
//
// Every call's target, ra, sp and arguments (a0 / a1 / f12 where the original sets them; the others as the last callee left
// them) are the original's. Not kept: the original's frame saves (s0 / s1 / ra below the entry sp) and its scratch v0 / v1 /
// s1 values: no callee reads them (nb_abi's IN sets: tools/nb32kit/abi_q.py; the sleep saves every register into its own
// frame below sp and the wake loads the same values back), and the callers read none of v0 / v1 (the callers' reads). s0 /
// s1 are never written (the callee-saved values the caller left), ra / sp come back as they came. Relocated jal sites (the
// boot ELF's functions) are read from the live words.
// Proof: tools/nb41_scriptframe_check.py (the old bodies against this).
#include "host_kit.h"
#include "sp1_stats.h"

namespace char104 // round 104 (decomp_char104.cpp)
{
    bool postDone(uint32_t obj);
}

namespace script_frame
{
    using namespace host_kit;

    constexpr uint32_t kFrameEnd = 0x013CF258u, kScrRun = 0x013CF9A8u;
    constexpr uint32_t kGlobals = 0x01465650u;                                // the script system's globals
    constexpr uint32_t kClipMode = kGlobals + 0x1ACu, kClipInterval = kGlobals + 0x188u;
    constexpr uint32_t kTable = kGlobals + 0x55D0u;                           // 0x146ac20: the type's case, types 6..29
    constexpr uint32_t kCharaWait = 0x011E7130u;                              // case 0x438's wait word
    constexpr uint32_t kCamera = 0x0141D390u;                                 // get_main_cameraman_camera_obj
    constexpr uint32_t kGetThisSubThread = 0x001CA1B0u, kThisSubThread = 0x001E1550u;

    void frameEnd(uint8_t *block, R5900Context *c, PS2Runtime *rt);

    // The running sub-thread's object: *0x1e1550 while the jal at `site` names isysGetThisSubThread, else that call.
    inline uint64_t thisSubThread(const Thread &t, const Block &g, uint32_t site, uint32_t sp)
    {
        const uint32_t target = t.jal(site);
        if (target == kGetThisSubThread)
            return sx(g.word(kThisSubThread));
        t.call(target, site + 8u, sp);
        return t.get(2);
    }

    // ---- gamecore_sub_013CF258: the frame end (a0 the object) --------------------------------------------------------------
    void frameEnd(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), obj = t.get(4);
        const uint32_t entrySp = t.get32(29), sp = entrySp - 0x20u;
        // a call from the frame, the jal at kFrameEnd + o
        const auto call = [&](uint32_t target, uint32_t o) { t.call(target, kFrameEnd + o + 8u, sp); };
        const auto callAt = [&](uint32_t o) { call(t.jal(kFrameEnd + o), o); };
        const auto withObj = [&](uint32_t o)
        {
            t.set64(4, obj);
            callAt(o);
        };
        const auto clipOn = [&]() { return g.word(kClipMode) != 0u; };
        // the view clip from the jal at o
        const auto viewClip = [&](uint32_t o)
        {
            withObj(o);           // FlushRequestViewIntervalClip
            call(kCamera, o + 8u);
            t.setF(12, g.flt(kClipInterval));
            t.set64(5, t.get(2));
            withObj(o + 0x18u);   // ViewIntervalClip
        };
        const auto leave = [&]() { t.leave(ra, sx(entrySp)); };
        const auto tail = [&](uint32_t target) { sotc_decomp::tailGuest(block, c, rt, target, static_cast<uint32_t>(ra), entrySp); };

        const uint32_t type = g.byte(static_cast<uint32_t>(obj) + 8u) - 6u;
        switch (type < 24u ? g.word(kTable + type * 4u) - kFrameEnd : 0x260u)
        {
        case 0x40u: // 013CFCA0, the letters, sleep, the clip loop of view clips and sleeps
            SP1_COUNT(kFeCase0);
            call(kFrameEnd + 0xA48u, 0x40u);
            withObj(0x48u);
            callAt(0x50u);
            if (clipOn())
                do
                {
                    viewClip(0x70u);
                    SP1_COUNT(kClipSleeps);
                    callAt(0x90u);
                } while (clipOn());
            return leave();

        case 0xB0u: // the letters, the sleep as a tail jump
            SP1_COUNT(kFeCase1);
            withObj(0xB0u);
            return tail(t.jal(kFrameEnd + 0xC4u));

        case 0xD0u: // the letters, sleep, 013CFE40, the clip loop of letters and sleeps
            SP1_COUNT(kFeCase2);
            withObj(0xD0u);
            callAt(0xD8u);
            call(kFrameEnd + 0xBE8u, 0xE0u);
            if (clipOn())
                do
                {
                    withObj(0x100u);
                    callAt(0x108u);
                } while (clipOn());
            return leave();

        case 0x128u: // the letters, sleep, ExecScriptLayoutObj(obj) as a tail jump
            SP1_COUNT(kFeCase3);
            withObj(0x128u);
            callAt(0x130u);
            t.set64(4, obj);
            return tail(t.jal(kFrameEnd + 0x148u));

        case 0x150u: // a character
        {
            SP1_COUNT(kFeCase4);
            withObj(0x150u); // GetCharacterClass
            if (g.sbyte(t.get32(2) + 0xCECu) != 0)
                call(kFrameEnd + 0x988u, 0x164u);
            t.set64(4, obj);
            if (!char104::postDone(static_cast<uint32_t>(obj)))
                callAt(0x16Cu); // ExecCharaGeometryPostprocess
            withObj(0x174u);
            callAt(0x17Cu);
            if (clipOn())
                do
                {
                    viewClip(0x198u);
                    callAt(0x1B8u);
                } while (clipOn());
            return tail(kFrameEnd + 0x288u);
        }

        case 0x1E0u: // 013CFD80; the wait word: letters and sleeps for good; else the clip loop of letters and sleeps
            SP1_COUNT(kFeCase5);
            call(kFrameEnd + 0xB28u, 0x1E0u);
            if (g.word(kCharaWait) != 0u)
                for (;;)
                {
                    withObj(0x1F8u);
                    callAt(0x200u);
                }
            withObj(0x210u);
            callAt(0x218u);
            if (clipOn())
                do
                {
                    withObj(0x238u);
                    callAt(0x240u);
                } while (clipOn());
            return leave();

        default: // 0x260 (the table's 24 words are the cases above: the ELF's words): the letters, sleep
            SP1_COUNT(kFeCase6);
            withObj(0x260u);
            callAt(0x268u);
            return leave();
        }
    }

    // ---- scrRun: the frame end for this sub-thread, as a tail jump ---------------------------------------------------------
    void scrRun(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint64_t ra = t.get(31);
        const uint32_t sp = t.get32(29);
        SP1_COUNT(kScrRun);
        t.set64(4, thisSubThread(t, Block{block}, kScrRun + 8u, sp - 0x10u));
        t.set64(31, ra);
        t.set(29, sp);
        c->pc = kFrameEnd;
        const PS2Runtime::RecompiledFunction fn = sotc_decomp::guestFunction(rt, kFrameEnd);
        if (fn == frameEnd)
            return frameEnd(block, c, rt);
        if (fn)
            fn(block, c, rt);
    }

    // ---- scrRunM(n): n frame ends (none when n <= 0) -----------------------------------------------------------------------
    void scrRunM(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint64_t ra = t.get(31), n = t.get(4);
        const uint32_t entrySp = t.get32(29), sp = entrySp - 0x20u;
        const uint64_t self = thisSubThread(t, Block{block}, kScrRun + 0x30u, sp);
        if (static_cast<int64_t>(n) > 0)
            for (uint32_t k = static_cast<uint32_t>(n) - 1u;; --k)
            {
                t.set64(4, self);
#if SOTC_SP1_STATS
                if (k == 0u)
                    SP1_COUNT(kRunMLast);
                else
                    SP1_COUNT(kRunMIdle);
#endif
                t.call(kFrameEnd, frameEnd, kScrRun + 0x50u, sp);
                if (k == 0u)
                    break;
            }
        t.leave(ra, sx(entrySp));
    }
} // namespace script_frame

SOTC_DECOMP_COROUTINE(0x013CF258u, gamecore_sub_013CF258, script_frame::frameEnd);
SOTC_DECOMP_COROUTINE(0x013CF9A8u, scrRun, script_frame::scrRun);
SOTC_DECOMP_COROUTINE(0x013CF9C8u, scrRunM, script_frame::scrRunM);
