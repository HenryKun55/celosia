// Round NB39 (docs/decomp_nb39.md): the two water probes as host C++ on the collision DB's water meshes. It replaces, in
// decomp_collision.cpp, round 40's waterProbe / waterSurface bodies (with S2's pre-tests, s2_water.h, and S6's host index,
// s6_coll.h), round D2's waterProbeD1 / waterProbeD2Core, round D3's waterSurfaceD3 / d3WaterSurfaceCore and their Sw
// dispatchers.
//
// The water mesh of a layout object (its class: GetLayoutClass's table by the kind at +8): the class's +0x184 -> +0x20
// record, +0x38 the triangle count, +0x3C the triangles (0x20 bytes: +4 the height, +8.. three xz vertices); the class's
// +0x164 the object's world-to-local matrix (four rows).
//
//  - manager_sub_01117EA0 (probe): a1 / a2 a segment's ends, a3 the water's object. Both ends into the object's space,
//    then each triangle: the second end's xz in it by the code's own barycentric (VU0 outer products and dots, two FPU
//    divides, 2e-5 of slack) and an end under its height: the original code from the start (the ray down, the hit into
//    world space; rare on the route). Otherwise v0 0 and f0 as the last triangle's test leaves it. With S2 (the game
//    thread) only the triangles whose xz box holds the end, and the last one, are tested (S6: from the mesh's host index).
//  - manager_sub_01117340 (surface): a0 the result, a1 / a2 the segment, a3 the water's object, t1 a triangle filter,
//    t3 its user word. Each triangle's origin, edges and height go into the work block (0x118ce20, relocated; only the x
//    and z words), the segment's crossing of the height (b over, a under) into the crossing block, then the crossing's
//    xz in the triangle: inside, the original code from the start (it writes the blocks again with the same words).
//    A filter is a guest call per triangle (a0 the object, a1 the work block, a2 t3), and a crossing with one (b under
//    a) is the original code's from the start. Without a filter on the game thread only the triangles with the height
//    between the ends (S6: by the index's sorted heights and cells) and the last one run.
//
// The arithmetic is each old path's own: the S2 / S6 paths in the plain float / VU0-lane ops rounds D2 / D3 proved
// (no operand clamps on the mesh, the clamped matrix and point of the probe), the plain loops (worker lane, a filter)
// round 40's clamped VU0 ops; the FPU's divide flags kept in fcr31. The probe's "original code" answer from D2's
// arithmetic was always checked by round 40's body run from the start (D2's adapter fell back to it), so it still is:
// probePass<true> decides then (the two differ on denormal / huge values).
// Host state: the collision caches' epoch (decomp_collision's runs count) moves at each entry past the call-site check.
// The meshes, blocks and objects are in main RAM (the 32 MB block's addressing).
// Proof: tools/nb39_col3_check.py (the old bodies against this, docs/decomp_nb39.md).
#include "host_kit.h"
#include "a9sweep.h"
#include "runtime/ps2_diag.h"
#include "s6_coll.h"
#include "hc1.h"
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <vector>
#include "s2_water.h"

namespace decomp_collision
{
    extern uint64_t g_guestRuns, g_guestRunsW;
}

namespace coll_water
{
    using namespace host_kit;

    constexpr uint32_t kProbe = 0x01117EA0u, kSurface = 0x01117340u, kLayoutClass = 0x010F1A20u;
    constexpr uint32_t kProbeSite = 0x01117EE8u, kSurfaceSite = 0x01117394u, kFilterRet = 0x01117490u;

    inline bool onWorker(const PS2Runtime *rt) { return sotc_decomp::onWorkerLane(rt); }
    inline void moved(const PS2Runtime *rt) { ++(onWorker(rt) ? decomp_collision::g_guestRunsW : decomp_collision::g_guestRuns); }
    // the original code from the start (the ray down and the hit: a guest body)
    inline void original(const Thread &t, uint32_t at) { sotc_decomp::recompiled(at)(t.block, t.c, t.rt); }

    // GetLayoutClass's cases (the jump table's offsets by kind 9..22)
    inline uint32_t layoutClass(uint32_t object, uint32_t kind)
    {
        static constexpr uint8_t kOffset[14] = {0x90u, 0x20u, 0x90u, 0u, 0x90u, 0u, 0u, 0u, 0x20u, 0u, 0x20u, 0u, 0u, 0x90u};
        const uint32_t index = kind - 9u;
        return index < 14u && kOffset[index] != 0u ? object + kOffset[index] : 0u;
    }

    // ---- the S2 / S6 paths' arithmetic: plain float subtract / add (the FPU's operand alignment, no result clamp), plain
    // compares, VU0 lanes with the result clamp only ------------------------------------------------------------------
    inline float sub(float a, float b)
    {
        if (!ps2FpuSignsDiffer(a, b))
            ps2FpuAlignOperands(a, b);
        return a - b;
    }
    inline float add(float a, float b)
    {
        if (ps2FpuSignsDiffer(a, b))
            ps2FpuAlignOperands(a, b);
        return a + b;
    }
    inline V pmul(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }
    inline V padd(V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); }
    inline V psub(V a, V b) { return ps2VuClampNF(_mm_sub_ps(a, b)); }
    template <int L>
    inline float lane(V v)
    {
        alignas(16) float f[4];
        _mm_store_ps(f, v);
        return f[L];
    }
    // vopmula.xyz / vopmsub.xyz: a x b in xyz (w: 0 - 0 of the w products)
    inline V pOuter(V a, V b)
    {
        const V a1 = _mm_shuffle_ps(a, a, _MM_SHUFFLE(3, 0, 2, 1)), a2 = _mm_shuffle_ps(a, a, _MM_SHUFFLE(3, 1, 0, 2));
        const V b1 = _mm_shuffle_ps(b, b, _MM_SHUFFLE(3, 0, 2, 1)), b2 = _mm_shuffle_ps(b, b, _MM_SHUFFLE(3, 1, 0, 2));
        return psub(pmul(a1, b2), pmul(b1, a2));
    }
    // the x lane of 0 + m.x + m.y + m.z (m = a * b; the products by one of vmadday / vmaddz left out)
    inline float pDot(V a, V b)
    {
        const V m = pmul(a, b);
        V acc = padd(_mm_setzero_ps(), bc<0>(m));
        acc = padd(acc, bc<1>(m));
        return lane<0>(padd(acc, bc<2>(m)));
    }
    // vmulax / vmadday / vmaddaz / vmaddw by the four rows at mt
    inline V pXf(const Block &g, uint32_t mt, V v, bool clampIn)
    {
        auto n = [&](V x) { return clampIn ? ps2VuNormalize(x) : x; };
        V r = pmul(n(g.q(mt)), bc<0>(v));
        r = padd(r, pmul(n(g.q(mt + 0x10u)), bc<1>(v)));
        r = padd(r, pmul(n(g.q(mt + 0x20u)), bc<2>(v)));
        return padd(r, pmul(n(g.q(mt + 0x30u)), bc<3>(v)));
    }

    // ---- the plain loops' arithmetic: VU0 ops with both clamps (round 40's) -------------------------------------------
    inline V cmul(V a, V b) { return ps2VuResult(_mm_mul_ps(a, b)); }
    inline V cadd(V a, V b) { return ps2VuResult(_mm_add_ps(a, b)); }
    inline V csub(V a, V b) { return ps2VuResult(_mm_sub_ps(a, b)); }
    inline V cOpm(V a, V b) { return cmul(yzx(a), zxy(b)); }
    inline V cOuter(V a, V b) { return csub(cOpm(a, b), cOpm(b, a)); }
    // vaddw.x vf10, vf0, vf0 (1); vmul.xyz vf11, a, b; vaddax.x ACC, vf0, vf11x; vmadday.x ACC, vf10, vf11y; vmaddz.x
    inline float cDot(V a, V b)
    {
        const V m = cmul(a, b), one = _mm_set1_ps(1.0f);
        V acc = cadd(_mm_setzero_ps(), bc<0>(m));
        acc = cadd(acc, cmul(one, bc<1>(m)));
        return lx(cadd(acc, cmul(one, bc<2>(m))));
    }
    inline V cXf(const Block &g, uint32_t mt, V v)
    {
        const V c = ps2VuNormalize(v);
        V r = cmul(ps2VuNormalize(g.q(mt)), bc<0>(c));
        r = cadd(r, cmul(ps2VuNormalize(g.q(mt + 0x10u)), bc<1>(c)));
        r = cadd(r, cmul(ps2VuNormalize(g.q(mt + 0x20u)), bc<2>(c)));
        return cadd(r, cmul(ps2VuNormalize(g.q(mt + 0x30u)), bc<3>(c)));
    }

    const float kLow = fromBits(0xB7A7C5ACu), kHigh = fromBits(0x37A7C5ACu);

    // ---- manager_sub_01117EA0 -------------------------------------------------------------------------------------------
    // One pass over the mesh in one of the two arithmetics: kOld false, round D2's (the plain ops); true, round 40's (the
    // clamped ones). True when the call goes to the original code; f0 as the last triangle's test leaves it.
    template <bool kOld>
    bool probePass(const Thread &t, const Block &g, uint32_t cls, float &f0, uint32_t &fcr31)
    {
        const uint32_t mat = g.word(cls + 0x164u), rec = g.word(g.word(cls + 0x184u) + 0x20u);
        const V p0 = kOld ? cXf(g, mat, g.q(t.get32(5))) : pXf(g, mat, ps2VuNormalize(g.q(t.get32(5))), true);
        const V p1 = kOld ? cXf(g, mat, g.q(t.get32(6))) : pXf(g, mat, ps2VuNormalize(g.q(t.get32(6))), true);
        const float p0y = lane<1>(p0), p1x = lane<0>(p1), p1y = lane<1>(p1), p1z = lane<2>(p1);
        const int32_t count = static_cast<int32_t>(g.word(rec + 0x38u));
        const uint32_t t0 = g.word(rec + 0x3Cu);
        auto dif = [](float a, float b) { return kOld ? fsub(a, b) : sub(a, b); };
        auto less = [](float a, float b) { return kOld ? lt(a, b) : a < b; };
        auto edge = [](float x, float z)
        {
            const V v = _mm_setr_ps(x, 0.0f, z, 0.0f);
            return kOld ? ps2VuNormalize(v) : v;
        };
        auto outer = [](V a, V b) { return kOld ? cOuter(a, b) : pOuter(a, b); };
        auto dot = [](V a, V b) { return kOld ? cDot(a, b) : pDot(a, b); };
        // one triangle: true when the call goes to the original code
        auto tri = [&](uint32_t at) -> bool
        {
            const float vx = g.flt(at + 8u), vz = g.flt(at + 0xCu);
            const V a = edge(dif(g.flt(at + 0x10u), vx), dif(g.flt(at + 0x14u), vz));
            const V b = edge(dif(g.flt(at + 0x18u), vx), dif(g.flt(at + 0x1Cu), vz));
            const V e = edge(dif(p1x, vx), dif(p1z, vz));
            const V n = outer(a, b), nb = outer(n, b);
            const float u = ps2FpuDivide(fcr31, dot(nb, e), dot(nb, a));
            const V na = outer(n, a);
            const float v = ps2FpuDivide(fcr31, dot(na, e), dot(na, b));
            f0 = u;
            if (less(u, kLow))
                return false;
            f0 = v;
            if (less(v, kLow))
                return false;
            f0 = kOld ? fsub(fadd(u, v), 1.0f) : sub(add(u, v), 1.0f);
            if (less(kHigh, f0))
                return false;
            const float h = g.flt(at + 4u);
            if (less(p1y, h))
                return true;
            f0 = p0y;
            return less(p0y, h);
        };
        if (count > 0 && s2water::on(t.rt))
        {
            const s6coll::Index *ix = s6coll::active(t.rt) ? s6coll::find(t.block, t0, count) : nullptr;
            std::vector<uint16_t> &cands = s6coll::scratch();
            if (!ix || !s6coll::pointCands(*ix, p1x, p1z, cands))
                return s2water::probe(t.block, t0, count, p1x, p1z, tri);
            uint32_t visited = 0;
            bool slow = false;
            for (const uint16_t i : cands)
            {
                if (static_cast<int32_t>(i) + 1 >= count)
                    break;
                const uint32_t at = t0 + 0x20u * i;
                if (s2water::outside(t.block, at, p1x, p1z))
                    continue;
                ++visited;
                if ((slow = tri(at)))
                    break;
            }
            if (!slow)
            {
                ++visited;
                slow = tri(t0 + 0x20u * static_cast<uint32_t>(count - 1));
            }
            s6coll::noteProbe(0, true, visited);
            return slow;
        }
        for (int32_t i = 0; i < count; ++i)
            if (tri(t0 + 0x20u * static_cast<uint32_t>(i)))
                return true;
        return false;
    }

    void probe(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const hc1::Probe hc(10, c);
        const Thread t{block, c, rt};
        if (t.jal(kProbeSite) != kLayoutClass)
            return original(t, kProbe);
        const Block g{block};
        moved(rt);
        const uint32_t obj = t.get32(7), cls = layoutClass(obj, g.byte(obj + 8u));
        float f0 = t.f(0);
        uint32_t fcr31 = c->fcr31;
        // D2's answer "the original code" stands only when round 40's arithmetic, run again from the start, gives it too
        // (the two differ on denormal / huge values: then f0, the flags and the answer are round 40's)
        if (probePass<false>(t, g, cls, f0, fcr31))
        {
            f0 = t.f(0);
            fcr31 = c->fcr31;
            if (probePass<true>(t, g, cls, f0, fcr31))
            {
                c->fcr31 = fcr31;
                return original(t, kProbe);
            }
        }
        c->fcr31 = fcr31;
        t.setF(0, f0);
        t.set64(2, 0u);
        c->pc = t.get32(31);
    }

    // ---- manager_sub_01117340 -------------------------------------------------------------------------------------------
    // The S2 / S6 path (no filter, the game thread, a mesh): true when the call goes to the original code.
    __attribute__((noinline)) bool surfaceIndexed(const Block &g, uint8_t *block, uint32_t mat, V p0, V p1, uint32_t work, uint32_t cross, uint32_t t0, int32_t count,
                        PS2Runtime *rt, float &f0, uint32_t &fcr31)
    {
        p0 = pXf(g, mat, p0, false);
        p1 = pXf(g, mat, p1, false);
        const float p0x = lane<0>(p0), p0y = lane<1>(p0), p0z = lane<2>(p0), p1x = lane<0>(p1), p1y = lane<1>(p1), p1z = lane<2>(p1);
        auto tri = [=, &f0, &fcr31](uint32_t at) -> bool
        {
            const float vx = g.flt(at + 8u), vz = g.flt(at + 0xCu), h = g.flt(at + 4u);
            g.flt(work + 0x10u, sub(g.flt(at + 0x10u), vx));
            g.flt(work + 0x18u, sub(g.flt(at + 0x14u), vz));
            g.flt(work + 0x20u, sub(g.flt(at + 0x18u), vx));
            g.flt(work, vx);
            g.flt(work + 8u, vz);
            g.flt(work + 0x28u, sub(g.flt(at + 0x1Cu), vz));
            g.flt(work + 0x30u, h);
            f0 = h;
            if (!(p1y < h))
                return false;
            f0 = p0y;
            if (!(h < p0y))
                return false;
            const V k = splat(ps2FpuDivide(fcr31, sub(h, p0y), sub(p1y, p0y)));
            const V w = psub(unitW(), k); // vsubx.w vf8, vf0, vf7 (lane w)
            const V q = padd(pmul(p1, k), pmul(p0, bc<3>(w)));
            g.flt(cross, sub(lane<0>(q), vx));
            g.flt(cross + 8u, sub(lane<2>(q), vz));
            const V a = g.q(work + 0x10u), b = g.q(work + 0x20u), e = g.q(cross);
            const V n = pOuter(a, b), nb = pOuter(n, b);
            const float u = ps2FpuDivide(fcr31, pDot(nb, e), pDot(nb, a));
            const V na = pOuter(n, a);
            const float v = ps2FpuDivide(fcr31, pDot(na, e), pDot(na, b));
            f0 = u;
            if (u < kLow || v < kLow)
                return false;
            f0 = sub(add(u, v), 1.0f);
            return !(kHigh < f0);
        };
        s6coll::Index *ix = s6coll::active(rt) ? const_cast<s6coll::Index *>(s6coll::find(block, t0, count)) : nullptr;
        const float bx0 = p0x < p1x ? p0x : p1x, bx1 = p0x > p1x ? p0x : p1x, bz0 = p0z < p1z ? p0z : p1z, bz1 = p0z > p1z ? p0z : p1z;
        const int32_t lastB = ix ? s6coll::lastBetween(*ix, p1y, p0y) : -1;
        std::vector<uint16_t> &cands = s6coll::scratch();
        if (ix)
            cands.clear();
        if (!ix || (lastB >= 0 && !s6coll::boxCands(*ix, bx0, bx1, bz0, bz1, cands)))
            return s2water::surface(block, t0, count, p0x, p0y, p0z, p1x, p1y, p1z, tri);
        // S2's loop on the index's candidates: i < count - 1 and i <= lastB, ascending; the last-between one runs whether
        // or not a cell lists it; then the last triangle
        uint32_t visited = 0;
        auto visit = [=, &visited, &tri](int32_t i) -> bool
        {
            const uint32_t at = t0 + 0x20u * static_cast<uint32_t>(i);
            const float h = g.flt(at + 4u);
            if (!(p1y < h && h < p0y) || (i != lastB && s2water::outsideBox(block, at, bx0, bx1, bz0, bz1)))
                return false;
            ++visited;
            return tri(at);
        };
        bool lastSeen = false, slow = false;
        for (const uint16_t i : cands)
        {
            const int32_t k = static_cast<int32_t>(i);
            if (k + 1 >= count || k > lastB)
                break;
            if (k == lastB)
                lastSeen = true;
            if ((slow = visit(k)))
                break;
        }
        if (!slow && !lastSeen && lastB >= 0 && lastB + 1 < count)
            slow = visit(lastB);
        if (!slow)
        {
            ++visited;
            slow = tri(t0 + 0x20u * static_cast<uint32_t>(count - 1));
        }
        s6coll::noteProbe(1, true, visited);
        return slow;
    }

    void surface(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const hc1::Probe hc(11, c);
        const Thread t{block, c, rt};
        if (t.jal(kSurfaceSite) != kLayoutClass)
            return original(t, kSurface);
        const Block g{block};
        moved(rt);
        const uint32_t object = t.get32(7), filter = t.get32(9), user = t.get32(11), ra = t.get32(31), sp = t.get32(29);
        const uint32_t cls = layoutClass(object, g.byte(object + 8u));
        const uint32_t work = t.linked(0x011173ACu, 0x011173B4u), cross = t.linked(0x011173A0u, 0x011173A4u);
        const uint32_t mat = g.word(cls + 0x164u), rec = g.word(g.word(cls + 0x184u) + 0x20u);
        const int32_t count = static_cast<int32_t>(g.word(rec + 0x38u));
        const uint32_t t0 = g.word(rec + 0x3Cu);
        const V a1 = g.q(t.get32(5)), a2 = g.q(t.get32(6));
        float f0 = t.f(0);
        if (filter == 0u && count > 0 && s2water::on(rt))
        {
            uint32_t fcr31 = c->fcr31;
            const bool slow = surfaceIndexed(g, block, mat & ~0xFu, a1, a2, work, cross, t0, count, rt, f0, fcr31);
            c->fcr31 = fcr31;
            if (slow)
                return original(t, kSurface);
        }
        else
        {
            const V p0 = cXf(g, mat, a1), p1 = cXf(g, mat, a2);
            const float p0y = lane<1>(p0), p1y = lane<1>(p1);
            // a filter runs for every triangle: a crossing (b under a) is the original code's
            if (filter != 0u && lt(p1y, p0y))
                return original(t, kSurface);
            const V vf0 = t.vf(0);
            uint32_t at = t0;
            for (int32_t i = 0; i < count; ++i, at += 0x20u)
            {
                const float vx = g.flt(at + 8u), vz = g.flt(at + 0xCu), h = g.flt(at + 4u);
                g.flt(work + 0x10u, fsub(g.flt(at + 0x10u), vx));
                g.flt(work + 0x18u, fsub(g.flt(at + 0x14u), vz));
                g.flt(work + 0x20u, fsub(g.flt(at + 0x18u), vx));
                g.flt(work, vx);
                g.flt(work + 8u, vz);
                g.flt(work + 0x28u, fsub(g.flt(at + 0x1Cu), vz));
                g.flt(work + 0x30u, h);
                f0 = h;
                if (filter != 0u)
                {
                    t.setF(0, f0);
                    t.set(4, object);
                    t.set(5, work);
                    t.set(6, user);
                    moved(rt);
                    t.call(filter, kFilterRet, sp - 0x110u);
                    f0 = t.f(0);
                    if (t.get(2) == 0u)
                        continue;
                }
                if (!lt(p1y, h))
                    continue;
                f0 = p0y;
                if (!lt(h, p0y))
                    continue;
                const V k = ps2VuNormalize(splat(ps2FpuDivide(c->fcr31, fsub(h, p0y), fsub(p1y, p0y))));
                const V w = csub(vf0, k); // vsubx.w vf8, vf0, vf7 (lane w)
                const V q = cadd(cmul(p1, k), cmul(p0, bc<3>(w)));
                g.flt(cross, fsub(lx(q), vx));
                g.flt(cross + 8u, fsub(lx(bc<2>(q)), vz));
                const V a = ps2VuNormalize(g.q(work + 0x10u)), b = ps2VuNormalize(g.q(work + 0x20u)), e = ps2VuNormalize(g.q(cross));
                const V n = cOuter(a, b), nb = cOuter(n, b);
                const float u = ps2FpuDivide(c->fcr31, cDot(nb, e), cDot(nb, a));
                const V na = cOuter(n, a);
                const float v = ps2FpuDivide(c->fcr31, cDot(na, e), cDot(na, b));
                f0 = u;
                if (lt(u, kLow) || lt(v, kLow))
                    continue;
                f0 = fsub(fadd(u, v), 1.0f);
                if (lt(kHigh, f0))
                    continue;
                return original(t, kSurface);
            }
        }
        t.setF(0, f0);
        t.set(31, ra);
        t.set(29, sp);
        t.set64(2, 0u);
        c->pc = ra;
    }
} // namespace coll_water

SOTC_DECOMP_FUNCTION(0x01117EA0u, manager_sub_01117EA0, coll_water::probe);
SOTC_DECOMP_FUNCTION(0x01117340u, manager_sub_01117340, coll_water::surface);
