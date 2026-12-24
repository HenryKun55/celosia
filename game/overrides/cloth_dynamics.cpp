// Round NB41 (docs/decomp_nb41.md): GetClothDynamics (0x1137a68) as host C++. It replaces decomp_char122.cpp's cloth122 (round
// 122's fused loop, its log and counters); the quaternion cores that file also held are in quat_core.cpp.
//
// For each cloth of the layout class's set (Owner::kSet: Set below) the mode-2 callback (guest: the reins against the horse, the
// cape against the ground), then with a nonzero dt the row buffers flipped (the cloth's parity byte: each row record's +0x10 /
// +0x14 from its +0 / +4), the step (011370E8: gravity, wind and a random push from VU0's R stream into the velocities, the
// positions moved, each row's two ends pinned to its bones and the difference spread down the row), the rows' length
// constraint (01137858) and the velocities (01137640), in one pass a row (the rows are independent: the same results as pass
// by pass), plain NEON floats. The R stream advances by the same three draws a point in the same order (written back to VU0's
// R before any guest call and at the end). Type-1 cloths (strings of layout objects) and anything outside the game's memory
// block take the three guest functions for that cloth. A whole-set callback (Set::kWhole) replaces the walk.
//
// Proof: tools/nb41_cloth_check.py (decomp_char122.cpp at git 4a6223c1 against this).
#include "host_kit.h"
#include "sotc_pf141.h"

#include <arm_neon.h>
#include <cmath>

namespace cloth_dynamics
{
    using namespace host_kit;

    constexpr uint32_t kStep = 0x011370E8u, kConstrain = 0x01137858u, kVelocity = 0x01137640u, kGetLayoutClass = 0x010F1A20u;

    // The layout class (GetLayoutClass's v0).
    namespace Owner
    {
        constexpr uint32_t kBones = 0x15Cu; // -> the bone matrices (64 bytes each)
        constexpr uint32_t kSet = 0x178u;   // -> the cloth set
        constexpr uint32_t kOn = 0x180u;    // nonzero: the set runs
        constexpr uint32_t kWind = 0x19Cu;  // -> the wind
        constexpr uint32_t kSize = 0x1A0u;
    }
    namespace Set
    {
        constexpr uint32_t kCloths = 0x0u;   // -> the cloths (Cloth::kSize each)
        constexpr uint32_t kCount = 0x4u;    // s16
        constexpr uint32_t kEach = 0x10u;    // the mode-2 per-cloth callback
        constexpr uint32_t kWhole = 0x14u;   // the whole-set callback (0: none)
    }
    namespace Cloth
    {
        constexpr uint32_t kGrid = 0x0u;
        constexpr uint32_t kRows = 0xCu;     // -> the row records (0x18 each: +0 / +4 the two position buffers, +8 the
                                             //    velocities, +0x10 / +0x14 this step's positions / previous positions)
        constexpr uint32_t kParity = 0x80u;  // byte
        constexpr uint32_t kSize = 0x90u;
    }
    namespace Grid
    {
        constexpr uint32_t kType = 0x0u;     // s16; 1: a string of layout objects
        constexpr uint32_t kRowCount = 0x4u;
        constexpr uint32_t kCols = 0x8u;
        constexpr uint32_t kSpread0 = 0xCu;  // the pin difference's first factor
        constexpr uint32_t kGravity = 0x14u;
        constexpr uint32_t kDamp = 0x18u;
        constexpr uint32_t kSpread = 0x1Cu;  // its factor down the row
        constexpr uint32_t kWindK = 0x20u;
        constexpr uint32_t kPins = 0x28u;    // -> the rows' pins (36 bytes a row: +12 / +20 the two ends' lists), also the
                                             //    constraint's parameters (+4 the length, +8 the largest 1 / distance)
        constexpr uint32_t kSize = 0x30u;
    }
    namespace Wind
    {
        constexpr uint32_t kVector = 0x70u;
        constexpr uint32_t kStrength = 0x84u;
        constexpr uint32_t kSize = 0x90u;
    }

    // [a, a + bytes) inside the game's memory block, past its low page.
    inline bool inside(uint32_t a, uint32_t bytes) { return a >= 0x1000u && a + bytes <= PS2_RAM_SIZE && a + bytes > a; }

    inline uint32_t lcg(uint32_t r) { return (((r << 1) ^ ((r >> 4) & 1u) ^ ((r >> 22) & 1u)) & 0x007FFFFFu) | 0x3F800000u; }
    // b's xyz, a's w.
    inline __attribute__((always_inline)) float32x4_t selXyz(float32x4_t a, float32x4_t b) { return vsetq_lane_f32(vgetq_lane_f32(a, 3), b, 3); }
    // A row's qwords (16-aligned: fits() checked the rows; the A9's vld1 takes any alignment).
    inline __attribute__((always_inline)) float32x4_t ld(const uint8_t *p) { return vld1q_f32(reinterpret_cast<const float *>(p)); }
    inline __attribute__((always_inline)) void st(uint8_t *p, float32x4_t v) { vst1q_f32(reinterpret_cast<float *>(p), v); }
    inline __attribute__((always_inline)) float32x4_t ldq(const Block &g, uint32_t a) { return ld(g.p<uint8_t>(a & ~0xFu)); }

    // A pin list (+0 its count, +4 its entries: the bone, then the offset at +16, 32 bytes each) inside the block. (The list
    // itself is: fits() checked the rows' pins, the lists at +12 / +20 of each row's 36 bytes.)
    inline bool pinOk(const Block &g, uint32_t list, uint32_t bones)
    {
        const int32_t n = static_cast<int32_t>(g.word(list));
        uint32_t e = g.word(list + 4u);
        if (n <= 0 || n > 64 || !inside(e, static_cast<uint32_t>(n) * 32u))
            return false;
        for (int32_t i = 0; i < n; ++i, e += 32u)
            if (!inside(bones + g.word(e) * 64u, 64u))
                return false;
        return true;
    }
    // The pin: the sum of bone matrix x offset over its list.
    inline float32x4_t pin(const Block &g, uint32_t list, uint32_t bones)
    {
        const int32_t n = static_cast<int32_t>(g.word(list));
        uint32_t e = g.word(list + 4u);
        float32x4_t sum = vdupq_n_f32(0.0f);
        for (int32_t i = 0; i < n; ++i, e += 32u)
        {
            const uint8_t *mp = g.p<uint8_t>((bones + g.word(e) * 64u) & ~0xFu);
            const float32x4_t o = ldq(g, e + 16u);
            float32x4_t t = vmulq_lane_f32(ld(mp), vget_low_f32(o), 0);
            t = vmlaq_lane_f32(t, ld(mp + 16), vget_low_f32(o), 1);
            t = vmlaq_lane_f32(t, ld(mp + 32), vget_high_f32(o), 0);
            t = vmlaq_lane_f32(t, ld(mp + 48), vget_high_f32(o), 1);
            sum = i == 0 ? t : vaddq_f32(sum, t);
        }
        return sum;
    }

    // Everything a cloth's fused pass reads checked first: false = the guest functions for it.
    bool fits(const Block &g, uint32_t c, uint32_t owner, uint32_t &grid, int32_t &rows, int32_t &cols)
    {
        if (!inside(c, Cloth::kSize))
            return false;
        grid = g.word(c + Cloth::kGrid);
        if (!inside(grid, Grid::kSize) || !inside(owner, Owner::kSize))
            return false;
        if (g.shalf(grid + Grid::kType) == 1)
            return false;
        rows = static_cast<int32_t>(g.word(grid + Grid::kRowCount));
        cols = static_cast<int32_t>(g.word(grid + Grid::kCols));
        if (rows < 0 || rows > 256 || cols < 1 || cols > 256)
            return false;
        const uint32_t recs = g.word(c + Cloth::kRows);
        if (!inside(recs, static_cast<uint32_t>(rows) * 0x18u + 0x18u) || !inside(g.word(grid + Grid::kPins), 0x10u) || !inside(g.word(owner + Owner::kWind), Wind::kSize))
            return false;
        const uint32_t pins0 = g.word(grid + Grid::kPins), bones = g.word(owner + Owner::kBones);
        if (rows > 0 && !inside(pins0, static_cast<uint32_t>(rows) * 36u))
            return false;
        for (int32_t r = 0; r < rows; ++r)
        {
            const uint32_t rec = recs + static_cast<uint32_t>(r) * 0x18u;
            for (uint32_t off : {0u, 4u, 8u})
            {
                const uint32_t a = g.word(rec + off);
                if ((a & 0xFu) != 0u || !inside(a, static_cast<uint32_t>(cols) * 16u))
                    return false;
            }
            const uint32_t pins = pins0 + static_cast<uint32_t>(r) * 36u;
            if (!pinOk(g, pins + 20u, bones) || !pinOk(g, pins + 12u, bones))
                return false;
        }
        return true;
    }

    // The row buffers flipped (the parity byte advanced; each row's this-step / previous positions from its two buffers).
    inline void flip(const Block &g, uint32_t c, int32_t rows, int32_t limit)
    {
        const uint8_t parity = static_cast<uint8_t>((g.byte(c + Cloth::kParity) + 1u) & 1u);
        g.byte(c + Cloth::kParity, parity);
        const uint32_t recs = g.word(c + Cloth::kRows);
        for (int32_t i = 0; i < rows && i < limit; ++i)
        {
            const uint32_t rec = recs + static_cast<uint32_t>(i) * 0x18u;
            const uint32_t w0 = g.word(rec), w1 = g.word(rec + 4u);
            g.word(rec + 0x10u, parity ? w1 : w0);
            g.word(rec + 0x14u, parity ? w0 : w1);
        }
    }

    // The step, constraint and velocities of one cloth (fits() true), after the flip.
    void fused(const Block &g, uint32_t c, uint32_t owner, bool full, float dt, float invDt, uint32_t grid, int32_t rows, int32_t cols, uint32_t &r)
    {
        const uint32_t recs = g.word(c + Cloth::kRows);
        // The step's constants (011370E8).
        const float damp = g.flt(grid + Grid::kDamp);
        const float keep = full ? (1.0f - damp) * dt : (1.0f - damp) * 0.5f * dt;
        const uint32_t wind = g.word(owner + Owner::kWind);
        const float windK = g.flt(grid + Grid::kWindK);
        const float push = g.flt(wind + Wind::kStrength) * windK * 0.3f;
        const float grav = full ? dt * -14.7f * g.flt(grid + Grid::kGravity) : 0.0f;
        const float gv[4] = {0.0f, grav, 0.0f, 0.0f};
        const float32x4_t accel = vaddq_f32(vmulq_n_f32(ldq(g, wind + Wind::kVector), windK), vld1q_f32(gv));
        // The pins'.
        const float spread0 = g.flt(grid + Grid::kSpread0);
        float spread = g.flt(grid + Grid::kSpread);
        if (!full)
            spread *= 0.5f;
        spread *= dt * 26.999998f;
        const uint32_t pins0 = g.word(grid + Grid::kPins), bones = g.word(owner + Owner::kBones);
        // The constraint's.
        const float maxInv = g.flt(pins0 + 8u), length = g.flt(pins0 + 4u);
        const float32x4_t vpush = vdupq_n_f32(push), vkeep = vdupq_n_f32(keep), one = vdupq_n_f32(1.0f), vinv = vdupq_n_f32(invDt), vs = vdupq_n_f32(spread);
        for (int32_t i = 0; i < rows; ++i)
        {
            const uint32_t rec = recs + static_cast<uint32_t>(i) * 0x18u;
            uint8_t *vel = g.p<uint8_t>(g.word(rec + 8u)), *pos = g.p<uint8_t>(g.word(rec + 0x10u));
            const uint8_t *before = g.p<uint8_t>(g.word(rec + 0x14u));
            // Velocities and positions (the random push: three draws a point).
            for (int32_t k = 0; k < cols; ++k)
            {
                const float32x4_t v = ld(vel + k * 16), p = ld(before + k * 16);
                const uint32_t r1 = lcg(r), r2 = lcg(r1);
                r = lcg(r2);
                const uint32_t rv[4] = {r1, r2, r, r};
                const float32x4_t s = vsubq_f32(vreinterpretq_f32_u32(vld1q_u32(rv)), one);
                const float32x4_t rnd = vmulq_f32(vsubq_f32(vaddq_f32(s, s), one), vpush);
                const float32x4_t u = vaddq_f32(vaddq_f32(v, accel), rnd);
                st(vel + k * 16, selXyz(v, u));
                st(pos + k * 16, selXyz(p, vmlaq_f32(p, u, vkeep)));
            }
            // The row's ends pinned, the difference spread down the row.
            const uint32_t pins = pins0 + static_cast<uint32_t>(i) * 36u;
            const float32x4_t a = pin(g, pins + 20u, bones), b = pin(g, pins + 12u, bones);
            st(pos, b);
            float32x4_t d = vsubq_f32(a, b);
            d = selXyz(d, vmulq_n_f32(d, spread0));
            for (int32_t k = 1; k < cols; ++k)
            {
                d = selXyz(d, vmulq_f32(d, vs));
                const float32x4_t q = ld(pos + k * 16);
                st(pos + k * 16, selXyz(q, vaddq_f32(q, d)));
            }
            // The length constraint along the row.
            float32x4_t prev = ld(pos);
            for (int32_t k = 1; k < cols; ++k)
            {
                const float32x4_t q = ld(pos + k * 16);
                const float32x4_t dd = vsubq_f32(q, prev);
                float dv[4];
                vst1q_f32(dv, dd);
                const float l2 = dv[0] * dv[0] + dv[1] * dv[1] + dv[2] * dv[2];
                const float inv = l2 > 0.0f ? 1.0f / std::sqrt(l2) : 3.4028235e38f;
                if (inv < maxInv)
                {
                    prev = selXyz(prev, vmlaq_n_f32(prev, dd, length * inv));
                    st(pos + k * 16, prev);
                }
                else
                    prev = q;
            }
            // The velocities: (position - before) x 1 / dt, w 0.
            for (int32_t k = 0; k < cols; ++k)
            {
                float32x4_t v = vmulq_f32(vsubq_f32(ld(pos + k * 16), ld(before + k * 16)), vinv);
                v = vsetq_lane_f32(0.0f, v, 3);
                st(vel + k * 16, v);
            }
        }
    }

    // A guest call that leaves sp / ra as they were (the callee's frame below sp).
    inline void callKeep(const Thread &t, uint32_t target, uint32_t ra, uint32_t sp)
    {
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31);
        t.call(target, ra, sp);
        t.set(29, sp0);
        t.set(31, ra0);
    }
    // VU0's R (its first word; all four lanes written back).
    inline uint32_t rOf(const Thread &t)
    {
        uint32_t r;
        std::memcpy(&r, &t.c->vu0_r, 4);
        return r;
    }
    inline void setR(const Thread &t, uint32_t r)
    {
        const uint32_t v[4] = {r, r, r, r};
        std::memcpy(&t.c->vu0_r, v, 16);
    }

    void entry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t a0 = t.get32(4), a2 = t.get32(6);
        const uint64_t a1 = t.get(5);
        const float dt = t.f(12), f13 = t.f(13);
        const uint32_t sp = t.get32(29) - 0x50u;
        callKeep(t, kGetLayoutClass, 0x01137AACu, sp);
        const uint32_t owner = t.get32(2);
        uint32_t v0 = 0u;
        if (g.word(owner + Owner::kOn) != 0u)
        {
            const uint32_t set = g.word(owner + Owner::kSet);
            const uint32_t whole = g.word(set + Set::kWhole);
            v0 = 1u;
            if (whole != 0u)
            {
                t.set(4, a0);
                t.set64(5, a1);
                t.set(6, a2);
                t.setF(12, dt);
                t.setF(13, f13);
                callKeep(t, whole, 0x01137AE0u, sp);
            }
            else
            {
                const int32_t n = g.shalf(set + Set::kCount);
                uint32_t cl = g.word(set + Set::kCloths);
                for (int32_t i = 0; i < n; ++i, cl += Cloth::kSize)
                {
                    bool full = a1 != 0u;
                    if (a1 == 2u)
                    {
                        t.set(4, cl);
                        t.set(5, a2);
                        callKeep(t, g.word(set + Set::kEach), 0x01137B20u, sp);
                        full = t.get32(2) != 0u;
                    }
                    if (dt == 0.0f)
                        continue;
                    uint32_t grid;
                    int32_t rows, cols;
                    if (!fits(g, cl, owner, grid, rows, cols))
                    {
                        // The guest functions for this cloth (the flip as the original, then the three calls).
                        flip(g, cl, static_cast<int32_t>(g.word(g.word(cl + Cloth::kGrid) + Grid::kRowCount)), 4096);
                        t.set(4, cl);
                        t.set(5, owner);
                        t.set64(6, full ? 1u : 0u);
                        t.setF(12, dt);
                        t.setF(13, f13);
                        callKeep(t, kStep, 0x01137BC8u, sp);
                        t.set(4, cl);
                        t.set(5, owner);
                        t.set64(6, 0u);
                        callKeep(t, kConstrain, 0x01137BD8u, sp);
                        t.set(4, cl);
                        t.set(5, owner);
                        t.setF(12, dt);
                        t.setF(13, f13);
                        callKeep(t, kVelocity, 0x01137BECu, sp);
                        continue;
                    }
                    uint32_t r = rOf(t);
                    if (!ps2_worker::isShell(rt)) // (round S8: not from the guest worker: the notes are the game thread's)
                        pf141::noteCloth(block, cl); // round 141 (prefetch only)
                    flip(g, cl, rows, rows);
                    fused(g, cl, owner, full, dt, f13, grid, rows, cols, r);
                    if (rows > 0)
                        setR(t, r);
                }
            }
        }
        t.set(2, v0);
        t.setF(12, dt);
        t.setF(13, f13);
        c->pc = t.get32(31);
    }
}

SOTC_DECOMP_FUNCTION(0x01137A68u, GetClothDynamics, cloth_dynamics::entry);
