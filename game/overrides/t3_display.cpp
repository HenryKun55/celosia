// Round T3: the display pipeline's native cores (t3_display.h). Host data in, host data out; nothing here reads or
// writes the PS2 view.
#include "t3_display.h"

#include <cmath>
#include <cstring>
#include <new>
#if defined(__ARM_NEON)
#include <arm_neon.h>
#include "neon_fcmp.h"
#endif

namespace t3
{
    namespace
    {
        // r0 x + r1 y + r2 z + r3 w.
        inline Vec4 rows(const Vec4 r[4], float x, float y, float z, float w)
        {
#if defined(__ARM_NEON)
            float32x4_t a = vmulq_n_f32(vld1q_f32(&r[3].x), w);
            a = vmlaq_n_f32(a, vld1q_f32(&r[0].x), x);
            a = vmlaq_n_f32(a, vld1q_f32(&r[1].x), y);
            a = vmlaq_n_f32(a, vld1q_f32(&r[2].x), z);
            Vec4 o;
            vst1q_f32(&o.x, a);
            return o;
#else
            return {r[0].x * x + r[1].x * y + r[2].x * z + r[3].x * w, r[0].y * x + r[1].y * y + r[2].y * z + r[3].y * w,
                    r[0].z * x + r[1].z * y + r[2].z * z + r[3].z * w, r[0].w * x + r[1].w * y + r[2].w * z + r[3].w * w};
#endif
        }
        // Outside the clip volume by any of its six planes (|w| the bound).
        inline uint32_t outBits(const Vec4 &p)
        {
            const float w = std::fabs(p.w);
            return (p.x > w ? 1u : 0u) | (p.x < -w ? 2u : 0u) | (p.y > w ? 4u : 0u) | (p.y < -w ? 8u : 0u) | (p.z > w ? 16u : 0u) | (p.z < -w ? 32u : 0u);
        }
        // The box's eight corners through PM all outside one same plane.
        inline bool boxOut(const Vec4 PM[4], const Vec4 &lo, const Vec4 &hi)
        {
#if defined(__ARM_NEON)
            const float32x4_t ys = {lo.y, lo.y, hi.y, hi.y}, zs = {lo.z, hi.z, lo.z, hi.z};
            float32x4_t cA[4], cB[4];
            const float *pm = &PM[0].x;
            for (int c = 0; c < 4; ++c)
            {
                float32x4_t t = vdupq_n_f32(pm[12 + c]);
                t = vmlaq_n_f32(t, ys, pm[4 + c]);
                t = vmlaq_n_f32(t, zs, pm[8 + c]);
                cA[c] = vmlaq_n_f32(t, vdupq_n_f32(lo.x), pm[c]);
                cB[c] = vmlaq_n_f32(t, vdupq_n_f32(hi.x), pm[c]);
            }
            const float32x4_t wA = vabsq_f32(cA[3]), wB = vabsq_f32(cB[3]);
            const float32x4_t nwA = vnegq_f32(wA), nwB = vnegq_f32(wB);
            auto all = [](uint32x4_t a, uint32x4_t b)
            {
                const uint32x4_t m = vandq_u32(a, b);
                uint32x2_t h = vand_u32(vget_low_u32(m), vget_high_u32(m));
                h = vpmin_u32(h, h);
                return vget_lane_u32(h, 0) != 0u;
            };
            for (int c = 0; c < 3; ++c)
                if (all(nfcmp::gtQ(cA[c], wA), nfcmp::gtQ(cB[c], wB)) || all(nfcmp::ltQ(cA[c], nwA), nfcmp::ltQ(cB[c], nwB))) // (PERF3: nfcmp; NEON results)
                    return true;
            return false;
#else
            uint32_t a = 0x3Fu;
            for (int k = 0; k < 8 && a; ++k)
                a &= outBits(rows(PM, (k & 4) ? hi.x : lo.x, (k & 2) ? hi.y : lo.y, (k & 1) ? hi.z : lo.z, 1.0f));
            return a != 0u;
#endif
        }
        inline float dist3(float x, float y, float z) { return std::sqrt(x * x + y * y + z * z); }
        // The 3-bit signed level field as the record reads it back.
        inline int32_t level3(int32_t level) { return static_cast<int32_t>(static_cast<uint32_t>(level) << 29) >> 29; }
    }

    float lodByDistance(const ModelLod &md, float d, int32_t current)
    {
        const float t1 = md.t1, t2 = md.t2, t3 = md.t3, h = md.hysteresis;
        float f12;
        if (t3 < d)
            f12 = 3.0f;
        else if (t2 < d)
            f12 = 2.0f;
        else if (t1 < d)
            f12 = 1.0f;
        else
            f12 = 0.0f;
        if (!(0.0f < h) || !(0.0f <= f12))
            return f12;
        const float now = static_cast<float>(current);
        if (now < f12)
        {
            // Going farther: past each distance by the hysteresis.
            if (t3 + h < d)
                return 3.0f;
            if (t2 + h < d)
                return 2.0f;
            if (t1 + h < d)
                return 1.0f;
            return f12;
        }
        if (!(f12 < now))
            return f12;
        // Coming nearer: inside each distance by the hysteresis.
        if (d < t1 - h)
            return 0.0f;
        if (d < t2 - h)
            return 1.0f;
        if (d < t3 - h)
            return 2.0f;
        return f12;
    }

    void clip(const Camera &cam, const FrameParams &fp, const ModelLod &md, const ClipIn &in, ClipOut &out)
    {
        out.fadedOut = false;
        out.wroteKeys = false;
        out.lodScale = 0.0f;
        if (!(in.fade < 1.0f))
        {
            out.fadedOut = true;
            out.level = -1;
            out.levelF = -1.0f;
            out.f0 = in.fade;
            return;
        }
        float lens = 1.0f;
        if (md.lensScaled && cam.present)
            lens = 500.0f / cam.lensFactor;
        const float lodScale = in.classLodScale * lens;
        out.lodScale = lodScale;
        const Vec4 *M = in.world.r;
        const Vec4 &eye = cam.eye;
        float level = 0.0f;
        bool done = false;
        if (md.alwaysNear)
        {
            level = -2.0f;
            done = true;
        }
        if (!done && fp.lodOn)
        {
            const float nearCull = md.nearCull;
            if (0.0f < nearCull && dist3(M[3].x - eye.x, M[3].y - eye.y, M[3].z - eye.z) < nearCull)
            {
                level = -2.0f;
                done = true;
            }
        }
        if (!done)
        {
            const Vec4 c = md.sphere;
            const float r = c.w * lodScale;
            const Vec4 world = rows(M, c.x, c.y, c.z, 1.0f);
            const Vec4 pr = rows(cam.proj.r, r, 0.0f, 0.0f, 1.0f);
            Vec4 clipP = rows(cam.viewProj.r, world.x, world.y, world.z, 1.0f);
            clipP.w += pr.x;
            const bool crosses = outBits(clipP) != 0u;
            const Vec4 vc = rows(cam.view.r, world.x, world.y, world.z, world.w);
            out.keys[0] = vc.z + r;
            out.keys[1] = vc.z;
            out.keys[2] = vc.z - r;
            out.keys[3] = vc.w;
            out.wroteKeys = true;
            const float f21 = crosses ? dist3(world.x - eye.x, world.y - eye.y, world.z - eye.z) : -1.0f;
            float d = 0.0f;
            switch (md.metric)
            {
            case LodMetric::ViewZ: d = out.keys[1]; break;
            case LodMetric::ViewZNear: d = out.keys[2]; break;
            case LodMetric::ViewZFar: d = out.keys[0]; break;
            case LodMetric::Ground: d = dist3(world.x - eye.x, 0.0f, world.z - eye.z); break;
            case LodMetric::Space: d = dist3(world.x - eye.x, world.y - eye.y, world.z - eye.z); break;
            default: d = 0.0f; break;
            }
            if (fp.sacLod && md.keepsLast)
                d *= 1.6f;
            if (fp.sacDrawDist && !md.keepsLast)
                d *= 1.5f;
            const float f12 = lodByDistance(md, d, in.currentLevel);
            const int32_t lv = static_cast<int32_t>(f12);
            float f20;
            if (static_cast<uint64_t>(static_cast<int64_t>(lv)) < static_cast<uint64_t>(static_cast<int64_t>(md.count)))
                f20 = f12;
            else
                f20 = md.keepsLast ? static_cast<float>(md.count - 1) : -1.0f;
            if (f20 < 0.0f)
                level = -1.0f;
            else if (f21 < 0.0f)
                level = f20;
            else
            {
                const int li = static_cast<int32_t>(f20);
                level = f20;
                if (li >= 0 && li < kMaxLods && md.hasBox[li])
                {
                    Vec4 PM[4];
                    for (int i = 0; i < 4; ++i)
                        PM[i] = rows(cam.viewProj.r, M[i].x, M[i].y, M[i].z, M[i].w);
                    if (boxOut(PM, md.boxLo[li], md.boxHi[li]))
                        level = -2.0f;
                }
            }
        }
        out.level = static_cast<int32_t>(level);
        out.levelF = static_cast<float>(level3(out.level));
        const float *k = out.wroteKeys ? out.keys : in.prevKeys;
        out.recKeys[0] = k[0];
        out.recKeys[1] = k[1];
        out.recKeys[2] = k[2];
        out.f0 = k[1];
    }

    // ---- Orientation (the walk's billboard / linked objects) ----
    // fp-contract off: a product and a sum stay two roundings, as the VU0 block made them (the Vita's VFPv3 has no
    // fused multiply-add anyway; this keeps a host build equal).
#pragma GCC push_options
#pragma GCC optimize("fp-contract=off")
    Vec4 quatMul(const Vec4 &a, const Vec4 &b)
    {
        const float dot = ((a.x * b.x + a.y * b.y) + a.z * b.z);
        Vec4 o;
        o.x = (b.x * a.w + a.x * b.w) + (b.y * a.z - a.y * b.z);
        o.y = (b.y * a.w + a.y * b.w) + (b.z * a.x - a.z * b.x);
        o.z = (b.z * a.w + a.z * b.w) + (b.x * a.y - a.x * b.y);
        o.w = a.w * b.w - dot;
        return o;
    }
    void billboardAxes(const Vec4 &q, Vec4 &zAxis, Vec4 &yAxis)
    {
        const float x = q.x, y = q.y, z = q.z, w = q.w;
        const float xx = x * x, yy = y * y, zz = z * z;
        zAxis.x = (z * x - w * y) * 2.0f;
        zAxis.y = (z * y + x * w) * 2.0f;
        zAxis.z = ((0.0f - xx) - yy) * 2.0f + 1.0f;
        zAxis.w = 0.0f;
        yAxis.x = (y * x + w * z) * 2.0f;
        yAxis.y = ((0.0f - xx) - zz) * 2.0f + 1.0f;
        yAxis.z = ((0.0f + z * y) - x * w) * 2.0f;
        yAxis.w = 0.0f;
    }
    Vec4 transform(const Mat4 &m, const Vec4 &v)
    {
        Vec4 o;
        o.x = ((m.r[0].x * v.x + m.r[1].x * v.y) + m.r[2].x * v.z) + m.r[3].x * v.w;
        o.y = ((m.r[0].y * v.x + m.r[1].y * v.y) + m.r[2].y * v.z) + m.r[3].y * v.w;
        o.z = ((m.r[0].z * v.x + m.r[1].z * v.y) + m.r[2].z * v.z) + m.r[3].z * v.w;
        o.w = ((m.r[0].w * v.x + m.r[1].w * v.y) + m.r[2].w * v.z) + m.r[3].w * v.w;
        return o;
    }
#pragma GCC pop_options

    // ---- ModelTable ----
    const ModelLod *ModelTable::find(uint32_t key, uint32_t stamp) const
    {
        uint32_t i = (key >> 4) * 2654435761u & (kSize - 1u);
        for (uint32_t probe = 0; probe < kSize; ++probe, i = (i + 1u) & (kSize - 1u))
        {
            const ModelLod &e = m_e[i];
            if (e.key == 0u)
                return nullptr;
            if (e.key == key)
                return e.stamp == stamp ? &e : nullptr;
        }
        return nullptr;
    }
    ModelLod *ModelTable::insert(uint32_t key, uint32_t stamp)
    {
        if (m_used * 4u >= kSize * 3u)
        {
            clear();
            ++drops;
        }
        uint32_t i = (key >> 4) * 2654435761u & (kSize - 1u);
        for (;; i = (i + 1u) & (kSize - 1u))
        {
            ModelLod &e = m_e[i];
            if (e.key == 0u || e.key == key)
            {
                if (e.key == 0u)
                    ++m_used;
                std::memset(&e, 0, sizeof(e));
                e.key = key;
                e.stamp = stamp;
                return &e;
            }
        }
    }
    void ModelTable::clear()
    {
        std::memset(m_e, 0, sizeof(m_e));
        m_used = 0;
    }

    // ---- DrawList ----
    bool DrawList::begin(int32_t buckets, float scale, int32_t mode)
    {
        m_active = false;
        if (buckets <= 0 || buckets > kMaxBuckets)
            return false;
        if (!m_heads)
        {
            m_heads = new (std::nothrow) int16_t[kMaxBuckets];
            if (!m_heads)
                return false;
            for (int i = 0; i < kMaxBuckets; ++i)
                m_heads[i] = -1;
        }
        for (int i = 0; i < m_nTouched; ++i)
            m_heads[m_touched[i]] = -1;
        m_nTouched = 0;
        m_n = 0;
        m_cur = -1;
        m_cursor = 0;
        lost = false;
        m_count = buckets;
        m_scale = scale;
        m_mode = mode;
        m_active = true;
        return true;
    }

    int DrawList::bucketOf(float key) const
    {
        // key x scale truncated toward zero; out of the int range: the end of the same sign.
        const float p = key * m_scale;
        uint32_t bits;
        std::memcpy(&bits, &p, 4);
        int32_t word;
        if ((bits & 0x7F800000u) >= 0x4F000000u)
            word = (bits & 0x80000000u) ? INT32_MIN : INT32_MAX;
        else
            word = static_cast<int32_t>(p);
        int32_t index = word < m_count ? (word < 0 ? 0 : word) : m_count - 1;
        if (m_mode == 1)
            index = m_count - index - 1;
        return index;
    }

    bool DrawList::add(uint32_t handle, float key)
    {
        if (m_n >= kMax)
            return false;
        const int b = bucketOf(key);
        const int16_t i = static_cast<int16_t>(m_n++);
        const uint32_t ko = keyOrder(key);
        m_handle[i] = handle;
        m_order[i] = ko;
        m_key[i] = key;
        int16_t node = m_heads[b];
        if (node < 0)
        {
            m_heads[b] = i;
            m_toward[i] = m_back[i] = -1;
            // Into the used buckets, kept ascending.
            int at = m_nTouched;
            while (at > 0 && m_touched[at - 1] > b)
            {
                m_touched[at] = m_touched[at - 1];
                --at;
            }
            m_touched[at] = b;
            ++m_nTouched;
            return true;
        }
        int16_t prev;
        for (;;)
        {
            const bool goOn = m_mode == 0 ? m_order[node] < ko : m_mode == 1 ? ko < m_order[node] : false;
            if (goOn)
            {
                const int16_t nx = m_toward[node];
                if (nx >= 0)
                {
                    node = nx;
                    continue;
                }
                // The chain's end.
                m_toward[i] = -1;
                m_back[i] = node;
                m_toward[node] = i;
                return true;
            }
            prev = m_back[node];
            break;
        }
        m_toward[i] = node;
        m_back[i] = prev;
        m_back[node] = i;
        if (prev < 0)
            m_heads[b] = i;
        else
            m_toward[prev] = i;
        return true;
    }

    int DrawList::order(uint32_t *out, int max)
    {
        int n = 0;
        for (int t = 0; t < m_nTouched; ++t)
            for (int16_t i = m_heads[m_touched[t]]; i >= 0 && n < max; i = m_toward[i])
                out[n++] = m_handle[i];
        return n;
    }

    int DrawList::order(uint32_t *out, float *keys, int max)
    {
        int n = 0;
        for (int t = 0; t < m_nTouched; ++t)
            for (int16_t i = m_heads[m_touched[t]]; i >= 0 && n < max; i = m_toward[i])
            {
                keys[n] = m_key[i];
                out[n++] = m_handle[i];
            }
        return n;
    }

    int DrawList::find(uint32_t handle) const
    {
        if (m_cur >= 0 && m_cur < m_n && m_handle[m_cur] == handle)
            return m_cur;
        for (int i = 0; i < m_n; ++i)
            if (m_handle[i] == handle)
                return i;
        return -1;
    }

    uint32_t DrawList::first()
    {
        if (m_nTouched == 0)
        {
            m_cursor = m_count - 1; // the game's index ends on the last bucket it read
            m_cur = -1;
            return 0u;
        }
        m_cursor = m_touched[0];
        m_cur = m_heads[m_cursor];
        return m_handle[m_cur];
    }

    uint32_t DrawList::next(uint32_t handle)
    {
        const int i = find(handle);
        if (i < 0)
        {
            lost = true;
            return 0u;
        }
        if (m_toward[i] >= 0)
        {
            m_cur = m_toward[i];
            return m_handle[m_cur];
        }
        // The first used bucket after the cursor.
        int lo = 0, hi = m_nTouched;
        while (lo < hi)
        {
            const int mid = (lo + hi) / 2;
            if (m_touched[mid] <= m_cursor)
                lo = mid + 1;
            else
                hi = mid;
        }
        if (lo >= m_nTouched)
        {
            m_cursor = m_count;
            m_cur = -1;
            return 0u;
        }
        m_cursor = m_touched[lo];
        m_cur = m_heads[m_cursor];
        return m_handle[m_cur];
    }
}
