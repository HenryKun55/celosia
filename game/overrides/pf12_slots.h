// Round PF12 (docs/pf12_slots.md): nb::slotcall::where, the slot machinery's lookup of the running EE thread's register file.
//
// Before: every call asked the scheduler (the worker test, two one-time statics, PF1's A/B side, the thread's way cache, the
// thread's invocation stack: ~45 instructions with a 7-register frame and a returned struct in memory), ~10 000 calls a frame
// in the fight (every native's slot call, vufile, reg, freg). Now the answer is remembered in pf12rt::g_ctx[0]
// (runtime/pf12_ctxcache.h) and the scheduler forgets it wherever what where() would find can change; where() is the worker
// test and one load. SOTC_PF12_WHERE=0 (or SOTC_PF12=0): as before. On by default.
#pragma once

#include "nb_host.h"
#include "runtime/pf12_ctxcache.h"
#include "sotc_worker.h"

namespace nb::slotcall
{
    Where whereOld();  // nb_rt.cpp: the lookup as it was (the check's reference, the switch's off side)
    Where whereMiss(); // pf12_slots.cpp: nothing remembered (or the switch off, the check, the probe)
}

namespace pf12
{
    // sotc_worker::onWorkerByStack by the stack pointer instead of the frame address (the same stack, so the same answer; no
    // frame pointer forced on the caller, so where() needs no frame).
    __attribute__((always_inline)) inline bool onWorker()
    {
#if defined(__arm__)
        uintptr_t sp;
        __asm__("mov %0, sp" : "=r"(sp));
#else
        const uintptr_t sp = reinterpret_cast<uintptr_t>(__builtin_frame_address(0));
#endif
        return sp - sotc_worker::g_stackLo < sotc_worker::g_stackSize;
    }
    // The running register file for nb::slot's out-of-line helpers (reg, freg, vufile): where().c without its call when
    // remembered.
    __attribute__((always_inline)) inline R5900Context *ctx()
    {
        if (__builtin_expect(!onWorker(), 1))
            if (R5900Context *c = pf12rt::g_ctx[0])
                return c;
        return nb::slotcall::where().c;
    }
}
