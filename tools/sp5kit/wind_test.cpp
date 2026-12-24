// tools/sp5kit/wind_test.cpp (round SP5, docs/sp5.md): the driver of tools/sp5_wind_check.py. Compiled once with the old
// game/overrides/wind.cpp (git) and once with the new one; both programs run the same random cases and print one hash per
// case of every answer of wind::at() (its four floats' bits) and of the zones' state after each step.
//
// A case: a random set of zones booted (ball / box / volume, attached or not, random rows: priorities in a small range so
// that ties are common, the alone priority kOnly now and then, every way of blowing), then frames of update() with random
// times (zones age and end, the engine's places move or go), removeRow() now and then, and many at() at random points.
// The engine's volume test answers from a hash of the volume and the point and, now and then, boots a zone from inside
// at() (a slot that comes alive during the walk is seen, as the original's re-read of the live words sees it).
#include "../../game/overrides/wind.h"
#include "../../game/overrides/particles_internal.h"

#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace particles
{
#include "wind_math.inc" // particles.cpp's "matrices" section, extracted by the script
}

namespace
{
    uint64_t g_rng = 1;
    uint32_t rnd()
    {
        g_rng ^= g_rng << 13;
        g_rng ^= g_rng >> 7;
        g_rng ^= g_rng << 17;
        return static_cast<uint32_t>(g_rng >> 11);
    }
    float rf(float lo, float hi) { return lo + (hi - lo) * static_cast<float>(rnd() & 0xFFFFFFu) / 16777216.0f; }
    uint64_t g_hash = 0;
    void mix(uint64_t v)
    {
        g_hash ^= v + 0x9E3779B97F4A7C15ull + (g_hash << 6) + (g_hash >> 2);
    }
    void mixF(float f)
    {
        uint32_t b;
        std::memcpy(&b, &f, 4);
        mix(b);
    }
    particles::Vec4 randQuat()
    {
        float x = rf(-1, 1), y = rf(-1, 1), z = rf(-1, 1), w = rf(-1, 1);
        float n = x * x + y * y + z * z + w * w;
        if (n < 1e-6f)
            return {0, 0, 0, 1};
        n = 1.0f / __builtin_sqrtf(n);
        return {x * n, y * n, z * n, w * n};
    }
    wind::Place randPlace()
    {
        wind::Place p;
        p.strength = rf(0.0f, 3.0f);
        p.inner = rf(0.0f, 30.0f);
        p.outer = (rnd() & 3u) == 0u ? rf(0.0f, 10.0f) : p.inner + rf(0.0f, 40.0f); // hollow balls now and then
        p.pos = {rf(-50, 50), rf(-10, 10), rf(-50, 50), 1.0f};
        p.rot = randQuat();
        p.extent = {rf(0.5f, 20), rf(0.5f, 20), rf(0.5f, 20), 0.0f};
        return p;
    }
    int g_bootsInside = 0;

    struct TestEngine final : wind::Engine
    {
        bool place(int slot, wind::Zone &z) override
        {
            mix(0x100u + static_cast<uint32_t>(slot));
            if ((rnd() & 15u) == 0u)
                return false;
            if ((rnd() & 1u) == 0u)
                z.place = randPlace();
            return true;
        }
        bool inside(uint32_t volume, const particles::Vec4 &at) override
        {
            uint32_t b[3];
            std::memcpy(b, &at, 12);
            uint32_t h = volume * 0x9E3779B1u ^ b[0] ^ (b[1] << 7) ^ (b[2] << 13);
            h ^= h >> 15;
            h *= 0x85EBCA77u;
            h ^= h >> 13;
            // now and then a zone comes alive during the walk (a guest call booting one)
            if ((h & 63u) == 7u && g_bootsInside < 4)
            {
                ++g_bootsInside;
                bootRandom(*this);
            }
            return (h & 3u) != 0u;
        }
        void ended(uint32_t function, uint32_t arg) override
        {
            mix(function);
            mix(arg);
        }
        static void bootRandom(wind::Engine &e)
        {
            wind::Row r;
            const uint32_t pick = rnd() % 10u;
            r.priority = pick == 0u ? wind::kOnly : static_cast<int>(rnd() % 4u) - 1;
            r.blow = static_cast<wind::Blow>(rnd() % 5u);
            r.follows = (rnd() & 1u) != 0u;
            r.seconds = (rnd() & 3u) == 0u ? -1.0f : rf(0.0f, 2.0f);
            r.strength = rf(0.0f, 2.0f);
            const wind::Form form = static_cast<wind::Form>(rnd() % 3u);
            const uint32_t volume = form == wind::Form::Volume && (rnd() & 7u) != 0u ? 0x100000u + (rnd() & 0xFFu) * 16u : 0u;
            const int slot = wind::boot(e, 0x200000u + (rnd() % 8u) * 0x18u, r, form, (rnd() & 1u) != 0u, volume, rnd() & 1u ? 0x300000u : 0u,
                                        rnd(), randPlace());
            mix(static_cast<uint32_t>(slot));
        }
    };
}

int main(int argc, char **argv)
{
    const int cases = argc > 1 ? std::atoi(argv[1]) : 20000;
    const uint64_t seed = argc > 2 ? std::strtoull(argv[2], nullptr, 0) : 1u;
    TestEngine e;
    uint64_t calls = 0, nonzero = 0, onlyCases = 0;
    for (int c = 0; c < cases; ++c)
    {
        g_rng = seed * 0x2545F4914F6CDD1Dull + static_cast<uint64_t>(c) * 0x9E3779B97F4A7C15ull + 1u;
        g_hash = 0;
        wind::init();
        const int zones = static_cast<int>(rnd() % (rnd() % 4u == 0u ? 80u : 12u));
        for (int i = 0; i < zones; ++i)
            TestEngine::bootRandom(e);
        bool hadOnly = false;
        for (int i = 0; i < wind::kZones; ++i)
            if (const wind::Zone *z = wind::zone(i))
                hadOnly = hadOnly || z->data.priority == wind::kOnly;
        onlyCases += hadOnly;
        const int frames = 1 + static_cast<int>(rnd() % 6u);
        for (int f = 0; f < frames; ++f)
        {
            g_bootsInside = 0;
            const int asks = 1 + static_cast<int>(rnd() % 24u);
            for (int a = 0; a < asks; ++a)
            {
                // near a zone's middle now and then (inside the inner part), else anywhere
                particles::Vec4 p{rf(-80, 80), rf(-20, 20), rf(-80, 80), 1.0f};
                if ((rnd() & 1u) != 0u)
                    if (const wind::Zone *z = wind::zone(static_cast<int>(rnd() % wind::kZones)))
                        p = {z->middle.x + rf(-5, 5), z->middle.y + rf(-5, 5), z->middle.z + rf(-5, 5), 1.0f};
                const particles::Vec4 v = wind::at(e, p);
                ++calls;
                nonzero += v.x != 0.0f || v.y != 0.0f || v.z != 0.0f;
                mixF(v.x);
                mixF(v.y);
                mixF(v.z);
                mixF(v.w);
            }
            if ((rnd() & 7u) == 0u)
                wind::removeRow(e, 0x200000u + (rnd() % 8u) * 0x18u);
            wind::update(e, rf(0.0f, 0.5f));
            for (int i = 0; i < wind::kZones; ++i)
                if (const wind::Zone *z = wind::zone(i))
                {
                    mix(static_cast<uint32_t>(i) | (z->active ? 0x1000u : 0u));
                    mixF(z->age);
                    mixF(z->strength);
                }
        }
        std::printf("%d %016llx\n", c, static_cast<unsigned long long>(g_hash));
    }
    std::fprintf(stderr, "calls %llu, non-zero winds %llu, cases with an alone zone %llu\n", static_cast<unsigned long long>(calls),
                 static_cast<unsigned long long>(nonzero), static_cast<unsigned long long>(onlyCases));
    return 0;
}
