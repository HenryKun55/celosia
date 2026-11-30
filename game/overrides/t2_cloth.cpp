// Round T2b: the cloth and strand cores as native C++ (t2_chara.h). Host data in, host data out: no guest RAM, no guest
// addresses, no R5900Context, no PS2 FPU / VU0 macros, no guest calls. Picture only, so the float math is plain IEEE
// (round to nearest, 1 / sqrt instead of VU0's RSQRT, no result clamps); the operations keep the replaced paths' order
// (D1's step / velocity cores, DC2's constraint, Z2's string keep, Y2's strand solver, round 82's mesh), so the step and
// the velocities give the same bits for finite data and the rest differs in the last bits where VU0's RSQRT / the FPU's
// divide did. The check (t2b_cloth.inc) measures the deviation.
#include "t2_chara.h"

#include <cmath>
#include <cstring>

namespace t2
{
    namespace cl // (named: unity builds may put t2_core.cpp's helpers in the same unit)
    {
        using V = float32x4_t;
        inline __attribute__((always_inline)) V ld(const float *p) { return vld1q_f32(p); }
        inline __attribute__((always_inline)) void st(float *p, V v) { vst1q_f32(p, v); }
        template <int L>
        inline __attribute__((always_inline)) float ln(V v) { return vgetq_lane_f32(v, L); }
        template <int L>
        inline __attribute__((always_inline)) V bc(V v) { return vdupq_n_f32(vgetq_lane_f32(v, L)); }
        inline __attribute__((always_inline)) V sel(V dst, V src, uint32x4_t m) { return vbslq_f32(m, src, dst); }
        const uint32x4_t kY = {0u, ~0u, 0u, 0u}, kXY = {~0u, ~0u, 0u, 0u}, kXYZ = {~0u, ~0u, ~0u, 0u};
        inline __attribute__((always_inline)) V unitW() { return V{0.0f, 0.0f, 0.0f, 1.0f}; }
        inline float fb(uint32_t b)
        {
            float f;
            std::memcpy(&f, &b, 4);
            return f;
        }
        inline __attribute__((always_inline)) float rsq(float x) { return 1.0f / std::sqrt(x); }
        inline __attribute__((always_inline)) uint32_t lfsr(uint32_t r) { return (((r << 1) ^ ((r >> 4) & 1u) ^ ((r >> 22) & 1u)) & 0x007FFFFFu) | 0x3F800000u; }

        struct Mat
        {
            V r[4];
        };
        inline Mat load(const float *m) { return Mat{{ld(m), ld(m + 4), ld(m + 8), ld(m + 12)}}; }
        // The matrix applied to v: ((c0 x + c1 y) + c2 z) + c3 w.
        inline __attribute__((always_inline)) V apply(const V *m, V v)
        {
            V a = vmulq_f32(m[0], bc<0>(v));
            a = vaddq_f32(a, vmulq_f32(m[1], bc<1>(v)));
            a = vaddq_f32(a, vmulq_f32(m[2], bc<2>(v)));
            return vaddq_f32(a, vmulq_f32(m[3], bc<3>(v)));
        }
        inline __attribute__((always_inline)) V apply(const Mat &m, V v) { return apply(m.r, v); }
        inline __attribute__((always_inline)) V applyAt(const float *m, V v)
        {
            const V c[4] = {ld(m), ld(m + 4), ld(m + 8), ld(m + 12)};
            return apply(c, v);
        }
        // (x^2 + y^2) + z^2.
        inline __attribute__((always_inline)) float sumSq(V d)
        {
            const V s = vmulq_f32(d, d);
            return (ln<0>(s) + ln<1>(s)) + ln<2>(s);
        }
        inline __attribute__((always_inline)) V yzx(V v) { return V{ln<1>(v), ln<2>(v), ln<0>(v), ln<3>(v)}; }
        inline __attribute__((always_inline)) V zxy(V v) { return V{ln<2>(v), ln<0>(v), ln<1>(v), ln<3>(v)}; }
        // a x b (xyz), w 0.
        inline __attribute__((always_inline)) V cross(V a, V b)
        {
            return vsetq_lane_f32(0.0f, vsubq_f32(vmulq_f32(yzx(a), zxy(b)), vmulq_f32(yzx(b), zxy(a))), 3);
        }
        // A pin list: the sum of bone matrix x offset.
        inline __attribute__((always_inline)) V pinSum(const ClothPin *p, int n, const float *bones)
        {
            V s = applyAt(bones + 16 * p[0].bone, ld(p[0].offset));
            for (int i = 1; i < n; ++i)
                s = vaddq_f32(s, applyAt(bones + 16 * p[i].bone, ld(p[i].offset)));
            return s;
        }
        // p within 1 / maxInv of q: p = q + d x (length / |d|) (xyz; w q's).
        inline __attribute__((always_inline)) void keepAt(float *pp, const float *pq, float length, float maxInv)
        {
            const V q = ld(pq);
            const V d = vsubq_f32(ld(pp), q);
            const float inv = rsq(sumSq(d));
            if (inv < maxInv)
                st(pp, sel(q, vaddq_f32(q, vmulq_f32(d, vdupq_n_f32(length * inv))), kXYZ));
        }
    }
    using namespace cl;

    // ---- the step (manager_sub_011370E8) ------------------------------------------------------------------------------
    void clothStep(const Cloth &c, const ClothRows &r, const float *bones, const ClothWind &w, bool full, float dt, uint32_t &rng, bool &rngUsed)
    {
        const float keep = 1.0f - c.damping;
        const float move = full ? keep * dt : (keep * 0.5f) * dt;
        const float push = (w.strength * c.windScale) * fb(0x3E999999u);
        const float fall = full ? (dt * fb(0xC16B3332u)) * c.gravity : 0.0f;
        V wind = ld(w.v);
        wind = sel(wind, vmulq_f32(wind, vdupq_n_f32(c.windScale)), kXYZ);
        const V vFall = vdupq_n_f32(fall), vOne = vdupq_n_f32(1.0f), vPush = vdupq_n_f32(push), vMove = vdupq_n_f32(move);
        uint32_t s = rng;
        const int rows = c.rows, cols = c.cols;
        for (int i = 0; i < rows; ++i)
        {
            float *pv = r.vel[i], *po = r.pos[i];
            const float *pp = r.before[i];
            for (int k = 0; k < cols; ++k, pv += 4, pp += 4, po += 4)
            {
                const V v = ld(pv), p = ld(pp);
                const V u = vaddq_f32(sel(v, vaddq_f32(v, vFall), kY), wind);
                const uint32_t r1 = lfsr(s), r2 = lfsr(r1);
                s = lfsr(r2);
                const uint32x4_t bits = {r1, r2, s, s};
                const V s2 = vsubq_f32(vreinterpretq_f32_u32(bits), vOne);
                const V u2 = vaddq_f32(u, vmulq_f32(vsubq_f32(vaddq_f32(s2, s2), vOne), vPush));
                st(pv, sel(v, u2, kXYZ));
                st(po, sel(p, vaddq_f32(p, vmulq_f32(u2, vMove)), kXYZ));
            }
        }
        rngUsed = rows > 0 && cols > 0;
        rng = s;
        // The pins: the first point onto the end's pins, the difference to the top's spread down the row.
        const float f12 = dt * fb(0x41D7FFFFu);
        const float along = (full ? c.spread : c.spread * 0.5f) * f12;
        const V vSpread0 = vdupq_n_f32(c.spread0), vAlong = vdupq_n_f32(along);
        for (int i = 0; i < rows; ++i)
        {
            const ClothRowDef &d = c.row[i];
            const V a = pinSum(c.pin + d.top0, d.topN, bones);
            const V b = pinSum(c.pin + d.end0, d.endN, bones);
            float *po = r.pos[i];
            st(po, b);
            V diff = vsubq_f32(a, b);
            diff = sel(diff, vmulq_f32(diff, vSpread0), kXYZ);
            for (int k = 1; k < cols; ++k)
            {
                diff = sel(diff, vmulq_f32(diff, vAlong), kXYZ);
                float *q = po + 4 * k;
                const V p = ld(q);
                st(q, sel(p, vaddq_f32(p, diff), kXYZ));
            }
        }
    }

    // ---- the constraint (manager_sub_01137858, type 0) -----------------------------------------------------------------
    void clothConstrain(const Cloth &c, const ClothRows &r)
    {
        const float maxInv = c.maxInv, length = c.length;
        for (int i = 0; i < c.rows; ++i)
        {
            float *p = r.pos[i];
            V prev = ld(p);
            for (int k = 1; k < c.cols; ++k)
            {
                const V q = ld(p + 4 * k);
                const V d = vsubq_f32(q, prev);
                const float inv = rsq(sumSq(d));
                if (inv < maxInv)
                {
                    prev = sel(prev, vaddq_f32(prev, vmulq_f32(d, vdupq_n_f32(length * inv))), kXYZ);
                    st(p + 4 * k, prev);
                }
                else
                    prev = q;
            }
        }
    }

    // ---- the velocities (manager_sub_01137640, type 0) -------------------------------------------------------------
    void clothVelocity(const Cloth &c, const ClothRows &r, float invDt)
    {
        const V k = vdupq_n_f32(invDt);
        const int cols = c.cols;
        for (int i = 0; i < c.rows; ++i)
        {
            const float *pp = r.pos[i], *pb = r.before[i];
            float *pv = r.vel[i];
            for (int j = 0; j < cols; ++j, pp += 4, pb += 4, pv += 4)
                st(pv, vsetq_lane_f32(0.0f, vmulq_f32(vsubq_f32(ld(pp), ld(pb)), k), 3));
        }
    }

    // ---- a string point's length keep (gamecore_sub_013BA790) ---------------------------------------------------------
    void stringKeep(float point[4], const float anchor[4], float length, float maxInv, const float toLocal[16], const float toWorld[16])
    {
        keepAt(point, anchor, length, maxInv);
        V L = applyAt(toLocal, ld(point));
        const float r2 = ln<0>(L) * ln<0>(L) + ln<1>(L) * ln<1>(L);
        if (!(r2 < fb(0x3CB851EAu)))
            return;
        const float k = fb(0x3E199999u) / std::sqrt(r2);
        L = sel(L, vmulq_f32(L, vdupq_n_f32(k)), kXY);
        st(point, applyAt(toWorld, L));
        keepAt(point, anchor, length, maxInv);
    }

    // ---- the mesh (manager_sub_01137F78's two loops) ------------------------------------------------------------------
    void clothMesh(const Cloth &c, const ClothRows &r, float *vertices, int rowStride)
    {
        const int rows = c.rows, cols = c.cols;
        for (int i = 0; i < rows; ++i)
        {
            const float *p = r.pos[i];
            float *n = r.nrm[i];
            for (int k = 0; k < cols; ++k)
            {
                const V q = ld(p + 4 * k);
                const V a = i == 0 ? vsubq_f32(ld(r.pos[1] + 4 * k), q) : vsubq_f32(q, ld(r.pos[i - 1] + 4 * k));
                const V b = k == 0 ? vsubq_f32(ld(p + 4), q) : vsubq_f32(q, ld(p + 4 * k - 4));
                st(n + 4 * k, cross(a, b));
            }
        }
        for (int i = 0; i < rows; ++i)
        {
            const float *p = r.pos[i], *n = r.nrm[i];
            float *v = vertices + static_cast<ptrdiff_t>(i) * rowStride;
            for (int k = 0; k < cols; ++k, v += 16)
            {
                st(v, ld(p + 4 * k));
                const V q = ld(n + 4 * k);
                const float l2 = sumSq(q);
                st(v + 4, sel(q, vmulq_f32(q, vdupq_n_f32(l2 > 1e-30f ? rsq(l2) : 0.0f)), kXYZ));
            }
        }
    }

    // ---- the strand solver (gamecore_sub_013B8DC8) --------------------------------------------------------------------
    namespace cl
    {
        // iosGetTableSin / Cos: the quarter wave, index in 1/65536 turns.
        inline float wave(const float *t, int32_t a)
        {
            if (a < 0)
                a = static_cast<int32_t>(0u - static_cast<uint32_t>(a));
            bool negative = false;
            if (!(a < 0x4000))
            {
                negative = true;
                a = 0x8000 - a;
            }
            const float f = t[a];
            return negative ? -f : f;
        }
        inline float tableCos(const float *t, int32_t angle) { return wave(t, static_cast<int16_t>(angle)); }
        inline float tableSin(const float *t, int32_t angle) { return wave(t, static_cast<int32_t>((static_cast<uint32_t>(angle) << 16) + 0xC0000000u) >> 16); }
        // iosTransMatrixF: the origin moved by m x (x, y, z, 1).
        inline Mat transF(const float *m, float x, float y, float z)
        {
            Mat o = load(m);
            o.r[3] = apply(o, V{x, y, z, 1.0f});
            return o;
        }
        // iosMulRotMatrixXInt16: in x the turn about x.
        inline Mat rotX(const float *t, const Mat &in, int32_t angle)
        {
            const float c = tableCos(t, angle), s = tableSin(t, angle);
            const V r[4] = {V{1.0f, 0.0f, 0.0f, 0.0f}, V{0.0f, c, s, 0.0f}, V{0.0f, -s, c, 0.0f}, unitW()};
            Mat o;
            for (int i = 0; i < 4; ++i)
                o.r[i] = apply(in, r[i]);
            return o;
        }
        // A rigid frame's inverse: the 3x3 transposed (w 0), the origin -R^T t, w 1.
        inline Mat inverse(const Mat &m)
        {
            V t = vnegq_f32(m.r[3]);
            t = vsetq_lane_f32(0.0f, t, 3);
            Mat o;
            o.r[0] = V{ln<0>(m.r[0]), ln<0>(m.r[1]), ln<0>(m.r[2]), 0.0f};
            o.r[1] = V{ln<1>(m.r[0]), ln<1>(m.r[1]), ln<1>(m.r[2]), 0.0f};
            o.r[2] = V{ln<2>(m.r[0]), ln<2>(m.r[1]), ln<2>(m.r[2]), 0.0f};
            V a = vmulq_f32(o.r[0], bc<0>(t));
            a = vaddq_f32(a, vmulq_f32(o.r[1], bc<1>(t)));
            a = vaddq_f32(a, vmulq_f32(o.r[2], bc<2>(t)));
            o.r[3] = vsetq_lane_f32(1.0f, a, 3);
            return o;
        }
        // The quaternion's rotation matrix as the VU0 block at 0x13b929c lays it out (rows 0-2, w 0; row 3 the unit w):
        // row i = row i of the textbook R(q).
        inline Mat quatMatrix(V q)
        {
            const float x = ln<0>(q), y = ln<1>(q), z = ln<2>(q), w = ln<3>(q);
            const float x2 = 2.0f * x, y2 = 2.0f * y, z2 = 2.0f * z;
            const float xx = x * x2, yy = y * y2, zz = z * z2, xy = x * y2, xz = x * z2, yz = y * z2, xw = x2 * w, yw = y2 * w, zw = z2 * w;
            Mat o;
            o.r[0] = V{1.0f - (zz + yy), xy - zw, xz + yw, 0.0f};
            o.r[1] = V{xy + zw, 1.0f - (xx + zz), yz - xw, 0.0f};
            o.r[2] = V{xz - yw, yz + xw, 1.0f - (yy + xx), 0.0f};
            o.r[3] = unitW();
            return o;
        }
        inline V normalize4(V q)
        {
            const float d = ln<0>(q) * ln<0>(q) + ln<1>(q) * ln<1>(q) + ln<2>(q) * ln<2>(q) + ln<3>(q) * ln<3>(q);
            return d > 1e-30f ? vmulq_f32(q, vdupq_n_f32(rsq(d))) : q;
        }
        // The Hamilton product b * a (the boot ELF's order).
        inline V qmul(V a, V b)
        {
            const float ax = ln<0>(a), ay = ln<1>(a), az = ln<2>(a), aw = ln<3>(a), bx = ln<0>(b), by = ln<1>(b), bz = ln<2>(b), bw = ln<3>(b);
            return V{bx * aw + ax * bw + (by * az - bz * ay), by * aw + ay * bw + (bz * ax - bx * az), bz * aw + az * bw + (bx * ay - by * ax),
                     aw * bw - (ax * bx + ay * by + az * bz)};
        }
        // GetDifferencialQuaternionWithNoRegularize: the turn from a to b (unit vectors).
        inline V diffQ(V a, V b, V axis)
        {
            const float dot = ln<0>(a) * ln<0>(b) + ln<1>(a) * ln<1>(b) + ln<2>(a) * ln<2>(b);
            if (dot >= 1.0f)
                return unitW();
            float c[4] = {ln<1>(a) * ln<2>(b) - ln<2>(a) * ln<1>(b), ln<2>(a) * ln<0>(b) - ln<0>(a) * ln<2>(b), ln<0>(a) * ln<1>(b) - ln<1>(a) * ln<0>(b), 0.0f};
            auto halfTurn = [&]()
            {
                const float l2 = sumSq(axis);
                const float k = l2 > 0.0f ? rsq(l2) : 0.0f;
                return V{ln<0>(axis) * k, ln<1>(axis) * k, ln<2>(axis) * k, 0.0f};
            };
            if (dot <= -1.0f || (dot < 0.0f && c[0] * c[0] + c[1] * c[1] + c[2] * c[2] == 0.0f))
                return halfTurn();
            const float s = std::sqrt(dot + 1.0f);
            const float k = 0.70710677f / s;
            return normalize4(V{c[0] * k, c[1] * k, c[2] * k, s * 0.70710677f});
        }
        // v turned by q (w kept).
        inline V rotate(V q, V v)
        {
            const float x = ln<0>(q), y = ln<1>(q), z = ln<2>(q), w = ln<3>(q), b0 = ln<0>(v), b1 = ln<1>(v), b2 = ln<2>(v);
            return V{(1 - 2 * (y * y + z * z)) * b0 + 2 * (x * y - z * w) * b1 + 2 * (x * z + y * w) * b2,
                     2 * (x * y + z * w) * b0 + (1 - 2 * (x * x + z * z)) * b1 + 2 * (y * z - x * w) * b2,
                     2 * (x * z - y * w) * b0 + 2 * (y * z + x * w) * b1 + (1 - 2 * (x * x + y * y)) * b2, ln<3>(v)};
        }
        inline float clamp1(float v) { return v > 1.0f ? 1.0f : (v < -1.0f ? -1.0f : v); }
        // GetQuaternionByAxisDirZY: the turn taking dir to z, then about z by v's angle in that frame.
        inline V axisDirZY(const float *axisZ, const float *axisY, const float *sinTable, V dir, V v)
        {
            const V az = ld(axisZ);
            const V q1 = diffQ(dir, az, ld(axisY));
            const V t = rotate(q1, v);
            const float l2 = ln<0>(t) * ln<0>(t) + ln<1>(t) * ln<1>(t);
            const float k = l2 > 0.0f ? rsq(l2) : 0.0f;
            const float angle = std::atan2(clamp1(ln<0>(t) * k), clamp1(ln<1>(t) * k));
            const int32_t turn = static_cast<int32_t>(angle * 32768.0f / 3.14159250f);
            const uint32_t a16 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(turn) << 16) >> 16);
            const uint32_t half = static_cast<uint32_t>(static_cast<int32_t>(a16 << 16) >> 17);
            const float s = wave(sinTable, static_cast<int32_t>((half << 16) + 0xC0000000u) >> 16);
            const float c = wave(sinTable, static_cast<int32_t>(half << 16) >> 16);
            const V r = vsetq_lane_f32(c, vmulq_n_f32(az, s), 3);
            return qmul(q1, r);
        }
        inline V axisDirZY(const StrandIn &in, V dir, V v) { return axisDirZY(in.axisZ, in.axisY, in.sinTable, dir, v); }
        // The push out of a frame's vertical cylinder of radius 0.2 (L the point in the frame; back to the world by back).
        inline bool cylinder(float *pp, V L, const Mat &back)
        {
            const float r2 = ln<0>(L) * ln<0>(L) + ln<1>(L) * ln<1>(L);
            if (!(r2 < fb(0x3D23D708u)))
                return false;
            const float k = fb(0x3E4CCCCCu) / std::sqrt(r2);
            st(pp, apply(back, sel(L, vmulq_f32(L, vdupq_n_f32(k)), kXY)));
            return true;
        }
    }

    float strands(const Cloth &c, float *const *pos, const StrandIn &in)
    {
        const int R = c.rows, C = c.cols;
        // 1. the strands relaxed in pairs from both ends
        for (int i = 0; i + 1 < R; ++i)
        {
            const ClothRowDef &la = c.row[i], &lb = c.row[R - 2 - i];
            float *pI = pos[i], *pI1 = pos[i + 1], *pB1 = pos[R - 1 - i], *pB0 = pos[R - 2 - i];
            for (int k = 1; k < C; ++k)
            {
                keepAt(pI1 + 4 * k, pI + 4 * k, la.limLength, la.limMaxInv);
                keepAt(pB0 + 4 * k, pB1 + 4 * k, lb.limLength, lb.limMaxInv);
            }
        }
        // 2. the two anchor frames on bones 10 and 0
        const float shoulder = static_cast<float>(in.scale) * fb(0x3E4CCCCCu);
        Mat M1 = rotX(in.sinTable, transF(in.bone10, 0.0f, 0.0f, in.len0), in.angle0);
        Mat M2 = rotX(in.sinTable, transF(in.bone0, 0.0f, 0.0f, in.len1), in.angle1);
        V anchor = ld(in.anchor);
        anchor = vsetq_lane_f32(in.y0, anchor, 1);
        const V apos1 = apply(M1, anchor);
        anchor = vsetq_lane_f32(in.y1, anchor, 1);
        const V apos2 = apply(M2, anchor);
        float dist = 0.0f;
        Mat M3{};
        {
            const V local = apply(inverse(M1), apos2);
            // 3. in front: the third frame
            if (!(ln<2>(local) < 0.0f))
            {
                V U = apply(M2, ld(in.relA));
                U = sel(U, vaddq_f32(U, apply(M1, ld(in.relB))), kXYZ);
                const V Vd = sel(apos1, vsubq_f32(apos1, apos2), kXYZ);
                V W1 = cross(U, Vd);
                V W2 = cross(U, W1);
                W2 = sel(W2, vmulq_f32(W2, vdupq_n_f32(rsq(sumSq(W2)))), kXYZ);
                W1 = sel(W1, vmulq_f32(W1, vdupq_n_f32(rsq(sumSq(W1)))), kXYZ);
                dist = std::sqrt(sumSq(vsubq_f32(apos2, apos1)));
                M3 = quatMatrix(axisDirZY(in, W2, W1));
                M3.r[3] = vsetq_lane_f32(1.0f, apos1, 3);
                anchor = vsetq_lane_f32(-shoulder, anchor, 1);
                M3.r[3] = apply(M3, anchor);
            }
        }
        // 4. the origins at the shoulders, the inverses, the walk
        M1.r[3] = apply(M1, V{0.0f, -(shoulder - in.y0), 0.0f, 1.0f});
        M2.r[3] = apply(M2, V{0.0f, -(shoulder - in.y1), 0.0f, 1.0f});
        const Mat inv1 = inverse(M1), inv2 = inverse(M2);
        const bool third = dist != 0.0f;
        const Mat inv3 = third ? inverse(M3) : Mat{};
        const float length = c.length, maxInv = c.maxInv;
        for (int r = 0; r < R; ++r)
        {
            float *p = pos[r];
            for (int k = 0; k + 1 < C; ++k)
            {
                const float *a1 = p + 4 * k;
                float *v1 = p + 4 * k + 4;
                keepAt(v1, a1, length, maxInv);
                const V L1 = apply(inv1, ld(v1));
                if (ln<2>(L1) < 0.0f || !third)
                {
                    if (cylinder(v1, L1, M1))
                        keepAt(v1, a1, length, maxInv);
                    const V L2 = apply(inv2, ld(v1));
                    if ((ln<2>(L2) < 0.0f || !third) && cylinder(v1, L2, M2))
                        keepAt(v1, a1, length, maxInv);
                }
                else
                {
                    const V L2 = apply(inv2, ld(v1));
                    if (ln<2>(L2) < 0.0f)
                    {
                        if (cylinder(v1, L2, M2))
                            keepAt(v1, a1, length, maxInv);
                    }
                    else if (cylinder(v1, apply(inv3, ld(v1)), M3))
                        keepAt(v1, a1, length, maxInv);
                }
            }
        }
        return ln<1>(anchor);
    }

    // ---- ExecCharaGeometry's node quaternions ---------------------------------------------------------------------------
    float normalizeNodes(float *q, int n)
    {
        float k = 0.0f;
        int i = 0;
        for (; i + 4 <= n; i += 4)
        {
            // four at a time on transposed lanes: the same sums per node
            const float32x4x4_t v = vld4q_f32(q + 4 * i);
            const V s = vaddq_f32(vaddq_f32(vaddq_f32(vmulq_f32(v.val[0], v.val[0]), vmulq_f32(v.val[1], v.val[1])), vmulq_f32(v.val[2], v.val[2])),
                                  vmulq_f32(v.val[3], v.val[3]));
            float sl[4];
            st(sl, s);
            for (int j = 0; j < 4; ++j)
            {
                k = sl[j] > 0.0f ? rsq(sl[j]) : 3.40282347e38f;
                float *p = q + 4 * (i + j);
                st(p, vmulq_n_f32(ld(p), k));
            }
        }
        for (; i < n; ++i)
        {
            float *p = q + 4 * i;
            const float s = ((p[0] * p[0] + p[1] * p[1]) + p[2] * p[2]) + p[3] * p[3];
            k = s > 0.0f ? rsq(s) : 3.40282347e38f;
            st(p, vmulq_n_f32(ld(p), k));
        }
        return k;
    }
}

// =====================================================================================================================
// Round T2c (SOTC_T2C=0 the round's kill switch; docs/decomp_t2.md section 7): the rest of getClothDynamics as native
// C++: the reins' two collision walks (gamecore_sub_013978E8 / 013976B8), the hanging strip's pass (gamecore_sub_01397110:
// Agro's band) with clothmath_doubleTensionMove, and the driver itself (the flip, the step, the whole-set callback, the
// velocities) over a t2::Cloth. Plain IEEE (round to nearest, 1 / sqrt, IEEE sqrt / divide, no operand clamps); the
// deviation from the PS2-shaped driver is measured by the check (t2b_cloth.inc, [t2cdev] lines).
// =====================================================================================================================
namespace t2
{
    namespace cl
    {
        // The point (at pp) pushed out of a frame's vertical cylinder of radius^2 r2 (a: the point in the frame) and taken
        // back by back: round 122's / D2's plain walk (x^2 + y^2 < r2: xy scaled by sqrt(r2 / d2)).
        inline __attribute__((always_inline)) void cylinderR2(float *pp, V a, float r2, const Mat &back)
        {
            const float x = ln<0>(a), y = ln<1>(a);
            const float d2 = x * x + y * y;
            if (!(d2 < r2))
                return;
            const float k = std::sqrt(r2 / d2);
            st(pp, apply(back, V{x * k, y * k, ln<2>(a), ln<3>(a)}));
        }
        // clothmath_doubleTensionMove(p, a1, a2): p kept within 1 / maxInv of a2, pulled towards a1 when farther than
        // sqrt(len2) (by 1 - (1 - (|e| - length) / |e|)^2 of the way), then kept again.
        inline __attribute__((always_inline)) void tension(float *pp, const float *pa1, const float *pa2, float len2, float length, float maxInv)
        {
            const V a2 = ld(pa2);
            V p = ld(pp);
            auto keep = [&]()
            {
                const V d = vsubq_f32(p, a2);
                const float q = rsq(sumSq(d));
                if (q < maxInv)
                    p = sel(a2, vaddq_f32(a2, vmulq_f32(d, vdupq_n_f32(length * q))), kXYZ);
            };
            keep();
            const V a1 = ld(pa1);
            const V e = sel(a1, vsubq_f32(a1, p), kXYZ);
            const float e2 = sumSq(e);
            if (len2 < e2)
            {
                const float l = std::sqrt(e2);
                float f = 1.0f - (l - length) / l;
                f = f * f;
                p = sel(p, vaddq_f32(p, vmulq_f32(e, vdupq_n_f32(1.0f - f))), kXYZ);
                keep();
            }
            st(pp, p);
        }
    }

    // ---- gamecore_sub_013978E8: the reins against the horse's three cylinders ----------------------------------------
    void clothThree(const Cloth &c, float *const *pos, const ClothShapes &s)
    {
        const Mat toA = load(s.toA), backA = load(s.backA), toB = load(s.toB), backB = load(s.backB), toC = load(s.toC), backC = load(s.backC);
        const float length = c.length, limit = c.maxInv;
        for (int r = 0; r < c.rows; ++r)
        {
            float *prev = pos[r];
            for (int k = 1; k < c.cols; ++k, prev += 4)
            {
                float *at = prev + 4;
                const V p = ld(at);
                const V a = apply(toA, p);
                if (ln<2>(a) < 0.0f)
                    cylinderR2(at, a, s.r2[0], backA);
                else
                {
                    const V b = apply(toB, p);
                    if (ln<2>(b) < 0.0f)
                        cylinderR2(at, b, s.r2[1], backB);
                    else
                        cylinderR2(at, apply(toC, p), s.r2[2], backC);
                }
                keepAt(at, prev, length, limit);
            }
        }
    }

    // ---- gamecore_sub_013976B8: the bridle against the head ----------------------------------------------------------
    void clothHeadFrame(const float head[16], const float *sinTable, float frame[16])
    {
        // iosTransMatrixF(head, 0, 0, -0.43), then iosMulRotMatrixXInt16(-0x4800)
        const Mat f = rotX(sinTable, transF(head, 0.0f, 0.0f, fb(0xBEDC28F5u)), -0x4800);
        for (int i = 0; i < 4; ++i)
            st(frame + 4 * i, f.r[i]);
    }
    void clothHead(const Cloth &c, float *const *pos, const float frame[16])
    {
        const Mat back = load(frame), to = inverse(back);
        const float length = c.length, limit = c.maxInv, r2 = 0.25f;
        for (int r = 0; r < c.rows; ++r)
        {
            float *prev = pos[r];
            for (int k = 1; k < c.cols; ++k, prev += 4)
            {
                float *at = prev + 4;
                cylinderR2(at, apply(to, ld(at)), r2, back);
                keepAt(at, prev, length, limit);
            }
        }
    }

    // ---- gamecore_sub_01397110: a hanging strip's pass (Agro's band) ------------------------------------------------
    void clothPass(const Cloth &c, float *const *pos, const ClothPass &in)
    {
        float *pts = pos[0];
        const int n = c.cols, held = in.held;
        const float length = c.length, maxInv = c.maxInv, len2 = length * length;
        const Mat toWorld = load(in.toWorld), toLocal = load(in.toLocal);
        const float kMin = fb(0x3E13DD97u), hangX = fb(0x3EC28F5Cu);
        // 1. the free points into the local frame, limited, and back
        if (n != 2)
        {
            const float scale = static_cast<float>(in.scale), minXs = in.minX * scale;
            for (int i = 1; i <= n - 2; ++i)
            {
                float *at = pts + 4 * i;
                float L[4];
                st(L, apply(toLocal, ld(at)));
                if (L[0] * scale < minXs)
                    L[0] = in.minX;
                const float yb = in.zBack + L[1];
                L[2] = L[2] - yb;
                float r2 = L[0] * L[0] + L[2] * L[2];
                if (r2 < kMin)
                {
                    const float k = std::sqrt(kMin / r2);
                    L[0] *= k;
                    L[2] *= k;
                }
                const float z = L[2] + yb;
                L[2] = z;
                if (in.zBack < z)
                {
                    if (0.0f < L[1])
                        L[0] = scale * hangX;
                    else
                    {
                        r2 = L[0] * L[0] + L[1] * L[1];
                        if (r2 < kMin)
                        {
                            const float k = std::sqrt(kMin / r2);
                            L[0] *= k;
                            L[1] *= k;
                        }
                    }
                }
                st(at, apply(toWorld, ld(L)));
            }
        }
        auto attach = [&](float *out)
        {
            if (in.attachXyz)
                std::memcpy(out, in.attach, 12);
            out[3] = 1.0f;
        };
        // 2. the first held point at the attachment, the tension walks
        const int first = n - 1 - held;
        attach(pts + 4 * first);
        for (int i = 1; i <= first - 1; ++i)
            tension(pts + 4 * i, pts + 4 * (i + 1), pts + 4 * (i - 1), len2, length, maxInv);
        for (int i = first - 1; i >= 1; --i)
            tension(pts + 4 * i, pts + 4 * (i - 1), pts + 4 * (i + 1), len2, length, maxInv);
        // 3. the held tail: the last at the attachment, the held ones walked, the last within the rest length
        if (held != 0)
        {
            attach(pts + 4 * (n - 1));
            for (int j = n - held, s1 = held - 1; s1 >= 0; --s1, ++j)
            {
                if (s1 != 0)
                    tension(pts + 4 * j, pts + 4 * (j + 1), pts + 4 * (j - 1), len2, length, maxInv);
                else
                    keepAt(pts + 4 * j, pts + 4 * (j - 1), length, maxInv);
            }
        }
    }

    // ---- getClothDynamics (0x11399e0): the driver ---------------------------------------------------------------------
    void clothDynamics(const Cloth &c, ClothState &s, const ClothDynIn &in, uint32_t &rng, bool &rngUsed)
    {
        // Round T2d: no double-buffer flip. The current points stay in pos; the step before is a copy of them (the PS2
        // driver swapped two row pointers instead, and that swap had to be published: the flip byte, the row records).
        // The step reads only `before` and writes every point of `pos`, so the values are the flip's, bit for bit.
        const size_t rowBytes = static_cast<size_t>(c.cols) * 16u;
        for (int i = 0; i < c.rows; ++i)
            std::memcpy(s.before[i], s.pos[i], rowBytes);
        const ClothRows r{s.pos, s.before, s.vel, s.nrm};
        clothStep(c, r, in.bones, in.wind, in.full, in.dt, rng, rngUsed);
        switch (in.kind)
        {
        case ClothCb::kConstrain: clothConstrain(c, r); break;
        case ClothCb::kStrands: *in.strandY = strands(c, s.pos, *in.strand); break;
        case ClothCb::kKeep:
            if (c.cols >= 2)
                stringKeep(s.pos[0] + 4, s.pos[0], c.length, c.maxInv, in.keepToLocal, in.keepToWorld);
            break;
        case ClothCb::kThree: clothThree(c, s.pos, *in.three); break;
        case ClothCb::kHead: clothHead(c, s.pos, in.headFrame); break;
        case ClothCb::kPass: clothPass(c, s.pos, *in.pass); break;
        }
        clothVelocity(c, r, in.invDt);
    }

    // ---- a type-1 cloth's string of layout objects (round T2d; manager_sub_01137640's walk from 0x1137710) -----------
    void clothString(const ClothString &s, const float *p)
    {
        bool first = s.firstScale;
        const V up = ld(s.up), still = ld(s.still);
        for (int k = 0; k < s.n; ++k, p += 4)
        {
            const StringLink &o = s.link[k];
            const V a = ld(p);
            V d = sel(a, vsubq_f32(a, ld(p + 4)), kXYZ);
            const float l2 = sumSq(d);
            if (first)
            {
                first = false;
                o.scale[2] = std::sqrt(l2) / s.rest;
            }
            d = sel(d, vmulq_n_f32(d, l2 > 0.0f ? rsq(l2) : 3.40282347e38f), kXYZ);
            const V q = axisDirZY(s.axisZ, s.axisY, s.sinTable, d, up);
            st(o.quat, q);
            st(o.pos, a);
            // UpdateLayoutClassSimpleGeometry (step 0)
            if (o.flags & 0x01u)
                st(o.quatCopy, q);
            if (o.flags & 0x02u)
            {
                const Mat m = quatMatrix(q);
                st(o.root, m.r[0]);
                st(o.root + 4, m.r[1]);
                st(o.root + 8, m.r[2]);
                st(o.root + 12, vsetq_lane_f32(1.0f, a, 3));
                LayoutIn in{};
                in.count = o.bones;
                in.flags = o.flags;
                in.bones = o.root;
                in.bind = o.bind;
                in.invIn = o.inv;
                std::memcpy(in.scale, o.scale, 16);
                std::memcpy(in.b, o.b, 16);
                std::memcpy(in.a, o.a, 16);
                layout(in, LayoutOut{o.inv, o.scaled, o.out40, o.out80});
            }
            st(o.vel, still);
        }
    }

    // ---- ExecCharaGeometry's step 5: the root quaternion and the gaze (round T2c) ----------------------------------------
    namespace cl
    {
        // ((x y + ...) the four lanes' products summed in order x, y, z, w.
        inline __attribute__((always_inline)) float dot4(V a, V b)
        {
            const V p = vmulq_f32(a, b);
            return ((ln<0>(p) + ln<1>(p)) + ln<2>(p)) + ln<3>(p);
        }
        // q scaled to unit length (a zero quaternion: x FLT_MAX, as VU0's RSQRT of 0).
        inline __attribute__((always_inline)) V unit(V q)
        {
            const float s = dot4(q, q);
            return vmulq_n_f32(q, s > 0.0f ? rsq(s) : 3.40282347e38f);
        }
        // to x t + from x (1 - t), from first turned to to's side (its dot with to negative: negated), then made unit.
        inline __attribute__((always_inline)) V lerpTo(V to, V from, float t)
        {
            if (std::signbit(dot4(to, from)))
                from = vnegq_f32(from);
            return unit(vaddq_f32(vmulq_n_f32(to, t), vmulq_n_f32(from, 1.0f - t)));
        }
    }
    void rootQuats(const float root[4], const float turn[4], float t, bool slerp, float q470[4], float q480[4])
    {
        V q = ld(root);
        if (slerp)
        {
            q = qmul(q, ld(turn)); // turn x root
            st(q480, 1.0f <= t ? q : lerpTo(q, ld(q480), t));
        }
        st(q470, q);
    }
    void gazeBlend(const float root[4], const float dir[4], float t, float q710[4])
    {
        const V g = qmul(ld(root), ld(dir)); // dir x root
        st(q710, t < 1.0f ? unit(lerpTo(g, ld(q710), t)) : g);
    }

    // ---- CalcNodeInterp (0x10bb258; round T2d) -------------------------------------------------------------------------
    namespace cl
    {
        // cvt.w.s (toward zero, saturated) to a 16-bit angle.
        inline int32_t angle16(float f)
        {
            int32_t w;
            if (!(f < 2147483648.0f))
                w = 0x7FFFFFFF;
            else if (!(f >= -2147483648.0f))
                w = f != f ? 0x7FFFFFFF : static_cast<int32_t>(0x80000000u);
            else
                w = static_cast<int32_t>(f);
            return static_cast<int16_t>(static_cast<uint32_t>(w));
        }
        // SetQuaternionByAxisRotateV(WithNoRegularize): (axis sin(a / 2), cos(a / 2)), a in 1/65536 turns.
        inline V axisRot(const float *t, int32_t a, const float *axis)
        {
            const uint32_t half = static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(a) << 16) >> 17);
            const float s = wave(t, static_cast<int32_t>((half << 16) + 0xC0000000u) >> 16);
            const float c = wave(t, static_cast<int32_t>(half << 16) >> 16);
            return vsetq_lane_f32(c, vmulq_n_f32(ld(axis), s), 3);
        }
        inline int32_t turnOf(float radians) { return angle16((radians * 32768.0f) / 3.14159250f); } // (the boot ELF's pi, 0x40490fda)
    }
    int nodeInterp(const NodeInterpIn &in)
    {
        const float *t = in.sinTable;
        const int32_t a728 = turnOf(in.a728), a440 = turnOf(in.a440);
        const int32_t neg728 = static_cast<int16_t>(static_cast<uint32_t>(-a728)), neg440 = static_cast<int16_t>(static_cast<uint32_t>(-a440));
        st(in.pos40, ld(in.pos));
        st(in.rot80, ld(in.root));
        const V one = unitW();
        V q = one;
        switch (in.kind)
        {
        case InterpKind::kA:
        {
            const V r80 = qmul(ld(in.root), axisRot(t, neg728, in.axA1));
            st(in.rot80, r80);
            const float y = in.y6D4;
            const V r = apply(quatMatrix(r80), V{0.0f, y, 0.0f, 0.0f});
            in.pos40[0] = in.pos40[0] + ln<0>(r);
            in.pos40[2] = in.pos40[2] + ln<2>(r);
            in.pos40[1] = in.pos40[1] - (y - ln<1>(r));
            q = qmul(one, axisRot(t, neg728, in.axA2));
            break;
        }
        case InterpKind::kB: break;
        case InterpKind::kC:
            q = qmul(one, axisRot(t, neg440, in.axC1));
            q = qmul(q, axisRot(t, neg728, in.axC2));
            st(in.rot80, qmul(ld(in.root), q));
            break;
        case InterpKind::kD: q = qmul(one, axisRot(t, neg728, in.axD)); break;
        }
        const V rootQ = qmul(ld(in.root), q);
        const float w = in.weight;
        if (1.0f <= w)
        {
            for (int i = 0; i < in.n; ++i)
                st(in.out + 4 * i, in.isRoot[i] ? qmul(rootQ, ld(in.motion + 4 * i)) : ld(in.motion + 4 * i));
            return 0;
        }
        const float keep = 1.0f - w;
        int32_t twist1 = 0, twist2 = 0;
        if (in.twist)
        {
            twist1 = turnOf(in.rate * in.scale);
            float f = -keep * 49152.0f;
            if (in.rate < 0.0f)
                f = -f;
            twist2 = angle16(f);
        }
        for (int i = 0; i < in.n; ++i)
        {
            float *po = in.out + 4 * i, *pp = in.prev + 4 * i;
            V p, o;
            if (in.isRoot[i])
            {
                p = qmul(rootQ, ld(in.motion + 4 * i));
                o = ld(po);
                if (in.twist)
                {
                    o = qmul(axisRot(t, twist1, in.twistAxis), o);
                    p = qmul(axisRot(t, twist2, in.twistAxis), p);
                }
            }
            else
            {
                p = ld(in.motion + 4 * i);
                o = ld(po);
            }
            st(pp, p);
            if (std::signbit(dot4(p, o)))
                o = vnegq_f32(o);
            st(po, unit(vaddq_f32(vmulq_n_f32(p, w), vmulq_n_f32(o, keep))));
        }
        return 1;
    }
}
