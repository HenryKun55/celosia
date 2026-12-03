// The particle system's emitters and particles (round PS1; particles.h has the overview).
//
// One frame (update): the clocks, the camera's two billboard matrices, then each emitter in the order of its group:
// where it is (its geometry pointer), how far from the camera, which level of detail, this frame's numbers (the main
// effect blended with the sub one), its live particles stepped, new ones made. A finished emitter with no particle left
// is unlinked and its end callback called; a group with no emitter left gives its display object back.
#include "particles.h"
#include "particles_internal.h"

#include <algorithm>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <vector>

namespace particles
{
    State g;
    float (*g_randomHook)() = nullptr;

    // ---- random numbers: 23 bits of a xorshift in the mantissa of 1..2 -----------------------------------------------
    float random()
    {
        if (g_randomHook)
            return g_randomHook();
        uint32_t x = g.seed;
        x ^= x << 13, x ^= x >> 17, x ^= x << 5;
        g.seed = x;
        uint32_t b = 0x3F800000u | (x >> 9);
        float f;
        std::memcpy(&f, &b, 4);
        return f - 1.0f;
    }

    // ---- blocks for the emitters' particle lists: by capacity, reused ------------------------------------------------
    namespace
    {
        constexpr int kClasses = 8; // 8 << k particles
        std::vector<Particle *> s_free[kClasses];
        int classOf(int n)
        {
            int k = 0;
            while (k < kClasses - 1 && (8 << k) < n)
                ++k;
            return k;
        }
        void giveBack(Emitter &e)
        {
            if (e.list)
                s_free[classOf(e.capacity)].push_back(e.list);
            e.list = nullptr;
            e.capacity = 0;
        }
        bool grow(Emitter &e)
        {
            const int k = classOf(e.count + 1);
            const int capacity = 8 << k;
            if (capacity <= e.count)
                return false;
            Particle *p;
            if (!s_free[k].empty())
                p = s_free[k].back(), s_free[k].pop_back();
            else
                p = static_cast<Particle *>(std::malloc(sizeof(Particle) * static_cast<size_t>(capacity)));
            if (!p)
                return false;
            if (e.count)
                std::memcpy(static_cast<void *>(p), e.list, sizeof(Particle) * static_cast<size_t>(e.count));
            giveBack(e);
            e.list = p;
            e.capacity = capacity;
            return true;
        }
        inline float lerpRange(float base, float width) { return base + width * random(); }
        inline Vec4 normalized(const Vec4 &v)
        {
            const float n = dot(v, v);
            const float k = n > 0.0f ? 1.0f / std::sqrt(n) : 0.0f;
            return {v.x * k, v.y * k, v.z * k, v.w};
        }
    }

    // ---- matrices -----------------------------------------------------------------------------------------------------
    Vec4 mul(const Mat4 &m, const Vec4 &v)
    {
        return {m.c[0].x * v.x + m.c[1].x * v.y + m.c[2].x * v.z + m.c[3].x * v.w, m.c[0].y * v.x + m.c[1].y * v.y + m.c[2].y * v.z + m.c[3].y * v.w,
                m.c[0].z * v.x + m.c[1].z * v.y + m.c[2].z * v.z + m.c[3].z * v.w, m.c[0].w * v.x + m.c[1].w * v.y + m.c[2].w * v.z + m.c[3].w * v.w};
    }
    Mat4 mul(const Mat4 &a, const Mat4 &b)
    {
        Mat4 o;
        for (int i = 0; i < 4; ++i)
            o.c[i] = mul(a, b.c[i]);
        return o;
    }
    Mat4 fromRotation(const Vec4 &q, const Vec4 &at)
    {
        Mat4 m;
        const float x2 = q.x * 2, y2 = q.y * 2, z2 = q.z * 2;
        const float xx = q.x * x2, yy = q.y * y2, zz = q.z * z2, xy = q.x * y2, xz = q.x * z2, yz = q.y * z2, wx = q.w * x2, wy = q.w * y2, wz = q.w * z2;
        // (the game's quaternions turn the other way round: q here is what most books call its conjugate)
        m.c[0] = {1 - yy - zz, xy - wz, xz + wy, 0};
        m.c[1] = {xy + wz, 1 - xx - zz, yz - wx, 0};
        m.c[2] = {xz - wy, yz + wx, 1 - xx - yy, 0};
        m.c[3] = {at.x, at.y, at.z, 1};
        return m;
    }
    // The inverse of a rotation and a translation.
    Mat4 inverseRigid(const Mat4 &m)
    {
        Mat4 o;
        o.c[0] = {m.c[0].x, m.c[1].x, m.c[2].x, 0};
        o.c[1] = {m.c[0].y, m.c[1].y, m.c[2].y, 0};
        o.c[2] = {m.c[0].z, m.c[1].z, m.c[2].z, 0};
        const Vec4 t = m.c[3];
        o.c[3] = {-(o.c[0].x * t.x + o.c[1].x * t.y + o.c[2].x * t.z), -(o.c[0].y * t.x + o.c[1].y * t.y + o.c[2].y * t.z),
                  -(o.c[0].z * t.x + o.c[1].z * t.y + o.c[2].z * t.z), 1};
        return o;
    }
    // One of a rotation's axes: +-z, +-y, +-x (the game's numbering: 0 z, 1 y, 2 x, 3 -z, 4 -y, 5 -x).
    Vec4 axisOf(const Vec4 &q, int axis)
    {
        const Mat4 m = fromRotation(q, {});
        const int k = axis < 0 || axis > 5 ? 5 : axis;
        const Vec4 v = k % 3 == 0 ? m.c[2] : k % 3 == 1 ? m.c[1] : m.c[0];
        return k < 3 ? v : v * -1.0f;
    }

    // ---- sheets ---------------------------------------------------------------------------------------------------------
    Sheet *addSheet(uint32_t row, int segment)
    {
        for (size_t i = 0; i < g.sheets.size(); ++i)
            if (!g.sheets[i])
            {
                g.sheets[i] = new Sheet();
                g.sheets[i]->slot = static_cast<int>(i);
                g.sheets[i]->row = row;
                g.sheets[i]->segment = segment;
                return g.sheets[i];
            }
        Sheet *s = new Sheet();
        s->slot = static_cast<int>(g.sheets.size());
        s->row = row;
        s->segment = segment;
        g.sheets.push_back(s);
        return s;
    }
    Sheet *findSheet(uint32_t row)
    {
        for (Sheet *s : g.sheets)
            if (s && s->row == row)
                return s;
        return nullptr;
    }

    // ---- emitters -------------------------------------------------------------------------------------------------------
    Emitter *emitterAt(int slot)
    {
        if (slot < 0 || slot >= kMaxEmitters || !g.emitters[slot].alive)
            return nullptr;
        return &g.emitters[slot];
    }
    static Emitter *newEmitter()
    {
        for (int i = 0; i < kMaxEmitters; ++i)
        {
            const int k = (g.nextSlot + i) % kMaxEmitters; // the oldest free one: a handle kept too long hits nothing for long
            if (!g.emitters[k].alive)
            {
                g.nextSlot = (k + 1) % kMaxEmitters;
                g.emitters[k] = Emitter();
                g.emitters[k].slot = k;
                g.emitters[k].alive = true;
                return &g.emitters[k];
            }
        }
        return nullptr;
    }
    // Where the emitter is this frame. A geometry pointer that was let go leaves it where it was.
    static void follow(Emitter &e, const Effect &fx, bool first)
    {
        e.prevPos = e.pos;
        e.prevRot = e.rot;
        if (e.attached)
        {
            e.pos = env::placePosition(e.slot);
            e.rot = fx.waterMode == 2 ? Vec4{0, -0.70710678f, -0.70710678f, 0} : env::placeRotation(e.slot); // (flat on the water, whatever it follows)
            e.dir = axisOf(e.rot, e.axis);
        }
        if (first)
        {
            e.prevPos = e.pos;
            e.prevRot = e.rot;
        }
    }
    static void bouncePlanes(Emitter &e, const Lod &l)
    {
        e.ceilingY = l.ceilingMode == 0 ? 10000000.0f : l.ceilingMode == 1 ? l.ceilingY : l.ceilingY + (l.ceilingMode == 2 ? e.pos.y : e.waterY);
        e.floorY = l.floorMode == 0 ? -10000000.0f : l.floorMode == 1 ? l.floorY : l.floorY + (l.floorMode == 2 ? e.pos.y : e.waterY);
    }

    Emitter *boot(const BootArgs &a)
    {
        Sheet *sheet = a.sheet;
        if (!sheet || !sheet->main)
            return nullptr;
        // A grouped effect joins the display object of its kind nearby, in the order of the draw keys.
        Group *into = nullptr;
        Emitter *e = newEmitter();
        if (!e)
            return nullptr;
        env::placeCopy(e->slot, a.place);
        if (sheet->group)
        {
            const Vec4 at = env::placePosition(e->slot);
            for (Group *k = g.groups; k && !into; k = k->next)
                if (k->first && k->first->sheet->group == sheet->group)
                {
                    const Vec4 d = at - k->first->pos;
                    if (dot(d, d) <= sheet->groupRadius * sheet->groupRadius)
                        into = k;
                }
        }
        bool fresh = false;
        if (!into)
        {
            // (there are never more groups than emitters: a slot is free)
            int slot = 0;
            while (g.groupSlots[slot])
                ++slot;
            const uint32_t object = env::objectCreate(slot);
            if (!object)
            {
                e->alive = false;
                return nullptr;
            }
            into = g.groupSlots[slot] = new Group();
            into->slot = slot;
            into->object = object;
            fresh = true;
        }
        e->sheet = sheet;
        e->axis = a.axis;
        const Effect &fx = *sheet->main;
        const Lod &l = fx.lod[0];
        follow(*e, fx, true);
        e->waterY = e->pos.y;
        if (l.ceilingMode == 3 || l.floorMode == 3 || fx.waterMode == 1)
        {
            float y = e->pos.y;
            if (env::waterUnder(e->pos, y))
                e->waterY = y;
        }
        if (!fx.planes)
            bouncePlanes(*e, l);
        e->onEnd = a.onEnd;
        e->onEndArg = a.onEndArg;
        if (fresh)
        {
            into->first = e;
            Group **tail = &g.groups;
            while (*tail)
                tail = &(*tail)->next;
            *tail = into;
        }
        else
        {
            Emitter **at = &into->first;
            while (*at && sheet->drawKey >= (*at)->sheet->drawKey)
                at = &(*at)->next;
            e->next = *at;
            *at = e;
        }
        return e;
    }

    static void retire(Emitter &e)
    {
        e.done = true;
        if (e.callback && e.onEnd)
            env::callEnd(e.onEnd, e.onEndArg);
        g.live -= e.count;
        e.count = 0;
        giveBack(e);
        env::cloudRelease(e.slot);
        e.alive = false;
        e.sheet = nullptr;
    }
    static void freeEffect(Effect *e) { delete e; }
    static void freeGroup(Group *k)
    {
        g.groupSlots[k->slot] = nullptr;
        delete k;
    }

    void removeSheets(int segment)
    {
        for (size_t i = 0; i < g.sheets.size(); ++i)
        {
            Sheet *s = g.sheets[i];
            if (!s || s->segment != segment)
                continue;
            for (Group *k = g.groups; k; k = k->next)
                for (Emitter **at = &k->first; *at;)
                    if ((*at)->sheet == s)
                    {
                        Emitter *dead = *at;
                        *at = dead->next;
                        retire(*dead);
                    }
                    else
                        at = &(*at)->next;
            freeEffect(s->main);
            freeEffect(s->sub);
            delete s;
            g.sheets[i] = nullptr;
        }
    }

    // ---- the numbers of this frame --------------------------------------------------------------------------------------
    static void blendParams(StepParams &out, const StepParams &a, const StepParams *sub, float ratio)
    {
        if (!sub)
        {
            out = a;
            return;
        }
        // The weights do not always add up to 1: below 0 the main effect fades out alone, above 1 the sub one grows.
        const float wa = ratio < 0.0f ? ratio + 1.0f : ratio < 1.0f ? 1.0f - ratio : 0.0f;
        const float wb = ratio < 0.0f ? 0.0f : ratio;
        const float *x = reinterpret_cast<const float *>(&a), *y = reinterpret_cast<const float *>(sub);
        float *o = reinterpret_cast<float *>(&out);
        for (int i = 0; i < kStepParams; ++i)
            o[i] = wa * x[i] + wb * y[i];
        out.total = std::trunc(out.total);
        // The age a second pair of numbers starts at: only blended when both effects have one.
        auto age = [](float p, float q, float mixed) { return !(0.0f < p) ? p : !(0.0f < q) ? q : mixed; };
        out.accelAge = age(a.accelAge, sub->accelAge, out.accelAge);
        out.growthAge = age(a.growthAge, sub->growthAge, out.growthAge);
        out.turnAge = age(a.turnAge, sub->turnAge, out.turnAge);
    }

    static float power(float damp, int vblanks)
    {
        if (damp == 1.0f || vblanks <= 0)
            return 1.0f;
        float f = damp;
        for (int i = 1; i < vblanks; ++i)
            f *= damp;
        return f;
    }

    // What a frame's step of one emitter's particles shares.
    struct StepContext
    {
        const Emitter *e;
        const Effect *fx;
        const Lod *l;
        const StepParams *p;
        const Clock *clock;
        Vec4 move;
        bool turned;
        Mat4 turn; // the emitter's turn since the last frame, about where it was
        float drag1, drag2, growth1, growth2, turn1, turn2, spinD, frameD, stretchD, colourD[3];
    };

    static Vec4 reflect(const Vec4 &v, const Vec4 &n) { return v - n * (2.0f * dot(v, n)); }

    // False: the particle died.
    static bool stepParticle(Particle &q, const StepContext &c)
    {
        const StepParams &p = *c.p;
        const Effect &fx = *c.fx;
        const Lod &l = *c.l;
        const Emitter &e = *c.e;
        const float dt = c.clock->dt;
        q.age += dt;
        if (q.life < q.age)
            return false;
        if (c.turned)
        {
            q.pos = mul(c.turn, q.pos);
            q.vel = mul(c.turn, q.vel);
            q.acc = mul(c.turn, q.acc);
            if (l.shape == Shape::Streak)
                q.axis = mul(c.turn, q.axis);
        }
        // The speeds' second set from their age on.
        Vec4 acc;
        float drag;
        if (p.accelAge <= 0.0f)
            acc = q.acc, drag = c.drag1;
        else if (q.age < p.accelAge)
            acc = q.acc * p.accel, drag = c.drag1;
        else
            acc = q.acc * p.accel2, drag = c.drag2;
        const bool early = p.growthAge <= 0.0f || q.age < p.growthAge;
        const bool turnEarly = p.turnAge <= 0.0f || q.age < p.turnAge;
        q.size += q.growth * dt;
        if (q.size < 0.0f)
            q.size = 0.0f;
        q.growth = (q.growth + (early ? p.growthAccel : p.growthAccel2) * dt) * (early ? c.growth1 : c.growth2);

        // The move, and what it runs into.
        const Vec4 from = q.pos;
        q.pos = q.pos + q.vel * dt;
        q.pos = q.pos + acc * c.clock->half;
        q.pos = q.pos + e.wind * (q.windPull * dt);
        if (l.space == Space::FollowMove || l.space == Space::LocalMove)
            q.pos = q.pos + c.move * q.attach;
        if (l.spinMode != 0)
        {
            q.pos = q.pos + cross(e.dir * (q.spin * dt), q.pos - e.pos);
            const float s = l.spinMode == 1 || 0.0f <= q.spin ? p.spinAccel : -p.spinAccel;
            q.spin = (q.spin + s * dt) * c.spinD;
        }
        if (l.collision != 0 && !q.hit)
        {
            Vec4 point, normal;
            if (hitTest(const_cast<Emitter &>(e), l, from, q.pos, point, normal))
            {
                q.hit = 1;
                if (l.dieOnHit)
                    return false;
                float keep = p.bounce;
                if (l.shape == Shape::Streak && std::fabs(keep) < 0.0001f)
                    keep = keep < 0.0f ? -0.0001f : 0.0001f; // a streak keeps a direction
                q.pos = point;
                q.vel = reflect(q.vel, normal) * keep;
                q.acc = reflect(q.acc, normal) * p.bounceAccel;
                if (l.shape == Shape::Streak)
                {
                    q.turnBase = q.age;
                    q.axis = q.vel;
                }
            }
        }
        if (l.jitterOn && dt > 0.0f)
        {
            const float half = p.jitter * 0.5f;
            q.pos.x += random() * p.jitter - half;
            q.pos.y += random() * p.jitter - half;
            q.pos.z += random() * p.jitter - half;
        }
        const float margin = fx.halfSize * q.size;
        if (e.ceilingY - margin <= q.pos.y)
        {
            q.pos.y = e.ceilingY - margin;
            q.vel = reflect(q.vel, {0, -1, 0, 0}) * p.ceilVel;
            q.acc = reflect(q.acc, {0, -1, 0, 0}) * p.ceilAccel;
            q.alpha *= p.ceilAlpha;
        }
        if (q.pos.y <= e.floorY + margin)
        {
            q.pos.y = e.floorY + margin;
            q.vel = reflect(q.vel, {0, 1, 0, 0}) * p.floorVel;
            q.acc = reflect(q.acc, {0, 1, 0, 0}) * p.floorAccel;
            q.alpha *= p.floorAlpha;
        }

        // The speeds, then the colour.
        q.vel.x = (q.vel.x + acc.x * dt) * drag;
        q.vel.y = (q.vel.y + (acc.y - q.sink) * dt) * drag;
        q.vel.z = (q.vel.z + acc.z * dt) * drag;
        const StepParams::Channel *ch[3] = {&p.red, &p.green, &p.blue};
        for (int i = 0; i < 3; ++i)
        {
            float v = q.colour[i].value + q.colour[i].speed * dt;
            v = v < 0.0f ? 0.0f : v;
            q.colour[i].value = v > 1.0f ? 1.0f : v;
            q.colour[i].speed = (q.colour[i].speed + ch[i]->accel * dt) * c.colourD[i];
        }
        if (fx.frames >= 2 && fx.frameDelay <= q.age)
        {
            const float speed = q.frameSpeed;
            q.frame += speed * dt;
            if (fx.frameCount <= q.frame)
                q.frame = fx.frameLoop ? q.frame - fx.frameCount : fx.frameCount - 0.01f;
            else if (q.frame < 0.0f)
                q.frame = fx.frameLoop ? q.frame + fx.frameCount : 0.0f;
            q.frameSpeed = (speed + (!fx.frameBothWays || 0.0f <= speed ? fx.frameAccel : -fx.frameAccel) * dt) * c.frameD;
        }
        if (l.shape == Shape::Sprite || l.shape == Shape::Refract)
        {
            q.angle += q.turn * dt;
            q.turn = (q.turn + q.turnBase * (turnEarly ? p.turnAccel : p.turnAccel2) * dt) * (turnEarly ? c.turn1 : c.turn2);
            if (l.shape == Shape::Refract && l.shimmer && dt > 0.0f)
            {
                q.axis.x = lerpRange(p.axisMin, p.axisVar);
                q.axis.y = lerpRange(p.axisMin, p.axisVar);
                q.axis.z = q.axis.w = 0.0f;
            }
        }
        else if (l.shape == Shape::Streak)
        {
            q.angle += q.turn * dt;
            if (q.angle < 0.001f)
                q.angle = 0.001f;
            q.turn = (q.turn + p.stretchAccel * dt) * c.stretchD;
        }
        if (e.sheet->damage && env::damageActive())
            env::damage(*e.sheet, q);
        if (fx.waterMode == 2)
            q.pos.y += g.waterRise;
        return true;
    }

    // ---- collision ----------------------------------------------------------------------------------------------------------
    static void bootOnHit(const Sheet &s, const Vec4 &point, const Vec4 &normal)
    {
        for (uint32_t row : s.onHit)
            if (row)
                env::bootAt(row, point, normal);
    }
    bool hitTest(Emitter &e, const Lod &l, const Vec4 &from, const Vec4 &to, Vec4 &point, Vec4 &normal)
    {
        if (l.collision == 1)
            return env::cloudHit(e.slot, from, to, point, normal);
        if (l.collision == 2)
        {
            // The plane the last probe found.
            if (!e.probeHit)
                return false;
            const Vec4 d = to - from;
            const float along = dot(d, e.probePlane);
            if (std::fabs(along) < 0.0001f)
                return false;
            const float t = -(dot(from, e.probePlane) + e.probePlane.w) / along;
            if (t < 0.0f || t > 1.0f)
                return false;
            point = {to.x * t + from.x * (1 - t), to.y * t + from.y * (1 - t), to.z * t + from.z * (1 - t), 1.0f};
            if (l.probeLength > 0.0f)
            {
                const Vec4 r = point - e.probePoint;
                if (!(dot(r, r) <= l.probeLength * l.probeLength))
                    return false;
            }
            normal = {e.probePlane.x, e.probePlane.y, e.probePlane.z, 0.0f};
            if (e.hitEffectsPending)
            {
                e.hitEffectsPending = false;
                bootOnHit(*e.sheet, point, normal);
            }
            return true;
        }
        if (!env::rayHit(from, to, point, normal))
            return false;
        normal.w = 0.0f;
        if (e.hitEffectsPending)
            bootOnHit(*e.sheet, point, normal);
        return true;
    }
    // What the emitter looks for before its particles move.
    static void probe(Emitter &e, const Lod &l, float dt)
    {
        if (l.collision == 1)
        {
            Vec4 centre[16];
            const int n = std::min(std::max(l.probeCount, 1), 16);
            for (int i = 0; i < n; ++i)
                centre[i] = e.pos + e.dir * (l.probeLength + l.probePeriod * static_cast<float>(i));
            env::cloudBuild(e.slot, centre, n, l.probeRadius);
        }
        else if (l.collision == 2)
        {
            if (e.probeWait <= 0.0f)
            {
                Vec4 end = e.pos + e.dir * l.probeRadius;
                end.w = 1.0f;
                e.probeHit = env::rayHit(e.pos, end, e.probePoint, e.probePlane);
                e.probeWait = l.probePeriod / 30.0f;
            }
            else
                e.probeWait -= dt;
        }
    }

    // ---- a new particle -------------------------------------------------------------------------------------------------------
    static void birth(Particle &q, const Emitter &e, const Effect &fx, const Lod &l, const StepParams &p)
    {
        q.axis = {0, 0, 1, 0};
        q.life = lerpRange(p.life, p.lifeVar);
        q.age = 0.0f;
        if (l.space == Space::FollowMove || l.space == Space::LocalMove)
        {
            q.pos = e.pos;
            q.attach = lerpRange(fx.attach, fx.attachVar);
        }
        else
        {
            const float t = random(); // somewhere on the way the emitter came
            q.pos = {e.pos.x * t + e.prevPos.x * (1 - t), e.pos.y * t + e.prevPos.y * (1 - t), e.pos.z * t + e.prevPos.z * (1 - t), e.pos.w};
            q.attach = 0.0f;
        }
        q.pos.y += p.spawnHeight;
        q.pos = q.pos + e.dir * p.spawnForward;
        if (l.birthBox)
        {
            float x = random() * p.boxX + p.boxMinX, y = random() * p.boxY + p.boxMinY, z = random() * p.boxZ + p.boxMinZ;
            if (random() <= 0.5f)
                x = -x;
            if (random() <= 0.5f)
                y = -y;
            if (random() <= 0.5f)
                z = -z;
            q.pos.x += x, q.pos.y += y, q.pos.z += z;
        }
        // The way it goes: the emitter's direction plus a random cube.
        const float half = p.spread * 0.5f;
        const float rx = random() * p.spread - half, ry = random() * p.spread - half, rz = random() * p.spread - half;
        Vec4 way = normalized({e.dir.x * p.radiate + rx, e.dir.y * p.radiate + ry, e.dir.z * p.radiate + rz, 0.0f});
        const float speed = lerpRange(p.speed, p.speedVar);
        q.vel = way * speed;
        q.acc = p.accelAge <= 0.0f ? way * p.accel : way;
        q.windPull = lerpRange(p.windPull, p.windPullVar);
        q.sink = lerpRange(p.sink, p.sinkVar);
        q.alpha = lerpRange(p.alpha, p.alphaVar);
        q.fadeInEnd = lerpRange(p.fadeIn, p.fadeInVar);
        const float out = lerpRange(p.fadeOut, p.fadeOutVar);
        q.fadeOutStart = q.life - out;
        q.fadeInRate = q.fadeInEnd != 0.0f ? 1.0f / q.fadeInEnd : 3.4e38f;
        const float tail = q.life - q.fadeOutStart;
        q.fadeOutRate = tail != 0.0f ? 1.0f / tail : 3.4e38f;
        q.size = lerpRange(p.size, p.sizeVar);
        q.growth = lerpRange(p.growth, p.growthVar);
        const StepParams::Channel *ch[3] = {&p.red, &p.green, &p.blue};
        for (int i = 0; i < 3; ++i)
        {
            q.colour[i].value = lerpRange(ch[i]->value, ch[i]->valueVar);
            q.colour[i].speed = lerpRange(ch[i]->speed, ch[i]->speedVar);
        }
        q.spin = 0.0f;
        if (l.spinMode != 0)
        {
            q.spin = lerpRange(p.spin, p.spinVar);
            if (l.spinMode == 2 && 0.5f <= random())
                q.spin = -q.spin;
        }
        q.frame = q.frameSpeed = 0.0f;
        if (fx.frames >= 2)
        {
            q.frameSpeed = lerpRange(fx.frameSpeed, fx.frameSpeedVar);
            if (fx.frameBothWays && 0.5f <= random())
                q.frameSpeed = -q.frameSpeed;
            if (fx.randomFrame)
                q.frame = random() * fx.frameCount;
            else
                q.frame = 0.0f <= q.frameSpeed ? 0.0f : fx.frameCount - 0.01f;
        }
        q.angle = q.turn = q.turnBase = 0.0f;
        if (l.shape == Shape::Point) // nothing is drawn: a point that hurts, and remembers where it was born
            q.angle = q.pos.x, q.turn = q.pos.y, q.turnBase = q.pos.z;
        q.hit = 0;
        if (l.shape == Shape::Sprite || l.shape == Shape::Refract)
        {
            q.angle = l.rollMode == 1 ? random() * 6.28318501f : l.rollMode == 0 ? p.angle : e.roll;
            q.turn = lerpRange(p.turn, p.turnVar);
            q.turnBase = 1.0f;
            if (random() <= 0.5f)
                q.turn = -q.turn, q.turnBase = -1.0f;
            if (l.shape == Shape::Refract)
            {
                q.axis.x = lerpRange(p.axisMin, p.axisVar);
                q.axis.y = lerpRange(p.axisMin, p.axisVar);
                q.axis.z = q.axis.w = 0.0f;
            }
            else if (l.quads == 1)
            {
                const float x = random() - 0.5f, y = random() - 0.5f, z = random() - 0.5f;
                q.axis = normalized({x, y, z, 0.0f});
            }
        }
        else if (l.shape == Shape::Streak)
        {
            q.angle = lerpRange(p.length, p.lengthVar);
            q.turn = lerpRange(p.stretch, p.stretchVar);
            q.axis = std::fabs(speed) > 0.005f ? q.vel : way * (speed < 0.0f ? -0.005f : 0.005f);
        }
        if (e.sheet->damage && env::damageActive())
            env::damage(*e.sheet, q);
        if (fx.waterMode == 1)
            q.pos.y = e.waterY; // it starts on the water
        else if (fx.waterMode == 2)
            q.pos.y = g.water.y;
    }

    // ---- one emitter, one frame --------------------------------------------------------------------------------------------------
    static void chooseLod(Emitter &e, const Effect &fx)
    {
        e.lod = 0;
        if (fx.lodMode == 0)
            return;
        const float r = screenRadius(e.distance);
        // Between a pair of thresholds the level stays as it is.
        auto between = [&](float below, float above, int far, int near) { return r < below ? far : r < above ? g.lodKeep[e.slot] : near; };
        int k;
        if (fx.lodMode == 1)
            k = between(fx.lodRadius[2], fx.lodRadius[3], 1, 0);
        else if (r < fx.lodRadius[0])
            k = 2;
        else if (r < fx.lodRadius[1])
            k = g.lodKeep[e.slot];
        else
            k = between(fx.lodRadius[2], fx.lodRadius[3], 1, 0);
        e.lod = k;
    }

    // The first angle of a puff shaded by the light: turned so that its bright corner faces it.
    static void rollToLight(Emitter &e, const Effect &fx)
    {
        Mat4 m = inverseRigid(spriteMatrix(e, fx, true));
        Vec4 d = mul(m, e.lightDir);
        d.z = 0.0f;
        d = normalized(d) * -1.0f;
        const Vec4 corner{-0.7071069f, 0.7071069f, 0, 0};
        const float c = dot(corner, d);
        e.roll = std::acos(c > 1.0f ? 1.0f : c < -1.0f ? -1.0f : c);
        if (cross(corner, d).z < 0.0f)
            e.roll = 6.28318501f - e.roll;
    }

    // An emitter's frame, in two halves.
    struct Step
    {
        Emitter *e;
        StepParams p;
        StepContext c;
    };
    static std::vector<Step> s_later; // the second halves that run beside the game's thread
    static bool needsEngine(const Emitter &e, const Step &step) { return step.c.l->collision != 0 || (e.sheet->damage && env::damageActive()); }
    // An ending emitter is through when its last particle dies: can that be in this frame?
    static bool mayFinish(const Emitter &e, const Step &step)
    {
        if (!e.done)
            return false;
        for (int i = 0; i < e.count; ++i)
            if (!(e.list[i].life < e.list[i].age + step.c.clock->dt)) // (it lives on)
                return false;
        return true;
    }
    // First what only the engine can say (where it is, the wind, what its probe meets): on the game's thread.
    static void ask(Emitter &e, Step &step)
    {
        step.e = &e;
        const Sheet &sheet = *e.sheet;
        const Effect &fx = *sheet.main;
        const Clock &clock = g.clocks[sheet.pauseClock ? 2 : fx.waterMode == 2 && fx.waterSide == 2 ? 1 : 0];
        e.drawn = false;
        follow(e, fx, false);
        const Camera &cam = env::camera();
        const Vec4 d = e.pos - cam.pos;
        e.distance = std::sqrt(dot(d, d));
        e.depth = std::fabs(dot(d, cam.dir));
        e.distanceFade = e.distance < fx.fadeNear ? e.distance / fx.fadeNear
                         : e.distance < fx.fadeFrom ? 1.0f
                         : e.distance < fx.fadeTo   ? (fx.fadeTo - e.distance) / (fx.fadeTo - fx.fadeFrom)
                                                    : 0.0f;
        e.alpha = e.distanceFade;
        g.lodKeep[e.slot] = static_cast<uint8_t>(e.lod);
        chooseLod(e, fx);
        const Lod &l = fx.lod[e.lod];
        if (fx.planes)
            bouncePlanes(e, l);
        if (l.rollMode == 2)
            rollToLight(e, fx);
        const StepParams *sub = sheet.sub ? &sheet.sub->lod[std::min(e.lod, sheet.sub->lodCount - 1)].step : nullptr;
        StepParams &p = step.p; // this frame's numbers
        blendParams(p, l.step, sub, e.blendRatio);

        StepContext &c = step.c;
        c.e = &e, c.fx = &fx, c.l = &l, c.p = &p, c.clock = &clock;
        c.move = {};
        if (l.space == Space::FollowMove || l.space == Space::LocalMove)
        {
            c.move = e.pos - e.prevPos;
            if (fx.waterMode == 2)
                c.move.y = 0.0f;
        }
        c.turned = false;
        if ((l.space == Space::Local || l.space == Space::LocalMove) &&
            !(e.prevRot.x == e.rot.x && e.prevRot.y == e.rot.y && e.prevRot.z == e.rot.z && e.prevRot.w == e.rot.w))
        {
            c.turned = true;
            c.turn = mul(fromRotation(e.rot, e.prevPos), inverseRigid(fromRotation(e.prevRot, e.prevPos)));
        }
        const int v = clock.vblanks;
        c.drag1 = power(p.drag, v), c.drag2 = power(p.drag2, v);
        c.growth1 = power(p.growthDamp, v), c.growth2 = power(p.growthDamp2, v);
        c.turn1 = power(p.turnDamp, v), c.turn2 = power(p.turnDamp2, v);
        c.spinD = power(p.spinDamp, v), c.frameD = power(fx.frameDamp, v), c.stretchD = power(p.stretchDamp, v);
        c.colourD[0] = power(p.red.damp, v), c.colourD[1] = power(p.green.damp, v), c.colourD[2] = power(p.blue.damp, v);
        e.wind = p.windPull == 0.0f && p.windPullVar == 0.0f ? Vec4{} : env::wind(e.pos);
        probe(e, l, clock.dt);
    }

    // Then its particles: host numbers only, unless one can hit something (needsEngine).
    static void advance(Step &step)
    {
        Emitter &e = *step.e;
        const StepContext &c = step.c;
        const StepParams &p = step.p;
        const Effect &fx = *c.fx;
        const Lod &l = *c.l;
        const Clock &clock = *c.clock;
        // How many to make: the rate's whole part, the rest carried over; the first frame makes at least one.
        const bool make = !e.done && e.generate;
        float due = 0.0f;
        if (!e.done)
        {
            if (make)
            {
                due = lerpRange(p.rate, p.rateVar) * clock.dt;
                e.carry += due - std::trunc(due);
                if (1.0f <= e.carry)
                    e.carry -= 1.0f, due += 1.0f;
                if (e.firstFrame && due < 1.0f)
                    due = 1.0f, e.carry = 0.0f;
                e.firstFrame = false;
            }
            else
                e.carry = 0.0f;
        }
        // The live ones, the dead closed up behind them.
        int kept = 0;
        for (int i = 0; i < e.count; ++i)
            if (stepParticle(e.list[i], c))
            {
                if (kept != i)
                    e.list[kept] = e.list[i];
                ++kept;
            }
        g.live -= e.count - kept;
        e.count = kept;
        if (e.done)
        {
            e.finished = kept == 0;
            return;
        }
        if (make)
        {
            const int room = fx.maxParticles - e.count;
            for (int i = 0; i < room && 1.0f <= due; ++i, due -= 1.0f)
            {
                if (g.live < kMaxParticles && (e.count < e.capacity || grow(e)))
                {
                    birth(e.list[e.count], e, fx, l, p);
                    ++e.count, ++g.live;
                }
                if (!l.looping)
                    ++e.made;
            }
        }
        if (!l.looping && !(e.made < static_cast<int>(p.total)))
        {
            e.attached = false;
            e.done = true;
            e.finished = false;
        }
    }

    // ---- the frame ------------------------------------------------------------------------------------------------------------------
    static void tick(Clock &c, float dt)
    {
        c.rest += dt;
        c.vblanks = static_cast<int>(c.rest * 30.0f);
        c.rest -= static_cast<float>(c.vblanks) * 0.0333333276f;
        c.dt = dt;
        c.half = dt * 0.5f * dt;
    }
    static void cameraFrame()
    {
        const Camera &cam = env::camera();
        const Mat4 &w = cam.view;
        Mat4 &s = g.toScreen;
        s = Mat4();
        s.c[0] = {w.c[0].x, w.c[1].x, w.c[2].x, 0};
        s.c[1] = {w.c[0].y, w.c[1].y, w.c[2].y, 0};
        s.c[2] = {w.c[0].z, w.c[1].z, w.c[2].z, 0};
        // The same standing upright.
        const Vec4 z = normalized({cam.dir.x, 0.0f, cam.dir.z, 0.0f});
        const Vec4 x = normalized(cross({0, 1, 0, 0}, z));
        const Vec4 y = cross(z, x);
        g.toUpright = Mat4();
        g.toUpright.c[0] = {x.x, x.y, x.z, 0};
        g.toUpright.c[1] = {y.x, y.y, y.z, 0};
        g.toUpright.c[2] = {z.x, z.y, z.z, 0};
        g.water = env::cameraWater();
        g.waterRise = g.water.y - g.water.previous;
    }

    // Puffs and quads are drawn one by one: past the limit the layers behind (from the last to the first) lose theirs.
    static bool s_drawingOn = false;
    static void pickDrawn()
    {
        int total = 0;
        const bool on = s_drawingOn;
        for (int layer = 4; layer >= 0; --layer)
            for (Group *k = g.groups; k; k = k->next)
                for (Emitter *e = k->first; e; e = e->next)
                {
                    if (e->sheet->layer != layer)
                        continue;
                    const Lod &l = e->sheet->main->lod[e->lod];
                    const bool single = l.shape == Shape::Sprite ? l.quads != 0 : l.shape != Shape::Streak && l.shape != Shape::Point;
                    e->drawn = on;
                    if (on && single)
                    {
                        total += e->count;
                        e->drawn = total < kMaxGlParticles;
                    }
                }
    }

    static void runLater()
    {
        for (Step &step : s_later)
            advance(step);
        pickDrawn();
    }
    // An emitter that may finish or can hit something is done whole, here; the others' second halves run beside the game until
    // settle() (nothing about the lists changes there).
    void update(float gameDt, float realDt)
    {
        s_later.clear();
        s_later.reserve(kMaxEmitters);
        s_drawingOn = env::drawingOn();
        tick(g.clocks[0], gameDt);
        tick(g.clocks[1], 1.0f / 30.0f);
        tick(g.clocks[2], realDt);
        cameraFrame();
        for (Group **at = &g.groups; *at;)
        {
            Group *k = *at;
            for (Emitter **link = &k->first; *link;)
            {
                Emitter *e = *link;
                s_later.emplace_back();
                ask(*e, s_later.back());
                if (mayFinish(*e, s_later.back()) || needsEngine(*e, s_later.back()))
                {
                    Step step = s_later.back();
                    s_later.pop_back();
                    step.c.p = &step.p;
                    advance(step);
                }
                else
                    s_later.back().c.p = &s_later.back().p;
                if (e->finished)
                {
                    // (a hit effect booted meanwhile may have joined this list: find the link again)
                    for (link = &k->first; *link != e;)
                        link = &(*link)->next;
                    *link = e->next;
                    retire(*e);
                }
                else
                    link = &e->next;
            }
            if (!k->first)
            {
                for (at = &g.groups; *at != k;)
                    at = &(*at)->next;
                *at = k->next;
                env::objectDelete(k->object);
                freeGroup(k);
            }
            else
                at = &k->next;
        }
        if (!env::beside(runLater))
            runLater();
    }
    void settle() { env::besideDone(); }

    Group *groupAt(int slot) { return slot >= 0 && slot < kMaxEmitters ? g.groupSlots[slot] : nullptr; }
    Group *firstGroup() { return g.groups; }
    const Clock &clock(int which) { return g.clocks[which]; }

    void releaseAll()
    {
        for (Emitter &e : g.emitters)
        {
            giveBack(e);
            e = Emitter();
        }
        while (g.groups)
        {
            Group *k = g.groups;
            g.groups = k->next;
            freeGroup(k);
        }
        for (Sheet *&s : g.sheets)
            if (s)
            {
                freeEffect(s->main);
                freeEffect(s->sub);
                delete s;
                s = nullptr;
            }
        g.live = 0;
    }
    void init()
    {
        releaseAll();
        g.water = {};
        g.waterRise = 0.0f;
        for (Clock &c : g.clocks)
            c = Clock();
    }
    Stats stats()
    {
        Stats s;
        for (Group *k = g.groups; k; k = k->next)
        {
            ++s.groups;
            for (Emitter *e = k->first; e; e = e->next)
                ++s.emitters, s.particles += e->count;
        }
        for (const Sheet *k : g.sheets)
            s.sheets += k != nullptr;
        return s;
    }
}
