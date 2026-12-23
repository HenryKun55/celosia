// Round NB40 (docs/decomp_nb40.md): getAmbientColorC (0x1091e30) as host C++. It replaces decomp_ambient.cpp (round 41's body,
// round S19's host walk and its log, round D1's body, the Sw dispatcher).
//
// The ambient light colour at a point, from the ambient light grids: a0 the colour out (four floats), a1 the point.
// GetAmbientLightObjGroup's group holds one ambient light object per grid cell; getStageIDWithOffset (the relocated jal at
// 0x1091eb4) gives the point's cell (sp + 0x30 / 0x34) and its place in it (sp + 0x38 / 0x3c, floats), written on this frame.
// The cell's grid: the group walked (isysGroupForFirst / ForNext), GetAmbientLightClass of each object (+4 / +8 its cell,
// +0 -> +0x20 the grid), isysGroupForExit of the last object seen. A grid (Grid below) is a 4-bit-per-sample map. The colour
// is the bilinear blend of the four samples around the point (offsets from the table at 0x1191c08, floorf of each); a sample
// past the cell's edge comes from the neighbouring cell's grid, walked again; a neighbour with no grid adds nothing. v0 1 when
// a sample was added; else the point's own sample is the colour, v0 0. No grid for the cell: the default colour at 0x118bae0
// x 128, w 128, v0 0.
//
// The math is the release's (round D1's body): the FPU's products and conversions as the game thread's float mode makes them,
// its adds / subtracts with the EE's operand alignment, VU0's vector add / sub / mul with the result clamp.
//
// What the callers see (nb_abi, tools/nb32kit/abi_q.py 1091e30: reads v0 and vf7.w): v0 (its upper half the base colour's, as
// the original leaves it, when no sample was added) and vf7 (in the grid case: the last colour sum). Not written (no caller
// reads them, no callee takes them: the callees' IN sets are a0-t0, gp, sp, ra, f12): f0, the FP condition bit, vf5 / vf6.
// Gone: the old body's fall-back when the jal sites at 0x1091e80 / ef0 / 2218 name other functions (they are GAMECORE's
// own calls, placed with it; this slot's address is GAMECORE's too), round S19's host walk (deleted in round F1) and log.
// Proof: tools/nb40_ambient_check.py (the old bodies against this).
#include "host_kit.h"

namespace ambient_color
{
    using namespace host_kit;

    constexpr uint32_t kObjGroup = 0x01101718u, kLightClass = 0x010F9508u, kOffsets = 0x01191C08u, kDefault = 0x0118BAE0u;
    // An ambient light grid.
    namespace Grid
    {
        constexpr uint32_t kPalette = 0x0Cu; // -> +0xc the palette (4 bytes a colour)
        constexpr uint32_t kMap = 0x14u;     // the samples, 4 bits each
        constexpr uint32_t kShape = 0x1Cu;   // bits 16-19 / 20-23: log2 of the samples across / down
        constexpr uint32_t kPitch = 0x1Eu;   // low 4 bits: log2 of the row pitch in samples
    }

    inline float plus(float a, float b)
    {
        if (ps2FpuSignsDiffer(a, b))
            ps2FpuAlignOperands(a, b);
        return a + b;
    }
    inline float minus(float a, float b)
    {
        if (!ps2FpuSignsDiffer(a, b))
            ps2FpuAlignOperands(a, b);
        return a - b;
    }
    inline V add(V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); }
    inline V mul(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }

    // the 4-bit sample (x, y) of a grid
    inline uint32_t sample(const Block &g, uint32_t grid, int32_t x, int32_t y)
    {
        const uint32_t h = (g.half(grid + Grid::kPitch) & 0xFu) - 1u;
        const uint8_t b = g.byte(grid + static_cast<uint32_t>(x >> 1) + ((static_cast<uint32_t>(y) << (h & 0x1Fu)) + g.word(grid + Grid::kMap)));
        return (x & 1) ? static_cast<uint32_t>(b >> 4) : static_cast<uint32_t>(b & 0xFu);
    }
    // a palette colour as four floats
    inline V colour(const Block &g, uint32_t grid, uint32_t index)
    {
        const uint32_t p = index * 4u + g.word(g.word(grid + Grid::kPalette) + 0xCu);
        return _mm_setr_ps(toFloat(g.byte(p)), toFloat(g.byte(p + 1u)), toFloat(g.byte(p + 2u)), toFloat(g.byte(p + 3u)));
    }
    // out += c x k (the colour sum read back from out, as the original does)
    inline V addTo(const Block &g, uint32_t out, V c, float k)
    {
        const V sum = add(g.q(out), mul(c, splat(k)));
        g.q(out, sum);
        return sum;
    }

    // The grid of cell (x, y) in the group (0: none), through the guest calls at `sites` (first, next, class, exit).
    inline uint32_t cellGrid(const Thread &t, const Block &g, uint32_t sp, uint32_t group, int32_t x, int32_t y, const uint32_t (&sites)[4])
    {
        uint32_t obj = 0u, grid = 0u;
        t.set(4, group);
        t.call(t.jal(sites[0]), sites[0] + 8u, sp);
        for (uint32_t it = t.get32(2); it != 0u; it = t.get32(2))
        {
            obj = g.word(it);
            t.set(4, obj);
            t.call(kLightClass, sites[2] + 8u, sp);
            const uint32_t cls = t.get32(2);
            if (static_cast<int32_t>(g.word(cls + 4u)) == x && static_cast<int32_t>(g.word(cls + 8u)) == y)
            {
                grid = g.word(g.word(cls) + 0x20u);
                break;
            }
            t.set(4, it);
            t.call(t.jal(sites[1]), sites[1] + 8u, sp);
        }
        if (obj != 0u)
        {
            t.set(4, obj);
            t.call(t.jal(sites[3]), sites[3] + 8u, sp);
        }
        return grid;
    }
    // floorf(f) through the jal at `site`
    inline float floorAt(const Thread &t, uint32_t sp, uint32_t site, float f)
    {
        t.setF(12, f);
        t.call(t.jal(site), site + 8u, sp);
        return t.f(0);
    }
    // 1 - |d| (the sample's bilinear weight along one axis)
    inline float weight(float d) { return d < 0.0f ? plus(d, 1.0f) : minus(1.0f, d); }

    void entry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31), sp = sp0 - 0xF0u, out = t.get32(4);
        const uint64_t point = t.get(5);
        t.call(kObjGroup, 0x01091E88u, sp);
        const uint32_t group = t.get32(2);
        g.word(out, 0u);
        g.word(out + 0xCu, 0u);
        g.word(out + 8u, 0u);
        g.word(out + 4u, 0u);
        t.set64(4, point);
        for (int k = 0; k < 4; ++k)
            t.set(5 + k, sp + 0x30u + 4u * k);
        t.call(t.jal(0x01091EB4u), 0x01091EBCu, sp);
        const int32_t cx = static_cast<int32_t>(g.word(sp + 0x30u)), cy = static_cast<int32_t>(g.word(sp + 0x34u));
        const float px = g.flt(sp + 0x38u), py = g.flt(sp + 0x3Cu);
        static constexpr uint32_t kWalk1[4] = {0x01091EC8u, 0x01091ED8u, 0x01091EF0u, 0x01091F2Cu};
        static constexpr uint32_t kWalk2[4] = {0x010921F0u, 0x01092200u, 0x01092218u, 0x01092250u};
        const uint32_t grid = cellGrid(t, g, sp, group, cx, cy, kWalk1);
        if (grid == 0u)
        {
            g.flt(out, g.flt(kDefault) * 128.0f);
            g.flt(out + 4u, g.flt(kDefault + 4u) * 128.0f);
            const float z = g.flt(kDefault + 8u);
            g.flt(out + 0xCu, 128.0f);
            g.flt(out + 8u, z * 128.0f);
            t.set(2, 0u);
        }
        else
        {
            const uint32_t shape = g.word(grid + Grid::kShape);
            const float down = toFloat(static_cast<int32_t>(1u << ((shape >> 20) & 0xFu)));
            const float across = toFloat(static_cast<int32_t>(1u << ((shape >> 16) & 0xFu)));
            const float fx = across * px, fy = down * py;
            const int32_t ix = toWord(fx), iy = toWord(fy);
            V sum = g.q(out);
            sum = ps2VuClampNF(_mm_sub_ps(sum, sum));
            g.q(out, sum);
            const V base = colour(g, grid, sample(g, grid, ix, iy));
            bool added = false;
            for (uint32_t at = kOffsets; at < kOffsets + 32u; at += 8u)
            {
                int32_t sx = toWord(floorAt(t, sp, 0x01092090u, plus(fx, g.flt(at))));
                int32_t sy = toWord(floorAt(t, sp, 0x010920A0u, plus(fy, g.flt(at + 4u))));
                const float gx = toFloat(sx), gy = toFloat(sy);
                const float wx = weight(minus(plus(gx, 0.5f), fx)), wy = weight(minus(plus(gy, 0.5f), fy));
                if (sx == ix && sy == iy)
                {
                    sum = addTo(g, out, base, wx * wy);
                    added = true;
                    continue;
                }
                uint32_t from = grid;
                if (!(sx >= 0 && !(across <= gx) && sy >= 0 && !(down <= gy)))
                {
                    // past the cell's edge: the neighbour's grid (the original compares y against the samples across too)
                    int32_t nx = cx, ny = cy;
                    if (sx < 0)
                    {
                        --nx;
                        sx += static_cast<int32_t>(1u << (g.half(grid + Grid::kPitch) & 0xFu));
                    }
                    else if (across <= gx)
                    {
                        ++nx;
                        sx -= static_cast<int32_t>(1u << (g.half(grid + Grid::kPitch) & 0xFu));
                    }
                    if (sy < 0)
                    {
                        --ny;
                        sy += static_cast<int32_t>(1u << ((g.word(grid + Grid::kShape) >> 20) & 0xFu));
                    }
                    else if (across <= gy)
                    {
                        ++ny;
                        sy -= static_cast<int32_t>(1u << ((g.word(grid + Grid::kShape) >> 20) & 0xFu));
                    }
                    from = cellGrid(t, g, sp, group, nx, ny, kWalk2);
                    if (from == 0u)
                        continue;
                }
                const uint32_t index = sample(g, from, sx, sy);
                sum = addTo(g, out, colour(g, from, index), wx * wy);
                added = true;
            }
            if (!added)
            {
                t.setQ(2, base);
                g.q(out, base);
            }
            t.set(2, added ? 1u : 0u);
            t.vf(7) = sum;
        }
        t.set(29, sp0);
        t.set(31, ra0);
        c->pc = ra0;
    }
}

SOTC_DECOMP_FUNCTION(0x01091E30u, getAmbientColorC, ambient_color::entry);
