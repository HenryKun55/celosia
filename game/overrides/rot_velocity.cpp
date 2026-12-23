// Round NB36 (docs/decomp_nb36.md): AI_GetRotVelocity (0x13d4820, a float function) as host C++. It replaces round 48's body
// in decomp_hot48c.cpp and its round D3 body (rotCoreD3, gated on the lift adapters; all deleted).
// Round NB37 (docs/decomp_nb37.md): AI_GetInterRatio is a host function here (interRatio), no longer a guest call; with no
// callee left, the frame and the registers set only for that call are gone.
//
//   rotVelocity: the rotation speed toward a target angle. f12 the angle, f13 the distance, f14 / f15 the ratio's range:
//     interRatio(|distance|, pi, 0, f14, f15); the ratio floored at the word at 0x14657e0 (k) and 0.0334; then a cubic ease
//     of the angle over that ratio (the old code's divides and products in its order). f0 the result.
//   interRatio: AI_GetInterRatio (0x13d4a28) as its table entry runs it (round D2's wrapper of z2::AI_GetInterRatio):
//     f15 + (f12 - f13) (f16 - f15) / (f14 - f13), f15 when f14 - f13 is 0. Here f13 = pi and f14 = 0: the divisor is -pi,
//     never 0, so that side is gone.
//
// The float math is host_kit's (the PS2's operations in the PS2's order: the bits are the PS2's); the ratio's product is the
// plain host product, as z2::AI_GetInterRatio's.
//
// Written: f0 only (nb_abi: AI_GetRotVelocity's callers read f0 alone; its OUT set, the registers it must keep, are left as
// they were: sp, ra, s0-s7, gp, fp, f20-f28). Not written any more: v0, f1, f12-f16 (the old call's arguments), f14 (k), the
// 0x20-byte frame below sp (no callee reads it now). tools/nb32kit/cfc1scan.py: nothing reads the FPU flags.
// Proof: tools/nb37_rotvel_check.py (the NB36 body at 6311fbd1, with AI_GetInterRatio's table body as its callee).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

namespace rot_velocity
{
    using namespace host_kit;

    // the FPU's divide, inlined here (host_kit::fdiv is not always inlined; its flags go nowhere: no code reads them)
    PS2_FORCE_INLINE float fdivI(float a, float b)
    {
        uint32_t flags = 0u;
        return ps2FpuDivide(flags, a, b);
    }

    constexpr uint32_t kFloor = 0x014657E0u; // the ratio's floor (a word of the game's data)

    void rotVelocity(uint8_t *block, R5900Context *c, PS2Runtime *)
    {
        const Block g{block};
        const float angle = c->f[12], dist = c->f[13], lo = c->f[14], hi = c->f[15];
        // interRatio(|dist|, pi, 0, lo, hi): (0 - pi) is -pi
        const float ad = lt(dist, 0.0f) ? -dist : dist;
        const float pi = fromBits(0x40490FDAu);
        const float k = g.flt(kFloor);
        float ratio = fadd(fdivI(fsub(ad, pi) * fsub(hi, lo), fromBits(0xC0490FDAu)), lo);
        if (lt(ratio, k))
            ratio = k;
        const float minStep = fromBits(0x3D08AB85u);
        const float r = lt(ratio, minStep) ? minStep : ratio;
        const float a = fsub(angle, 0.0f);
        float f2 = fsub(angle, fdivI(dist, r));
        f2 = fmul(f2, 3.0f);
        float f1 = fsub(a, f2);
        f1 = fadd(f1, f1);
        const float slope = fdivI(f1, r);
        float f0 = fsub(fsub(0.0f, angle), fmul(slope, r));
        f0 = fadd(f0, f0);
        f0 = fdivI(f0, fmul(r, r));
        f0 = fmul(fmul(fmul(f0, 0.5f), k), k);
        c->f[0] = fadd(fadd(angle, f0), fmul(slope, k));
        c->pc = GPR_U32(c, 31);
    }
} // namespace rot_velocity

SOTC_DECOMP_FLOAT_FUNCTION(0x013D4820u, AI_GetRotVelocity, rot_velocity::rotVelocity);
