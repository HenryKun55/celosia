// sp7_light.cpp (round SP7, docs/sp7.md): the helper of sp7_light.h.
#include "sp7_light.h"

#include "light_native.h"
#include "sotc_decomp.h"
#include "sotc_prof.h"
#include "runtime/ps2_diag.h"
#include "runtime/ps2_memory.h"
#include "runtime/native_renderer.h"

#include <atomic>
#include <cfenv>
#include <condition_variable>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <thread>

#if defined(__vita__)
extern "C" int ps2x_c1_core3(); // ps2_vita_runtime.cpp (round C1): 1 when core 3 is ours
#include <psp2/kernel/processmgr.h>
#include <psp2/kernel/threadmgr.h>
#endif

namespace sp7light
{
    using namespace host_kit;
    using lightn::GeoLight;
    using lightn::LightRecord;
    using lightn::LightWork;

    constexpr uint32_t kMax = 128u; // jobs a pass (the R1 forest: ~20 layout lights a pass)
    struct Job
    {
        uint32_t block = 0u;
        alignas(16) uint8_t in[lightn::kGeoBytes]; // the block as pass A left it (the helper's GeoLight: its outputs written here)
        lightn::Ambient am{};
        float f0 = 0.0f;
        V ambColour{};
        float ambBrightness = 0.0f, ambLevel = 0.0f, ambColourBrightness = 0.0f;
        std::atomic<uint32_t> state{0u}; // 0 waiting, 1 the helper's, 2 made, 3 the game thread's
    };
    Job g_jobs[kMax];

    struct Params
    {
        int mode = 1, check = 0, ab = 0, log = 600;
        Params()
        {
            if (const char *e = std::getenv("SOTC_SP7_LIGHT")) // (the kill switch: every build)
                mode = std::atoi(e);
            if (const char *e = ps2_diag::env("SOTC_SP7_LIGHT_CHECK"))
                check = std::atoi(e);
            if (const char *e = ps2_diag::env("SOTC_SP7_LIGHT_AB"))
                ab = std::atoi(e);
            if (const char *e = ps2_diag::env("SOTC_SP7_LIGHT_LOG"))
                log = std::atoi(e);
            if (mode != 0 || ab != 0)
                std::fprintf(stderr, "[sp7light] walk 1's managers on the helper: %s%s%s\n", mode != 0 ? "on" : "off", check ? " (check)" : "",
                             ab ? " (A/B: the passes alternate)" : "");
        }
    };
    const Params &P()
    {
        static const Params p;
        return p;
    }

    // ---- the pass (written by the game thread before g_run's release) -----------------------------------------------------
    alignas(16) uint8_t g_work[lightn::kWorkBytes];
    uint32_t g_workAt = 0u;
    uint32_t g_recAt[32];
    LightRecord g_rec[32];
    int g_nrec = 0;
    uint8_t *g_ram = nullptr, *g_spr = nullptr;
    lightn::KeptTable g_keptHelper;
#if defined(__arm__)
    uint32_t g_fpscr = 0u;
    inline void envSave() { __asm__ volatile("vmrs %0, fpscr" : "=r"(g_fpscr)); }
    inline void envLoad() { __asm__ volatile("vmsr fpscr, %0" : : "r"(g_fpscr)); }
#else
    std::fenv_t g_env;
    inline void envSave() { std::fegetenv(&g_env); }
    inline void envLoad() { std::fesetenv(&g_env); }
#endif
    std::mutex g_lock;
    std::condition_variable g_wake;
    std::atomic<uint32_t> g_submitted{0u}, g_open{0u}, g_busy{0u};
    uint32_t g_seq = 0u; // under g_lock
    bool g_started = false, g_pass = false;
    uint64_t g_frames = 0u;
    // the stats (the game thread's)
    uint64_t g_passes = 0, g_serial = 0, g_jobsN = 0, g_taken = 0, g_madeHere = 0, g_differIn = 0, g_differEnv = 0, g_checked = 0, g_checkDiffer = 0,
             g_busyPasses = 0, g_noMan = 0, g_ambientOnly = 0, g_lateEnv = 0;

    struct HelperLeaves
    {
        const Job *job;
        lightn::Ambient ambient(V) const { return job->am; }
        bool gameLights(const lightn::Space &s, uint32_t work, uint32_t flag) const
        {
            LightWork &w = *s.ptr<LightWork>(work);
            if (w.games > 0)
                return false;
            w.gameFlag = flag;
            return true;
        }
    };
    lightn::Space helperSpace()
    {
        lightn::Space s;
        s.main = g_ram;
        s.spr = g_spr;
        s.ovAt = g_workAt;
        s.ov = g_work;
        s.recAt = g_recAt;
        s.rec = g_rec;
        s.nrec = g_nrec;
        return s;
    }
    // one job on the helper's copies (the outputs into the job's block copy, the ambient record's colour kept)
    bool make(Job &j, const lightn::Space &s, lightn::KeptTable &kt)
    {
        GeoLight &geo = *reinterpret_cast<GeoLight *>(j.in);
        HelperLeaves lv{&j};
        float f0 = 0.0f;
        if (!lightn::colman(s, g_workAt, geo, kt, lv, f0))
            return false;
        j.f0 = f0;
        const LightWork &w = *s.ptr<LightWork>(g_workAt);
        j.ambColour = w.ambient.colour;
        j.ambBrightness = w.ambient.brightness;
        j.ambLevel = w.ambient.level;
        j.ambColourBrightness = w.ambient.colourBrightness;
        return true;
    }

    void loop()
    {
        native_renderer::threads::place(native_renderer::threads::kOffload);
#if defined(__vita__)
        if (ps2x_c1_core3() != 0)
        {
            const int rc = sceKernelChangeThreadCpuAffinityMask(sceKernelGetThreadId(), SCE_KERNEL_CPU_MASK_SYSTEM);
            std::fprintf(stderr, "[sp7light] helper on core 3 (rc %d)\n", rc);
        }
#endif
        uint32_t done = 0u;
        for (;;)
        {
            {
                std::unique_lock<std::mutex> lock(g_lock);
                g_wake.wait(lock, [&] { return g_open.load(std::memory_order_acquire) != 0u && g_seq != done; });
                done = g_seq;
                g_busy.store(1u, std::memory_order_release);
            }
            envLoad();
            const lightn::Space s = helperSpace();
            uint32_t k = 0u;
            // the jobs in order as pass A submits them, until the pass closes and none is left
            for (uint32_t idle = 0u;;)
            {
                const uint32_t n = g_submitted.load(std::memory_order_acquire);
                if (k < n)
                {
                    Job &j = g_jobs[k++];
                    uint32_t expect = 0u;
                    if (!j.state.compare_exchange_strong(expect, 1u, std::memory_order_acq_rel))
                        continue; // (the game thread took it)
                    j.state.store(make(j, s, g_keptHelper) ? 2u : 3u, std::memory_order_release);
                    idle = 0u;
                    continue;
                }
                if (g_open.load(std::memory_order_acquire) == 0u)
                    break;
                if (++idle > 64u)
                    std::this_thread::yield();
            }
            g_busy.store(0u, std::memory_order_release);
        }
    }

    // the lights' inputs the helper reads: the same at the pass's start and now?
    bool sameEnv(const lightn::Space &real)
    {
        const LightWork &w = *real.ptr<LightWork>(g_workAt);
        const LightWork &c = *reinterpret_cast<const LightWork *>(g_work);
        // the ambient record's parts (+0xf0 .. +0x1bf), its colour and below: put back by every call; the counts; the globals' list
        if (std::memcmp(&w.ambient, &c.ambient, 0xC0u) != 0 || w.globals != c.globals || w.games != c.games ||
            std::memcmp(w.global, c.global, sizeof(uint32_t) * static_cast<uint32_t>(w.globals)) != 0)
            return false;
        for (int i = 0; i < g_nrec; ++i)
        {
            const uint8_t *a = reinterpret_cast<const uint8_t *>(real.ptr<LightRecord>(g_recAt[i])), *b = reinterpret_cast<const uint8_t *>(&g_rec[i]);
            // all but the scratch: the weight (+0x11c), +0x120..+0x12b (the distance), the share (+0x138)
            if (std::memcmp(a, b, 0x11Cu) != 0 || std::memcmp(a + 0x12C, b + 0x12C, 0x0Cu) != 0 || std::memcmp(a + 0x13C, b + 0x13C, 0x14u) != 0)
                return false;
        }
        return true;
    }

    namespace ab
    {
        uint64_t g_n[2], g_t[2], g_frames = 0;
    }
    bool g_abOff = false;
    bool abOff() { return g_abOff; }

    bool begin(uint8_t *rdram, PS2Runtime *rt)
    {
        const Params &p = P();
        g_pass = false;
        g_abOff = false;
        if (p.mode == 0 && p.ab == 0)
            return false;
        ++g_frames;
        if (p.ab != 0 && (g_frames & 1u) == 0u)
        {
            g_abOff = true;
            return false;
        }
        const lightn::Space real{rdram, rt->memory().getScratchpad()};
        const uint32_t work = *real.ptr<uint32_t>(lightn::kLightWorkPtr);
        const bool inRam = work < PS2_RAM_SIZE - lightn::kWorkBytes;
        const bool inSpr = work - PS2_SCRATCHPAD_BASE <= PS2_SCRATCHPAD_SIZE - lightn::kWorkBytes;
        if ((work & 0xFu) != 0u || (!inRam && !inSpr))
        {
            ++g_serial;
            return false;
        }
        const LightWork &w = *real.ptr<LightWork>(work);
        if (w.games > 0 || w.globals < 0 || w.globals > 32)
        {
            ++g_serial;
            return false;
        }
        for (int i = 0; i < w.globals; ++i)
        {
            const uint32_t a = w.global[i];
            if ((a & 0xFu) != 0u || a >= PS2_RAM_SIZE - sizeof(LightRecord))
            {
                ++g_serial;
                return false;
            }
            const LightRecord &l = *real.ptr<LightRecord>(a);
            if (l.on != 0u && (l.kind & 3u) == 0u)
            {
                ++g_serial;
                return false;
            }
        }
        if (!g_started)
        {
            g_started = true;
            std::thread(loop).detach();
        }
        {
            std::lock_guard<std::mutex> lock(g_lock);
            if (g_busy.load(std::memory_order_acquire) != 0u)
            {
                ++g_busyPasses;
                return false;
            }
        }
        g_ram = rdram;
        g_spr = rt->memory().getScratchpad();
        g_workAt = work;
        std::memcpy(g_work, &w, lightn::kWorkBytes);
        g_nrec = 0;
        for (int i = 0; i < w.globals; ++i)
        {
            const uint32_t a = w.global[i];
            bool seen = false;
            for (int k = 0; k < g_nrec; ++k)
                seen |= g_recAt[k] == a;
            if (seen)
                continue;
            g_recAt[g_nrec] = a;
            std::memcpy(&g_rec[g_nrec], real.ptr<LightRecord>(a), sizeof(LightRecord));
            ++g_nrec;
        }
        // (sameEnv compares the list by count: g_nrec unique records, the list itself as many words as there are globals)
        envSave();
        g_submitted.store(0u, std::memory_order_relaxed);
        for (uint32_t k = 0; k < kMax; ++k)
            g_jobs[k].state.store(0u, std::memory_order_relaxed);
        g_open.store(1u, std::memory_order_release);
        {
            std::lock_guard<std::mutex> lock(g_lock);
            ++g_seq;
        }
        g_wake.notify_one();
        g_pass = true;
        ++g_passes;
        return true;
    }

    int submit(const Thread &t, uint32_t blockAt, uint32_t sp)
    {
        if (!g_pass)
            return -1;
        const uint32_t n = g_submitted.load(std::memory_order_relaxed);
        if (n >= kMax || (blockAt & 0xFu) != 0u || blockAt >= PS2_RAM_SIZE - lightn::kGeoBytes)
            return -1;
        const GeoLight &geo = *reinterpret_cast<const GeoLight *>(t.block + blockAt);
        if (geo.colMan == 0u)
        {
            ++g_noMan;
            return -1;
        }
        if ((geo.flags & 1u) != 0u) // ("ambient only": the ambient record's colour of the call before; made in order)
        {
            ++g_ambientOnly;
            return -1;
        }
        Job &j = g_jobs[n];
        j.block = blockAt;
        std::memcpy(j.in, &geo, lightn::kGeoBytes);
        // the ambient colour at the block's point (w 1), the game thread's guest leaf with the frames the old code used
        V point = geo.point;
        {
            alignas(16) float f[4];
            _mm_store_ps(f, point);
            f[3] = 1.0f;
            point = _mm_load_ps(f);
        }
        const lightn::GuestLeaves lv{t, sp - 0x20u};
        j.am = lv.ambient(point);
        g_submitted.store(n + 1u, std::memory_order_release);
        ++g_jobsN;
        return static_cast<int>(n);
    }

    bool take(const Thread &t, int job, uint32_t blockAt, uint32_t sp, uint32_t ra)
    {
        if (!g_pass || job < 0 || static_cast<uint32_t>(job) >= g_submitted.load(std::memory_order_relaxed))
            return false;
        Job &j = g_jobs[job];
        uint32_t st = j.state.load(std::memory_order_acquire);
        if (st == 0u)
        {
            uint32_t expect = 0u;
            if (j.state.compare_exchange_strong(expect, 3u, std::memory_order_acq_rel))
            {
                ++g_madeHere;
                return false;
            }
            st = expect;
        }
        while (st == 1u) // (the helper is making it: a few microseconds)
            st = j.state.load(std::memory_order_acquire);
        if (st != 2u)
        {
            ++g_madeHere;
            return false;
        }
        const lightn::Space real{t.block, t.rt->memory().getScratchpad()};
        GeoLight &geo = *real.ptr<GeoLight>(blockAt);
        const GeoLight &in = *reinterpret_cast<const GeoLight *>(j.in);
        // the inputs: the block's point, flag bit 0 and manager as the helper saw them; the lights as at the pass's start
        if (j.block != blockAt || std::memcmp(&geo.point, &in.point, 16) != 0 || ((geo.flags ^ in.flags) & 1u) != 0u || geo.colMan != in.colMan)
        {
            ++g_differIn;
            return false;
        }
        if (!sameEnv(real))
        {
            ++g_differEnv;
            return false;
        }
        if (P().check != 0)
        {
            // the serial manager at this point on copies of the work area and the records (the ambient leaf: the job's)
            alignas(16) static uint8_t work[lightn::kWorkBytes];
            static LightRecord recs[32];
            static uint32_t recAt[32];
            const LightWork &w = *real.ptr<LightWork>(g_workAt);
            std::memcpy(work, &w, lightn::kWorkBytes);
            int n = 0;
            for (int i = 0; i < w.globals && n < 32; ++i)
            {
                recAt[n] = w.global[i];
                std::memcpy(&recs[n], real.ptr<LightRecord>(w.global[i]), sizeof(LightRecord));
                ++n;
            }
            lightn::Space s;
            s.main = t.block;
            s.spr = real.spr;
            s.ovAt = g_workAt;
            s.ov = work;
            s.recAt = recAt;
            s.rec = recs;
            s.nrec = n;
            alignas(16) uint8_t mine[lightn::kGeoBytes];
            std::memcpy(mine, &geo, lightn::kGeoBytes);
            HelperLeaves lv{&j};
            static lightn::KeptTable kt;
            float f0 = 0.0f;
            const bool made = lightn::colman(s, g_workAt, *reinterpret_cast<GeoLight *>(mine), kt, lv, f0);
            ++g_checked;
            if (!made || std::memcmp(mine + 0x40, j.in + 0x40, 0x80u) != 0 || ((reinterpret_cast<const GeoLight *>(mine)->flags ^ reinterpret_cast<const GeoLight *>(j.in)->flags) & 2u) != 0u ||
                bits(f0) != bits(j.f0))
                ++g_checkDiffer;
        }
        std::memcpy(reinterpret_cast<uint8_t *>(&geo) + 0x40, j.in + 0x40, 0x80u);
        geo.flags = (geo.flags & ~2ull) | (reinterpret_cast<const GeoLight *>(j.in)->flags & 2ull);
        LightWork &w = *real.ptr<LightWork>(g_workAt);
        w.ambient.colour = j.ambColour;
        w.ambient.brightness = j.ambBrightness;
        w.ambient.level = j.ambLevel;
        w.ambient.colourBrightness = j.ambColourBrightness;
        t.setF(0, j.f0);
        t.set64(2, 1u);
        t.set(29, sp);
        t.set(31, ra);
        ++g_taken;
        return true;
    }

    void end(uint64_t walkTicks, bool sp7)
    {
        const Params &p = P();
        if (g_pass)
        {
            g_open.store(0u, std::memory_order_release);
            // the jobs the helper has not reached are dropped (state 0 -> 3: it skips them); one it is making ends in microseconds
            const uint32_t n = g_submitted.load(std::memory_order_acquire);
            for (uint32_t k = 0; k < n; ++k)
            {
                uint32_t expect = 0u;
                g_jobs[k].state.compare_exchange_strong(expect, 3u, std::memory_order_acq_rel);
            }
            g_pass = false;
        }
        if (p.ab != 0)
        {
            ab::g_n[sp7 ? 0 : 1] += 1u;
            ab::g_t[sp7 ? 0 : 1] += walkTicks;
            if (++ab::g_frames % 600u == 0u && ab::g_n[0] != 0u && ab::g_n[1] != 0u)
            {
#if defined(__vita__)
                const double k = 1.0; // (ticks: microseconds)
#else
                const double k = 1e-3; // (nanoseconds)
#endif
                std::fprintf(stderr, "[sp7ab] passes %llu: walk 1 with the helper %.1f us (%llu) | serial %.1f us (%llu)\n", (unsigned long long)ab::g_frames,
                             k * ab::g_t[0] / ab::g_n[0], (unsigned long long)ab::g_n[0], k * ab::g_t[1] / ab::g_n[1], (unsigned long long)ab::g_n[1]);
                ab::g_n[0] = ab::g_n[1] = ab::g_t[0] = ab::g_t[1] = 0u;
            }
        }
        if (p.log > 0 && g_frames % static_cast<uint64_t>(p.log) == 0u && g_frames != 0u)
            std::fprintf(stderr, "[sp7light] passes %llu (serial %llu, busy %llu): jobs %llu taken %llu made here %llu | differ: inputs %llu lights %llu | "
                                 "no manager %llu ambient only %llu | check %llu differ %llu\n",
                         (unsigned long long)g_passes, (unsigned long long)g_serial, (unsigned long long)g_busyPasses, (unsigned long long)g_jobsN,
                         (unsigned long long)g_taken, (unsigned long long)g_madeHere, (unsigned long long)g_differIn, (unsigned long long)g_differEnv,
                         (unsigned long long)g_noMan, (unsigned long long)g_ambientOnly, (unsigned long long)g_checked, (unsigned long long)g_checkDiffer);
    }
}
