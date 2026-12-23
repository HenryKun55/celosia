// Round PF13 (docs/pf13_direct.md): the census of the natives' slot calls (nb_host.h Slot::run, only in a build with
// PF13_CENSUS 1): how often each call site (the target, the guest return address) runs a game frame, and what the slot
// holds (the function's address relative to nb::slotcall::lost, so a link map names it). A [pf13cen] block every 300
// game frames: the total and the 120 most frequent sites. The worker thread's calls are not counted.
#include "nb_host.h"
#include "pf12_slots.h"
#include "sotc_decomp.h"

#include <algorithm>
#include <cstdio>
#include <cstring>

namespace pf13cen
{
    namespace
    {
        struct Site
        {
            uint32_t target, ra, n;
            uintptr_t fn;
        };
        constexpr uint32_t kSlots = 16384;
        Site g_site[kSlots];
        uint64_t g_from = 0, g_total = 0;
        // round SP3 (docs/sp3.md): nb::tick's calls by host call site, and slot::reg / freg's calls
        struct TickSite
        {
            uintptr_t host;
            uint32_t n;
        };
        constexpr uint32_t kTickSlots = 16384;
        TickSite g_tick[kTickSlots];
        uint64_t g_tickTotal = 0, g_regTotal = 0;
        uint32_t g_tickLost = 0;
        uint32_t g_lostSites = 0;

        void flush(uint64_t f)
        {
            const double frames = static_cast<double>(f - g_from);
            static Site *list[kSlots];
            uint32_t m = 0;
            for (Site &s : g_site)
                if (s.target != 0u)
                    list[m++] = &s;
            std::sort(list, list + m, [](const Site *a, const Site *b) { return a->n > b->n; });
            const uintptr_t base = reinterpret_cast<uintptr_t>(&nb::slotcall::lost);
            std::fprintf(stderr, "[pf13cen] frame %llu frames %llu calls %.1f/f sites %u lost %u base %08x\n", (unsigned long long)f,
                         (unsigned long long)(f - g_from), g_total / frames, (unsigned)m, (unsigned)g_lostSites, (unsigned)base);
            for (uint32_t i = 0; i < m && i < 160u; ++i)
                std::fprintf(stderr, "[pf13cen] %08x %08x %.2f %+ld\n", (unsigned)list[i]->target, (unsigned)list[i]->ra, list[i]->n / frames,
                             (long)(static_cast<intptr_t>(list[i]->fn - base)));
            static TickSite *tl[kTickSlots];
            uint32_t tm = 0;
            for (TickSite &s : g_tick)
                if (s.host != 0u)
                    tl[tm++] = &s;
            std::sort(tl, tl + tm, [](const TickSite *a, const TickSite *b) { return a->n > b->n; });
            std::fprintf(stderr, "[sp3tick] frame %llu ticks %.1f/f sites %u lost %u regs %.1f/f\n", (unsigned long long)f, g_tickTotal / frames,
                         (unsigned)tm, (unsigned)g_tickLost, g_regTotal / frames);
            for (uint32_t i = 0; i < tm && i < 200u; ++i)
                std::fprintf(stderr, "[sp3tick] %08x %.2f\n", (unsigned)tl[i]->host, tl[i]->n / frames);
            std::memset(g_tick, 0, sizeof g_tick);
            g_tickTotal = g_regTotal = 0;
            g_tickLost = 0;
            std::memset(g_site, 0, sizeof g_site);
            g_total = 0;
            g_lostSites = 0;
        }
    }

    void noteReg()
    {
        if (!pf12::onWorker())
            ++g_regTotal;
    }
    void noteTick(const void *host)
    {
        if (pf12::onWorker())
            return;
        ++g_tickTotal;
        const uintptr_t a = reinterpret_cast<uintptr_t>(host);
        uint32_t h = (static_cast<uint32_t>(a) * 0x9E3779B1u) >> 18;
        for (uint32_t i = 0; i < 64u; ++i, h = (h + 1u) & (kTickSlots - 1u))
        {
            TickSite &s = g_tick[h];
            if (s.host == a)
            {
                ++s.n;
                return;
            }
            if (s.host == 0u)
            {
                s.host = a;
                s.n = 1u;
                return;
            }
        }
        ++g_tickLost;
    }
    void note(uint32_t target, uint32_t ra, PS2Runtime::RecompiledFunction fn)
    {
        if (pf12::onWorker())
            return;
        const uint64_t f = sotc_decomp::g_gameFrame;
        if (g_from == 0u)
            g_from = f;
        if (f >= g_from + 300u)
        {
            flush(f);
            g_from = f;
        }
        ++g_total;
        uint32_t h = ((target * 0x9E3779B1u) ^ (ra * 0x85EBCA6Bu)) >> 18;
        for (uint32_t i = 0; i < 64u; ++i, h = (h + 1u) & (kSlots - 1u))
        {
            Site &s = g_site[h];
            if (s.target == target && s.ra == ra)
            {
                ++s.n;
                return;
            }
            if (s.target == 0u)
            {
                s.target = target;
                s.ra = ra;
                s.n = 1u;
                s.fn = reinterpret_cast<uintptr_t>(fn);
                return;
            }
        }
        ++g_lostSites;
    }
}
