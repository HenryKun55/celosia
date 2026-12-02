// particles_test.cpp (round PS1): the host particle system (game/overrides/particles*.cpp) against the original code.
//
// usage: particles_test <guest RAM dump>...    (RAMDUMP entries of a run, see r5900.h)
// Build: c++ -O2 -std=c++20 -I../../game/overrides particles_test.cpp ../../game/overrides/particles{,_effect,_draw}.cpp
//
// Every effect of the dump's loaded sheets is booted twice, in the original code (interpreted, on the dump's RAM) and in the
// host system, at a place near the camera, then both run the same frames: the same clock, the same random numbers (one
// stream each, the same seed), the emitter moved and turned a little each frame in both. Compared after each frame: the
// emitters and every live particle; then both draw, and what reaches the renderer is compared (the sprite records, the
// sprite's matrix and numbers, the single corners).
#include "r5900.h"

#include "particles.h"
#include "particles_internal.h"

#include <algorithm>
#include <map>
#include <string>

using namespace particles;

namespace
{
    R5900 *M = nullptr; // the original
    R5900 *N = nullptr; // the engine's services for the host system
    uint32_t seedA = 1, seedB = 1;
    float next(uint32_t &s)
    {
        s = s * 1664525u + 1013904223u;
        return static_cast<float>(s >> 9) / 8388608.0f;
    }
    struct Entry
    {
        uint32_t obj;
    };
    std::vector<uint32_t> objects; // the original's particle objects, in group order
    uint32_t cursor = 0;
    constexpr uint32_t kEntry = 0x01F00000u, kPlace = 0x01F10000u, kScratch = 0x01F20000u, kList = 0x01F30000u, kNewObj = 0x01F80000u;
    uint32_t madeObjects = 0;
    std::map<int, uint32_t> placeOf; // a host slot's geometry pointer in N's RAM
    uint32_t fakeObject = 1;

    // What the original sends to the renderer.
    struct Draw
    {
        uint32_t blend = 0, type = 0, matrix = 0, light = 0, shade = 0, n = 0;
        float u = 0, v = 0, opacity = 0;
        std::vector<env::SpriteRecord> rec;
        Mat4 m;
        Vec4 l, s;
    };
    std::vector<Draw> drawsA, drawsB;
    Draw current;
    std::vector<env::Corner> cornersA, cornersB;
    env::Corner corner;

    void hookCommon(R5900 &m, uint32_t *seed)
    {
        m.hooks[0x00107000u] = m.hooks[0x00107020u] = m.hooks[0x00107030u] = [](R5900 &r) { r.ret(1); };
        m.hooks[0x00106ED0u] = [](R5900 &r) { r.ret(1); };
        m.hooks[0x001BE7E8u] = [seed](R5900 &r) { r.f[0] = next(*seed); };
        m.hooks[0x001BE838u] = [seed](R5900 &r) { for (int i = 0; i < 3; ++i) r.wr<float>(r.a(0) + i * 4u, next(*seed)); r.wr<float>(r.a(0) + 12u, 0.0f); };
    }
    uint32_t heapTop = 0x01A00000u;
    void hookOriginal(R5900 &m)
    {
        hookCommon(m, &seedA);
        m.hooks[0x001C7110u] = [](R5900 &r) { cursor = 0; if (objects.empty()) return r.ret(0); r.wr<uint32_t>(kEntry, objects[0]); r.ret(kEntry); };
        m.hooks[0x001C76D0u] = [](R5900 &r) { if (++cursor >= objects.size()) return r.ret(0); r.wr<uint32_t>(kEntry, objects[cursor]); r.ret(kEntry); };
        m.hooks[0x001C77B8u] = [](R5900 &) {};
        m.hooks[0x001C6550u] = [](R5900 &r) { objects.push_back(r.a(0)); r.ret(1); };
        m.hooks[0x001C7548u] = [](R5900 &r) { r.wr<uint8_t>(r.a(0) + 9u, 0xDDu); r.ret(1); };
        m.hooks[0x01101500u] = [](R5900 &r) {
            const uint32_t o = kNewObj + (madeObjects++ % 512u) * 0x140u;
            std::memset(r.at(o), 0, 0x140u);
            r.wr<uint8_t>(o + 8u, 0x24u);
            r.ret(o);
        };
        m.hooks[0x01082DB0u] = [](R5900 &r) { const uint32_t n = (r.a(1) + 15u) & ~15u; if (heapTop + n > 0x01E00000u) heapTop = 0x01A00000u; std::memset(r.at(heapTop), 0, n); r.ret(heapTop); heapTop += n; };
        m.hooks[0x001B0328u] = [](R5900 &r) { r.ret(1); };
        // The drawing side.
        m.hooks[0x0109A1A8u] = [](R5900 &r) { r.ret(kList); };
        m.hooks[0x0109A170u] = m.hooks[0x01114B50u] = m.hooks[0x0109A1F8u] = m.hooks[0x0109A228u] = [](R5900 &) {};
        m.hooks[0x01099E00u] = [](R5900 &r) { current = Draw(); current.blend = r.a(0); };
        m.hooks[0x0109A280u] = [](R5900 &r) {
            current.u = r.f32(r.a(0)), current.v = r.f32(r.a(0) + 4u), current.type = r.a(1), current.opacity = r.f[12];
            std::memcpy(&current.m, r.at(r.a(2)), 64);
            if (r.a(3)) std::memcpy(&current.l, r.at(r.a(3)), 16);
            if (r.r[8].w[0]) std::memcpy(&current.s, r.at(r.r[8].w[0]), 16);
        };
        m.hooks[0x01099F38u] = [](R5900 &r) {
            current.n = r.a(1);
            current.rec.resize(current.n);
            std::memcpy(current.rec.data(), r.at(r.a(0)), current.n * 48u);
            drawsA.push_back(current);
        };
        m.hooks[0x010AAD48u] = m.hooks[0x001C0210u] = m.hooks[0x001BF8C0u] = m.hooks[0x010993C8u] = [](R5900 &) {};
        for (uint32_t gl : {0x0108D060u, 0x0108D290u, 0x0108E358u, 0x0108E448u, 0x0108E530u, 0x0108ED78u, 0x0108F3C0u, 0x0108F498u, 0x0108F608u, 0x0108F530u})
            m.hooks[gl] = [](R5900 &) {};
        m.hooks[0x0108E8B8u] = [](R5900 &r) { corner.colour = {r.f[12], r.f[13], r.f[14], r.f[15]}; };
        m.hooks[0x0108E938u] = [](R5900 &r) { std::memcpy(&corner.colour, r.at(r.a(0)), 16); };
        m.hooks[0x0108E9F0u] = [](R5900 &r) { corner.uv = {r.f32(r.a(0)), r.f32(r.a(0) + 4u), 0, 0}; };
        m.hooks[0x0108ECA0u] = [](R5900 &r) { std::memcpy(&corner.pos, r.at(r.a(0)), 16); cornersA.push_back(corner); };
    }

    // ---- the comparison ------------------------------------------------------------------------------------------
    struct Field
    {
        uint64_t n = 0, bad = 0;
        float worst = 0;
        std::string where;
    };
    std::map<std::string, Field> fields;
    std::string what;
    const char *g_watch = std::getenv("WATCH"); // a field: every difference of it printed
    void cmp(const char *name, float a, float b, float tol = 2e-3f)
    {
        Field &f = fields[name];
        ++f.n;
        const float scale = std::max(1.0f, std::max(std::fabs(a), std::fabs(b)));
        float d = std::fabs(a - b) / scale;
        if (std::isnan(a) != std::isnan(b))
            d = 1e9f;
        if (d > tol)
        {
            ++f.bad;
            if (g_watch && !std::strcmp(g_watch, name))
                printf("  %s: %s %.6g / %.6g\n", name, what.c_str(), a, b);
        }
        if (d > f.worst)
            f.worst = d, f.where = what + " " + std::to_string(a) + " / " + std::to_string(b);
    }
    void cmpv(const char *name, const Vec4 &a, const Vec4 &b, float tol = 2e-3f, bool w = false)
    {
        cmp(name, a.x, b.x, tol), cmp(name, a.y, b.y, tol), cmp(name, a.z, b.z, tol);
        if (w)
            cmp(name, a.w, b.w, tol);
    }
    Vec4 v4(R5900 &m, uint32_t at)
    {
        Vec4 v;
        std::memcpy(&v, m.at(at), 16);
        return v;
    }
    bool compareEmitter(uint32_t E, const Emitter &e)
    {
        R5900 &m = *M;
        cmpv("emitter.pos", v4(m, E + 0x10u), e.pos), cmpv("emitter.rot", v4(m, E + 0x20u), e.rot, 2e-3f, true), cmpv("emitter.dir", v4(m, E + 0x30u), e.dir);
        cmpv("emitter.wind", v4(m, E), e.wind);
        cmp("emitter.distance", m.f32(E + 0x130u), e.distance), cmp("emitter.depth", m.f32(E + 0x134u), e.depth), cmp("emitter.alpha", m.f32(E + 0x140u), e.alpha);
        cmp("emitter.lod", static_cast<float>(m.u32(E + 0x118u)), static_cast<float>(e.lod)), cmp("emitter.done", static_cast<float>(m.u32(E + 0x114u)), e.done);
        cmp("emitter.carry", m.f32(E + 0x11Cu), e.carry), cmp("emitter.waterY", m.f32(E + 0x14Cu), e.waterY), cmp("emitter.ceiling", m.f32(E + 0x150u), e.ceilingY);
        cmp("emitter.floor", m.f32(E + 0x154u), e.floorY), cmp("emitter.roll", m.f32(E + 0x194u), e.roll, 2e-2f), cmp("emitter.drawn", static_cast<float>(m.u32(E + 0x198u)), e.drawn);
        const int n = static_cast<int>(m.u32(E + 0x124u));
        cmp("emitter.count", static_cast<float>(n), static_cast<float>(e.count));
        if (n != e.count)
            return false;
        uint32_t p = m.u32(E + 0x128u);
        for (int i = 0; i < n; ++i, p = m.u32(p + 0xA8u))
        {
            const Particle &q = e.list[i];
            auto f = [&](uint32_t o) { return m.f32(p + o); };
            cmpv("p.pos", v4(m, p), q.pos), cmpv("p.vel", v4(m, p + 0x10u), q.vel), cmpv("p.acc", v4(m, p + 0x20u), q.acc);
            const Shape sh = e.sheet->main->lod[e.lod].shape;
            if (sh != Shape::Point)
                cmpv("p.axis", v4(m, p + 0x30u), q.axis);
            cmp("p.life", f(0x40), q.life), cmp("p.age", f(0x44), q.age), cmp("p.attach", f(0x48), q.attach), cmp("p.size", f(0x4C), q.size);
            cmp("p.growth", f(0x50), q.growth), cmp("p.alpha", f(0x54), q.alpha), cmp("p.fadeInEnd", f(0x58), q.fadeInEnd), cmp("p.fadeOutStart", f(0x5C), q.fadeOutStart);
            for (int c = 0; c < 3; ++c)
                cmp("p.colour", f(0x68u + c * 8u), q.colour[c].value), cmp("p.colourSpeed", f(0x6Cu + c * 8u), q.colour[c].speed);
            cmp("p.spin", f(0x80), q.spin), cmp("p.windPull", f(0x88), q.windPull), cmp("p.sink", f(0x8C), q.sink), cmp("p.frame", f(0x90), q.frame);
            cmp("p.frameSpeed", f(0x94), q.frameSpeed);
            if (sh != Shape::Point)
                cmp("p.angle", f(0x98), q.angle), cmp("p.turn", f(0x9C), q.turn), cmp("p.turnBase", f(0xA0), q.turnBase);
            cmp("p.hit", static_cast<float>(m.u32(p + 0xA4u)), static_cast<float>(q.hit));
        }
        return true;
    }
    void compareDraws()
    {
        cmp("draws", static_cast<float>(drawsA.size()), static_cast<float>(drawsB.size()));
        if (drawsA.size() == drawsB.size())
            for (size_t i = 0; i < drawsA.size(); ++i)
            {
                const Draw &a = drawsA[i], &b = drawsB[i];
                cmp("draw.n", static_cast<float>(a.n), static_cast<float>(b.n)), cmp("draw.type", static_cast<float>(a.type), static_cast<float>(b.type));
                cmp("draw.blend", static_cast<float>(a.blend), static_cast<float>(b.blend)), cmp("draw.uv", a.u, b.u), cmp("draw.uv", a.v, b.v);
                cmp("draw.opacity", a.opacity, b.opacity);
                if (std::getenv("DBGM") && a.type == 2)
                    printf("%s\n A %.4f %.4f %.4f | %.4f %.4f %.4f | %.4f %.4f %.4f\n B %.4f %.4f %.4f | %.4f %.4f %.4f | %.4f %.4f %.4f\n", what.c_str(), a.m.c[0].x, a.m.c[0].y, a.m.c[0].z, a.m.c[1].x, a.m.c[1].y, a.m.c[1].z, a.m.c[2].x, a.m.c[2].y, a.m.c[2].z,
                           b.m.c[0].x, b.m.c[0].y, b.m.c[0].z, b.m.c[1].x, b.m.c[1].y, b.m.c[1].z, b.m.c[2].x, b.m.c[2].y, b.m.c[2].z);
                if (a.type != 1 && a.type != 3) // (those two do not read the matrix)
                    for (int c = 0; c < 4; ++c)
                        cmpv("draw.matrix", a.m.c[c], b.m.c[c]);
                if (a.type == 4 || a.type == 5)
                    cmpv("draw.light", a.l, b.l), cmpv("draw.shade", a.s, b.s, 2e-3f, true);
                if (a.n == b.n)
                    for (uint32_t k = 0; k < a.n; ++k)
                    {
                        const float *x = &a.rec[k].x, *y = &b.rec[k].x;
                        for (int j = 0; j < 12; ++j)
                        {
                            if (j >= 8 && (a.type == 3 || a.type == 5) ? j == 11 : j >= 10 && a.type != 7)
                                continue;
                            cmp(j < 3 ? "rec.pos" : j == 3 ? "rec.size" : j < 8 ? "rec.colour" : "rec.p", x[j], y[j], j == 8 || j == 9 ? 1e-2f : 2e-3f);
                        }
                    }
            }
        cmp("corners", static_cast<float>(cornersA.size()), static_cast<float>(cornersB.size()));
        if (cornersA.size() == cornersB.size())
            for (size_t i = 0; i < cornersA.size(); ++i)
                cmpv("corner.pos", cornersA[i].pos, cornersB[i].pos, 2e-3f, true), cmpv("corner.uv", cornersA[i].uv, {cornersB[i].uv.x, cornersB[i].uv.y, 0, 0}, 5e-3f),
                    cmpv("corner.colour", cornersA[i].colour, cornersB[i].colour, 2e-3f, true);
        drawsA.clear(), drawsB.clear(), cornersA.clear(), cornersB.clear();
    }
}

// ---- the services, answered by the engine's own code on N ---------------------------------------------------------
namespace particles::env
{
    static Camera cam;
    static uint32_t context()
    {
        return N->call(0x0108F518u);
    }
    const Camera &camera()
    {
        const uint32_t c = context();
        std::memcpy(&cam.pos, N->at(c + 0x140u), 16), std::memcpy(&cam.dir, N->at(c + 0x150u), 16), std::memcpy(&cam.view, N->at(c + 0x1A0u), 64);
        std::memcpy(&cam.clip, N->at(c + 0x5A0u), 64), std::memcpy(&cam.projection, N->at(c + 0x1E0u), 64), std::memcpy(&cam.screen, N->at(c + 0xC0u), 64);
        std::memcpy(&cam.picture, M->at(0x0118D000u), 64);
        return cam;
    }
    void placeCopy(int slot, uint32_t from) { placeOf[slot] = from; }
    Vec4 placePosition(int slot)
    {
        N->call(0x01131D80u, {kScratch, placeOf[slot]});
        return v4(*N, kScratch);
    }
    Vec4 placeRotation(int slot)
    {
        N->call(0x01132098u, {kScratch, placeOf[slot]});
        return v4(*N, kScratch);
    }
    Vec4 wind(const Vec4 &at)
    {
        std::memcpy(N->at(kScratch + 16u), &at, 16);
        const uint32_t p = N->call(0x01146A50u, {kScratch, kScratch + 16u});
        return v4(*N, p);
    }
    bool waterUnder(const Vec4 &at, float &y)
    {
        std::memcpy(N->at(kScratch + 16u), &at, 16);
        const bool ok = N->call(0x01127670u, {kScratch, kScratch + 16u, N->u32(0x0118CFE0u)}, {100.0f, -500.0f}) == 1u;
        if (ok)
            y = N->f32(kScratch);
        return ok;
    }
    static WaterAtCamera w;
    const WaterAtCamera &cameraWater()
    {
        w.y = M->f32(0x01216EC4u), w.previous = M->f32(0x01216EC8u), w.under = M->u32(0x01216ED0u) != 0u;
        return w;
    }
    void callEnd(uint32_t, uint32_t) {}
    void cloudBuild(int, const Vec4 *, int, float) {}
    bool cloudHit(int, const Vec4 &, const Vec4 &, Vec4 &, Vec4 &) { return false; }
    void cloudRelease(int slot) { placeOf.erase(slot); }
    bool rayHit(const Vec4 &, const Vec4 &, Vec4 &, Vec4 &) { return false; }
    bool damageActive() { return false; }
    void damage(const Sheet &, const Particle &) {}
    void bootAt(uint32_t, const Vec4 &, const Vec4 &) {}
    uint32_t objectCreate(int) { return fakeObject++; }
    void objectDelete(uint32_t) {}
    bool drawingOn() { return true; }
    static std::vector<SpriteRecord> room;
    SpriteRecord *spritesBegin(int most)
    {
        room.assign(static_cast<size_t>(std::max(most, 1)), {});
        return room.data();
    }
    void spritesEnd(int n, const Sprites &s)
    {
        if (!n)
            return;
        Draw d;
        d.blend = s.blend, d.type = s.type, d.n = static_cast<uint32_t>(n), d.u = s.u, d.v = s.v, d.opacity = s.opacity, d.m = s.matrix, d.l = s.light, d.s = s.shade;
        d.rec.assign(room.begin(), room.begin() + n);
        drawsB.push_back(d);
    }
    void requestTexture(uint32_t) {}
    void layerPush(int, bool) {}
    void layerPop() {}
    void stripsBegin(uint32_t, bool) {}
    void fogByDistance(const Vec4 &, float) {}
    void strip(const Corner *c, int n) { cornersB.insert(cornersB.end(), c, c + n); }
    void stripsEnd(bool) {}
}

int main(int argc, char **argv)
{
    uint64_t effects = 0, frames = 0, skipped = 0;
    std::map<std::string, int> kinds;
    for (int d = 1; d < argc; ++d)
    {
        R5900 m(argv[d]), n(argv[d]);
        M = &m, N = &n;
        hookOriginal(m);
        hookCommon(n, &seedB);
        g_randomHook = [] { return next(seedB); };
        init();
        // The particle pool as the original's own (empty): its init without the heap.
        const uint32_t pool = m.u32(0x0118CFDCu);
        for (int i = 0; i < 800; ++i)
            m.wr<uint32_t>(pool + i * 0xB0u + 0xA8u, i + 1 < 800 ? pool + (i + 1) * 0xB0u : 0u);
        m.wr<uint32_t>(0x01216DF0u, 800u), m.wr<uint32_t>(0x01216DF4u, pool), m.wr<uint32_t>(0x01216DF8u, pool + 799u * 0xB0u);
        m.wr<uint32_t>(0x0118CFECu, 0u);
        const uint32_t ctx = m.call(0x0108F518u);
        printf("%s: camera %.1f %.1f %.1f\n", argv[d], m.f32(ctx + 0x140u), m.f32(ctx + 0x144u), m.f32(ctx + 0x148u));
        for (int s = 0; s < 50; ++s)
        {
            const uint32_t seg = 0x0118D228u + s * 16u;
            if (!m.u32(seg + 4u))
                continue;
            const uint32_t count = m.u32(seg + 8u), rows = m.u32(seg + 12u);
            for (uint32_t r = 0; r < count; ++r)
            {
                const uint32_t row = rows + r * 0x54u;
                const uint32_t lodM = m.u32(row + 0x48u), lodS = m.u32(row + 0x4Cu);
                if (!lodM)
                    continue;
                const std::string name = reinterpret_cast<char *>(m.at(m.u32(row + 0x24u)));
                // The host effect, from the in-RAM records written back as the last file version.
                auto effect = [&](uint32_t at) -> Effect * {
                    if (!at)
                        return nullptr;
                    const int k = static_cast<int>(m.u32(at + 0xD0u));
                    std::vector<uint8_t> file(4 + 0x140 + k * 0x1BC);
                    const uint32_t ver = 0x7BBE3Eu;
                    std::memcpy(file.data(), &ver, 4), std::memcpy(file.data() + 4, m.at(at), 0xD0), std::memcpy(file.data() + 0x144, m.at(m.u32(at + 0xD4u)), k * 0x1BC);
                    Effect *e = new Effect();
                    if (!parseEffect(*e, file.data(), 1))
                        printf("parse failed %s\n", name.c_str());
                    cmp("effect.halfSize", m.f32(at + 0x134u), e->halfSize), cmp("effect.frames", static_cast<float>(m.u32(at + 0x120u)), static_cast<float>(e->frames));
                    what = name;
                    cmp("effect.scaled", static_cast<float>(m.u32(at + 0xDCu)), e->scaled);
                    for (int c = 0; c < 3; ++c)
                        cmpv("effect.polygon", v4(m, at + 0xE0u + c * 16u), e->polygon.c[c], 2e-3f);
                    return e;
                };
                Sheet *sheet = addSheet(row, s);
                sheet->main = effect(lodM), sheet->sub = effect(lodS);
                sheet->pauseClock = name == "PAUSE_START" || name == "PAUSE_END";
                sheet->layer = static_cast<int>(m.u32(row + 0x28u)), sheet->group = static_cast<int>(m.u32(row + 0x2Cu)), sheet->groupRadius = m.f32(row + 0x30u);
                sheet->drawKey = static_cast<int>(m.u32(row + 0x34u));
                const Lod &l0 = sheet->main->lod[0];
                ++kinds["shape" + std::to_string(int(l0.shape)) + (sheet->main->lit ? " lit" : "") + (l0.quads ? " quads" : "") + (sheet->main->frames > 1 ? " cells" : "") +
                        " space" + std::to_string(int(l0.space)) + " face" + std::to_string(sheet->main->facing)];
                if (l0.collision)
                    ++kinds["collision" + std::to_string(l0.collision)];
                if (sheet->sub)
                    ++kinds["sub"];
                // The collision is left out of this run (the queries are round CW1's): off in both.
                for (uint32_t at : {lodM, lodS})
                    if (at)
                        for (uint32_t k = 0; k < m.u32(at + 0xD0u); ++k)
                            m.wr<uint32_t>(m.u32(at + 0xD4u) + k * 0x1BCu + 0x104u, 0u);
                for (Effect *e : {sheet->main, sheet->sub})
                    if (e)
                        for (Lod &l : e->lod)
                            l.collision = 0;
                if (l0.shape == Shape::None)
                {
                    ++skipped;
                    continue;
                }
                // A place 6 in front of the camera, as a fixed geometry pointer in both RAMs.
                what = name;
                auto place = [&](R5900 &k, const Vec4 &pos, const Vec4 &rot) {
                    std::memcpy(k.at(kPlace), &pos, 16), std::memcpy(k.at(kPlace + 16u), &rot, 16);
                    k.call(0x011328F8u, {kPlace + 0x40u, kPlace + 16u, kPlace});
                };
                Vec4 pos = v4(m, ctx + 0x140u) + v4(m, ctx + 0x150u) * 6.0f;
                pos.w = 1.0f;
                Vec4 rot{0.18257419f, 0.36514837f, 0.54772256f, 0.73029674f};
                place(m, pos, rot), place(n, pos, rot);
                objects.clear();
                seedA = seedB = 77u + r * 131u + static_cast<uint32_t>(s);
                const int axis = static_cast<int>(r % 6u);
                const uint32_t id = m.call(0x0113F760u, {row, kPlace + 0x40u, 0u, 0u, static_cast<uint32_t>(axis)});
                BootArgs a;
                a.sheet = sheet, a.place = kPlace + 0x40u, a.axis = axis;
                Emitter *e = boot(a);
                cmp("boot", id != 0u && id != ~0u, e != nullptr);
                if (!e || !id || id == ~0u)
                    continue;
                ++effects;
                const uint32_t E = id + 0x10u;
                const bool original = true;
                (void)original;
                bool same = true;
                for (int f = 0; f < 90 && same && m.u32(E + 0x124u) < 4096u && g.groups; ++f)
                {
                    what = name + " f" + std::to_string(f);
                    // The geometry pointer moves and turns in both.
                    pos = pos + Vec4{0.05f, 0.01f, -0.03f, 0};
                    const float t = 0.02f * static_cast<float>(f), cs = std::cos(t), sn = std::sin(t);
                    rot = {sn * 0.6f, sn * 0.8f, 0.0f, cs};
                    place(m, pos, rot);
                    std::memcpy(m.at(E + 0xD0u), m.at(kPlace + 0x40u), 0x40u);
                    place(n, pos, rot);
                    if (sheet->sub)
                    {
                        e->blendRatio = std::min(-0.5f + 0.02f * static_cast<float>(f), 0.98f); // (at 1 the life is 0: the original keeps such particles for ever)
                        m.wr<float>(E + 0x16Cu, e->blendRatio);
                    }
                    for (uint32_t k = 0; k < 3; ++k)
                        m.wr<float>(0x01216E10u + k * 16u, g.clocks[k].rest);
                    const float dt = f % 3 == 0 ? 0.05f : 1.0f / 30.0f;
                    m.call(0x0113A340u, {m.u32(0x0118CFE0u), m.u32(0x0118CFE4u), 0u, 0u}, {dt, 1.0f / 30.0f});
                    m.call(0x0113F220u);
                    update(dt, 1.0f / 30.0f);
                    ++frames;
                    if (const char *dbg = std::getenv("DBG"); dbg && name == dbg && f >= 70)
                    {
                        printf("%s f%d ratio %.3f | A count %u done %u made %u carry %.4f lod %u | B count %d done %d made %d carry %.4f total %.2f rate %.3f max %d\n", dbg, f, e->blendRatio,
                               m.u32(E + 0x124u), m.u32(E + 0x114u), m.u32(E + 0x120u), m.f32(E + 0x11Cu), m.u32(E + 0x118u), e->count, e->done, e->made, e->carry, e->now.total, e->now.rate, sheet->main->maxParticles);
                        for (uint32_t q = m.u32(E + 0x128u), i = 0; q && i < 2; q = m.u32(q + 0xA8u), ++i)
                            printf("    A life %.3f age %.3f y %.3f len %.4f base %.3f | B life %.3f age %.3f y %.3f len %.4f base %.3f\n", m.f32(q + 0x40u), m.f32(q + 0x44u), m.f32(q + 4u), m.f32(q + 0x98u), m.f32(q + 0xA0u),
                                   e->count > int(i) ? e->list[i].life : 0, e->count > int(i) ? e->list[i].age : 0, e->count > int(i) ? e->list[i].pos.y : 0, e->count > int(i) ? e->list[i].angle : 0, e->count > int(i) ? e->list[i].turnBase : 0);
                    }
                    const bool goneA = m.u32(objects[0] + 0x20u + 0xE8u) == 0u, goneB = g.groups == nullptr;
                    cmp("gone", goneA, goneB);
                    if (goneA || goneB)
                        break;
                    same = compareEmitter(E, *e);
                    if (!same)
                        break;
                    // The view and the drawing, with some light.
                    const uint32_t obj = objects[0], cls = obj + 0x20u;
                    Surroundings su;
                    for (int c = 0; c < 4; ++c)
                        su.colour[c] = {0.2f * c + 0.1f, 0.5f, 0.1f * c, 1}, std::memcpy(m.at(cls + 0x80u + c * 16u), &su.colour[c], 16);
                    for (int c = 0; c < 3; ++c)
                        su.axis[c] = {0.3f * c - 0.4f, 0.5f, 0.1f * c, 0}, std::memcpy(m.at(cls + 0x40u + c * 16u), &su.axis[c], 16);
                    m.call(0x0113F530u, {obj});
                    ViewDepth vd;
                    groupVisible(*g.groups, vd);
                    cmp("visible", m.f32(cls + 0x30u) == 0.0f, vd.visible);
                    if (vd.visible && m.f32(cls + 0x30u) == 0.0f)
                        cmp("viewDepth", m.f32(cls + 0x20u), vd.depth.x), cmp("viewDepth", m.f32(cls + 0x24u), vd.depth.y), cmp("viewDepth", m.f32(cls + 0x28u), vd.depth.z);
                    cmp("wantsLight", m.call(0x01140C80u, {m.u32(cls + 0xE8u)}) == 1u, groupWantsLight(*g.groups));
                    m.call(0x0113F6A8u, {0u, obj});
                    drawGroup(*g.groups, su);
                    compareDraws();
                }
                // Both empty for the next effect.
                for (uint32_t o : objects)
                    m.call(0x0113A7B8u, {o + 0x20u + 0xE8u});
                while (g.groups)
                {
                    Group *k = g.groups;
                    for (Emitter *x = k->first; x; x = x->next)
                        g.live -= x->count, x->count = 0, x->alive = false;
                    g.groups = k->next;
                    g.groupSlots[k->slot] = nullptr;
                    delete k;
                }
            }
        }
        releaseAll();
    }
    printf("effects %llu, frames %llu, skipped %llu\nkinds:", (unsigned long long)effects, (unsigned long long)frames, (unsigned long long)skipped);
    for (auto &k : kinds)
        printf(" [%s] %d", k.first.c_str(), k.second);
    printf("\n%-18s %10s %8s %12s  worst at (original / host)\n", "field", "compared", "bad", "worst");
    uint64_t bad = 0, all = 0;
    for (auto &k : fields)
    {
        printf("%-18s %10llu %8llu %12.3g  %s\n", k.first.c_str(), (unsigned long long)k.second.n, (unsigned long long)k.second.bad, k.second.worst, k.second.worst > 1e-5f ? k.second.where.c_str() : "");
        bad += k.second.bad, all += k.second.n;
    }
    printf("compared %llu, bad %llu\n", (unsigned long long)all, (unsigned long long)bad);
    return bad != 0;
}
