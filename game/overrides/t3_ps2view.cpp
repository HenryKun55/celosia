// Round T3: the PS2 view of the native display layer (t3_ps2view.h). PS2 code by design: the adapters between the
// game's guest-RAM objects and T3's host structs.
#include "t3_ps2view.h"

#include "sotc_decomp.h"
#include "r1sort.h"
#include "runtime/ps2_diag.h"
#include "runtime/ps2_memory.h"
#include "runtime/native_tuning.h"
#include "runtime/native_renderer.h"

#include <atomic>
#include <cfenv>
#include <chrono>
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

namespace decomp_layoutclass
{
    bool callsOk(const uint8_t *rdram); // decomp_layout.cpp: GetLayoutClass's call-out callees are the known ones
}

namespace t3view
{
    Stats g_st;

    namespace
    {
        constexpr uint32_t kClassTable = 0x01194070u, kLodOn = 0x0118BFD4u, kLodModes = 0x01191FE0u;
        constexpr uint32_t kCameraTable = 0x0122A8F0u, kCameraIndex = 0x0118FE4Cu;

        inline const uint8_t *host(const uint8_t *rdram, uint32_t a, uint32_t n) { return a < PS2_RAM_SIZE && n <= PS2_RAM_SIZE - a ? rdram + a : nullptr; }
        inline uint32_t u32(const uint8_t *p, uint32_t o)
        {
            uint32_t v;
            std::memcpy(&v, p + o, 4);
            return v;
        }
        inline float f32(const uint8_t *p, uint32_t o)
        {
            float v;
            std::memcpy(&v, p + o, 4);
            return v;
        }
        // A global word (the address masked as the generated code does).
        inline uint32_t g32(const uint8_t *rdram, uint32_t a)
        {
            uint32_t v;
            std::memcpy(&v, rdram + (a & PS2_RAM_MASK), 4);
            return v;
        }
        inline t3::Vec4 q(const uint8_t *p, uint32_t o)
        {
            t3::Vec4 v;
            std::memcpy(&v, p + (o & ~0xFu), 16);
            return v;
        }

        t3::ModelTable g_models;
        uint32_t g_stamp = 1u, g_moveSeen = 0u;
        t3::Camera g_cam{};
        t3::FrameParams g_fp{};
        int g_camState = 0; // 0 not converted this walk, 1 converted, -1 no camera (the old code runs)

        signed char g_on = -1, g_log = -1;

        void convertCamera(const uint8_t *rdram)
        {
            const uint32_t cam = g32(rdram, kCameraTable + (g32(rdram, kCameraIndex) << 2));
            const uint8_t *cp = host(rdram, cam, 0x5E0u);
            if (!cp)
            {
                g_camState = -1;
                return;
            }
            g_cam.eye = q(cp, 0x140u);
            std::memcpy(&g_cam.proj, cp + 0x1E0u, 64);
            std::memcpy(&g_cam.viewProj, cp + 0x5A0u, 64);
            std::memcpy(&g_cam.view, cp + 0x1A0u, 64);
            g_cam.lensFactor = f32(cp, 0xCu);
            g_cam.present = cam != 0u;
            g_fp.lodOn = g32(rdram, kLodOn) != 0u;
            g_fp.sacLod = native_renderer::tuning().sacLod;
            g_fp.sacDrawDist = native_renderer::tuning().sacDrawDist;
            g_camState = 1;
        }

        // Round SP4: the model table's write count (a sequence lock: odd while the game thread changes the table). The clip
        // helper (ahead, below) copies an entry only between two equal even counts, and the game thread takes the helper's
        // result only when the count is still the one the copy was made at.
        std::atomic<uint32_t> g_modelGen{0u};
        struct ModelWrite
        {
            ModelWrite() { g_modelGen.fetch_add(1u, std::memory_order_acq_rel); }
            ~ModelWrite() { g_modelGen.fetch_add(1u, std::memory_order_release); }
            ModelWrite(const ModelWrite &) = delete;
            ModelWrite &operator=(const ModelWrite &) = delete;
        };

        // A model's clip / LOD data from its PS2 file, once.
        const t3::ModelLod *model(const uint8_t *rdram, uint32_t hdAddr, const uint8_t *hd)
        {
            uint32_t sig[18];
            std::memcpy(sig, hd + 8u, sizeof(sig)); // +0x08 .. +0x4f: LOD record, own-level picker, flags, count, sphere, box tables
            if (const t3::ModelLod *e = g_models.find(hdAddr, g_stamp))
                if (std::memcmp(e->sig, sig, sizeof(sig)) == 0)
                    return e;
            const ModelWrite write; // round SP4: the table changes (the clip helper's copies of it are not taken while it does)
            t3::ModelLod *e = g_models.insert(hdAddr, g_stamp);
            std::memcpy(e->sig, sig, sizeof(sig));
            ++g_st.modelsConverted;
            e->usable = false;
            const uint32_t flags = u32(hd, 0x18u);
            if ((flags & 1u) != 0u || u32(hd, 0xCu) != 0u)
                return ++g_st.modelsUnusable, e; // skinned, or a model that picks its own level
            const uint32_t lodAddr = u32(hd, 8u);
            const uint8_t *lod = host(rdram, lodAddr, 0x40u);
            if (lodAddr == 0u || !lod)
                return ++g_st.modelsUnusable, e;
            const int32_t count = static_cast<int32_t>(u32(hd, 0x1Cu));
            if (count <= 0 || count > t3::kMaxLods)
                return ++g_st.modelsUnusable, e;
            const uint32_t mode = u32(lod, 0x14u);
            t3::LodMetric metric = t3::LodMetric::None;
            if (mode < 5u)
            {
                switch (g32(rdram, kLodModes + mode * 4u))
                {
                case 0x01098968u: metric = t3::LodMetric::ViewZ; break;
                case 0x01098970u: metric = t3::LodMetric::ViewZNear; break;
                case 0x01098978u: metric = t3::LodMetric::ViewZFar; break;
                case 0x01098980u: metric = t3::LodMetric::Ground; break;
                case 0x010989D0u: metric = t3::LodMetric::Space; break;
                default: return ++g_st.modelsUnusable, e;
                }
            }
            e->metric = metric;
            e->count = static_cast<int8_t>(count);
            e->alwaysNear = ((flags >> 24) & 1u) != 0u;
            e->lensScaled = u32(lod, 0x3Cu) != 0u;
            e->keepsLast = static_cast<int32_t>(u32(lod, 0x28u)) == 0;
            e->t1 = f32(lod, 0x18u);
            e->t2 = f32(lod, 0x1Cu);
            e->t3 = f32(lod, 0x20u);
            e->hysteresis = f32(lod, 0x24u);
            e->nearCull = f32(lod, 0x30u);
            e->sphere = q(hd, 0x20u);
            for (int i = 0; i < count; ++i)
            {
                const uint8_t *tb = host(rdram, u32(hd, 0x30u + static_cast<uint32_t>(i) * 4u), 0x20u);
                e->hasBox[i] = tb != nullptr;
                if (tb)
                {
                    std::memcpy(&e->boxLo[i], tb, 16);
                    std::memcpy(&e->boxHi[i], tb + 16u, 16);
                }
            }
            e->usable = true;
            return e;
        }
    }

    // ---- Round SP4 (docs/sp4.md): the group pass's clips made ahead, on a helper core -----------------------------------------
    // The display walk's group pass (decomp_walk.cpp) clips its layout objects one by one through clipPlan: the gather (guest
    // reads), then t3::clip, a pure function of (camera, frame switches, model entry, ClipIn). From the pass's first link a helper
    // thread (placed as an offload thread: cores 1 / 3 when core 3 is the game's) walks the same group chain read-only, makes each
    // object's gather on its own (the model table read under its write count, never changed), runs t3::clip in the game thread's
    // floating-point environment and publishes the entry. The game thread still makes its own gather, in its order, and takes an
    // entry's ClipOut in place of its own t3::clip only when every input is the same: the camera and the frame switches it
    // converted (compared once a pass), the same model entry with the table not written since the helper's copy (the count), the
    // same ClipIn bit for bit. t3::clip being a pure function, the result is the one it would have made. Anything else (no entry
    // yet, another object, an input changed since the helper read it) runs t3::clip as before: the game thread never waits for
    // the helper, and stops it at the pass's end (aheadEnd: every way out of the pass). SOTC_SP4_CLIP=0: off (no helper).
    // SOTC_SP4_CLIP_CHECK=1 (dev): every taken entry is also clipped on the game thread and compared ([sp4clip] ... check).
    namespace ahead
    {
        constexpr uint32_t kMax = 1024u; // entries a pass (the R1 forest: ~85 objects a pass; past it the helper stops)
        constexpr uint32_t kLinks = 0x0021B900u; // isys_core::kTable: the links, 0x18 bytes each
        struct Entry
        {
            uint32_t step; // the walkable link's number in the pass (0: its first)
            uint32_t object;
            uint32_t gen;           // the model table's write count at the copy
            const t3::ModelLod *md; // the entry the copy was made from
            t3::ClipIn in;
            t3::ClipOut out;
        };
        Entry g_e[kMax];
        std::atomic<uint32_t> g_made{0u}; // entries published (the helper; release)
        std::atomic<uint32_t> g_seen{0u}; // links the game thread has passed this pass (the helper skips them)
        std::atomic<uint32_t> g_run{0u};  // 1 while a pass is open
        std::atomic<uint32_t> g_busy{0u}; // 1 while the helper is inside a pass (set under g_lock)
        uint32_t g_seq = 0u;                // the pass's number (written under g_lock)
        std::mutex g_lock;
        std::condition_variable g_wake;
        // the pass's inputs (written by the game thread before g_run's release)
        const uint8_t *g_ram = nullptr;
        uint32_t g_first = 0u, g_stampA = 0u;
        t3::Camera g_camA{};
        t3::FrameParams g_fpA{};
        // the game thread's floating-point environment (the helper runs t3::clip in it)
#if defined(__arm__)
        uint32_t g_fpscr = 0u;
        inline void envSave() { __asm__ volatile("vmrs %0, fpscr" : "=r"(g_fpscr)); }
        inline void envLoad() { __asm__ volatile("vmsr fpscr, %0" : : "r"(g_fpscr)); }
#else
        std::fenv_t g_env;
        inline void envSave() { std::fegetenv(&g_env); }
        inline void envLoad() { std::fesetenv(&g_env); }
#endif
        // the game thread's
        bool g_open = false, g_camChecked = false, g_camSame = false, g_started = false;
        uint32_t g_pos = 0u, g_step = 0u; // the first entry not passed yet; the links the pass has passed
        signed char g_on = -1, g_check = -1;
        uint64_t g_passes = 0, g_taken = 0, g_noEntry = 0, g_differ = 0, g_camDiffer = 0, g_checkDiffer = 0, g_busyPasses = 0;
        std::atomic<uint64_t> g_madeAll{0u}, g_skipped{0u}, g_torn{0u};

        bool on()
        {
            if (__builtin_expect(g_on < 0, 0))
            {
                const char *e = std::getenv("SOTC_SP4_CLIP"); // the kill switch
                g_on = (e && e[0] == '0') ? 0 : 1;
                const char *c = ps2_diag::env("SOTC_SP4_CLIP_CHECK");
                g_check = (c && c[0] == '1') ? 1 : 0;
                std::fprintf(stderr, "[sp4clip] the group pass's clips made ahead on a helper: %s%s\n", g_on ? "on" : "off (SOTC_SP4_CLIP=0)",
                             g_check ? ", check on" : "");
            }
            return g_on == 1;
        }

        inline bool same(const void *a, const void *b, size_t n) { return std::memcmp(a, b, n) == 0; }
        inline bool sameCam(const t3::Camera &a, const t3::Camera &b)
        {
            return same(&a.eye, &b.eye, sizeof(a.eye)) && same(&a.proj, &b.proj, sizeof(a.proj)) && same(&a.viewProj, &b.viewProj, sizeof(a.viewProj)) &&
                   same(&a.view, &b.view, sizeof(a.view)) && same(&a.lensFactor, &b.lensFactor, 4) && a.present == b.present;
        }
        inline bool sameFp(const t3::FrameParams &a, const t3::FrameParams &b)
        {
            return a.lodOn == b.lodOn && a.sacLod == b.sacLod && a.sacDrawDist == b.sacDrawDist;
        }
        inline bool sameIn(const t3::ClipIn &a, const t3::ClipIn &b)
        {
            return same(&a.world, &b.world, sizeof(a.world)) && same(&a.fade, &b.fade, 4) && same(&a.classLodScale, &b.classLodScale, 4) &&
                   a.currentLevel == b.currentLevel && same(a.prevKeys, b.prevKeys, sizeof(a.prevKeys));
        }
        inline bool sameOut(const t3::ClipOut &a, const t3::ClipOut &b)
        {
            if (a.fadedOut != b.fadedOut || a.wroteKeys != b.wroteKeys || !same(&a.lodScale, &b.lodScale, 4) || a.level != b.level ||
                !same(&a.levelF, &b.levelF, 4) || !same(a.recKeys, b.recKeys, sizeof(a.recKeys)) || !same(&a.f0, &b.f0, 4))
                return false;
            return !a.wroteKeys || same(a.keys, b.keys, sizeof(a.keys)); // (keys are only made when wroteKeys)
        }
        // The fields t3::clip writes, from the helper's result into the game thread's (the others keep what they held, as
        // t3::clip leaves them): fadedOut / wroteKeys / lodScale / level / levelF / f0 always; recKeys unless faded out; keys
        // when it made them.
        inline void written(const t3::ClipOut &src, t3::ClipOut &dst)
        {
            dst.fadedOut = src.fadedOut;
            dst.wroteKeys = src.wroteKeys;
            dst.lodScale = src.lodScale;
            dst.level = src.level;
            dst.levelF = src.levelF;
            dst.f0 = src.f0;
            if (src.fadedOut)
                return;
            std::memcpy(dst.recKeys, src.recKeys, sizeof(dst.recKeys));
            if (src.wroteKeys)
                std::memcpy(dst.keys, src.keys, sizeof(dst.keys));
        }

        // clipPlan's gather, read-only (the helper's): false when the object would not reach t3::clip there, or the model entry
        // could not be copied whole
        bool gather(const uint8_t *rdram, uint32_t object, Entry &e, t3::ModelLod &mdCopy)
        {
            const uint8_t *ob = host(rdram, object, 0x10u);
            if (!ob)
                return false;
            const uint32_t index = static_cast<uint32_t>(ob[8]) - 9u;
            if (index >= 0xEu)
                return false;
            const uint32_t target = g32(rdram, kClassTable + index * 4u);
            const uint32_t s0 = target == 0x010F1A58u ? object + 0x20u : target == 0x010F1A98u ? object + 0x90u : 0u;
            const uint8_t *c0 = s0 ? host(rdram, s0, 0x170u) : nullptr;
            if (!c0)
                return false;
            const uint32_t recAddr = u32(c0, 0x140u), geo = u32(c0, 0x144u);
            if (!host(rdram, recAddr, 0x40u) || geo == 0u)
                return false;
            const uint8_t *gp = host(rdram, geo, 0x260u);
            if (!gp)
                return false;
            const uint8_t *mf = host(rdram, u32(gp, 0u), 0x24u);
            const uint32_t hdAddr = mf ? u32(mf, 0x20u) : 0u;
            const uint8_t *hd = mf ? host(rdram, hdAddr, 0x60u) : nullptr;
            if (!hd)
                return false;
            const uint8_t *mx = host(rdram, u32(c0, 0x15Cu), 0x40u);
            if (!mx)
                return false;
            // the model entry, copied between two equal even write counts; never inserted (an entry the game thread has not
            // converted yet gives no result)
            const uint32_t g0 = g_modelGen.load(std::memory_order_acquire);
            if (g0 & 1u)
                return false;
            const t3::ModelLod *md = g_models.find(hdAddr, g_stampA);
            if (!md)
                return false;
            std::memcpy(&mdCopy, md, sizeof(mdCopy));
            std::atomic_thread_fence(std::memory_order_acquire);
            if (g_modelGen.load(std::memory_order_relaxed) != g0)
            {
                g_torn.fetch_add(1u, std::memory_order_relaxed);
                return false;
            }
            uint32_t sig[18];
            std::memcpy(sig, hd + 8u, sizeof(sig));
            if (!mdCopy.usable || mdCopy.key != hdAddr || mdCopy.stamp != g_stampA || std::memcmp(mdCopy.sig, sig, sizeof(sig)) != 0)
                return false;
            e.object = object;
            e.gen = g0;
            e.md = md;
            std::memcpy(&e.in.world, mx, 64);
            e.in.fade = f32(gp, 0x244u);
            e.in.classLodScale = f32(c0, 0x9Cu);
            uint64_t w250;
            std::memcpy(&w250, gp + 0x250u, 8);
            e.in.currentLevel = static_cast<int32_t>(static_cast<int64_t>(w250 << 21) >> 61);
            e.in.prevKeys[0] = f32(gp, 0x230u);
            e.in.prevKeys[1] = f32(gp, 0x234u);
            e.in.prevKeys[2] = f32(gp, 0x238u);
            return true;
        }

        // A link's fields (isys_core.h's Link): object +0, removing +0xc, groupNext +0xe. An object's delete request: bit 0 of
        // its half word at +0xa.
        inline const uint8_t *linkAt(const uint8_t *rdram, uint32_t index) { return index ? host(rdram, kLinks + index * 0x18u, 0x18u) : nullptr; }
        inline uint16_t groupNextOf(const uint8_t *lp)
        {
            uint16_t v;
            std::memcpy(&v, lp + 0xEu, 2);
            return v;
        }

        // The helper's pass: the group chain from g_first (decomp_walk.cpp's groupNext, read-only: a removed link or an object
        // with a delete request passed by), each object's entry made unless the game thread is already past it.
        void pass()
        {
            const uint8_t *rdram = g_ram;
            envLoad();
            t3::ModelLod mdCopy;
            const uint8_t *lp = host(rdram, g_first, 0x18u);
            for (uint32_t step = 0; lp && step < 0x10000u; ++step)
            {
                if (g_run.load(std::memory_order_acquire) == 0u)
                    return;
                const uint32_t object = u32(lp, 0u);
                if (step >= g_seen.load(std::memory_order_relaxed))
                {
                    const uint32_t made = g_made.load(std::memory_order_relaxed);
                    if (made >= kMax)
                        return;
                    Entry &e = g_e[made];
                    if (gather(rdram, object, e, mdCopy))
                    {
                        e.step = step;
                        t3::clip(g_camA, g_fpA, mdCopy, e.in, e.out);
                        g_made.store(made + 1u, std::memory_order_release);
                        g_madeAll.fetch_add(1u, std::memory_order_relaxed);
                    }
                }
                else
                    g_skipped.fetch_add(1u, std::memory_order_relaxed);
                // the next walkable link
                uint16_t index = groupNextOf(lp);
                lp = nullptr;
                for (uint32_t k = 0; index != 0u && k < 0x10000u; ++k)
                {
                    const uint8_t *ep = linkAt(rdram, index);
                    if (!ep)
                        return;
                    index = groupNextOf(ep);
                    if (ep[0xCu] != 0u)
                        continue;
                    const uint8_t *op = host(rdram, u32(ep, 0u), 0xCu);
                    if (!op)
                        return;
                    if ((op[0xAu] & 1u) != 0u)
                        continue;
                    lp = ep;
                    break;
                }
            }
        }

        void loop()
        {
            native_renderer::threads::place(native_renderer::threads::kOffload);
#if defined(__vita__)
            // core 3 alone when it is ours (the offload kind's mask also has core 1, where PAR1's prefetch worker spins during the
            // walk); without core 3 the offload mask as placed (Vita3K: affinity ignored, the helper measured so)
            if (ps2x_c1_core3() != 0)
            {
                const int rc = sceKernelChangeThreadCpuAffinityMask(sceKernelGetThreadId(), SCE_KERNEL_CPU_MASK_SYSTEM);
                std::fprintf(stderr, "[sp4clip] helper on core 3 (rc %d)\n", rc);
            }
#endif
            uint32_t done = 0u;
            for (;;)
            {
                {
                    // (g_busy set under the lock: aheadBegin, under it, sees it set or the helper still waiting)
                    std::unique_lock<std::mutex> lock(g_lock);
                    g_wake.wait(lock, [&] { return g_run.load(std::memory_order_acquire) != 0u && g_seq != done; });
                    done = g_seq;
                    g_busy.store(1u, std::memory_order_release);
                }
                pass(); // (returns at once when the pass was closed meanwhile)
                g_busy.store(0u, std::memory_order_release);
            }
        }

        // The game thread's take (clipPlan): the helper's out for these inputs, or false.
        bool take(uint32_t object, const t3::ModelLod *md, const t3::ClipIn &in, t3::ClipOut &out)
        {
            if (!g_open)
                return false;
            if (!g_camChecked)
            {
                g_camChecked = true;
                g_camSame = g_camState == 1 && sameCam(g_cam, g_camA) && sameFp(g_fp, g_fpA);
                if (!g_camSame)
                    ++g_camDiffer;
            }
            if (!g_camSame)
                return false;
            // the entries are in the chain's order: the ones of links already passed dropped, then this link's (its number the
            // links passed so far; another object there, or a call outside the pass's own clips, finds none)
            const uint32_t made = g_made.load(std::memory_order_acquire);
            uint32_t k = g_pos;
            while (k < made && g_e[k].step < g_step)
                ++k;
            g_pos = k;
            if (k >= made || g_e[k].step != g_step || g_e[k].object != object)
            {
                ++g_noEntry;
                return false;
            }
            g_pos = k + 1u;
            const Entry &e = g_e[k];
            if (e.md != md || e.gen != g_modelGen.load(std::memory_order_relaxed) || !sameIn(e.in, in))
            {
                ++g_differ;
                return false;
            }
            const t3::ClipOut before = out;
            written(e.out, out);
            ++g_taken;
            if (g_check == 1)
            {
                t3::ClipOut own = before;
                t3::clip(g_cam, g_fp, *md, in, own);
                if (!sameOut(own, out))
                {
                    if (++g_checkDiffer <= 8u)
                        std::fprintf(stderr, "[sp4clip] check: object %08x differs (level %d / %d)\n", (unsigned)object, (int)own.level, (int)out.level);
                    out = own;
                }
            }
            return true;
        }
    }

    // Round SP4: the group pass opens (the game thread, its first walkable link) / closes.
    bool aheadBegin(const uint8_t *rdram, uint32_t firstLink)
    {
        using namespace ahead;
        if (g_open || !ahead::on() || firstLink == 0u)
            return false;
        if (!g_started)
        {
            g_started = true;
            std::thread(loop).detach();
        }
        // the helper still in an earlier pass (closed, it has not seen it yet: descheduled): no helper this pass. (Under the
        // lock: the helper sets g_busy under it, so it is either set here or the helper waits for g_run.)
        {
            std::lock_guard<std::mutex> lock(g_lock);
            if (g_busy.load(std::memory_order_acquire) != 0u)
            {
                ++g_busyPasses;
                return false;
            }
        }
        // the camera as clipPlan would convert it now (into the helper's copy: the walk's own g_cam is untouched)
        const t3::Camera keepCam = g_cam;
        const t3::FrameParams keepFp = g_fp;
        const int keepState = g_camState;
        convertCamera(rdram);
        const bool camOk = g_camState == 1;
        g_camA = g_cam;
        g_fpA = g_fp;
        g_cam = keepCam;
        g_fp = keepFp;
        g_camState = keepState;
        if (!camOk)
            return false;
        g_ram = rdram;
        g_first = firstLink;
        g_stampA = g_stamp;
        envSave();
        g_made.store(0u, std::memory_order_relaxed);
        g_seen.store(0u, std::memory_order_relaxed);
        g_pos = 0u;
        g_step = 0u;
        g_camChecked = false;
        g_camSame = false;
        g_open = true;
        ++g_passes;
        {
            std::lock_guard<std::mutex> lock(g_lock);
            ++g_seq;
            g_run.store(1u, std::memory_order_release);
        }
        g_wake.notify_one();
        return true;
    }
    void aheadSeen(uint32_t links)
    {
        ahead::g_step = links;
        ahead::g_seen.store(links, std::memory_order_relaxed);
    }
    void aheadEnd()
    {
        using namespace ahead;
        if (!g_open)
            return;
        g_open = false;
        // (no wait: the helper only reads the guest RAM and the model table, both safe to change under it, and leaves its pass
        // at its next object; the next pass opens only once it has)
        g_run.store(0u, std::memory_order_release);
        if (g_passes % 1800u == 0u)
            std::fprintf(stderr, "[sp4clip] passes %llu: made %llu, taken %llu, no entry %llu, inputs differ %llu, camera differ %llu, skipped %llu, torn %llu, helper busy %llu%s %llu\n",
                         (unsigned long long)g_passes, (unsigned long long)g_madeAll.load(), (unsigned long long)g_taken, (unsigned long long)g_noEntry,
                         (unsigned long long)g_differ, (unsigned long long)g_camDiffer, (unsigned long long)g_skipped.load(), (unsigned long long)g_torn.load(),
                         (unsigned long long)g_busyPasses, g_check == 1 ? ", check differ" : "", (unsigned long long)g_checkDiffer);
    }

    // ---- SOTC_SP4_CLIP_AB (dev): the helper's A/B inside one run -------------------------------------------------------------
    namespace ab
    {
        signed char g_mode = -1;
        bool g_walk = false, g_passDone = false;
        int g_arm = 0;
        uint64_t g_walks = 0u, g_t0 = 0u, g_tPass = 0u;
        uint64_t g_n[2] = {0u, 0u}, g_passUs[2] = {0u, 0u}, g_restUs[2] = {0u, 0u};
        inline uint64_t nowUs()
        {
#if defined(__vita__)
            return sceKernelGetProcessTimeWide();
#else
            return static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now().time_since_epoch()).count());
#endif
        }
    }
    int abWalkBegin()
    {
        using namespace ab;
        if (__builtin_expect(g_mode < 0, 0))
        {
            const char *e = ps2_diag::env("SOTC_SP4_CLIP_AB");
            g_mode = (e && e[0] == '1') ? 1 : 0;
            if (g_mode)
                std::fprintf(stderr, "[sp4ab] the walks alternate the clip helper on / off\n");
        }
        if (g_mode != 1 || g_walk)
            return -1;
        g_walk = true;
        g_passDone = false;
        g_arm = static_cast<int>(g_walks++ & 1u);
        g_t0 = nowUs();
        return g_arm;
    }
    void abPassEnd()
    {
        using namespace ab;
        if (!g_walk || g_passDone)
            return;
        g_passDone = true;
        g_tPass = nowUs();
    }
    void abWalkEnd()
    {
        using namespace ab;
        if (!g_walk)
            return;
        g_walk = false;
        const uint64_t t = nowUs();
        if (!g_passDone)
            g_tPass = t;
        ++g_n[g_arm];
        g_passUs[g_arm] += g_tPass - g_t0;
        g_restUs[g_arm] += t - g_tPass;
        if (g_walks % 1800u == 0u && g_n[0] && g_n[1])
            std::fprintf(stderr, "[sp4ab] walks %llu: helper on: group pass %.1f us, rest of the walk %.1f us | off: %.1f us, %.1f us\n",
                         (unsigned long long)g_walks, (double)g_passUs[1] / g_n[1], (double)g_restUs[1] / g_n[1], (double)g_passUs[0] / g_n[0],
                         (double)g_restUs[0] / g_n[0]);
    }

    bool on()
    {
        if (__builtin_expect(g_on < 0, 0))
        {
            const char *e = std::getenv("SOTC_T3");
            g_on = (e && e[0] == '0') ? 0 : 1;
        }
        return g_on != 0;
    }

    void announce()
    {
        static bool done = false;
        if (done)
            return;
        done = true;
        std::fprintf(stderr, "[t3] on %d (T3fix: native clip / LOD, host sort lists)\n", on() ? 1 : 0);
    }

    void walkBegin(const uint8_t *rdram)
    {
        (void)rdram;
        ++g_st.walks;
        const uint32_t moves = sotc_decomp::moveCountSeen();
        if (moves != g_moveSeen)
        {
            // Guest blocks moved: a model's address may now hold another one. A new generation (the table's entries
            // of the old one no longer match).
            g_moveSeen = moves;
            if (++g_stamp == 0u)
                g_stamp = 1u;
            {
                const ModelWrite write;
                g_models.clear();
            }
            ++g_st.tableClears;
        }
        g_camState = 0;
    }

    bool clipPlan(const uint8_t *rdram, uint32_t object, ClipPlan &p)
    {
        p.ok = false;
        const uint8_t *ob = host(rdram, object, 0x10u);
        if (!ob)
            return false;
        const uint32_t index = static_cast<uint32_t>(ob[8]) - 9u;
        if (index >= 0xEu)
            return false;
        const uint32_t target = g32(rdram, kClassTable + index * 4u);
        const uint32_t s0 = target == 0x010F1A58u ? object + 0x20u : target == 0x010F1A98u ? object + 0x90u : 0u;
        const uint8_t *c0 = s0 ? host(rdram, s0, 0x170u) : nullptr;
        if (!c0)
            return false;
        const uint32_t recAddr = u32(c0, 0x140u), geo = u32(c0, 0x144u);
        const uint8_t *rec = host(rdram, recAddr, 0x40u);
        if (!rec)
            return false;
        p.rec = recAddr;
        p.geo = geo;
        if (geo == 0u)
        {
            p.noGeo = true;
            p.v0 = 0u;
            p.f0 = -1.0f;
            p.ok = true;
            return true;
        }
        p.noGeo = false;
        const uint8_t *gp = host(rdram, geo, 0x260u);
        if (!gp)
            return false;
        const uint8_t *mf = host(rdram, u32(gp, 0u), 0x24u);
        const uint32_t hdAddr = mf ? u32(mf, 0x20u) : 0u;
        const uint8_t *hd = mf ? host(rdram, hdAddr, 0x60u) : nullptr;
        if (!hd)
            return false;
        const t3::ModelLod *md = model(rdram, hdAddr, hd);
        if (!md->usable)
            return false;
        const uint8_t *mx = host(rdram, u32(c0, 0x15Cu), 0x40u);
        if (!mx)
            return false;
        if (g_camState == 0)
            convertCamera(rdram);
        if (g_camState < 0)
            return false;
        t3::ClipIn in;
        std::memcpy(&in.world, mx, 64);
        in.fade = f32(gp, 0x244u);
        in.classLodScale = f32(c0, 0x9Cu);
        uint64_t w250;
        std::memcpy(&w250, gp + 0x250u, 8);
        in.currentLevel = static_cast<int32_t>(static_cast<int64_t>(w250 << 21) >> 61);
        in.prevKeys[0] = f32(gp, 0x230u);
        in.prevKeys[1] = f32(gp, 0x234u);
        in.prevKeys[2] = f32(gp, 0x238u);
        p.fade = in.fade;
        if (!ahead::take(object, md, in, p.out)) // round SP4: the helper's clip when its inputs are these
            t3::clip(g_cam, g_fp, *md, in, p.out);
        p.v0 = geo;
        p.f0 = p.out.f0;
        p.ok = true;
        return true;
    }

    namespace
    {
        // The write-back on the record's +0x20..+0x37 and the geometry's +0x230..+0x257 (guest RAM or copies).
        void writeBack(const ClipPlan &p, uint8_t *rec20, uint8_t *geo230)
        {
            const float m1 = -1.0f;
            std::memcpy(rec20 + 0x10u, &m1, 4); // +0x30
            if (p.noGeo)
                return;
            std::memcpy(rec20 + 0x14u, &p.fade, 4); // +0x34
            if (p.out.fadedOut)
                return;
            std::memcpy(geo230 + 0x20u, &p.out.lodScale, 4); // +0x250
            if (p.out.wroteKeys)
                std::memcpy(geo230, p.out.keys, 16); // +0x230..+0x23f
            uint32_t hi;
            std::memcpy(&hi, geo230 + 0x24u, 4); // +0x254: bits 40..42 of the 64-bit word, the level
            hi = (hi & ~0x700u) | ((static_cast<uint32_t>(p.out.level) & 7u) << 8);
            std::memcpy(geo230 + 0x24u, &hi, 4);
            std::memcpy(rec20 + 0x10u, &p.out.levelF, 4);      // +0x30
            std::memcpy(rec20 + 0x00u, &p.out.recKeys[0], 4); // +0x20
            std::memcpy(rec20 + 0x08u, &p.out.recKeys[2], 4); // +0x28
            std::memcpy(rec20 + 0x04u, &p.out.recKeys[1], 4); // +0x24
        }
    }

    void clipPublish(uint8_t *rdram, const ClipPlan &p)
    {
        writeBack(p, rdram + p.rec + 0x20u, p.noGeo ? nullptr : rdram + p.geo + 0x230u);
    }

    bool nodeOk(uint32_t node) { return node < PS2_RAM_SIZE && 0x10u <= PS2_RAM_SIZE - node && (node & 3u) == 0u; }

    bool listBegin(const uint8_t *rdram, uint32_t list, t3::DrawList &dl)
    {
        if (!nodeOk(list))
            return false;
        const uint8_t *L = rdram + list;
        const uint32_t buckets = u32(L, 0u);
        const int32_t count = static_cast<int32_t>(u32(L, 4u));
        if (count <= 0 || count > t3::DrawList::kMaxBuckets || (buckets & 3u) != 0u || !host(rdram, buckets, static_cast<uint32_t>(count) * 4u))
            return false;
        return dl.begin(count, f32(L, 8u), static_cast<int32_t>(u32(L, 0xCu)));
    }

    namespace
    {
        t3::DrawList &list2Pool()
        {
            static t3::DrawList *const l = new t3::DrawList();
            return *l;
        }
        uint32_t g_list2 = 0u;
        bool g_l2Host = false;
        inline void putIndex(uint8_t *rdram, uint32_t v) { std::memcpy(rdram + g_list2 + 0x10u, &v, 4); }
    }

    bool list2Begin(const uint8_t *rdram, uint32_t list)
    {
        g_l2Host = false;
        if (!listBegin(rdram, list, list2Pool()))
            return false;
        g_list2 = list;
        g_l2Host = true;
        ++g_st.list2Walks;
        return true;
    }
    bool list2Host(uint32_t list) { return g_l2Host && list == g_list2; }
    bool list2Add(uint8_t *rdram, uint32_t node, float key)
    {
        if (nodeOk(node) && list2Pool().add(node, key))
            return true;
        list2Publish(rdram);
        return false;
    }
    uint32_t list2First()
    {
        ++g_st.list2Reads;
        return list2Pool().first();
    }
    uint32_t list2Next(uint32_t cur)
    {
        ++g_st.list2Reads;
        return list2Pool().next(cur);
    }
    int32_t list2Index() { return list2Pool().cursor(); }
    void list2SetIndex(uint32_t index) { list2Pool().setCursor(static_cast<int32_t>(index)); }
    void list2Publish(uint8_t *rdram)
    {
        if (!g_l2Host)
            return;
        g_l2Host = false;
        ++g_st.list2Published;
        t3::DrawList &l = list2Pool();
        uint32_t buckets;
        std::memcpy(&buckets, rdram + g_list2, 4);
        std::memset(rdram + buckets, 0, static_cast<size_t>(l.buckets()) * 4u);
        for (int i = 0, n = l.size(); i < n; ++i)
            decomp_dl::addSortHost(rdram, g_list2, l.handleAt(i));
        putIndex(rdram, static_cast<uint32_t>(l.cursor())); // the reading index as the host cursor left it
        l.end();
    }

    bool layoutClass(const uint8_t *rdram, uint32_t object, uint32_t &cls)
    {
        const uint32_t index = static_cast<uint32_t>(rdram[(object + 8u) & PS2_RAM_MASK]) - 9u;
        cls = 0u;
        if (index >= 0xEu)
            return true;
        switch (g32(rdram, kClassTable + index * 4u))
        {
        case 0x010F1A58u: cls = object + 0x20u; return true;
        case 0x010F1A98u: cls = object + 0x90u; return true;
        case 0x010F1AA0u: return true;
        case 0x010F1A60u: cls = object + 0x90u; break;
        case 0x010F1A70u:
        case 0x010F1A88u: cls = object + 0x20u; break;
        default: return false;
        }
        static signed char ok = -1; // (the callees are relocated module code: read once)
        if (__builtin_expect(ok < 0, 0))
            ok = decomp_layoutclass::callsOk(rdram) ? 1 : 0;
        if (!ok)
            return false;
        ++g_st.classHost;
        return true;
    }
    void list2End()
    {
        g_l2Host = false;
        list2Pool().end();
    }

    void report()
    {
        if (g_log < 0)
        {
            const char *e = ps2_diag::env("SOTC_T3_LOG");
            g_log = (e && e[0] == '1') ? 1 : 0;
        }
        if (!g_log)
            return;
        if (g_st.walks % 600u != 0u)
            return;
        std::fprintf(stderr, "[t3] walks %llu clips %llu declined %llu models %llu (unusable %llu, table %u, clears %llu, drops %llu) lists %llu declined %llu published %llu copy-fallback %llu\n",
                     (unsigned long long)g_st.walks, (unsigned long long)g_st.clips, (unsigned long long)g_st.clipsDeclined,
                     (unsigned long long)g_st.modelsConverted, (unsigned long long)g_st.modelsUnusable, g_models.used(),
                     (unsigned long long)g_st.tableClears, (unsigned long long)g_models.drops, (unsigned long long)g_st.listWalks,
                     (unsigned long long)g_st.listDeclined, (unsigned long long)g_st.listPublished, (unsigned long long)g_st.copyFallback);
        std::fprintf(stderr, "[t3] list2 walks %llu published %llu live reads %llu | classes on the host %llu\n", (unsigned long long)g_st.list2Walks,
                     (unsigned long long)g_st.list2Published, (unsigned long long)g_st.list2Reads, (unsigned long long)g_st.classHost);
    }
}
