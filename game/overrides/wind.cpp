// The wind's zones (round PS1; wind.h).
#include "wind.h"
#include "particles_internal.h"
#include "runtime/ps2_diag.h"

#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#if defined(__vita__)
#include <psp2/kernel/processmgr.h>
#endif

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
    namespace sp5
    {
        void frame();
    }
    void update(Engine &e, float dt)
    {
        sp5::frame(); // round SP5: SOTC_SP5_WIND's A/B arm and lines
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

    // The zones that reach a point, as at() keeps them.
    struct Found
    {
        const Zone *z;
        float w, far2;
        Vec4 from;
    };
    // A priority leaves the next what its weakest zone here does not take (the first group, when it is priority -1,
    // everything: the original starts from there). `order` null: found[] is in its order.
    static Vec4 sumOf(const Found *found, const uint8_t *order, int n)
    {
        Vec4 sum;
        float left = 1.0f, least = 0.0f;
        int group = -1;
        for (int i = 0; i < n; ++i)
        {
            const Found &f = found[order ? order[i] : i];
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

    // SOTC_SP5_WIND=0: at() as before round SP5 (the 80-entry array of zones found built zeroed at every call, each zone
    // put in its place by moving the ones after it: a memmove).
    static Vec4 atRef(Engine &e, const Vec4 &point)
    {
        Found found[kZones];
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
        return sumOf(found, nullptr, n);
    }

    // ---- round SP5 (docs/sp5.md): at() without the array's set-up and the moves ----------------------------------------
    // The zones found stay where they were found (the storage is not initialised: only the first n are read); their order
    // is a byte index per zone. A new zone goes to the end and moves back past the zones of a lower priority: the list is in
    // priority order, high first, so those are its tail, and the place is the original's (its search from the front stops
    // at the first lower one, after the equal ones). The priorities are read from the zones at the same moments as the
    // original reads them.
    // SOTC_SP5_WIND_CHECK=1 (dev): each call also orders the zones found as the original does (its moves, over the same
    // zones in the order they were found) and compares the two sums' bits ([sp5wind] ... check differ).
    // SOTC_SP5_WIND_AB=1 (dev): the frames (doit_wind_manager) alternate the two bodies, each arm's calls timed.
    namespace sp5
    {
        signed char g_on = -1, g_check = 0, g_ab = 0;
        int g_arm = 1;
        uint64_t g_frames = 0u, g_calls = 0u, g_checked = 0u, g_differ = 0u;
        uint64_t g_abFrames[2] = {0u, 0u}, g_abCalls[2] = {0u, 0u}, g_abUs[2] = {0u, 0u};
        inline uint64_t nowUs()
        {
#if defined(__vita__)
            return sceKernelGetProcessTimeWide();
#else
            return static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now().time_since_epoch()).count());
#endif
        }
        inline bool on()
        {
            if (__builtin_expect(g_on < 0, 0))
            {
                const char *e = std::getenv("SOTC_SP5_WIND");
                g_on = (e && e[0] == '0') ? 0 : 1;
                const char *c = ps2_diag::env("SOTC_SP5_WIND_CHECK");
                g_check = (c && c[0] == '1') ? 1 : 0;
                const char *a = ps2_diag::env("SOTC_SP5_WIND_AB");
                g_ab = (a && a[0] == '1') ? 1 : 0;
                std::fprintf(stderr, "[sp5wind] on %d%s%s\n", g_on, g_check ? ", check on" : "", g_ab ? ", A/B on" : "");
            }
            return g_on != 0;
        }
        // Once a frame (doit_wind_manager): the A/B's arm for the next frame, the lines.
        void frame()
        {
            if (!on())
                return;
            ++g_frames;
            if (g_ab)
            {
                ++g_abFrames[g_arm];
                g_arm ^= 1;
                if (g_frames % 1800u == 0u && g_abFrames[0] && g_abFrames[1])
                    std::fprintf(stderr, "[sp5wind] A/B frames %llu: new %.2f calls/f %.2f us/f | old %.2f calls/f %.2f us/f\n",
                                 (unsigned long long)g_frames, (double)g_abCalls[1] / g_abFrames[1], (double)g_abUs[1] / g_abFrames[1],
                                 (double)g_abCalls[0] / g_abFrames[0], (double)g_abUs[0] / g_abFrames[0]);
            }
            if (g_check && g_frames % 1800u == 0u)
                std::fprintf(stderr, "[sp5wind] frames %llu: calls %llu, checked %llu, check differ %llu\n", (unsigned long long)g_frames,
                             (unsigned long long)g_calls, (unsigned long long)g_checked, (unsigned long long)g_differ);
        }
    }

    static Vec4 atNew(Engine &e, const Vec4 &point)
    {
        union Store
        {
            Found f[kZones];
            Store() {}
        } st;
        uint8_t order[kZones];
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
                Found &f = st.f[n];
                f.z = &z;
                f.far2 = 0.0f;
                f.from = Vec4{};
                f.w = weight(e, z, point, f.from, f.far2);
                if (!(0.0f < f.w))
                    continue;
                if (z.data.priority == kOnly)
                {
                    if (n != 0)
                        st.f[0] = f;
                    order[0] = 0u;
                    n = 1;
                    only = true;
                    break;
                }
                int k = n;
                order[k] = static_cast<uint8_t>(n);
                for (; k > 0 && st.f[order[k - 1]].z->data.priority < z.data.priority; --k)
                {
                    const uint8_t t = order[k - 1];
                    order[k - 1] = order[k];
                    order[k] = t;
                }
                ++n;
            }
        const Vec4 sum = sumOf(st.f, order, n);
        if (__builtin_expect(sp5::g_check != 0, 0))
        {
            // The original's moves over the same zones, in the order they were found (the only zone alone).
            Found ref[kZones];
            int m = 0;
            if (only)
                ref[m++] = st.f[0];
            else
                for (int j = 0; j < n; ++j)
                {
                    const Found &f = st.f[j];
                    int k = 0;
                    while (k < m && ref[k].z->data.priority >= f.z->data.priority)
                        ++k;
                    for (int i = m; i > k; --i)
                        ref[i] = ref[i - 1];
                    ref[k] = f;
                    ++m;
                }
            const Vec4 want = sumOf(ref, nullptr, m);
            ++sp5::g_checked;
            if (std::memcmp(&want, &sum, sizeof(Vec4)) != 0 && sp5::g_differ++ < 8u)
                std::fprintf(stderr, "[sp5wind] check differ: n %d (%g %g %g) want (%g %g %g)\n", n, sum.x, sum.y, sum.z, want.x, want.y, want.z);
        }
        return sum;
    }

    Vec4 at(Engine &e, const Vec4 &point)
    {
        if (!sp5::on())
            return atRef(e, point);
        ++sp5::g_calls;
        if (__builtin_expect(sp5::g_ab == 0, 1))
            return atNew(e, point);
        const int arm = sp5::g_arm;
        const uint64_t t0 = sp5::nowUs();
        const Vec4 v = arm ? atNew(e, point) : atRef(e, point);
        sp5::g_abUs[arm] += sp5::nowUs() - t0;
        ++sp5::g_abCalls[arm];
        return v;
    }
}
