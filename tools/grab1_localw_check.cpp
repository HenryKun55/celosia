// tools/grab1_localw_check.cpp (round GRAB1, docs/grab1.md): cw1::localPoint4 (game/overrides/cw1_coll.cpp, the hit record's
// local point that decomp_collision.cpp's CT1 publish() writes) against the generated code of the MIPS sequence it stands for
// (ClipCollisionDB 0x111b9f0 / MakeGeometryPointerCollisionInfo 0x1128300: vmulax.xyzw / vmadday.xyzw / vmaddaz.xyzw /
// vmaddw.xyzw of the part's inverse rows by the hit point (its w the segment start's), then vmul.xyz by the class's scale, w kept),
// copied from build/agent-scratch/x1/runner/MakeGeometryPointerCollisionInfo_0x1128300.cpp.
//
// Cases: rigid inverses (rotation rows, w column 0 0 0 1 as the layout code writes them; one in eight any w column), the wall's
// kind of translation (+-1000), points +-1000 with w 1 (one in eight 0 or any), scales near 1. Every case compares all four lanes
// bit for bit. Mutants (-DMUTANT=k): 1 the old body (the record's old w kept, here 0), 2 w = 1 always, 3 the inverse's +0x3c
// dropped, 4 the translation without the point's w (localPoint's point(p)), 5 the w scaled too.
//
// build: clang++ -std=c++20 -O1 -ffp-contract=off -DUSE_SSE2NEON -I PS2Recomp/ps2xRuntime/include -I <sse2neon> tools/grab1_localw_check.cpp
#include "ps2_runtime_macros.h"

#include <cstdint>
#include <cstdio>
#include <cstring>
#include <random>

#ifndef MUTANT
#define MUTANT 0
#endif

namespace
{
    struct Vec4
    {
        float x, y, z, w;
    };
    // the generated code's lanes (MakeGeometryPointerCollisionInfo_0x1128300.cpp, 0x1128368 .. 0x11283a0)
    Vec4 generated(const float inv[16], const float p[4], const float scale[4])
    {
        __m128 vf8 = _mm_loadu_ps(p), vf14 = _mm_loadu_ps(inv), vf15 = _mm_loadu_ps(inv + 4), vf16 = _mm_loadu_ps(inv + 8), vf17 = _mm_loadu_ps(inv + 12);
        __m128 acc = _mm_setzero_ps(), vf10 = _mm_setzero_ps();
        { __m128 res = PS2_VMUL(vf14, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(0,0,0,0))); acc = _mm_blendv_ps(acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
        { __m128 mul_res = PS2_VMUL(vf15, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD_K(1, 1, acc, mul_res); acc = _mm_blendv_ps(acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
        { __m128 mul_res = PS2_VMUL(vf16, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD_K(1, 1, acc, mul_res); acc = _mm_blendv_ps(acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
        { __m128 mul_res = PS2_VMUL(vf17, _mm_shuffle_ps(vf8, vf8, _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD_K(1, 1, acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); vf10 = _mm_blendv_ps(vf10, res, _mm_castsi128_ps(mask)); }
        __m128 vf5 = vf10, vf6 = _mm_loadu_ps(scale);
        { __m128 res = PS2_VMUL(vf5, vf6); __m128i mask = _mm_set_epi32(0, -1, -1, -1); vf5 = PS2_VBLEND(vf5, res, _mm_castsi128_ps(mask)); }
        Vec4 o;
        _mm_storeu_ps(&o.x, vf5);
        return o;
    }
    // cw1::localPoint4's arithmetic (Matrix::point(p, w), the w lane, the scale), as game/overrides/cw1_coll.cpp has it
    Vec4 native(const float m[16], const float p[4], const float s[4])
    {
        const float w = p[3];
#if MUTANT == 4
        const float tw = 1.0f;
#else
        const float tw = w;
#endif
        const float lx = m[0] * p[0] + m[4] * p[1] + m[8] * p[2] + m[12] * tw;
        const float ly = m[1] * p[0] + m[5] * p[1] + m[9] * p[2] + m[13] * tw;
        const float lz = m[2] * p[0] + m[6] * p[1] + m[10] * p[2] + m[14] * tw;
#if MUTANT == 1
        const float lw = 0.0f;
#elif MUTANT == 2
        const float lw = 1.0f;
#elif MUTANT == 3
        const float lw = m[3] * p[0] + m[7] * p[1] + m[11] * p[2];
#else
        const float lw = m[3] * p[0] + m[7] * p[1] + m[11] * p[2] + m[15] * w;
#endif
#if MUTANT == 5
        return {lx * s[0], ly * s[1], lz * s[2], lw * s[3]};
#else
        return {lx * s[0], ly * s[1], lz * s[2], lw};
#endif
    }
}

int main(int argc, char **argv)
{
    const int cases = argc > 1 ? std::atoi(argv[1]) : 20000;
    std::mt19937 rng(argc > 2 ? std::atoi(argv[2]) : 22122026);
    std::uniform_real_distribution<float> ang(-3.14159f, 3.14159f), pos(-1000.0f, 1000.0f), any(-4.0f, 4.0f), sc(0.5f, 2.0f);
    int differ = 0, wSeen[3] = {};
    for (int k = 0; k < cases; ++k)
    {
        // a rotation about y then x (the walls / floors), its rigid inverse: R^T, -R^T t, w column 0 0 0 1
        const float a = ang(rng), b = ang(rng);
        const float ca = std::cos(a), sa = std::sin(a), cb = std::cos(b), sb = std::sin(b);
        const float R[3][3] = {{ca, 0.0f, -sa}, {sa * sb, cb, ca * sb}, {sa * cb, -sb, ca * cb}};
        const float t[3] = {pos(rng), pos(rng) * 0.1f, pos(rng)};
        float inv[16];
        for (int r = 0; r < 3; ++r)
        {
            for (int c = 0; c < 3; ++c)
                inv[r * 4 + c] = R[c][r];
            inv[r * 4 + 3] = 0.0f;
        }
        for (int c = 0; c < 3; ++c)
            inv[12 + c] = -(R[c][0] * t[0] + R[c][1] * t[1] + R[c][2] * t[2]);
        inv[15] = 1.0f;
        if (rng() % 8 == 0)
            for (int r = 0; r < 4; ++r)
                inv[r * 4 + 3] = (rng() % 2) ? any(rng) : 0.0f;
        float p[4] = {pos(rng), pos(rng) * 0.1f, pos(rng), 1.0f};
        const unsigned pick = rng() % 16;
        if (pick == 0)
            p[3] = 0.0f;
        else if (pick == 1)
            p[3] = any(rng);
        wSeen[pick == 0 ? 0 : (pick == 1 ? 2 : 1)]++;
        const float s[4] = {sc(rng), sc(rng), sc(rng), any(rng)};
        const Vec4 g = generated(inv, p, s), n = native(inv, p, s);
        if (std::memcmp(&g, &n, sizeof(g)) != 0)
        {
            if (differ < 5)
                std::printf("case %d differs: gen %.9g %.9g %.9g %.9g nat %.9g %.9g %.9g %.9g\n", k, g.x, g.y, g.z, g.w, n.x, n.y, n.z, n.w);
            ++differ;
        }
    }
    // this round's case (user session 15, f4331: the R1 wall, node translation (-300, 0, 300), identity rotation)
    {
        const float inv[16] = {1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 300, 0, -300, 1};
        const float p[4] = {-298.895f, 4.57164f, 287.065f, 1.0f}, s[4] = {1, 1, 1, 1};
        const Vec4 g = generated(inv, p, s), n = native(inv, p, s);
        std::printf("the wall's case: gen %g %g %g w %g, native %g %g %g w %g%s\n", g.x, g.y, g.z, g.w, n.x, n.y, n.z, n.w,
                    std::memcmp(&g, &n, sizeof(g)) ? " DIFFER" : " same");
        if (std::memcmp(&g, &n, sizeof(g)) != 0)
            ++differ;
    }
    std::printf("mutant %d: %d cases (+1), %d differ (point w 0 / 1 / any: %d %d %d)\n", MUTANT, cases, differ, wSeen[0], wSeen[1], wSeen[2]);
    return differ ? 1 : 0;
}
