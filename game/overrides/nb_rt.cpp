// nb_rt.cpp: round NB1 (docs/decomp_nb1.md): the natives' few out-of-line helpers (nb_rt.h, nb_entry.h, nb_host.h).
#include "nb_entry.h"
#include "nb_host.h"
#include "runtime/ee_scheduler.h"
#include "sotc_worker.h"
#define NB_STRUCT_CHECKS // the members' offsets, checked here once
#include "nb_structs.h"
#include "runtime/flight.h"

#include "pf1_ab.h"
#include "pf12_slots.h"
#include "pf13_bodies.h"
#include "runtime/ps2_diag.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace nb
{
    void tick(uint32_t cycles)
    {
#if PF13_CENSUS
        pf13cen::noteTick(__builtin_return_address(0));
#endif
        // (the worker's shell charges nothing; round PERF5: the worker's stack told by the stack pointer, pf12::onWorker, not by the
        // frame address: the same stack, so the same answer, and tick needs no frame)
        if (__builtin_expect(!pf12::onWorker(), 1))
            g_ps2gmRuntime->eeCheckpointDue(cycles);
    }
    void trapped(uint32_t site)
    {
        static uint32_t s_n = 0;
        const uint32_t n = ++s_n;
        if ((n & (n - 1u)) == 0u)
            std::fprintf(stderr, "[nb] %u breaks (a division by zero), last at 0x%08x\n", (unsigned)n, (unsigned)site);
    }
    // Round NB10: a native's stop leaves its numbers where an abort cannot lose them (the console's err.txt and Vita3K's never got the
    // line above it: the colossus-grip crash of m7 / sz1 / nb9 / nb10): g_stop (a core dump reads it by symbol: kind, target, ra, pc, sp,
    // the guest stack's first words) and, on the Vita, ux0:data/celosia/nb_stop.txt (appended, closed before the abort).
    struct StopNote
    {
        char kind[8];
        uint32_t target, ra, pc, sp, stack[16];
    };
    volatile StopNote g_stop{};
    // Round M10: the stop is also a flight recorder event (runtime/flight.h: kNbLost / kNbBadEntry, a target, b ra, c pc), so
    // flight.txt names it; the abort() after the note writes the whole file (CR3's --wrap=abort).
    void stopNote(const char *kind, uint32_t target, const R5900Context *c)
    {
        flight::rec(kind[0] == 'l' ? flight::kNbLost : flight::kNbBadEntry, target, Ps2GprU32(c, 31), c->pc);
        StopNote s{};
        std::strncpy(s.kind, kind, sizeof(s.kind) - 1u);
        s.target = target;
        s.ra = Ps2GprU32(c, 31);
        s.pc = c->pc;
        s.sp = Ps2GprU32(c, 29);
        for (int i = 0; i < 16; ++i)
            s.stack[i] = (s.sp >= 0x1000u && s.sp + 64u <= 0x2000000u) ? at<uint32_t>(s.sp + 4u * static_cast<uint32_t>(i)) : 0u;
        std::memcpy(const_cast<StopNote *>(&g_stop), &s, sizeof(s));
#if defined(__vita__)
        if (FILE *f = std::fopen("ux0:data/celosia/nb_stop.txt", "a"))
        {
            std::fprintf(f, "[nb] %s: target 0x%08x ra 0x%08x pc 0x%08x sp 0x%08x | stack", kind, (unsigned)s.target, (unsigned)s.ra, (unsigned)s.pc, (unsigned)s.sp);
            for (int i = 0; i < 16; ++i)
                std::fprintf(f, " %08x", (unsigned)s.stack[i]);
            std::fprintf(f, "\n");
            std::fclose(f);
        }
#endif
    }
    // A call whose pc is not the function's start: either a caller that did not set it (the recompiled code's direct fallbacks), or a
    // resume at a label inside the deleted body. The second cannot happen (nothing stores such a pc any more); if it does, running the
    // function from its start would corrupt the game, so the run stops.
    void badEntry(const R5900Context *c, uint32_t address)
    {
        const uint32_t pc = c->pc;
        if (pc > address && pc - address < 0x8000u && g_ps2gmRuntime->hasFunction(pc) && g_ps2gmRuntime->lookupFunction(pc) == g_ps2gmRuntime->lookupFunction(address))
        {
            std::fprintf(stderr, "[nb] 0x%08x entered at pc 0x%08x, inside the function: stop\n", (unsigned)address, (unsigned)pc);
            std::fflush(stderr);
            stopNote("entry", address, c);
            std::abort();
        }
    }
#ifdef NB_SWITCH_CHECK // (before round CO1: there a wait is a call that returns, and this trap has no meaning)
    void switched(const R5900Context *c)
    {
        if (!g_ps2gmRuntime->m_eeClock.unwinding)
            return;
        std::fprintf(stderr, "[nb] a thread switch below a native returning to 0x%08x: stop\n", (unsigned)c->pc);
        std::fflush(stderr);
        std::abort();
    }
#endif
    namespace host
    {
        Fn slot(uint32_t address) { return g_ps2gmRuntime->lookupFunction(address); }
    }
    namespace slotcall
    {
        // The running EE thread's register file. On the worker thread (sotc_worker.cpp, round 91) its own context and runtime shell: its calls
        // go to the worker's hooks, never to the scheduler. With no EE thread running (before the scheduler's first turn) a context of its own.
        // Round PF12: renamed whereOld (pf12_slots.cpp's where() remembers the answer; this is the check's reference and the boot path).
        Where whereOld()
        {
            if (__builtin_expect(sotc_worker::onWorkerByStack(), 0))
                return {sotc_worker::ownContext(), ps2_worker::g_shell};
            // Round PF2 (c): the scheduler found once a runtime, the context from its inline way cache (the A/B's m10 side,
            // SOTC_PF1_AB odd frames, and SOTC_PF2_WHERE=0: the calls as before)
            static PS2Runtime *s_rt = nullptr;
            static EeScheduler *s_sched = nullptr;
            static int s_fast = -1;
            if (__builtin_expect(s_rt != g_ps2gmRuntime, 0))
            {
                s_rt = g_ps2gmRuntime;
                s_sched = &g_ps2gmRuntime->eeScheduler();
                const char *e = ps2_diag::env("SOTC_PF2_WHERE");
                s_fast = e && e[0] == '0' ? 0 : 1;
            }
            if (__builtin_expect(s_fast == 1, 1) && (!pf1ab::on() || pf1ab::newSide()))
            {
                if (R5900Context *c = s_sched->currentContextFast())
                    return {c, g_ps2gmRuntime};
            }
            else if (R5900Context *c = g_ps2gmRuntime->eeScheduler().currentContext())
                return {c, g_ps2gmRuntime};
            static R5900Context s_boot{};
            static bool s_said = false;
            if (!s_said)
            {
                s_said = true;
                Ps2SetGpr64(&s_boot, 28, sx64(kGp));
                std::fprintf(stderr, "[nb3] a call through a slot with no EE thread running: a context of its own\n");
            }
            return {&s_boot, g_ps2gmRuntime};
        }
        void lost(uint32_t target, const R5900Context *c)
        {
            std::fprintf(stderr, "[nb3] a native's call of 0x%08x did not come back to 0x%08x (pc 0x%08x): stop\n", (unsigned)target,
                         (unsigned)Ps2GprU32(c, 31), (unsigned)c->pc);
            std::fflush(stderr);
            stopNote("lost", target, c);
            std::abort();
        }
    }
    namespace slot
    {
        uint32_t reg(int r) // (PF12: the remembered register file)
        {
#if PF13_CENSUS
            pf13cen::noteReg();
#endif
            return Ps2GprU32(pf12::ctx(), r);
        }
        float freg(int r)
        {
#if PF13_CENSUS
            pf13cen::noteReg();
#endif
            return pf12::ctx()->f[r];
        }
        // round ZL13 (docs/decomp_zl13.md): a result register (v0, v1, f0, ...) set before a call through a slot whose callee may leave it as
        // it is: what the slot reads back after the call is then the caller's value, as on the PS2
        void sreg(int r, uint32_t v) { Ps2SetGpr64(pf12::ctx(), r, static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v)))); }
        void sregl(int r, uint64_t v) { Ps2SetGpr64(pf12::ctx(), r, v); }
        void sfreg(int r, float v) { pf12::ctx()->f[r] = v; }
        // round NB6: the running thread's VU0 registers as floats (nb_rt.h Vu): vf0-vf31 (32 x 4 lanes in a row), ACC, Q
        Vu vufile()
        {
            R5900Context *c = pf12::ctx();
            return {reinterpret_cast<float *>(&c->vu0_vf[0]), reinterpret_cast<float *>(&c->vu0_acc), &c->vu0_q, reinterpret_cast<char *>(&c->r[0])};
        }
        // round NB3: an indirect call (jalr) of a native: the address its register held, every argument register of the EE ABI
        uint32_t dyn(uint32_t target, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, float f12,
                     float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t ra)
        {
            if (__builtin_expect(target == 0x01166FF0u || target == 0x01165820u, 0)) // round PF13: the letter dispatch's natives, called directly
            {
                uint32_t r13;
                if (pf13::d::dyn(target, a0, a1, a2, a3, t0, t1, t2, t3, f12, f13, f14, f15, f16, f17, f18, f19, sp, r_f0, ra, r13))
                    return r13;
            }
            slotcall::Slot c;
            c.i(4, a0); c.i(5, a1); c.i(6, a2); c.i(7, a3); c.i(8, t0); c.i(9, t1); c.i(10, t2); c.i(11, t3);
            c.f(12, f12); c.f(13, f13); c.f(14, f14); c.f(15, f15); c.f(16, f16); c.f(17, f17); c.f(18, f18); c.f(19, f19);
            c.i(25, target); // (t9: the register a jalr's callee finds its own address in, by the ABI's habit)
            c.run(target, sp, ra);
            r_f0 = c.f(0);
            return c.g(2);
        }
    }
}
