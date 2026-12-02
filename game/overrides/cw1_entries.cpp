// Round CW1 (cw1_coll.h, docs/decomp_cw1.md): where the game's own code asks the collision world: each entry reads the
// call's arguments once, asks cw1, and publishes the answer in the layout its unconverted callers read.
#include "cw1_coll.h"

#include "coll_types.h"
#include "sotc_decomp.h"
#include "runtime/ps2_diag.h"

#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <utility>
#if defined(__vita__)
#include <psp2/kernel/processmgr.h>
#endif

// The comparison with the code before this round: compiled out by default (tools: docs/decomp_cw1.md section 4).
#ifndef PS2X_CW1_CHECK
#define PS2X_CW1_CHECK 0
#endif

extern "C" uint8_t *g_ps2gmRdram;

namespace cw1
{
    namespace
    {
        using Code = PS2Runtime::RecompiledFunction;
        struct Host // the call's thread state, for the judge functions this round does not know
        {
            R5900Context *c;
            PS2Runtime *runtime;
            uint32_t sp, ra;
        };
        template <class T>
        inline T *in(uint32_t address) { return reinterpret_cast<T *>(g_ps2gmRdram + (address & (PS2_RAM_SIZE - 1u))); }
        inline V3 vec(uint32_t address)
        {
            const coll::Vec4 &v = *in<const coll::Vec4>(address);
            return {v.x, v.y, v.z};
        }
        inline void putPoint(uint32_t address, V3 p) { *in<coll::Vec4>(address) = {p.x, p.y, p.z, 1.0f}; }
        inline void putPlane(uint32_t address, V3 n, float d) { *in<coll::Vec4>(address) = {n.x, n.y, n.z, d}; }
        inline void putId(uint32_t address, const Triangle &t) { *in<coll::SurfaceId>(address) = {t.object, t.word}; }

        uint64_t now()
        {
#if defined(__vita__)
            return sceKernelGetProcessTimeWide();
#else
            return static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now().time_since_epoch()).count());
#endif
        }

        uint32_t ask(const Host &h, uint32_t address, uint32_t a0, uint32_t a1, uint32_t a2 = 0u, uint32_t a3 = 0u)
        {
            SET_GPR_U32(h.c, 4, a0);
            SET_GPR_U32(h.c, 5, a1);
            SET_GPR_U32(h.c, 6, a2);
            SET_GPR_U32(h.c, 7, a3);
            sotc_decomp::callGuest(g_ps2gmRdram, h.c, h.runtime, address, h.ra, h.sp - 0x80u);
            SET_GPR_U32(h.c, 29, h.sp);
            SET_GPR_U32(h.c, 31, h.ra);
            return GPR_U32(h.c, 2);
        }
        bool askTriangle(void *host, const Filter &f, uint32_t object, uint32_t word)
        {
            const Host &h = *static_cast<const Host *>(host);
            *in<coll::SurfaceId>(h.sp - 0x20u) = {object, word};
            return ask(h, f.address, h.sp - 0x20u, f.userAt) != 0u;
        }
        constexpr uint32_t kNotRidden = 0x010DF590u, kNotCompound = 0x010DF5D0u, kCharacterSurface = 0x010D41E0u, kSlideJudge = 0x010DC808u;
        // The object filters of the walkers' fills (010DF590, 010DF5D0): not the walker, nor its riders / mounts.
        bool askObject(void *host, const Filter &f, uint32_t object, uint32_t)
        {
            auto w = [](uint32_t a) { return *in<const coll::u32>(a); };
            if (f.address == kNotRidden || f.address == kNotCompound)
            {
                const uint32_t walker = f.user[16];
                if (object == walker)
                    return false;
                if (f.address == kNotRidden)
                {
                    const uint32_t cls = classOf(object);
                    return cls == 0u || w(cls + coll::layout::kParent) != walker;
                }
                // a compound character's parts: the 0x50-byte records of its class (type 22)
                auto partOfIt = [&](uint32_t whole, uint32_t one)
                {
                    const uint32_t cls = whole + 0x20u;
                    const int32_t n = *in<const coll::s32>(w(cls + 0x11F8u) + 0x30u);
                    const uint32_t at = w(cls + 0x1200u);
                    for (int32_t i = 0; i < n; ++i)
                        if (w(at + static_cast<uint32_t>(i) * 0x50u) == one)
                            return true;
                    return false;
                };
                if (*in<const uint8_t>(object + 8u) == 22u)
                    return !partOfIt(object, walker);
                if (*in<const uint8_t>(walker + 8u) == 22u)
                    return !partOfIt(walker, object);
                return true;
            }
            return ask(*static_cast<const Host *>(host), f.address, object, f.userAt) != 0u;
        }
        bool askPart(void *host, const Query &q, uint32_t cls, uint32_t part, V3 centre)
        {
            const Host &h = *static_cast<const Host *>(host);
            putPoint(h.sp - 0x20u, centre);
            const uint32_t at = part * 0x40u;
            return ask(h, q.part.address, h.sp - 0x20u, *in<const coll::u32>(cls + coll::layout::kPartWorld) + at, *in<const coll::u32>(cls + coll::layout::kPartInverse) + at,
                       q.part.userAt) != 0u;
        }
        bool askSphere(void *host, const Query &q, uint32_t cls, uint32_t part, V3 centre, float r)
        {
            const Host &h = *static_cast<const Host *>(host);
            putPlane(h.sp - 0x20u, centre, r);
            return ask(h, q.sphere.address, h.sp - 0x20u, cls != 0u ? *in<const coll::u32>(cls + coll::layout::kPartWorld) + part * 0x40u : 0u, q.sphere.userAt) != 0u;
        }

        Filter filterAt(uint32_t address, uint32_t userAt, Host &h)
        {
            return {address, userAt != 0u ? in<const uint32_t>(userAt) : nullptr, userAt, askTriangle, &h};
        }

        void publish(uint32_t hit, const Triangle &t, const Touch &o)
        {
            coll::Hit &h = *in<coll::Hit>(hit);
            h.id = {t.object, t.word};
            h.u = o.u;
            h.v = o.v;
            h.point = {o.point.x, o.point.y, o.point.z, 1.0f};
            if (coll::independent(t.word))
            {
                const V3 l = localPoint(t, o.point);
                h.local = {l.x, l.y, l.z, 1.0f};
                h.kind = 2;
            }
            else
                h.kind = 3;
        }
        inline void give(R5900Context *c, uint32_t v0)
        {
            SET_GPR_U32(c, 2, v0);
            sotc_decomp::returnTo(c);
        }

        // ---- the entries -----------------------------------------------------------------------------------------------
        Query queryOf(R5900Context *c, PS2Runtime *runtime, Host &h)
        {
            h = {c, runtime, GPR_U32(c, 29), GPR_U32(c, 31)};
            const uint32_t userAt = *in<const coll::u32>(h.sp), *const user = in<const uint32_t>(userAt);
            Query q;
            q.a = vec(GPR_U32(c, 6));
            q.b = vec(GPR_U32(c, 7));
            q.radius = c->f[12];
            q.finder = GPR_U32(c, 4);
            q.group = GPR_U32(c, 5);
            q.object = {GPR_U32(c, 8), user, userAt, askObject, &h};
            q.part = {GPR_U32(c, 9), user, userAt, nullptr, &h};
            q.sphere = {GPR_U32(c, 10), user, userAt, nullptr, &h};
            q.triangle = {GPR_U32(c, 11), user, userAt, askTriangle, &h};
            q.askPart = askPart;
            q.askSphere = askSphere;
            return q;
        }
        // GetCollisionDBCallBack (0x1124c88): the finder filled from a group.
        void fillEntry(uint8_t *, R5900Context *c, PS2Runtime *runtime)
        {
            Host h;
            fill(queryOf(c, runtime, h));
            give(c, 0u);
        }
        // 0x1116958: one object into the finder (the other fills' loops).
        void objectEntry(uint8_t *, R5900Context *c, PS2Runtime *runtime)
        {
            Host h;
            const Query q = queryOf(c, runtime, h);
            give(c, static_cast<uint32_t>(addObject(q, q.group)));
        }
        // FlushCollisionFinder (0x1129fa8): the finder emptied.
        void emptyEntry(uint8_t *, R5900Context *c, PS2Runtime *)
        {
            emptyFinder(GPR_U32(c, 4));
            give(c, 0u);
        }
        // ClipCollisionFinder (0x1125dc8) and ...CallBack (0x1125cc0): a segment against the finder's list.
        template <bool Filtered>
        void clipEntry(uint8_t *, R5900Context *c, PS2Runtime *runtime)
        {
            Host h{c, runtime, GPR_U32(c, 29), GPR_U32(c, 31)};
            const uint32_t hit = GPR_U32(c, 4), finder = GPR_U32(c, 7);
            const V3 a = vec(GPR_U32(c, 5)), b = vec(GPR_U32(c, 6));
            const Filter f = Filtered ? filterAt(GPR_U32(c, 8), GPR_U32(c, 9), h) : Filter{};
            uint32_t v0 = 0u;
            if (Contacts *l = contacts(finder))
            {
                Touch t;
                const int i = clip(l, a, b, f, t);
                if (i >= 0)
                {
                    publish(hit, *triangleAt(l, i), t);
                    v0 = in<const coll::Finder>(finder)->ids + static_cast<uint32_t>(i) * 8u;
                }
            }
            give(c, v0);
        }
        // ClipCollisionFinderWithKeep (0x1125f90): the sphere kept off the list's triangles.
        void keepEntry(uint8_t *, R5900Context *c, PS2Runtime *)
        {
            const uint32_t out = GPR_U32(c, 4), endAt = GPR_U32(c, 6);
            const V3 start = vec(GPR_U32(c, 5)), end = vec(endAt);
            const float radius = c->f[12];
            uint32_t v0 = 0u;
            if (Contacts *l = contacts(GPR_U32(c, 7)))
            {
                *in<coll::Vec4>(out) = *in<const coll::Vec4>(endAt);
                Touch t;
                const int i = slide(l, start, end, radius, t);
                if (i >= 0)
                {
                    putPoint(out, t.point);
                    putPlane(out + 0x10u, t.n, t.d);
                    putId(out + 0x20u, *triangleAt(l, i));
                    v0 = 1u;
                }
            }
            give(c, v0);
        }
        // One surface by its name: 0x111c078 (the face), 0x111c810 (the edges), 0x1129988 (the face, then the edges).
        template <bool Face, bool Edges>
        void sweepEntry(uint8_t *, R5900Context *c, PS2Runtime *)
        {
            const uint32_t hit = GPR_U32(c, 4), plane = GPR_U32(c, 5);
            const V3 start = vec(GPR_U32(c, 6)), end = vec(GPR_U32(c, 7));
            const coll::SurfaceId id = *in<const coll::SurfaceId>(GPR_U32(c, 8));
            const float radius = c->f[12];
            begin();
            const Triangle &t = *triangle(id.object, id.word);
            Touch o;
            int s = Face ? sweepFace(t, start, end, radius, o) : kMiss;
            if (Edges && s == kMiss && sweepEdges(t, start, end, radius, o))
                s = kTouch;
            if (s == kTouch)
            {
                publish(hit, t, o);
                putPlane(plane, o.n, o.d);
            }
            give(c, Edges && s == kClear ? 0u : static_cast<uint32_t>(s));
        }
        // The walkers' slide: the sphere against the finder's planes of earlier walls (t0), then its triangles, each with the
        // start moved as the triangle's part moved. 0x111ef10 (a filter, a word for each touch) and 0x111ecf0 (neither).
        constexpr uint32_t kMovedPoint = 0x01118B88u, kWallPlane = 0x0111DDC0u;
        uint32_t slideList(const Host &h, uint32_t out, uint32_t startAt, uint32_t endAt, uint32_t finder, uint32_t walls, Filter filter, uint32_t onTouch, uint32_t user,
                           float radius)
        {
            R5900Context *c = h.c;
            const V3 start = vec(startAt);
            *in<coll::Vec4>(out) = *in<const coll::Vec4>(endAt);
            uint32_t kind = 0u;
            auto told = [&](uint32_t idAt)
            {
                if (onTouch != 0u)
                    ask(h, onTouch, idAt, kind, user);
            };
            if (walls != 0u)
                if (const uint32_t n = *in<const coll::u32>(walls + 0x20u); n != 0u)
                {
                    // (the edge finder's wall planes: still the game's test, a record of 0x14 bytes each)
                    const uint32_t frame = h.sp - 0x100u, from = frame, plane = frame + 0x10u, test = frame + 0x20u, moved = frame + 0x70u;
                    const Host deeper{h.c, h.runtime, frame, h.ra};
                    *in<coll::Vec4>(from) = *in<const coll::Vec4>(startAt);
                    uint32_t at = *in<const coll::u32>(walls + 0x24u);
                    for (uint32_t i = 0; i < n; ++i, at += 0x14u)
                    {
                        if (filter.address != 0u && ask(deeper, filter.address, at, filter.userAt) == 0u)
                            continue;
                        ask(deeper, kMovedPoint, moved, at, from, 1u);
                        c->f[12] = radius;
                        SET_GPR_U32(c, 8, at);
                        SET_GPR_U32(c, 9, walls);
                        const uint32_t k = ask(deeper, kWallPlane, test, plane, moved, out);
                        if (k == 0u)
                            continue;
                        const coll::Vec4 p = *in<const coll::Vec4>(test + 0x40u), q = *in<const coll::Vec4>(plane);
                        if (k - 5u < 2u)
                            *in<coll::Vec4>(from) = p;
                        kind = k;
                        *in<coll::Vec4>(out) = p;
                        *in<coll::Vec4>(out + 0x10u) = q;
                        *in<coll::SurfaceId>(out + 0x20u) = *in<const coll::SurfaceId>(at);
                        told(at);
                    }
                    SET_GPR_U32(c, 29, h.sp);
                    SET_GPR_U32(c, 31, h.ra);
                }
            Contacts *l = contacts(finder);
            if (l == nullptr)
                return kind;
            V3 end = vec(out), from = start;
            uint32_t object = 0u, part = ~0u;
            for (int i = 0, n = count(l); i < n; i += 4)
            {
                uint32_t m = reachable(l, i, end, radius);
                while (m != 0u)
                {
                    const int k = __builtin_ctz(m);
                    m &= m - 1u;
                    const Triangle *t = i + k < n ? triangleAt(l, i + k) : nullptr;
                    if (t == nullptr || !passes(filter, *t))
                        continue;
                    if (!coll::independent(t->word))
                    {
                        // a skinned triangle: its nearest vertex's move (01118B88)
                        *in<coll::SurfaceId>(h.sp - 0x30u) = {t->object, t->word};
                        const Host deeper{h.c, h.runtime, h.sp - 0x40u, h.ra};
                        ask(deeper, kMovedPoint, h.sp - 0x40u, h.sp - 0x30u, startAt, 1u);
                        SET_GPR_U32(c, 29, h.sp);
                        from = vec(h.sp - 0x40u);
                        part = ~0u;
                    }
                    else if (t->object != object || (t->word >> 24) != part)
                    {
                        object = t->object;
                        part = t->word >> 24;
                        movedWith(*t, start, from);
                    }
                    Touch o;
                    const int s = sweepFace(*t, from, end, radius, o);
                    if (s == kClear || (s == kMiss && !sweepEdges(*t, from, end, radius, o)))
                        continue;
                    kind = 1u;
                    end = o.point;
                    putPoint(out, o.point);
                    putPlane(out + 0x10u, o.n, o.d);
                    putId(out + 0x20u, *t);
                    told(in<const coll::Finder>(finder)->ids + static_cast<uint32_t>(i + k) * 8u);
                    m = reachable(l, i, end, radius) & ~((2u << k) - 1u);
                }
            }
            return kind;
        }
        void slideFilteredEntry(uint8_t *, R5900Context *c, PS2Runtime *runtime)
        {
            Host h{c, runtime, GPR_U32(c, 29), GPR_U32(c, 31)};
            const uint32_t user = GPR_U32(c, 11);
            give(c, slideList(h, GPR_U32(c, 4), GPR_U32(c, 5), GPR_U32(c, 6), GPR_U32(c, 7), GPR_U32(c, 8), filterAt(GPR_U32(c, 9), user, h), GPR_U32(c, 10), user,
                              c->f[12]));
        }

        struct Entry
        {
            uint32_t address;
            Code code;
            int timer;
            Code before;
        };
        Entry g_entries[] = {
            {0x01124C88u, fillEntry, 0, nullptr},           {0x01116958u, objectEntry, 0, nullptr},
            {0x01125CC0u, clipEntry<true>, 1, nullptr},     {0x01125DC8u, clipEntry<false>, 1, nullptr},
            {0x01125F90u, keepEntry, 2, nullptr},           {0x0111EF10u, slideFilteredEntry, 3, nullptr},
            {0x01129988u, sweepEntry<true, true>, 2, nullptr}, {0x0111C078u, sweepEntry<true, false>, 2, nullptr},
            {0x0111C810u, sweepEntry<false, true>, 2, nullptr}, {0x01129FA8u, emptyEntry, 0, nullptr},
        };
        constexpr int kEntries = static_cast<int>(sizeof g_entries / sizeof g_entries[0]);
        bool g_on = true;

        // SOTC_CW1_LOG=<frames>: each entry's calls and time a frame, this round's code or the one before.
        uint32_t g_logEvery = 0;
        uint64_t g_logAt = 0;
        int g_depth = 0;
        void logTick()
        {
            const uint64_t f = sotc_decomp::g_gameFrame;
            if (f < g_logAt + g_logEvery)
                return;
            static Stats last{};
            const double n = static_cast<double>(f - g_logAt);
            if (g_logAt != 0u)
            {
                static const char *const names[4] = {"fill", "clip", "keep", "slide"};
                double all = 0.0;
                std::fprintf(stderr, "[cw1] frame %llu %s:", static_cast<unsigned long long>(f), g_on ? "on" : "off");
                for (int i = 0; i < 4; ++i)
                {
                    const double us = static_cast<double>(g_stats.us[i] - last.us[i]) / n, calls = static_cast<double>(g_stats.calls[i] - last.calls[i]) / n;
                    all += us;
                    std::fprintf(stderr, " %s %.1f us (%.1f calls)", names[i], us, calls);
                }
                auto d = [&](uint64_t Stats::*m) { return static_cast<double>(g_stats.*m - last.*m) / n; };
                std::fprintf(stderr, ", all %.1f us; objects %.1f near %.1f blocks %.1f tested %.1f entered %.1f, made %.2f + %.2f skinned, lists %.2f, evicted %.2f, spilled %.2f\n", all,
                             d(&Stats::objects), d(&Stats::near), d(&Stats::blocks), d(&Stats::tested), d(&Stats::entered), d(&Stats::trianglesMade), d(&Stats::skinnedMade),
                             d(&Stats::contactsMade), d(&Stats::evicted), d(&Stats::spilled));
            }
            last = g_stats;
            g_logAt = f;
        }
        template <int I>
        void timed(uint8_t *ram_, R5900Context *c, PS2Runtime *runtime)
        {
            const Entry &e = g_entries[I];
            const Code code = g_on ? e.code : e.before;
            if (g_depth != 0) // (the old keep pass calls the others through the table)
                return code(ram_, c, runtime);
            logTick();
            ++g_depth;
            const uint64_t t0 = now();
            code(ram_, c, runtime);
            g_stats.us[e.timer] += now() - t0;
            ++g_stats.calls[e.timer];
            --g_depth;
        }
        template <int... I>
        void timers(PS2Runtime &runtime, std::integer_sequence<int, I...>)
        {
            (runtime.registerFunction(g_entries[I].address, timed<I>), ...);
        }

#if PS2X_CW1_CHECK
        // ---- the comparison: each call by this round's code, put back, then by the code before it (the game goes on from it) ----
        struct Compared
        {
            uint64_t calls, same, verdict, surface, points, far;
            double largest;
        };
        Compared g_cmp[10];
        uint64_t g_printed = 0;
        const char *const kNames[10] = {"fill", "object", "clipCB", "clip", "keep", "slide", "keepOne", "face", "edges", "empty"};
        struct Answer
        {
            uint32_t v0 = 0u;
            uint32_t ids[2 * 512];
            int n = 0;
            coll::Vec4 point{}, plane{};
            coll::SurfaceId id{};
        };
        void readAnswer(int i, uint32_t v0, uint32_t a0, uint32_t a1, int32_t from, Answer &r)
        {
            r.v0 = v0;
            if (i <= 1)
            {
                const coll::Finder &f = *in<const coll::Finder>(a0);
                int32_t n = f.count < f.capacity ? f.count : f.capacity;
                n = n > 512 ? 512 : n;
                r.n = 0;
                for (int32_t k = from; k < n; ++k)
                    std::memcpy(r.ids + 2 * r.n++, in<const uint8_t>(f.ids + static_cast<uint32_t>(k) * 8u), 8);
                r.v0 = static_cast<uint32_t>(f.count);
            }
            else if (i <= 3 || i >= 6)
            {
                const coll::Hit &h = *in<const coll::Hit>(a0);
                r.point = h.point;
                r.id = h.id;
                if (i >= 6)
                    r.plane = *in<const coll::Vec4>(a1);
            }
            else
            {
                r.point = *in<const coll::Vec4>(a0);
                r.plane = *in<const coll::Vec4>(a0 + 0x10u);
                r.id = *in<const coll::SurfaceId>(a0 + 0x20u);
            }
        }
        template <int I>
        void compared(uint8_t *ram_, R5900Context *c, PS2Runtime *runtime)
        {
            const Entry &e = g_entries[I];
            if (g_depth != 0)
                return e.before(ram_, c, runtime);
            ++g_depth;
            const uint32_t a0 = GPR_U32(c, 4), a1 = GPR_U32(c, 5);
            if (I == 9)
            {
                e.before(ram_, c, runtime);
                --g_depth;
                return;
            }
            const int32_t from = I == 1 ? in<const coll::Finder>(a0)->count : 0;
            static Answer mine, its;
            static R5900Context kept;
            static uint8_t scratch[0x400], hit[0x50], plane[16];
            kept = *c;
            const uint32_t sp = GPR_U32(c, 29);
            std::memcpy(scratch, in<const uint8_t>(sp - 0x400u), sizeof scratch);
            if (I > 1)
                std::memcpy(hit, in<const uint8_t>(a0), I == 4 || I == 5 ? 0x28u : 0x50u);
            if (I >= 6)
                std::memcpy(plane, in<const uint8_t>(a1), 16);
            if (I == 5)
                SET_GPR_U32(c, 10, 0u); // (no word to the caller)
            e.code(ram_, c, runtime);
            readAnswer(I, GPR_U32(c, 2), a0, a1, from, mine);
            if (I == 1) // taken out again
            {
                coll::Finder &f = *in<coll::Finder>(a0);
                for (int32_t k = from; k < f.count && k < f.capacity; ++k)
                {
                    coll::u32 *l = in<coll::u32>(f.links + static_cast<uint32_t>(k) * 12u);
                    if (l[1] != 0u)
                        *in<coll::u32>(l[1]) = l[0];
                    if (l[0] != 0u)
                        in<coll::u32>(l[0])[1] = l[1];
                }
                f.count = from;
            }
            if (I > 1)
                std::memcpy(in<uint8_t>(a0), hit, I == 4 || I == 5 ? 0x28u : 0x50u);
            if (I >= 6)
                std::memcpy(in<uint8_t>(a1), plane, 16);
            std::memcpy(in<uint8_t>(sp - 0x400u), scratch, sizeof scratch);
            *c = kept;
            e.before(ram_, c, runtime);
            readAnswer(I, GPR_U32(c, 2), a0, a1, from, its);
            Compared &r = g_cmp[I];
            ++r.calls;
            const char *what = nullptr;
            double off = 0.0;
            if (I <= 1)
            {
                if (mine.v0 != its.v0 || mine.n != its.n)
                {
                    ++r.verdict;
                    what = "count";
                }
                else if (std::memcmp(mine.ids, its.ids, static_cast<size_t>(mine.n) * 8u) != 0)
                {
                    ++r.surface;
                    what = "ids";
                }
            }
            else if ((mine.v0 != 0u) != (its.v0 != 0u) || (I >= 6 && mine.v0 != its.v0))
            {
                ++r.verdict;
                what = "verdict";
            }
            else if (its.v0 == 1u || (I < 6 && its.v0 != 0u))
            {
                const double dx = mine.point.x - its.point.x, dy = mine.point.y - its.point.y, dz = mine.point.z - its.point.z;
                off = std::sqrt(dx * dx + dy * dy + dz * dz);
                ++r.points;
                if (off > r.largest)
                    r.largest = off;
                if (mine.id.object != its.id.object || mine.id.word != its.id.word)
                {
                    ++r.surface;
                    what = "surface";
                }
                if (off > 0.002)
                {
                    ++r.far;
                    what = "point";
                }
            }
            if (what == nullptr)
                ++r.same;
            else if (g_printed < 200u)
            {
                ++g_printed;
                if (I <= 1)
                {
                    std::fprintf(stderr, "[cw1chk] frame %llu %s %s: %d (%u) was %d (%u), at %.2f %.2f %.2f;", static_cast<unsigned long long>(sotc_decomp::g_gameFrame), kNames[I],
                                 what, mine.n, mine.v0, its.n, its.v0, static_cast<double>(vec(GPR_U32(&kept, 6)).x), static_cast<double>(vec(GPR_U32(&kept, 6)).y),
                                 static_cast<double>(vec(GPR_U32(&kept, 6)).z));
                    for (int side = 0; side < 2; ++side)
                    {
                        const Answer &x = side ? its : mine, &y = side ? mine : its;
                        int shown = 0;
                        for (int k = 0; k < x.n && shown < 6; ++k)
                        {
                            bool there = false;
                            for (int j = 0; j < y.n && !there; ++j)
                                there = y.ids[2 * j] == x.ids[2 * k] && y.ids[2 * j + 1] == x.ids[2 * k + 1];
                            if (!there)
                            {
                                std::fprintf(stderr, " %s %08x:%08x", side ? "lost" : "new", static_cast<unsigned>(x.ids[2 * k]), static_cast<unsigned>(x.ids[2 * k + 1]));
                                ++shown;
                            }
                        }
                    }
                    std::fprintf(stderr, "\n");
                }
                else
                    std::fprintf(stderr, "[cw1chk] frame %llu %s %s ra %08x: v0 %u was %u, %08x:%08x was %08x:%08x, off %.5f, at %.3f %.3f %.3f was %.3f %.3f %.3f\n",
                                 static_cast<unsigned long long>(sotc_decomp::g_gameFrame), kNames[I], what, static_cast<unsigned>(GPR_U32(&kept, 31)), static_cast<unsigned>(mine.v0),
                                 static_cast<unsigned>(its.v0), static_cast<unsigned>(mine.id.object), static_cast<unsigned>(mine.id.word), static_cast<unsigned>(its.id.object),
                                 static_cast<unsigned>(its.id.word), off, static_cast<double>(mine.point.x), static_cast<double>(mine.point.y), static_cast<double>(mine.point.z),
                                 static_cast<double>(its.point.x), static_cast<double>(its.point.y), static_cast<double>(its.point.z));
            }
            static uint64_t shownAt = 0;
            if (sotc_decomp::g_gameFrame >= shownAt + 600u)
            {
                shownAt = sotc_decomp::g_gameFrame;
                for (int i = 0; i < 10; ++i)
                    if (g_cmp[i].calls)
                        std::fprintf(stderr, "[cw1sum] frame %llu %s: calls %llu same %llu verdict %llu surface %llu points %llu over 2 mm %llu largest %.5f\n",
                                     static_cast<unsigned long long>(shownAt), kNames[i], static_cast<unsigned long long>(g_cmp[i].calls), static_cast<unsigned long long>(g_cmp[i].same),
                                     static_cast<unsigned long long>(g_cmp[i].verdict), static_cast<unsigned long long>(g_cmp[i].surface),
                                     static_cast<unsigned long long>(g_cmp[i].points), static_cast<unsigned long long>(g_cmp[i].far), g_cmp[i].largest);
            }
            --g_depth;
        }
        template <int... I>
        void comparers(PS2Runtime &runtime, std::integer_sequence<int, I...>)
        {
            (runtime.registerFunction(g_entries[I].address, compared<I>), ...);
        }
        // The walkers' wrappers (lifted functions elsewhere): the results they leave, as raw words.
        Entry g_wrappers[] = {{0x010D43E8u, groundFill, 0, nullptr}, {0x010DC7C0u, landing, 1, nullptr}, {0x010DC990u, waterStatus, 1, nullptr}};
        template <int I>
        void comparedWrapper(uint8_t *ram_, R5900Context *c, PS2Runtime *runtime)
        {
            const Entry &e = g_wrappers[I];
            if (g_depth != 0)
                return e.before(ram_, c, runtime);
            ++g_depth;
            static const char *const names[3] = {"groundFill", "landing", "waterStatus"};
            static uint64_t calls[3], differ[3];
            static double largest[3];
            static R5900Context kept;
            static uint8_t scratch[0x800];
            static uint32_t out[2][1100];
            kept = *c;
            const uint32_t sp = GPR_U32(c, 29), a0 = GPR_U32(c, 4), a1 = GPR_U32(c, 5);
            std::memcpy(scratch, in<const uint8_t>(sp - 0x800u), sizeof scratch);
            // the words each leaves: [0] a verdict, then exact ones, then floats from `floats` on
            uint32_t was[0x20];
            const uint32_t place[3] = {0u, a0, a0 + 0x10C0u};
            if (I == 1)
                std::memcpy(was, in<const uint8_t>(a0), 0x50);
            if (I == 2)
            {
                std::memcpy(was, in<const uint8_t>(place[2]), 0x10);
                std::memcpy(was + 4, in<const uint8_t>(a1), 0x10);
                was[8] = *in<const uint8_t>(a0 + 0x362u);
            }
            int n[2], floats[2];
            for (int side = 0; side < 2; ++side)
            {
                (side == 0 ? e.code : e.before)(ram_, c, runtime);
                uint32_t *o = out[side];
                n[side] = 0;
                o[n[side]++] = GPR_U32(c, 2);
                if (I == 0)
                {
                    const coll::Finder &f = *in<const coll::Finder>(a0);
                    int32_t k = f.count < f.capacity ? f.count : f.capacity;
                    k = k > 512 ? 512 : k;
                    o[0] = static_cast<uint32_t>(f.count);
                    for (int32_t i = 0; i < 2 * k; ++i)
                        o[n[side]++] = in<const uint32_t>(f.ids)[i];
                    floats[side] = n[side];
                }
                else if (I == 1)
                {
                    const coll::Hit &h = *in<const coll::Hit>(a0);
                    if (o[0] != 0u)
                        o[n[side]++] = h.id.object, o[n[side]++] = h.id.word;
                    floats[side] = n[side];
                    if (o[0] != 0u)
                        std::memcpy(o + n[side], &h.point, 12), n[side] += 3;
                    if (side == 0)
                        std::memcpy(in<uint8_t>(a0), was, 0x50);
                }
                else
                {
                    o[n[side]++] = *in<const uint8_t>(a0 + 0x362u);
                    floats[side] = n[side];
                    std::memcpy(o + n[side], in<const uint8_t>(a0 + 0x10C4u), 12);
                    std::memcpy(o + n[side] + 3, in<const uint8_t>(a1), 12);
                    n[side] += 6;
                    if (side == 0)
                    {
                        std::memcpy(in<uint8_t>(place[2]), was, 0x10);
                        std::memcpy(in<uint8_t>(a1), was + 4, 0x10);
                        *in<uint8_t>(a0 + 0x362u) = static_cast<uint8_t>(was[8]);
                    }
                }
                if (side == 0)
                {
                    std::memcpy(in<uint8_t>(sp - 0x800u), scratch, sizeof scratch);
                    *c = kept;
                }
            }
            ++calls[I];
            bool bad = n[0] != n[1] || floats[0] != floats[1] || std::memcmp(out[0], out[1], static_cast<size_t>(floats[0]) * 4u) != 0;
            for (int i = floats[0]; !bad && i < n[0]; ++i)
            {
                float a, b;
                std::memcpy(&a, &out[0][i], 4);
                std::memcpy(&b, &out[1][i], 4);
                const double d = std::fabs(static_cast<double>(a) - static_cast<double>(b));
                if (d > largest[I])
                    largest[I] = d;
                bad = d > 0.002;
            }
            if (bad && ++differ[I] <= 40u)
                std::fprintf(stderr, "[cw1chk] frame %llu %s differs: %u was %u, %d words was %d\n", static_cast<unsigned long long>(sotc_decomp::g_gameFrame), names[I],
                             static_cast<unsigned>(out[0][0]), static_cast<unsigned>(out[1][0]), n[0], n[1]);
            if ((calls[I] & 1023u) == 0u)
                std::fprintf(stderr, "[cw1sum] frame %llu %s: calls %llu differ %llu largest %.5f\n", static_cast<unsigned long long>(sotc_decomp::g_gameFrame), names[I],
                             static_cast<unsigned long long>(calls[I]), static_cast<unsigned long long>(differ[I]), largest[I]);
            --g_depth;
        }
        template <int... I>
        void wrapperComparers(PS2Runtime &runtime, std::integer_sequence<int, I...>)
        {
            ((g_wrappers[I].before = runtime.lookupFunction(g_wrappers[I].address), runtime.registerFunction(g_wrappers[I].address, comparedWrapper<I>)), ...);
        }
#endif
    }

    void eachEntry(void (*give)(void *to, uint32_t address, void (*code)(uint8_t *, R5900Context *, PS2Runtime *)), void *to)
    {
        for (const Entry &e : g_entries)
            give(to, e.address, e.code);
    }
    // ---- the walkers' own wrappers --------------------------------------------------------------------------------------------
    // A walker's surroundings into its finder: which of the ground's kinds stop it comes from its motion's flags (none: only
    // the last switch on), from its climbing direction (class +0x30) against the world's up, and its class's limits.
    void groundFill(uint8_t *, R5900Context *c, PS2Runtime *runtime)
    {
        Host h{c, runtime, GPR_U32(c, 29), GPR_U32(c, 31)};
        const uint32_t walker = GPR_U32(c, 6), cls = walker + 0x90u, motion = GPR_U32(c, 9);
        auto w = [](uint32_t a) { return *in<const coll::u32>(a); };
        auto f = [](uint32_t a) { return *in<const coll::f32>(a); };
        if (*in<const int8_t>(cls + 0x52Fu) == 0)
            return give(c, 0u);
        uint32_t s[17] = {};
        auto setf = [&](int i, float v) { std::memcpy(&s[i], &v, 4); };
        if (motion != 0u)
        {
            const uint32_t flags = w(motion + 0x68u);
            static constexpr int bit[9] = {5, 6, 7, 10, 8, 9, 12, 14, 16};
            for (int i = 0; i < 10; ++i)
                s[i] = (flags >> bit[i]) & 1u;
        }
        else
            s[8] = 1u;
        s[16] = walker;
        if (((w(w(cls + 0x1140u) + 0x9Cu) >> 1) & 1u) != 0u)
        {
            const V3 facing = vec(cls + 0x30u);
            const float l2 = dot(facing, facing);
            if (l2 > 0.00099999994f)
            {
                const V3 n = facing * (1.0f / std::sqrt(l2));
                setf(12, n.x);
                setf(13, n.y);
                setf(14, n.z);
                if (s[4] != 0u && dot(vec(sotc_decomp::relocated(g_ps2gmRdram, 0x010D4578u, 0x010D457Cu)), n) < f(cls + 0x424u))
                    s[4] = 0u;
                else
                    setf(9, f(cls + 0x428u));
                setf(10, f(cls + 0x42Cu));
            }
            else
                s[4] = s[5] = 0u;
        }
        bool all = true; // every kind stops it: no need to ask
        for (int i = 0; i < 8; ++i)
            all = all && s[i] != 0u;
        Query q;
        q.a = vec(GPR_U32(c, 7));
        q.b = vec(GPR_U32(c, 8));
        q.radius = c->f[12];
        q.finder = GPR_U32(c, 4);
        q.group = GPR_U32(c, 5);
        q.object = {w(cls + 0x358u) != 0u ? kNotRidden : kNotCompound, s, 0u, askObject, &h};
        if (!all)
            q.triangle = {kCharacterSurface, s, 0u, nullptr, nullptr};
        fill(q);
        give(c, 0u);
    }
    // What a walker stands on: from its end point (a2) down to the point at a3 raised by f12.
    void landing(uint8_t *, R5900Context *c, PS2Runtime *runtime)
    {
        Host h{c, runtime, GPR_U32(c, 29), GPR_U32(c, 31)};
        V3 to = vec(GPR_U32(c, 7));
        to.y += c->f[12];
        uint32_t v0 = 0u;
        if (Contacts *l = contacts(GPR_U32(c, 5)))
        {
            Touch t;
            const int i = clip(l, vec(GPR_U32(c, 6)), to, {kSlideJudge, nullptr, 0u, nullptr, nullptr}, t);
            if (i >= 0)
            {
                publish(GPR_U32(c, 4), *triangleAt(l, i), t);
                v0 = 1u;
            }
        }
        give(c, v0);
    }
    // Whether a walker is in water (class +0x362): a water surface between its root (t0) and the point f12 above it, with no
    // ground between; then the depth under that surface (+0x10c4, at most twice f12), its height (+0x10c8) and how far it is
    // above the head (+0x10cc).
    void waterStatus(uint8_t *, R5900Context *c, PS2Runtime *runtime)
    {
        Host h{c, runtime, GPR_U32(c, 29), GPR_U32(c, 31)};
        const uint32_t cls = GPR_U32(c, 4), surfaceAt = GPR_U32(c, 5), below = GPR_U32(c, 7), rootAt = GPR_U32(c, 8);
        const float height = c->f[12];
        const V3 root = vec(rootAt), head{root.x, root.y + height, root.z};
        const uint32_t hit = h.sp - 0x60u, headAt = h.sp - 0x70u; // (the water probe is still the game's: its frame below)
        putPoint(headAt, head);
        const Host deeper{c, runtime, h.sp - 0x80u, h.ra};
        bool wet = ask(deeper, 0x01127478u, hit, rootAt, headAt,
                       *in<const coll::u32>(cls + 0xE38u) + static_cast<uint32_t>(static_cast<int32_t>(*in<const int16_t>(cls + 0x370u)) * 4)) != 0u;
        SET_GPR_U32(c, 29, h.sp);
        const Filter judge{kSlideJudge, nullptr, 0u, nullptr, nullptr};
        Touch t;
        V3 surface{};
        if (wet)
        {
            surface = vec(hit + 0x40u);
            if (Contacts *l = contacts(cls + 0xE20u))
                wet = clip(l, root, head, judge, t) < 0 || !(surface.y < t.point.y);
        }
        if (wet)
        {
            *in<coll::Vec4>(surfaceAt) = *in<const coll::Vec4>(hit + 0x40u);
            Contacts *l = contacts(below);
            const float depth = l != nullptr && clip(l, surface, {surface.x, surface.y + height + height, surface.z}, judge, t) >= 0 ? surface.y - t.point.y
                                                                                                                                   : -height - height;
            *in<coll::f32>(cls + 0x10C4u) = depth;
            *in<uint8_t>(cls + 0x362u) = 1u;
            *in<coll::f32>(cls + 0x10C8u) = surface.y;
            *in<coll::f32>(cls + 0x10CCu) = surface.y - head.y;
        }
        give(c, static_cast<uint32_t>(static_cast<int32_t>(*in<const int8_t>(cls + 0x362u))));
    }
    void removeEntry(uint8_t *, R5900Context *c, PS2Runtime *)
    {
        removeFrom(GPR_U32(c, 4), GPR_S32(c, 5));
        give(c, 1u);
    }

    void slidePlain(uint8_t *, R5900Context *c, PS2Runtime *runtime)
    {
        const Host h{c, runtime, GPR_U32(c, 29), GPR_U32(c, 31)};
        give(c, slideList(h, GPR_U32(c, 4), GPR_U32(c, 5), GPR_U32(c, 6), GPR_U32(c, 7), GPR_U32(c, 8), {}, 0u, 0u, c->f[12]));
    }

    // After the other natives are in the table (sotc_decomp's install). SOTC_CW1=0: the code before this round.
    void install(PS2Runtime &runtime)
    {
        const char *on = std::getenv("SOTC_CW1");
        g_on = on == nullptr || std::atoi(on) != 0;
        const char *log = ps2_diag::env("SOTC_CW1_LOG");
        g_logEvery = log ? static_cast<uint32_t>(std::atoi(log)) : 0u;
        for (Entry &e : g_entries)
        {
            e.before = runtime.lookupFunction(e.address);
            if (g_on)
                runtime.registerFunction(e.address, e.code);
        }
        if (g_logEvery != 0u)
            timers(runtime, std::make_integer_sequence<int, kEntries>{});
#if PS2X_CW1_CHECK
        if (ps2_diag::env("SOTC_CW1_CHECK"))
        {
            comparers(runtime, std::make_integer_sequence<int, kEntries>{});
            wrapperComparers(runtime, std::make_integer_sequence<int, 3>{});
        }
#endif
        std::fprintf(stderr, "[cw1] the collision world %s\n", g_on ? "on" : "off (SOTC_CW1=0)");
    }
}
