// Round PF12 (pf12.h, docs/pf12_slots.md): the switches, the check's counts and the probe.
#include "pf12.h"

#include "sotc_decomp.h"
#include "runtime/ps2_diag.h"

#include <algorithm>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#if defined(__vita__)
#include <psp2/kernel/processmgr.h>
#endif

namespace pf12
{
    namespace
    {
        // On by default since the check over the boss route through the kill to the shrine (chk_pf12d) and ride7 (g_pf12d_ride7)
        // showed 0 differ (docs/pf12_slots.md section 3); SOTC_PF12_<NAME>=0 / SOTC_PF12=0 turn them off.
        constexpr bool kDefaultOn = true;
        const char *const kSwEnv[kSwN] = {"SOTC_PF12_WHERE"};
        const char *const kSwName[kSwN] = {"where"};
        int g_sw[kSwN] = {-1};
        int g_all = -1, g_ab = -1, g_check = -1;
        inline int readFlag(int &v, const char *name, bool def, bool say)
        {
            if (__builtin_expect(v < 0, 0))
            {
                const char *e = ps2_diag::env(name);
                v = e && e[0] ? std::atoi(e) : (def ? 1 : 0);
                if (v < 0)
                    v = 0;
                if (say)
                    std::fprintf(stderr, "[pf12] %s %d\n", name, v);
            }
            return v;
        }

        uint64_t g_cmp[kSwN], g_diff[kSwN], g_cmpTot[kSwN], g_diffTot[kSwN];
        uint64_t g_chkFrom = 0;
    }

    bool check() { return readFlag(g_check, "SOTC_PF12_CHECK", false, true) != 0; }
    int ab() { return readFlag(g_ab, "SOTC_PF12_AB", false, true); }
    bool newSide()
    {
        const int a = ab();
        if (a == 0)
            return true;
        const uint64_t f = sotc_decomp::g_gameFrame;
        return a == 2 ? ((f / 60u) & 1u) == 0u : (f & 1u) == 0u;
    }
    bool enabled(Sw s) { return readFlag(g_all, "SOTC_PF12", true, true) != 0 && readFlag(g_sw[s], kSwEnv[s], kDefaultOn, true) != 0; }
    bool active(Sw s) { return enabled(s) && newSide(); }
    void checked(Sw s, bool same, const char *what)
    {
        ++g_cmp[s];
        ++g_cmpTot[s];
        if (!same)
        {
            ++g_diff[s];
            ++g_diffTot[s];
            if (g_diffTot[s] <= 20u)
                std::fprintf(stderr, "[pf12chk] frame %llu %s differs%s%s\n", (unsigned long long)sotc_decomp::g_gameFrame, kSwName[s],
                             what ? ": " : "", what ? what : "");
        }
        const uint64_t f = sotc_decomp::g_gameFrame;
        if (g_chkFrom == 0u)
            g_chkFrom = f;
        if (f >= g_chkFrom + 300u)
        {
            std::fprintf(stderr, "[pf12chk] frame %llu:", (unsigned long long)f);
            for (int i = 0; i < kSwN; ++i)
                std::fprintf(stderr, " %s %llu compared %llu differ (total %llu / %llu)", kSwName[i], (unsigned long long)g_cmp[i],
                             (unsigned long long)g_diff[i], (unsigned long long)g_cmpTot[i], (unsigned long long)g_diffTot[i]);
            std::fprintf(stderr, "\n");
            std::memset(g_cmp, 0, sizeof g_cmp);
            std::memset(g_diff, 0, sizeof g_diff);
            g_chkFrom = f;
        }
    }

    namespace probe
    {
        int g_on = -1;
        namespace
        {
            uint64_t g_from = 0;
            struct Acc
            {
                uint32_t key; // (table << 24) | key; 0: empty
                uint64_t n, us;
            };
            constexpr int kSlots = 256;
            Acc g_acc[kSlots];
            Acc *slot(uint32_t k)
            {
                uint32_t h = (k * 0x9E3779B1u) >> 24;
                for (int i = 0; i < kSlots; ++i, h = (h + 1u) & (kSlots - 1u))
                {
                    Acc &a = g_acc[h];
                    if (a.key == k)
                        return &a;
                    if (a.key == 0u)
                    {
                        a.key = k;
                        return &a;
                    }
                }
                return nullptr;
            }
            const char *const kTableName[8] = {"?", "where", "d1cloth", "?", "?", "?", "?", "?"};
            void flush(uint64_t f)
            {
                const double n = static_cast<double>(f - g_from);
                Acc *list[kSlots];
                int m = 0;
                for (Acc &a : g_acc)
                    if (a.key != 0u)
                        list[m++] = &a;
                std::sort(list, list + m, [](const Acc *a, const Acc *b) { return a->key < b->key; });
                char line[4096];
                int o = std::snprintf(line, sizeof line, "[pf12p] frame %llu (%llu frames):", (unsigned long long)f, (unsigned long long)(f - g_from));
                for (int i = 0; i < m && o < static_cast<int>(sizeof line) - 96; ++i)
                {
                    const Acc &a = *list[i];
                    const uint32_t t = a.key >> 24;
                    o += std::snprintf(line + o, sizeof line - o, " %s.%x %.1f/f %.0fus/f", kTableName[t & 7u], (unsigned)(a.key & 0xFFFFFFu),
                                       a.n / n, a.us / n);
                }
                std::fprintf(stderr, "%s\n", line);
                std::memset(g_acc, 0, sizeof g_acc);
            }
        }
        int envOn()
        {
            if (__builtin_expect(g_on < 0, 0))
            {
                const char *e = ps2_diag::env("SOTC_PF12_PROBE");
                g_on = e ? std::atoi(e) : 0;
                if (g_on < 0)
                    g_on = 0;
                std::fprintf(stderr, "[pf12] SOTC_PF12_PROBE %d\n", g_on);
            }
            return g_on;
        }
        uint64_t now()
        {
#if defined(__vita__)
            return sceKernelGetProcessTimeWide();
#else
            return static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now().time_since_epoch()).count());
#endif
        }
        void tick()
        {
            const uint64_t f = sotc_decomp::g_gameFrame;
            if (g_from == 0u)
                g_from = f;
            if (f >= g_from + static_cast<uint64_t>(g_on > 0 ? g_on : 300))
            {
                flush(f);
                g_from = f;
            }
        }
        void count(uint32_t table, uint32_t key, uint32_t n)
        {
            tick();
            if (Acc *a = slot((table << 24) | (key & 0xFFFFFFu)))
                a->n += n;
        }
        void addUs(uint32_t table, uint32_t key, uint64_t us)
        {
            tick();
            if (Acc *a = slot((table << 24) | (key & 0xFFFFFFu)))
            {
                ++a->n;
                a->us += us;
            }
        }
    }
}
