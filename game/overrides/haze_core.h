// Round DX1 (docs/dx1.md): the heat haze strips (010F3EB8) without the game thread: what they read, copied by the game thread
// (haze_strips.cpp's take), and the strips made from the copy on the hook worker (sotc_native.cpp's haze job), while the game
// thread goes on with the draw loop and the frame after it.
//
// The numbers are haze_strips.cpp's own (the PS2's operations in the PS2's order, the GS's fixed-point position and colour, then
// the 2D assembler's conversion of them): the same bits for a triangle inside the clip volume (SOTC_DX1_CHECK=1 compares them).
// One with a corner outside it went to glEnd's software clip (0108CD80), whose polygons the 2D assembler took with the last
// texture asked for instead of the copy of the screen; here it is drawn whole with the copy, and the GPU clips it (left out when
// a corner is behind the eye).
//
// No guest memory and no thread context: In is a private copy. Floats are kept as float[] and loaded unaligned (the job lives
// in a heap vector: 8-byte aligned on the Vita).
#pragma once

#include "host_kit.h"
#include "a9cmp.h"
#include "runtime/native_renderer.h"

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <vector>

namespace haze_core
{
    using namespace host_kit;

    struct Segment // the haze record's 0x34 bytes
    {
        float radiusA;   // +0x00
        uint32_t pad0;
        int16_t boneA;   // +0x08
        uint16_t pad1;
        float pointA[3]; // +0x0c
        float radiusB;   // +0x18
        uint32_t pad2;
        int16_t boneB;   // +0x20
        uint16_t pad3;
        float pointB[3]; // +0x24
        float width;     // +0x30
    };
    static_assert(sizeof(Segment) == 0x34u);

    struct Bone
    {
        float last[16]; // the class's +0x168 table: last frame's
        float now[16];  // +0x15c
    };
    struct In
    {
        std::vector<Segment> segments; // (boneA / boneB: indices into bones)
        std::vector<Bone> bones;       // the ones the segments name, each once
        float scale[4];                // the layout class's +0x90
        float eye[16];                 // the camera class's +0x16c matrix
        float view[16];                // the gl view stack's top (glLoadMatrixf's)
        float clip[16], screen[16];    // the gl camera's +0x5e0 / +0x660
        int32_t width = 0, height = 0; // the draw screen
        float zScale = 0.0f;
        uint32_t fog = 0;
        uint64_t prim = 0, alpha = 0;  // the GS PRIM the strips' glBegin makes; the 2D assembler's ALPHA
        bool perspective = false, uv = false;
        bool eyeKnown = false;         // a camera context: zA / zB below
        float zA = 0.0f, zB = 0.0f;
        uint32_t fpscr = 0;            // the game thread's rounding / flush mode
    };
    struct Stats
    {
        uint32_t drawn = 0, clipped = 0, behind = 0; // triangles
    };

    // The game thread's floating-point mode on the worker while it makes a job's strips.
    struct FloatMode
    {
#if defined(__arm__)
        uint32_t was = 0;
        static uint32_t now()
        {
            uint32_t v;
            __asm__ volatile("vmrs %0, fpscr" : "=r"(v));
            return v;
        }
        explicit FloatMode(uint32_t mode) : was(now()) { __asm__ volatile("vmsr fpscr, %0" : : "r"(mode)); }
        ~FloatMode() { __asm__ volatile("vmsr fpscr, %0" : : "r"(was)); }
#else
        static uint32_t now() { return 0u; }
        explicit FloatMode(uint32_t) {}
#endif
    };

    struct Mat
    {
        V r[4];
    };
    inline Mat load(const float *f) { return Mat{{_mm_loadu_ps(f), _mm_loadu_ps(f + 4), _mm_loadu_ps(f + 8), _mm_loadu_ps(f + 12)}}; }
    inline V through(const Mat &m, V p)
    {
        V acc = vmul(m.r[0], bc<0>(p));
        acc = vadd(acc, vmul(m.r[1], bc<1>(p)));
        acc = vadd(acc, vmul(m.r[2], bc<2>(p)));
        return vadd(acc, vmul(m.r[3], bc<3>(p)));
    }
    // the kick's products on clamped rows
    inline V throughN(const Mat &m, V p)
    {
        const V v = PS2X_VU_IN(p);
        V acc = vmulK<1, 1>(m.r[0], bc<0>(v));
        acc = vaddK<1, 1>(acc, vmulK<1, 1>(m.r[1], bc<1>(v)));
        acc = vaddK<1, 1>(acc, vmulK<1, 1>(m.r[2], bc<2>(v)));
        return vaddK<1, 1>(acc, vmulK<1, 1>(m.r[3], bc<3>(v)));
    }
    inline Mat clamped(const Mat &m)
    {
        Mat o;
        for (int i = 0; i < 4; ++i)
            o.r[i] = PS2X_VU_IN(m.r[i]);
        return o;
    }
    // A bone's inverse: the rotation transposed, the position turned back, w 1.
    inline Mat inverse(const Mat &b)
    {
        const V k = unitW();
        V t = vmul(b.r[3], bc<0>(vsub(k, bc<3>(k))));
        t = sel<8>(t, _mm_setzero_ps());
        const __m128i t0 = _mm_castps_si128(b.r[0]), t1 = _mm_castps_si128(b.r[1]), t2 = _mm_castps_si128(b.r[2]), t3 = _mm_castps_si128(k);
        const __m128i t4 = _mm_unpacklo_epi32(t0, t1), t5 = _mm_unpackhi_epi32(t0, t1), t6 = _mm_unpacklo_epi32(t2, t3), t7 = _mm_unpackhi_epi32(t2, t3);
        Mat o;
        o.r[0] = _mm_castsi128_ps(_mm_unpacklo_epi64(t4, t6));
        o.r[1] = _mm_castsi128_ps(_mm_unpackhi_epi64(t4, t6));
        o.r[2] = _mm_castsi128_ps(_mm_unpacklo_epi64(t5, t7));
        V acc = vmul(o.r[0], bc<0>(t));
        acc = vadd(acc, vmul(o.r[1], bc<1>(t)));
        acc = vadd(acc, vmul(o.r[2], bc<2>(t)));
        o.r[3] = sel<8>(vadd(acc, vmul(k, bc<3>(t))), k);
        return o;
    }
    inline float dist2(V a, V b)
    {
        const V d = vsub(a, b), sq = vmul(d, d);
        return lx(vadd(vadd(sq, bc<1>(sq)), bc<2>(sq)));
    }
    inline V lerp(V a, V b, float t)
    {
        const V tv = splat(t), w = vsub(unitW(), tv);
        return sel<7>(a, vadd(vmul(a, tv), vmul(b, bc<3>(w))));
    }
    inline V ftoi(V v, float scale)
    {
        const V src = _mm_mul_ps(v, _mm_set1_ps(scale));
#if defined(__ARM_NEON)
        return _mm_castsi128_ps(_mm_xor_si128(_mm_cvttps_epi32(src), vreinterpretq_m128i_u32(a9cmp::posOverflowQ(vreinterpretq_f32_m128(src)))));
#else
        const __m128i positiveOverflow =
            _mm_andnot_si128(_mm_srai_epi32(_mm_castps_si128(src), 31), _mm_castps_si128(_mm_cmpnlt_ps(src, _mm_set1_ps(2147483648.0f))));
        return _mm_castsi128_ps(_mm_xor_si128(_mm_cvttps_epi32(src), positiveOverflow));
#endif
    }

    // The strips' triangles as the 2D assembler makes them (the picture's x w, y w, w; the copy's texture position; the colour).
    inline void make(const In &in, std::vector<native_renderer::Vertex> &out, Stats &st)
    {
        const Mat eye = load(in.eye), view = load(in.view), screenM = load(in.screen);
        const Mat viewN = clamped(view), clipN = clamped(load(in.clip)), screenN = clamped(screenM);
        const V scale = _mm_loadu_ps(in.scale), k = unitW();
        uint32_t fcr = 0u;
        uint16_t status = 0u;
        const float small = fromBits(0x3A83126Eu);
        const int32_t w = in.width, h = in.height;
        const int32_t hw = static_cast<int32_t>(static_cast<uint32_t>(w) + (static_cast<uint32_t>(w) >> 31)) >> 1;
        const int32_t hh = static_cast<int32_t>(static_cast<uint32_t>(h) + (static_cast<uint32_t>(h) >> 31)) >> 1;
        // a point's place in the 256 x 256 copy; true when off it
        const auto place = [&](V p, float &x, float &y)
        {
            V v = vmul(view.r[0], bc<0>(p));
            v = vadd(v, vmul(view.r[1], bc<1>(p)));
            v = vadd(v, vmul(view.r[2], bc<2>(p)));
            v = vadd(v, vmul(view.r[3], bc<3>(k)));
            const V s = through(screenM, v);
            const float q = ps2VuDivide(status, lx(bc<3>(k)), lx(bc<3>(s)));
            const V at = vmul(s, splat(q));
            const float px = fsub(lx(at), 2048.0f), py = fsub(lx(bc<1>(at)), 2048.0f);
            x = ps2FpuDivide(fcr, fmul(fadd(px, toFloat(hw)), 256.0f), toFloat(w));
            y = ps2FpuDivide(fcr, fmul(fadd(py, toFloat(hh)), 256.0f), toFloat(h));
            return lt(x, 0.0f) || lt(y, 0.0f) || le(256.0f, x) || le(256.0f, y);
        };
        const auto colour8 = [](float v)
        {
            if (lt(255.0f, v))
                return 255.0f;
            return lt(v, 0.0f) ? 0.0f : v;
        };
        const float grey = colour8(fmul(0.5f, 255.0f));
        struct Corner
        {
            native_renderer::Vertex v;
            float x, y; // the position before the GS's 12.4 (a clipped strip's)
            bool out, front;
        };
        const auto corner = [&](V pos, float alpha, float s, float t)
        {
            const V eyeP = throughN(viewN, pos);
            V p = throughN(screenN, eyeP);
            const V c = throughN(clipN, eyeP);
            const float pw = lx(bc<3>(p));
            const float qv = ps2VuDivide(status, lx(bc<3>(k)), pw);
            const V q = splat(qv);
            p = sel<8>(vmul(p, q), vmul(k, q));
            V stq = _mm_set_ps(0.0f, 1.0f, t, s);
            if (in.perspective)
                stq = vmul(stq, q);
            Corner o;
            o.x = lx(p);
            o.y = lx(bc<1>(p));
            o.out = (ps2VuClipFlags(c, c) & 0x3Fu) != 0u;
            o.front = pw > 0.1f;
            uint32_t xyz[4], rgba[4], uv[4];
            std::memcpy(xyz, &p, 16);
            const uint32_t qBits = xyz[3];
            const V fixed = ftoi(p, 16.0f);
            std::memcpy(xyz, &fixed, 16);
            const V col = ftoi(_mm_set_ps(colour8(fmul(alpha, 128.0f)), grey, grey, grey), 1.0f);
            std::memcpy(rgba, &col, 16);
            // Z: the screen z / 16 x the Z scale, as a word (less 2^31 past it)
            const float zf = fmul(toFloat(static_cast<int32_t>(xyz[2]) >> 4), in.zScale);
            const uint64_t z = le(2147483648.0f, zf) ? sx(static_cast<uint32_t>(toWord(fsub(zf, 2147483648.0f)))) | 0xFFFFFFFF80000000ull
                                                     : sx(static_cast<uint32_t>(toWord(zf)));
            const uint64_t value = (sx(xyz[0]) | (static_cast<uint64_t>(in.fog) << 56)) | ((z << 32) | (sx(xyz[1]) << 16));
            // the 2D assembler's half (vertex2D)
            native_renderer::Vertex &v = o.v;
            v = native_renderer::Vertex{};
            v.x = ((static_cast<float>(value & 0xFFFFu) / 16.0f) - 2048.0f) / 256.0f;
            v.y = -((static_cast<float>((value >> 16) & 0xFFFFu) / 16.0f) - 2048.0f) / 224.0f;
            v.nz = 1.0f;
            float depth = 1.0f;
            if (in.eyeKnown)
            {
                const float d = static_cast<float>(static_cast<uint32_t>(value >> 32) & 0xFFFFFFu) - in.zA;
                depth = d > 0.0f ? in.zB / d : 1e6f;
                depth = std::isfinite(depth) ? std::clamp(depth, 0.11f, 1e6f) : 1e6f;
            }
            v.x *= depth;
            v.y *= depth;
            v.z = depth;
            v.r = static_cast<uint8_t>(rgba[0]);
            v.g = static_cast<uint8_t>(rgba[1]);
            v.b = static_cast<uint8_t>(rgba[2]);
            v.a = static_cast<uint8_t>(rgba[3]);
            if (((in.alpha >> 4) & 3u) == 2u) // C = FIX
                v.a = static_cast<uint8_t>(std::min<uint64_t>((in.alpha >> 32) & 0xFFu, 0x80u));
            if (in.uv)
            {
                const V tex = ftoi(_mm_set_ps(0.0f, 1.0f, t, s), 16.0f);
                std::memcpy(uv, &tex, 16);
                const uint64_t both = static_cast<uint64_t>(uv[0]) | (static_cast<uint64_t>(uv[1]) << 16);
                v.u = (static_cast<float>(both & 0x3FFFu) / 16.0f) / 256.0f;
                v.v = (static_cast<float>((both >> 16) & 0x3FFFu) / 16.0f) / 256.0f;
            }
            else
            {
                float qf = 1.0f, sq[4];
                if (in.perspective)
                    std::memcpy(&qf, &qBits, 4);
                std::memcpy(sq, &stq, 16);
                const float kq = (qf != 0.0f && std::isfinite(qf)) ? 1.0f / qf : 1.0f;
                v.u = sq[0] * kq;
                v.v = sq[1] * kq;
            }
            return o;
        };
        // The kick's rule for a strip: a triangle with its three corners inside the clip volume is drawn as it is.
        const auto triangle = [&](const Corner &a, const Corner &b, const Corner &c)
        {
            if (!(a.out || b.out || c.out))
            {
                ++st.drawn;
                out.push_back(a.v);
                out.push_back(b.v);
                out.push_back(c.v);
                return;
            }
            if (!(a.front && b.front && c.front))
            {
                ++st.behind;
                return;
            }
            ++st.clipped;
            for (const Corner *q : {&a, &b, &c})
            {
                native_renderer::Vertex v = q->v;
                v.x = (q->x - 2048.0f) / 256.0f * v.z;
                v.y = -(q->y - 2048.0f) / 224.0f * v.z;
                out.push_back(v);
            }
        };

        for (const Segment &seg : in.segments)
        {
            const Bone &ba = in.bones[static_cast<size_t>(seg.boneA)], &bb = in.bones[static_cast<size_t>(seg.boneB)];
            const V pa = _mm_set_ps(1.0f, seg.pointA[2], seg.pointA[1], seg.pointA[0]), pb = _mm_set_ps(1.0f, seg.pointB[2], seg.pointB[1], seg.pointB[0]);
            // the two points where they were last frame (scaled, through the bone's inverse and the camera), and where they are
            const V oldA = through(eye, through(inverse(load(ba.last)), sel<7>(pa, vmul(pa, scale))));
            const V oldB = through(eye, through(inverse(load(bb.last)), sel<7>(pb, vmul(pb, scale))));
            const V nowA = through(load(ba.now), pa), nowB = through(load(bb.now), pb);
            const float d2A = dist2(nowA, oldA);
            const float rA = ps2FpuDivide(fcr, fmul(seg.radiusA, seg.radiusA), d2A);
            const float d2B = dist2(nowB, oldB);
            const float rB = ps2FpuDivide(fcr, fmul(seg.radiusB, seg.radiusB), d2B);
            if ((lt(rA, small) && lt(rB, small)) || (lt(d2A, small) && lt(d2B, small)))
                continue;
            float ua, va, ub, vb;
            if (place(nowA, ua, va) || place(nowB, ub, vb))
                continue;
            const float inv = ps2FpuDivide(fcr, 1.0f, seg.width);
            const float fa = fmul(ps2FpuSqrt(fcr, rA), inv), fb = fmul(ps2FpuSqrt(fcr, rB), inv);
            const V endA = lerp(nowA, oldA, seg.width), endB = lerp(nowB, oldB, seg.width);
            const V midA = lerp(nowA, endA, 0.5f), midB = lerp(nowB, endB, 0.5f);
            const float alA = le(fa, 1.0f) ? fa : 1.0f, alB = le(fb, 1.0f) ? fb : 1.0f;
            const Corner c0 = corner(nowA, alA, ua, va), c1 = corner(nowB, alB, ub, vb), c2 = corner(midA, alA, ua, va), c3 = corner(midB, alB, ub, vb),
                         c4 = corner(endA, fmul(alA, 0.0f), ua, va), c5 = corner(endB, fmul(alB, 0.0f), ub, vb);
            triangle(c0, c1, c2);
            triangle(c1, c2, c3);
            triangle(c2, c3, c4);
            triangle(c3, c4, c5);
        }
    }
}
