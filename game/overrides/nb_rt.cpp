// nb_rt.cpp: round NB1 (docs/decomp_nb1.md): the natives' few out-of-line helpers (nb_rt.h, nb_entry.h, nb_host.h).
#include "nb_entry.h"
#include "nb_host.h"
#include "runtime/ee_scheduler.h"
#include "sotc_worker.h"
#define NB_STRUCT_CHECKS // the members' offsets, checked here once
#include "nb_structs.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace nb
{
    void tick(uint32_t cycles)
    {
        if (__builtin_expect(!sotc_worker::onWorkerByStack(), 1)) // (the worker's shell charges nothing)
            g_ps2gmRuntime->eeCheckpointDue(cycles);
    }
    void trapped(uint32_t site)
    {
        static uint32_t s_n = 0;
        const uint32_t n = ++s_n;
        if ((n & (n - 1u)) == 0u)
            std::fprintf(stderr, "[nb] %u breaks (a division by zero), last at 0x%08x\n", (unsigned)n, (unsigned)site);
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
        Where where()
        {
            if (__builtin_expect(sotc_worker::onWorkerByStack(), 0))
                return {sotc_worker::ownContext(), ps2_worker::g_shell};
            if (R5900Context *c = g_ps2gmRuntime->eeScheduler().currentContext())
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
            std::abort();
        }
    }
    namespace slot
    {
        uint32_t reg(int r) { return Ps2GprU32(slotcall::where().c, r); }
        float freg(int r) { return slotcall::where().c->f[r]; }
        // round NB6: the running thread's VU0 registers as floats (nb_rt.h Vu): vf0-vf31 (32 x 4 lanes in a row), ACC, Q
        Vu vufile()
        {
            R5900Context *c = slotcall::where().c;
            return {reinterpret_cast<float *>(&c->vu0_vf[0]), reinterpret_cast<float *>(&c->vu0_acc), &c->vu0_q, reinterpret_cast<char *>(&c->r[0])};
        }
        // round NB3: an indirect call (jalr) of a native: the address its register held, every argument register of the EE ABI
        uint32_t dyn(uint32_t target, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, float f12,
                     float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t ra)
        {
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
