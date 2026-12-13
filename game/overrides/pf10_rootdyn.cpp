// Round PF10 (pf10.h, docs/pf10_rootdyn.md): the switches, the check's counts and the probe.
#include "pf10.h"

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

extern "C" uint8_t *g_ps2gmRdram;

namespace pf10
{
    namespace
    {
        // On by default: the check over the boss route through the kill to the shrine (chk_pf10j) and ride7 (g_pf10j_ride7) showed
        // 0 differ (docs/pf10_rootdyn.md section 3); SOTC_PF10_<NAME>=0 / SOTC_PF10=0 turn them off.
        constexpr bool kDefaultOn = true;
        const char *const kSwEnv[kSwN] = {"SOTC_PF10_CLOTHPLAN", "SOTC_PF10_MOVED", "SOTC_PF10_MOVED"};
        const char *const kSwName[kSwN] = {"clothplan", "moved", "movedregs"};
        int g_sw[kSwN] = {-1, -1, -1};
        int g_all = -1, g_ab = -1, g_check = -1;
        inline int read(int &v, const char *name, bool def)
        {
            if (__builtin_expect(v < 0, 0))
            {
                const char *e = ps2_diag::env(name);
                v = e && e[0] ? (e[0] != '0' ? 1 : 0) : (def ? 1 : 0);
                if (std::strcmp(name, "SOTC_PF10") != 0 && std::strcmp(name, "SOTC_PF10_AB") != 0 && std::strcmp(name, "SOTC_PF10_CHECK") != 0)
                    std::fprintf(stderr, "[pf10] %s %d\n", name, v);
            }
            return v;
        }

        // ---- the check's counts ----
        uint64_t g_cmp[kSwN], g_diff[kSwN], g_cmpTot[kSwN], g_diffTot[kSwN];
        uint64_t g_chkFrom = 0;
    }

    bool check() { return read(g_check, "SOTC_PF10_CHECK", false) == 1; }
    bool active(Sw s)
    {
        return read(g_all, "SOTC_PF10", true) == 1 && read(g_sw[s], kSwEnv[s], kDefaultOn) == 1 &&
               (read(g_ab, "SOTC_PF10_AB", false) == 0 || (sotc_decomp::g_gameFrame & 1u) == 0u) &&
               !sotc_decomp::m4Old(); // (round M4: SOTC_M4_AB's old blocks)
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
                std::fprintf(stderr, "[pf10chk] frame %llu %s differs%s%s\n", (unsigned long long)sotc_decomp::g_gameFrame, kSwName[s], what ? ": " : "",
                             what ? what : "");
        }
        const uint64_t f = sotc_decomp::g_gameFrame;
        if (g_chkFrom == 0u)
            g_chkFrom = f;
        if (f >= g_chkFrom + 300u)
        {
            std::fprintf(stderr, "[pf10chk] frame %llu:", (unsigned long long)f);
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
        uint32_t g_object = 0u;
        namespace
        {
            uint32_t g_every = 0;
            uint64_t g_from = 0;
            struct Acc
            {
                uint32_t key; // (table << 28) | (player << 27) | the callee's address >> 2 (or a small key); 0: empty
                uint32_t n;
                uint64_t us;
            };
            constexpr int kSlots = 1024;
            Acc g_acc[kSlots];
            inline uint32_t keyOf(uint32_t table, bool player, uint32_t key)
            {
                return (table << 28) | (player ? 1u << 27 : 0u) | (key < 0x100u ? key : (key >> 2) & 0x07FFFFFFu);
            }
            Acc *slot(uint32_t k)
            {
                uint32_t h = (k * 0x9E3779B1u) >> 22;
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
            const char *const kTableName[8] = {"?", "geo", "root", "xz", "whole", "stop", "cloth", "?"};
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
                int o = std::snprintf(line, sizeof line, "[pf10p] frame %llu:", (unsigned long long)f);
                uint32_t table = 0u;
                for (int i = 0; i < m; ++i)
                {
                    const Acc &a = *list[i];
                    const uint32_t t = a.key >> 28;
                    if (t != table || o > static_cast<int>(sizeof line) - 96)
                    {
                        if (table != 0u)
                        {
                            std::fprintf(stderr, "%s\n", line);
                            o = std::snprintf(line, sizeof line, "[pf10p] frame %llu:", (unsigned long long)f);
                        }
                        table = t;
                        o += std::snprintf(line + o, sizeof line - o, " %s", kTableName[t & 7u]);
                    }
                    const uint32_t raw = a.key & 0x07FFFFFFu;
                    const uint32_t addr = raw >= 0x100u ? raw << 2 : raw;
                    o += std::snprintf(line + o, sizeof line - o, " %c%08x %.1f/%.2f", (a.key >> 27) & 1u ? 'P' : 'O', (unsigned)addr, static_cast<double>(a.us) / n,
                                       static_cast<double>(a.n) / n);
                }
                std::fprintf(stderr, "%s (us/calls a frame)\n", line);
                std::memset(g_acc, 0, sizeof g_acc);
            }
            inline void tick()
            {
                const uint64_t f = sotc_decomp::g_gameFrame;
                if (__builtin_expect(g_from == 0u, 0))
                    g_from = f;
                if (__builtin_expect(f >= g_from + g_every, 0))
                {
                    flush(f);
                    g_from = f;
                }
            }
        }
        bool envOn()
        {
            if (g_on < 0)
            {
                const char *e = ps2_diag::env("SOTC_PF10_PROBE");
                g_every = e ? static_cast<uint32_t>(std::atoi(e)) : 0u;
                g_on = g_every != 0u ? 1 : 0;
            }
            return g_on == 1;
        }
        uint64_t now()
        {
#if defined(__vita__)
            return sceKernelGetProcessTimeWide();
#else
            return static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now().time_since_epoch()).count());
#endif
        }
        void add(uint32_t table, bool player, uint32_t key, uint64_t us)
        {
            tick();
            if (Acc *a = slot(keyOf(table, player, key)))
            {
                a->us += us;
                ++a->n;
            }
        }
        void count(uint32_t table, bool player, uint32_t key)
        {
            if (!on())
                return;
            tick();
            if (Acc *a = slot(keyOf(table, player, key)))
                ++a->n;
        }
        bool isPlayer(uint32_t object)
        {
            uint32_t index, player;
            std::memcpy(&index, g_ps2gmRdram + 0x01465900u, 4);
            index &= 0xFFFFu;
            if (index == 0u)
                return false;
            std::memcpy(&player, g_ps2gmRdram + 0x0021B900u + index * 24u, 4);
            return player != 0u && player == object;
        }
    }
}
