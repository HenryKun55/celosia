// Round PERF5 (docs/perf5.md): a whole leaf of a model's tree left out before its blocks' lane tests, exactly.
//
// cw1's segment walk (segLeaf) and the walkers' fill walk (leaf) test every block of four surface spheres of each leaf the kd walk
// reaches; the walk only compares the query's range on each split's axis, so a leaf whose surfaces are all off to the side of a
// segment (or away from a fill's sphere) still has every block tested, and none passes. Here each leaf keeps the box around its
// surfaces' sphere centres (the lanes with an id) and the largest radius, made once with the blocks; a leaf is left out only when
// no lane of any of its blocks can pass the lane test, with margins far above the lane test's rounding:
//  - segment: a lane passes only when its t is in (-reach, len + reach) and its distance from the line is below reach (as the
//    float sums round: t within 1e-5 W, the squared distance within 1e-5 W^2, W = |la - box centre| + the box's half diagonal;
//    the bound below on the float sums' error is ~1e-6), so its centre is within E = reach + 1e-5 W + sqrt(reach^2 + 1e-5 W^2)
//    (+ 1e-5 len for dir's length) of the segment la + s dir, s in [0, len]: the leaf is left out when that segment misses the box
//    grown by E (a slab test in double);
//  - fill: a lane passes only when |c - local| <= |localRadius + r scale| (to 1e-5): left out when the box is farther than
//    (|localRadius| + rmax scale) (1 + 1e-4) + 1e-6 from the centre (in double).
// Anything not finite (or a negative scale / radius / margin) leaves the leaf in. The lanes left out never called segTry /
// tryTriangle, so nothing with state is skipped: the same calls in the same order.
#pragma once

#include <cmath>
#include <cstdint>

namespace perf5leaf
{
    // The box of a leaf's blocks (cx / cy / cz / r / id arrays of four, as cw1's Block): bound 1 the box, 2 no lane with an id,
    // 0 none (a NaN, an infinity or a negative radius among the lanes with an id).
    template <class B>
    inline uint8_t make(const B *b, int blocks, float lo[3], float hi[3], float &rmax)
    {
        bool any = false;
        lo[0] = lo[1] = lo[2] = hi[0] = hi[1] = hi[2] = rmax = 0.0f;
        for (int i = 0; i < blocks; ++i)
            for (int k = 0; k < 4; ++k)
            {
                if (b[i].id[k] == ~0u)
                    continue;
                const float c[3] = {b[i].cx[k], b[i].cy[k], b[i].cz[k]}, r = b[i].r[k];
                if (!std::isfinite(c[0]) || !std::isfinite(c[1]) || !std::isfinite(c[2]) || !std::isfinite(r) || !(r >= 0.0f))
                    return 0u;
                for (int a = 0; a < 3; ++a)
                {
                    if (!any || c[a] < lo[a])
                        lo[a] = c[a];
                    if (!any || c[a] > hi[a])
                        hi[a] = c[a];
                }
                if (!any || r > rmax)
                    rmax = r;
                any = true;
            }
        return any ? 1u : 2u;
    }
    inline bool finite3(const float v[3]) { return std::isfinite(v[0]) && std::isfinite(v[1]) && std::isfinite(v[2]); }
    // segLeaf's lanes (la, dir, len, margin, the surfaces' sphere scale) against the leaf: true only when no lane can pass.
    inline bool segFar(uint8_t bound, const float lo[3], const float hi[3], float rmax, const float la[3], const float dir[3], float len, float margin,
                       float sphereScale)
    {
        if (bound == 2u)
            return true;
        if (bound != 1u || !finite3(la) || !finite3(dir) || !std::isfinite(len) || !std::isfinite(margin) || !std::isfinite(sphereScale) ||
            !(len >= 0.0f) || !(margin >= 0.0f) || !(sphereScale >= 0.0f))
            return false;
        double w2 = 0.0, h2 = 0.0;
        for (int a = 0; a < 3; ++a)
        {
            const double c = (static_cast<double>(lo[a]) + hi[a]) * 0.5, h = (static_cast<double>(hi[a]) - lo[a]) * 0.5;
            w2 += (c - la[a]) * (c - la[a]);
            h2 += h * h;
        }
        const double W = std::sqrt(w2) + std::sqrt(h2);
        const double reach = (static_cast<double>(rmax) * sphereScale * 1.001 + margin) * (1.0 + 1e-4) + 1e-6;
        const double E = reach + 1e-5 * W + std::sqrt(reach * reach + 1e-5 * W * W) + 1e-5 * len + 1e-6;
        double s0 = 0.0, s1 = len;
        for (int a = 0; a < 3; ++a)
        {
            const double l = static_cast<double>(lo[a]) - E, h = static_cast<double>(hi[a]) + E, p = la[a], d = dir[a];
            if (d == 0.0)
            {
                if (p < l || p > h)
                    return true;
                continue;
            }
            double ta = (l - p) / d, tb = (h - p) / d;
            if (ta > tb)
            {
                const double x = ta;
                ta = tb;
                tb = x;
            }
            if (ta > s0)
                s0 = ta;
            if (tb < s1)
                s1 = tb;
            if (s0 > s1)
                return true;
        }
        return false;
    }
    // The fill's lanes (the sphere local / localRadius, the surfaces' sphere scale) against the leaf: true only when no lane can pass.
    inline bool fillFar(uint8_t bound, const float lo[3], const float hi[3], float rmax, const float local[3], float localRadius, float sphereScale)
    {
        if (bound == 2u)
            return true;
        if (bound != 1u || !finite3(local) || !std::isfinite(localRadius) || !std::isfinite(sphereScale) || !(sphereScale >= 0.0f))
            return false;
        double d2 = 0.0;
        for (int a = 0; a < 3; ++a)
        {
            const double p = local[a], e = p < lo[a] ? lo[a] - p : p > hi[a] ? p - hi[a] : 0.0;
            d2 += e * e;
        }
        const double reach = (std::fabs(static_cast<double>(localRadius)) + static_cast<double>(rmax) * sphereScale) * (1.0 + 1e-4) + 1e-6;
        return d2 > reach * reach;
    }
}
