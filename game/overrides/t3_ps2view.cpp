// Round T3: the PS2 view of the native display layer (t3_ps2view.h). PS2 code by design: the adapters between the
// game's guest-RAM objects and T3's host structs.
#include "t3_ps2view.h"

#include "sotc_decomp.h"
#include "r1sort.h"
#include "runtime/ps2_diag.h"
#include "runtime/ps2_memory.h"
#include "runtime/native_tuning.h"
#include "runtime/native_renderer.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>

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

        signed char g_on = -1, g_check = -1, g_log = -1;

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

        // A model's clip / LOD data from its PS2 file, once.
        const t3::ModelLod *model(const uint8_t *rdram, uint32_t hdAddr, const uint8_t *hd)
        {
            uint32_t sig[18];
            std::memcpy(sig, hd + 8u, sizeof(sig)); // +0x08 .. +0x4f: LOD record, own-level picker, flags, count, sphere, box tables
            if (const t3::ModelLod *e = g_models.find(hdAddr, g_stamp))
                if (std::memcmp(e->sig, sig, sizeof(sig)) == 0)
                    return e;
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

    bool on()
    {
        if (__builtin_expect(g_on < 0, 0))
        {
            const char *e = std::getenv("SOTC_T3");
            g_on = (e && e[0] == '0') ? 0 : 1;
        }
        return g_on != 0;
    }
    bool checkOn()
    {
        if (__builtin_expect(g_check < 0, 0))
        {
            const char *e = ps2_diag::env("SOTC_T3_CHECK");
            g_check = (e && e[0] == '1') ? 1 : 0;
        }
        return g_check != 0;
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
            g_models.clear();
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

    void clipExpect(const uint8_t *rdram, const ClipPlan &p, uint8_t rec[0x18], uint8_t geo[0x28])
    {
        std::memcpy(rec, rdram + p.rec + 0x20u, 0x18u);
        if (!p.noGeo)
            std::memcpy(geo, rdram + p.geo + 0x230u, 0x28u);
        writeBack(p, rec, geo);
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
        bool g_l2Host = false, g_l2Shadow = false;
        inline void putIndex(uint8_t *rdram, uint32_t v) { std::memcpy(rdram + g_list2 + 0x10u, &v, 4); }
    }

    bool list2Begin(const uint8_t *rdram, uint32_t list, bool shadow)
    {
        g_l2Host = g_l2Shadow = false;
        if (!listBegin(rdram, list, list2Pool()))
            return false;
        g_list2 = list;
        (shadow ? g_l2Shadow : g_l2Host) = true;
        ++g_st.list2Walks;
        return true;
    }
    bool list2Host(uint32_t list) { return g_l2Host && list == g_list2; }
    bool list2Shadow(uint32_t list) { return g_l2Shadow && list == g_list2; }
    bool list2Add(uint8_t *rdram, uint32_t node, float key)
    {
        if (nodeOk(node) && list2Pool().add(node, key))
            return true;
        list2Publish(rdram);
        return false;
    }
    void list2ShadowAdd(uint32_t node, float key)
    {
        if (g_l2Shadow && !(nodeOk(node) && list2Pool().add(node, key)))
            g_l2Shadow = false;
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
        g_l2Host = g_l2Shadow = false;
        list2Pool().end();
    }
    void list2CheckFirst(uint32_t guest)
    {
        if (!g_l2Shadow)
            return;
        ++g_st.chkReads;
        const uint32_t h = list2Pool().first();
        if (h != guest && ++g_st.chkReadBad <= 20u)
            std::fprintf(stderr, "[t3chk] list2 first: PS2 %08x host %08x\n", guest, h);
    }
    void list2CheckNext(uint32_t cur, uint32_t guest)
    {
        if (!g_l2Shadow)
            return;
        ++g_st.chkReads;
        const uint32_t h = list2Pool().next(cur);
        if (h != guest && ++g_st.chkReadBad <= 20u)
            std::fprintf(stderr, "[t3chk] list2 next after %08x: PS2 %08x host %08x\n", cur, guest, h);
    }

    void report()
    {
        if (g_log < 0)
        {
            const char *e = ps2_diag::env("SOTC_T3_LOG");
            g_log = (e && e[0] == '1') ? 1 : 0;
        }
        if (!g_log && !checkOn())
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
        if (checkOn())
            std::fprintf(stderr, "[t3chk] clips %llu bad %llu | list1 orders %llu bad %llu | list2 orders %llu bad %llu | list2 live reads %llu bad %llu\n",
                         (unsigned long long)g_st.chkClips, (unsigned long long)g_st.chkClipBad, (unsigned long long)g_st.chkLists,
                         (unsigned long long)g_st.chkListBad, (unsigned long long)g_st.chkList2, (unsigned long long)g_st.chkList2Bad,
                         (unsigned long long)g_st.chkReads, (unsigned long long)g_st.chkReadBad);
        if (checkOn())
            std::fprintf(stderr, "[t3chk] orient %llu of %llu bad %llu\n", (unsigned long long)g_st.chkOrient, (unsigned long long)g_st.orient,
                         (unsigned long long)g_st.chkOrientBad);
    }
}
