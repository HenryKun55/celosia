// Round PF15 (pf15_camera.h, docs/pf15_camera.md): the switches, the check's counts and the census probe of the camera's segments.
#include "pf15_camera.h"

#include "cw1_coll.h"
#include "sotc_decomp.h"
#include "runtime/ps2_diag.h"

#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <string>
#include <vector>
#if defined(__vita__)
#include <psp2/kernel/processmgr.h>
#endif

namespace pf15
{
    namespace
    {
        const char *const kSwEnv[kSwN] = {"SOTC_PF15_DIRECT", "SOTC_PF15_GATHER", "SOTC_PF15_LATE"};
        // Round PF15's measured result (docs/pf15_camera.md section 6): DIRECT on by default (the same work less the dispatch); GATHER
        // and LATE off by default: the same bits (chk_pf15g, ride7), but not faster in the quiet-host solo A/B (the window's making
        // costs what its reuse saves); =1 turns them on, for the console's A/B.
        const bool kSwDefault[kSwN] = {true, false, false};
        int g_sw[kSwN] = {-1, -1, -1};
        int g_all = -1, g_ab = -1, g_check = -1;
        inline int read(int &v, const char *name, bool def, bool say)
        {
            if (__builtin_expect(v < 0, 0))
            {
                const char *e = ps2_diag::env(name);
                v = e && e[0] ? std::atoi(e) : (def ? 1 : 0);
                if (say)
                    std::fprintf(stderr, "[pf15] %s %d\n", name, v);
            }
            return v;
        }
        uint64_t g_cmp[kChkN], g_diff[kChkN], g_cmpTot[kChkN], g_diffTot[kChkN], g_chkFrom = 0;
        const char *const kChkName[kChkN] = {"calls", "segments", "window objects"};
    }
    bool g_old = false;
    uint32_t g_site = 0, g_checkSite = 0, g_segRa = 0;
    bool check() { return read(g_check, "SOTC_PF15_CHECK", false, false) == 1; }
    // the A/B's side of a game frame (SOTC_PF15_AB=1: even frames; =2: even 60-frame blocks) and SOTC_M4_AB's
    bool onAt(uint64_t f)
    {
        const int ab = read(g_ab, "SOTC_PF15_AB", false, true);
        if (ab == 1 && (f & 1u) != 0u)
            return false;
        if (ab == 2 && ((f / 60u) & 1u) != 0u)
            return false;
        return !sotc_decomp::m4Old(); // (round M4: SOTC_M4_AB's old blocks)
    }
    bool active(Sw s)
    {
        if (g_old || read(g_all, "SOTC_PF15", true, true) == 0 || read(g_sw[s], kSwEnv[s], kSwDefault[s], true) == 0)
            return false;
        return onAt(sotc_decomp::g_gameFrame);
    }
    void checked(int what, bool same, const char *line)
    {
        ++g_cmp[what];
        ++g_cmpTot[what];
        if (!same)
        {
            ++g_diff[what];
            ++g_diffTot[what];
            if (g_diffTot[what] <= 40u)
                std::fprintf(stderr, "[pf15chk] frame %llu %s differs%s%s\n", (unsigned long long)sotc_decomp::g_gameFrame, kChkName[what], line ? ": " : "",
                             line ? line : "");
        }
        const uint64_t f = sotc_decomp::g_gameFrame;
        if (g_chkFrom == 0u)
            g_chkFrom = f;
        if (f >= g_chkFrom + 300u)
        {
            std::fprintf(stderr, "[pf15chk] frame %llu:", (unsigned long long)f);
            for (int i = 0; i < kChkN; ++i)
                std::fprintf(stderr, " %s %llu compared %llu differ (total %llu / %llu);", kChkName[i], (unsigned long long)g_cmp[i], (unsigned long long)g_diff[i],
                             (unsigned long long)g_cmpTot[i], (unsigned long long)g_diffTot[i]);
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
            uint32_t g_every = 0;
            // the pf14 probe's scopes read by site (deltas around each camera segment, when SOTC_PF14_PROBE is on too)
            constexpr int kTake[] = {cw1::pf14::probe::kSegObjects, cw1::pf14::probe::kSegBound, cw1::pf14::probe::kSegParts, cw1::pf14::probe::kSegTry,
                                     cw1::pf14::probe::kSegCross, cw1::pf14::probe::kUsSegWalk, cw1::pf14::probe::kUsSegSkin, cw1::pf14::probe::kSegNodes,
                                     cw1::pf14::probe::kSegTris, cw1::pf14::probe::kUsSegPose};
            constexpr int kTakeN = static_cast<int>(sizeof kTake / sizeof kTake[0]);
            const char *const kTakeName[kTakeN] = {"obj", "bound", "parts", "segTry", "cross", "usWalk", "usSkin", "nodes", "skinTris", "usPose"};
            struct Site
            {
                uint32_t ra = 0, judge = 0, group = 0;
                uint64_t calls = 0, hits = 0, us = 0, usOuter = 0, outerCalls = 0, usSide[2] = {0, 0}, callsSide[2] = {0, 0};
                double len = 0.0;
                uint64_t take[kTakeN] = {};
            };
            Site g_sites[24];
            int g_siteN = 0;
            uint64_t g_sideFrames[2] = {0, 0}, g_sideUs[2] = {0, 0}, g_sideOuter[2] = {0, 0};
            int g_side = 1;
            uint64_t g_from = 0, g_frames = 0, g_lastFrame = ~0ull, g_allSegUs0 = 0, g_allSegUs = 0, g_allSegCalls0 = 0, g_allSegCalls = 0;
            uint64_t g_why[7] = {}, g_guest[5] = {};
            uint32_t g_guestId = 0;
            std::map<uint64_t, uint64_t> g_between; // (host << 32 | guest ra) -> count
            uint64_t g_camFrame = ~0ull;            // the frame of the last camera segment
            // the dependency census (a camera segment against the camera segment before it this frame)
            enum Dep { kSameA, kSameB, kAIsPrevB, kAIsPrevHit, kBIsPrevHit, kSameGroup, kSameJudge, kAfterHit, kFirst, kDepN };
            const char *const kDepName[kDepN] = {"sameA", "sameB", "aIsPrevB", "aIsPrevHit", "bIsPrevHit", "sameGroup", "sameJudge", "afterHit", "first"};
            uint64_t g_dep[kDepN] = {};
            float g_prevA[3], g_prevB[3], g_prevHit[3];
            bool g_prevHitOk = false, g_havePrev = false;
            uint32_t g_prevGroup = 0, g_prevJudge = 0;
            // this frame's sequence of sites (a letter a site, upper case on a hit)
            std::string g_seq;
            std::map<std::string, uint64_t> g_seqs;
            // the segment running now
            Site *g_cur = nullptr;
            uint64_t g_take0[kTakeN];
            float g_a[3], g_b[3];
            uint32_t g_group = 0, g_judge = 0;
            Site &siteOf(uint32_t ra)
            {
                for (int i = 0; i < g_siteN; ++i)
                    if (g_sites[i].ra == ra)
                        return g_sites[i];
                if (g_siteN < 24)
                {
                    g_sites[g_siteN].ra = ra;
                    return g_sites[g_siteN++];
                }
                return g_sites[23];
            }
            char letterOf(const Site &s) { return static_cast<char>('a' + (&s - g_sites)); }
            void flushFrame()
            {
                if (!g_seq.empty())
                    ++g_seqs[g_seq];
                g_seq.clear();
                g_havePrev = false;
            }
            void print(uint64_t f)
            {
                flushFrame();
                const double n = g_frames ? static_cast<double>(g_frames) : 1.0;
                uint64_t calls = 0, us = 0, outer = 0;
                for (int i = 0; i < g_siteN; ++i)
                    calls += g_sites[i].calls, us += g_sites[i].us, outer += g_sites[i].usOuter;
                std::fprintf(stderr, "[pf15p] frame %llu: from %llu frames %llu: camera segments %.2f a frame, us %.1f (outer %.1f); all segments %.2f, us %.1f; windows used %.2f, made for another group %.2f, frame %.2f, query %.2f, flush %.2f, guest judge %.2f, objects changed %.2f\n",
                             (unsigned long long)f, (unsigned long long)g_from, (unsigned long long)g_frames, calls / n, us / n, outer / n,
                             (g_allSegCalls) / n, g_allSegUs / n, g_why[0] / n, g_why[1] / n, g_why[2] / n, g_why[3] / n, g_why[6] / n, g_why[4] / n, g_why[5] / n);
                for (int i = 0; i < g_siteN; ++i)
                {
                    const Site &s = g_sites[i];
                    if (s.calls == 0u && s.outerCalls == 0u)
                        continue;
                    std::fprintf(stderr, "[pf15p]   site %c %08x: calls %.2f hits %.2f us %.1f outer %.1f (%.2f) len %.2f group %08x judge %08x", letterOf(s), s.ra, s.calls / n,
                                 s.hits / n, s.us / n, s.usOuter / n, s.outerCalls / n, s.calls ? s.len / s.calls : 0.0, s.group, s.judge);
                    for (int k = 0; k < kTakeN; ++k)
                        std::fprintf(stderr, " %s %.1f", kTakeName[k], s.take[k] / n);
                    std::fprintf(stderr, "\n");
                }
                std::fprintf(stderr, "[pf15p]   by side (each side's own frames): on frames %llu camera us %.1f outer %.1f; off frames %llu camera us %.1f outer %.1f;",
                             (unsigned long long)g_sideFrames[1], g_sideFrames[1] ? (double)g_sideUs[1] / g_sideFrames[1] : 0.0,
                             g_sideFrames[1] ? (double)g_sideOuter[1] / g_sideFrames[1] : 0.0, (unsigned long long)g_sideFrames[0],
                             g_sideFrames[0] ? (double)g_sideUs[0] / g_sideFrames[0] : 0.0, g_sideFrames[0] ? (double)g_sideOuter[0] / g_sideFrames[0] : 0.0);
                for (int i = 0; i < g_siteN; ++i)
                {
                    const Site &st = g_sites[i];
                    if (st.callsSide[0] + st.callsSide[1] == 0u)
                        continue;
                    std::fprintf(stderr, " %c %.1f/%.1f", letterOf(st), g_sideFrames[1] ? (double)st.usSide[1] / g_sideFrames[1] : 0.0,
                                 g_sideFrames[0] ? (double)st.usSide[0] / g_sideFrames[0] : 0.0);
                }
                std::fprintf(stderr, " (us a frame, on/off)\n");
                std::fprintf(stderr, "[pf15p]   guest calls in camera segments (a frame): class %.2f, object judge %.2f, part judge %.2f, surface judge %.2f, id judge %.2f (%08x)\n",
                             g_guest[0] / n, g_guest[1] / n, g_guest[2] / n, g_guest[3] / n, g_guest[4] / n, g_guestId);
                std::memset(g_guest, 0, sizeof g_guest);
                std::fprintf(stderr, "[pf15p]   dep:");
                for (int k = 0; k < kDepN; ++k)
                    std::fprintf(stderr, " %s %.2f", kDepName[k], g_dep[k] / n);
                std::fprintf(stderr, " (a frame)\n");
                {
                    std::vector<std::pair<uint64_t, uint64_t>> b;
                    for (const auto &kv : g_between)
                        b.emplace_back(kv.second, kv.first);
                    std::sort(b.begin(), b.end(), [](const auto &x, const auto &y) { return x.first > y.first; });
                    std::fprintf(stderr, "[pf15p]   between (queries after a camera segment, same frame; host / guest ra):");
                    for (size_t i = 0; i < b.size() && i < 8u; ++i)
                        std::fprintf(stderr, " %08x/%08x %.2f;", static_cast<unsigned>(b[i].second >> 32), static_cast<unsigned>(b[i].second), b[i].first / n);
                    std::fprintf(stderr, "\n");
                    g_between.clear();
                }
                std::vector<std::pair<uint64_t, std::string>> top;
                for (const auto &kv : g_seqs)
                    top.emplace_back(kv.second, kv.first);
                std::sort(top.begin(), top.end(), [](const auto &x, const auto &y) { return x.first > y.first; });
                std::fprintf(stderr, "[pf15p]   sequences (%u distinct):", static_cast<unsigned>(top.size()));
                for (size_t i = 0; i < top.size() && i < 8u; ++i)
                    std::fprintf(stderr, " %s x%llu;", top[i].second.c_str(), (unsigned long long)top[i].first);
                std::fprintf(stderr, "\n");
                for (int i = 0; i < g_siteN; ++i)
                {
                    const uint32_t ra = g_sites[i].ra;
                    g_sites[i] = Site{};
                    g_sites[i].ra = ra; // (the letters stay the same through the run)
                }
                std::memset(g_dep, 0, sizeof g_dep);
                std::memset(g_sideFrames, 0, sizeof g_sideFrames);
                std::memset(g_sideUs, 0, sizeof g_sideUs);
                std::memset(g_sideOuter, 0, sizeof g_sideOuter);
                g_seqs.clear();
                g_frames = 0;
                g_allSegUs = g_allSegCalls = 0;
                std::memset(g_why, 0, sizeof g_why);
                g_from = f;
            }
            void tick()
            {
                const uint64_t f = sotc_decomp::g_gameFrame;
                if (g_from == 0u)
                    g_from = f;
                if (f != g_lastFrame)
                {
                    // the pf14 probe's segment totals over the frame that ended
                    if (cw1::pf14::probe::on())
                    {
                        cw1::pf14::probe::tick();
                        const uint64_t us = cw1::pf14::probe::g_cur[cw1::pf14::probe::kUsSeg], calls = cw1::pf14::probe::g_cur[cw1::pf14::probe::kSegCalls];
                        if (us >= g_allSegUs0 && calls >= g_allSegCalls0 && g_lastFrame != ~0ull)
                            g_allSegUs += us - g_allSegUs0, g_allSegCalls += calls - g_allSegCalls0;
                        g_allSegUs0 = us, g_allSegCalls0 = calls;
                    }
                    flushFrame();
                    g_lastFrame = f;
                    ++g_frames;
                    if (f / g_every != g_from / g_every)
                        print(f);
                    g_side = onAt(f) ? 1 : 0;
                    ++g_sideFrames[g_side];
                }
            }
            inline bool eq3(const float *x, const float *y) { return std::memcmp(x, y, 12) == 0; }
        }
        bool envOn()
        {
            if (g_on < 0)
            {
                const char *e = ps2_diag::env("SOTC_PF15_PROBE");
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
        void begin(uint32_t site, const float *a, const float *b, uint32_t group, uint32_t judge)
        {
            tick();
            Site &s = siteOf(site);
            g_cur = &s;
            std::memcpy(g_a, a, 12);
            std::memcpy(g_b, b, 12);
            g_group = group, g_judge = judge;
            s.group = group, s.judge = judge;
            if (cw1::pf14::probe::on())
            {
                cw1::pf14::probe::tick();
                for (int k = 0; k < kTakeN; ++k)
                    g_take0[k] = cw1::pf14::probe::g_cur[kTake[k]];
            }
            // the dependency census
            if (!g_havePrev)
                ++g_dep[kFirst];
            else
            {
                g_dep[kSameA] += eq3(a, g_prevA);
                g_dep[kSameB] += eq3(b, g_prevB);
                g_dep[kAIsPrevB] += eq3(a, g_prevB);
                g_dep[kAIsPrevHit] += g_prevHitOk && eq3(a, g_prevHit);
                g_dep[kBIsPrevHit] += g_prevHitOk && eq3(b, g_prevHit);
                g_dep[kSameGroup] += group == g_prevGroup;
                g_dep[kSameJudge] += judge == g_prevJudge;
                g_dep[kAfterHit] += g_prevHitOk;
            }
        }
        void end(bool hit, const float *point, uint64_t us)
        {
            g_camFrame = sotc_decomp::g_gameFrame;
            Site *const s = g_cur;
            if (s == nullptr)
                return;
            g_cur = nullptr;
            ++s->calls;
            s->hits += hit;
            s->us += us;
            s->usSide[g_side] += us;
            ++s->callsSide[g_side];
            g_sideUs[g_side] += us;
            const float dx = g_b[0] - g_a[0], dy = g_b[1] - g_a[1], dz = g_b[2] - g_a[2];
            s->len += std::sqrt(static_cast<double>(dx * dx + dy * dy + dz * dz));
            if (cw1::pf14::probe::on())
                for (int k = 0; k < kTakeN; ++k)
                {
                    const uint64_t v = cw1::pf14::probe::g_cur[kTake[k]];
                    if (v >= g_take0[k])
                        s->take[k] += v - g_take0[k];
                }
            g_seq += hit ? static_cast<char>(letterOf(*s) - 'a' + 'A') : letterOf(*s);
            std::memcpy(g_prevA, g_a, 12);
            std::memcpy(g_prevB, g_b, 12);
            g_prevHitOk = hit && point != nullptr;
            if (g_prevHitOk)
                std::memcpy(g_prevHit, point, 12);
            g_prevGroup = g_group, g_prevJudge = g_judge;
            g_havePrev = true;
        }
        void outer(uint32_t site, uint64_t us)
        {
            Site &s = siteOf(site);
            s.usOuter += us;
            ++s.outerCalls;
            g_sideOuter[g_side] += us;
        }
        void guest(uint32_t bits, uint32_t idJudge)
        {
            for (int k = 0; k < 5; ++k)
                if (bits & (1u << k))
                    ++g_guest[k];
            g_guestId = idJudge;
        }
        void between(uint32_t host, uint32_t guestRa)
        {
            if (g_camFrame != sotc_decomp::g_gameFrame)
                return;
            ++g_between[(static_cast<uint64_t>(host) << 32) | guestRa];
        }
        void window(int why)
        {
            if (why >= 0 && why < 7)
                ++g_why[why];
        }
    }
}
