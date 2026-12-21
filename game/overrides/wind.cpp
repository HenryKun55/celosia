// The wind's zones (round PS1; wind.h).
#include "wind.h"
#include "particles_internal.h"

#include <cmath>

namespace wind
{
    using particles::cross;
    using particles::dot;

    static Zone s_zones[kZones];
    // Round PERF4: the slots that may be alive, one bit a slot. A slot's bit is set where it comes alive (boot: the only place)
    // and cleared where it dies (retire, init), so every alive zone has its bit; at() walks the set bits in slot order instead
    // of reading all 80 zones (~20 KB, 248 bytes apart: three quarters of at()'s time was that walk). The zones are tested
    // for alive / active as before (end_wind_emitter clears active through zone()).
    static uint32_t s_live[(kZones + 31) / 32];

    void init()
    {
        for (Zone &z : s_zones)
            z = Zone();
        for (uint32_t &w : s_live)
            w = 0u;
    }
    Zone *zone(int slot) { return slot >= 0 && slot < kZones && s_zones[slot].alive ? &s_zones[slot] : nullptr; }
    int freeSlot()
    {
        for (int i = 0; i < kZones; ++i)
            if (!s_zones[i].alive)
                return i;
        return -1;
    }

    static void step(Engine &e, int slot, Zone &z, float dt, bool first)
    {
        if (z.active && 0.0f < z.data.seconds)
        {
            z.age += dt;
            if (z.data.seconds < z.age)
                z.active = false;
        }
        if (!z.active)
            return;
        if (z.form == Form::Volume ? z.volume == 0u || !e.place(slot, z) : z.attached && !e.place(slot, z))
            return;
        if (z.data.follows || first)
            z.middle = z.place.pos;
        z.axis = particles::axisOf(z.place.rot, 0);
        z.strength = z.place.strength * z.data.strength;
        if (z.form == Form::Ball)
        {
            z.inner2 = z.place.inner * z.place.inner;
            z.outer2 = z.place.outer * z.place.outer;
        }
        else if (z.form == Form::Box && z.attached)
        {
            z.toBox = particles::inverseRigid(particles::fromRotation(z.place.rot, z.middle));
            z.innerBox = z.place.extent * z.place.inner;
            z.outerBox = z.innerBox * z.place.outer;
            z.outer2 = dot(z.outerBox, z.outerBox);
        }
    }

    int boot(Engine &e, uint32_t row, const Row &data, Form form, bool attached, uint32_t volume, uint32_t onEnd, uint32_t onEndArg, const Place &initial)
    {
        const int slot = freeSlot();
        if (slot < 0)
            return -1;
        Zone &z = s_zones[slot];
        z = Zone();
        z.row = row, z.data = data, z.form = form, z.attached = attached, z.volume = volume;
        z.onEnd = onEnd, z.onEndArg = onEndArg, z.place = initial;
        z.alive = z.active = true;
        s_live[slot >> 5] |= 1u << (slot & 31);
        step(e, slot, z, 0.0f, true);
        return slot;
    }

    static void retire(Engine &e, Zone &z)
    {
        if (z.callback && z.onEnd)
            e.ended(z.onEnd, z.onEndArg);
        const int slot = static_cast<int>(&z - s_zones);
        z = Zone();
        s_live[slot >> 5] &= ~(1u << (slot & 31));
    }
    void update(Engine &e, float dt)
    {
        for (int i = 0; i < kZones; ++i)
            if (Zone &z = s_zones[i]; z.alive)
            {
                step(e, i, z, dt, false);
                if (!z.active)
                    retire(e, z);
            }
    }
    void removeRow(Engine &e, uint32_t row)
    {
        for (Zone &z : s_zones)
            if (z.alive && z.row == row)
                retire(e, z);
    }

    // How much of a box's wind is left at a point: 1 in the inner box, down to 0 at the outer one's walls, < 0 outside.
    static float boxRate(const Zone &z, const Vec4 &at)
    {
        const Vec4 p = particles::mul(z.toBox, at);
        const float v[3] = {std::fabs(p.x), std::fabs(p.y), std::fabs(p.z)};
        const float in[3] = {z.innerBox.x, z.innerBox.y, z.innerBox.z}, out[3] = {z.outerBox.x, z.outerBox.y, z.outerBox.z};
        float rate = 1.0f;
        for (int i = 0; i < 3; ++i)
        {
            if (!(v[i] <= out[i]))
                return -1.0f;
            if (in[i] < v[i])
            {
                const float wall = out[i] - in[i], r = (wall - (v[i] - in[i])) / wall;
                rate = r <= rate ? r : rate;
            }
        }
        return rate;
    }

    // The zone's weight at a point (0: it does not reach it); from its middle to the point.
    static float weight(Engine &e, const Zone &z, const Vec4 &at, Vec4 &from, float &far2)
    {
        if (z.form == Form::Volume && z.volume == 0u)
            return 0.0f;
        if (z.data.blow == Blow::Everywhere)
            return 1.0f;
        if (z.form == Form::Volume && !e.inside(z.volume, at))
            return 0.0f;
        from = at - z.middle;
        far2 = dot(from, from);
        if (z.form == Form::Volume)
            return 1.0f;
        if (z.form == Form::Box)
        {
            if (z.outer2 <= far2)
                return 0.0f;
            const float r = boxRate(z, at);
            return r < 0.0f ? 0.0f : r;
        }
        if (z.inner2 <= z.outer2)
            return z.outer2 <= far2 ? 0.0f : far2 <= z.inner2 ? 1.0f : (z.outer2 - far2) / (z.outer2 - z.inner2);
        // A hollow ball: from its outer radius (the smaller one) in, nothing.
        return z.inner2 <= far2 || far2 <= z.outer2 ? 0.0f : 1.0f - (z.inner2 - far2) / (z.inner2 - z.outer2);
    }
    static Vec4 blowOf(const Zone &z, float w, const Vec4 &from, float far2)
    {
        const float s = w * z.strength;
        switch (z.data.blow)
        {
        case Blow::Everywhere: return z.axis * z.strength;
        case Blow::Still: return {};
        case Blow::Along: return z.axis * s;
        case Blow::Away: return far2 > 0.0f ? from * (s / std::sqrt(far2)) : Vec4{};
        default:
        {
            const float n = std::sqrt(from.x * from.x + from.z * from.z);
            return n > 0.0f ? Vec4{from.x, 0, from.z, 0} * (s / n) : Vec4{};
        }
        }
    }

    Vec4 at(Engine &e, const Vec4 &point)
    {
        struct Found
        {
            const Zone *z;
            float w, far2;
            Vec4 from;
        } found[kZones];
        int n = 0;
        bool only = false;
        for (int word = 0; word < (kZones + 31) / 32 && !only; ++word)
            // (the word read again after each zone, above it: a slot a guest call in weight() brings alive is seen, as
            // the walk over all slots saw it)
            for (uint32_t bits = s_live[word], bit; bits != 0u; bits = s_live[word] & ((~0u << bit) << 1))
            {
                bit = static_cast<uint32_t>(__builtin_ctz(bits));
                const Zone &z = s_zones[word * 32 + static_cast<int>(bit)];
                if (!z.alive || !z.active)
                    continue;
                Found f{&z, 0, 0, {}};
                f.w = weight(e, z, point, f.from, f.far2);
                if (!(0.0f < f.w))
                    continue;
                if (z.data.priority == kOnly)
                {
                    found[0] = f;
                    n = 1;
                    only = true;
                    break;
                }
                int k = 0; // before the first of a lower priority
                while (k < n && found[k].z->data.priority >= z.data.priority)
                    ++k;
                for (int i = n; i > k; --i)
                    found[i] = found[i - 1];
                found[k] = f;
                ++n;
            }
        // A priority leaves the next what its weakest zone here does not take (the first group, when it is priority -1,
        // everything: the original starts from there).
        Vec4 sum;
        float left = 1.0f, least = 0.0f;
        int group = -1;
        for (int i = 0; i < n; ++i)
        {
            const Found &f = found[i];
            if (f.z->data.priority != group)
            {
                group = f.z->data.priority;
                left -= least;
                if (left < 0.001f)
                    break;
                least = f.w;
            }
            least = f.w < least ? f.w : least;
            sum = sum + blowOf(*f.z, f.w, f.from, f.far2) * left;
        }
        return sum;
    }
}
