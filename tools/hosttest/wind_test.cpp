// wind_test.cpp (round PS1): the host wind (game/overrides/wind.cpp) against the original code on RAM dumps taken in the game.
//
// usage: wind_test <dump>...   Build: c++ -O2 -std=c++20 -I../../game/overrides wind_test.cpp ../../game/overrides/{wind,particles,particles_effect,particles_draw}.cpp
//
// The dump's own live zones first (the host ones made from them) at points around the camera and around each zone; then
// every combination of form, way of blowing and radii booted in both at random places, 60 frames, asked at random points.
#include "r5900.h"

#include "wind.h"

#include <cmath>
#include <map>
#include <random>
#include <string>

// The particle files are linked for their math only.
namespace particles::env
{
    bool beside(void (*)()) { return false; }
    void besideDone() {}
    const Camera &camera() { static Camera c; return c; }
    Mat4 pictureMatrix() { return {}; }
    void placeCopy(int, uint32_t) {}
    Vec4 placePosition(int) { return {}; }
    Vec4 placeRotation(int) { return {}; }
    Vec4 wind(const Vec4 &) { return {}; }
    bool waterUnder(const Vec4 &, float &) { return false; }
    const WaterAtCamera &cameraWater() { static WaterAtCamera w; return w; }
    void callEnd(uint32_t, uint32_t) {}
    void cloudBuild(int, const Vec4 *, int, float) {}
    bool cloudHit(int, const Vec4 &, const Vec4 &, Vec4 &, Vec4 &) { return false; }
    void cloudRelease(int) {}
    bool rayHit(const Vec4 &, const Vec4 &, Vec4 &, Vec4 &) { return false; }
    bool damageActive() { return false; }
    void damage(const Sheet &, const Particle &) {}
    void bootAt(uint32_t, const Vec4 &, const Vec4 &) {}
    uint32_t objectCreate(int) { return 0; }
    void objectDelete(uint32_t) {}
    bool drawingOn() { return false; }
    SpriteRecord *spritesBegin(int) { return nullptr; }
    void spritesEnd(int, const Sprites &) {}
    void requestTexture(uint32_t) {}
    void layerPush(int, bool) {}
    void layerPop() {}
    void stripsBegin(uint32_t, bool) {}
    void fogByDistance(const Vec4 &, float) {}
    void strip(const Corner *, int) {}
    void stripsEnd(bool) {}
}

using particles::Vec4;
namespace
{
    constexpr uint32_t kTable = 0x01216EF0u, kAsk = 0x01F20000u, kParam = 0x01F21000u, kRow = 0x01F22000u, kLayout = 0x01F23000u;
    R5900 *M;
    wind::Place script; // what the engine says of the zones' place this frame
    Vec4 v4(uint32_t at)
    {
        Vec4 v;
        std::memcpy(&v, M->at(at), 16);
        return v;
    }
    wind::Place placeFrom(uint32_t at)
    {
        wind::Place p;
        p.strength = M->f32(at + 4u), p.inner = M->f32(at + 8u), p.outer = M->f32(at + 12u), p.pos = v4(at + 16u), p.rot = v4(at + 32u);
        return p;
    }
    void placeTo(uint32_t at, const wind::Place &p)
    {
        M->wr(at + 4u, p.strength), M->wr(at + 8u, p.inner), M->wr(at + 12u, p.outer), M->wr(at + 16u, p.pos), M->wr(at + 32u, p.rot);
    }
    struct TestEngine final : wind::Engine
    {
        int ended_ = 0;
        bool place(int, wind::Zone &z) override
        {
            const float keep = z.place.strength;
            z.place = script;
            (void)keep;
            return true;
        }
        bool inside(uint32_t volume, const Vec4 &at) override
        {
            M->wr(kAsk + 64u, at);
            return M->call(0x0110B988u, {0u, volume, kAsk + 64u}) == 1u;
        }
        void ended(uint32_t, uint32_t) override { ++ended_; }
    } engine;
    uint64_t asked = 0, bad = 0, blowing = 0;
    float worst = 0;
    std::string worstAt;
    void ask(const Vec4 &p, const std::string &what)
    {
        M->wr(kAsk, p);
        const Vec4 a = v4(M->call(0x01146A50u, {kAsk + 32u, kAsk})), b = wind::at(engine, p);
        const float scale = std::max(1.0f, std::sqrt(dot(a, a)));
        const float d = std::max({std::fabs(a.x - b.x), std::fabs(a.y - b.y), std::fabs(a.z - b.z)}) / scale;
        ++asked;
        blowing += dot(a, a) > 0.0f;
        if (!(d <= 1e-3f))
        {
            ++bad;
            if (std::getenv("SHOW") && bad < 12)
            {
                printf("  bad %s: %.4g %.4g %.4g / %.4g %.4g %.4g\n", what.c_str(), a.x, a.y, a.z, b.x, b.y, b.z);
                for (int i = 0; i < wind::kZones; ++i)
                    if (const wind::Zone *z = wind::zone(i))
                        printf("     %d form %d blow %d prio %d follows %d active %d %u s %.3f/%.3f inner %.3f outer %.3f/%.3f %.3f, d2 %.3f\n", i, int(z->form), int(z->data.blow), z->data.priority, z->data.follows, z->active,
                               M->u32(M->u32(kTable + i * 4u) + 0xA0u), z->strength, M->f32(M->u32(kTable + i * 4u) + 0xD0u), z->inner2, z->outer2, M->f32(M->u32(kTable + i * 4u) + 0x104u), M->f32(M->u32(kTable + i * 4u) + 0x160u), dot(p - z->middle, p - z->middle));
            }
        }
        if (!(d <= worst))
            worst = d, worstAt = what + " " + std::to_string(a.x) + " " + std::to_string(a.y) + " " + std::to_string(a.z) + " / " + std::to_string(b.x) + " " + std::to_string(b.y) + " " + std::to_string(b.z);
    }
}

int main(int argc, char **argv)
{
    std::mt19937 rng(5);
    auto r = [&](float a, float b) { return a + (b - a) * std::uniform_real_distribution<float>(0, 1)(rng); };
    for (int d = 1; d < argc; ++d)
    {
        R5900 m(argv[d]);
        M = &m;
        m.hooks[0x00107000u] = m.hooks[0x00107020u] = m.hooks[0x00107030u] = m.hooks[0x00106ED0u] = [](R5900 &q) { q.ret(1); };
        // The live zones.
        wind::init();
        int live = 0;
        for (int i = 0; i < wind::kZones; ++i)
        {
            const uint32_t z = m.u32(kTable + i * 4u);
            if (!z)
                continue;
            const uint32_t row = m.u32(z + 4u);
            wind::Row w;
            w.priority = static_cast<int>(m.u32(row)), w.blow = static_cast<wind::Blow>(m.u32(row + 4u)), w.follows = m.u32(row + 8u) == 1u, w.seconds = m.f32(row + 12u), w.strength = m.f32(row + 16u);
            const auto form = static_cast<wind::Form>(m.u32(z));
            script = placeFrom(z + 0x60u);
            if (form == wind::Form::Box)
                script.extent = v4(m.call(0x010F1A20u, {m.call(0x011329C0u, {z + 0x20u})}) + 0x90u);
            const int slot = wind::boot(engine, row, w, form, m.u32(z + 8u) == 1u, form == wind::Form::Volume ? m.u32(z + 0x100u) : 0u, 0, 0, script);
            wind::Zone *h = wind::zone(slot);
            h->middle = v4(z + 0xB0u);
            printf("  zone %d form %d blow %d prio %d strength %.3g seconds %.3g middle %.1f %.1f %.1f r %.2f %.2f\n", i, int(form), int(w.blow), w.priority, h->strength, w.seconds, h->middle.x, h->middle.y, h->middle.z,
                   script.inner, script.outer);
            ++live;
        }
        const uint32_t ctx = m.call(0x0108F518u);
        const Vec4 eye = v4(ctx + 0x140u);
        for (int i = 0; i < 4000; ++i)
        {
            Vec4 p = eye;
            if (i & 1)
                if (const wind::Zone *z = wind::zone(static_cast<int>(rng() % wind::kZones)))
                    p = z->middle;
            const float s = i & 2 ? 4.0f : 40.0f;
            ask({p.x + r(-s, s), p.y + r(-s, s), p.z + r(-s, s), 1.0f}, "live");
        }
        printf("%s: %d live zones\n", argv[d], live);
        // Made ones: the engine's place function answered here, for both.
        m.hooks[0x0110A6E8u] = [](R5900 &q) { std::memset(q.at(q.a(0)), 0, 0x40); placeTo(q.a(0), script); };
        m.hooks[0x011329C0u] = [](R5900 &q) { q.ret(1); };
        m.hooks[0x010F1A20u] = [](R5900 &q) { q.wr(kLayout + 0x90u, script.extent); q.ret(kLayout); };
        uint32_t heap = 0x01A00000u;
        m.hooks[0x01082E48u] = [&heap](R5900 &q) { q.ret(heap); heap += 0x200u; };
        m.hooks[0x001B0328u] = [](R5900 &q) { q.ret(1); };
        for (int t = 0; t < 600; ++t)
        {
            std::memset(m.at(kTable), 0, wind::kZones * 4u);
            wind::init();
            heap = 0x01A00000u;
            const int n = 1 + static_cast<int>(rng() % 4u);
            for (int i = 0; i < n; ++i)
            {
                const uint32_t row = kRow + i * 0x20u;
                wind::Row w;
                w.priority = static_cast<int>(rng() % 3u) - 1, w.blow = static_cast<wind::Blow>(rng() % 5u), w.follows = rng() & 1u, w.seconds = rng() & 1u ? -1.0f : r(0.2f, 1.5f), w.strength = r(0.1f, 3.0f);
                if (rng() % 20u == 0u)
                    w.priority = wind::kOnly;
                m.wr(row, w.priority), m.wr(row + 4u, static_cast<int>(w.blow)), m.wr(row + 8u, w.follows ? 1 : 0), m.wr(row + 12u, w.seconds), m.wr(row + 16u, w.strength);
                script = {r(0.5f, 4), r(0.5f, 6), r(0.5f, 8), {r(-5, 5), r(-5, 5), r(-5, 5), 1}, {0, 0, 0, 1}, {r(0.5f, 2), r(0.5f, 2), r(0.5f, 2), 0}};
                const bool box = rng() & 1u;
                if (box)
                    script.inner = r(0.2f, 2.0f), script.outer = r(1.0f, 3.0f);
                const uint32_t a = m.call(box ? 0x01146668u : 0x011464E0u, {row, kParam, 0u, 0u});
                const int b = wind::boot(engine, row, w, box ? wind::Form::Box : wind::Form::Ball, true, 0u, 0u, 0u, script);
                bad += a != static_cast<uint32_t>(b);
            }
            for (int f = 0; f < 60; ++f)
            {
                const float h = r(0, 3), s = std::sin(h), k = 1.0f / std::sqrt(14.0f);
                script.pos = {r(-5, 5), r(-5, 5), r(-5, 5), 1}, script.rot = {s * k, 2 * s * k, 3 * s * k, std::cos(h)};
                m.call(0x011462A0u, {}, {1.0f / 30.0f});
                wind::update(engine, 1.0f / 30.0f);
                for (int i = 0; i < 6; ++i)
                    ask({script.pos.x + r(-8, 8), script.pos.y + r(-8, 8), script.pos.z + r(-8, 8), 1.0f}, "made t" + std::to_string(t) + " f" + std::to_string(f));
                for (int i = 0; i < wind::kZones; ++i)
                    bad += (m.u32(kTable + i * 4u) != 0u) != (wind::zone(i) != nullptr);
            }
        }
    }
    printf("asked %llu (%llu with wind), bad %llu, worst %.3g at %s\n", (unsigned long long)asked, (unsigned long long)blowing, (unsigned long long)bad, worst, worstAt.c_str());
    return bad != 0;
}
