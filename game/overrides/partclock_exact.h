// partclock_exact.h (round NB20): ExecObjectAnimation's two part callees (decomp_hot46i / y3_objanim call them through the
// slot table) as their MIPS does them (docs/decomp_nb20.md):
//
// - manager_sub_01103AE8 (0x1103ae8), the part's clock: a0 the animation part, f12 the time step. With a layout class (+0x70:
//   +0x124 set): when the part's +0x367 is set, the part's geometry (+0x130) or else its layout class's (GetGeometryPointerObject,
//   GetLayoutClass: +0xc0, when that class has +0x124) if it is a legal collision geometry (CheckLegalCollisionGP); found: the
//   surface plane's rotation (GetGeometryPointerSurfacePlane, GetDifferencialQuaternionWithNoRegularize between two relocated
//   vectors into the frame) multiplied into the class's quaternion (+0x13c) and normalised (VU0), its position (+0x134) from
//   the geometry (GetGeometryPointerPosition); none: UpdateLayoutClassParentGeometry with the relocated default vector. Then
//   UpdateLayoutClassSimpleGeometry with the time step.
// - manager_sub_01107220 (0x1107220), the animation time step: a0 the object (its part at +0x20 when the kind byte +8 is 0xd,
//   else 0), f12 the frame step. The step (30, or the character's frame rate x speed x scale when the layout class has a
//   geometry object and the part's animation +0x32c has bit 8 of +0x14 and GetCharacterClass answers) is handed to 01107090 by
//   the part's state byte +0x364 (2..7, the jump table at 0x1194fd0, read live); state 3 / 4 / 6 after a step that ends the
//   animation (+0x2e0 +0x20): the frame put on the last one, then the end callback (+0x328 +0x14 +0x68; v0 1), state 2, or
//   01107220's 011034E8. +0x348 (when set) gets the end flag. v0: 1 when the end callback was reached, else 0.
//
// Each instruction's effect on the context and memory in order, as the generated code writes it (tools/nb20_partcheck.py runs
// both, compiled for the host with the tree's ps2_runtime_macros.h, against the same callee stubs): compares at the generator's
// widths, 64-bit copies, the movz / movn 128-bit copies, the frame's saves and loads, the FPU through FPU_*, the VU0 block as the
// generator's own statements. The loader-relocated words (01103AE8's jal to the boot ELF, its lui / addiu pairs) and the jump
// table's entries are read live; a jump-table entry that is none of the three cases jumps there (PS2_JUMP_GUEST), as the
// generated code. Callees (the end callback's jalr too) through callGuest with the jal's return address and the frame's sp.
// Neither function has a loop (no checkpoint) or a thread switch of its own.
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#ifndef PARTCLOCK_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace partclock_exact
{
#ifdef PARTCLOCK_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
#else
    using sotc_decomp::callGuest;
#endif

    enum : int { at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31 };

    inline float fbits(uint32_t b)
    {
        float f;
        std::memcpy(&f, &b, 4);
        return f;
    }
    inline uint32_t bitsf(float f)
    {
        uint32_t b;
        std::memcpy(&b, &f, 4);
        return b;
    }

#define PARTCLOCK_REGS                                                                                                          \
    auto g = [&](int r) -> uint64_t { return GPR_U64(ctx, r); };                                                                \
    auto w = [&](int r) -> uint32_t { return GPR_U32(ctx, r); };                                                                \
    auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };                                                              \
    auto sx = [&](int r, uint32_t v) { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); };                                         \
    auto x = [](uint64_t v) -> uint64_t { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(v)))); }; \
    auto lw = [&](int d, int b, uint32_t off) { sx(d, READ32(w(b) + off)); };                                                   \
    auto ld = [&](int d, uint32_t off) { set(d, READ64(w(sp) + off)); };                                                        \
    auto jal = [&](uint32_t site, uint32_t target) { sx(ra, site + 8u); callGuest(rdram, ctx, runtime, target, site + 8u, w(sp)); }

    // manager_sub_01103AE8 (0x1103ae8): the part's clock.
    inline void partClock(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        PARTCLOCK_REGS;
        // a relocated lui / addiu immediate, read from its code word
        auto imm = [&](uint32_t site) -> uint32_t { return READ32(site) & 0xFFFFu; };
        auto simm = [&](uint32_t site) -> uint32_t { return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(READ32(site) & 0xFFFFu))); };

        // 0x1103ae8: the frame and its saves; s1 the layout class
        sx(sp, w(sp) - 0x40u);
        WRITE64(w(sp) + 0x18u, g(s1));
        sx(s1, w(a0) + 0x70u);
        WRITE32(w(sp) + 0x30u, bitsf(ctx->f[20]));
        WRITE64(w(sp) + 0x10u, g(s0));
        WRITE64(w(sp) + 0x20u, g(s2));
        WRITE64(w(sp) + 0x28u, g(ra));
        lw(v0, s1, 0x124u);
        const bool noClass = x(g(v0)) == 0u;
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        if (!noClass)
        {
            // 0x1103b10: the geometry (s2) when +0x367 is set
            sx(v0, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(READ8(w(a0) + 0x367u)))));
            const bool plain = x(g(v0)) == 0u;
            set(s2, 0u);
            if (!plain)
            {
                sx(s0, w(a0) + 0x130u);
                set(a0, g(s0));
                jal(0x01103B20u, 0x01132D58u); // CheckLegalCollisionGP
                const bool legal = g(v0) != 0u;
                set(a0, g(s0));
                if (!legal)
                {
                    jal(0x01103B30u, 0x011329C0u); // GetGeometryPointerObject
                    set(a0, g(v0));
                    jal(0x01103B38u, 0x010F1A20u); // GetLayoutClass
                    lw(v1, v0, 0x124u);
                    sx(s0, w(v0) + 0xC0u);
                    const bool none = x(g(v1)) == 0u;
                    set(a0, g(s0));
                    if (!none)
                    {
                        jal(0x01103B50u, 0x01132D58u); // CheckLegalCollisionGP
                        if (g(v0) != 0u)
                            SET_GPR_VEC(ctx, s2, GPR_VEC(ctx, s0)); // movn
                    }
                }
            }
        }
        if (!noClass)
        {
            // 0x1103b5c
            const bool found = g(s2) != 0u;
            sx(a1, imm(0x01103B60u) << 16);
            if (found)
            {
                set(a0, g(s2));
                jal(0x01103B64u, 0x01132850u); // GetGeometryPointerSurfacePlane
                set(a1, g(v0));
                sx(a2, (imm(0x01103B6Cu) << 16) + simm(0x01103B78u));
                sx(a3, (imm(0x01103B70u) << 16) + simm(0x01103B7Cu));
                set(a0, g(sp));
                {
                    const uint32_t t = (READ32(0x01103B84u) & 0x3FFFFFFu) << 2; // GetDifferencialQuaternionWithNoRegularize (boot ELF)
                    sx(ra, 0x01103B8Cu);
                    lw(s0, s1, 0x13Cu);
                    callGuest(rdram, ctx, runtime, t, 0x01103B8Cu, w(sp));
                }
                // 0x1103b8c: the class's quaternion (s0) x the frame's, normalised
                ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(w(sp)));
                ctx->vu0_vf[12] = _mm_castsi128_ps(READ128(w(s0)));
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
                WRITE128(w(s0), _mm_castps_si128(ctx->vu0_vf[13]));
                ctx->vu0_vf[14] = _mm_castsi128_ps(READ128(w(s0)));
                { __m128 res = PS2_VMUL(ctx->vu0_vf[14], ctx->vu0_vf[14]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[15] = PS2_VBLEND(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
                { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
                { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
                { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
                { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
                { __m128 res = PS2_VMUL(ctx->vu0_vf[14], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
                WRITE128(w(s0), _mm_castps_si128(ctx->vu0_vf[15]));
                lw(a0, s1, 0x134u);
                set(a1, g(s2));
                jal(0x01103BE8u, 0x01131D80u); // GetGeometryPointerPosition
                set(a0, g(s1));
            }
            else
            {
                // 0x1103bf8: no geometry: the parent geometry from the relocated default
                set(a0, g(s1));
                sx(a1, w(a1) + simm(0x01103BFCu));
                set(a2, x(g(a1)));
                jal(0x01103C00u, 0x010F22B8u); // UpdateLayoutClassParentGeometry
                set(a0, g(s1));
            }
            // 0x1103c0c
            ctx->f[12] = FPU_MOV_S(ctx->f[20]);
            jal(0x01103C0Cu, 0x010EED58u); // UpdateLayoutClassSimpleGeometry
        }
        // 0x1103c14: the saves back, the return
        ld(s0, 0x10u);
        ld(s1, 0x18u);
        ld(s2, 0x20u);
        ld(ra, 0x28u);
        ctx->f[20] = fbits(READ32(w(sp) + 0x30u));
        const uint32_t back = w(ra);
        sx(sp, w(sp) + 0x40u);
        ctx->pc = back;
    }

    // manager_sub_01107220 (0x1107220): the animation time step.
    inline void animTimeStep(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        PARTCLOCK_REGS;
        constexpr uint32_t k30 = 0x41F00000u; // 30.0f

        // 0x1107220: the frame and its saves; s1 the object, s0 its part, f21 the frame step, f20 30
        sx(sp, w(sp) - 0x40u);
        WRITE64(w(sp) + 0u, g(s0));
        set(s0, 0u);
        WRITE64(w(sp) + 8u, g(s1));
        set(s1, g(a0));
        WRITE64(w(sp) + 0x10u, g(s2));
        sx(v1, w(s1) + 0x20u);
        WRITE64(w(sp) + 0x20u, g(s4));
        set(s4, 0u);
        WRITE32(w(sp) + 0x38u, bitsf(ctx->f[21]));
        ctx->f[21] = FPU_MOV_S(ctx->f[12]);
        WRITE32(w(sp) + 0x30u, bitsf(ctx->f[20]));
        WRITE64(w(sp) + 0x18u, g(s3));
        WRITE64(w(sp) + 0x28u, g(ra));
        sx(at, k30);
        ctx->f[20] = fbits(k30);
        set(v0, static_cast<uint64_t>(READ8(w(s1) + 8u)) ^ 0xDu);
        if (g(v0) == 0u)
            SET_GPR_VEC(ctx, s0, GPR_VEC(ctx, v1)); // movz
        sx(ra, 0x01107274u);
        lw(s3, s0, 0x328u);
        callGuest(rdram, ctx, runtime, 0x010F1A20u, 0x01107274u, w(sp)); // GetLayoutClass
        set(a0, g(v0));
        lw(v0, a0, 0x124u);
        const bool noGeometry = x(g(v0)) == 0u;
        sx(s2, w(s0) + 0x2E0u);
        if (!noGeometry)
        {
            sx(a0, w(a0) + 0xC0u);
            jal(0x01107284u, 0x011329C0u); // GetGeometryPointerObject
            set(a0, g(v0));
        }
        else
            set(a0, 0u);
        // 0x110729c: the step from the character (into f20), unless no geometry object / bit 8 of the animation's +0x14 / no class
        if (g(a0) != 0u)
        {
            lw(v1, s0, 0x32Cu);
            set(v0, x((READ32(w(v1) + 0x14u) >> 8)) & 1u);
            if (x(g(v0)) != 0u)
            {
                jal(0x011072BCu, 0x010C0A70u); // GetCharacterClass
                set(v1, g(v0));
                const bool noChar = g(v1) == 0u;
                sx(v0, w(v1) + 0x1C0u);
                if (!noChar)
                {
                    const float f12 = fbits(READ32(w(v1) + 0x524u));
                    ctx->f[12] = f12;
                    lw(a0, v0, 0u);
                    const bool noRate = x(g(a0)) == 0u;
                    const float f2 = fbits(READ32(w(v0) + 0x1Cu));
                    ctx->f[2] = f2;
                    float f0, f1;
                    if (!noRate)
                    {
                        f0 = FPU_CVT_S_W(static_cast<int32_t>(READ32(w(a0) + 0x5Cu)));
                        ctx->f[0] = f0;
                        f1 = fbits(READ32(w(v1) + 0x374u));
                        ctx->f[1] = f1;
                    }
                    else
                    {
                        f0 = fbits(READ32(w(v1) + 0x374u));
                        ctx->f[0] = f0;
                        sx(at, k30);
                        f1 = fbits(k30);
                        ctx->f[1] = f1;
                    }
                    f0 = FPU_MUL_S(f0, f1);
                    f0 = FPU_MUL_S(f0, f2);
                    ctx->f[0] = f0;
                    ctx->f[20] = FPU_MUL_S(f0, f12);
                }
            }
        }
        // 0x1107308 (or a beql's slot): the frame (+8) kept as the previous one (+0xc)
        ctx->f[0] = fbits(READ32(w(s2) + 8u));
        WRITE32(w(s2) + 0xCu, bitsf(ctx->f[0]));
        // 0x1107310: the state byte through the jump table
        sx(v0, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(READ8(w(s0) + 0x364u)))) - 2u);
        set(v1, x(g(v0)) < 6u ? 1u : 0u);
        set(a0, g(s1));
        enum { kStep, kStepA0, kStepEnd, kTail } to = kStep;
        if (x(g(v1)) != 0u)
        {
            sx(v0, w(v0) << 2);
            const uint32_t t = READ32(0x01190000u + w(v0) + 0x4FD0u);
            sx(v1, t);
            ctx->pc = t;
            if (t == 0x01107340u)
                to = kStepA0;
            else if (t == 0x01107358u)
                to = kStepEnd;
            else if (t == 0x011073E0u)
                to = kTail;
            else
            {
                PS2_JUMP_GUEST(t);
                return;
            }
        }
        bool viaE0 = true; // 0x11073e0 (v1 = +0x348) or straight to 0x11073e4 with v1 loaded
        if (to == kStep || to == kStepA0)
        {
            // 0x1107340 / 0x1107344: one step, no end test
            if (to == kStepA0)
                set(a0, g(s1));
            ctx->f[12] = FPU_MOV_S(ctx->f[20]);
            sx(ra, 0x01107350u);
            ctx->f[13] = FPU_MOV_S(ctx->f[21]);
            callGuest(rdram, ctx, runtime, 0x01107090u, 0x01107350u, w(sp));
            lw(v1, s0, 0x348u);
            viaE0 = false;
        }
        else if (to == kStepEnd)
        {
            // 0x1107358: one step; at the animation's end (+0x2e0 +0x20) the frame on the last one, then by the state
            ctx->f[12] = FPU_MOV_S(ctx->f[20]);
            ctx->f[13] = FPU_MOV_S(ctx->f[21]);
            set(a0, g(s1));
            jal(0x01107360u, 0x01107090u);
            lw(v0, s2, 0x20u);
            if (x(g(v0)) == 0u)
            {
                lw(v1, s0, 0x348u);
                viaE0 = false;
            }
            else
            {
                sx(a0, 3u);
                sx(v0, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(READ16(READ32(w(s0) + 0x334u) + 4u)))) - 1u);
                const float f0 = FPU_CVT_S_W(static_cast<int32_t>(w(v0)));
                ctx->f[0] = f0;
                WRITE32(w(s2) + 8u, bitsf(f0));
                WRITE32(w(s2) + 0xCu, bitsf(f0));
                sx(v1, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(READ8(w(s0) + 0x364u)))));
                const bool three = x(g(v1)) == x(g(a0));
                sx(v0, 4u);
                bool four = false;
                if (!three)
                {
                    four = x(g(v1)) == x(g(v0));
                    sx(v0, 2u);
                }
                if (three)
                {
                    // 0x11073b0: the end callback (+0x328 +0x14 +0x68), v0 1
                    sx(v0, READ32(READ32(w(s3) + 0x14u) + 0x68u));
                    sx(s4, 1u);
                    if (x(g(v0)) != 0u)
                    {
                        const uint32_t t = w(v0);
                        sx(ra, 0x011073C8u);
                        set(a0, g(s1));
                        callGuest(rdram, ctx, runtime, t, 0x011073C8u, w(sp)); // jalr
                        lw(v1, s0, 0x348u);
                        viaE0 = false;
                    }
                }
                else if (four)
                    WRITE8(w(s0) + 0x364u, static_cast<uint8_t>(w(v0))); // 0x11073d0: state 2
                else
                {
                    // 0x11073d8
                    set(a0, g(s1));
                    jal(0x011073D8u, 0x011034E8u);
                }
            }
        }
        if (viaE0)
            lw(v1, s0, 0x348u); // 0x11073e0
        // 0x11073e4: the end flag into +0x348's word
        const bool noFlag = g(v1) == 0u;
        set(v0, g(s4));
        if (!noFlag)
        {
            WRITE32(w(v1), READ32(w(s2) + 0x20u));
            set(v0, g(s4));
        }
        // 0x11073f8: the saves back, the return
        ld(s0, 0u);
        ld(s1, 8u);
        ld(s2, 0x10u);
        ld(s3, 0x18u);
        ld(s4, 0x20u);
        ld(ra, 0x28u);
        ctx->f[21] = fbits(READ32(w(sp) + 0x38u));
        ctx->f[20] = fbits(READ32(w(sp) + 0x30u));
        const uint32_t back = w(ra);
        sx(sp, w(sp) + 0x40u);
        ctx->pc = back;
    }
#undef PARTCLOCK_REGS
}
