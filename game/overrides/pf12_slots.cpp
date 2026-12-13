// Round PF12 (pf12_slots.h, docs/pf12_slots.md): nb::slotcall::where with the running register file remembered.
#include "pf12_slots.h"
#include "pf12.h"

#include "pf1_ab.h"
#include "runtime/ee_scheduler.h"
#include "runtime/ps2_diag.h"

#include <cstdio>
#include <cstdlib>

namespace nb::slotcall
{
    namespace
    {
        // -1: not read yet; 0: the switch off (as before); 1: on; 2: on even game frames (SOTC_PF12_AB=1); 3: on in even blocks
        // of 60 game frames (SOTC_PF12_AB=2); 4: the check or the probe (every call goes to whereMiss, g_ctx[0] stays empty).
        int g_mode = -1;
        int g_probe = 0;
        __attribute__((always_inline)) inline bool fillNow(int m)
        {
            if (m == 1)
                return !sotc_decomp::m4Old(); // (round M4: SOTC_M4_AB's old blocks fill nothing; a value kept from an on block
                                              // stays until the scheduler's next change, as under SOTC_PF12_AB=2)
            const uint32_t f = static_cast<uint32_t>(sotc_decomp::g_gameFrame);
            return m == 2 ? (f & 1u) == 0u : m == 3 && ((f / 60u) & 1u) == 0u;
        }
    }

    // The worker's own context and shell first (as before); then the remembered register file; then, the switch off or nothing
    // remembered, nb_rt.cpp's lookup as it was (whereOld's body after its worker test, copied so the A/B's off side pays one
    // load and one compare more than before, not a call), whose answer is remembered when the switch is on for this frame and
    // the scheduler has a running thread.
    // where() itself is the worker test and the remembered value (no frame: everything else is a tail call of whereRest).
    __attribute__((noinline)) Where whereRest();
    Where where()
    {
        R5900Context *const c = pf12rt::g_ctx[0];
        if (__builtin_expect(c != nullptr, 1) && __builtin_expect(!pf12::onWorker(), 1))
            return {c, g_ps2gmRuntime};
        return whereRest();
    }
    Where whereRest()
    {
        if (__builtin_expect(sotc_worker::onWorkerByStack(), 0))
            return {sotc_worker::ownContext(), ps2_worker::g_shell};
        if (R5900Context *c = pf12rt::g_ctx[0])
            return {c, g_ps2gmRuntime};
        const int m = g_mode;
        if (__builtin_expect(static_cast<unsigned>(m) > 3u, 0))
            return whereMiss();
        // (nb_rt.cpp whereOld from here, PF2 (c)'s inline way cache)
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
            {
                if (m != 0 && fillNow(m))
                    pf12rt::g_ctx[0] = c;
                return {c, g_ps2gmRuntime};
            }
        }
        else if (R5900Context *c = g_ps2gmRuntime->eeScheduler().currentContext())
            return {c, g_ps2gmRuntime};
        return whereOld(); // (no running thread: its boot context)
    }

    // The mode read once; the check and the probe: the remembered value kept in the shadow g_ctx[1] (invalidated at the same
    // places, filled the same way) and compared with the scheduler's answer at every call while it is there.
    Where whereMiss()
    {
        if (g_mode < 0)
        {
            const char *e = ps2_diag::env("SOTC_PF12_WHEREPROBE");
            g_probe = e && e[0] && e[0] != '0' ? 1 : 0;
            std::fprintf(stderr, "[pf12] SOTC_PF12_WHEREPROBE %d\n", g_probe);
            if (g_probe && pf12::probe::envOn() <= 0)
                pf12::probe::g_on = 300;
            const int a = pf12::ab();
            g_mode = pf12::check() || g_probe ? 4 : !pf12::enabled(pf12::kWhere) ? 0 : a == 0 ? 1 : a == 1 ? 2 : 3;
            std::fprintf(stderr, "[pf12] where mode %d\n", g_mode);
            if (g_mode != 4)
                return where();
        }
        const bool chk = pf12::check() && pf12::enabled(pf12::kWhere);
        const Where w = whereOld();
        if (g_probe)
            pf12::probe::count(pf12::probe::kWhereT, 1u);
        if (R5900Context *s = pf12rt::g_ctx[1])
        {
            if (g_probe)
                pf12::probe::count(pf12::probe::kWhereT, 2u);
            if (chk)
            {
                const bool same = s == w.c && w.rt == g_ps2gmRuntime;
                char what[128];
                if (!same)
                    std::snprintf(what, sizeof what, "remembered %p, the scheduler %p (rt %p / %p)", (void *)s, (void *)w.c, (void *)g_ps2gmRuntime,
                                  (void *)w.rt);
                pf12::checked(pf12::kWhere, same, same ? nullptr : what);
            }
        }
        else if (R5900Context *c = g_ps2gmRuntime->eeScheduler().currentContextFast())
        {
            pf12rt::g_ctx[1] = c;
            if (g_probe)
                pf12::probe::count(pf12::probe::kWhereT, 3u);
        }
        else if (g_probe)
            pf12::probe::count(pf12::probe::kWhereT, 5u);
        return w;
    }
}
