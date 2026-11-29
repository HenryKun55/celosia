// Round T2: the boundary between the unconverted (PS2-shaped) guest code and the native character subsystem
// (t2_chara.h, t2_core.cpp). Everything in this file is PS2-side by construction: it reads guest RAM at guest
// addresses, converts the PS2 sections into host data once (skeletons, motion channels, inverse binds), gathers the
// per-frame inputs unconverted code wrote, runs the native cores, and publishes the outputs into the PS2 buffers
// unconverted code still reads:
//
//   output            PS2 buffer                    unconverted readers (why it is published)
//   pose matrices     class +0x158 (or the call's)  sub-geometries, camera, IK / fitting, node getters, reins, layout
//   pose quaternions  class +0x154                  node getters (ccNodeQP), gaze, IK
//   normalised locals class +0x2E8                  the next frame's node interpolation, IK
//   layout outputs    +0x164 / +0x15C / +0x16C / +0x170   collision, the past geometry, the display walk
//   skinning matrices +0x160                        dispSkinned (the palette), body shadows
//   motion keys       the call's out buffer         node interpolation, IK, root fitting
//
// The check (SOTC_T2_CHECK=1; same thread, no helper thread, buffers allocated once): every native call's outputs are
// compared bit for bit with the old path's, run on the same inputs right after; [t2] lines report calls, declines,
// checks and bad.
#include "t2_chara.h"

#include "sotc_decomp.h"
#include "d1_native.h"
#include "runtime/ps2_diag.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>

// The old paths the check runs (and the pose's selection, as decomp_skeleton's D3 core makes it).
namespace s3chara
{
    int pose(uint8_t *ram, int lane, uint32_t mats, uint32_t quats, uint32_t skel, uint32_t locals, uint32_t pos, uint32_t scaleAt, float32x4_t rootQ);
    int poseR1(uint8_t *ram, int lane, uint32_t mats, uint32_t quats, uint32_t skel, uint32_t locals, uint32_t pos, uint32_t scaleAt, float32x4_t rootQ);
    int poseW2(uint8_t *ram, int lane, uint32_t mats, uint32_t quats, uint32_t skel, uint32_t locals, uint32_t pos, uint32_t scaleAt, float32x4_t rootQ);
    bool keepOn();
    bool jobsOn();
}
namespace pose82
{
    bool boneProducts(uint8_t *ram, uint32_t out, uint32_t a, uint32_t b, int count);
}
namespace decomp_layout
{
    bool updateLayoutCore(const d1::Mem m, uint32_t o, uint32_t sp1, uint64_t &v0);
}

namespace t2
{
    namespace
    {
        signed char g_on = -1;
    }
    bool g_check = false;
    uint64_t g_logEvery = 0;
    uint32_t g_clipBudget = 4u << 20;

    __attribute__((cold, noinline)) void init()
    {
        const char *e = std::getenv("SOTC_T2");
        g_on = (e && e[0] == '0') ? 0 : 1; // on with no env; SOTC_T2=0 the kill switch (every build)
        const char *c = ps2_diag::env("SOTC_T2_CHECK");
        g_check = c && std::atoi(c) != 0;
        if (const char *l = ps2_diag::env("SOTC_T2_LOG"))
            g_logEvery = std::strtoull(l, nullptr, 10);
        if (const char *k = ps2_diag::env("SOTC_T2_CLIP_KB"))
            g_clipBudget = static_cast<uint32_t>(std::strtoul(k, nullptr, 10)) << 10;
        std::fprintf(stderr, "[t2] on %d check %d log %llu clip budget %u KB\n", g_on, g_check ? 1 : 0, (unsigned long long)g_logEvery,
                     static_cast<unsigned>(g_clipBudget >> 10));
    }
    bool on()
    {
        if (__builtin_expect(g_on < 0, 0))
            init();
        return g_on != 0;
    }
}

namespace t2b
{
    using namespace t2;

    // ---- guest memory (the boundary's only way in) ---------------------------------------------------------------
    inline const uint8_t *at(const uint8_t *ram, uint32_t a) { return ram + (a & PS2_RAM_MASK); }
    inline uint8_t *at(uint8_t *ram, uint32_t a) { return ram + (a & PS2_RAM_MASK); }
    inline uint32_t rd32(const uint8_t *ram, uint32_t a)
    {
        uint32_t v;
        std::memcpy(&v, at(ram, a), 4);
        return v;
    }
    inline int16_t rd16(const uint8_t *ram, uint32_t a)
    {
        int16_t v;
        std::memcpy(&v, at(ram, a), 2);
        return v;
    }
    // A whole range inside main RAM, 16-aligned (the replaced paths' inRam).
    inline bool inRam(uint32_t a, uint32_t bytes) { return (a & 0xFu) == 0u && a >= 0x1000u && a + bytes <= 0x02000000u && a + bytes > a; }
    // A byte range inside main RAM (any alignment).
    inline bool inRamB(uint32_t a, uint32_t bytes) { return a >= 0x1000u && a + bytes <= 0x02000000u && a + bytes >= a; }
    inline bool apart(uint32_t a, uint32_t n, uint32_t b, uint32_t m) { return a + n <= b || b + m <= a; }
    inline void gatherQ(const uint8_t *ram, uint32_t a, float out[4]) { std::memcpy(out, at(ram, a & ~0xFu), 16); }

    // ---- counts -------------------------------------------------------------------------------------------------
    enum Part
    {
        kPose,
        kLayout,
        kSkin,
        kKeys,
        kPalette,
        kParts
    };
    const char *const kPartName[kParts] = {"pose", "layout", "skin", "keys", "palette"};
    struct Stat
    {
        uint64_t calls = 0, declined = 0, checks = 0, bad = 0, items = 0;
    };
    Stat g_st[kParts], g_tot[kParts];
    uint64_t g_skelMade = 0, g_skelValidated = 0, g_skelStale = 0, g_clipMade = 0, g_clipValidated = 0, g_clipStale = 0, g_clipEvicted = 0;
    uint64_t g_charMade = 0, g_bindMade = 0, g_bindStale = 0, g_scaledFromHost = 0, g_scaledGathered = 0;
    uint64_t g_lastLog = 0, g_frame = ~0ull;
    int g_badShown = 0;

    __attribute__((cold, noinline)) void logLine(uint64_t fr)
    {
        const double nf = g_lastLog ? static_cast<double>(fr - g_lastLog) : 1.0;
        char b[768];
        int o = std::snprintf(b, sizeof b, "[t2] frame %llu a frame:", (unsigned long long)fr);
        for (int p = 0; p < kParts; ++p)
        {
            g_tot[p].calls += g_st[p].calls;
            g_tot[p].declined += g_st[p].declined;
            g_tot[p].checks += g_st[p].checks;
            g_tot[p].bad += g_st[p].bad;
            o += std::snprintf(b + o, sizeof b - o, " %s %.1f (%.0f items, declined %.2f)", kPartName[p], g_st[p].calls / nf, g_st[p].items / nf,
                               g_st[p].declined / nf);
            g_st[p] = Stat{};
        }
        std::fprintf(stderr, "%s; skel made %llu validated %llu stale %llu; clips made %llu validated %llu stale %llu evicted %llu; chars %llu; "
                             "invBind made %llu stale %llu; scaled host %llu gathered %llu\n",
                     b, (unsigned long long)g_skelMade, (unsigned long long)g_skelValidated, (unsigned long long)g_skelStale, (unsigned long long)g_clipMade,
                     (unsigned long long)g_clipValidated, (unsigned long long)g_clipStale, (unsigned long long)g_clipEvicted, (unsigned long long)g_charMade,
                     (unsigned long long)g_bindMade, (unsigned long long)g_bindStale, (unsigned long long)g_scaledFromHost,
                     (unsigned long long)g_scaledGathered);
        if (g_check)
        {
            o = std::snprintf(b, sizeof b, "[t2chk] frame %llu totals:", (unsigned long long)fr);
            for (int p = 0; p < kParts; ++p)
                o += std::snprintf(b + o, sizeof b - o, " %s checked %llu bad %llu", kPartName[p], (unsigned long long)g_tot[p].checks,
                                   (unsigned long long)g_tot[p].bad);
            std::fprintf(stderr, "%s\n", b);
        }
        g_lastLog = fr;
    }
    // Once a call: a new game frame starts the per-frame validations; the log.
    inline uint64_t tick()
    {
        const uint64_t fr = sotc_decomp::g_gameFrame;
        if (__builtin_expect(fr != g_frame, 0))
        {
            g_frame = fr;
            if (g_logEvery && (g_lastLog == 0 || fr - g_lastLog >= g_logEvery))
                logLine(fr);
        }
        return fr;
    }
    __attribute__((cold, noinline)) void reportBad(Part p, uint32_t where, int item, int word)
    {
        ++g_st[p].bad;
        if (g_badShown++ < 40)
            std::fprintf(stderr, "[t2chk] BAD %s frame %llu at %08x item %d word %d\n", kPartName[p], (unsigned long long)sotc_decomp::g_gameFrame, where, item,
                         word);
    }
    // a vs b, n floats as bits; -1 if equal else the first differing word.
    inline int differs(const void *a, const void *b, uint32_t bytes)
    {
        if (std::memcmp(a, b, bytes) == 0)
            return -1;
        const uint32_t *x = static_cast<const uint32_t *>(a), *y = static_cast<const uint32_t *>(b);
        for (uint32_t i = 0; i < bytes / 4u; ++i)
            if (x[i] != y[i])
                return static_cast<int>(i);
        return 0;
    }

    template <class T>
    T *alignedNew()
    {
        return new T();
    }
    float *floats(size_t n) { return static_cast<float *>(::operator new[](n * sizeof(float), std::align_val_t(16))); }
    void freeFloats(void *p) { ::operator delete[](p, std::align_val_t(16)); }

    // ---- skeletons: converted once, validated once a game frame --------------------------------------------------
    struct SkelEntry
    {
        uint32_t skel = 0, bones = 0;
        uint64_t checked = ~0ull, used = 0;
        Skeleton s;
        uint32_t link[kMaxBones][2]; // the guest's (first child, next sibling) words, by visit
    };
    constexpr int kSkels = 32;
    SkelEntry *g_skel[kSkels] = {};
    uint64_t g_useTick = 0;

    // The pose's walk over the guest's links, recorded (s3chara::build's order). False: a skeleton the pose does not take.
    bool convertSkeleton(const uint8_t *ram, uint32_t bones, SkelEntry &e)
    {
        struct F
        {
            int16_t parent;
            uint32_t sibling;
        };
        static F stack[kMaxDepth];
        Skeleton &g = e.s;
        uint32_t depth = 0, cur = 0, n = 0, maxIndex = 0;
        int16_t par = -1;
        for (;;)
        {
            if (cur >= static_cast<uint32_t>(kMaxBones) || n >= static_cast<uint32_t>(kMaxBones))
                return false;
            maxIndex = cur > maxIndex ? cur : maxIndex;
            const uint32_t b = bones + cur * 0x40u;
            if (!inRamB(b, 0x40u))
                return false;
            const uint32_t child = rd32(ram, b + 0x30u), sib = rd32(ram, b + 0x34u);
            g.bone[n] = static_cast<uint16_t>(cur);
            g.parent[n] = par;
            g.kids[n] = child != 0xFFFFFFFFu ? 1u : 0u;
            e.link[n][0] = child;
            e.link[n][1] = sib;
            std::memcpy(g.offset[n], at(ram, b + 0x10u), 16);
            const int16_t self = static_cast<int16_t>(n);
            ++n;
            if (child != 0xFFFFFFFFu)
            {
                if (depth >= static_cast<uint32_t>(kMaxDepth))
                    return false;
                stack[depth].parent = par;
                stack[depth].sibling = sib;
                ++depth;
                par = self;
                cur = child;
                continue;
            }
            if (sib != 0xFFFFFFFFu)
            {
                cur = sib;
                continue;
            }
            bool more = false;
            while (depth > 0)
            {
                const F &f = stack[--depth];
                if (f.sibling != 0xFFFFFFFFu)
                {
                    par = f.parent;
                    cur = f.sibling;
                    more = true;
                    break;
                }
            }
            if (!more)
                break;
        }
        g.n = static_cast<int>(n);
        g.count = static_cast<int>(maxIndex + 1u);
        g.rootNoSibling = rd32(ram, bones + 0x34u) == 0xFFFFFFFFu;
        static uint32_t seen[kMaxBones / 32];
        std::memset(seen, 0, sizeof seen);
        g.unique = true;
        for (uint32_t k = 0; k < n; ++k)
        {
            const uint32_t b = g.bone[k], bit = 1u << (b & 31u);
            if (seen[b >> 5] & bit)
            {
                g.unique = false;
                break;
            }
            seen[b >> 5] |= bit;
        }
        return true;
    }
    // The guest's links and offsets the same bits as converted (independent loads, once a game frame).
    bool sameSkeleton(const uint8_t *ram, const SkelEntry &e)
    {
        for (int k = 0; k < e.s.n; ++k)
        {
            const uint32_t b = e.bones + static_cast<uint32_t>(e.s.bone[k]) * 0x40u;
            if (std::memcmp(at(ram, b + 0x30u), e.link[k], 8) != 0 || std::memcmp(at(ram, b + 0x10u), e.s.offset[k], 16) != 0)
                return false;
        }
        return true;
    }
    const Skeleton *skeletonFor(const uint8_t *ram, uint32_t skel, uint32_t bones, uint64_t fr)
    {
        SkelEntry *lru = nullptr;
        int lruAt = 0;
        for (int i = 0; i < kSkels; ++i)
        {
            SkelEntry *e = g_skel[i];
            if (e && e->skel == skel && e->bones == bones)
            {
                if (e->checked != fr)
                {
                    ++g_skelValidated;
                    if (!sameSkeleton(ram, *e))
                    {
                        ++g_skelStale;
                        if (!convertSkeleton(ram, bones, *e))
                        {
                            e->skel = 0;
                            return nullptr;
                        }
                    }
                    e->checked = fr;
                }
                e->used = ++g_useTick;
                return &e->s;
            }
            if (!e || !lru || e->used < lru->used)
            {
                lru = e;
                lruAt = i;
                if (!e)
                    break;
            }
        }
        SkelEntry *e = g_skel[lruAt];
        if (!e)
            e = g_skel[lruAt] = alignedNew<SkelEntry>();
        e->skel = skel;
        e->bones = bones;
        if (!convertSkeleton(ram, bones, *e))
        {
            e->skel = 0;
            return nullptr;
        }
        ++g_skelMade;
        e->checked = fr;
        e->used = ++g_useTick;
        return &e->s;
    }

    // ---- characters: one arena each ------------------------------------------------------------------------------
    struct CharEntry
    {
        uint32_t cls = 0;      // the guest class (the boundary's key)
        uint32_t matsAt = 0;   // its pose buffer (+0x158) as last seen: the pose finds its character by it
        uint32_t bindAt = 0;   // the inverse bind (+0x2D8) the host copy was made from
        uint32_t scaledAt = 0; // the scaled buffer (+0x15C) T2's last layout published `scaled` to (T2b: c.scaledValid)
        int bindCount = 0;
        uint64_t used = 0;
        Character c;
    };
    constexpr int kChars = 48;
    CharEntry g_char[kChars];

    void arenaFor(Character &c, int bones)
    {
        if (c.cap >= bones && c.arena)
            return;
        if (c.arena)
            freeFloats(c.arena);
        const int cap = bones < 16 ? 16 : bones;
        const size_t per = 4 + 4 + 16 * 8; // locals, quats, mats, inv, scaled, out40, out80, bind, invBind, skin
        float *p = floats(per * static_cast<size_t>(cap));
        c.arena = p;
        c.cap = cap;
        c.locals = p;
        c.quats = p + 4 * cap;
        float *m = p + 8 * cap;
        c.mats = m;
        c.inv = m + 16 * cap;
        c.scaled = m + 32 * cap;
        c.out40 = m + 48 * cap;
        c.out80 = m + 64 * cap;
        c.bind = m + 80 * cap;
        c.invBind = m + 96 * cap;
        c.skin = m + 112 * cap;
        c.scaledFresh = false;
        c.scaledValid = false;
    }
    CharEntry *charFor(uint32_t cls, int bones)
    {
        CharEntry *lru = &g_char[0];
        for (int i = 0; i < kChars; ++i)
        {
            CharEntry &e = g_char[i];
            if (e.cls == cls)
            {
                e.used = ++g_useTick;
                arenaFor(e.c, bones);
                e.c.bones = bones;
                return &e;
            }
            if (e.used < lru->used)
                lru = &e;
        }
        lru->cls = cls;
        lru->matsAt = lru->bindAt = 0;
        lru->bindCount = 0;
        lru->used = ++g_useTick;
        arenaFor(lru->c, bones);
        lru->c.bones = bones;
        lru->c.scaledFresh = false;
        lru->c.scaledValid = false;
        lru->scaledAt = 0;
        ++g_charMade;
        return lru;
    }
    CharEntry *charByMats(uint32_t mats)
    {
        for (int i = 0; i < kChars; ++i)
            if (g_char[i].cls != 0u && g_char[i].matsAt == mats)
                return &g_char[i];
        return nullptr;
    }

    // ---- per-call scratch, allocated once ------------------------------------------------------------------------
    struct Scratch
    {
        PoseWork work;
        float locals[kMaxBones * 4]; // the pose's raw locals as gathered
        float mats[kMaxBones * 16];  // a pose with no character (IK / fitting buffers)
        float quats[kMaxBones * 4];
        float nloc[kMaxBones * 4];
        float ref[1024 * 16]; // the check's copy of the old path's outputs
        float rows[1024 * 16]; // the palette's rows (a bone: four columns)
    };
    Scratch *g_sc = nullptr;
    inline Scratch &scratch()
    {
        if (__builtin_expect(!g_sc, 0))
            g_sc = alignedNew<Scratch>();
        return *g_sc;
    }

    // ---- GetMotionMatrix (the D3 core's pose) --------------------------------------------------------------------
    // Returns the bones posed, < 0: declined (nothing written; the old path runs).
    int pose(uint8_t *ram, int lane, uint32_t mats, uint32_t quats, uint32_t skel, uint32_t locals, uint32_t pos, uint32_t scaleAt, float32x4_t rootQ)
    {
        if (lane != 0 || !on())
            return -1;
        const uint64_t fr = tick();
        Stat &st = g_st[kPose];
        if (s3chara::keepOn() || s3chara::jobsOn() || sotc_decomp::p1charaOn())
            return ++st.declined, -1;
        const uint32_t bones = rd32(ram, skel + 8u);
        if (!inRam(bones, 0x40u) || !inRam(scaleAt & ~0xFu, 16u) || !inRam(pos & ~0xFu, 16u))
            return ++st.declined, -1;
        const Skeleton *s = skeletonFor(ram, skel, bones, fr);
        if (!s || !s->unique)
            return ++st.declined, -1;
        const uint32_t count = static_cast<uint32_t>(s->count);
        if (!inRam(mats, count * 0x40u) || !inRam(quats, count * 0x10u) || !inRam(locals, count * 0x10u) || !apart(mats, count * 0x40u, quats, count * 0x10u) ||
            !apart(mats, count * 0x40u, locals, count * 0x10u) || !apart(quats, count * 0x10u, locals, count * 0x10u))
            return ++st.declined, -1;
        Scratch &sc = scratch();
        // inputs
        std::memcpy(sc.locals, at(ram, locals), count * 16u);
        float scale[4], p[4], rq[4];
        gatherQ(ram, scaleAt, scale);
        gatherQ(ram, pos, p);
        vst1q_f32(rq, rootQ);
        // outputs: the character's arena when the buffer is a character's pose buffer, else the scratch
        CharEntry *ce = charByMats(mats);
        float *om = sc.mats, *oq = sc.quats, *ol = sc.nloc;
        if (ce && ce->c.cap >= static_cast<int>(count))
            om = ce->c.mats, oq = ce->c.quats, ol = ce->c.locals;
        t2::pose(*s, sc.locals, scale, p, rq, om, oq, ol, sc.work);
        ++st.calls;
        st.items += static_cast<uint64_t>(s->n);
        if (__builtin_expect(g_check, 0))
        {
            // the old pose on the same guest inputs (it writes the guest buffers), then compared bone by bone
            const int n = sotc_decomp::w2On()       ? s3chara::poseW2(ram, lane, mats, quats, skel, locals, pos, scaleAt, rootQ)
                          : sotc_decomp::r1charOn() ? s3chara::poseR1(ram, lane, mats, quats, skel, locals, pos, scaleAt, rootQ)
                                                  : s3chara::pose(ram, lane, mats, quats, skel, locals, pos, scaleAt, rootQ);
            ++st.checks;
            if (n != s->n)
                reportBad(kPose, mats, -1, n);
            else
                for (int k = 0; k < s->n; ++k)
                {
                    const uint32_t b = s->bone[k];
                    int d = differs(om + 16 * b, at(ram, mats + b * 0x40u), 64u);
                    if (d < 0 && (d = differs(oq + 4 * b, at(ram, quats + b * 0x10u), 16u)) >= 0)
                        d += 16;
                    if (d < 0 && (d = differs(ol + 4 * b, at(ram, locals + b * 0x10u), 16u)) >= 0)
                        d += 20;
                    if (d >= 0)
                    {
                        reportBad(kPose, mats, static_cast<int>(b), d);
                        break;
                    }
                }
        }
        // publish: the visited bones' matrix, quaternion and normalised local (the old path writes exactly these)
        for (int k = 0; k < s->n; ++k)
        {
            const uint32_t b = s->bone[k];
            std::memcpy(at(ram, mats + b * 0x40u), om + 16 * b, 64);
            std::memcpy(at(ram, quats + b * 0x10u), oq + 4 * b, 16);
            std::memcpy(at(ram, locals + b * 0x10u), ol + 4 * b, 16);
        }
        return s->n;
    }

    // ---- UpdateLayoutClassGeometry (the D1 core) -----------------------------------------------------------------
    uint32_t g_expect = 0; // ExecCharaGeometry's layout call in flight for this class (X1's body)
    bool g_layoutDone = false;
    void expectLayout(uint32_t cls)
    {
        g_expect = cls;
        g_layoutDone = false;
    }

    // T2b: a layout of class o that T2 did not run (the old path writes its buffers): its host `scaled` is no longer theirs.
    void layoutDeclined(uint32_t o)
    {
        for (int i = 0; i < kChars; ++i)
            if (g_char[i].cls == o)
                g_char[i].c.scaledValid = false;
    }
    bool layoutT2(uint8_t *ram, uint32_t o, uint32_t sp1, uint64_t &v0);
    bool layout(uint8_t *ram, uint32_t o, uint32_t sp1, uint64_t &v0)
    {
        if (layoutT2(ram, o, sp1, v0))
            return true;
        layoutDeclined(o);
        return false;
    }
    bool layoutT2(uint8_t *ram, uint32_t o, uint32_t sp1, uint64_t &v0)
    {
        if (!on())
            return false;
        tick();
        Stat &st = g_st[kLayout];
        if (o < 0x1000u || o >= 0x01FFFE00u)
            return ++st.declined, false;
        const int count = rd16(ram, o + 0x1B4u);
        if (count <= 0 || count > 1024)
            return ++st.declined, false;
        const uint8_t f = *at(ram, o + 0x1BCu);
        if (!(f & 0x02u))
            return ++st.declined, false;
        const uint32_t bytes = static_cast<uint32_t>(count) * 0x40u;
        const uint32_t bones = rd32(ram, o + 0x158u), inv = rd32(ram, o + 0x164u), scaled = rd32(ram, o + 0x15Cu);
        const uint32_t out40 = rd32(ram, o + 0x16Cu), local = rd32(ram, o + 0x168u), out80 = rd32(ram, o + 0x170u);
        const bool i10 = f & 0x10u, s04 = f & 0x04u, m40 = s04 && (f & 0x40u), m80 = s04 && (f & 0x80u);
        // every range used inside RAM and every pair apart (the host arrays are distinct: overlapping guest buffers would
        // read each other's new values in the old order)
        uint32_t used[6];
        int nu = 0;
        used[nu++] = bones;
        if (i10 || m80)
            used[nu++] = inv;
        if (s04)
            used[nu++] = scaled;
        if (m40)
            used[nu++] = out40;
        if (m80)
            used[nu++] = out80;
        if (m40 || m80)
            used[nu++] = local;
        for (int i = 0; i < nu; ++i)
        {
            if (!inRam(used[i], bytes))
                return ++st.declined, false;
            for (int j = 0; j < i; ++j)
                if (!apart(used[i], bytes, used[j], bytes))
                    return ++st.declined, false;
        }
        CharEntry *ce = charFor(o, count);
        Character &c = ce->c;
        ce->matsAt = bones;
        // inputs
        LayoutIn in;
        in.count = count;
        in.flags = f;
        std::memcpy(c.mats, at(ram, bones), bytes);
        in.bones = c.mats;
        if (m40 || m80)
            std::memcpy(c.bind, at(ram, local), bytes);
        in.bind = c.bind;
        if (m80 && !i10)
            std::memcpy(c.inv, at(ram, inv), bytes);
        in.invIn = c.inv;
        gatherQ(ram, o + 0x90u, in.scale);
        gatherQ(ram, o + 0xB0u, in.b);
        gatherQ(ram, o + 0xA0u, in.a);
        LayoutOut out{c.inv, c.scaled, c.out40, c.out80};
        t2::layout(in, out);
        ++st.calls;
        st.items += static_cast<uint64_t>(count);
        v0 = m80 ? static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(sp1 + 0xE0u))) : 0u;
        if (__builtin_expect(g_check, 0))
        {
            uint64_t v0old = 0;
            ++st.checks;
            if (!decomp_layout::updateLayoutCore(d1::Mem{ram}, o, sp1, v0old) || v0old != v0)
                reportBad(kLayout, o, -1, -1);
            else
            {
                const bool use[4] = {i10, s04, m40, m80};
                const float *host[4] = {c.inv, c.scaled, c.out40, c.out80};
                const uint32_t guest[4] = {inv, scaled, out40, out80};
                for (int k = 0; k < 4; ++k)
                {
                    int d;
                    if (use[k] && (d = differs(host[k], at(ram, guest[k]), bytes)) >= 0)
                    {
                        reportBad(kLayout, o, k, d);
                        break;
                    }
                }
            }
        }
        // publish
        if (i10)
            std::memcpy(at(ram, inv), c.inv, bytes);
        if (s04)
        {
            std::memcpy(at(ram, scaled), c.scaled, bytes);
            if (m40)
                std::memcpy(at(ram, out40), c.out40, bytes);
            if (m80)
                std::memcpy(at(ram, out80), c.out80, bytes);
        }
        c.scaledFresh = s04;
        c.scaledValid = s04;
        ce->scaledAt = s04 ? scaled : 0u;
        if (o == g_expect)
            g_layoutDone = true;
        return true;
    }

    // T2b's cloth pins: the class's host scaled matrices when they are what its scaled buffer at `at` holds (T2's last
    // layout of it published them), with at least `bones` bones; else null (the caller reads the buffer).
    const float *hostScaled(uint32_t cls, uint32_t at, int bones)
    {
        for (int i = 0; i < kChars; ++i)
        {
            const CharEntry &e = g_char[i];
            if (e.cls == cls)
                return e.c.scaledValid && e.scaledAt == at && e.c.cap >= bones && e.c.bones >= bones ? e.c.scaled : nullptr;
        }
        return nullptr;
    }

    // ---- ExecCharaGeometry's bone products (X1's body) -----------------------------------------------------------
    bool skin(uint8_t *ram, uint32_t cls, uint32_t out, uint32_t a, uint32_t b, int count)
    {
        const bool fresh = g_layoutDone && g_expect == cls;
        g_expect = 0;
        g_layoutDone = false;
        if (!on())
            return false;
        tick();
        Stat &st = g_st[kSkin];
        const uint32_t bytes = static_cast<uint32_t>(count) * 0x40u;
        if (count <= 0 || count > 1024 || !inRam(out, bytes) || !inRam(a, bytes) || !inRam(b, bytes) || !apart(out, bytes, a, bytes) ||
            !apart(out, bytes, b, bytes))
            return ++st.declined, false;
        CharEntry *ce = charFor(cls, count);
        Character &c = ce->c;
        // the scaled matrices: the layout's host output when it ran just now for this class (nothing ran between),
        // else gathered
        if (fresh && c.scaledFresh && rd32(ram, cls + 0x15Cu) == a)
            ++g_scaledFromHost;
        else
        {
            std::memcpy(c.scaled, at(ram, a), bytes);
            ++g_scaledGathered;
            c.scaledValid = true; // (T2b) the host copy is the buffer at a now
            ce->scaledAt = a;
        }
        c.scaledFresh = false;
        // the inverse binds: converted once per (buffer, count); its first and last rows compared each call
        const float *gb = reinterpret_cast<const float *>(at(ram, b));
        if (ce->bindAt != b || ce->bindCount != count || std::memcmp(c.invBind, gb, 16) != 0 ||
            std::memcmp(c.invBind + 16 * (count - 1) + 12, gb + 16 * (count - 1) + 12, 16) != 0)
        {
            std::memcpy(c.invBind, gb, bytes);
            ce->bindAt = b;
            ce->bindCount = count;
            ++g_bindMade;
        }
        else if (__builtin_expect(g_check, 0) && std::memcmp(c.invBind, gb, bytes) != 0)
        {
            ++g_bindStale;
            reportBad(kSkin, b, -2, differs(c.invBind, gb, bytes));
            std::memcpy(c.invBind, gb, bytes);
        }
        t2::skin(c.scaled, c.invBind, c.skin, count);
        ++st.calls;
        st.items += static_cast<uint64_t>(count);
        if (__builtin_expect(g_check, 0))
        {
            ++st.checks;
            int d;
            if (!pose82::boneProducts(ram, out, a, b, count))
                reportBad(kSkin, cls, -1, -1);
            else if ((d = differs(c.skin, at(ram, out), bytes)) >= 0)
                reportBad(kSkin, cls, d / 16, d % 16);
        }
        std::memcpy(at(ram, out), c.skin, bytes);
        return true;
    }

    // ---- motion clips: converted once, validated once a game frame -----------------------------------------------
    // Curve kinds by the jump-table targets (0x1193230 + 4 x format; the targets as relocated at load).
    constexpr uint32_t kCurveTable = 0x01193230u;
    struct ClipEntry
    {
        uint32_t res = 0, formats = 0, chans = 0;
        int n = 0;
        int16_t frames = 0;
        uint64_t checked = ~0ull, used = 0;
        uint32_t bytes = 0;
        MotionClip clip;
        void *block = nullptr;      // the host block: channels, keys, the guest words compared each frame
        uint8_t *fmt = nullptr;     // n format bytes as read
        uint32_t *chanAt = nullptr; // n channel pointers as read
        uint8_t *rec = nullptr;     // n x 0x34: the channel record's 0x24 bytes + the qword at (chan & ~0xF)
    };
    constexpr int kClips = 160;
    ClipEntry g_clip[kClips];
    uint32_t g_clipBytes = 0;
    uint32_t g_table[15];
    uint64_t g_tableChecked = ~0ull;

    void freeClip(ClipEntry &e)
    {
        if (e.block)
        {
            std::free(e.block);
            g_clipBytes -= e.bytes;
        }
        e = ClipEntry{};
    }
    // The curve kind of a format (decodeKey's targets). False: a target the native does not know.
    bool kindOf(uint32_t format, Channel &c)
    {
        const uint32_t target = format < 15u ? g_table[format] : 0x010AC700u;
        switch (target)
        {
        case 0x010AD028u:
            c.kind = Kind::kQword;
            return true;
        case 0x010AC700u:
            c.kind = Kind::kUnit;
            return true;
        case 0x010AC978u:
            c.kind = Kind::kPacked, c.s0 = 5, c.s1 = 14, c.s2 = 23, c.s3 = 1, c.l0 = 1, c.l1 = 2, c.l2 = 3, c.l3 = 0, c.sb = 31;
            return true;
        case 0x010ACAB0u:
            c.kind = Kind::kPacked, c.s0 = 0, c.s1 = 14, c.s2 = 23, c.s3 = 10, c.l0 = 0, c.l1 = 2, c.l2 = 3, c.l3 = 1, c.sb = 22;
            return true;
        case 0x010ACBE8u:
            c.kind = Kind::kPacked, c.s0 = 0, c.s1 = 9, c.s2 = 23, c.s3 = 19, c.l0 = 0, c.l1 = 1, c.l2 = 3, c.l3 = 2, c.sb = 13;
            return true;
        case 0x010ACD20u:
            c.kind = Kind::kPacked, c.s0 = 0, c.s1 = 9, c.s2 = 18, c.s3 = 28, c.l0 = 0, c.l1 = 1, c.l2 = 2, c.l3 = 3, c.sb = 4;
            return true;
        case 0x010AC8A8u:
            c.kind = Kind::kS16;
            return true;
        case 0x010ACFA0u:
            c.kind = Kind::kAngle;
            return true;
        default:
            return false;
        }
    }
    // The clip from the guest's motion: each channel's kind, scales and key words copied into one host block.
    bool convertClip(const uint8_t *ram, ClipEntry &e)
    {
        const int n = e.n;
        const int frames = e.frames;
        // sizes first
        uint32_t keyBytes = 0;
        for (int i = 0; i < n; ++i)
        {
            Channel c;
            const uint32_t chan = rd32(ram, e.chans + static_cast<uint32_t>(i) * 4u);
            if (!inRamB(chan & ~0xFu, 0x34u) || !kindOf(*at(ram, e.formats + static_cast<uint32_t>(i)), c))
                return false;
            if (c.kind == Kind::kPacked)
                keyBytes += static_cast<uint32_t>(frames) * 4u;
            else if (c.kind == Kind::kS16)
                keyBytes += (static_cast<uint32_t>(frames) * 6u + 3u) & ~3u;
            else if (c.kind == Kind::kAngle)
                keyBytes += (static_cast<uint32_t>(frames) * 2u + 3u) & ~3u;
        }
        const uint32_t chBytes = static_cast<uint32_t>(n) * sizeof(Channel);
        const uint32_t cmpBytes = static_cast<uint32_t>(n) * (1u + 4u + 0x34u);
        const uint32_t total = chBytes + keyBytes + cmpBytes + 16u;
        uint8_t *blk = static_cast<uint8_t *>(std::malloc(total));
        if (!blk)
            return false;
        Channel *ch = reinterpret_cast<Channel *>(blk);
        uint8_t *kp = blk + chBytes;
        uint8_t *cp = kp + keyBytes;
        e.fmt = cp;
        e.chanAt = reinterpret_cast<uint32_t *>(cp + ((static_cast<uint32_t>(n) + 3u) & ~3u));
        e.rec = reinterpret_cast<uint8_t *>(e.chanAt + n);
        for (int i = 0; i < n; ++i)
        {
            Channel &c = *new (ch + i) Channel();
            const uint8_t format = *at(ram, e.formats + static_cast<uint32_t>(i));
            const uint32_t chan = rd32(ram, e.chans + static_cast<uint32_t>(i) * 4u);
            e.fmt[i] = format;
            e.chanAt[i] = chan;
            std::memcpy(e.rec + i * 0x34, at(ram, chan), 0x24);
            std::memcpy(e.rec + i * 0x34 + 0x24, at(ram, chan & ~0xFu), 16);
            kindOf(format, c);
            std::memcpy(c.c, at(ram, chan), 32);
            std::memcpy(c.qword, at(ram, chan & ~0xFu), 16);
            uint32_t src = 0, len = 0;
            if (c.kind == Kind::kPacked)
                src = rd32(ram, chan + 0x20u), len = static_cast<uint32_t>(frames) * 4u;
            else if (c.kind == Kind::kS16)
                src = rd32(ram, chan + 0x18u), len = static_cast<uint32_t>(frames) * 6u;
            else if (c.kind == Kind::kAngle)
            {
                src = rd32(ram, chan + 0x14u), len = static_cast<uint32_t>(frames) * 2u;
                // kAngle's floats: offset +0, scale +4, the axis +8..+0x10 (c[0..4] as read already)
            }
            if (len)
            {
                if (!inRamB(src, len))
                {
                    std::free(blk);
                    return false;
                }
                std::memcpy(kp, at(ram, src), len);
                c.keys = static_cast<uint32_t>(frames);
                if (c.kind == Kind::kPacked)
                    c.k32 = reinterpret_cast<const uint32_t *>(kp);
                else
                    c.k16 = reinterpret_cast<const int16_t *>(kp);
                kp += (len + 3u) & ~3u;
            }
        }
        e.block = blk;
        e.bytes = total;
        e.clip.channels = n;
        e.clip.ch = ch;
        g_clipBytes += total;
        return true;
    }
    bool sameClip(const uint8_t *ram, const ClipEntry &e)
    {
        if (rd16(ram, e.res + 4u) != e.frames || std::memcmp(at(ram, e.formats), e.fmt, static_cast<size_t>(e.n)) != 0 ||
            std::memcmp(at(ram, e.chans), e.chanAt, static_cast<size_t>(e.n) * 4u) != 0)
            return false;
        for (int i = 0; i < e.n; ++i)
        {
            const uint32_t chan = e.chanAt[i];
            if (std::memcmp(at(ram, chan), e.rec + i * 0x34, 0x24) != 0 || std::memcmp(at(ram, chan & ~0xFu), e.rec + i * 0x34 + 0x24, 16) != 0)
                return false;
        }
        return true;
    }
    const MotionClip *clipFor(const uint8_t *ram, uint32_t res, uint32_t formats, uint32_t chans, int n, uint64_t fr)
    {
        if (g_tableChecked != fr)
        {
            // the curve table (relocated at load): a change drops every clip
            uint32_t now[15];
            std::memcpy(now, at(ram, kCurveTable), sizeof now);
            if (std::memcmp(now, g_table, sizeof now) != 0)
            {
                std::memcpy(g_table, now, sizeof now);
                for (int i = 0; i < kClips; ++i)
                    if (g_clip[i].res)
                        freeClip(g_clip[i]);
            }
            g_tableChecked = fr;
        }
        ClipEntry *lru = &g_clip[0];
        for (int i = 0; i < kClips; ++i)
        {
            ClipEntry &e = g_clip[i];
            if (e.res == res && e.formats == formats && e.chans == chans && e.n >= n)
            {
                if (e.checked != fr)
                {
                    ++g_clipValidated;
                    if (!sameClip(ram, e))
                    {
                        ++g_clipStale;
                        freeClip(e);
                        break; // made again below
                    }
                    e.checked = fr;
                }
                e.used = ++g_useTick;
                return &e.clip;
            }
            if (e.used < lru->used)
                lru = &e;
        }
        const int16_t frames = rd16(ram, res + 4u);
        if (frames <= 0)
            return nullptr;
        // room: the least recently used clips go while over budget or out of slots
        while (lru->res != 0u || g_clipBytes > g_clipBudget)
        {
            if (lru->res != 0u)
            {
                if (lru->used == g_useTick)
                    return nullptr; // (cannot evict what this call uses)
                freeClip(*lru);
                ++g_clipEvicted;
            }
            if (g_clipBytes <= g_clipBudget)
                break;
            lru = nullptr;
            for (int i = 0; i < kClips; ++i)
                if (g_clip[i].res && (!lru || g_clip[i].used < lru->used))
                    lru = &g_clip[i];
            if (!lru)
                break;
        }
        ClipEntry *slot = nullptr;
        for (int i = 0; i < kClips && !slot; ++i)
            if (g_clip[i].res == 0u)
                slot = &g_clip[i];
        if (!slot)
            return nullptr;
        ClipEntry &e = *slot;
        e.res = res;
        e.formats = formats;
        e.chans = chans;
        e.n = static_cast<int>(rd32(ram, res + 0x14u));
        if (e.n < n || e.n > kMaxChannels)
            e.n = n;
        e.frames = frames;
        if (!convertClip(ram, e))
        {
            e = ClipEntry{};
            return nullptr;
        }
        ++g_clipMade;
        e.checked = fr;
        e.used = ++g_useTick;
        return &e.clip;
    }

    // GetMotionFloatFrameNoCaribration's keys (keys122's entry has checked the call's ranges): channels [0, n) at
    // frame k + frac into tmp from the clip. False: declined (the decode runs).
    bool keys(const uint8_t *ram, int lane, uint32_t res, uint32_t formats, uint32_t chans, int n, int k, float frac, float *tmp)
    {
        if (lane != 0 || !on())
            return false;
        const uint64_t fr = tick();
        Stat &st = g_st[kKeys];
        const MotionClip *m = clipFor(ram, res, formats, chans, n, fr);
        if (!m || !t2::sampleKeys(*m, n, k, frac, tmp))
            return ++st.declined, false;
        ++st.calls;
        st.items += static_cast<uint64_t>(n);
        return true;
    }
    bool checkOn() { return on() && g_check; }
    void keysChecked(bool bad, uint32_t res, int first)
    {
        ++g_st[kKeys].checks;
        if (bad)
            reportBad(kKeys, res, first / 4, first % 4);
    }

    // ---- dispSkinned's palette (the D1 body) ---------------------------------------------------------------------
    // The rows from the skinning matrices (+0x160, gathered into the character's arena) and the camera's raw rows.
    const float *palette(uint8_t *ram, int lane, uint32_t object, uint32_t bonesAt, int bones, const __m128 *camera, __m128 *lastR, __m128 &acc)
    {
        if (lane != 0 || !on())
            return nullptr;
        tick();
        Stat &st = g_st[kPalette];
        if (bones <= 0 || bones > 1024 || !inRam(bonesAt, static_cast<uint32_t>(bones) * 0x40u))
            return ++st.declined, nullptr;
        CharEntry *ce = charFor(object, bones);
        Character &c = ce->c;
        std::memcpy(c.skin, at(ram, bonesAt), static_cast<size_t>(bones) * 64u);
        float cam[16], la[4];
        std::memcpy(cam, camera, 64);
        Scratch &sc = scratch();
        t2::palette(c.skin, cam, bones, sc.rows, la);
        for (int k = 0; k < 4; ++k)
            lastR[k] = vld1q_f32(sc.rows + 16 * (bones - 1) + 4 * k);
        acc = vld1q_f32(la);
        ++st.calls;
        st.items += static_cast<uint64_t>(bones);
        return sc.rows;
    }
    void paletteChecked(uint8_t *ram, uint32_t object, uint32_t palette, int bones, const float *rows, const __m128 *oldR, __m128 oldAcc, const __m128 *lastR, __m128 acc)
    {
        ++g_st[kPalette].checks;
        for (int i = 0; i < bones; ++i)
        {
            const uint32_t out = palette + ((static_cast<uint32_t>(i) * 4u + ((static_cast<uint32_t>(i) + 1u) >> 6)) << 4);
            const int d = differs(rows + 16 * i, at(ram, out), 64u);
            if (d >= 0)
                return reportBad(kPalette, object, i, d);
        }
        if (differs(lastR, oldR, 64u) >= 0 || differs(&acc, &oldAcc, 16u) >= 0)
            reportBad(kPalette, object, -1, -1);
    }
    void publishPalette(uint8_t *ram, uint32_t palette, int bones, const float *rows, float *hostRows, const int32_t *boneRow)
    {
        for (int i = 0; i < bones; ++i)
        {
            const uint32_t out = palette + ((static_cast<uint32_t>(i) * 4u + ((static_cast<uint32_t>(i) + 1u) >> 6)) << 4);
            std::memcpy(at(ram, out), rows + 16 * i, 64);
            if (hostRows && boneRow[i] >= 0)
                std::memcpy(hostRows + boneRow[i] * 4, rows + 16 * i, 64);
        }
    }
} // namespace t2b
