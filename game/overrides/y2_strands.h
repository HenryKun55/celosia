// Round NB29 (docs/decomp_nb29.md): the strand solver (gamecore_sub_013B8DC8, Wander's mantle) as one C++ function on
// host pointers, the per-point callback (the demos' extra collisions) included: the whole function, no old body behind it.
//
// What it is: nico_execPlayerMantle (0x13ba0e0) calls getClothDynamics for each of the mantle's cloths with this function
// as the whole-set callback and a parameter block in its frame. The cloth is a grid of strands (rows) of points
// (columns); after the step (gravity, wind, the pins) the solver
//   1. relaxes each pair of strands from both ends: row i + 1 kept within the limit of row i, row R - 2 - i within the
//      limit of row R - 1 - i, point by point (the reciprocal square root of the squared length against the row's
//      1 / longest);
//   2. builds the two anchor frames on the owner's bones 10 and 0 (moved along z by the params' two lengths, turned about
//      x by the two 16-bit angles), the two anchors (the global vector at 0x14669f0 with its y set to the params' two
//      heights) and the first frame's rigid inverse;
//   3. when the second anchor is in front of the first frame (local z >= 0): a third frame from the two cross products
//      (GetQuaternionByAxisDirZY's quaternion as a rotation matrix), the anchors' distance;
//   4. moves the frames' origins to the shoulder heights, inverts them; then along each strand keeps every point within
//      the rest length of the one before and pushes it out of each frame's vertical cylinder of radius 0.2 (x^2 + y^2 <
//      0.04), the length again after a push. With a per-point callback set (0x14669e0 for a positive scale, 0x14669e8
//      for a negative one; the word after it its argument) the walk calls it after every point.
//
// Exact: every byte of guest memory as the PS2 code leaves it (the 0x2b0-byte frame below sp aside: dead once the
// function returns), the callbacks called with the same arguments in the same order. The float operations are the
// PS2's own where the bits depend on it: the VU0 vector ops round to nearest with their result clamp (ps2VuClampNF), the
// FPU's square root / divide / the VU0's (r)sqrt the runtime's, the FPU subtract with its operand alignment, compares
// and products plain. Memory is read when the PS2 code reads it (the callbacks and the relaxation may write what a later
// step reads: the rows' records and positions, the grid, the parameters).
//
// The contract (the PS2 code's own domain; tools/nb29_strandcheck.py proves the rest): every record and point it touches
// in main RAM (0x1000 .. 32 MB); C >= 1 when R >= 1 and R >= 0 (otherwise the PS2 code walks 2^32 points); the frame
// below sp not overlapping the data. Outside it the solver stops (Result::Outside) and the caller counts it.
//
// No guest registers: the arguments are C++ values, the callees host code (the two matrix builders, GetQuaternionByAxisDirZY
// through Hooks::axisDirZY), the per-point callback a guest function the caller's Hooks::perPoint calls.
#pragma once

#include "ps2_runtime_macros.h"

#include <arm_neon.h>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace y2::strand
{
    using V = float32x4_t;

    // ---- the guest's records ----------------------------------------------------------------------------------------
    struct StrandSet // the cloth (getClothDynamics' a0)
    {
        uint32_t grid; // +0x00 -> Grid
        uint32_t w04, w08;
        uint32_t rows; // +0x0C -> Row[grid->rows]
    };
    struct Grid
    {
        int16_t type;
        uint16_t w02;
        int32_t rows;    // +0x04 the strands
        int32_t cols;    // +0x08 the points a strand
        uint32_t w0C[7];
        uint32_t params; // +0x28 -> RowParams[rows]
    };
    static_assert(offsetof(Grid, rows) == 4 && offsetof(Grid, cols) == 8 && offsetof(Grid, params) == 0x28, "Grid");
    struct Row // 0x18 bytes
    {
        uint32_t bufA, bufB, velocity, w0C;
        uint32_t position; // +0x10 this step's points (16 bytes each)
        uint32_t before;
    };
    static_assert(sizeof(Row) == 0x18 && offsetof(Row, position) == 0x10, "Row");
    struct RowParams // 0x24 bytes
    {
        uint32_t limits; // +0x00 -> Limit (the pair relaxation's)
        float length;    // +0x04 the walk's rest length (row 0's)
        float maxInv;    // +0x08 the walk's 1 / longest (row 0's)
        uint32_t w0C[6];
    };
    static_assert(sizeof(RowParams) == 0x24 && offsetof(RowParams, maxInv) == 8, "RowParams");
    struct Limit
    {
        float length; // +0
        float maxInv; // +4
    };
    struct Params // nico_execPlayerMantle's block (its frame)
    {
        float len0, len1;    // +0x00 / +0x04 the two frames' offsets along the bone's z
        float y0, y1;        // +0x08 / +0x0C the anchors' heights
        int16_t scale;       // +0x10 x 0.2: the shoulders' height; its sign picks the per-point callback
        int16_t angle0;      // +0x12 the first frame's turn about x
        int16_t angle1;      // +0x14 the second's
    };
    static_assert(offsetof(Params, scale) == 0x10 && offsetof(Params, angle1) == 0x14, "Params");
    struct Callback // 0x14669e0 / 0x14669e8: a per-point callback and its argument
    {
        uint32_t fn, arg;
    };

    // The game's globals and boot-ELF data the solver reads (fixed addresses: the boot ELF and the module are loaded there).
    constexpr uint32_t kCallbacks = 0x014669E0u; // Callback[2]: [0] for a positive scale, [1] for a negative one
    constexpr uint32_t kAnchor = 0x014669F0u;    // the vector the anchors are made from (its y written)
    constexpr uint32_t kIdentity = 0x001E0F00u;  // the unit matrix the x turn starts from
    constexpr uint32_t kSinTable = 0x00202EC0u;  // iosGetTableSin / Cos's quarter wave
    constexpr uint32_t kBone10 = 0x280u;         // the owner's bone 10 in its matrices (+0x158)
    // The two direction vectors (boot ELF data) the third frame is made from: the game's linker writes their addresses
    // into these lui / addiu pairs of the module's code (read live, as the PS2 code reads its own instructions).
    constexpr uint32_t kRelAHi = 0x013B9154u, kRelALo = 0x013B915Cu, kRelBHi = 0x013B9188u, kRelBLo = 0x013B9190u;
    constexpr uint32_t kCallbackReturn = 0x013B9A04u; // the return address the PS2 code gives the per-point callback
    constexpr uint32_t kFrame = 0x2B0u;               // the PS2 code's frame (the callback's sp is below it)

    // ---- guest RAM as host memory -------------------------------------------------------------------------------------
    struct Ram
    {
        uint8_t *base; // the 32 MB block: a guest address is an offset in it
        static constexpr uint32_t kSize = 32u * 1024u * 1024u;
        // [a, a + n) in main RAM above the first page.
        static bool holds(uint32_t a, uint64_t n) { return a >= 0x1000u && a < kSize && static_cast<uint64_t>(a) + n <= kSize; }
        template <class T>
        T *ptr(uint32_t a) const { return reinterpret_cast<T *>(base + a); }
        template <class T>
        T get(uint32_t a) const
        {
            T v;
            std::memcpy(&v, base + a, sizeof(T));
            return v;
        }
        template <class T>
        void put(uint32_t a, T v) const { std::memcpy(base + a, &v, sizeof(T)); }
        // A qword as the VU0's loads / stores address it (aligned down).
        V qword(uint32_t a) const { return vld1q_f32(reinterpret_cast<const float *>(base + (a & ~0xFu))); }
        // An address the linker wrote into a lui / addiu pair.
        uint32_t linked(uint32_t hi, uint32_t lo) const
        {
            return (get<uint32_t>(hi) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(get<uint32_t>(lo) & 0xFFFFu)));
        }
    };

    // ---- the float operations (the PS2's bits) ------------------------------------------------------------------------
    // VU0 vector ops: NEON, rounded to nearest, the result clamp (an Inf / NaN lane to +-FLT_MAX, a denormal to 0).
    inline V vadd(V a, V b) { return ps2VuClampNF(vaddq_f32(a, b)); }
    inline V vsub(V a, V b) { return ps2VuClampNF(vsubq_f32(a, b)); }
    inline V vmul(V a, V b) { return ps2VuClampNF(vmulq_f32(a, b)); }
    // A VU0 op's dest field: src's lanes where m is set, dst's elsewhere.
    inline V sel(V dst, V src, uint32x4_t m) { return vbslq_f32(m, src, dst); }
    template <int L>
    inline V bc(V v) { return vdupq_n_f32(vgetq_lane_f32(v, L)); }
    template <int L>
    inline float ln(V v) { return vgetq_lane_f32(v, L); }
    constexpr uint32x4_t kX = {~0u, 0u, 0u, 0u}, kY = {0u, ~0u, 0u, 0u}, kZ = {0u, 0u, ~0u, 0u}, kW = {0u, 0u, 0u, ~0u};
    constexpr uint32x4_t kXY = {~0u, ~0u, 0u, 0u}, kYZ = {0u, ~0u, ~0u, 0u}, kXYZ = {~0u, ~0u, ~0u, 0u};
    inline V unitW() { return V{0.0f, 0.0f, 0.0f, 1.0f}; } // (VU0's vf0)
    inline float fromBits(uint32_t b)
    {
        float f;
        std::memcpy(&f, &b, 4);
        return f;
    }
    constexpr uint32_t kFifth = 0x3E4CCCCCu;    // 0.2 (the cylinder's radius, the scale's unit)
    constexpr uint32_t kRadius2 = 0x3D23D708u;  // 0.04 (the radius squared)
    // FPU subtract (the PS2 adder aligns the operands' exponents first when they add), multiply, compares.
    inline float fsub(float a, float b)
    {
        if (!ps2FpuSignsDiffer(a, b))
            ps2FpuAlignOperands(a, b);
        return a - b;
    }
    inline float rsqrt(float x)
    {
        uint16_t st = 0;
        return ps2VuRsqrt(st, 1.0f, x);
    }
    // The outer product's lane orders.
    inline V yzx(V v) { return V{ln<1>(v), ln<2>(v), ln<0>(v), ln<3>(v)}; }
    inline V zxy(V v) { return V{ln<2>(v), ln<0>(v), ln<1>(v), ln<3>(v)}; }

    struct Mat
    {
        V r[4];
    };
    // m applied to v (the ACC chain x, y, z, w).
    inline V apply(const Mat &m, V v)
    {
        V acc = vmul(m.r[0], bc<0>(v));
        acc = vadd(acc, vmul(m.r[1], bc<1>(v)));
        acc = vadd(acc, vmul(m.r[2], bc<2>(v)));
        return vadd(acc, vmul(m.r[3], bc<3>(v)));
    }
    // The same for the two callees (iosTransMatrixF / iosMulRotMatrixXInt16): their products clamp the operands too (ps2VuMul,
    // ps2VuAddK<1, 1>: the generated code's and z2_native's ops). On the Vita the same bits as apply() for finite operands
    // (NEON flushes denormals); an Inf / NaN in a bone or the unit matrix is clamped before it is multiplied.
    inline V applyCallee(const Mat &m, V v)
    {
        V acc = ps2VuMul(m.r[0], bc<0>(v));
        acc = ps2VuAddK<1, 1>(acc, ps2VuMul(m.r[1], bc<1>(v)));
        acc = ps2VuAddK<1, 1>(acc, ps2VuMul(m.r[2], bc<2>(v)));
        return ps2VuAddK<1, 1>(acc, ps2VuMul(m.r[3], bc<3>(v)));
    }
    // A rigid frame's inverse: the 3x3 transposed (the transposed rows' w 0), the origin -R^T t, w 1.
    inline Mat inverse(const Mat &m)
    {
        const V t = m.r[3];
        const V minus1 = vsub(unitW(), bc<3>(unitW())); // (x: -1)
        V negT = vmul(t, bc<0>(minus1));
        negT = vsetq_lane_f32(0.0f, negT, 3);
        Mat o;
        o.r[0] = V{ln<0>(m.r[0]), ln<0>(m.r[1]), ln<0>(m.r[2]), 0.0f};
        o.r[1] = V{ln<1>(m.r[0]), ln<1>(m.r[1]), ln<1>(m.r[2]), 0.0f};
        o.r[2] = V{ln<2>(m.r[0]), ln<2>(m.r[1]), ln<2>(m.r[2]), 0.0f};
        V acc = vmul(o.r[0], bc<0>(negT));
        acc = vadd(acc, vmul(o.r[1], bc<1>(negT)));
        acc = vadd(acc, vmul(o.r[2], bc<2>(negT)));
        V origin = vadd(acc, vmul(unitW(), bc<3>(negT)));
        origin = sel(origin, vsub(origin, origin), kW);
        origin = sel(origin, vadd(origin, unitW()), kW);
        o.r[3] = origin;
        return o;
    }
    // The squared length of xyz, summed in lane x (x + y, then + z).
    inline float sumSq(V d)
    {
        V t = vmul(d, d);
        t = sel(t, vadd(t, bc<1>(t)), kX);
        t = sel(t, vadd(t, bc<2>(t)), kX);
        return ln<0>(t);
    }
    // The same summed in lane w (x, then + y, then + z).
    inline float sumSqW(V v)
    {
        const V s = vmul(v, v);
        const V z = unitW();
        V acc = vmul(z, bc<0>(s));
        acc = vadd(acc, vmul(z, bc<1>(s)));
        return ln<3>(vadd(acc, vmul(z, bc<2>(s))));
    }
    // a x b (xyz); w 0.
    inline V cross(V a, V b)
    {
        const V acc = vmul(yzx(a), zxy(b));
        return vsetq_lane_f32(0.0f, vsub(acc, vmul(yzx(b), zxy(a))), 3);
    }

    // iosGetTableSin / Cos: the quarter wave, the index in 1/65536 turns.
    inline float wave(const Ram &r, int32_t a)
    {
        if (a < 0)
            a = static_cast<int32_t>(0u - static_cast<uint32_t>(a));
        bool negative = false;
        if (!(a < 0x4000))
        {
            negative = true;
            a = 0x8000 - a;
        }
        const float f = r.get<float>(kSinTable + (static_cast<uint32_t>(a) << 2));
        return negative ? -f : f;
    }
    inline float tableCos(const Ram &r, int32_t angle) { return wave(r, static_cast<int16_t>(angle)); }
    inline float tableSin(const Ram &r, int32_t angle) { return wave(r, static_cast<int32_t>((static_cast<uint32_t>(angle) << 16) + 0xC0000000u) >> 16); }
    // iosTransMatrixF(out, in, x, y, z): the matrix at `in` with its origin moved by in x (x, y, z, 1).
    inline Mat moved(const Ram &r, uint32_t in, float x, float y, float z)
    {
        Mat o;
        for (int i = 0; i < 4; ++i)
            o.r[i] = r.qword(in + static_cast<uint32_t>(i) * 16u);
        o.r[3] = applyCallee(o, V{x, y, z, 1.0f});
        return o;
    }
    // iosMulRotMatrixXInt16(out, in, angle): in x the turn about x (the unit matrix with its y / z rows (c, s) / (-s, c)).
    inline Mat turnedX(const Ram &r, const Mat &in, int32_t angle)
    {
        const float c = tableCos(r, angle), s = tableSin(r, angle);
        Mat t;
        for (int i = 0; i < 4; ++i)
            t.r[i] = r.qword(kIdentity + static_cast<uint32_t>(i) * 16u);
        t.r[1] = vsetq_lane_f32(c, t.r[1], 1);
        t.r[1] = vsetq_lane_f32(s, t.r[1], 2);
        t.r[2] = vsetq_lane_f32(-s, t.r[2], 1);
        t.r[2] = vsetq_lane_f32(c, t.r[2], 2);
        Mat o;
        for (int i = 0; i < 4; ++i)
            o.r[i] = applyCallee(in, t.r[i]);
        return o;
    }
    // A unit quaternion's rotation matrix: rows 0-2, w 0.
    inline Mat quatMatrix(V q)
    {
        const V z = unitW();
        const V one = sel(V{0.0f, 0.0f, 0.0f, 0.0f}, vadd(z, bc<3>(z)), kXYZ); // (1, 1, 1, 0)
        V a = q, b = one, c = one, r0, r1, r2, d = one;
        r0 = r1 = r2 = V{0.0f, 0.0f, 0.0f, 0.0f};
        V acc = vmul(yzx(a), zxy(one));
        a = sel(a, vadd(acc, vmul(z, z)), kXYZ);
        b = sel(b, vadd(acc, vmul(a, one)), kXYZ);
        c = sel(c, vmul(a, b), kXYZ);
        acc = vmul(yzx(a), zxy(b));
        r1 = sel(r1, vadd(acc, vmul(b, bc<3>(a))), kXYZ);
        r2 = sel(r2, vsub(acc, vmul(b, bc<3>(a))), kXYZ);
        acc = vmul(yzx(c), zxy(one));
        d = sel(d, vadd(acc, vmul(c, one)), kXYZ);
        acc = vmul(yzx(r1), zxy(one));
        r1 = sel(r1, vadd(acc, vmul(z, z)), kXYZ);
        r0 = sel(r0, vsub(one, d), kXYZ);
        d = sel(d, r0, kYZ);
        r0 = sel(r0, r2, kY);
        r2 = sel(r2, r1, kY);
        r1 = sel(r1, d, kY);
        r0 = sel(r0, r1, kZ);
        r1 = sel(r1, r2, kZ);
        r2 = sel(r2, d, kZ);
        Mat o;
        o.r[0] = r0;
        o.r[1] = r1;
        o.r[2] = r2;
        o.r[3] = V{0.0f, 0.0f, 0.0f, 0.0f};
        return o;
    }

    // ---- the solver's steps ---------------------------------------------------------------------------------------------
    // Point p within the rest length of the point before it, q: when 1 / |p - q| < maxInv, p = q + (p - q) x length / |p - q|
    // (xyz; w q's).
    inline void keep(float *p, const float *q, float length, float maxInv)
    {
        const V d = vsub(vld1q_f32(p), vld1q_f32(q));
        const float k = rsqrt(sumSq(d));
        if (k < maxInv)
        {
            const float t = length * k;
            const V b = vld1q_f32(q);
            vst1q_f32(p, sel(b, vadd(b, sel(d, vmul(d, vdupq_n_f32(t)), kXYZ)), kXYZ));
        }
    }
    // The push out of a frame's vertical cylinder: L the point in the frame; when x^2 + y^2 < 0.04 its xy scaled out to
    // the radius 0.2 and the point taken back through `back` (true).
    inline bool cylinder(float *p, V L, const Mat &back)
    {
        V t = sel(L, vmul(L, L), kXY);
        t = sel(t, vadd(t, bc<1>(t)), kX);
        float f = ln<0>(t);
        if (!(f < fromBits(kRadius2)))
            return false;
        uint32_t fcr = 0;
        f = ps2FpuSqrt(fcr, f);
        f = ps2FpuDivide(fcr, fromBits(kFifth), f);
        L = sel(L, vmul(L, vdupq_n_f32(f)), kXY);
        vst1q_f32(p, apply(back, L));
        return true;
    }

    enum class Result
    {
        Done,
        Outside, // the contract broken (see the top): stopped where it was found
    };

    // Hooks (the caller's):
    //   V axisDirZY(V dir, V v)                       GetQuaternionByAxisDirZY's quaternion
    //   void perPoint(uint32_t fn, uint32_t point, uint32_t arg, uint32_t prev, uint32_t sp)
    //                                                 the per-point callback fn(point, arg) (prev: the point before, a2;
    //                                                 sp the callee's stack pointer, the return address kCallbackReturn)
    template <class Hooks>
    Result solve(const Ram r, Hooks &hooks, uint32_t setAt, uint32_t owner, uint32_t paramsAt, uint32_t sp)
    {
        if (!Ram::holds(setAt, sizeof(StrandSet)))
            return Result::Outside;
        const StrandSet *set = r.ptr<StrandSet>(setAt);
        const uint32_t gridAt = set->grid, rowsAt = set->rows;
        if (!Ram::holds(gridAt, sizeof(Grid)))
            return Result::Outside;
        const Grid *grid = r.ptr<Grid>(gridAt);
        // A strand's points, aligned down as the VU0 addresses them; false: outside RAM.
        auto points = [&](uint32_t position, int32_t cols, float *&out) -> bool
        {
            const uint32_t at = position & ~0xFu;
            if (!Ram::holds(at, static_cast<uint64_t>(cols) * 16u))
                return false;
            out = r.ptr<float>(at);
            return true;
        };

        // ---- 1. the strands relaxed in pairs from both ends -------------------------------------------------------------
        {
            const int32_t R = grid->rows, C = grid->cols;
            if (1 < R && C < 1)
                return Result::Outside; // (the PS2 code relaxes 2^32 points)
            if (1 < R && C > 1) // (one point a strand: nothing to relax)
            {
                if (!Ram::holds(rowsAt, static_cast<uint64_t>(R) * sizeof(Row)))
                    return Result::Outside;
                const Row *rows = r.ptr<Row>(rowsAt);
                for (int32_t i = 0; i < R - 1; ++i)
                {
                    const uint32_t paramsAt2 = grid->params;
                    if (!Ram::holds(paramsAt2, static_cast<uint64_t>(R - 1) * sizeof(RowParams)))
                        return Result::Outside;
                    const RowParams *rp = r.ptr<RowParams>(paramsAt2);
                    const uint32_t la = rp[i].limits, lb = rp[R - 2 - i].limits;
                    if (!Ram::holds(la, sizeof(Limit)) || !Ram::holds(lb, sizeof(Limit)))
                        return Result::Outside;
                    const Limit A = r.get<Limit>(la), B = r.get<Limit>(lb);
                    float *pI, *pI1, *pB1, *pB0;
                    if (!points(rows[i].position, C, pI) || !points(rows[i + 1].position, C, pI1) || !points(rows[R - 1 - i].position, C, pB1) ||
                        !points(rows[R - 2 - i].position, C, pB0))
                        return Result::Outside;
                    for (int32_t k = 1; k < C; ++k)
                    {
                        keep(pI1 + 4 * k, pI + 4 * k, A.length, A.maxInv);
                        keep(pB0 + 4 * k, pB1 + 4 * k, B.length, B.maxInv);
                    }
                }
            }
        }

        // ---- 2. the two anchor frames on bones 10 and 0 -----------------------------------------------------------------
        if (!Ram::holds(paramsAt, offsetof(Params, angle1) + 2u) || !Ram::holds(owner + 0x158u, 4u))
            return Result::Outside;
        const Params *P = r.ptr<Params>(paramsAt);
        const uint32_t bone10 = r.get<uint32_t>(owner + 0x158u) + kBone10;
        if (!Ram::holds(bone10 & ~0xFu, 64u))
            return Result::Outside;
        const float shoulder = static_cast<float>(static_cast<int32_t>(P->scale)) * fromBits(kFifth);
        const float y0 = P->y0, y1 = P->y1;
        Mat M1 = moved(r, bone10, 0.0f, 0.0f, P->len0);
        const uint32_t bone0 = r.get<uint32_t>(owner + 0x158u);
        if (!Ram::holds(bone0 & ~0xFu, 64u))
            return Result::Outside;
        Mat M2 = moved(r, bone0, 0.0f, 0.0f, P->len1);
        M1 = turnedX(r, M1, P->angle0);
        M2 = turnedX(r, M2, P->angle1);
        float *const anchor = r.ptr<float>(kAnchor);
        anchor[1] = y0;
        const V anchor1 = apply(M1, r.qword(kAnchor));
        anchor[1] = y1;
        const V anchor2 = apply(M2, r.qword(kAnchor));
        float distance = 0.0f;
        Mat M3{};
        {
            const V local = apply(inverse(M1), anchor2);
            // ---- 3. in front: the third frame ---------------------------------------------------------------------------
            if (!(ln<2>(local) < 0.0f))
            {
                const uint32_t relA = r.linked(kRelAHi, kRelALo), relB = r.linked(kRelBHi, kRelBLo);
                if (!Ram::holds(relA & ~0xFu, 16u) || !Ram::holds(relB & ~0xFu, 16u))
                    return Result::Outside;
                V up = apply(M2, r.qword(relA));
                up = sel(up, vadd(up, apply(M1, r.qword(relB))), kXYZ);
                const V across = sel(anchor1, vsub(anchor1, anchor2), kXYZ);
                V w1 = cross(up, across);
                V w2 = cross(up, w1);
                w2 = sel(w2, vmul(w2, vdupq_n_f32(rsqrt(sumSqW(w2)))), kXYZ);
                w1 = sel(w1, vmul(w1, vdupq_n_f32(rsqrt(sumSqW(w1)))), kXYZ);
                {
                    uint16_t st = 0;
                    distance = ps2VuSqrt(st, sumSqW(vsub(anchor2, anchor1)));
                }
                M3 = quatMatrix(hooks.axisDirZY(w2, w1));
                M3.r[3] = vsetq_lane_f32(1.0f, anchor1, 3);
                anchor[1] = -shoulder;
                M3.r[3] = apply(M3, r.qword(kAnchor));
            }
        }
        // ---- 4. the origins at the shoulders, the inverses, the walk ------------------------------------------------------
        M1.r[3] = apply(M1, V{0.0f, -fsub(shoulder, y0), 0.0f, 1.0f});
        M2.r[3] = apply(M2, V{0.0f, -fsub(shoulder, y1), 0.0f, 1.0f});
        const Mat inv1 = inverse(M1), inv2 = inverse(M2);
        const bool third = !(distance == 0.0f);
        const Mat inv3 = third ? inverse(M3) : Mat{};
        // The per-point callback (the demos'): by the scale's sign.
        uint32_t fn = 0u, arg = 0u;
        {
            const Callback *cb = r.ptr<Callback>(kCallbacks);
            if (cb[0].fn != 0u && P->scale > 0)
            {
                fn = cb[0].fn;
                arg = cb[0].arg;
            }
            if (cb[1].fn != 0u && P->scale < 0)
            {
                fn = cb[1].fn;
                arg = cb[1].arg;
            }
        }
        const uint32_t calleeSp = sp - kFrame;
        // The walk's counts and lengths (read again: the relaxation may have moved them).
        const uint32_t rowsNow = set->rows, gridNow = set->grid;
        if (!Ram::holds(gridNow, sizeof(Grid)))
            return Result::Outside;
        const Grid *g = r.ptr<Grid>(gridNow);
        const int32_t R = g->rows, C = g->cols;
        if (R == 0)
            return Result::Done;
        if (R < 0 || C < 1 || !Ram::holds(g->params, sizeof(RowParams)) || !Ram::holds(rowsNow, static_cast<uint64_t>(R) * sizeof(Row)))
            return Result::Outside;
        const RowParams *rp0 = r.ptr<RowParams>(g->params);
        const float length = rp0->length, maxInv = rp0->maxInv;
        const Row *rows = r.ptr<Row>(rowsNow);
        for (int32_t row = 0; row < R; ++row)
        {
            const uint32_t position = rows[row].position; // (a callback may have moved it)
            if (C < 2)
                continue;
            float *pts;
            if (!points(position, C, pts))
                return Result::Outside;
            for (int32_t k = 0; k + 1 < C; ++k)
            {
                const float *prev = pts + 4 * k;
                float *p = pts + 4 * (k + 1);
                keep(p, prev, length, maxInv);
                const V L1 = apply(inv1, vld1q_f32(p));
                if (ln<2>(L1) < 0.0f || !third)
                {
                    if (cylinder(p, L1, M1))
                        keep(p, prev, length, maxInv);
                    const V L2 = apply(inv2, vld1q_f32(p));
                    if ((ln<2>(L2) < 0.0f || !third) && cylinder(p, L2, M2))
                        keep(p, prev, length, maxInv);
                }
                else
                {
                    const V L2 = apply(inv2, vld1q_f32(p));
                    if (ln<2>(L2) < 0.0f)
                    {
                        if (cylinder(p, L2, M2))
                            keep(p, prev, length, maxInv);
                    }
                    else if (cylinder(p, apply(inv3, vld1q_f32(p)), M3))
                        keep(p, prev, length, maxInv);
                }
                if (fn != 0u)
                    hooks.perPoint(fn, position + 16u * static_cast<uint32_t>(k + 1), arg, position + 16u * static_cast<uint32_t>(k), calleeSp);
            }
        }
        return Result::Done;
    }
}
