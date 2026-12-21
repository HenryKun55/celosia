// Round PERF5 (docs/perf5.md): a whole leaf of a model's tree left out before its blocks' lane tests, exactly.
//
// cw1's segment walk (segLeaf) and the walkers' fill walk (leaf) test every block of four surface spheres of each leaf the kd walk
// reaches; the walk only compares the query's range on each split's axis, so a leaf whose surfaces are all off to the side of a
// segment (or away from a fill's sphere) still has every block tested, and none passes. Here each leaf keeps the box around its
// surfaces' sphere centres (the lanes with an id: centre c, half extents e, made in double and rounded outward, so the box holds
// every centre) and the largest radius, made once with the blocks. A leaf is left out only when no lane of any of its blocks can
// pass the lane test, with margins far above the lane test's rounding and this test's own (float, no division):
//  - segment: a lane passes only when its t is in (-reach, len + reach) and its squared distance from the line is below reach^2
//    (as the float sums round: t within 1e-5 W, the squared distance within 1e-5 W^2, W = |la - c| + |e| (L1 norms, above the
//    L2 ones); the float sums' error is below 1e-6 W^2), so its centre is within E = reach + 1e-5 W + sqrt(reach^2 + 1e-5 W^2) of
//    the segment la + s dir, s in [0, len] (+ 1e-5 len: dir's length is 1 to ~1e-7). The leaf is left out when that segment and
//    the box grown by E (+ 1e-5 of the coordinates' size A, over this test's own float rounding) have a separating axis: the
//    box's three axes or dir x each of them (the segment-box overlap test, Ericson 5.3.3).
//  - fill: a lane passes only when |c - local| <= |localRadius + r scale| (to 1e-5): left out when the box is farther than
//    (|localRadius| + rmax scale) (1 + 1e-4) + 1e-6 + 1e-5 A from the centre.
// Anything not finite (or a negative scale / radius / margin) leaves the leaf in. The lanes left out never called segTry /
// tryTriangle, so nothing with state is skipped: the same calls in the same order.
#pragma once

#include <cmath>
#include <cstdint>

namespace perf5leaf
{
    // The box of a leaf's blocks (cx / cy / cz / r / id arrays of four, as cw1's Block): bound 1 the box (c, e), 2 no lane with an
    // id, 0 none (a NaN, an infinity or a negative radius among the lanes with an id).
    template <class B>
    inline uint8_t make(const B *b, int blocks, float c[3], float e[3], float &rmax)
    {
        bool any = false;
        float lo[3] = {0.0f, 0.0f, 0.0f}, hi[3] = {0.0f, 0.0f, 0.0f};
        c[0] = c[1] = c[2] = e[0] = e[1] = e[2] = rmax = 0.0f;
        for (int i = 0; i < blocks; ++i)
            for (int k = 0; k < 4; ++k)
            {
                if (b[i].id[k] == ~0u)
                    continue;
                const float p[3] = {b[i].cx[k], b[i].cy[k], b[i].cz[k]}, r = b[i].r[k];
                if (!std::isfinite(p[0]) || !std::isfinite(p[1]) || !std::isfinite(p[2]) || !std::isfinite(r) || !(r >= 0.0f))
                    return 0u;
                for (int a = 0; a < 3; ++a)
                {
                    if (!any || p[a] < lo[a])
                        lo[a] = p[a];
                    if (!any || p[a] > hi[a])
                        hi[a] = p[a];
                }
                if (!any || r > rmax)
                    rmax = r;
                any = true;
            }
        if (!any)
            return 2u;
        for (int a = 0; a < 3; ++a)
        {
            c[a] = static_cast<float>((static_cast<double>(lo[a]) + hi[a]) * 0.5);
            const double h = std::fmax(static_cast<double>(hi[a]) - c[a], static_cast<double>(c[a]) - lo[a]);
            e[a] = static_cast<float>(h * (1.0 + 1e-6)) + 1e-30f; // (rounded up: c +- e holds lo and hi)
            if (!std::isfinite(c[a]) || !std::isfinite(e[a]))
                return 0u;
        }
        return 1u;
    }
    inline bool finite3(const float v[3]) { return std::isfinite(v[0]) && std::isfinite(v[1]) && std::isfinite(v[2]); }
    // segLeaf's lanes (la, dir, len, margin, the surfaces' sphere scale) against the leaf (c, e, rmax): true only when no lane can pass.
    inline bool segFar(uint8_t bound, const float c[3], const float e[3], float rmax, const float la[3], const float dir[3], float len, float margin,
                       float sphereScale)
    {
        if (bound == 2u)
            return true;
        if (bound != 1u || !finite3(la) || !finite3(dir) || !std::isfinite(len) || !std::isfinite(margin) || !std::isfinite(sphereScale) ||
            !(len >= 0.0f) || !(margin >= 0.0f) || !(sphereScale >= 0.0f))
            return false;
        const float h = len * 0.5f;
        const float v[3] = {dir[0] * h, dir[1] * h, dir[2] * h};                                            // the half segment
        const float d[3] = {la[0] + v[0] - c[0], la[1] + v[1] - c[1], la[2] + v[2] - c[2]};                  // its middle from c
        const float av[3] = {std::fabs(v[0]), std::fabs(v[1]), std::fabs(v[2])};
        const float ad[3] = {std::fabs(d[0]), std::fabs(d[1]), std::fabs(d[2])};
        const float W = std::fabs(la[0] - c[0]) + std::fabs(la[1] - c[1]) + std::fabs(la[2] - c[2]) + e[0] + e[1] + e[2];
        const float A = std::fabs(la[0]) + std::fabs(la[1]) + std::fabs(la[2]) + std::fabs(c[0]) + std::fabs(c[1]) + std::fabs(c[2]) + W + len;
        if (!std::isfinite(A))
            return false;
        const float reach = (rmax * sphereScale * 1.001f + margin) * 1.0001f + 1e-6f;
        const float E = (reach + 1e-5f * W + std::sqrt(reach * reach + 1e-5f * W * W) + 1e-5f * A + 1e-6f) * 1.0001f;
        const float g[3] = {e[0] + E, e[1] + E, e[2] + E}; // the grown box's half extents
        // the box's axes
        if (ad[0] > g[0] + av[0] || ad[1] > g[1] + av[1] || ad[2] > g[2] + av[2])
            return true;
        // dir x the box's axes (|d x v| against the grown box's and the segment's reach on that axis)
        const float slack = 1e-5f * A * (av[0] + av[1] + av[2]);
        if (std::fabs(d[1] * v[2] - d[2] * v[1]) > g[1] * av[2] + g[2] * av[1] + slack)
            return true;
        if (std::fabs(d[2] * v[0] - d[0] * v[2]) > g[0] * av[2] + g[2] * av[0] + slack)
            return true;
        if (std::fabs(d[0] * v[1] - d[1] * v[0]) > g[0] * av[1] + g[1] * av[0] + slack)
            return true;
        return false;
    }
    // The fill's lanes (the sphere local / localRadius, the surfaces' sphere scale) against the leaf: true only when no lane can pass.
    inline bool fillFar(uint8_t bound, const float c[3], const float e[3], float rmax, const float local[3], float localRadius, float sphereScale)
    {
        if (bound == 2u)
            return true;
        if (bound != 1u || !finite3(local) || !std::isfinite(localRadius) || !std::isfinite(sphereScale) || !(sphereScale >= 0.0f))
            return false;
        float d2 = 0.0f;
        for (int a = 0; a < 3; ++a)
        {
            const float o = std::fabs(local[a] - c[a]) - e[a];
            if (o > 0.0f)
                d2 += o * o;
        }
        const float A = std::fabs(local[0]) + std::fabs(local[1]) + std::fabs(local[2]) + std::fabs(c[0]) + std::fabs(c[1]) + std::fabs(c[2]) + e[0] + e[1] + e[2];
        const float reach = (std::fabs(localRadius) + rmax * sphereScale) * 1.0001f + 1e-6f + 1e-5f * A;
        return std::isfinite(A) && d2 > reach * reach * 1.0001f;
    }
}
