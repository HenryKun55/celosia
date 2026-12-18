// Round NB36 (docs/decomp_nb36.md): AI_GetRotVelocity (0x13d4820, a float function) as host C++. It replaces round 48's body
// in decomp_hot48c.cpp and its round D3 body (rotCoreD3, gated on the lift adapters; all deleted).
//
//   rotVelocity: the rotation speed toward a target angle. f12 the angle, f13 the distance, f14 / f15 handed to
//     AI_GetInterRatio(|distance|, pi, 0, f14) (f16 = f15); the ratio floored at the word at 0x14657e0 (k) and 0.0334; then
//     a cubic ease of the angle over that ratio (the old code's divides and products in its order). f0 the result.
//
// The float math is host_kit's (the PS2's operations in the PS2's order: the bits are the PS2's).
//
// What stays guest-shaped, and why (AI_GetInterRatio is a guest function):
//   - the frame (0x20 bytes below sp): ra, f20, f21, f22 saved there and reloaded at the exit, as the MIPS does;
//   - at the call: f12-f16 (the callee's IN set) and f20-f22 as the code holds them (the angle, the distance, 0);
//   - at the exit: f0, f14 (k), f20-f22 / ra from the frame, v0 0x1460000 (the lui the code leaves).
// Not written (nb_abi: callers read only f0; tools/nb32kit/cfc1scan.py: nothing reads the FPU flags): f1-f7, fcr31.
// The old code's second floor test of the ratio repeated the first one's compare on the same values (never true): gone.
// Proof: tools/nb36_hot48c_check.py (the old body against this, docs/decomp_nb36.md).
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

    constexpr uint32_t kInterRatio = 0x013D4A28u; // AI_GetInterRatio
    constexpr uint32_t kFloor = 0x014657E0u;      // the ratio's floor (a word of the game's data)

    struct Frame
    {
        uint64_t ra; // +0
        float f20;   // +8
        uint32_t pad0;
        float f21; // +0x10
        uint32_t pad1;
        float f22; // +0x18
    };

    void rotVelocity(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0x20u;
        Frame *const fr = g.p<Frame>(sp);
        const float angle = t.f(12), dist = t.f(13);
        fr->f22 = t.f(22);
        fr->f20 = t.f(20);
        fr->f21 = t.f(21);
        fr->ra = t.get(31);
        // AI_GetInterRatio(|distance|, pi, 0, f14)
        t.setF(16, t.f(15));
        t.setF(15, t.f(14));
        t.setF(22, 0.0f);
        t.setF(20, dist);
        t.setF(21, angle);
        t.setF(12, lt(dist, 0.0f) ? -dist : dist);
        t.setF(13, fromBits(0x40490FDAu));
        t.setF(14, 0.0f);
        t.call(kInterRatio, 0x013D486Cu, sp);

        const float k = g.flt(kFloor);
        float ratio = t.f(0);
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
        f0 = fadd(fadd(angle, f0), fmul(slope, k));

        t.set(2, 0x01460000u);
        t.setF(0, f0);
        t.setF(14, k);
        t.setF(20, fr->f20);
        t.setF(21, fr->f21);
        t.setF(22, fr->f22);
        t.leave(fr->ra, sx(sp0));
    }
} // namespace rot_velocity

SOTC_DECOMP_FLOAT_FUNCTION(0x013D4820u, AI_GetRotVelocity, rot_velocity::rotVelocity);
