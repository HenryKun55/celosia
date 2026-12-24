// nb_host.h: round NB1 (docs/decomp_nb1.md): a native calling host code that still has a guest interface (a runtime stub, a hand
// native: nb_bound.cpp, namespace host). Only code that calls no guest code and never looks at the running EE thread is called
// this way (docs/n5_hosts.txt, docs/n5_audit.txt), so a register context of its own is enough.
#pragma once
#include "nb_rt.h"
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include "runtime/pf12_ctxcache.h"
#include "sotc_worker.h"

extern "C" PS2Runtime *g_ps2gmRuntime;
namespace a4
{
    using vec4 = __m128;
}

namespace nb::host
{
    using Fn = PS2Runtime::RecompiledFunction;
    Fn slot(uint32_t address); // nb_rt.cpp: what the function table holds
    struct Call
    {
        R5900Context c; // (only the registers set below are read)
        Call() { c.pc = 0; i(28, 0x141d70u); i(31, 0); c.fcr31 = 0; }
        void i(int r, uint32_t v) { Ps2SetGpr64(&c, r, sx64(v)); }
        void l(int r, uint64_t v) { Ps2SetGpr64(&c, r, v); }
        void f(int r, float v) { c.f[r] = v; }
        float f(int r) const { return c.f[r]; }
        uint32_t v0() const { return Ps2GprU32(&c, 2); }
        uint64_t v0l() const { return Ps2GprU64(&c, 2); }
        void run(Fn fn, uint32_t address)
        {
            c.pc = address; // (what is called may test that it is entered at its start)
            fn(g_ps2gmRdram, &c, g_ps2gmRuntime);
        }
    };
}
// Round PF13 (docs/pf13_direct.md): PF13_CENSUS 1 builds the census of the slot calls (pf13_census.cpp); 0 in every other build.
#ifndef PF13_CENSUS
#define PF13_CENSUS 0
#endif
#if PF13_CENSUS
namespace pf13cen
{
    void note(uint32_t target, uint32_t ra, PS2Runtime::RecompiledFunction fn);
    void noteTick(const void *host); // round SP3 (docs/sp3.md): nb::tick's calls by host call site
    void noteReg();                  // round SP3: nb::slot::reg / freg / vufile calls
}
#endif
namespace nb::slotcall
{
    // Round NB3 (docs/decomp_nb3.md): a native calling a function through the function table, as the recompiled code calls it (namespace slot
    // of nb_bound.cpp): on the running EE thread's register file (the scheduler's active context: the thread's, or the handler's running on
    // top of it; the worker's own on the worker thread), so that what the slot holds may wait (since round CO1 a wait is a call that returns
    // later, on the same coroutine), keep its VU0 state in the context, and find its result where the kernel puts it. The arguments are set,
    // sp and ra too; after the call sp and ra are put back (the native's caller reads them: the entry returns to ra), the results read.
    struct Where
    {
        R5900Context *c;
        PS2Runtime *rt;
    };
    Where where(); // nb_rt.cpp
    // Round PERF5: where()'s first test in the caller (pf12_slots.cpp where(): the remembered register file, off the worker's
    // stack by the stack pointer), so the ~10 000 slot calls a frame make no call for it; anything else asks where() as before
    // (it makes the same test again and goes on to whereRest: the same answer).
    __attribute__((always_inline)) inline Where whereFast()
    {
        const Where w{pf12rt::g_ctx[0], g_ps2gmRuntime};
#if defined(__arm__)
        uintptr_t sp;
        __asm__("mov %0, sp" : "=r"(sp));
#else
        const uintptr_t sp = reinterpret_cast<uintptr_t>(__builtin_frame_address(0));
#endif
        if (__builtin_expect(w.c != nullptr, 1) && __builtin_expect(sp - sotc_worker::g_stackLo >= sotc_worker::g_stackSize, 1))
            return w;
        return where();
    }
    [[noreturn]] void lost(uint32_t target, const R5900Context *c); // nb_rt.cpp: the call did not come back to its return address
    struct Slot
    {
        R5900Context *c;
        PS2Runtime *rt;
        uint64_t sp0, ra0;
        __attribute__((always_inline)) Slot()
        {
            const Where w = whereFast();
            c = w.c;
            rt = w.rt;
            sp0 = Ps2GprU64(c, 29);
            ra0 = Ps2GprU64(c, 31);
        }
        void i(int r, uint32_t v) { Ps2SetGpr64(c, r, sx64(v)); }
        void l(int r, uint64_t v) { Ps2SetGpr64(c, r, v); }
        void f(int r, float v) { c->f[r] = v; }
        float f(int r) const { return c->f[r]; }
        uint32_t g(int r) const { return Ps2GprU32(c, r); }
        uint64_t gl(int r) const { return Ps2GprU64(c, r); }
        // ra 0: a tail call (the caller's own return address stays): a jump as the recompiled code makes it, no checkpoint
        __attribute__((always_inline)) void run(uint32_t target, uint32_t sp, uint32_t ra)
        {
            const uint32_t back = ra ? ra : static_cast<uint32_t>(ra0);
#if PF13_CENSUS
            pf13cen::note(target, back, rt->guestFunctionAt(target));
#endif
            Ps2SetGpr64(c, 29, sx64(sp));
            Ps2SetGpr64(c, 31, sx64(back));
            if (!ra)
            {
                c->pc = target;
                const PS2Runtime::RecompiledFunction fn = rt->guestFunctionAt(target);
                PS2Runtime::tailGuestKnownBody(fn, fn, g_ps2gmRdram, c, rt, target);
                if (c->pc == target) // (returned without setting pc: finishGuestCall's rule)
                    c->pc = back;
                if (__builtin_expect(c->pc != back, 0) && !rt->isStopRequested())
                    lost(target, c);
            }
            else if (__builtin_expect(!rt->callGuest(g_ps2gmRdram, c, target, back, back - 8u, PS2Runtime::GuestBranchKind::DirectCall, nullptr), 0))
                if (!rt->isStopRequested())
                    lost(target, c);
            Ps2SetGpr64(c, 29, sp0);
            Ps2SetGpr64(c, 31, ra0);
        }
    };
}
namespace nb
{
    using slotcall::Slot;
    constexpr uint32_t kGp = 0x141d70u; // _gp
    inline a4::vec4 vf0() { return _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f); }
}
