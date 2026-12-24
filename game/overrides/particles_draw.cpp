// The particle system's view and drawing side (round PS1; particles.h).
//
// The display walk asks three things of a group: is any of it in the picture (groupVisible), does it need the light of
// its place (groupWantsLight), draw it (drawGroup). Most particles are sprites or streaks: one 48-byte record each,
// written straight into the renderer's job, the corners made there. Two rare kinds go through the immediate path one by
// one: quads with an axis of their own (leaves, paper) and the refraction puffs, which show the picture behind them
// shifted.
#include "particles.h"
#include "particles_internal.h"

#include <algorithm>
#include <cmath>
#include <cstring>

namespace particles
{
    namespace
    {
        constexpr float kQuarterTurn = 0.785398126f;

        float fadeOf(const Particle &q)
        {
            if (q.age < q.fadeInEnd)
                return q.age * q.fadeInRate;
            if (q.age < q.fadeOutStart)
                return 1.0f;
            return (q.life - q.age) * q.fadeOutRate;
        }
        float clamp01(float x) { return !(x > 0.0f) ? 0.0f : x > 1.0f ? 1.0f : x; }
        Vec4 colourOf(const Emitter &e, const Particle &q)
        {
            return {clamp01(q.colour[0].value * e.colour.x), clamp01(q.colour[1].value * e.colour.y), clamp01(q.colour[2].value * e.colour.z),
                    clamp01(e.alpha * q.alpha * fadeOf(q))};
        }
        Mat4 scaled(const Mat4 &m, float x, float y)
        {
            Mat4 o = m;
            o.c[0] = {m.c[0].x * x, m.c[0].y * x, m.c[0].z * x, m.c[0].w * x};
            o.c[1] = {m.c[1].x * y, m.c[1].y * y, m.c[1].z * y, m.c[1].w * y};
            return o;
        }
        Mat4 turnAbout(const Vec4 &axis, float angle)
        {
            const float n = std::sqrt(dot(axis, axis)), k = n > 0.0f ? 1.0f / n : 0.0f;
            const float x = axis.x * k, y = axis.y * k, z = axis.z * k, c = std::cos(angle), s = std::sin(angle), t = 1.0f - c;
            Mat4 m;
            m.c[0] = {t * x * x + c, t * x * y + s * z, t * x * z - s * y, 0};
            m.c[1] = {t * x * y - s * z, t * y * y + c, t * y * z + s * x, 0};
            m.c[2] = {t * x * z + s * y, t * y * z - s * x, t * z * z + c, 0};
            return m;
        }

        // Where a streak ends: on the path it came, `length` seconds ago (since its birth or its last bounce).
        bool tailOf(const Particle &q, Vec4 &out)
        {
            float t = q.angle;
            if (q.age - t < q.turnBase)
                t = q.age - q.turnBase;
            if (!(0.0f < t))
                return false;
            // (the game adds the acceleration's x to all three: its splashes lean by it, so ours do)
            const float gain = q.acc.x * (q.age - t);
            const Vec4 v{q.axis.x + gain, q.axis.y + gain, q.axis.z + gain, 0.0f};
            out = q.pos - v * t;
            out = out - q.acc * (0.5f * t * t);
            return true;
        }

        // The light at the group's place, once for each emitter: the sprites' colour, and for lit puffs the direction.
        void light(Emitter &e, const Effect &fx, const Surroundings &s)
        {
            if (e.colourDone)
                return;
            Vec4 c;
            bool have = true;
            if (fx.lightMode == 1)
                c = s.colour[3];
            else if (fx.lightMode == 0 || fx.lightMode >= 6)
                have = false;
            else
                c = (s.colour[0] + s.colour[1] + s.colour[2]) * 0.333333313f + s.colour[3];
            if (have)
            {
                c = c * fx.lightScale;
                const float k = fx.lightBlend;
                e.colour.x = clamp01(c.x) * k + (1.0f - k);
                e.colour.y = clamp01(c.y) * k + (1.0f - k);
                e.colour.z = clamp01(c.z) * k + (1.0f - k);
            }
            else
                e.colour = {1, 1, 1, 1};
            e.light = s.colour[3];
            if (fx.lit || fx.lod[0].rollMode == 2)
            {
                Vec4 d{-s.axis[0].x, -s.axis[1].x, -s.axis[2].x, 0.0f};
                const float n = dot(d, d);
                e.lightDir = n > 0.0f ? d * (1.0f / std::sqrt(n)) : d;
            }
            e.colourDone = true;
        }

        void sprites(Emitter &e, const Effect &fx, const Lod &l)
        {
            env::Sprites s;
            s.blend = l.blend;
            s.opacity = 1.0f - fx.transparency;
            s.u = fx.texU, s.v = fx.texV;
            const bool streak = l.shape == Shape::Streak;
            const bool cells = !streak && !fx.lit && fx.frames >= 2;
            if (fx.lit)
            {
                const float b = clamp01((e.light.x * 0.298999995f + e.light.y * 0.586999953f + e.light.z * 0.113999993f) * fx.brightness);
                s.type = streak ? 5u : 4u;
                s.lit = true;
                s.light = e.lightDir;
                s.shade = {b, 1.0f - b, 0.0f, fx.shadeK};
                s.matrix = scaled(g.toScreen, fx.scaleX, fx.scaleY);
            }
            else if (streak)
                s.type = 3u;
            else if (cells)
            {
                s.type = 7u;
                s.u = fx.cellU, s.v = fx.cellV;
                s.matrix = spriteMatrix(e, fx, true);
            }
            else
            {
                s.type = fx.facing == 1 && !fx.scaled ? 1u : 2u;
                s.matrix = spriteMatrix(e, fx, s.type != 1u);
            }
            env::SpriteRecord *out = env::spritesBegin(e.count);
            if (!out)
                return;
            int n = 0;
            for (int i = 0; i < e.count; ++i)
            {
                const Particle &q = e.list[i];
                env::SpriteRecord &r = out[n];
                r.p[2] = r.p[3] = 0.0f;
                if (streak)
                {
                    Vec4 tail = e.pos;
                    if (!l.streakToEmitter && !tailOf(q, tail))
                        continue;
                    r.p[0] = tail.x, r.p[1] = tail.y, r.p[2] = tail.z;
                }
                else
                {
                    r.p[0] = std::cos(q.angle + kQuarterTurn);
                    r.p[1] = std::sin(q.angle + kQuarterTurn);
                    if (cells)
                    {
                        const float row = std::trunc(q.frame / fx.frameColumns);
                        r.p[2] = std::trunc(q.frame - row * fx.frameColumns) * fx.cellU;
                        r.p[3] = row * fx.cellV;
                    }
                }
                r.x = q.pos.x, r.y = q.pos.y, r.z = q.pos.z, r.size = q.size;
                const Vec4 c = colourOf(e, q);
                r.r = c.x, r.g = c.y, r.b = c.z, r.a = c.w;
                ++n;
            }
            env::spritesEnd(n, s);
        }

        void quads(Emitter &e, const Effect &fx, const Lod &l)
        {
            const Mat4 plane = spriteMatrix(e, fx, false);
            env::stripsBegin(l.blend, false);
            env::fogByDistance(e.pos, fx.transparency);
            static const float at[4][2] = {{-0.5f, 0.5f}, {0.5f, 0.5f}, {-0.5f, -0.5f}, {0.5f, -0.5f}};
            for (int i = 0; i < e.count; ++i)
            {
                const Particle &q = e.list[i];
                const Mat4 m = mul(plane, turnAbout(q.axis, q.angle));
                env::Corner c[4];
                const Vec4 colour = colourOf(e, q);
                for (int k = 0; k < 4; ++k)
                {
                    const Vec4 p = mul(m, Vec4{at[k][0] * q.size, at[k][1] * q.size, 0.0f, 0.0f});
                    c[k].pos = {q.pos.x + p.x, q.pos.y + p.y, q.pos.z + p.z, 1.0f};
                    c[k].uv = {k & 1 ? fx.texU : 0.0f, k & 2 ? fx.texV : 0.0f, 0, 0};
                    c[k].colour = colour;
                }
                env::strip(c, 4);
            }
            env::stripsEnd(false);
        }

        // A puff of hot air: a ring around a square. Each corner shows the picture's own point under it,
        // moved by the particle's random offset; the rim is transparent.
        void refraction(Emitter &e, const Effect &fx, const Lod &l, const Effect *sub)
        {
            float scale = l.refraction;
            if (sub)
            {
                const float r = e.blendRatio, other = sub->lod[std::min(e.lod, sub->lodCount - 1)].refraction;
                const float wa = r < 0.0f ? r + 1.0f : r < 1.0f ? 1.0f - r : 0.0f, wb = r < 0.0f ? 0.0f : r;
                scale = wa * scale + wb * other;
            }
            const Mat4 plane = spriteMatrix(e, fx, true);
            const Mat4 picture = env::pictureMatrix();
            env::stripsBegin(l.blend, true);
            static const float sx[8] = {-1, -1, 1, 1, 1, 1, -1, -1}, sy[8] = {1, 1, 1, 1, -1, -1, -1, -1};
            for (int i = 0; i < e.count; ++i)
            {
                const Particle &q = e.list[i];
                const Vec4 colour = colourOf(e, q);
                const float outer = q.size * 0.5f, inner = outer * scale;
                env::Corner c[8];
                Vec4 local[8];
                for (int k = 0; k < 8; ++k)
                {
                    const float r = k & 1 ? outer : inner;
                    local[k] = {sx[k] * r, sy[k] * r, 0.0f, 0.0f};
                    const Vec4 p = mul(plane, local[k]);
                    c[k].pos = {q.pos.x + p.x, q.pos.y + p.y, q.pos.z + p.z, 1.0f};
                    const Vec4 s = mul(picture, c[k].pos);
                    const float w = s.w != 0.0f ? 1.0f / s.w : 0.0f;
                    c[k].uv = {s.x * w + q.axis.x, s.y * w + q.axis.y, s.z * w, s.w};
                    c[k].colour = {colour.x, colour.y, colour.z, k & 1 ? 0.0f : colour.w};
                }
                if (l.spinTexture)
                {
                    const float cs = std::cos(q.angle), sn = std::sin(q.angle);
                    for (int k = 0; k < 8; ++k)
                    {
                        const Vec4 p = mul(plane, Vec4{local[k].x * cs - local[k].y * sn, local[k].x * sn + local[k].y * cs, 0.0f, 0.0f});
                        c[k].pos = {q.pos.x + p.x, q.pos.y + p.y, q.pos.z + p.z, 1.0f};
                    }
                }
                const env::Corner middle[4] = {c[0], c[2], c[6], c[4]};
                env::strip(middle, 4);
                const env::Corner ring[10] = {c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[0], c[1]};
                env::strip(ring, 10);
            }
            env::stripsEnd(true);
        }

        void drawEmitter(Emitter &e)
        {
            if (!e.drawn || e.count == 0)
                return;
            const Effect &fx = *e.sheet->main;
            const Lod &l = fx.lod[e.lod];
            if (l.shape != Shape::Refract)
                env::requestTexture(fx.lod[0].texture);
            if (l.shape == Shape::Refract)
                refraction(e, fx, l, e.sheet->sub);
            else if (l.shape == Shape::Sprite && l.quads != 0)
                quads(e, fx, l);
            else if (l.shape == Shape::Sprite || l.shape == Shape::Streak)
                sprites(e, fx, l);
        }

        // Is the emitter's extent in the picture? Its size is the effect's: a ball or a box about its own axes.
        bool inPicture(const Emitter &e)
        {
            const Effect &fx = *e.sheet->main;
            const Camera &cam = env::camera();
            const Vec4 at = e.pos + e.dir * fx.extentForward;
            if (fx.extentKind == 1)
            {
                const float r = fx.extentX;
                const Vec4 k = mul(cam.projection, Vec4{r, 0, 0, 0});
                const Vec4 p = mul(cam.clip, Vec4{at.x, at.y, at.z, 1.0f});
                const float w = std::fabs(p.w + k.x);
                return std::fabs(p.x) <= w && std::fabs(p.y) <= w && std::fabs(p.z) <= w;
            }
            if (fx.extentKind != 2)
                return true;
            const Mat4 m = mul(cam.clip, fromRotation(e.rot, at));
            const float h[3] = {fx.extentX * 0.5f, fx.extentY * 0.5f, fx.extentZ * 0.5f};
            uint32_t all = 63u;
            for (int k = 0; k < 8; ++k)
            {
                const Vec4 p = mul(m, Vec4{k & 1 ? h[0] : -h[0], k & 2 ? h[1] : -h[1], k & 4 ? h[2] : -h[2], 1.0f});
                const float w = std::fabs(p.w);
                all &= (p.x > w ? 1u : 0u) | (p.x < -w ? 2u : 0u) | (p.y > w ? 4u : 0u) | (p.y < -w ? 8u : 0u) | (p.z > w ? 16u : 0u) | (p.z < -w ? 32u : 0u);
            }
            return all == 0u;
        }
    }

    Mat4 spriteMatrix(const Emitter &e, const Effect &fx, bool faceCamera)
    {
        Mat4 m = fx.polygon;
        if (fx.turnWithEmitter)
            m = mul(rotationFromZ(e.dir), m);
        if (faceCamera && fx.facing == 1)
            m = mul(g.toScreen, m);
        else if (faceCamera && fx.facing == 2)
            m = mul(g.toUpright, m);
        return m;
    }

    float screenRadius(float distance)
    {
        const Vec4 p = mul(env::camera().screen, Vec4{1.0f, 0.0f, distance, 1.0f});
        return p.x / p.w - 2048.0f;
    }

    bool groupVisible(Group &k, ViewDepth &out)
    {
        out = ViewDepth();
        for (Emitter *e = k.first; e; e = e->next)
        {
            e->shown = e->count > 0 && 0.0f < e->alpha && inPicture(*e);
            out.visible = out.visible || e->shown;
        }
        if (out.visible)
        {
            const Mat4 &v = env::camera().view;
            const Vec4 &p = k.first->pos;
            const float z = v.c[0].z * p.x + v.c[1].z * p.y + v.c[2].z * p.z + v.c[3].z;
            out.depth = {z, z, z, 0.0f};
            if (out.depth.x <= 0.0f)
                out.depth.x = 0.01f;
        }
        return out.visible;
    }

    bool groupWantsLight(Group &k)
    {
        for (const Emitter *e = k.first; e; e = e->next)
        {
            const Effect &fx = *e->sheet->main;
            if (!e->colourDone && (fx.lightMode != 0 || fx.lit || fx.lod[0].rollMode == 2))
                return true;
        }
        return false;
    }

    void drawGroup(Group &k, const Surroundings &s)
    {
        Emitter *first = k.first;
        if (!first)
            return;
        const Effect &fx = *first->sheet->main;
        // Some effects belong to one side of the water's surface.
        if ((fx.waterSide == 1 && !g.water.under) || (fx.waterSide == 2 && g.water.under))
            return;
        int layer = 11;
        if (fx.lod[first->lod].shape == Shape::Refract)
            layer = 19;
        else if (!g.water.under)
            layer = fx.layerKind == 0 ? 18 : 11;
        else
            layer = fx.layerKind == 1 ? 18 : fx.layerKind == 2 ? 22 : 11;
        env::layerPush(layer, layer == 18);
        // Runs of one draw key are drawn back to front.
        Emitter *run[kMaxEmitters];
        for (Emitter *e = first; e;)
        {
            int n = 0;
            const int key = e->sheet->drawKey;
            for (; e && e->sheet->drawKey == key; e = e->next)
                run[n++] = e;
            std::stable_sort(run, run + n, [](const Emitter *a, const Emitter *b) { return a->depth > b->depth; });
            for (int i = 0; i < n; ++i)
            {
                light(*run[i], *run[i]->sheet->main, s);
                if (run[i]->shown)
                    drawEmitter(*run[i]);
            }
        }
        env::layerPop();
    }
}
