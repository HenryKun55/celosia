// zl7_vutest.cpp (round ZL7, docs/decomp_zl7.md section 2): game/overrides/nb_vx.h's VU0 lane helpers (tools/nb_decomp.py ZL7_VUX) against
// the recompiler's generated forms (ps2xRecomp vu_translation_helpers.cpp / vu_translator.cpp, as the runner's text has them: PS2_VADD /
// PS2_VADD_K, PS2_VMUL, _mm_max_ps, the vabs / vitof / vftoi expressions, ps2VuDivide ...), four lanes at a time, each lane of the
// generated vector result against the helper on that lane's operands (the broadcast field, Q, the opmula rotation, a madd's ACC).
// Lanes: random bit patterns, edge patterns (zeros, denormals, FLT_MAX, Inf, NaNs, 0x7fffffff, 1.0, ...), and floats near each other
// (sums that cancel, products that overflow / underflow). The thread's mode as the harness (nb_unittest.py fpmode): round toward zero,
// denormals flushed. Exit 1 on the first difference; prints the count of lane comparisons.
//   clang++ -std=c++20 -O1 -DUSE_SSE2NEON -ffp-contract=off -I<sse2neon> -Igame/overrides -IPS2Recomp/ps2xRuntime/include
//           -IPS2Recomp/ps2xRuntime/include/runtime -IPS2Recomp/ps2xIOP/include tools/zl7_vutest.cpp -o zl7_vutest
//   ./zl7_vutest <rounds> [seed] [mutant]     (mutant 1..6: a deliberately wrong helper, which must be caught: 1 vmul as nb_rt.h vumul,
//   2 vmax as fmax_, 3 vadd as vuadd, 4 vabs as fabs_, 5 vftoi without the positive-overflow fix, 6 vsqrt without the fabs)
#include "nb_rt.h"
#include "nb_vx.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cmath>

static uint64_t s = 0x9E3779B97F4A7C15ull;
static uint64_t r64() { s ^= s << 13; s ^= s >> 7; s ^= s << 17; return s; }
static const uint32_t kEdge[] = {0, 0x80000000u, 1, 0x80000001u, 0x007FFFFFu, 0x807FFFFFu, 0x00800000u, 0x80800000u, 0x7F7FFFFFu, 0xFF7FFFFFu,
                                 0x7F800000u, 0xFF800000u, 0x7FC00000u, 0xFFC00000u, 0x7F800001u, 0x7FFFFFFFu, 0xFFFFFFFFu, 0x3F800000u,
                                 0xBF800000u, 0x3F000000u, 0x4F000000u, 0xCF000000u, 0x4EFFFFFFu, 0x4F7FFFFFu, 0x5F000000u, 0x7F000000u,
                                 0x00000010u, 0x80000010u, 0x01000000u, 0x0F800000u, 0x1F800000u, 0x60000000u, 0xE0000000u, 0x47000000u};
static int mutant = 0;
static uint32_t word()
{
    switch (r64() % 6)
    {
    case 0: return kEdge[r64() % (sizeof kEdge / sizeof kEdge[0])];
    case 1: { float f = (float)((int64_t)(r64() % 2000001) - 1000000) / 1000.0f; uint32_t b; std::memcpy(&b, &f, 4); return b; }
    case 2: return (uint32_t)(r64() % 512) - 256u;  // small ints (ftoi / itof)
    case 3: return (uint32_t)r64() & 0x807FFFFFu | (uint32_t)(r64() % 4) << 23;  // denormals and tiny normals
    case 4: return (uint32_t)r64() | 0x7E000000u;  // huge (overflow, Inf, NaN)
    default: return (uint32_t)r64();
    }
}
static float fw(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
static uint32_t bw(float f) { uint32_t b; std::memcpy(&b, &f, 4); return b; }
static __m128 vec(uint32_t w[4])
{
    // half the time the lanes are close to each other (a cancelling sum), else independent
    const bool near = r64() % 2;
    for (int i = 0; i < 4; ++i)
        w[i] = near && i ? (w[0] ^ (uint32_t)(r64() % 64)) ^ ((uint32_t)(r64() % 2) << 31) : word();
    return _mm_castsi128_ps(_mm_set_epi32((int)w[3], (int)w[2], (int)w[1], (int)w[0]));
}
static void lanes(__m128 v, uint32_t o[4]) { std::memcpy(o, &v, 16); }
static long n = 0;
static void fail(const char *op, int l, uint32_t ref, uint32_t got, uint32_t a, uint32_t b, uint32_t c)
{
    std::printf("DIFFER %s lane %d: generated %08x helper %08x (operands %08x %08x %08x) after %ld comparisons\n", op, l, ref, got, a, b, c);
    std::exit(1);
}
static void eq(const char *op, int l, uint32_t ref, uint32_t got, uint32_t a, uint32_t b, uint32_t c = 0)
{
    ++n;
    if (ref != got)
        fail(op, l, ref, got, a, b, c);
}
template <int F>
static __m128 bcast(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(F, F, F, F)); }

template <int F>
static void field(__m128 fs, __m128 ft, __m128 acc, const uint32_t a[4], const uint32_t b[4], const uint32_t c[4])
{
    uint32_t r[4];
    const float bf = fw(b[F]);
    lanes(PS2_VADD(fs, bcast<F>(ft)), r);
    for (int l = 0; l < 4; ++l) eq("vaddbc", l, r[l], bw(nb::vx::add(fw(a[l]), bf)), a[l], b[F]);
    lanes(PS2_VSUB(fs, bcast<F>(ft)), r);
    for (int l = 0; l < 4; ++l) eq("vsubbc", l, r[l], bw(nb::vx::sub(fw(a[l]), bf)), a[l], b[F]);
    lanes(PS2_VMUL(fs, bcast<F>(ft)), r);
    for (int l = 0; l < 4; ++l) eq("vmulbc", l, r[l], bw(mutant == 1 ? nb::vuadd(fw(a[l]), bf) * 0 + nb::vumul(fw(a[l]), bf) : nb::vx::mul(fw(a[l]), bf)), a[l], b[F]);
    { __m128 mul_res = PS2_VMUL(fs, bcast<F>(ft)); __m128 res = PS2_VADD_K(0, 1, acc, mul_res); lanes(res, r); }
    for (int l = 0; l < 4; ++l) eq("vmaddbc", l, r[l], bw(nb::vx::add(fw(c[l]), nb::vx::mul(fw(a[l]), bf))), a[l], b[F], c[l]);
    { __m128 mul_res = PS2_VMUL_K(0, 0, fs, bcast<F>(ft)); __m128 res = PS2_VSUB_K(0, 1, acc, mul_res); lanes(res, r); }
    for (int l = 0; l < 4; ++l) eq("vmsubbc", l, r[l], bw(nb::vx::sub(fw(c[l]), nb::vx::mul(fw(a[l]), bf))), a[l], b[F], c[l]);
    lanes(_mm_max_ps(fs, bcast<F>(ft)), r);
    for (int l = 0; l < 4; ++l) eq("vmaxbc", l, r[l], bw(mutant == 2 ? nb::fmax_(fw(a[l]), bf) : nb::vx::max(fw(a[l]), bf)), a[l], b[F]);
    lanes(_mm_min_ps(fs, bcast<F>(ft)), r);
    for (int l = 0; l < 4; ++l) eq("vminibc", l, r[l], bw(nb::vx::min(fw(a[l]), bf)), a[l], b[F]);
}

int main(int argc, char **argv)
{
    const long rounds = argc > 1 ? std::atol(argv[1]) : 1000000;
    if (argc > 2) s ^= (uint64_t)std::atoll(argv[2]) * 0x2545F4914F6CDD1Dull;
    mutant = argc > 3 ? std::atoi(argv[3]) : 0;
#if defined(__aarch64__)
    { uint64_t x; __asm__ volatile("mrs %0, fpcr" : "=r"(x)); x |= (3ull << 22) | (1ull << 24); __asm__ volatile("msr fpcr, %0" : : "r"(x)); }
#endif
    for (long it = 0; it < rounds; ++it)
    {
        uint32_t a[4], b[4], c[4], r[4];
        const __m128 fs = vec(a), ft = vec(b), acc = vec(c);
        // full forms (fs, ft lane by lane)
        lanes(PS2_VADD(fs, ft), r);
        for (int l = 0; l < 4; ++l) eq("vadd", l, r[l], bw(mutant == 3 ? nb::vuadd(fw(a[l]), fw(b[l])) : nb::vx::add(fw(a[l]), fw(b[l]))), a[l], b[l]);
        lanes(PS2_VSUB(fs, ft), r);
        for (int l = 0; l < 4; ++l) eq("vsub", l, r[l], bw(nb::vx::sub(fw(a[l]), fw(b[l]))), a[l], b[l]);
        lanes(PS2_VMUL(fs, ft), r);
        for (int l = 0; l < 4; ++l) eq("vmul", l, r[l], bw(nb::vx::mul(fw(a[l]), fw(b[l]))), a[l], b[l]);
        // _K forms on operands the recompiler knows are normalised (results of VU0 ops): the same bits
        {
            const __m128 na = PS2_VMUL(fs, _mm_set1_ps(1.0f)), nbv = PS2_VADD(ft, _mm_setzero_ps());
            uint32_t xa[4], xb[4];
            lanes(na, xa); lanes(nbv, xb);
            lanes(PS2_VADD_K(1, 1, na, nbv), r);
            for (int l = 0; l < 4; ++l) eq("vadd_k11", l, r[l], bw(nb::vx::add(fw(xa[l]), fw(xb[l]))), xa[l], xb[l]);
            lanes(PS2_VSUB_K(1, 0, na, ft), r);
            for (int l = 0; l < 4; ++l) eq("vsub_k10", l, r[l], bw(nb::vx::sub(fw(xa[l]), fw(b[l]))), xa[l], b[l]);
            lanes(PS2_VMUL_K(0, 1, fs, nbv), r);
            for (int l = 0; l < 4; ++l) eq("vmul_k01", l, r[l], bw(nb::vx::mul(fw(a[l]), fw(xb[l]))), a[l], xb[l]);
        }
        { __m128 mul_res = PS2_VMUL(fs, ft); __m128 res = PS2_VADD_K(0, 1, acc, mul_res); lanes(res, r); }
        for (int l = 0; l < 4; ++l) eq("vmadd", l, r[l], bw(nb::vx::add(fw(c[l]), nb::vx::mul(fw(a[l]), fw(b[l])))), a[l], b[l], c[l]);
        { __m128 mul_res = PS2_VMUL(fs, ft); __m128 res = PS2_VSUB(acc, mul_res); lanes(res, r); }
        for (int l = 0; l < 4; ++l) eq("vmsub", l, r[l], bw(nb::vx::sub(fw(c[l]), nb::vx::mul(fw(a[l]), fw(b[l])))), a[l], b[l], c[l]);
        lanes(_mm_max_ps(fs, ft), r);
        for (int l = 0; l < 4; ++l) eq("vmax", l, r[l], bw(nb::vx::max(fw(a[l]), fw(b[l]))), a[l], b[l]);
        lanes(_mm_min_ps(fs, ft), r);
        for (int l = 0; l < 4; ++l) eq("vmini", l, r[l], bw(nb::vx::min(fw(a[l]), fw(b[l]))), a[l], b[l]);
        // broadcast forms x y z w
        field<0>(fs, ft, acc, a, b, c);
        field<1>(fs, ft, acc, a, b, c);
        field<2>(fs, ft, acc, a, b, c);
        field<3>(fs, ft, acc, a, b, c);
        // Q forms (mulq / addq / maddq ...): Q a lane value
        {
            const float q = fw(b[r64() % 4]);
            lanes(PS2_VMUL(fs, _mm_set1_ps(q)), r);
            for (int l = 0; l < 4; ++l) eq("vmulq", l, r[l], bw(nb::vx::mul(fw(a[l]), q)), a[l], bw(q));
            lanes(PS2_VADD(fs, _mm_set1_ps(q)), r);
            for (int l = 0; l < 4; ++l) eq("vaddq", l, r[l], bw(nb::vx::add(fw(a[l]), q)), a[l], bw(q));
        }
        // vopmula / vopmsub: ACC.xyz = fs.yzx * ft.zxy; fd.xyz = ACC.xyz - fs.yzx * ft.zxy
        {
            __m128 fs_yzx = _mm_shuffle_ps(fs, fs, _MM_SHUFFLE(3, 0, 2, 1));
            __m128 ft_zxy = _mm_shuffle_ps(ft, ft, _MM_SHUFFLE(3, 1, 0, 2));
            lanes(PS2_VMUL_K(0, 0, fs_yzx, ft_zxy), r);
            for (int l = 0; l < 3; ++l) eq("vopmula", l, r[l], bw(nb::vx::mul(fw(a[(l + 1) % 3]), fw(b[(l + 2) % 3]))), a[(l + 1) % 3], b[(l + 2) % 3]);
            __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy);
            lanes(PS2_VSUB_K(0, 1, acc, mul_res), r);
            for (int l = 0; l < 3; ++l) eq("vopmsub", l, r[l], bw(nb::vx::sub(fw(c[l]), nb::vx::mul(fw(a[(l + 1) % 3]), fw(b[(l + 2) % 3])))), c[l], a[(l + 1) % 3], b[(l + 2) % 3]);
        }
        // vabs
        {
            const __m128i bits = _mm_castps_si128(fs);
            const __m128i denormal = _mm_cmpeq_epi32(_mm_and_si128(bits, _mm_set1_epi32(0x7F800000)), _mm_setzero_si128());
            lanes(_mm_castsi128_ps(_mm_andnot_si128(denormal, _mm_and_si128(bits, _mm_set1_epi32(0x7FFFFFFF)))), r);
            for (int l = 0; l < 4; ++l) eq("vabs", l, r[l], bw(mutant == 4 ? nb::fabs_(fw(a[l])) : nb::vx::abs(fw(a[l]))), a[l], 0);
        }
        // vitof / vftoi 0 4 12 15
        static const int kShift[4] = {0, 4, 12, 15};
        for (int k = 0; k < 4; ++k)
        {
            const float up = (float)(1 << kShift[k]), down = kShift[k] ? 1.0f / (float)(1 << kShift[k]) : 1.0f;
            { __m128i src = _mm_castps_si128(fs); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(down)); lanes(res, r); }
            for (int l = 0; l < 4; ++l) eq("vitof", l, r[l], bw(nb::vx::itof((int32_t)a[l], down)), a[l], kShift[k]);
            {
                const __m128 src = _mm_mul_ps(fs, _mm_set1_ps(up));
                const __m128i positiveOverflow = _mm_andnot_si128(_mm_srai_epi32(_mm_castps_si128(src), 31), _mm_castps_si128(_mm_cmpnlt_ps(src, _mm_set1_ps(2147483648.0f))));
                lanes(_mm_castsi128_ps(_mm_xor_si128(_mm_cvttps_epi32(src), positiveOverflow)), r);
            }
            for (int l = 0; l < 4; ++l) eq("vftoi", l, r[l], (uint32_t)(mutant == 5 ? _mm_cvtsi128_si32(_mm_cvttps_epi32(_mm_set1_ps(fw(a[l]) * up))) : nb::vx::ftoi(fw(a[l]), up)), a[l], kShift[k]);
        }
        // vdiv / vsqrt / vrsqrt (fsf / ftf fields: any lanes)
        {
            const int i = (int)(r64() % 4), j = (int)(r64() % 4);
            uint16_t st = (uint16_t)r64();
            const float fsv = _mm_cvtss_f32(_mm_shuffle_ps(fs, fs, _MM_SHUFFLE(0, 0, 0, 0)));
            const float f1 = fw(a[i]), f2 = fw(b[j]);
            (void)fsv;
            eq("vdiv", 0, bw(ps2VuDivide(st, f1, f2)), bw(nb::vx::div(f1, f2)), a[i], b[j]);
            eq("vsqrt", 0, bw(ps2VuSqrt(st, f2)), bw(mutant == 6 ? ps2FpuClamp(std::sqrt(f2)) : nb::vx::sqrt(f2)), b[j], 0);
            eq("vrsqrt", 0, bw(ps2VuRsqrt(st, f1, f2)), bw(nb::vx::rsqrt(f1, f2)), a[i], b[j]);
        }
    }
    std::printf("zl7_vutest: %ld rounds, %ld lane comparisons, 0 differ\n", rounds, n);
    return 0;
}
