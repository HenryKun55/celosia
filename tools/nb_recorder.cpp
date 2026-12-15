// nb_recorder.cpp: round NB1 (docs/decomp_nb1.md section 4). Debug tool, in no build: records the registers at the entry of every function (the first
// six calls of each in every phase of a run) and writes RAM dumps, the input of tools/nb_unittest.py and tools/nb_linked.py.
// Use: copy it into a snapshot of game/overrides, call nb1rec::install(runtime) at the end of sotc_decomp.cpp's registration, build, and run with
// NB1_REC=<n>,<m> (a RAM dump after n and after m calls of 0x10f6d48, about 5 a frame). Files: ux0:data/celosia/nb1rec.bin, nb1ram<k>.bin, nb1slots.txt.
// Round ZL2 (docs/decomp_zl2.md): NB1_REC_N=<k> records the first k calls of each function per phase (default 6); NB1_REC_FRAMES=1 reads
// NB1_REC's numbers as game frames (ps2_stats::vif1Chains), so the dumps come at the route's frames whatever the list holds.
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include "runtime/ps2_stats.h"
#include <cstdio>
#include <cstdlib>
#include <mutex>
#include <vector>
namespace nb1rec
{
    static const uint32_t kAll[] = {
#include "nb_recorder_list.inc" // every function's address: awk '!/^#/ {print "0x" $1 "u,"}' docs/n5_blocking.txt
    };
    static void slots(const char *name, PS2Runtime &rt)
    {
        char p[96]; std::snprintf(p, sizeof p, "ux0:data/celosia/%s", name);
        if (FILE *f = std::fopen(p, "w"))
        {
            std::fprintf(f, "# %08x slots\n", (unsigned)(uintptr_t)&slots);
            for (uint32_t a : kAll) std::fprintf(f, "%08x %08x\n", (unsigned)a, (unsigned)(uintptr_t)(rt.hasFunction(a) ? rt.lookupFunction(a) : nullptr));
            std::fclose(f);
        }
    }
    struct E { uint32_t addr; PS2Runtime::RecompiledFunction fn; uint32_t n; uint32_t total; };
    static E g_tab[32768];
    static std::mutex g_m;
    static FILE *g_f = nullptr;
    static uint32_t g_phase = 0, g_light = 0, g_dumpAt[4] = {}, g_dumps = 0;
    static uint32_t g_maxN = 6;     // (ZL2: NB1_REC_N)
    static bool g_byFrame = false;  // (ZL2: NB1_REC_FRAMES)
    static inline E &slot(uint32_t a)
    {
        uint32_t i = (a >> 3) * 2654435761u >> 17;
        while (g_tab[i].addr != a && g_tab[i].addr != 0u) i = (i + 1u) & 32767u;
        return g_tab[i];
    }
    static void dump(uint8_t *rdram, PS2Runtime *rt)
    {
        char p[96];
        std::snprintf(p, sizeof p, "ux0:data/celosia/nb1ram%u.bin", (unsigned)g_phase + 1u);
        if (FILE *f = std::fopen(p, "wb"))
        {
            std::fwrite(rdram, 1, 32u << 20, f);
            std::fwrite(rt->memory().getScratchpad(), 1, 16384, f);
            std::fclose(f);
        }
        ++g_phase;
        for (E &e : g_tab) e.n = 0;
        std::fprintf(stderr, "[nb1rec] dump %u at light %u\n", (unsigned)g_phase, (unsigned)g_light);
    }
    static void tramp(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt)
    {
        const uint32_t a = ctx->pc;
        E &e = slot(a);
        if (e.addr != a) { std::fprintf(stderr, "[nb1rec] bad pc %08x\n", (unsigned)a); std::abort(); }
        if (g_byFrame)
        {
            const uint64_t fr = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
            if (g_phase < 4u && g_dumpAt[g_phase] && fr >= g_dumpAt[g_phase]) { std::lock_guard<std::mutex> l(g_m); if (g_phase < 4u && fr >= g_dumpAt[g_phase]) dump(rdram, rt); }
        }
        else if (a == 0x10f6d48u)
        {
            ++g_light;
            if (g_phase < 4u && g_dumpAt[g_phase] && g_light >= g_dumpAt[g_phase]) { std::lock_guard<std::mutex> l(g_m); dump(rdram, rt); }
        }
        ++e.total;
        if (e.n < g_maxN && g_f)
        {
            std::lock_guard<std::mutex> l(g_m);
            ++e.n;
            const uint32_t h[4] = {0x4e423131u, a, g_phase, g_light};
            std::fwrite(h, 1, 16, g_f);
            std::fwrite(ctx->r, 1, 512, g_f);
            std::fwrite(ctx->f, 1, 128, g_f);
            const uint32_t m[4] = {ctx->fcr31, (uint32_t)ctx->hi, (uint32_t)ctx->lo, 0};
            std::fwrite(m, 1, 16, g_f);
            std::fwrite(ctx->vu0_vf, 1, 512, g_f);
            std::fwrite(&ctx->vu0_acc, 1, 16, g_f);
            const float q[4] = {ctx->vu0_q, ctx->vu0_i, ctx->f_acc, 0};
            std::fwrite(q, 1, 16, g_f);
            if ((e.n & 7u) == 1u) std::fflush(g_f);
        }
        e.fn(rdram, ctx, rt);
    }
    void install(PS2Runtime &rt)
    {
        slots("nb1slots.txt", rt);
        const char *e = std::getenv("NB1_REC");
        if (!e || e[0] == '0') return;
        unsigned d[4] = {};
        std::sscanf(e, "%u,%u,%u,%u", &d[0], &d[1], &d[2], &d[3]);
        for (int i = 0; i < 4; ++i) g_dumpAt[i] = d[i];
        if (const char *k = std::getenv("NB1_REC_N")) g_maxN = (uint32_t)std::atoi(k);
        if (const char *k = std::getenv("NB1_REC_FRAMES")) g_byFrame = k[0] == '1';
        g_f = std::fopen("ux0:data/celosia/nb1rec.bin", "wb");
        uint32_t n = 0;
        for (uint32_t a : kAll)
        {
            if (!rt.hasFunction(a)) continue;
            E &s = slot(a);
            s.addr = a; s.fn = rt.lookupFunction(a); s.n = 0;
            rt.registerFunction(a, &tramp);
            ++n;
        }
        std::fprintf(stderr, "[nb1rec] %u functions recorded, file %s, dumps at %s\n", (unsigned)n, g_f ? "open" : "FAILED", e);
    }
}
