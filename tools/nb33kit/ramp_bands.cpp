// ramp_bands.cpp (round NB33, docs/decomp_nb33.md section 3): chara_ctrl.cpp step's d-pad ramp, its two dead-band branches
// (outX / outZ = 0) never taken in the coverage runs: every 32-bit stick z with each d-pad x (0, +1, -1) through the ramp's
// arithmetic (the same operations as chara_ctrl.cpp), in the host's float mode and (any argument) the game thread's. Build
// against the include directory tools/nb33_charactl_check.py's build() writes (build(dir, 0, '-O1') -> dir/inc), clang++ -O2
// -ffp-contract=off -frounding-math -DUSE_SSE2NEON -I dir/inc -I <sse2neon>. Result 2026-12-17: ~3.9 G ramp cases per mode,
// xIn 0, zIn 0.
#include <cstdio>
#include <cstdint>
#include <cstring>
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
bool g_ps2FpuSetcsrNearest = false;
bool g_ps2xFpuZeroFast = false;
bool g_ps2DirectCalls = false;
uint32_t g_ps2TrustHits[2];
void stubCall(uint8_t *, R5900Context *, uint32_t, uint32_t, uint32_t) {}
static float fb(uint32_t v) { float f; std::memcpy(&f, &v, 4); return f; }
static bool lt(float a, float b) { return ps2FpuCompareKey(a) < ps2FpuCompareKey(b); }
static float fadd(float a, float b) { return ps2FpuAdd(a, b); }
static float fsub(float a, float b) { return ps2FpuSub(a, b); }
static float fmul(float a, float b) { return PS2X_FPU_OUT(a * b); }
static float fdiv(float a, float b) { uint32_t f = 0; return ps2FpuDivide(f, a, b); }
static float fsq(float a) { uint32_t f = 0; return ps2FpuSqrt(f, a); }
int main(int argc, char **argv)
{
    if (argc > 1) ps2SetEeFloatingPointMode();
    uint64_t ramp = 0, xin = 0, zin = 0;
    for (int d = 0; d < 3; ++d)
    {
        const float dx = d == 0 ? 0.0f : d == 1 ? 1.0f : -1.0f;
        for (uint64_t b = 0; b < (1ull << 32); ++b)
        {
            const float z = fb((uint32_t)b);
            const float len2 = fadd(fmul(dx, dx), fmul(z, z));
            if (lt(len2, fb(0x3E23D708u))) continue;
            const float len = fsq(len2);
            const float inv = fdiv(1.0f, len);
            const float nz = fmul(z, inv), nx = fmul(dx, inv);
            if (lt(1.0f, len)) continue;
            ++ramp;
            const float ax = lt(nx, 0.0f) ? -nx : nx, az = lt(nz, 0.0f) ? -nz : nz;
            const float k = fb(0x3ECCCCCCu);
            const float bx = fmul(az, k), by = fmul(ax, k);
            if (lt(dx, 0.0f) ? lt(-dx, by) : lt(dx, by)) { if (xin++ < 5) std::printf("xIn dx %g z %08x\n", dx, (uint32_t)b); }
            if (lt(z, 0.0f) ? lt(-z, bx) : lt(z, bx)) { if (zin++ < 5) std::printf("zIn dx %g z %08x\n", dx, (uint32_t)b); }
        }
    }
    std::printf("mode %d: ramp cases %llu, xIn %llu, zIn %llu\n", argc > 1, (unsigned long long)ramp, (unsigned long long)xin, (unsigned long long)zin);
}
