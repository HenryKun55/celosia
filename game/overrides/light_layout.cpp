// Round NB40 (docs/decomp_nb40.md): CalcLightLayoutObj (0x10f4d48, a light layout object's per-frame pass) as host C++ on
// the layout classes' light fields, with round 83's light-colour cache. It replaces decomp_hot43b.cpp (deleted): round
// 43's body, round D1's body (the one the release ran: d1native, the hot list and W1's light getters on) and its switch.
//
//   s3 = GetLayoutClass(obj) (a host read of the layout class table for the three plain cases, else the guest call).
//   Unless its light (s3 +0x144) has flag 2 in +0x260 nothing happens (v0 0). Otherwise the object's attachment chain is
//   walked from obj's own layout class s5: while the class's +0x124 (a geometry pointer) is set, the parent geometry object
//   (GetGeometryPointerObject(class + 0xc0): a host read for its two plain cases), the character classes of the current
//   object and of the parent (GetCharacterClass: host) and the parent's layout class; the walk climbs to the parent
//   (remembering it as the attachment when its class has a light) unless the parent is a character of kind 3 or the current
//   one a character of kind 2 with the parent not of kind 3 (the +0x370 kinds); s5 +0x198 gets the attachment found.
//   Then, when s3 +0x198 is 0 (not attached): the light's point (its record's +0x20 -> +0x20) through the matrix at
//   s3 +0x15c into its block (s3 +0x140) +0x10, the intensity (+0x250 x the record's +0x2c) into +0x1c, the flag bits
//   between +0x260 and the block's +0xc0, the colour manager (SetGeoDispClassLightColMan, through the cache below), the
//   normal light matrix (iosScaleNormalLightMatrix, relocated), two iosCopyMatrix (relocated) into the light's display
//   block (+0xc) and glSetLightColor / glSetLightVector of it.
//
// What stays guest-shaped, and why: the callees are guest functions (ra and the frame sp - 0x60 as the code gives them, the
// frame's word 0 holding s3 +0x140 as the code keeps it; a0-a3 as it sets them); the registers the caller sees after the
// return (v0 / v1 / a0-a3 as each path leaves them, f0 / f1, vf8 / vf10 / vf14-vf17 / ACC of the transform) are written as
// the code leaves them. The getters done on the host leave the registers their guest code leaves.
// Memory: the layout classes, the lights, their blocks and records are main RAM (Block's masked reads).
// Proof: tools/nb40_light_check.py (the D1 body against this, docs/decomp_nb40.md).
#include "host_kit.h"
#include "light_native.h"
#include "sp7_light.h"
#include "sotc_decomp.h"
#include "runtime/ps2_diag.h"
#include "sotc_prof.h"
#include "w1_disp.h"

#include "runtime/ps2_memory.h"

#include <algorithm>
#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <unordered_map>

namespace light_layout
{
    using namespace host_kit;

    constexpr uint32_t kGetLayoutClass = 0x010F1A20u, kGetGeometryPointerObject = 0x011329C0u, kGetCharacterClass = 0x010C0A70u;
    constexpr uint32_t kGlSetLightColor = 0x0108F478u, kGlSetLightVector = 0x0108F458u;
    // The relocated jal sites (iosScaleNormalLightMatrix, iosCopyMatrix twice).
    constexpr uint32_t kScaleNormalSite = 0x010F4F04u, kCopyMatrixSite1 = 0x010F4F4Cu, kCopyMatrixSite2 = 0x010F4F60u;
    constexpr uint32_t kLayoutClassTable = 0x01194070u, kGeometryTable = 0x01195700u;
    constexpr uint32_t kClassPlain = 0x010F1A58u, kClassCharacter = 0x010F1A98u, kClassNone = 0x010F1AA0u; // GetLayoutClass's cases
    constexpr uint32_t kGeoWord = 0x011329F0u, kGeoZero = 0x011329F8u; // GetGeometryPointerObject's cases

    // Round 83 (SOTC_WALK83, on): the light colours of an object (SetGeoDispClassLightColMan's results: the normal light
    // matrix +0x40, the colour matrix +0x80 and flag 2 of +0xc0 of the object's light block) depend only on the block's
    // position and flags (+0x10..+0x1f, +0xc0, +0xec) and on the frame's lights: the global light volumes, the game's point
    // lights and the work area's directional and ambient records. A static object under unchanged lights gets the same
    // colours, so they are kept per block and given back while the block's inputs and the lights' signature (made once per
    // light pass) stay the same. Every entry is made again at least every SOTC_WALK83_REFRESH passes (16, staggered by
    // address), so an input the signature does not see (outdoors the colours drift by up to ~2/255 while every hashed input
    // stays put) shows within half a second ([walk83l] lines, SOTC_WALK83_LOG=<frames>).
    namespace cache
    {
        constexpr uint32_t kLightWork = 0x0118CB10u, kAmbientDefault = 0x0118BAE0u; // the light work area's pointer; the ambient grids' default colour
        struct Entry
        {
            uint64_t key = 0, env = 0;
            uint64_t made = 0, used = 0;
            uint32_t out[32];
            uint32_t flag2 = 0;
            uint32_t in[4] = {0, 0, 0, 0}, colMan = 0;
            uint64_t flags = 0;
        };
        std::unordered_map<uint32_t, Entry> g_cache;
        bool g_active = false;
        uint64_t g_env = 0, g_pass = 0;
        uint64_t g_dXyz = 0, g_dW = 0, g_dFlags = 0, g_dCol = 0, g_tGuest = 0, g_nGuest = 0;
        uint64_t g_calls = 0, g_hits = 0, g_missKey = 0, g_missEnv = 0, g_refresh = 0, g_new = 0;
        struct Params
        {
            int log = 0, refresh = 16;
            float tol = 0.05f;
            Params()
            {
                if (const char *e = std::getenv("SOTC_WALK83_TOL"))
                    tol = static_cast<float>(std::atof(e));
                if (const char *e = ps2_diag::env("SOTC_WALK83_LOG"))
                    log = std::atoi(e);
                if (const char *e = std::getenv("SOTC_WALK83_REFRESH"))
                    refresh = std::max(1, std::atoi(e));
            }
        };
        const Params &params()
        {
            static const Params p;
            return p;
        }
        struct Mem
        {
            uint8_t *base, *spr;
            // A host pointer for [a, a + n) in main RAM or the scratchpad, else null.
            const uint8_t *span(uint32_t a, uint32_t n) const
            {
                if (a < PS2_RAM_SIZE && n <= PS2_RAM_SIZE - a)
                    return base + a;
                const uint32_t o = a - PS2_SCRATCHPAD_BASE;
                if (o < PS2_SCRATCHPAD_SIZE && n <= PS2_SCRATCHPAD_SIZE - o)
                    return spr + o;
                return nullptr;
            }
            uint32_t word(uint32_t a) const
            {
                const uint8_t *p = span(a & ~3u, 4u);
                uint32_t v = 0;
                if (p)
                    std::memcpy(&v, p, 4);
                return v;
            }
        };
        inline uint64_t mix(uint64_t h, const uint8_t *p, uint32_t n)
        {
            for (uint32_t i = 0; i + 8u <= n; i += 8u)
            {
                uint64_t w;
                std::memcpy(&w, p + i, 8);
                h = (h ^ w) * 0x9E3779B97F4A7C15ull;
                h ^= h >> 29;
            }
            return h;
        }
        // The lights' signature: false when it cannot be made (no cache this pass).
        bool envSignature(const Mem &m, uint64_t &h)
        {
            const uint32_t work = m.word(kLightWork);
            const uint8_t *w = m.span(work, 0x7C4u + 0x80u);
            if (!w)
                return false;
            h = 0x51ED270B27FB0A4Dull ^ work;
            h = mix(h, w + 0xF0u, 0x100u);  // the ambient record and the three directional records (+0xf0..+0x1ef)
            h = mix(h, w + 0x500u, 0x30u);  // the counts and flags (+0x510 globals, +0x520 game lights, +0x52c)
            uint32_t globals, games;
            std::memcpy(&globals, w + 0x510u, 4);
            std::memcpy(&games, w + 0x520u, 4);
            if (globals > 32u || games > 32u)
                return false;
            for (uint32_t i = 0; i < globals; ++i)
            {
                uint32_t l;
                std::memcpy(&l, w + 0x5C4u + i * 4u, 4);
                const uint8_t *r = m.span(l, 0x148u);
                if (!r)
                    return false;
                h = mix(h ^ l, r, 0x118u);           // all but the per-object weight (+0x11c) and distance (+0x128)
                h = mix(h, r + 0x130u, 0x18u);
            }
            for (uint32_t i = 0; i < games; ++i)
            {
                uint32_t l;
                std::memcpy(&l, w + 0x7C4u + i * 4u, 4);
                const uint8_t *r = m.span(l, 0x60u);
                if (!r)
                    return false;
                h = mix(h ^ l, r, 0x60u);
            }
            const uint8_t *def = m.span(kAmbientDefault, 16u); // the ambient grids' default colour
            if (def)
                h = mix(h, def, 16u);
            return true;
        }
        void report()
        {
            const Params &P = params();
            if (P.log <= 0 || g_pass % static_cast<uint64_t>(P.log) != 0u)
                return;
            const double k = 1.0 / P.log;
            std::fprintf(stderr, "[walk83l] key changes: xyz %.1f w %.1f flags %.1f colman %.1f | game code %.3f ms x%.1f\n", g_dXyz * k, g_dW * k, g_dFlags * k, g_dCol * k,
                         g_tGuest * k / 1000.0, g_nGuest * k);
            g_dXyz = g_dW = g_dFlags = g_dCol = g_tGuest = g_nGuest = 0;
            std::fprintf(stderr, "[walk83l] passes %llu: calls %.1f hits %.1f miss key %.1f env %.1f refresh %.1f new %.1f | entries %u\n",
                         (unsigned long long)g_pass, g_calls * k, g_hits * k, g_missKey * k, g_missEnv * k, g_refresh * k, g_new * k, static_cast<unsigned>(g_cache.size()));
            g_calls = g_hits = g_missKey = g_missEnv = g_refresh = g_new = 0;
        }
    }


    // The layout class's light fields (GetLayoutClass's answer).
    struct LightClass
    {
        uint8_t pad0[0x124];
        uint32_t geometry; // +0x124 the geometry pointer (the attachment walk climbs while set)
        uint8_t pad128[0x130 - 0x128];
        uint32_t colMan;   // +0x130 the colour manager
        uint8_t pad134[0x140 - 0x134];
        uint32_t block;    // +0x140 the light block
        uint32_t light;    // +0x144
        uint8_t pad148[0x15C - 0x148];
        uint32_t matrix;   // +0x15c
        uint8_t pad160[0x198 - 0x160];
        uint32_t attached; // +0x198 the attachment found (0: none)
    };
    static_assert(offsetof(LightClass, geometry) == 0x124 && offsetof(LightClass, colMan) == 0x130 && offsetof(LightClass, block) == 0x140 &&
                      offsetof(LightClass, light) == 0x144 && offsetof(LightClass, matrix) == 0x15C && offsetof(LightClass, attached) == 0x198,
                  "LightClass");
    struct Light
    {
        uint32_t record;  // +0 (its +0x20: the light data: +0x20 the point, +0x2c the intensity)
        uint8_t pad4[8];
        uint32_t display; // +0xc the display block (+0x10 / +0x50 the matrices glSetLight* read)
        uint8_t pad10[0x250 - 0x10];
        float intensity;  // +0x250
        uint8_t pad254[0x260 - 0x254];
        uint8_t flags[8]; // +0x260 a doubleword (bit 1 on, bit 2 the block's bit 0, bit 3 from the block's bit 1)
    };
    static_assert(offsetof(Light, display) == 0xC && offsetof(Light, intensity) == 0x250 && offsetof(Light, flags) == 0x260, "Light");
    struct LightBlock
    {
        uint8_t pad0[0x10];
        float pos[3];     // +0x10 the light's point
        float intensity;  // +0x1c
        uint8_t pad20[0xC0 - 0x20];
        uint8_t flags[8]; // +0xc0 a doubleword
        uint8_t padc8[0xEC - 0xC8];
        uint32_t colMan;  // +0xec
    };
    static_assert(offsetof(LightBlock, intensity) == 0x1C && offsetof(LightBlock, flags) == 0xC0 && offsetof(LightBlock, colMan) == 0xEC, "LightBlock");
    inline uint64_t dword(const uint8_t *p)
    {
        uint64_t v;
        std::memcpy(&v, p, 8);
        return v;
    }
    inline void dword(uint8_t *p, uint64_t v) { std::memcpy(p, &v, 8); }
    // The transform's VU0 ops as the VU leaves them (the product and the sum clamped, no flags).
    inline V mulN(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }
    inline V addN(V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); }

    // Round SP7: would colMan give the block's colours back from the cache now (nothing changed: the same test, no counts)?
    bool walk83WouldHit(const uint8_t *block, uint32_t at)
    {
        using namespace cache;
        static const bool lightPart83 = !(std::getenv("SOTC_WALK83_LIGHT") && std::getenv("SOTC_WALK83_LIGHT")[0] == '0');
        if (!lightPart83 || !g_active || !sotc_decomp::walk83On() || at >= PS2_RAM_SIZE - 0x100u || (at & 0xFu) != 0u)
            return false;
        const uint8_t *b = block + at;
        uint32_t man;
        std::memcpy(&man, b + 0xECu, 4);
        const auto it = g_cache.find(at);
        if (man == 0u || it == g_cache.end())
            return false;
        const Entry &e = it->second;
        float pos[4], ep[4];
        std::memcpy(pos, b + 0x10u, 16);
        std::memcpy(ep, e.in, 16);
        uint64_t f;
        std::memcpy(&f, b + 0xC0u, 8);
        f &= ~2ull;
        uint64_t key = 0xC2B2AE3D27D4EB4Full;
        uint32_t wbits;
        std::memcpy(&wbits, b + 0x1Cu, 4);
        key = (key ^ wbits) * 0x9E3779B97F4A7C15ull;
        key = (key ^ f) * 0x9E3779B97F4A7C15ull;
        key = (key ^ man) * 0x9E3779B97F4A7C15ull;
        const Params &P = params();
        const bool stale = ((g_pass + (at >> 4)) % static_cast<uint64_t>(P.refresh)) == 0u;
        const float dx = pos[0] - ep[0], dy = pos[1] - ep[1], dz = pos[2] - ep[2];
        const bool near = dx * dx + dy * dy + dz * dz <= P.tol * P.tol;
        return e.made != 0u && near && e.key == key && e.env == g_env && !stale;
    }

    // SetGeoDispClassLightColMan(block) through the cache; ra the call's return address, sp its frame. The block's
    // position may have moved by up to SOTC_WALK83_TOL (0.05 units: a few centimetres) from where its colours were made:
    // the light volumes, the ambient grid and the point lights change over metres, so the colours cannot change visibly
    // within it.
    void colMan(const Thread &t, uint32_t at, uint32_t sp, uint32_t ra, int job = -1)
    {
        using namespace cache;
        auto guest = [&]
        {
            const bool timed = params().log > 0;
            const uint64_t t0 = timed ? sotc_prof::ticks() : 0u;
            // (round SP7: native, light_native.cpp; the helper's answer when it made this one, sp7_light.cpp)
            if (job < 0 || !sp7light::take(t, job, at, sp, ra))
            {
                lightn::colmanHere(t, at, sp, ra);
                sp7light::wrote(t, at, sp);
            }
            if (timed)
            {
                g_tGuest += sotc_prof::ticks() - t0;
                ++g_nGuest;
            }
        };
        static const bool lightPart83 = !(std::getenv("SOTC_WALK83_LIGHT") && std::getenv("SOTC_WALK83_LIGHT")[0] == '0');
        if (!lightPart83 || !g_active || !sotc_decomp::walk83On() || at >= PS2_RAM_SIZE - 0x100u || (at & 0xFu) != 0u)
            return guest();
        uint8_t *b = t.block + at;
        uint32_t man;
        std::memcpy(&man, b + 0xECu, 4);
        if (man == 0u)
            return guest();
        ++g_calls;
        float pos[4];
        std::memcpy(pos, b + 0x10u, 16);
        uint64_t f = dword(b + 0xC0u) & ~2ull;
        uint64_t key = 0xC2B2AE3D27D4EB4Full;
        uint32_t wbits; // the intensity (+0x1c), exact
        std::memcpy(&wbits, b + 0x1Cu, 4);
        key = (key ^ wbits) * 0x9E3779B97F4A7C15ull;
        key = (key ^ f) * 0x9E3779B97F4A7C15ull;
        key = (key ^ man) * 0x9E3779B97F4A7C15ull;
        const Params &P = params();
        Entry &e = g_cache[at];
        const bool known = e.made != 0u;
        const bool stale = known && ((g_pass + (at >> 4)) % static_cast<uint64_t>(P.refresh)) == 0u;
        float ep[4];
        std::memcpy(ep, e.in, 16);
        const float dx = pos[0] - ep[0], dy = pos[1] - ep[1], dz = pos[2] - ep[2];
        const bool near = dx * dx + dy * dy + dz * dz <= P.tol * P.tol;
        e.used = g_pass;
        if (known && near && e.key == key && e.env == g_env && !stale)
        {
            ++g_hits;
            std::memcpy(b + 0x40u, e.out, 0x80u);
            dword(b + 0xC0u, (dword(b + 0xC0u) & ~2ull) | (static_cast<uint64_t>(e.flag2) << 1));
            t.set64(2, 1u);
            return;
        }
        if (!known)
            ++g_new;
        else if (stale)
            ++g_refresh;
        else if (!near || e.key != key)
        {
            ++g_missKey;
            g_dXyz += !near;
            g_dW += pos[3] != ep[3];
            g_dFlags += f != e.flags;
            g_dCol += man != e.colMan;
        }
        else
            ++g_missEnv;
        guest();
        e.key = key;
        e.env = g_env;
        std::memcpy(e.in, b + 0x10u, 16);
        e.flags = f;
        e.colMan = man;
        e.made = g_pass + 1u;
        std::memcpy(e.out, b + 0x40u, 0x80u);
        e.flag2 = static_cast<uint32_t>((dword(b + 0xC0u) >> 1) & 1u);
    }

    // The three getters (round W1: host reads; their other cases the guest call): the registers each leaves.
    void layoutClass(const Thread &t, const Block &g, uint32_t ret, uint32_t sp)
    {
        const uint32_t a0 = t.get32(4);
        const uint32_t index = static_cast<uint32_t>(g.byte(a0 + 8u)) - 9u;
        if (index >= 0xEu)
        {
            t.set64(3, 0u);
            t.set64(2, 0u);
            ++w1::g_st.lightGetters;
            return;
        }
        const uint32_t target = g.word(kLayoutClassTable + index * 4u);
        if (target == kClassPlain || target == kClassCharacter || target == kClassNone)
        {
            t.set(3, target);
            t.set(2, target == kClassPlain ? a0 + 0x20u : target == kClassCharacter ? a0 + 0x90u : 0u);
            ++w1::g_st.lightGetters;
            return;
        }
        ++w1::g_st.lightGuest;
        t.call(kGetLayoutClass, ret, sp);
    }
    void characterClass(const Thread &t, const Block &g)
    {
        // type 9 or 0x16: the object + 0x90; a0 the type byte, a1 the object + 0x90.
        const uint32_t a0 = t.get32(4), a1 = a0 + 0x90u;
        const uint32_t type = g.byte(a0 + 8u);
        const uint32_t v1 = type == 9u ? 9u : (type ^ 22u);
        t.set64(4, type);
        t.set(5, a1);
        t.set64(3, v1);
        if (type == 9u || v1 == 0u)
            t.set(2, a1);
        else
            t.set64(2, 0u);
        ++w1::g_st.lightGetters;
    }
    void geometryObject(const Thread &t, const Block &g, uint32_t ret, uint32_t sp)
    {
        // (a0 +0x30) - 1 below 10: the jump table (kGeoWord: *a0, kGeoZero: 0); else 0.
        const uint32_t a0 = t.get32(4);
        const uint32_t w = g.word(a0 + 0x30u) - 1u;
        if (w >= 10u)
        {
            t.set64(3, 0u);
            t.set64(2, 0u);
            ++w1::g_st.lightGetters;
            return;
        }
        const uint32_t target = g.word(kGeometryTable + (w << 2));
        if (target == kGeoWord || target == kGeoZero)
        {
            t.set(3, target);
            t.set(2, target == kGeoWord ? g.word(a0) : 0u);
            ++w1::g_st.lightGetters;
            return;
        }
        ++w1::g_st.lightGuest;
        t.call(kGetGeometryPointerObject, ret, sp);
    }

    // Round SP7: the body split around the colour manager (the light pass's SOTC_SP7_LIGHT runs every object's first half,
    // the managers on the helper, then the second halves in order; calcLight below runs them back to back as before).
    bool calcLightPrefix(const Thread &t, Pending &p)
    {
        const Block g{t.block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x60u;
        const uint64_t obj = t.get(4);

        layoutClass(t, g, 0x010F4D7Cu, sp);
        const uint32_t s3 = t.get32(2);
        LightClass *const own = g.p<LightClass>(s3);
        const uint32_t light = own->light;
        t.set(3, light);
        if ((dword(g.p<Light>(light)->flags) & 2u) == 0u)
        {
            t.set64(2, 0u);
            t.leave(ra, entrySp);
            return false;
        }
        const uint32_t lightBlock = own->block;
        t.set(2, lightBlock);
        g.word(sp, lightBlock);
        t.set64(4, obj);
        layoutClass(t, g, 0x010F4DA8u, sp);

        // The attachment walk.
        LightClass *const s5 = g.p<LightClass>(t.get32(2));
        uint64_t current = obj, attachment = 0u, cls = t.get(2);
        uint64_t geometry = sx(s5->geometry);
        if (geometry == 0u)
            s5->attached = 0u;
        else
            for (;;)
            {
                if (geometry == 0u)
                {
                    s5->attached = static_cast<uint32_t>(attachment);
                    break;
                }
                t.set(4, static_cast<uint32_t>(cls) + 0xC0u);
                geometryObject(t, g, 0x010F4DECu, sp);
                const uint64_t parent = t.get(2);
                t.set64(4, current);
                characterClass(t, g);
                const uint64_t currentChara = t.get(2);
                t.set64(4, parent);
                characterClass(t, g);
                const uint64_t parentChara = t.get(2);
                t.set64(4, parent);
                layoutClass(t, g, 0x010F4E10u, sp);
                cls = t.get(2);
                if (parentChara == 0u || cls == 0u)
                {
                    s5->attached = static_cast<uint32_t>(attachment);
                    break;
                }
                const bool climb = currentChara == 0u || g.shalf(static_cast<uint32_t>(parentChara) + 0x370u) == 3 ||
                                   g.shalf(static_cast<uint32_t>(currentChara) + 0x370u) != 2;
                if (!climb)
                {
                    s5->attached = static_cast<uint32_t>(attachment);
                    break;
                }
                const LightClass *const up = g.p<LightClass>(static_cast<uint32_t>(cls));
                if (up->light != 0u)
                {
                    attachment = parent;
                    current = parent;
                }
                geometry = sx(up->geometry);
            }

        const uint32_t attached = own->attached;
        t.set(2, attached);
        if (attached != 0u)
        {
            t.leave(ra, entrySp);
            return false;
        }

        // The light's position into its block (+0x10): the point through the matrix (vmulax / vmadday / vmaddaz / vmaddw).
        {
            const Light *const l = g.p<Light>(own->light);
            const uint32_t out = own->block + 0x10u;
            const uint32_t point = g.word(l->record + 0x20u) + 0x20u;
            const uint32_t matrix = own->matrix;
            const V vf8 = g.q(point), vf14 = g.q(matrix), vf15 = g.q(matrix + 0x10u), vf16 = g.q(matrix + 0x20u), vf17 = g.q(matrix + 0x30u);
            V acc = mulN(vf14, bc<0>(vf8));
            acc = addN(acc, mulN(vf15, bc<1>(vf8)));
            acc = addN(acc, mulN(vf16, bc<2>(vf8)));
            const V vf10 = addN(acc, mulN(vf17, bc<3>(t.vf(0))));
            g.q(out, vf10);
            t.vf(8) = vf8;
            t.vf(14) = vf14;
            t.vf(15) = vf15;
            t.vf(16) = vf16;
            t.vf(17) = vf17;
            t.vf(10) = vf10;
            t.c->vu0_acc = acc;
        }

        // The intensity, the flag bit into the block's +0xc0.
        const uint32_t frame0 = g.word(sp);
        {
            const Light *const l = g.p<Light>(own->light);
            LightBlock *const lb = g.p<LightBlock>(own->block);
            const float f0 = l->intensity;
            const float f1 = g.flt(g.word(l->record + 0x20u) + 0x2Cu);
            const float product = f0 * f1;
            t.setF(1, f1);
            t.setF(0, product);
            lb->intensity = product;
        }
        const uint32_t a1 = own->light, a2 = own->block;
        {
            uint8_t *const bf = g.p<LightBlock>(a2)->flags;
            const uint64_t bit = (dword(g.p<Light>(a1)->flags) >> 2) & 1u;
            dword(bf, (dword(bf) & ~1ull) | bit);
        }
        const uint32_t man = own->colMan;
        g.p<LightBlock>(frame0)->colMan = man;
        t.set(2, man);
        t.set(3, frame0);
        t.set(4, frame0);
        t.set(5, a1);
        t.set(6, a2);
        t.set(7, 0xFFFFFFFEu);
        p = Pending{s3, frame0, sp, ra, entrySp};
        return true;
    }
    void calcLightSuffix(const Thread &t, const Pending &p)
    {
        const Block g{t.block};
        const uint32_t s3 = p.s3, frame0 = p.frame0, sp = p.sp;
        const uint64_t ra = p.ra, entrySp = p.entrySp;
        LightClass *const own = g.p<LightClass>(s3);

        // The normal light matrix (frame0 + 0x40, in place).
        const uint32_t normal = frame0 + 0x40u;
        t.set(4, normal);
        t.set(5, normal);
        t.set(6, s3 + 0x90u);
        t.call(t.jal(kScaleNormalSite), 0x010F4F0Cu, sp);

        // The block's flag bit 1 back into the light's +0x260 bit 3.
        const uint32_t a3 = own->light;
        const uint32_t colour = g.word(sp) + 0x80u;
        {
            uint8_t *const lf = g.p<Light>(a3)->flags;
            const uint64_t v1 = (dword(lf) & ~8ull) | (((dword(g.p<LightBlock>(own->block)->flags) >> 1) & 1u) << 3);
            t.set64(3, v1);
            dword(lf, v1);
        }
        // v0: s3 +0x144 before each of the last four calls (they leave v0 alone: the function returns it).
        auto display = [&](uint32_t offset)
        {
            const uint32_t l = own->light;
            t.set(2, l);
            t.set(4, g.p<Light>(l)->display + offset);
        };
        display(0x50u);
        t.set(5, colour);
        t.set(6, 0xFFFFFFF7u);
        t.set(7, a3);
        t.call(t.jal(kCopyMatrixSite1), 0x010F4F54u, sp);
        display(0x10u);
        t.set(5, normal);
        t.call(t.jal(kCopyMatrixSite2), 0x010F4F68u, sp);
        display(0x50u);
        t.call(kGlSetLightColor, 0x010F4F78u, sp);
        display(0x10u);
        t.call(kGlSetLightVector, 0x010F4F88u, sp);
        t.leave(ra, entrySp);
    }
    void calcLight(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        Pending p;
        if (!calcLightPrefix(t, p))
            return;
        colMan(t, p.frame0, p.sp, 0x010F4EFCu);
        calcLightSuffix(t, p);
    }
    // the light pass's second half of an object (SOTC_SP7_LIGHT): the manager (the cache, the helper's answer, or made here), the rest
    void calcLightRest(const Thread &t, const Pending &p, int job)
    {
        // The first half's one stack word (sp + 0: the light block, read again below for the colour rows): every first half
        // of the pass ran at the same sp, so it holds the LAST object's block now; put this object's back (the SP7 black /
        // flickering characters: every object took the last object's colour rows).
        const Block g{t.block};
        g.word(p.sp, p.frame0);
        colMan(t, p.frame0, p.sp, 0x010F4EFCu, job);
        calcLightSuffix(t, p);
        // (SOTC_SP7_LIGHT_CHECK: the colour rows the second half copied into the light's display, iosCopyMatrix to +0x50, are
        // this object's block's +0x80 rows)
        if (sp7light::checking())
        {
            const uint32_t display = g.p<Light>(g.p<LightClass>(p.s3)->light)->display;
            sp7light::suffixCheck(std::memcmp(g.p<uint8_t>(display + 0x50u), g.p<uint8_t>(p.frame0 + 0x80u), 0x40u) == 0);
        }
    }
}

namespace sotc_decomp
{
    // The light pass's bracket (decomp_light.cpp): the lights' signature for this pass, the cache trimmed now and then.
    void walk83LightBegin(uint8_t *block, PS2Runtime *rt)
    {
        using namespace light_layout::cache;
        ++g_pass;
        g_active = false;
        if (!walk83On())
        {
            if (!g_cache.empty())
                g_cache.clear();
            return;
        }
        const Mem m{block, rt->memory().getScratchpad()};
        g_active = envSignature(m, g_env);
        if (g_pass % 64u == 0u)
            for (auto it = g_cache.begin(); it != g_cache.end();)
                it = it->second.used + 8u < g_pass ? g_cache.erase(it) : std::next(it);
    }
    void walk83LightEnd()
    {
        light_layout::cache::g_active = false;
        light_layout::cache::report();
    }
}

SOTC_DECOMP_FUNCTION(0x010F4D48u, CalcLightLayoutObj, light_layout::calcLight);

namespace sotc_decomp
{
    // Round SP7 (SOTC_SP7_LIGHT_DIFF, dev): the colour cache kept aside and put back (walk 1 run twice from one start)
    static std::unordered_map<uint32_t, light_layout::cache::Entry> g_walk83Kept;
    void walk83Save() { g_walk83Kept = light_layout::cache::g_cache; }
    void walk83Restore() { light_layout::cache::g_cache = g_walk83Kept; }
}
