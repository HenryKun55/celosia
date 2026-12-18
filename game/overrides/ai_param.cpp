// Round NB40 (docs/decomp_nb40.md): AI_GetSmallAnimalAIParam (0x13d3ab8) as host C++. It replaces decomp_aiparam.cpp (round 41's
// body, round D2's typed core on a VU0 register-state struct, the Sw dispatcher and round Y1's batch over that core).
//
// The small animals' AI parameters from their position: a0 the record (AiParam below), a1 the animal's position, a2 the
// target's, a3 the animal's rotation quaternion, t0 / t1 two direction vectors. A leaf: no branch, no call. The record's
// fields are written and read back in the original's order (the outputs may alias the inputs it reads again), qwords at their
// address aligned down as lq / sq do.
//
// The math is the release's (round D2's core): VU0's add / sub / mul as one NEON op with the result's Inf / NaN clamp, the
// operand clamp where the original's macro had one (in()), VU0's sqrt / rsqrt, the FPU's subtract for the height.
//
// What the callers see (nb_abi, tools/nb32kit/abi_q.py: OUT & MAY less the registers no caller reads): vf5.yzw and vf7.w. This
// writes vf5 and vf7 whole (as the original leaves them) and nothing else (v0 / v1 / a0 / a1, f0 / f1, Q, the status and
// vf6 / vf8 / vf10-vf17 / ACC are read by no caller).
// Proof: tools/nb40_aiparam_check.py (the old bodies against this).
#include "host_kit.h"

namespace ai_param
{
    using namespace host_kit;

    // The record at a0 (+0x00 .. +0x53).
    namespace AiParam
    {
        constexpr uint32_t kPos = 0x00u;     // the position (a1's qword)
        constexpr uint32_t kTurned = 0x10u;  // kDir turned by the quaternion's rotation
        constexpr uint32_t kDir = 0x20u;     // (pos - target).xyz normalised, w the position's
        constexpr uint32_t kDirXZ = 0x30u;   // the same with y = 0, normalised
        constexpr uint32_t kDist = 0x40u;    // |pos - target|
        constexpr uint32_t kDistXZ = 0x44u;  // the horizontal distance
        constexpr uint32_t kRise = 0x48u;    // target.y - pos.y
        constexpr uint32_t kFacing0 = 0x4Cu; // dot(t0, kDir)
        constexpr uint32_t kFacing1 = 0x50u; // dot(t1, kDirXZ)
    }

    // VU0's arithmetic as the release's typed core does it: one NEON op, the result's Inf / NaN clamped.
    inline V add(V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); }
    inline V sub(V a, V b) { return ps2VuClampNF(_mm_sub_ps(a, b)); }
    inline V mul(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }
    inline V in(V v) { return ps2VuOperand(v); } // an operand read from memory (lanes the caller may not have set)
    // the FPU's subtract as the release's core does it (operands aligned as the EE's adder does, no result clamp)
    inline float minus(float a, float b)
    {
        if (!ps2FpuSignsDiffer(a, b))
            ps2FpuAlignOperands(a, b);
        return a - b;
    }
    inline float lw(V v) { return _mm_cvtss_f32(_mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 3, 3, 3))); }

    // vmulax.w / vmadday.w / vmaddz.w: x + y + z of v into the w lane
    inline V sumW(V v)
    {
        const V k = unitW();
        return sel<8>(v, add(add(mul(k, bc<0>(v)), mul(k, bc<1>(v))), mul(k, bc<2>(v))));
    }
    // v.xyz scaled to length 1 (vrsqrt of the squared length: vf7 left as the original leaves it)
    inline V unit(V v, V &vf7)
    {
        vf7 = sumW(sel<7>(vf7, mul(in(v), in(v))));
        uint16_t status = 0u; // (VU0's flags: no code reads them)
        return sel<7>(v, mul(in(v), in(splat(ps2VuRsqrt(status, 1.0f, lw(vf7))))));
    }
    // dot(a, b).xyz as vaddax.x / vmadday.x / vmaddz.x add it (from vf0.x, by vf7.x = 1)
    inline float dot(V a, V b, V &vf7)
    {
        const V k = unitW();
        vf7 = sel<1>(vf7, add(k, bc<3>(k)));
        const V p = mul(in(a), in(b));
        const V acc = add(add(k, bc<0>(p)), mul(vf7, bc<1>(p)));
        return lx(add(acc, mul(vf7, bc<2>(p))));
    }
    // v turned by quaternion q (the game's inline rotation block: rows vf14 / vf15 / vf16, w 0; vf12.xyz = 1)
    inline V turn(V v, V q)
    {
        const V k = unitW(), zero = mul(k, k), one = add(k, bc<3>(k));
        V acc = mul(in(yzx(q)), in(zxy(one)));
        const V q1 = add(acc, zero); // vf11.xyz (its w: q's)
        const V half = add(acc, mul(q1, in(one)));
        const V sq = mul(q1, half);
        const V qw = in(bc<3>(q));
        acc = mul(yzx(q1), zxy(half));
        V r1 = add(acc, mul(half, qw));
        V r2 = sub(acc, mul(half, qw));
        acc = mul(yzx(sq), in(zxy(one)));
        V d = add(acc, mul(sq, in(one)));
        acc = mul(yzx(r1), in(zxy(one)));
        r1 = add(acc, zero);
        V r0 = sub(in(one), d);
        const V w0 = bc<0>(k); // vmr32.w: vf0.x
        r0 = sel<8>(r0, w0);
        r1 = sel<8>(r1, w0);
        r2 = sel<8>(r2, w0);
        d = sel<6>(d, r0);
        r0 = sel<2>(r0, r2);
        r2 = sel<2>(r2, r1);
        r1 = sel<2>(r1, d);
        r0 = sel<4>(r0, r1);
        r1 = sel<4>(r1, r2);
        r2 = sel<4>(r2, d);
        acc = add(add(mul(r0, in(bc<0>(v))), mul(r1, in(bc<1>(v)))), mul(r2, in(bc<2>(v))));
        return add(acc, mul(k, in(bc<3>(v))));
    }

    // One call: the record filled; vf5 / vf7 as the original leaves them.
    inline void run(const Block &g, uint32_t rec, uint32_t pos, uint32_t target, uint32_t quat, uint32_t facing0, uint32_t facing1, V &vf5, V &vf7)
    {
        using namespace AiParam;
        uint16_t status = 0u; // (VU0's flags: no code reads them)
        g.q(rec + kPos, g.q(pos));
        vf7 = sub(in(g.q(rec)), in(g.q(target)));
        vf7 = sumW(sel<7>(vf7, mul(vf7, vf7)));
        g.flt(rec + kDist, ps2VuSqrt(status, lw(vf7)));
        vf7 = sub(in(g.q(rec)), in(g.q(target)));
        vf7 = sel<5>(vf7, mul(vf7, vf7));
        vf7 = sel<1>(vf7, add(vf7, bc<2>(vf7)));
        g.flt(rec + kDistXZ, ps2VuSqrt(status, lx(vf7)));
        const float y = g.flt(rec + 4u);
        g.flt(rec + kRise, minus(g.flt(target + 4u), y));
        const V p = g.q(rec);
        g.q(rec + kDir, sel<7>(p, sub(in(p), in(g.q(target)))));
        g.q(rec + kDirXZ, g.q(rec + kDir));
        g.word(rec + kDirXZ + 4u, 0u);
        g.q(rec + kDir, unit(g.q(rec + kDir), vf7));
        g.q(rec + kDirXZ, unit(g.q(rec + kDirXZ), vf7));
        g.flt(rec + kFacing0, dot(g.q(facing0), g.q(rec + kDir), vf7));
        vf5 = g.q(facing1);
        g.flt(rec + kFacing1, dot(vf5, g.q(rec + kDirXZ), vf7));
        const V dir = g.q(rec + kDir);
        g.q(rec + kTurned, turn(dir, g.q(quat)));
    }

    // the slot's function
    void entry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        run(Block{block}, t.get32(4), t.get32(5), t.get32(6), t.get32(7), t.get32(8), t.get32(9), t.vf(5), t.vf(7));
        c->pc = t.get32(31);
    }
}

// animalStep's five calls (round Y1's batch, animal_step.cpp): n calls one after another, the registers as the last one leaves them.
namespace decomp_aiparam
{
    void aiParamBatchY1(uint8_t *block, R5900Context *c, const uint32_t (*args)[6], int n)
    {
        const host_kit::Block g{block};
        for (int i = 0; i < n; ++i)
            ai_param::run(g, args[i][0], args[i][1], args[i][2], args[i][3], args[i][4], args[i][5], c->vu0_vf[5], c->vu0_vf[7]);
    }
}

SOTC_DECOMP_FUNCTION(0x013D3AB8u, AI_GetSmallAnimalAIParam, ai_param::entry);
