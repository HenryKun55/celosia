// zl5_mmitest.cpp (round ZL5, docs/decomp_zl5.md): nb_rt.h's MMI lane helpers (mmi_*, tools/nb_ssa.py ZL5_MMI) against the recompiler's
// PS2_* / ps2_* macros (ps2_runtime_macros.h, through sse2neon on arm64: what the lifted code runs), 128-bit register by register:
// the helper is applied to the two 64-bit halves as nb_ssa.py writes it (lane ops per half; pextlh / pextlb from the low halves'
// lower and upper words; ppach / ppacb from rt's halves low, rs's high). Random words + edge words (0, 1, -1, INT_MIN, INT_MAX, 0x80,
// 0xFF, ...). Exit 1 on the first difference.
//   clang++ -std=c++20 -O1 -DUSE_SSE2NEON -I<sse2neon> -Igame/overrides -IPS2Recomp/ps2xRuntime/include
//           -IPS2Recomp/ps2xRuntime/include/runtime -IPS2Recomp/ps2xIOP/include -I<runner> tools/zl5_mmitest.cpp -o zl5_mmitest
//   ./zl5_mmitest <cases>
#include "ps2_runtime_macros.h"
#include "nb_rt.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>

using namespace nb;
static uint64_t s = 0x9E3779B97F4A7C15ull;
static uint64_t r64() { s ^= s << 13; s ^= s >> 7; s ^= s << 17; return s; }
static const uint32_t kEdge[] = {0, 1, 2, 0x7F, 0x80, 0xFF, 0x100, 0x7FFF, 0x8000, 0xFFFF, 0x10000, 0x7FFFFFFF, 0x80000000u, 0x80000001u,
                                 0xFFFFFFFEu, 0xFFFFFFFFu, 0x3F800000u, 0xBF800000u, 0x00FF00FFu, 0xFF00FF00u, 0x7F7F7F7Fu, 0x80808080u};
static uint32_t word()
{
    switch (r64() % 4)
    {
    case 0: return kEdge[r64() % (sizeof kEdge / sizeof kEdge[0])];
    case 1: return (uint32_t)(r64() % 512) - 256u;
    default: return (uint32_t)r64();
    }
}
static __m128i vec(uint64_t &lo, uint64_t &hi)
{
    lo = (uint64_t)word() | (uint64_t)word() << 32;
    hi = (uint64_t)word() | (uint64_t)word() << 32;
    return _mm_set_epi64x((long long)hi, (long long)lo);
}
static void halves(__m128i v, uint64_t &lo, uint64_t &hi) { std::memcpy(&lo, &v, 8); std::memcpy(&hi, (const char *)&v + 8, 8); }
static long n = 0, bad = 0;
static void check(const char *name, __m128i ref, uint64_t lo, uint64_t hi, uint64_t a0, uint64_t a1, uint64_t b0, uint64_t b1)
{
    uint64_t r0, r1;
    halves(ref, r0, r1);
    ++n;
    if (r0 != lo || r1 != hi)
    {
        if (++bad <= 10)
            std::printf("DIFF %s rs %016llx:%016llx rt %016llx:%016llx: macro %016llx:%016llx helper %016llx:%016llx\n", name,
                        (unsigned long long)a1, (unsigned long long)a0, (unsigned long long)b1, (unsigned long long)b0,
                        (unsigned long long)r1, (unsigned long long)r0, (unsigned long long)hi, (unsigned long long)lo);
    }
}
int main(int argc, char **argv)
{
    const long cases = argc > 1 ? std::atol(argv[1]) : 1000000;
    for (long i = 0; i < cases; ++i)
    {
        uint64_t a0, a1, b0, b1;
        const __m128i rs = vec(a0, a1), rt = vec(b0, b1);
        const uint32_t sa = (uint32_t)(1 + r64() % 31);
        check("paddw", PS2_PADDW(rs, rt), mmi_paddw(a0, b0), mmi_paddw(a1, b1), a0, a1, b0, b1);
        check("psubw", PS2_PSUBW(rs, rt), mmi_psubw(a0, b0), mmi_psubw(a1, b1), a0, a1, b0, b1);
        check("paddsw", PS2_PADDSW(rs, rt), mmi_paddsw(a0, b0), mmi_paddsw(a1, b1), a0, a1, b0, b1);
        check("psubsw", PS2_PSUBSW(rs, rt), mmi_psubsw(a0, b0), mmi_psubsw(a1, b1), a0, a1, b0, b1);
        check("pceqw", PS2_PCEQW(rs, rt), mmi_pceqw(a0, b0), mmi_pceqw(a1, b1), a0, a1, b0, b1);
        check("pceqw same", PS2_PCEQW(rs, rs), mmi_pceqw(a0, a0), mmi_pceqw(a1, a1), a0, a1, a0, a1);
        check("padduw", ps2_paddu32(rs, rt), mmi_padduw(a0, b0), mmi_padduw(a1, b1), a0, a1, b0, b1);
        check("paddub", _mm_adds_epu8(rs, rt), mmi_paddub(a0, b0), mmi_paddub(a1, b1), a0, a1, b0, b1);
        check("pxor", PS2_PXOR(rs, rt), a0 ^ b0, a1 ^ b1, a0, a1, b0, b1);
        check("psllw", _mm_slli_epi32(rt, (int)sa), mmi_psllw(b0, sa), mmi_psllw(b1, sa), a0, a1, b0, b1);
        check("psrlw", _mm_srli_epi32(rt, (int)sa), mmi_psrlw(b0, sa), mmi_psrlw(b1, sa), a0, a1, b0, b1);
        check("pextlh", PS2_PEXTLH(rs, rt), mmi_ilvh(a0, b0), mmi_ilvh(a0 >> 32, b0 >> 32), a0, a1, b0, b1);
        check("pextlb", PS2_PEXTLB(rs, rt), mmi_ilvb(a0, b0), mmi_ilvb(a0 >> 32, b0 >> 32), a0, a1, b0, b1);
        check("ppach", PS2_PPACH(rs, rt), mmi_pach(b0, b1), mmi_pach(a0, a1), a0, a1, b0, b1);
        check("ppacb", PS2_PPACB(rs, rt), mmi_pacb(b0, b1), mmi_pacb(a0, a1), a0, a1, b0, b1);
    }
    for (int k = 1; k < 32; ++k) // every shift amount on the edge words
        for (uint32_t w : kEdge)
        {
            const uint64_t h = (uint64_t)w | (uint64_t)~w << 32;
            const __m128i v = _mm_set_epi64x((long long)h, (long long)h);
            check("psllw k", _mm_slli_epi32(v, k), mmi_psllw(h, (uint32_t)k), mmi_psllw(h, (uint32_t)k), 0, 0, h, h);
            check("psrlw k", _mm_srli_epi32(v, k), mmi_psrlw(h, (uint32_t)k), mmi_psrlw(h, (uint32_t)k), 0, 0, h, h);
        }
    std::printf("[zl5_mmitest] %ld comparisons, %ld differ\n", n, bad);
    return bad != 0;
}
