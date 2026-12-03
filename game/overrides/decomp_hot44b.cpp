// Round 44 (SOTC_HOTLIST44=0 puts every one back to the recompiled code;
// each table entry alone with SOTC_DECOMP_SKIP=<name>): three functions from
// the game thread's profile.
//
// - GetQuaternionByEulerYXZ (0x1bcb10): a0 the quaternion out, f12 / f13 /
//   f14 the angles about X / Y / Z (radians). *a0 = vf0 (identity), then for
//   Y, X, Z in that order, each angle that is not 0.0: the angle in the
//   game's 16-bit units ((int16)-(cvt.w.s(a x 32768 / pi) << 16 >> 16))
//   through SetQuaternionByAxisRotateVWithNoRegularize (0x1bbda8, its native
//   called directly while the table holds it) about the axis vectors at
//   0x1e0fb0 (Y), 0x1e0fa0 (X), 0x1e0fc0 (Z) into the frame (sp + 0 / 0x10 /
//   0x20), and *a0 = *a0 x that quaternion (the code's VU0 block: dot into w,
//   w-scaled sums and the outer product). When any angle was used, *a0 is
//   normalised (vrsqrt of its squared length). v0: 1 when an angle was used,
//   else 0. f0 as the last call leaves it (the code's own f0 / f1 before each
//   call are overwritten by it), f20-f22 restored from the frame, the VU0
//   registers vf11-vf16 / ACC / Q as the code leaves them.
// - execCondition (0x1455aa0): a0 the object, a1 a pointer into a condition
//   table: the list is found through *(a1 - (*a1 & 0x3ffff)) (a header; 0 or
//   the header at the relocated word 0x1ee0ed4: no list), its +0x10 base plus
//   the index (*a1 >> 18) & 0xfff times the stride at header +8 -> +0xc
//   (mult: LO / HI set). No list: v0 1. The list's first record's +0 is the
//   kind: 1 all of, 2 any of (anything else: v0 0). Records of 0x50 bytes
//   while +8 (the callback) is set: callback(a0 = the object, a1 / a2 / a3 the
//   record's +0xc / +0x10 / +0x14, f12-f14 its +0x18-+0x20, t0-t2 its 64-bit
//   +0x28 / +0x30 / +0x38, t3 record + 0x40, the stack words sp + 0 = record +
//   0x44 and sp + 8 = record + 0x48) through the table with the original's ra
//   (0x1455b74 / 0x1455bf0) and frame sp; its v0 (64 bits) against the
//   record's +4 (sign-extended). All of: a mismatch gives 0, the end 1; any
//   of: a match gives 1, the end 0.
// - manager_sub_01129988 (0x1129988): the clip keep's full test then the
//   slope probe. a0 the hit record, a1, a2, a3 the probe (qword), t0, f12 as
//   both callees take them. The probe copied to the frame (sp + 0) and
//   manager_sub_0111C078 called with a3 = that copy; its result 1: the
//   record's +0x40 qword replaces the copy and v0 is 1; 0: manager_sub_0111C810
//   with the same arguments (a3 the copy, f12 the caller's), v0 1 when it hit
//   (s0 then takes s1's whole 128-bit register, as the code's movn); anything
//   else: v0 0. s0-s3 / ra / f20 restored from the frame.
//
// Not as the original: the scratch registers past the callees' arguments
// (at, v1, a-registers, t-registers after the last call) are left as the
// natives set them, and the loops' checkpoints (PS2_CHECKPOINT_DUE_AT) are
// not taken.
//
// manager_sub_01137640 (the cloth's velocities) is decomp_clothdyn.cpp's
// clothVelocity since an earlier round (its type-1 path hands over to the
// recompiled code at 0x1137728: that is the profile's lean copy).
#include "sotc_decomp.h"
#include "d1_native.h"
#include "typed_a9_core.h" // round D1: round 122's host cores
#include "runtime/ps2_diag.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <chrono>
#include <cstdio>
#if defined(__vita__)
#include <psp2/kernel/processmgr.h>
#endif
#include <cstdlib>
#include <cstring>
#include "a9sweep.h"

namespace decomp_quat
{
    void axisRotate(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}

namespace decomp_hot44b
{
    using sotc_decomp::callGuest;
    using sotc_decomp::returnTo;

    inline float fb(uint32_t b)
    {
        float f;
        std::memcpy(&f, &b, 4);
        return f;
    }
    inline uint32_t bf(float f)
    {
        uint32_t b;
        std::memcpy(&b, &f, 4);
        return b;
    }
    inline uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }

    inline void fallback(uint32_t self, uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ctx->pc = self;
        sotc_decomp::recompiled(self)(rdram, ctx, runtime);
    }

    // ---- GetQuaternionByEulerYXZ ----------------------------------------------
    constexpr uint32_t kEulerYXZ = 0x001BCB10u, kAxisRotate = 0x001BBDA8u;

    // *s0 = *s0 x *q (0x1bcb90-0x1bcbc0): the generator's statements.
    inline void quatMul(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t s0, uint32_t q)
    {
        ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(s0));
        ctx->vu0_vf[12] = _mm_castsi128_ps(READ128(q));
        { __m128 res = PS2_VMUL(ctx->vu0_vf[11], ctx->vu0_vf[12]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[13] = PS2_VBLEND(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); }
        { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[13], _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); }
        { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[13], _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); }
        { __m128 res = PS2_VSUB_K(1, 1, ctx->vu0_vf[13], _mm_shuffle_ps(ctx->vu0_vf[13], ctx->vu0_vf[13], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); }
        { __m128 res = PS2_VMUL(ctx->vu0_vf[12], _mm_shuffle_ps(ctx->vu0_vf[11], ctx->vu0_vf[11], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[14] = _mm_blendv_ps(ctx->vu0_vf[14], res, _mm_castsi128_ps(mask)); }
        { __m128 res = PS2_VMUL(ctx->vu0_vf[11], _mm_shuffle_ps(ctx->vu0_vf[12], ctx->vu0_vf[12], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
        { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[12], ctx->vu0_vf[12], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[11], ctx->vu0_vf[11], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
        { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[11], ctx->vu0_vf[11], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[12], ctx->vu0_vf[12], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB_K(1, 1, ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[16] = _mm_blendv_ps(ctx->vu0_vf[16], res, _mm_castsi128_ps(mask)); }
        { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[14], ctx->vu0_vf[15]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[13] = PS2_VBLEND(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); }
        { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[13], ctx->vu0_vf[16]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[13] = PS2_VBLEND(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); }
        WRITE128(s0, _mm_castps_si128(ctx->vu0_vf[13]));
    }

    // One axis (0x1bcb54-0x1bcbc4 and its two copies): the angle in 16-bit
    // units, the axis quaternion into the frame slot, *s0 *= it.
    inline void eulerAxis(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, float angle, uint32_t slot, uint32_t axis, uint32_t ra,
                          uint32_t sp)
    {
        float f0 = fb(0x47000000u); // 32768
        SET_GPR_U64(ctx, 1, sx(0x40490FDAu));
        const float f1pi = fb(0x40490FDAu); // pi
        SET_GPR_U32(ctx, 4, slot);
        f0 = FPU_MUL_S(angle, f0);
        SET_GPR_U32(ctx, 6, axis);
        f0 = ps2FpuDivide(ctx->fcr31, f0, f1pi);
        ctx->f[0] = f0;
        const int32_t w = FPU_CVT_W_S(f0);
        std::memcpy(&ctx->f[1], &w, 4);
        uint32_t a1 = static_cast<uint32_t>(w);
        a1 = SLL32(a1, 16);
        a1 = SUB32(0u, a1);
        SET_GPR_S32(ctx, 5, SRA32(static_cast<int32_t>(a1), 16));
        sotc_decomp::callNative(rdram, ctx, runtime, kAxisRotate, &decomp_quat::axisRotate, ra, sp);
        quatMul(rdram, ctx, runtime, GPR_U32(ctx, 16), GPR_U32(ctx, 29) + (slot - sp));
    }

    void eulerYXZ(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!sotc_decomp::hotList44On())
            return fallback(kEulerYXZ, rdram, ctx, runtime);
        const uint32_t sp = GPR_U32(ctx, 29) - 0x60u;
        SET_GPR_U32(ctx, 29, sp);
        uint64_t v0 = 0u;
        SET_GPR_U64(ctx, 2, 0u);
        WRITE64(sp + 0x30u, GPR_U64(ctx, 16));
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4));
        WRITE32(sp + 0x50u, bf(ctx->f[22]));
        ctx->f[22] = FPU_MOV_S(ctx->f[14]);
        WRITE32(sp + 0x48u, bf(ctx->f[21]));
        ctx->f[21] = FPU_MOV_S(ctx->f[12]);
        WRITE64(sp + 0x38u, GPR_U64(ctx, 31));
        WRITE32(sp + 0x40u, bf(ctx->f[20]));
        WRITE128(GPR_U32(ctx, 16), _mm_castps_si128(ctx->vu0_vf[0]));
        ctx->f[20] = fb(0u);
        SET_GPR_U32(ctx, 6, 0x001E0FB0u);
        auto test = [&](float a)
        {
            const bool eq = FPU_C_EQ_S(a, ctx->f[20]);
            ctx->fcr31 = eq ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u);
            return eq;
        };
        // Y
        const float f13 = ctx->f[13];
        const bool skipY = test(f13);
        SET_GPR_U32(ctx, 4, sp);
        if (!skipY)
        {
            eulerAxis(rdram, ctx, runtime, f13, sp, 0x001E0FB0u, 0x001BCB90u, sp);
            v0 = 1u;
            SET_GPR_U64(ctx, 2, 1u);
        }
        // X
        const bool skipX = test(ctx->f[21]);
        SET_GPR_U32(ctx, 6, 0x001E0000u);
        if (!skipX)
        {
            eulerAxis(rdram, ctx, runtime, ctx->f[21], sp + 0x10u, 0x001E0FA0u, 0x001BCC18u, sp);
            v0 = 1u;
            SET_GPR_U64(ctx, 2, 1u);
        }
        // Z
        const bool skipZ = test(ctx->f[22]);
        SET_GPR_U32(ctx, 6, 0x001E0000u);
        if (!skipZ)
        {
            eulerAxis(rdram, ctx, runtime, ctx->f[22], sp + 0x20u, 0x001E0FC0u, 0x001BCCA4u, sp);
            v0 = 1u;
            SET_GPR_U64(ctx, 2, 1u);
        }
        const uint32_t fsp = GPR_U32(ctx, 29);
        if (v0 != 0u)
        {
            // The normalisation (0x1bcce8-0x1bcd08).
            const uint32_t s0 = GPR_U32(ctx, 16);
            ctx->vu0_vf[14] = _mm_castsi128_ps(READ128(s0));
            { __m128 res = PS2_VMUL(ctx->vu0_vf[14], ctx->vu0_vf[14]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[15] = PS2_VBLEND(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
            { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
            { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
            { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
            { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
            { __m128 res = PS2_VMUL(ctx->vu0_vf[14], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
            WRITE128(s0, _mm_castps_si128(ctx->vu0_vf[15]));
        }
        SET_GPR_U64(ctx, 16, READ64(fsp + 0x30u));
        SET_GPR_U64(ctx, 31, READ64(fsp + 0x38u));
        ctx->f[22] = fb(READ32(fsp + 0x50u));
        ctx->f[21] = fb(READ32(fsp + 0x48u));
        ctx->f[20] = fb(READ32(fsp + 0x40u));
        SET_GPR_U32(ctx, 29, fsp + 0x60u);
        returnTo(ctx);
    }

    // ---- execCondition --------------------------------------------------------
    constexpr uint32_t kExecCondition = 0x01455AA0u;

    void execCondition(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!sotc_decomp::hotList44On())
            return fallback(kExecCondition, rdram, ctx, runtime);
        const uint32_t sp = GPR_U32(ctx, 29) - 0x30u;
        SET_GPR_U32(ctx, 29, sp);
        WRITE64(sp + 0x18u, GPR_U64(ctx, 17));
        WRITE64(sp + 0x10u, GPR_U64(ctx, 16));
        WRITE64(sp + 0x20u, GPR_U64(ctx, 31));
        const uint32_t a1 = GPR_U32(ctx, 5);
        const uint32_t a2 = READ32(a1);
        SET_GPR_U64(ctx, 6, sx(a2));
        const uint32_t off = a2 & 0x3FFFFu;
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4));
        const uint32_t header = off != 0u ? READ32(a1 - off) : 0u;
        uint32_t list = 0u;
        if (header != 0u && header != READ32(sotc_decomp::relocated(rdram, 0x01455AE4u, 0x01455AE8u)))
        {
            const uint32_t stride = READ32(READ32(header + 8u) + 0xCu);
            const int64_t product = static_cast<int64_t>(static_cast<int32_t>((a2 >> 18) & 0xFFFu)) * static_cast<int32_t>(stride);
            ctx->lo = sx(static_cast<uint32_t>(product));
            ctx->hi = sx(static_cast<uint32_t>(product >> 32));
            list = READ32(header + 0x10u) + static_cast<uint32_t>(product);
        }
        uint64_t v0 = 1u;
        if (list != 0u)
        {
            SET_GPR_U64(ctx, 16, sx(list));
            const uint32_t kind = READ32(list);
            if (kind != 1u && kind != 2u)
                v0 = 0u;
            else
            {
                const bool all = kind == 1u;
                uint32_t rec = list;
                uint32_t fn = READ32(rec + 8u);
                // all of: no callback -> 1; any of: -> 0.
                v0 = all ? 1u : 0u;
                while (fn != 0u)
                {
                    SET_GPR_U64(ctx, 12, sx(fn));
                    SET_GPR_U64(ctx, 3, sx(rec + 0x48u));
                    SET_GPR_U64(ctx, 2, sx(rec + 0x44u));
                    SET_GPR_U64(ctx, 5, sx(READ32(rec + 0xCu)));
                    SET_GPR_U64(ctx, 11, sx(rec + 0x40u));
                    SET_GPR_U64(ctx, 6, sx(READ32(rec + 0x10u)));
                    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17));
                    SET_GPR_U64(ctx, 7, sx(READ32(rec + 0x14u)));
                    ctx->f[12] = fb(READ32(rec + 0x18u));
                    ctx->f[13] = fb(READ32(rec + 0x1Cu));
                    ctx->f[14] = fb(READ32(rec + 0x20u));
                    SET_GPR_U64(ctx, 8, READ64(rec + 0x28u));
                    SET_GPR_U64(ctx, 9, READ64(rec + 0x30u));
                    SET_GPR_U64(ctx, 10, READ64(rec + 0x38u));
                    WRITE32(sp + 8u, rec + 0x48u);
                    WRITE32(sp + 0u, rec + 0x44u);
                    callGuest(rdram, ctx, runtime, fn, all ? 0x01455B74u : 0x01455BF0u, sp);
                    rec = GPR_U32(ctx, 16);
                    const uint64_t expected = sx(READ32(rec + 4u));
                    SET_GPR_U64(ctx, 3, expected);
                    const bool match = expected == GPR_U64(ctx, 2);
                    rec += 0x50u;
                    SET_GPR_U64(ctx, 16, sx(rec));
                    if (all ? !match : match)
                    {
                        v0 = all ? 0u : 1u;
                        break;
                    }
                    fn = READ32(rec + 8u);
                    v0 = all ? 1u : 0u;
                }
            }
        }
        SET_GPR_U64(ctx, 2, v0);
        const uint32_t fsp = GPR_U32(ctx, 29);
        SET_GPR_U64(ctx, 16, READ64(fsp + 0x10u));
        SET_GPR_U64(ctx, 17, READ64(fsp + 0x18u));
        SET_GPR_U64(ctx, 31, READ64(fsp + 0x20u));
        SET_GPR_U32(ctx, 29, fsp + 0x30u);
        returnTo(ctx);
    }
}

// Round D1 (switch d1native): the dispatcher (defined at the end of the file).
namespace decomp_hot44b
{
    void eulerYXZSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
SOTC_DECOMP_FUNCTION(0x001BCB10u, GetQuaternionByEulerYXZ, decomp_hot44b::eulerYXZSw);
D1_ALIAS(0x001BCB10u, GetQuaternionByEulerYXZ, decomp_hot44b::eulerYXZSw, decomp_hot44b::eulerYXZ);
SOTC_DECOMP_FUNCTION(0x01455AA0u, execCondition, decomp_hot44b::execCondition);

// =====================================================================================================================
// Round D1 (switch d1native, docs/decomp_d1.md): GetQuaternionByEulerYXZ as native C++ for the default configuration
// (hotlist44 and quat122 on, the table's 0x1bbda8 slot holding decomp_quat's dispatcher): the angles and the VU0 product /
// normalisation as d1:: NEON ops on locals, SetQuaternionByAxisRotateVWithNoRegularize as round 122's host core called
// directly (what the slot's native computes; its frame slot store is below sp, dead), the frame (below sp) not written.
// The registers the old body leaves: v0, v1-free; a0 / a1 / a2 / at as the last axis set them, f0 / f1, fcr31,
// vf11-vf16, ACC, Q and the status, written by the adapter at the exit.
// =====================================================================================================================
namespace decomp_quat
{
    void axisRotateSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
namespace char122::quat
{
    bool on();
}
namespace decomp_hot44b
{
    namespace d1e
    {
        D1_COUNTER(c_d1EulerYXZ, "hot44b.eulerYXZ");

        using V4 = __m128;
        PS2_FORCE_INLINE V4 d1ld16(const d1::Mem m, uint32_t a) { return m.get<V4>(a & ~0xFu); }
        PS2_FORCE_INLINE void d1st16(const d1::Mem m, uint32_t a, V4 v) { m.set<V4>(a & ~0xFu, v); }
        // (y, z, x, w) and (z, x, y, w): the opmula / opmsub operand rotations.
        PS2_FORCE_INLINE V4 d1yzx(V4 v)
        {
#if defined(__clang__)
            return __builtin_shufflevector(v, v, 1, 2, 0, 3);
#else
            return __builtin_shuffle(v, (int32x4_t){1, 2, 0, 3});
#endif
        }
        PS2_FORCE_INLINE V4 d1zxy(V4 v)
        {
#if defined(__clang__)
            return __builtin_shufflevector(v, v, 2, 0, 1, 3);
#else
            return __builtin_shuffle(v, (int32x4_t){2, 0, 1, 3});
#endif
        }
        PS2_FORCE_INLINE void d1cond(uint32_t &fcr31, bool c) { fcr31 = c ? (fcr31 | 0x800000u) : (fcr31 & ~0x800000u); }
        // The axis-rotation slot holds decomp_quat's native or its D1 dispatcher (both: round 122's core in this configuration).
        inline bool d1rotHolder(PS2Runtime::RecompiledFunction fn)
        {
            return fn == &decomp_quat::axisRotateSw || fn == &decomp_quat::axisRotate || d1::aliasOf(fn) == &decomp_quat::axisRotate;
        }

        struct EulerRegs
        {
            V4 v11, v12, v13, v14, v15, v16, acc;
            float f0, f1, q;
            uint32_t fcr31, g4, g5, g6;
            uint16_t status;
            bool used; // an axis turned (v0 1; at, a1, f0, f1 set)
        };
        // *s0 = *s0 x q (0x1bcb90-0x1bcbc0).
        PS2_FORCE_INLINE void d1quatMul(const d1::Mem m, uint32_t s0, V4 q, EulerRegs &s)
        {
            const V4 x = d1::mask(1, 0, 0, 0), w = d1::mask(0, 0, 0, 1), xyz = d1::mask(1, 1, 1, 0);
            const V4 v11 = d1ld16(m, s0), v12 = q;
            V4 v13 = d1::vmul(v11, v12);
            v13 = d1::vsel(v13, d1::vadd(v13, d1::bc<1>(v13)), x);
            v13 = d1::vsel(v13, d1::vadd(v13, d1::bc<2>(v13)), x);
            v13 = d1::vsel(v13, d1::vsub(v13, d1::bc<0>(v13)), w);
            s.v14 = d1::vsel(s.v14, d1::vmul(v12, d1::bc<3>(v11)), xyz);
            s.v15 = d1::vsel(s.v15, d1::vmul(v11, d1::bc<3>(v12)), xyz);
            s.acc = d1::vsel(s.acc, d1::vmul(d1yzx(v12), d1zxy(v11)), xyz);
            s.v16 = d1::vsel(s.v16, d1::vsub(s.acc, d1::vmul(d1yzx(v11), d1zxy(v12))), xyz);
            v13 = d1::vsel(v13, d1::vadd(s.v14, s.v15), xyz);
            v13 = d1::vsel(v13, d1::vadd(v13, s.v16), xyz);
            d1st16(m, s0, v13);
            s.v11 = v11;
            s.v12 = v12;
            s.v13 = v13;
        }
        // One axis: the angle in 16-bit units, its quaternion (the slot's native), *s0 *= it.
        PS2_FORCE_INLINE void d1axis(const d1::Mem m, uint32_t s0, float angle, uint32_t slot, uint32_t axis, EulerRegs &s)
        {
            s.g4 = slot;
            s.g6 = axis;
            float f0 = d1::mul(angle, fb(0x47000000u)); // 32768
            f0 = ps2FpuDivide(s.fcr31, f0, fb(0x40490FDAu)); // pi as the code has it
            const int32_t wi = ps2FpuConvertToWord(f0);
            std::memcpy(&s.f1, &wi, 4);
            const uint32_t a1 = 0u - (static_cast<uint32_t>(wi) << 16);
            const int32_t a1s = static_cast<int32_t>(a1) >> 16;
            s.g5 = static_cast<uint32_t>(a1s);
            const V4 q = char122::quat::axisRotateCore(m.base, static_cast<uint32_t>(a1s), d1ld16(m, axis));
            s.f0 = vgetq_lane_f32(q, 3);
            s.used = true;
            d1quatMul(m, s0, q, s);
        }
        // GetQuaternionByEulerYXZ(s0, f12 x, f13 y, f14 z); sp1 the original's frame (entry sp - 0x60). v0 returned.
        uint32_t eulerYXZD1Core(const d1::Mem m, uint32_t s0, float fx, float fy, float fz, uint32_t sp1, EulerRegs &s)
        {
            d1st16(m, s0, d1::vf0());
            s.g6 = 0x001E0FB0u;
            uint32_t v0 = 0u;
            auto zero = [&](float a)
            {
                const bool eq = d1::eq(a, 0.0f);
                d1cond(s.fcr31, eq);
                return eq;
            };
            const bool skipY = zero(fy);
            s.g4 = sp1;
            if (!skipY)
            {
                d1axis(m, s0, fy, sp1, 0x001E0FB0u, s);
                v0 = 1u;
            }
            const bool skipX = zero(fx);
            s.g6 = 0x001E0000u;
            if (!skipX)
            {
                d1axis(m, s0, fx, sp1 + 0x10u, 0x001E0FA0u, s);
                v0 = 1u;
            }
            const bool skipZ = zero(fz);
            s.g6 = 0x001E0000u;
            if (!skipZ)
            {
                d1axis(m, s0, fz, sp1 + 0x20u, 0x001E0FC0u, s);
                v0 = 1u;
            }
            if (v0 != 0u)
            {
                // The normalisation (0x1bcce8-0x1bcd08).
                const V4 x = d1::mask(1, 0, 0, 0);
                const V4 v14 = d1ld16(m, s0);
                V4 v15 = d1::vmul(v14, v14);
                v15 = d1::vsel(v15, d1::vadd(v15, d1::bc<1>(v15)), x);
                v15 = d1::vsel(v15, d1::vadd(v15, d1::bc<2>(v15)), x);
                v15 = d1::vsel(v15, d1::vadd(v15, d1::bc<3>(v15)), x);
                s.q = ps2VuRsqrt(s.status, 1.0f, vgetq_lane_f32(v15, 0)); // vf0w / vf15x
                v15 = d1::vmul(v14, d1::splat(s.q));
                d1st16(m, s0, v15);
                s.v14 = v14;
                s.v15 = v15;
            }
            return v0;
        }
    } // namespace d1e

    void eulerYXZD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t s0 = GPR_U32(ctx, 4), sp0 = GPR_U32(ctx, 29), sp1 = sp0 - 0x60u;
        // The cases the direct core does not cover: the old body (hotlist44 off, quat122 off or another holder of the
        // axis-rotation slot, the quaternion outside main RAM, a frame the slot's native would not take).
        if (!sotc_decomp::hotList44On() || !char122::quat::on() || !d1e::d1rotHolder(sotc_decomp::guestFunction(runtime, kAxisRotate)) ||
            s0 >= PS2_RAM_SIZE || sp1 < 0x1000u || sp0 > PS2_RAM_SIZE)
            return eulerYXZ(rdram, ctx, runtime);
        ++d1e::c_d1EulerYXZ.n;
        d1e::EulerRegs s;
        s.v11 = ctx->vu0_vf[11];
        s.v12 = ctx->vu0_vf[12];
        s.v13 = ctx->vu0_vf[13];
        s.v14 = ctx->vu0_vf[14];
        s.v15 = ctx->vu0_vf[15];
        s.v16 = ctx->vu0_vf[16];
        s.acc = ctx->vu0_acc;
        s.f0 = ctx->f[0];
        s.f1 = ctx->f[1];
        s.q = ctx->vu0_q;
        s.status = ctx->vu0_status;
        s.fcr31 = ctx->fcr31;
        s.g4 = s.g5 = s.g6 = 0u;
        s.used = false;
        const uint32_t v0 = d1e::eulerYXZD1Core(d1::Mem{rdram}, s0, ctx->f[12], ctx->f[13], ctx->f[14], sp1, s);
        SET_GPR_U64(ctx, 2, v0);
        SET_GPR_U32(ctx, 4, s.g4);
        SET_GPR_U32(ctx, 6, s.g6);
        if (s.used)
        {
            SET_GPR_U64(ctx, 1, sx(0x40490FDAu));
            SET_GPR_S32(ctx, 5, static_cast<int32_t>(s.g5));
            ctx->f[0] = s.f0;
            ctx->f[1] = s.f1;
        }
        ctx->fcr31 = s.fcr31;
        ctx->vu0_vf[11] = s.v11;
        ctx->vu0_vf[12] = s.v12;
        ctx->vu0_vf[13] = s.v13;
        ctx->vu0_vf[14] = s.v14;
        ctx->vu0_vf[15] = s.v15;
        ctx->vu0_vf[16] = s.v16;
        ctx->vu0_acc = s.acc;
        ctx->vu0_q = s.q;
        ctx->vu0_status = s.status;
        SET_GPR_U32(ctx, 29, sp0);
        returnTo(ctx);
    }
    void eulerYXZSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (d1::on())
            eulerYXZD1(rdram, ctx, runtime);
        else
            eulerYXZ(rdram, ctx, runtime);
    }
} // namespace decomp_hot44b
