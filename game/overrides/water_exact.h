// water_exact.h (round NB16): IsWaterSurfaceExistAround (0x11278f0, 0x11278f0..0x1127b28) as its MIPS does it
// (docs/decomp_nb16.md). decomp_probe84.cpp runs it (in its memo's miss and for every other caller); it replaced the
// recompiled function and its lifted copy.
//
// a0 the height out, a1 the point (a qword), a2 the water group, f12 / f13 the radii. The probe's record on the frame:
// sp + 0x50 the found flag (0), + 0x54 the default height (*0x01195514), + 0x60 the point, + 0x70 / 0x74 the radii. Every
// object of the group (isysGroupForFirst / Next): its layout class (GetLayoutClass) when +0x1b8 is set, the class's shape
// (+0x184 -> +0x20) when its kind is >= 2 and +0x38 is set, the point probe manager_sub_01117340(sp + 0x80, point, point,
// object, 1, 0x01118340, 0, sp + 0x50). The first hit: the object's matrix (class +0x158) inverted as a rigid transform
// (the rotation transposed, the translation turned back) into sp + 0x90, the hit point (sp + 0x80) taken into the object's
// frame at sp + 0x10 (the frame's other words: sp + 0 the object, + 0x30 = 10, + 0x40 the hit), and the walk ends;
// isysGroupForExit unless no object came. v0 = v1 = the flag; flag 1: f0 = the height, written to a0.
//
// Exact against the recompiled code (tools/nb16_watercheck.py runs the generated function and this header, both compiled for
// the host with the tree's ps2_runtime_macros.h, against the same callee stubs): the integer statements as the MIPS
// does them, the VU0 block and the 128-bit parallel moves as the generator's own statements (PS2_VSUB / PS2_VMUL / PS2_VADD,
// PS2_PEXTLW / PS2_PEXTUW / PS2_PCPYLD, the field blends), the frame's stores, f0 / v0 / v1 as the code leaves them. The jal
// words are read from the live code words (none is written by the game's loader: docs/nb1_linked.txt); callees through
// callGuest with the jal's return address and the frame's sp. Not kept: the recompiled loop's checkpoint at 0x1127ac8
// (natives run whole) and ctx->pc inside.
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#ifndef WATER_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace water_exact
{
#ifdef WATER_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
    inline uint32_t codeWord(const uint8_t *rdram, uint32_t at)
    {
        uint32_t v;
        std::memcpy(&v, rdram + (at & 0x01FFFFFFu), 4);
        return v;
    }
#else
    using sotc_decomp::callGuest;
    using sotc_decomp::codeWord;
#endif

    inline void run(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t sp = GPR_U32(ctx, 29) - 0x120u;
        auto call = [&](uint32_t site) { callGuest(rdram, ctx, runtime, (codeWord(rdram, site) & 0x03FFFFFFu) << 2, site + 8u, sp); };
        auto mov = [&](int d, int s) { SET_GPR_U64(ctx, d, GPR_U64(ctx, s)); }; // daddu d, s, zero
        // The prologue and the probe's record.
        SET_GPR_S32(ctx, 29, sp);
        SET_GPR_S32(ctx, 2, 0x01190000);
        WRITE64(sp + 0xD0u, GPR_U64(ctx, 16));
        WRITE64(sp + 0xD8u, GPR_U64(ctx, 17));
        SET_GPR_U64(ctx, 17, 0u);
        WRITE64(sp + 0xE0u, GPR_U64(ctx, 18));
        mov(18, 5);
        WRITE64(sp + 0xF8u, GPR_U64(ctx, 21));
        mov(21, 29);
        WRITE64(sp + 0x108u, GPR_U64(ctx, 23));
        SET_GPR_U64(ctx, 5, 0u);
        WRITE64(sp + 0x110u, GPR_U64(ctx, 30));
        mov(30, 4);
        WRITE64(sp + 0xE8u, GPR_U64(ctx, 19));
        mov(4, 6);
        WRITE64(sp + 0xF0u, GPR_U64(ctx, 20));
        WRITE64(sp + 0x100u, GPR_U64(ctx, 22));
        WRITE64(sp + 0x118u, GPR_U64(ctx, 31));
        {
            const uint32_t b = READ32(0x01195514u);
            std::memcpy(&ctx->f[0], &b, 4);
        }
        SET_GPR_S32(ctx, 2, 0x01120000);
        SET_GPR_VEC(ctx, 3, READ128(GPR_U32(ctx, 18)));
        SET_GPR_S32(ctx, 23, 0x01118340);
        {
            uint32_t b;
            std::memcpy(&b, &ctx->f[0], 4);
            WRITE32(sp + 0x54u, b);
        }
        WRITE128(sp + 0x60u, GPR_VEC(ctx, 3));
        {
            uint32_t b;
            std::memcpy(&b, &ctx->f[12], 4);
            WRITE32(sp + 0x70u, b);
            std::memcpy(&b, &ctx->f[13], 4);
            WRITE32(sp + 0x74u, b);
        }
        WRITE32(sp + 0x50u, 0u);
        call(0x01127958u); // isysGroupForFirst(group, 0)
        mov(16, 2);
        if (GPR_U64(ctx, 16) != 0u)
        {
            SET_GPR_S32(ctx, 20, sp + 0x90u);
            SET_GPR_S32(ctx, 22, sp + 0x10u);
            SET_GPR_S32(ctx, 17, READ32(GPR_U32(ctx, 16)));
            for (;;)
            {
                // 0x1127978: the object's layout class; its +0x1b8 byte.
                mov(4, 17);
                call(0x01127978u); // GetLayoutClass
                mov(4, 17);
                SET_GPR_U64(ctx, 3, static_cast<uint64_t>(static_cast<int64_t>(static_cast<int8_t>(READ8(GPR_U32(ctx, 2) + 0x1B8u)))));
                SET_GPR_S32(ctx, 19, sp + 0x80u);
                bool hit = false;
                if (GPR_U64(ctx, 3) != 0u)
                {
                    call(0x01127990u); // GetLayoutClass
                    SET_GPR_S32(ctx, 3, READ32(GPR_U32(ctx, 2) + 0x184u));
                    SET_GPR_S32(ctx, 3, READ32(GPR_U32(ctx, 3) + 0x20u));
                    SET_GPR_S32(ctx, 2, READ32(GPR_U32(ctx, 3)));
                    SET_GPR_U64(ctx, 2, static_cast<int64_t>(GPR_U64(ctx, 2)) < 2 ? 1u : 0u);
                    if (GPR_U64(ctx, 2) != 0u)
                        SET_GPR_U64(ctx, 3, 0u); // (bnel's slot)
                    else
                    {
                        SET_GPR_S32(ctx, 2, READ32(GPR_U32(ctx, 3) + 0x38u));
                        mov(4, 19);
                        if (GPR_U64(ctx, 2) == 0u)
                            SET_GPR_U64(ctx, 3, 0u);
                        else
                        {
                            // The point probe.
                            mov(5, 18);
                            mov(6, 18);
                            mov(7, 17);
                            SET_GPR_S32(ctx, 8, 1);
                            mov(9, 23);
                            SET_GPR_U64(ctx, 10, 0u);
                            SET_GPR_S32(ctx, 11, sp + 0x50u);
                            call(0x011279D4u); // manager_sub_01117340
                            const bool found = GPR_U64(ctx, 2) != 0u;
                            SET_GPR_S32(ctx, 3, 1);
                            if (!found)
                                SET_GPR_U64(ctx, 3, 0u);
                        }
                    }
                    mov(4, 16);
                    hit = GPR_U64(ctx, 3) != 0u;
                }
                if (hit)
                {
                    SET_GPR_VEC(ctx, 2, READ128(sp + 0x80u));
                    if (GPR_U64(ctx, 21) == 0u)
                        break;
                    mov(4, 17);
                    mov(16, 19);
                    WRITE128(GPR_U32(ctx, 21) + 0x40u, GPR_VEC(ctx, 2));
                    call(0x01127A00u); // GetLayoutClass
                    WRITE32(GPR_U32(ctx, 21) + 0x0u, GPR_U32(ctx, 17));
                    // The object's matrix (class +0x158) as a rigid inverse at sp + 0x90, the hit point into it at sp + 0x10
                    // (the generator's statements).
                    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 344)));
                    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
                    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], res, _mm_castsi128_ps(mask)); }
                    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_shuffle_ps(ctx->vu0_vf[25], ctx->vu0_vf[25], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
                    { __m128 res = PS2_VSUB(ctx->vu0_vf[28], ctx->vu0_vf[28]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[28] = PS2_VBLEND(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
                    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 3), 0)));
                    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 3), 16)));
                    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 3), 32)));
                    SET_GPR_VEC(ctx, 11, _mm_castps_si128(ctx->vu0_vf[0]));
                    SET_GPR_VEC(ctx, 12, PS2_PEXTLW(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
                    SET_GPR_VEC(ctx, 13, PS2_PEXTUW(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
                    SET_GPR_VEC(ctx, 14, PS2_PEXTLW(GPR_VEC(ctx, 11), GPR_VEC(ctx, 10)));
                    SET_GPR_VEC(ctx, 15, PS2_PEXTUW(GPR_VEC(ctx, 11), GPR_VEC(ctx, 10)));
                    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 12)));
                    SET_GPR_VEC(ctx, 9, _mm_unpackhi_epi64(GPR_VEC(ctx, 12), GPR_VEC(ctx, 14)));
                    SET_GPR_VEC(ctx, 10, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 13)));
                    SET_GPR_VEC(ctx, 11, _mm_unpackhi_epi64(GPR_VEC(ctx, 13), GPR_VEC(ctx, 15)));
                    ctx->vu0_vf[24] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
                    ctx->vu0_vf[25] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
                    ctx->vu0_vf[26] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
                    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
                    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[25], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
                    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[26], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
                    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
                    { __m128 res = PS2_VSUB(ctx->vu0_vf[29], ctx->vu0_vf[29]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[29] = PS2_VBLEND(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
                    { __m128 res = PS2_VADD(ctx->vu0_vf[29], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[29] = PS2_VBLEND(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
                    WRITE128(ADD32(GPR_U32(ctx, 20), 0), _mm_castps_si128(ctx->vu0_vf[24]));
                    WRITE128(ADD32(GPR_U32(ctx, 20), 16), _mm_castps_si128(ctx->vu0_vf[25]));
                    WRITE128(ADD32(GPR_U32(ctx, 20), 32), _mm_castps_si128(ctx->vu0_vf[26]));
                    WRITE128(ADD32(GPR_U32(ctx, 20), 48), _mm_castps_si128(ctx->vu0_vf[29]));
                    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
                    ctx->vu0_vf[14] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 0)));
                    ctx->vu0_vf[15] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 16)));
                    ctx->vu0_vf[16] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 32)));
                    ctx->vu0_vf[17] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 48)));
                    { __m128 res = PS2_VMUL(ctx->vu0_vf[14], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
                    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
                    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[16], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
                    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[17], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); }
                    WRITE128(ADD32(GPR_U32(ctx, 22), 0), _mm_castps_si128(ctx->vu0_vf[10]));
                    SET_GPR_S32(ctx, 2, 10);
                    WRITE32(GPR_U32(ctx, 21) + 0x30u, 10u);
                    break;
                }
                // 0x1127ab8: the group's next object.
                mov(4, 16);
                SET_GPR_U64(ctx, 5, 0u);
                call(0x01127ABCu); // isysGroupForNext
                mov(16, 2);
                if (GPR_U64(ctx, 16) == 0u)
                    break;
                SET_GPR_S32(ctx, 17, READ32(GPR_U32(ctx, 16))); // (bnel's slot)
            }
        }
        // 0x1127ad0: the walk's end.
        mov(4, 17);
        if (GPR_U64(ctx, 17) != 0u)
        {
            SET_GPR_U64(ctx, 5, 0u);
            call(0x01127AD8u); // isysGroupForExit
        }
        SET_GPR_S32(ctx, 3, READ32(sp + 0x50u));
        SET_GPR_S32(ctx, 2, 1);
        SET_GPR_U64(ctx, 16, READ64(sp + 0xD0u));
        if (GPR_U64(ctx, 3) == 1u)
        {
            const uint32_t b = READ32(sp + 0x54u);
            std::memcpy(&ctx->f[0], &b, 4);
            WRITE32(GPR_U32(ctx, 30), b);
        }
        mov(2, 3);
        SET_GPR_U64(ctx, 17, READ64(sp + 0xD8u));
        SET_GPR_U64(ctx, 18, READ64(sp + 0xE0u));
        SET_GPR_U64(ctx, 19, READ64(sp + 0xE8u));
        SET_GPR_U64(ctx, 20, READ64(sp + 0xF0u));
        SET_GPR_U64(ctx, 21, READ64(sp + 0xF8u));
        SET_GPR_U64(ctx, 22, READ64(sp + 0x100u));
        SET_GPR_U64(ctx, 23, READ64(sp + 0x108u));
        SET_GPR_U64(ctx, 30, READ64(sp + 0x110u));
        SET_GPR_U64(ctx, 31, READ64(sp + 0x118u));
        SET_GPR_S32(ctx, 29, sp + 0x120u);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
