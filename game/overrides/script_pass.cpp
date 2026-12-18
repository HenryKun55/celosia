// Round NB37 (docs/decomp_nb37.md): manager_sub_01102638 (0x1102638), the script objects' pass of the frame, as host C++ on
// the script class records. It replaces round 44's body in decomp_hot44d.cpp (deleted).
//
//   pass: over the group isysGroupForFirst / isysGroupForNext give (a0 the group), per object (the entry's +0 word) its script
//     class (GetScriptClass): a pending init (+0x38) clears the state (+0x28), sets up the sub-thread's environment
//     (isysInitSubThreadExecEnv(object, *(+0x3c) + 4)) and clears the init; then by the state 1 isysWakeupSubThread, 0 the
//     state 1 and isysStartSubThread(object, +0x24), else isysLetterObjDiscardLetterAll. When the sub-thread ran (v0 set):
//     the +0x4c callback (object, +0x50), the state 2 and, unless +0x29 bit 0, isysRequestDeleteObj. At the end, when the
//     last object word is not 0, isysGroupForExit(it, 0) as a tail jump (it returns to the caller), else a plain return.
//   The hooks of rounds W3 (SOTC_W3: decomp_w3.cpp's pass), 104 (the character jobs' joins) and 141 (the frame's ranges)
//   stay where round 44's body had them.
//
// Host data: the script class record and the frame are C++ views.
//
// What stays guest-shaped, and why (the group walk, the sub-thread calls and the callbacks are guest functions):
//   - the frame (0x30 bytes below sp): the saves of s0-s4 and ra as the MIPS writes them (reloaded from there at the exit);
//   - every general register as the old body leaves it at each call and at the exit (s0-s4 the code's values).
// Not written: the FPU and VU0 registers (the body has no float math).
// Proof: tools/nb37_hot44d_check.py (the old body against this, docs/decomp_nb37.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"
#include "sotc_pf141.h"

namespace char104 // decomp_char104.cpp (round 104)
{
    void wake();
    void beforeWake();
    void groupEnd();
}
namespace w3 // decomp_w3.cpp (round W3)
{
    bool on();
    void scriptPass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}

namespace script_pass
{
    using namespace host_kit;

    constexpr uint32_t kScriptClass = 0x01102438u;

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

    void pass(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        if (w3::on() && !sotc_decomp::onWorkerLane(rt))
            return w3::scriptPass(block, c, rt);
        char104::wake();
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
        callAt(0x01102658u); // isysGroupForFirst(group, 0)
        uint64_t s3 = t.get(2), s2 = 0u;
        t.set64(19, s3);
        t.set64(20, 2u);
        while (s3 != 0u)
        {
            s2 = sx(g.word(static_cast<uint32_t>(s3)));
            t.set64(18, s2);
            t.set64(4, s2);
            t.call(kScriptClass, 0x01102678u, sp);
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
                callAt(0x01102690u); // isysInitSubThreadExecEnv
                sc->init = 0u;
            }
            const uint8_t state = sc->state;
            t.set(2, state);
            t.set64(3, 1u);
            t.set64(4, s2);
            uint64_t s0 = 0u;
            if (state == 1u)
            {
                char104::beforeWake();
                t.set64(4, s2);
                callAt(0x011026ACu); // isysWakeupSubThread
                s0 = t.get(2);
            }
            else if (state == 0u)
            {
                sc->state = 1u;
                t.set(5, sc->start);
                callAt(0x011026CCu); // isysStartSubThread
                s0 = t.get(2);
            }
            else
            {
                t.set64(16, 0u);
                callAt(0x011026E0u); // isysLetterObjDiscardLetterAll
            }
            t.set64(16, s0);
            if (s0 != 0u)
            {
                const uint32_t cb = sc->callback;
                t.set(2, cb);
                if (cb != 0u)
                {
                    t.set(5, sc->arg);
                    t.set64(4, s2);
                    t.call(cb, 0x01102708u, sp);
                }
                const uint32_t keep = sc->flags & 1u;
                t.set(2, keep);
                sc->state = 2u;
                if (keep == 0u)
                {
                    t.set64(4, s2);
                    callAt(0x0110271Cu); // isysRequestDeleteObj
                }
            }
            t.set64(4, s3);
            t.set64(5, 0u);
            callAt(0x01102728u); // isysGroupForNext(entry, 0)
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
            t.call(t.jal(0x01102760u), ra, sp + 0x30u);
            c->pc = ra;
            return;
        }
        t.leave(fr->ra, sx(sp + 0x30u));
    }
} // namespace script_pass

SOTC_DECOMP_FUNCTION(0x01102638u, manager_sub_01102638, script_pass::pass);
