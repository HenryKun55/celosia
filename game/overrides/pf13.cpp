// Round PF13 (pf13.h, docs/pf13_direct.md): the switches, the check's counts and the probe.
#include "pf13.h"

#include "runtime/ps2_diag.h"
#include "ps2_runtime.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace pf13
{
    namespace
    {
        // On by default since the check over the boss route through the kill to the shrine and ride7 showed 0 differ
        // (docs/pf13_direct.md section 3); SOTC_PF13_<NAME>=0 / SOTC_PF13=0 turn them off.
        constexpr bool kDefaultOn = true;
        const char *const kSwEnv[kSwN] = {
#define PF13_TARGET(id, env, name) "SOTC_PF13_" env,
#include "pf13_targets.inc"
#undef PF13_TARGET
        };
        const char *const kSwName[kSwN] = {
#define PF13_TARGET(id, env, name) name,
#include "pf13_targets.inc"
#undef PF13_TARGET
        };
        int g_sw[kSwN];
        bool g_swRead = false;
        int g_all = -1, g_ab = -1;
        inline int readFlag(int &v, const char *name, bool def, bool say)
        {
            if (__builtin_expect(v < 0, 0))
            {
                const char *e = ps2_diag::env(name);
                v = e && e[0] ? std::atoi(e) : (def ? 1 : 0);
                if (v < 0)
                    v = 0;
                if (say)
                    std::fprintf(stderr, "[pf13] %s %d\n", name, v);
            }
            return v;
        }

        uint64_t g_cmp[kSwN], g_diff[kSwN], g_cmpTot[kSwN], g_diffTot[kSwN];
        uint64_t g_chkFrom = 0;
    }

    // (the table's numbers at static initialisation: guestFunctionAt's, constants of the generated table's file)
    State g = {0u, 0u, 0, -1, nullptr, reinterpret_cast<void *const *>(&g_ps2RecompiledFunctionTable[0]), g_ps2RecompiledFunctionTableBase,
               g_ps2RecompiledFunctionTableSlotCount};

    bool check() { return readFlag(g.check, "SOTC_PF13_CHECK", false, true) != 0; }
    int ab() { return readFlag(g_ab, "SOTC_PF13_AB", false, true); }
    bool newSide()
    {
        const int a = ab();
        if (a == 0 || check())
            return true;
        const uint64_t f = sotc_decomp::g_gameFrame;
        return a == 2 ? ((f / 60u) & 1u) == 0u : (f & 1u) == 0u;
    }
    bool enabled(Sw s)
    {
        if (!g_swRead)
        {
            g_swRead = true;
            for (int i = 0; i < kSwN; ++i)
                g_sw[i] = -1;
        }
        return readFlag(g_all, "SOTC_PF13", true, true) != 0 && readFlag(g_sw[s], kSwEnv[s], kDefaultOn, true) != 0;
    }
    void refresh()
    {
        uint32_t m = 0;
        if (newSide())
            for (int i = 0; i < kSwN; ++i)
                if (enabled(static_cast<Sw>(i)))
                    m |= 1u << i;
        if (g.base != g_ps2RecompiledFunctionTableBase || g.count != g_ps2RecompiledFunctionTableSlotCount) // (static initialisation's order: once more here)
        {
            g.base = g_ps2RecompiledFunctionTableBase;
            g.count = g_ps2RecompiledFunctionTableSlotCount;
        }
        if (g.slots == nullptr)
            g.slots = reinterpret_cast<void *const *>(reinterpret_cast<uintptr_t>(&g_ps2RecompiledFunctionTable[0]) -
                                                      (g_ps2RecompiledFunctionTableBase >> 2) * sizeof(void *));
        g.extra = (check() || probe::envOn() > 0) ? 1 : 0;
        g.mask = m;
        g.frame = static_cast<uint32_t>(sotc_decomp::g_gameFrame) + 1u;
    }
    void checked(Sw s, bool same, const char *what)
    {
        ++g_cmp[s];
        ++g_cmpTot[s];
        if (!same)
        {
            ++g_diff[s];
            ++g_diffTot[s];
            if (g_diffTot[s] <= 20u)
                std::fprintf(stderr, "[pf13chk] frame %llu %s differs%s%s\n", (unsigned long long)sotc_decomp::g_gameFrame, kSwName[s],
                             what ? ": " : "", what ? what : "");
        }
        const uint64_t f = sotc_decomp::g_gameFrame;
        if (g_chkFrom == 0u)
            g_chkFrom = f;
        if (f >= g_chkFrom + 300u)
        {
            char line[4096];
            int o = std::snprintf(line, sizeof line, "[pf13chk] frame %llu:", (unsigned long long)f);
            uint64_t c = 0, d = 0, ct = 0, dt = 0;
            for (int i = 0; i < kSwN; ++i)
            {
                c += g_cmp[i];
                d += g_diff[i];
                ct += g_cmpTot[i];
                dt += g_diffTot[i];
                if (g_cmpTot[i] != 0u && o < static_cast<int>(sizeof line) - 96)
                    o += std::snprintf(line + o, sizeof line - o, " %s %llu/%llu", kSwName[i], (unsigned long long)g_cmp[i], (unsigned long long)g_diff[i]);
            }
            std::fprintf(stderr, "%s | all %llu compared %llu differ (total %llu / %llu)\n", line, (unsigned long long)c, (unsigned long long)d,
                         (unsigned long long)ct, (unsigned long long)dt);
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
            uint64_t g_n[kSwN][4];
            void flush(uint64_t f)
            {
                const double n = static_cast<double>(f - g_from);
                char line[4096];
                int o = std::snprintf(line, sizeof line, "[pf13p] frame %llu (%llu frames):", (unsigned long long)f, (unsigned long long)(f - g_from));
                double all[4] = {0, 0, 0, 0};
                for (int i = 0; i < kSwN; ++i)
                {
                    for (int k = 1; k < 4; ++k)
                        all[k] += g_n[i][k] / n;
                    if ((g_n[i][1] | g_n[i][2] | g_n[i][3]) != 0u && o < static_cast<int>(sizeof line) - 96)
                        o += std::snprintf(line + o, sizeof line - o, " %s %.1f/%.1f/%.1f", kSwName[i], g_n[i][1] / n, g_n[i][2] / n, g_n[i][3] / n);
                }
                std::fprintf(stderr, "%s | all direct %.1f fallback %.1f old %.1f a frame\n", line, all[1], all[2], all[3]);
                std::memset(g_n, 0, sizeof g_n);
            }
        }
        int envOn()
        {
            if (__builtin_expect(g_on < 0, 0))
            {
                const char *e = ps2_diag::env("SOTC_PF13_PROBE");
                g_on = e ? std::atoi(e) : 0;
                if (g_on < 0)
                    g_on = 0;
                std::fprintf(stderr, "[pf13] SOTC_PF13_PROBE %d\n", g_on);
            }
            return g_on;
        }
        void count(Sw s, Kind k)
        {
            const uint64_t f = sotc_decomp::g_gameFrame;
            if (g_from == 0u)
                g_from = f;
            if (f >= g_from + static_cast<uint64_t>(g_on > 0 ? g_on : 300))
            {
                flush(f);
                g_from = f;
            }
            ++g_n[s][k & 3u];
        }
    }
}
