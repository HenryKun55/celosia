// Round CW1 (cw1_coll.h, docs/decomp_cw1.md): where the game's own code asks the collision world: each entry reads the
// call's arguments once, asks cw1, and publishes the answer in the layout its unconverted callers read.
#include "cw1_coll.h"
#include "pf10.h"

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

extern "C" uint8_t *g_ps2gmRdram;
namespace decomp_hot44a
{
    bool movedPointDirect(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t out, uint32_t id, uint32_t point, uint32_t which, uint32_t sp0,
                          uint32_t ra, uint32_t &k, bool &made);
}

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
            const pf8probe::Scope probe(pf8probe::kFillAskObj);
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
        // The walkers' stop: the sphere against the finder's planes of earlier walls (t0), then its triangles. `moved`: the start
        // is where each triangle's part was a frame ago (the first stop of a frame), else the same for all.
        constexpr uint32_t kMovedPoint = 0x01118B88u, kWallPlane = 0x0111DDC0u;
        // 01118B88 (where a point on the surface `id` was a frame ago) into `out`: asked as before, or with SOTC_PF10_MOVED a
        // C++ call of the core the table's entry reaches (decomp_hot44a::movedPointDirect). The check: both, the direct call
        // first, its point and v0 compared with the call's (the call goes last: the game goes on from it).
        void movedAsk(const Host &h, uint32_t out, uint32_t id, uint32_t point, uint32_t which)
        {
            const pf10::probe::Scope probe(pf10::probe::kStop, pf10::probe::playerNow(), 1u);
            if (pf10::active(pf10::kMoved))
            {
                uint32_t k = 0u;
                bool made = true;
                if (!pf10::check())
                {
                    if (decomp_hot44a::movedPointDirect(g_ps2gmRdram, h.c, h.runtime, out, id, point, which, h.sp - 0x80u, h.ra, k, made))
                    {
                        SET_GPR_U32(h.c, 29, h.sp); // (as the call leaves them)
                        SET_GPR_U32(h.c, 31, h.ra);
                        return;
                    }
                }
                else
                {
                    const uint64_t sp = GPR_U64(h.c, 29), ra = GPR_U64(h.c, 31);
                    if (decomp_hot44a::movedPointDirect(g_ps2gmRdram, h.c, h.runtime, out, id, point, which, h.sp - 0x80u, h.ra, k, made))
                    {
                        SET_GPR_U64(h.c, 29, sp);
                        SET_GPR_U64(h.c, 31, ra);
                        const coll::Vec4 mine = *in<const coll::Vec4>(out & ~0xFu);
                        // the registers the direct call left (VU0, ACC, f0 / f1, fcr31, v0 - t3)
                        struct Regs // (bytes: no 16-byte NEON access on the stack, spalign)
                        {
                            uint8_t vf[32][16], acc[16];
                            float f0, f1;
                            uint32_t fcr31;
                            uint32_t g[10];
                        };
                        auto regs = [&](Regs &x)
                        {
                            std::memset(&x, 0, sizeof x);
                            std::memcpy(x.vf, h.c->vu0_vf, sizeof x.vf);
                            std::memcpy(x.acc, &h.c->vu0_acc, sizeof x.acc);
                            x.f0 = h.c->f[0];
                            x.f1 = h.c->f[1];
                            x.fcr31 = h.c->fcr31;
                            for (int j = 0; j < 10; ++j)
                                x.g[j] = GPR_U32(h.c, 2 + j);
                        };
                        Regs a, b;
                        regs(a);
                        const uint32_t v0 = ask(h, kMovedPoint, out, id, point, which);
                        regs(b);
                        // the point and v0 always; the registers when the direct call made no cache entry (else the call, made
                        // second, finds it made and leaves the registers of that path)
                        pf10::checked(pf10::kMoved, std::memcmp(&mine, in<const coll::Vec4>(out & ~0xFu), 16) == 0 && v0 == k, "a moved point");
                        if (!made)
                        {
                            size_t at = sizeof a;
                            if (std::memcmp(&a, &b, sizeof a) != 0)
                            {
                                // the first byte that differs (volatile: no vector loop on the stack, spalign)
                                const volatile uint8_t *pa = reinterpret_cast<const uint8_t *>(&a), *pb = reinterpret_cast<const uint8_t *>(&b);
                                at = 0;
                                while (at < sizeof a && pa[at] == pb[at])
                                    ++at;
                            }
                            char what[64];
                            std::snprintf(what, sizeof what, "the registers (byte %u of the record)", static_cast<unsigned>(at));
                            pf10::checked(pf10::kMovedRegs, at == sizeof a, what);
                        }
                        return;
                    }
                }
                SET_GPR_U32(h.c, 29, h.sp);
                SET_GPR_U32(h.c, 31, h.ra);
                pf10::probe::count(pf10::probe::kStop, pf10::probe::playerNow(), 5u); // declined: asked as before
            }
            ask(h, kMovedPoint, out, id, point, which);
        }
        struct Stop
        {
            uint32_t kind = 0u; // 0 none, 1 a triangle, else the wall plane's
            V3 point{}, n{};
            float d = 0.0f;
            coll::SurfaceId id{};
        };
        struct World // what a walker slides against
        {
            uint32_t finder, walls;
            Filter filter;
            float radius;
        };
        template <class Told>
        Stop stop(const Host &h, const World &w, V3 start, V3 end, bool moved, Told told)
        {
            const pf10::probe::Scope probe(pf10::probe::kStop, pf10::probe::playerNow(), 4u);
            R5900Context *c = h.c;
            Stop r;
            r.point = end;
            if (w.walls != 0u)
                if (const uint32_t n = *in<const coll::u32>(w.walls + 0x20u); n != 0u)
                {
                    // (the edge finder's wall planes, a record of 0x14 bytes each: still the game's test, on its own stack)
                    const uint32_t frame = h.sp - 0x100u, from = frame, plane = frame + 0x10u, test = frame + 0x20u, start2 = frame + 0x70u, to = frame + 0x80u;
                    const Host deeper{h.c, h.runtime, frame, h.ra};
                    putPoint(from, start);
                    begin();
                    uint32_t at = *in<const coll::u32>(w.walls + 0x24u);
                    for (uint32_t i = 0; i < n; ++i, at += 0x14u)
                    {
                        const coll::SurfaceId id = *in<const coll::SurfaceId>(at);
                        if (w.filter.address != 0u && !passes(w.filter, *triangle(id.object, id.word)))
                            continue;
                        if (moved)
                            movedAsk(deeper, start2, at, from, 1u);
                        putPoint(to, r.point);
                        c->f[12] = w.radius;
                        SET_GPR_U32(c, 8, at);
                        SET_GPR_U32(c, 9, w.walls);
                        uint32_t k;
                        {
                            const pf10::probe::Scope probe(pf10::probe::kStop, pf10::probe::playerNow(), 2u);
                            k = ask(deeper, kWallPlane, test, plane, moved ? start2 : from, to);
                        }
                        if (k == 0u)
                            continue;
                        r.point = vec(test + 0x40u);
                        r.n = vec(plane);
                        r.d = in<const coll::Vec4>(plane)->w;
                        r.id = id;
                        r.kind = k;
                        if (k - 5u < 2u)
                            putPoint(from, r.point);
                        told(r, at);
                    }
                    SET_GPR_U32(c, 29, h.sp);
                    SET_GPR_U32(c, 31, h.ra);
                }
            Contacts *l = contacts(w.finder);
            if (l == nullptr)
                return r;
            V3 from = start;
            uint32_t object = 0u, part = ~0u;
            for (int i = 0, n = count(l); i < n; i += 4)
            {
                uint32_t m = reachable(l, i, r.point, w.radius);
                while (m != 0u)
                {
                    const int k = __builtin_ctz(m);
                    m &= m - 1u;
                    const Triangle *t = i + k < n ? triangleAt(l, i + k) : nullptr;
                    if (t == nullptr || !passes(w.filter, *t))
                        continue;
                    if (moved && !coll::independent(t->word))
                    {
                        // a skinned triangle: its nearest vertex's move (01118B88)
                        *in<coll::SurfaceId>(h.sp - 0x30u) = {t->object, t->word};
                        putPoint(h.sp - 0x50u, start);
                        const Host deeper{h.c, h.runtime, h.sp - 0x50u, h.ra};
                        movedAsk(deeper, h.sp - 0x40u, h.sp - 0x30u, h.sp - 0x50u, 1u);
                        SET_GPR_U32(c, 29, h.sp);
                        from = vec(h.sp - 0x40u);
                        part = ~0u;
                    }
                    else if (moved && (t->object != object || (t->word >> 24) != part))
                    {
                        object = t->object;
                        part = t->word >> 24;
                        movedWith(*t, start, from);
                    }
                    Touch o;
                    const int s = sweepFace(*t, from, r.point, w.radius, o);
                    if (s == kClear || (s == kMiss && !sweepEdges(*t, from, r.point, w.radius, o)))
                        continue;
                    r.kind = 1u;
                    r.point = o.point;
                    r.n = o.n;
                    r.d = o.d;
                    r.id = {t->object, t->word};
                    told(r, in<const coll::Finder>(w.finder)->ids + static_cast<uint32_t>(i + k) * 8u);
                    m = reachable(l, i, r.point, w.radius) & ~((2u << k) - 1u); // the end moved
                }
            }
            return r;
        }
        void publish(uint32_t out, const Stop &r)
        {
            putPoint(out, r.point);
            putPlane(out + 0x10u, r.n, r.d);
            *in<coll::SurfaceId>(out + 0x20u) = r.id;
        }
        // ClipCollisionFinderWithKeep4DSlopeLimit (0x111ecf0) and ...CB (0x111ef10: a filter, a word for each touch).
        uint32_t stopEntry(const Host &h, uint32_t out, uint32_t startAt, uint32_t endAt, const World &w, uint32_t onTouch, uint32_t user)
        {
            const V3 start = vec(startAt), end = vec(endAt);
            *in<coll::Vec4>(out) = *in<const coll::Vec4>(endAt);
            const Stop r = stop(h, w, start, end, true,
                                [&](const Stop &s, uint32_t idAt)
                                {
                                    if (onTouch == 0u)
                                        return;
                                    publish(out, s); // (the caller's judge reads it)
                                    const pf10::probe::Scope probe(pf10::probe::kStop, pf10::probe::playerNow(), 3u);
                                    ask(h, onTouch, idAt, s.kind, user);
                                });
            if (r.kind != 0u)
                publish(out, r);
            return r.kind;
        }

        // ---- the slide -------------------------------------------------------------------------------------------------------
        struct Plane
        {
            V3 n;
            float d;
        };
        // Round WB: the PS2's arithmetic where the host's would make an Inf / NaN. Before WB's fix in inside() (cw1_coll.cpp) a
        // triangle with no area at Barba's ledge reached the slide as a plane with n = 0: onto's 0 / 0 and unit's 1 / sqrt(0)
        // made Inf, 0 x Inf made NaN, xz put Wander at -FLT_MAX and the camera followed him into the fog (the white screen).
        // The original (GetPlaneFittingPointForUnnormalizedPlane 0x1134440: div.s; the body 0x111f688: VU0 RSQRT, vmulq) gets
        // +-FLT_MAX for x / 0 (the sign: the xor of the operands') and 0 x FLT_MAX = 0: such a plane moves nothing. ps2Div /
        // ps2Mul / ps2Add give those (a guard for any zero-normal plane left, e.g. a wall plane); every other case is the same
        // host division, product and sum as before (the same bits).
        inline float ps2Clamp(float v) { return std::isinf(v) ? std::copysign(3.40282347e+38f, v) : v; }
        inline float ps2Div(float a, float b)
        {
            if (b == 0.0f)
                return (std::signbit(a) != std::signbit(b)) ? -3.40282347e+38f : 3.40282347e+38f;
            return ps2Clamp(a / b);
        }
        inline V3 ps2Mul(V3 v, float s) { return {ps2Clamp(v.x * s), ps2Clamp(v.y * s), ps2Clamp(v.z * s)}; }
        inline V3 ps2Add(V3 a, V3 b) { return {ps2Clamp(a.x + b.x), ps2Clamp(a.y + b.y), ps2Clamp(a.z + b.z)}; }
        inline V3 onto(const Plane &p, V3 q) { return ps2Add(q, ps2Mul(p.n, -ps2Div(dot(p.n, q) + p.d, dot(p.n, p.n)))); }
        inline V3 unit(V3 v)
        {
            const float l2 = dot(v, v);
            return ps2Mul(v, l2 == 0.0f ? 3.40282347e+38f : 1.0f / std::sqrt(l2));
        }
        // The plane that closes the corner between two walls at `at`: upright on their common line, facing out of `a` (0x1133df8
        // with t0 0). False: the walls are as good as parallel, or a level gutter whose sides face each other.
        bool cornerPlane(const Plane &a, const Plane &b, V3 at, Plane &out)
        {
            V3 line = cross(a.n, b.n);
            if (dot(line, line) < 0.00099999994f)
                return false;
            line = unit(line);
            out.n = unit(cross(line, a.n));
            // where the two walls meet the plane across their line at `at`
            const float dl = -dot(line, at);
            const V3 bl = cross(b.n, line), la = cross(line, a.n), ab = cross(a.n, b.n);
            const V3 p = ps2Mul(bl * a.d + la * b.d + ab * dl, ps2Div(-1.0f, dot(a.n, bl)));
            out.d = -dot(out.n, p);
            const bool level = line.y < 0.0f ? line.y > -0.01f : line.y < 0.01f;
            return !(level && a.n.y >= 0.0f && b.n.y >= 0.0f && dot(a.n, b.n) <= 0.0f);
        }
        // The result's layout: the point, the first wall's plane and id; +0x30 the first stop on a surface whose attribute's lowest
        // bit is set (+0x60: there is one); +0x70 / +0x74 the smallest and largest of the stops' works' +0x20.
        struct Slide
        {
            uint32_t out;
            uint32_t least, most;
            void note(const Stop &r, bool first)
            {
                const uint32_t cls = classOf(r.id.object);
                if (*in<const coll::u32>(out + 0x60u) == 0u && (*in<const coll::u32>(triangle(r.id.object, r.id.word)->attribute) & 1u) != 0u)
                {
                    publish(out + 0x30u, r);
                    *in<coll::u32>(out + 0x60u) = 1u;
                }
                const int32_t v = *in<const coll::s32>(*in<const coll::u32>(cls + coll::layout::kWork) + 0x20u);
                if (first || v < *in<const coll::s32>(out + 0x70u))
                    *in<coll::s32>(out + 0x70u) = v;
                if (first || v > *in<const coll::s32>(out + 0x74u))
                    *in<coll::s32>(out + 0x74u) = v;
            }
        };
        // SlideCollisionFinder4D (0x1126c10) and ...CB (0x1126e30), with their body 0x111f688: the way from start to end stopped
        // at the first wall, what is left of it along that wall (`push` off it), stopped at a second one, and the rest along
        // the second or down their corner. 0 no wall, 1, or 2: the corner.
        uint32_t slideAlong(const Host &h, uint32_t out, V3 start, V3 end, const World &w, float push)
        {
            const auto quiet = [](const Stop &, uint32_t) {};
            *in<coll::u32>(out + 0x60u) = 0u;
            const Stop first = stop(h, w, start, end, true, quiet);
            if (first.kind == 0u)
                return 0u;
            Slide s{out, 0u, 0u};
            s.note(first, true);
            const Plane a{first.n, first.d};
            putPlane(out + 0x10u, a.n, a.d);
            *in<coll::SurfaceId>(out + 0x20u) = first.id;
            const V3 off = unit(a.n) * push;
            const V3 along = onto(a, end) + off;
            const Stop second = stop(h, w, first.point + off, along, false, quiet);
            if (second.kind == 0u)
            {
                putPoint(out, along);
                return 1u;
            }
            s.note(second, false);
            const Plane b{second.n, second.d};
            uint32_t mode = 1u;
            V3 from, to;
            Plane corner;
            if (cornerPlane(b, a, second.point, corner) && dot(corner.n, end) + corner.d < 0.0f && cornerPlane(a, b, second.point, corner))
            {
                const V3 o = unit(corner.n) * push;
                to = onto(corner, along) + o;
                from = second.point + o;
                mode = 2u;
            }
            else
            {
                const V3 o = unit(b.n) * push;
                to = onto(b, end) + o;
                from = second.point + o;
            }
            const Stop third = stop(h, w, from, to, false, quiet);
            putPoint(out, third.kind != 0u ? third.point : to);
            if (third.kind != 0u)
                s.note(third, false);
            return mode;
        }
        void slideFilteredEntry(uint8_t *, R5900Context *c, PS2Runtime *runtime)
        {
            Host h{c, runtime, GPR_U32(c, 29), GPR_U32(c, 31)};
            const uint32_t user = GPR_U32(c, 11);
            give(c, stopEntry(h, GPR_U32(c, 4), GPR_U32(c, 5), GPR_U32(c, 6), {GPR_U32(c, 7), GPR_U32(c, 8), filterAt(GPR_U32(c, 9), user, h), c->f[12]}, GPR_U32(c, 10), user));
        }

        struct Entry
        {
            uint32_t address;
            Code code;
            int timer;
        };
        constexpr Entry g_entries[] = {
            {0x01124C88u, fillEntry, 0},           {0x01116958u, objectEntry, 0},
            {0x01125CC0u, clipEntry<true>, 1},     {0x01125DC8u, clipEntry<false>, 1},
            {0x01125F90u, keepEntry, 2},           {0x0111EF10u, slideFilteredEntry, 3},
            {0x01129988u, sweepEntry<true, true>, 2}, {0x0111C078u, sweepEntry<true, false>, 2},
            {0x0111C810u, sweepEntry<false, true>, 2}, {0x01129FA8u, emptyEntry, 0},
            {0x01126C10u, slideAll, 3},
        };
        constexpr int kEntries = static_cast<int>(sizeof g_entries / sizeof g_entries[0]);

        // SOTC_CW1_LOG=<frames>: each entry's calls and time a frame.
        uint32_t g_logEvery = 0;
        uint64_t g_logAt = 0;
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
                std::fprintf(stderr, "[cw1] frame %llu:", static_cast<unsigned long long>(f));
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
                std::fprintf(stderr, "[cw1] frame %llu: seg %.1f us (%.1f calls) objects %.1f parts %.1f leaves %.1f skinned parts %.1f checked %.1f (near %.1f flagged %.1f known %.1f) tested %.1f made %.1f hits %.1f posed parts %.2f triangles %.1f topologies %.2f vertices %.1f\n",
                             static_cast<unsigned long long>(f), d(&Stats::segUs), d(&Stats::segments), d(&Stats::segObjects), d(&Stats::segParts), d(&Stats::segLeaves),
                             d(&Stats::segSkinPartsNear), d(&Stats::segSkinChecked), d(&Stats::segSkinNear), d(&Stats::segSkinFlag), d(&Stats::segSkinKnown), d(&Stats::segTested),
                             d(&Stats::segMade), d(&Stats::segHits), d(&Stats::posedParts), d(&Stats::posedTris), d(&Stats::posedTopo), d(&Stats::posedVerts));
            }
            last = g_stats;
            g_logAt = f;
        }
        template <int I>
        void timed(uint8_t *ram_, R5900Context *c, PS2Runtime *runtime)
        {
            const Entry &e = g_entries[I];
            logTick();
            const uint64_t t0 = now();
            e.code(ram_, c, runtime);
            g_stats.us[e.timer] += now() - t0;
            ++g_stats.calls[e.timer];
        }
        template <int... I>
        void timers(PS2Runtime &runtime, std::integer_sequence<int, I...>)
        {
            (runtime.registerFunction(g_entries[I].address, timed<I>), ...);
        }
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
        pf8probe::tick();
        const pf8probe::Scope probe(pf8probe::kFill);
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
            for (int i = 0; i < 9; ++i)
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
        give(c, stopEntry(h, GPR_U32(c, 4), GPR_U32(c, 5), GPR_U32(c, 6), {GPR_U32(c, 7), GPR_U32(c, 8), {}, c->f[12]}, 0u, 0u));
    }
    void gone(uint8_t *, R5900Context *c, PS2Runtime *)
    {
        std::fprintf(stderr, "[cw1] a converted function's old body was called (pc %08x, ra %08x): stop\n", static_cast<unsigned>(c->pc), static_cast<unsigned>(GPR_U32(c, 31)));
        std::fflush(stderr);
        std::abort();
    }
    void slideFiltered(uint8_t *, R5900Context *c, PS2Runtime *runtime)
    {
        Host h{c, runtime, GPR_U32(c, 29), GPR_U32(c, 31)};
        give(c, slideAlong(h, GPR_U32(c, 4), vec(GPR_U32(c, 5)), vec(GPR_U32(c, 6)),
                           {GPR_U32(c, 7), GPR_U32(c, 8), filterAt(GPR_U32(c, 9), GPR_U32(c, 10), h), c->f[12]}, c->f[13]));
    }
    void slideAll(uint8_t *, R5900Context *c, PS2Runtime *runtime)
    {
        const Host h{c, runtime, GPR_U32(c, 29), GPR_U32(c, 31)};
        give(c, slideAlong(h, GPR_U32(c, 4), vec(GPR_U32(c, 5)), vec(GPR_U32(c, 6)), {GPR_U32(c, 7), GPR_U32(c, 8), {}, c->f[12]}, c->f[13]));
    }

    // After the other natives are in the table (sotc_decomp's install).
    void install(PS2Runtime &runtime)
    {
        const char *log = ps2_diag::env("SOTC_CW1_LOG");
        g_logEvery = log ? static_cast<uint32_t>(std::atoi(log)) : 0u;
        g_segTimed = g_logEvery != 0u;
        for (const Entry &e : g_entries)
            runtime.registerFunction(e.address, e.code);
        if (g_logEvery != 0u)
            timers(runtime, std::make_integer_sequence<int, kEntries>{});
    }
}
