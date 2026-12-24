// Round NB37 (docs/decomp_nb37.md): manager_sub_01102638 (0x1102638), the script objects' pass of the frame, as host C++ on
// the script class records. It replaced round 44's body in decomp_hot44d.cpp. Round NB42 (docs/decomp_nb42.md) folds in round
// W3's pass (decomp_w3.cpp, deleted): its two direct calls and its look-ahead; its counters, log, brackets and profiler zones
// are gone.
//
//   pass: over the group isysGroupForFirst / isysGroupForNext give (a0 the group), per object (the entry's +0 word) its script
//     class (GetScriptClass): a pending init (+0x38) clears the state (+0x28), sets up the sub-thread's environment
//     (isysInitSubThreadExecEnv(object, *(+0x3c) + 4)) and clears the init; then by the state 1 isysWakeupSubThread, 0 the
//     state 1 and isysStartSubThread(object, +0x24), else isysLetterObjDiscardLetterAll. When the sub-thread ran (v0 set):
//     the +0x4c callback (object, +0x50), the state 2 and, unless +0x29 bit 0, isysRequestDeleteObj. At the end, when the
//     last object word is not 0, isysGroupForExit(it, 0) as a tail jump (it returns to the caller), else a plain return.
//   Off the worker lane (round W3):
//   - GetScriptClass's plain cases inline (an object's class at +0x20 / +0x1c or none, by its type's jump table entry, read
//     live) with the registers and the frame word the native (script_class.cpp) leaves, while the slot holds that native;
//     its call-out cases (the window / sprite / layout / character class getters) through the table;
//   - isysGroupForNext as decomp_group::nextAt with the registers its native leaves, while the slot holds it;
//   - the next object's lines asked for (a prefetch) while this one runs.
//   The hooks of rounds 104 (the character jobs' joins) and 141 (the frame's ranges) stay where round 44's body had them.
//
// What stays guest-shaped, and why (the group walk, the sub-thread calls and the callbacks are guest functions):
//   - the frame (0x30 bytes below sp): the saves of s0-s4 and ra as the MIPS writes them (reloaded from there at the exit);
//   - every general register as the old body leaves it at each call and at the exit (s0-s4 the code's values).
// Not written: the FPU and VU0 registers (the body has no float math).
// Proof: tools/nb37_hot44d_check.py (round 44's body against NB37's); tools/nb42_w3_check.py (round W3's pass and NB37's
// against this).
#include "host_kit.h"

#include "decomp_group.h"
#include "runtime/ps2_memory.h"
#include "sotc_pf141.h"
#include "sp1_stats.h"
#include "sp4_stats.h" // round SP4: the script bodies' census (0 in every package)

namespace char104 // decomp_char104.cpp (round 104)
{
    void groupEnd();
}
namespace script_class
{
    void scriptClass(uint8_t *block, R5900Context *c, PS2Runtime *rt); // script_class.cpp (NB37)
}
namespace decomp_group
{
    void groupForNextSw(uint8_t *block, R5900Context *c, PS2Runtime *rt);
}

namespace script_pass
{
    using namespace host_kit;

    constexpr uint32_t kSelf = 0x01102638u, kScriptClass = kSelf - 0x200u, kForNext = 0x001C76D0u, kLinks = 0x0021B900u;
    constexpr uint32_t kClassTable = kSelf + 0x92688u; // GetScriptClass's jump table (0x1194cc0), by the type byte - 6
    constexpr uint32_t kRam = 0x2000000u;

    struct ScriptClass
    {
        uint8_t pad0[0x24];
        uint32_t start; // +0x24: isysStartSubThread's argument
        uint8_t state;  // +0x28: 0 new, 1 running, 2 done
        uint8_t flags;  // +0x29: bit 0 kept (no delete request)
        uint8_t pad1[0x0E];
        uint32_t init;  // +0x38: a pending init
        uint32_t env;   // +0x3c: the environment (its +4 handed on)
        uint8_t pad2[0x0C];
        uint32_t callback, arg; // +0x4c / +0x50
    };

    struct Frame
    {
        uint64_t s0, s1, s2, s3, s4, ra;
    };

    inline bool inRam(uint32_t a, uint32_t bytes) { return a < kRam && a + bytes <= kRam; }

    // GetScriptClass(object) from the pass (ra +0x40, sp the pass's frame): the plain cases as the native leaves them: its frame
    // word (ra at sp - 0x10), v0 the class, v1 the jump table entry (or 0 outside the table), sp / ra back, pc on ra. false: the
    // table's call is needed (a call-out case, another function in the slot, the script VM switch off); nothing written then.
    inline bool scriptClassInline(const Thread &t, const Block &g, uint32_t obj, uint32_t sp)
    {
        if (sotc_decomp::guestFunction(t.rt, kScriptClass) != &script_class::scriptClass || !sotc_decomp::scriptVmOn())
            return false;
        if (!inRam(obj + 8u, 1u) || !inRam(sp - 0x10u, 8u))
            return false;
        const uint32_t idx = static_cast<uint32_t>(g.byte(obj + 8u)) - 6u;
        const bool inTable = idx < 28u;
        uint32_t target = 0u, v0 = 0u;
        if (inTable)
        {
            target = g.word(kClassTable + (idx << 2));
            if (target == kScriptClass + 0x98u)
                v0 = obj + 0x20u;
            else if (target == kScriptClass + 0xA0u)
                v0 = obj + 0x1Cu;
            else if (target != kScriptClass + 0xA8u)
                return false; // a getter's tail jump or an entry the native does not know
        }
        constexpr uint32_t ra = kSelf + 0x40u;
        t.set(31, ra);
        const uint64_t ra64 = t.get(31);
        std::memcpy(g.p<uint8_t>(sp - 0x10u), &ra64, 8); // sd $ra, 0($sp) of its 0x10 frame
        t.set(3, target);
        t.set(2, v0);
        t.set(29, sp);
        t.c->pc = ra;
        return true;
    }

    // isysGroupForNext(entry, 0) from the pass (ra +0xf8) as decomp_group's typed core with the registers its native leaves.
    // false: the table's call (another function in the slot or at the jal, an entry outside main RAM).
    inline bool nextDirect(const Thread &t, uint32_t entry, uint32_t sp)
    {
        if (t.jal(kSelf + 0xF0u) != kForNext || sotc_decomp::guestFunction(t.rt, kForNext) != &decomp_group::groupForNextSw)
            return false;
        decomp_group::NextRegs r;
        if (!decomp_group::nextAt(t.block, entry, r))
            return false;
        constexpr uint32_t ra = kSelf + 0xF8u;
        t.set(31, ra);
        t.set(29, sp);
        t.set(3, r.v1);
        t.set(4, r.a0);
        t.set(5, r.a1);
        t.set(6, kLinks);
        t.set(7, r.a3);
        t.set(2, r.v0);
        t.c->pc = ra;
        return true;
    }

    // the next object's lines (its link, the object's +8 / +9 / +0xa line, the script class's +0x24..+0x50 at +0x20 / +0x1c:
    // two lines) asked for while this one runs
    inline void prefetchNext(const Block &g, uint32_t link)
    {
        const uint32_t index = g.half(link + 0xEu);
        if (index == 0u)
            return;
        const uint32_t next = kLinks + index * 0x18u;
        if (!inRam(next, 0x18u))
            return;
        const uint32_t obj = g.word(next);
        if (!inRam(obj, 0x80u))
            return;
        const uint8_t *o = g.p<uint8_t>(obj);
        __builtin_prefetch(o);
        __builtin_prefetch(o + 0x40u);
        __builtin_prefetch(o + 0x60u);
    }

    void pass(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const bool fast = !sotc_decomp::onWorkerLane(rt);
#if SOTC_SP4_STATS
        const uint64_t sp4pass = sp4_stats::nowUs();
        struct Sp4PassEnd
        {
            uint64_t t0;
            bool on;
            ~Sp4PassEnd()
            {
                if (on)
                    sp4_stats::passEnd(sp4_stats::nowUs() - t0);
            }
        } sp4end{sp4pass, fast};
#endif
        pf141::passBegin();
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x30u;
        Frame *const fr = g.p<Frame>(sp);
        fr->s2 = t.get(18);
        fr->s3 = t.get(19);
        fr->s0 = t.get(16);
        fr->s1 = t.get(17);
        fr->s4 = t.get(20);
        fr->ra = t.get(31);
        t.set(29, sp);
        t.set64(5, 0u);
        t.set64(18, 0u);
        auto callAt = [&](uint32_t site) { t.call(t.jal(site), site + 8u, sp); };
        callAt(kSelf + 0x20u); // isysGroupForFirst(group, 0)
        uint64_t s3 = t.get(2), s2 = 0u;
        t.set64(19, s3);
        t.set64(20, 2u);
        while (s3 != 0u)
        {
            s2 = sx(g.word(static_cast<uint32_t>(s3)));
            SP1_COUNT(kPassObjects);
            t.set64(18, s2);
            if (fast && inRam(static_cast<uint32_t>(s3), 0x10u))
                prefetchNext(g, static_cast<uint32_t>(s3));
            t.set64(4, s2);
            if (!(fast && scriptClassInline(t, g, static_cast<uint32_t>(s2), sp)))
                t.call(kScriptClass, kSelf + 0x40u, sp);
            const uint64_t s1 = t.get(2);
            t.set64(17, s1);
            ScriptClass *const sc = g.p<ScriptClass>(static_cast<uint32_t>(s1));
            t.set(2, sc->init);
            t.set64(4, s2);
            if (sc->init != 0u)
            {
                sc->state = 0u;
                const uint32_t env = sc->env;
                t.set(2, env);
                t.set(5, g.word(env + 4u));
                callAt(kSelf + 0x58u); // isysInitSubThreadExecEnv
                sc->init = 0u;
            }
            const uint8_t state = sc->state;
            t.set(2, state);
            t.set64(3, 1u);
            t.set64(4, s2);
            uint64_t s0 = 0u;
            if (state == 1u)
            {
                SP1_COUNT(kPassWake);
#if SOTC_SP4_STATS
                const uint64_t sp4t0 = sp4_stats::nowUs();
                // the body: the sub-thread record's first function (object + 0x20, decomp_subthread.cpp Record::entry); before the
                // wake (the body may end its object)
                const uint32_t sp4start = g.word(static_cast<uint32_t>(s2) + 0x20u), sp4type = g.byte(static_cast<uint32_t>(s2) + 8u);
#endif
                t.set64(4, s2);
                callAt(kSelf + 0x74u); // isysWakeupSubThread
                s0 = t.get(2);
#if SOTC_SP4_STATS
                sp4_stats::add(sp4start, sp4type, sp4_stats::nowUs() - sp4t0);
#endif
            }
            else if (state == 0u)
            {
                sc->state = 1u;
                SP1_COUNT(kPassStart);
#if SOTC_SP4_STATS
                const uint64_t sp4t0 = sp4_stats::nowUs();
                const uint32_t sp4start = sc->start & ~1u, sp4type = g.byte(static_cast<uint32_t>(s2) + 8u);
#endif
                t.set(5, sc->start);
                callAt(kSelf + 0x94u); // isysStartSubThread
                s0 = t.get(2);
#if SOTC_SP4_STATS
                sp4_stats::add(sp4start | 1u, sp4type, sp4_stats::nowUs() - sp4t0);
#endif
            }
            else
            {
                t.set64(16, 0u);
                SP1_COUNT(kPassDone);
                callAt(kSelf + 0xA8u); // isysLetterObjDiscardLetterAll
            }
            t.set64(16, s0);
            if (s0 != 0u)
            {
                SP1_COUNT(kPassRan);
                const uint32_t cb = sc->callback;
                t.set(2, cb);
                if (cb != 0u)
                {
                    t.set(5, sc->arg);
                    t.set64(4, s2);
                    t.call(cb, kSelf + 0xD0u, sp);
                }
                const uint32_t keep = sc->flags & 1u;
                t.set(2, keep);
                sc->state = 2u;
                if (keep == 0u)
                {
                    t.set64(4, s2);
                    callAt(kSelf + 0xE4u); // isysRequestDeleteObj
                }
            }
            t.set64(4, s3);
            t.set64(5, 0u);
            if (!(fast && nextDirect(t, static_cast<uint32_t>(s3), sp)))
                callAt(kSelf + 0xF0u); // isysGroupForNext(entry, 0)
            s3 = t.get(2);
            t.set64(19, s3);
        }
        char104::groupEnd();
        t.set64(4, s2);
        t.set64(16, fr->s0);
        t.set64(17, fr->s1);
        t.set64(18, fr->s2);
        t.set64(19, fr->s3);
        t.set64(20, fr->s4);
        if (s2 != 0u)
        {
            // isysGroupForExit(s2, 0) as a tail jump: it returns to our caller (ra read first: its frame overlaps ours)
            const uint32_t ra = static_cast<uint32_t>(fr->ra);
            t.set64(5, 0u);
            t.call(t.jal(kSelf + 0x128u), ra, sp + 0x30u);
            c->pc = ra;
            return;
        }
        t.leave(fr->ra, sx(sp + 0x30u));
    }
} // namespace script_pass

SOTC_DECOMP_FUNCTION(0x01102638u, manager_sub_01102638, script_pass::pass);
