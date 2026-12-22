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
//
// [t2] lines (SOTC_T2_LOG=<frames>) report calls and declines.
#include "t2_chara.h"

#include "sotc_decomp.h"
#include "d1_native.h"
#include "runtime/ps2_diag.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>

namespace s3chara
{
    bool keepOn();
    bool jobsOn();
}

namespace t2
{
    namespace
    {
        signed char g_on = -1;
    }
    uint64_t g_logEvery = 0;

    __attribute__((cold, noinline)) void init()
    {
        const char *e = std::getenv("SOTC_T2");
        g_on = (e && e[0] == '0') ? 0 : 1; // on with no env; SOTC_T2=0 the kill switch (every build)
        if (const char *l = ps2_diag::env("SOTC_T2_LOG"))
            g_logEvery = std::strtoull(l, nullptr, 10);
        std::fprintf(stderr, "[t2] on %d log %llu\n", g_on, (unsigned long long)g_logEvery);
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
        kPalette,
        kParts
    };
    const char *const kPartName[kParts] = {"pose", "layout", "skin", "palette"};
    struct Stat
    {
        uint64_t calls = 0, declined = 0, items = 0;
    };
    Stat g_st[kParts];
    uint64_t g_skelMade = 0, g_skelValidated = 0, g_skelStale = 0;
    uint64_t g_charMade = 0, g_bindMade = 0, g_bindStale = 0, g_scaledFromHost = 0, g_scaledGathered = 0;
    uint64_t g_lastLog = 0, g_frame = ~0ull;

    __attribute__((cold, noinline)) void logLine(uint64_t fr)
    {
        const double nf = g_lastLog ? static_cast<double>(fr - g_lastLog) : 1.0;
        char b[768];
        int o = std::snprintf(b, sizeof b, "[t2] frame %llu a frame:", (unsigned long long)fr);
        for (int p = 0; p < kParts; ++p)
        {
            o += std::snprintf(b + o, sizeof b - o, " %s %.1f (%.0f items, declined %.2f)", kPartName[p], g_st[p].calls / nf, g_st[p].items / nf,
                               g_st[p].declined / nf);
            g_st[p] = Stat{};
        }
        std::fprintf(stderr, "%s; skel made %llu validated %llu stale %llu; chars %llu; "
                             "invBind made %llu stale %llu; scaled host %llu gathered %llu\n",
                     b, (unsigned long long)g_skelMade, (unsigned long long)g_skelValidated, (unsigned long long)g_skelStale, (unsigned long long)g_charMade,
                     (unsigned long long)g_bindMade, (unsigned long long)g_bindStale, (unsigned long long)g_scaledFromHost,
                     (unsigned long long)g_scaledGathered);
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
        if (s3chara::keepOn() || s3chara::jobsOn())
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
        // Round PERF3 (docs/perf3.md): no copies in or out. The inputs are read where they are (the pose's matrices, the locals,
        // the old inverses: guest RAM) and the outputs written where they go (the guest's inverse, scaled, 0x40 and 0x80
        // buffers); only `scaled` is also kept on the host (skin and the cloth pins read it), stored in the same pass. Every
        // range was checked apart from every other above, so no output can change an input while the layout runs: the same
        // bytes in the same buffers as the old copy in, layout, copy out. (The host mats / bind / inv / out40 / out80 arrays
        // were read by nothing else.)
        const auto gf = [ram](uint32_t a) { return reinterpret_cast<float *>(at(ram, a)); };
        LayoutIn in;
        in.count = count;
        in.flags = f;
        in.bones = gf(bones);
        in.bind = m40 || m80 ? gf(local) : c.bind;
        in.invIn = m80 && !i10 ? gf(inv) : c.inv;
        gatherQ(ram, o + 0x90u, in.scale);
        gatherQ(ram, o + 0xB0u, in.b);
        gatherQ(ram, o + 0xA0u, in.a);
        LayoutOut out{i10 ? gf(inv) : c.inv, c.scaled, m40 ? gf(out40) : c.out40, m80 ? gf(out80) : c.out80};
        if (s04)
            out.scaled2 = gf(scaled);
        t2::layout(in, out);
        ++st.calls;
        st.items += static_cast<uint64_t>(count);
        v0 = m80 ? static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(sp1 + 0xE0u))) : 0u;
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
        // (PERF3: the products written straight into the guest's buffer, apart from a and b: no host copy and copy out)
        t2::skin(c.scaled, c.invBind, reinterpret_cast<float *>(at(ram, out)), count);
        ++st.calls;
        st.items += static_cast<uint64_t>(count);
        return true;
    }
} // namespace t2b
