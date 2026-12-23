// Round PF12 (docs/pf12_slots.md): the running EE thread's active register file, remembered for nb::slotcall::where (the
// natives' slot calls ask for it ~10 000 times a frame). The scheduler forgets it (inval) wherever what where() would find
// can change: every write of the current thread id, every change of a thread's invocation stack (push, pop, clear, reserve),
// every erase / clear of the thread map. game/overrides/pf12_slots.cpp fills it; nothing else reads it.
//   g_ctx[0]: the published value (where() returns it without asking the scheduler);
//   g_ctx[1]: the check's shadow (SOTC_PF12_CHECK=1: kept the same way, compared with the scheduler's answer at every call).
#pragma once

struct R5900Context;

namespace pf12rt
{
    extern R5900Context *g_ctx[2]; // EeScheduler.cpp
    __attribute__((always_inline)) inline void inval()
    {
        g_ctx[0] = nullptr;
        g_ctx[1] = nullptr;
    }
}
