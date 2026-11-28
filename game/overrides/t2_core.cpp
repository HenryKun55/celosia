// Round T2: the native character cores (t2_chara.h). Host data in, host data out: no guest RAM, no guest addresses, no
// R5900Context, no PS2 FPU / VU0 macros, no guest calls. The float operations are the replaced paths' operations in
// their order (round 82's NEON helpers in pose82_math.h, W2's batched normalisation, pose82's layout and bone products,
// keys122's key decode and blend), so the results are the same bits as those paths'.
#include "t2_chara.h"
#include "pose82_math.h"

#include <cmath>
#include <cstring>

namespace t2
{
    namespace
    {
        using pose82::M4;

        // A 4x4 transpose in place (W2's): rows <-> columns.
        inline __attribute__((always_inline)) void transpose(float32x4_t &a, float32x4_t &b, float32x4_t &c, float32x4_t &d)
        {
            const float32x4x2_t ab = vtrnq_f32(a, b), cd = vtrnq_f32(c, d);
            a = vcombine_f32(vget_low_f32(ab.val[0]), vget_low_f32(cd.val[0]));
            b = vcombine_f32(vget_low_f32(ab.val[1]), vget_low_f32(cd.val[1]));
            c = vcombine_f32(vget_high_f32(ab.val[0]), vget_high_f32(cd.val[0]));
            d = vcombine_f32(vget_high_f32(ab.val[1]), vget_high_f32(cd.val[1]));
        }
        // pose82::normalizeA9 on four quaternions held as lanes (one quaternion a lane): the same bits.
        inline __attribute__((always_inline)) void normalize4(float32x4_t &x, float32x4_t &y, float32x4_t &z, float32x4_t &w)
        {
            const float32x4_t d = vaddq_f32(vaddq_f32(vmulq_f32(x, x), vmulq_f32(z, z)), vaddq_f32(vmulq_f32(y, y), vmulq_f32(w, w)));
            float32x4_t r = vrsqrteq_f32(d);
            r = vmulq_f32(r, vrsqrtsq_f32(vmulq_f32(d, r), r));
            r = vmulq_f32(r, vrsqrtsq_f32(vmulq_f32(d, r), r));
            const uint32x4_t u = vreinterpretq_u32_f32(d);
            const uint32x4_t ok = vandq_u32(vcgtq_u32(u, vdupq_n_u32(0x0DA24260u)), vcleq_u32(u, vdupq_n_u32(0x7F800000u)));
            const float32x4_t z0 = vdupq_n_f32(0.0f);
            x = vbslq_f32(ok, vmulq_f32(x, r), z0);
            y = vbslq_f32(ok, vmulq_f32(y, r), z0);
            z = vbslq_f32(ok, vmulq_f32(z, r), z0);
            w = vbslq_f32(ok, vmulq_f32(w, r), z0);
        }
        inline void store16(float *p, const float32x4_t *v)
        {
            vst1q_f32(p, v[0]);
            vst1q_f32(p + 4, v[1]);
            vst1q_f32(p + 8, v[2]);
            vst1q_f32(p + 12, v[3]);
        }
        // a x c: a's four columns weighted by c's lanes.
        inline float32x4_t weigh(const float32x4_t *a, float32x4_t c)
        {
            float32x4_t v = vmulq_lane_f32(a[0], vget_low_f32(c), 0);
            v = vmlaq_lane_f32(v, a[1], vget_low_f32(c), 1);
            v = vmlaq_lane_f32(v, a[2], vget_high_f32(c), 0);
            return vmlaq_lane_f32(v, a[3], vget_high_f32(c), 1);
        }
        // The rigid inverse: the 3x3 transposed, -R^T t, w 1.
        inline void rigidInverse(const float *mm, float32x4_t *r)
        {
            const float32x4_t c0 = vld1q_f32(mm), c1 = vld1q_f32(mm + 4), c2 = vld1q_f32(mm + 8), c3 = vld1q_f32(mm + 12);
            const float32x4x2_t a = vzipq_f32(c0, c1);
            const float32x4x2_t b = vzipq_f32(c2, vdupq_n_f32(0.0f));
            r[0] = vcombine_f32(vget_low_f32(a.val[0]), vget_low_f32(b.val[0]));
            r[1] = vcombine_f32(vget_high_f32(a.val[0]), vget_high_f32(b.val[0]));
            r[2] = vcombine_f32(vget_low_f32(a.val[1]), vget_low_f32(b.val[1]));
            float32x4_t t = vmulq_lane_f32(r[0], vget_low_f32(c3), 0);
            t = vmlaq_lane_f32(t, r[1], vget_low_f32(c3), 1);
            t = vmlaq_lane_f32(t, r[2], vget_high_f32(c3), 0);
            r[3] = vsetq_lane_f32(1.0f, vnegq_f32(t), 3);
        }
        inline float32x4_t w1(float32x4_t s) { return vsetq_lane_f32(1.0f, s, 3); }
        inline float dot4(float32x4_t a, float32x4_t b) { return vgetq_lane_f32(pose82::sum4(vmulq_f32(a, b)), 0); }
    } // namespace

    // ---- the pose -------------------------------------------------------------------------------------------------
    void pose(const Skeleton &s, const float *localsIn, const float scaleIn[4], const float pos[4], const float rootQ[4], float *mats, float *quats,
              float *localsOut, PoseWork &w)
    {
        const int n = s.n;
        float32x4_t *const ln = w.ln, *const qr = w.qr;
        auto local = [&](int j) { return vld1q_f32(localsIn + 4 * static_cast<int>(s.bone[j])); };
        // pass 1: every visited bone's local normalised (four at a time)
        int k = 0;
        for (; k + 4 <= n; k += 4)
        {
            float32x4_t a = local(k), b = local(k + 1), c = local(k + 2), d = local(k + 3);
            transpose(a, b, c, d);
            normalize4(a, b, c, d);
            transpose(a, b, c, d);
            ln[k] = a;
            ln[k + 1] = b;
            ln[k + 2] = c;
            ln[k + 3] = d;
        }
        for (; k < n; ++k)
            ln[k] = pose82::normalizeA9(local(k));
        // pass 2: the walk (the bone matrix and the quaternion product along the parent chain)
        const float32x4_t scale = vsetq_lane_f32(0.0f, vld1q_f32(scaleIn), 3);
        const float32x4_t rq = vld1q_f32(rootQ);
        M4 root;
        root.c[0] = vsetq_lane_f32(1.0f, vdupq_n_f32(0.0f), 0);
        root.c[1] = vsetq_lane_f32(1.0f, vdupq_n_f32(0.0f), 1);
        root.c[2] = vsetq_lane_f32(1.0f, vdupq_n_f32(0.0f), 2);
        root.c[3] = vsetq_lane_f32(1.0f, vld1q_f32(pos), 3);
        M4 p = root;
        float32x4_t pq = rq;
        int cur = -1;
        for (k = 0; k < n; ++k)
        {
            const int par = s.parent[k];
            if (par != cur)
            {
                if (par < 0)
                {
                    p = root;
                    pq = rq;
                }
                else
                {
                    p.c[0] = w.hm[par][0];
                    p.c[1] = w.hm[par][1];
                    p.c[2] = w.hm[par][2];
                    p.c[3] = w.hm[par][3];
                    pq = w.hq[par];
                }
                cur = par;
            }
            const int b = s.bone[k];
            const float32x4_t off = vmulq_f32(vld1q_f32(s.offset[k]), scale);
            const float32x4_t loc = ln[k];
            const M4 m = pose82::boneMatrix(p, loc, off);
            const float32x4_t q = pose82::qmul(pq, loc);
            store16(mats + 16 * b, m.c);
            vst1q_f32(localsOut + 4 * b, loc);
            qr[k] = q;
            if (s.kids[k])
            {
                w.hm[k][0] = m.c[0];
                w.hm[k][1] = m.c[1];
                w.hm[k][2] = m.c[2];
                w.hm[k][3] = m.c[3];
                w.hq[k] = q;
                p = m;
                pq = q;
                cur = k;
            }
        }
        // pass 3: the quaternions normalised (four at a time)
        auto put = [&](int j, float32x4_t v) { vst1q_f32(quats + 4 * static_cast<int>(s.bone[j]), v); };
        for (k = 0; k + 4 <= n; k += 4)
        {
            float32x4_t a = qr[k], b = qr[k + 1], c = qr[k + 2], d = qr[k + 3];
            transpose(a, b, c, d);
            normalize4(a, b, c, d);
            transpose(a, b, c, d);
            put(k, a);
            put(k + 1, b);
            put(k + 2, c);
            put(k + 3, d);
        }
        for (; k < n; ++k)
            put(k, pose82::normalizeA9(qr[k]));
    }

    // ---- the layout ------------------------------------------------------------------------------------------------
    void layout(const LayoutIn &in, const LayoutOut &out)
    {
        const int count = in.count;
        const uint8_t f = in.flags;
        if (!(f & 0x02u))
            return;
        const bool i10 = f & 0x10u, s04 = f & 0x04u, m40 = s04 && (f & 0x40u), m80 = s04 && (f & 0x80u);
        const float *pb = in.bones;
        if (i10)
            for (int i = 0; i < count; ++i)
            {
                float32x4_t r[4];
                rigidInverse(pb + 16 * i, r);
                store16(out.inv + 16 * i, r);
            }
        if (!s04)
            return;
        {
            const float32x4_t s = vld1q_f32(in.scale);
            float *po = out.scaled;
            for (int i = 0; i < count; ++i)
            {
                const float *mm = pb + 16 * i;
                float *d = po + 16 * i;
                vst1q_f32(d, vmulq_lane_f32(vld1q_f32(mm), vget_low_f32(s), 0));
                vst1q_f32(d + 4, vmulq_lane_f32(vld1q_f32(mm + 4), vget_low_f32(s), 1));
                vst1q_f32(d + 8, vmulq_lane_f32(vld1q_f32(mm + 8), vget_high_f32(s), 0));
                vst1q_f32(d + 12, vld1q_f32(mm + 12));
            }
        }
        if (m40)
        {
            // scaled x diag(b's x, y, z, 1) x bind
            const float32x4_t d = w1(vld1q_f32(in.b));
            const float *ps = out.scaled, *pl = in.bind;
            for (int i = 0; i < count; ++i)
            {
                const float32x4_t a[4] = {vld1q_f32(ps + 16 * i), vld1q_f32(ps + 16 * i + 4), vld1q_f32(ps + 16 * i + 8), vld1q_f32(ps + 16 * i + 12)};
                for (int k = 0; k < 4; ++k)
                    vst1q_f32(out.out40 + 16 * i + 4 * k, weigh(a, vmulq_f32(d, vld1q_f32(pl + 16 * i + 4 * k))));
            }
        }
        if (m80)
        {
            // inverse(bind) x diag(1 / b x a (x, y, z), 1) x inverses
            const float32x4_t d = w1(vmulq_f32(pose82::vdivq_f32_compat(vld1q_f32(in.b)), vld1q_f32(in.a)));
            const float *pl = in.bind, *pv = i10 ? out.inv : in.invIn;
            for (int i = 0; i < count; ++i)
            {
                float32x4_t a[4];
                rigidInverse(pl + 16 * i, a);
                for (int k = 0; k < 4; ++k)
                    vst1q_f32(out.out80 + 16 * i + 4 * k, weigh(a, vmulq_f32(d, vld1q_f32(pv + 16 * i + 4 * k))));
            }
        }
    }

    // ---- the skinning matrices -------------------------------------------------------------------------------------
    void skin(const float *pa, const float *pb, float *po, int count)
    {
        for (int i = 0; i < count; ++i, pa += 16, pb += 16, po += 16)
        {
            const float32x4_t r0 = vld1q_f32(pa), r1 = vld1q_f32(pa + 4), r2 = vld1q_f32(pa + 8), r3 = vld1q_f32(pa + 12);
            for (int k = 0; k < 4; ++k)
            {
                const float32x4_t c = vld1q_f32(pb + 4 * k);
                float32x4_t v = vmulq_lane_f32(r0, vget_low_f32(c), 0);
                v = vmlaq_lane_f32(v, r1, vget_low_f32(c), 1);
                v = vmlaq_lane_f32(v, r2, vget_high_f32(c), 0);
                v = vmlaq_lane_f32(v, r3, vget_high_f32(c), 1);
                vst1q_f32(po + 4 * k, v);
            }
        }
    }

    // ---- the skinning palette ----------------------------------------------------------------------------------------
    void palette(const float *skinIn, const float camera[16], int bones, float *rows, float lastAcc[4])
    {
        const float32x4_t r0 = vld1q_f32(camera), r1 = vld1q_f32(camera + 4), r2 = vld1q_f32(camera + 8), r3 = vld1q_f32(camera + 12);
        float32x4_t acc = vdupq_n_f32(0.0f);
        for (int i = 0; i < bones; ++i)
        {
            const float *sb = skinIn + 16 * i;
            float *o = rows + 16 * i;
            for (int k = 0; k < 4; ++k)
            {
                const float32x4_t v = vld1q_f32(sb + 4 * k);
                float32x4_t t = vmulq_f32(r0, vdupq_lane_f32(vget_low_f32(v), 0));
                t = vaddq_f32(t, vmulq_f32(r1, vdupq_lane_f32(vget_low_f32(v), 1)));
                t = vaddq_f32(t, vmulq_f32(r2, vdupq_lane_f32(vget_high_f32(v), 0)));
                acc = t;
                vst1q_f32(o + 4 * k, vaddq_f32(t, vmulq_f32(r3, vdupq_lane_f32(vget_high_f32(v), 1))));
            }
        }
        vst1q_f32(lastAcc, acc);
    }

    // ---- the motion keys -------------------------------------------------------------------------------------------
    bool key(const Channel &c, uint32_t index, float out[4])
    {
        switch (c.kind)
        {
        case Kind::kQword:
            std::memcpy(out, c.qword, 16);
            return true;
        case Kind::kUnit:
            out[0] = out[1] = out[2] = 0.0f;
            out[3] = 1.0f;
            return true;
        case Kind::kPacked:
        {
            if (index >= c.keys)
                return false;
            const uint32_t w = c.k32[index];
            const float k = 1.0f / 255.0f;
            const float a = static_cast<float>(static_cast<int32_t>(w << c.s0) >> 23) * c.c[1] * k + c.c[0];
            const float b = static_cast<float>(static_cast<int32_t>(w << c.s1) >> 23) * c.c[3] * k + c.c[2];
            const float cc = static_cast<float>(static_cast<int32_t>(w << c.s2) >> 23) * c.c[5] * k + c.c[4];
            const float off = static_cast<float>(static_cast<int32_t>(w << c.s3) >> 28) * c.c[7] * (1.0f / 7.0f) + c.c[6];
            const float f5 = 1.0f - (a * a + b * b + cc * cc);
            float f0;
            if (f5 < 0.0f)
                f0 = off;
            else
            {
                const bool minus = c.sb == 31 ? static_cast<int32_t>(w) < 0 : ((w >> c.sb) & 1u) != 0u;
                const float q = std::sqrt(f5);
                f0 = (minus ? -q : q) + off;
            }
            out[c.l0] = a;
            out[c.l1] = b;
            out[c.l2] = cc;
            out[c.l3] = f0;
            return true;
        }
        case Kind::kS16:
        {
            if (index >= c.keys)
                return false;
            const int16_t *r = c.k16 + 3u * index;
            const float k = 1.0f / 32767.5f;
            const int16_t x = r[0];
            out[0] = static_cast<float>(x) * c.c[1] * k + c.c[0];
            out[1] = static_cast<float>(r[1]) * c.c[3] * k + c.c[2];
            out[2] = static_cast<float>(r[2]) * c.c[5] * k + c.c[4];
            const float w = std::sqrt(std::fabs(1.0f - (out[0] * out[0] + out[1] * out[1] + out[2] * out[2])));
            out[3] = (static_cast<uint16_t>(x) & 1u) ? -w : w;
            return true;
        }
        case Kind::kAngle:
        {
            if (index >= c.keys)
                return false;
            const float angle = (static_cast<float>(c.k16[index]) * c.c[1] * (1.0f / 32767.5f) + c.c[0]) * 0.5f;
            const float s = std::sin(angle), co = std::cos(angle);
            out[0] = c.c[2] * s;
            out[1] = c.c[3] * s;
            out[2] = c.c[4] * s;
            out[3] = co;
            return true;
        }
        }
        return false;
    }

    bool sampleKeys(const MotionClip &m, int n, int k, float frac, float *out)
    {
        if (n > m.channels)
            return false;
        const uint32_t uk = static_cast<uint32_t>(k);
        if (frac == 0.0f)
        {
            for (int i = 0; i < n; ++i)
                if (!key(m.ch[i], uk, out + 4 * i))
                    return false;
            return true;
        }
        const float32x4_t vf = vdupq_n_f32(frac), vf1 = vdupq_n_f32(1.0f - frac);
        const bool below = frac < 0.5f;
        for (int i = 0; i < n; ++i)
        {
            float a[4], b[4];
            if (!key(m.ch[i], uk, a) || !key(m.ch[i], uk + 1u, b))
                return false;
            // the two keys blended the short way round (keys122's blend: the nearer key keeps its sign)
            const float32x4_t va = vld1q_f32(a), vb = vld1q_f32(b);
            const bool flip = dot4(va, vb) < 0.0f;
            const float32x4_t r = below ? vmlaq_f32(vmulq_f32(va, vf1), flip ? vnegq_f32(vb) : vb, vf) : vmlaq_f32(vmulq_f32(vb, vf), flip ? vnegq_f32(va) : va, vf1);
            vst1q_f32(out + 4 * i, r);
        }
        return true;
    }
} // namespace t2
