// A skinned model's matrix palette (manager_sub_010F3CF0, "dispSkinned":
// the +0xd0 display callback of the characters, ~7 a frame in the attract
// demo): every bone's matrix (object +0x160, +0x40 apart, +0x1b4 of them)
// times the camera's (iosgluGetCameraContext + 0x1a0) into the palette of
// the model's display object (+0x144 -> +0xc -> +0x104; one more qword
// after every 64 bones), then modelDisp and the shadow.
//
// The fast core (round D1): the checks, the hooks (S4 / pf141), the frame,
// the camera context call (a guest call) and the palette natively (round
// T2's host palette, else four matrix-vector products a bone as d1 vec4
// math: the operand clamps left out (finite data), each product and sum a
// NEON op with its result clamp), then the function's rest exact from
// 0x10f3e00 (skinpal_exact::afterPalette) with the registers as the loop
// leaves them. Objects with +0x194 set (a parent's palette), a count below
// 0 or past 1024, or memory outside RAM: the whole function exact
// (skinpal_exact::dispSkinned; round NB19: the recompiled code is gone).
#include "sotc_decomp.h"
#include "d1_native.h"
#include "sotc_pf141.h"
#include "skinpal_exact.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>

namespace s4disp
{
    void paletteWritten(uint32_t own);
}
namespace t2b // round T2 (t2_bridge.cpp)
{
    const float *palette(uint8_t *ram, int lane, uint32_t object, uint32_t bonesAt, int bones, const __m128 *camera, __m128 *lastR, __m128 &acc);
    void publishPalette(uint8_t *ram, uint32_t palette, int bones, const float *rows);
}

namespace decomp_skinpal
{
    constexpr uint32_t kCameraContext = 0x0108F518u;

    inline bool inRam(uint32_t a, uint32_t bytes) { return a < PS2_RAM_SIZE && a + bytes <= PS2_RAM_SIZE; }

    D1_COUNTER(c_d1Skinned, "dispSkinned");

    struct D1Palette
    {
        __m128 rows[4]; // the camera's rows (vf14..vf17)
        __m128 r[4];    // the last bone's products (vf24..vf27)
        __m128 acc;
    };

    // Bones [0, bones) of bonesAt times the camera's rows into the palette (+1 qword after every 64 bones).
    void paletteCore(const d1::Mem m, D1Palette &p, uint32_t bonesAt, uint32_t palette, uint32_t bones)
    {
        const __m128 r0 = p.rows[0], r1 = p.rows[1], r2 = p.rows[2], r3 = p.rows[3];
        uint32_t at = bonesAt;
        for (uint32_t i = 0; i < bones; ++i, at += 0x40u)
        {
            const uint32_t out = palette + ((i * 4u + ((i + 1u) >> 6)) << 4);
            for (uint32_t k = 0; k < 4u; ++k)
            {
                const __m128 v = m.get<__m128>((at + k * 0x10u) & ~0xFu);
                __m128 t = d1::vmul(r0, d1::bc<0>(v));
                t = d1::vadd(t, d1::vmul(r1, d1::bc<1>(v)));
                t = d1::vadd(t, d1::vmul(r2, d1::bc<2>(v)));
                p.acc = t;
                p.r[k] = d1::vadd(t, d1::vmul(r3, d1::bc<3>(v)));
            }
            for (uint32_t k = 0; k < 4u; ++k)
                m.set<__m128>((out + k * 0x10u) & ~0xFu, p.r[k]);
        }
    }

    void skinnedD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ++c_d1Skinned.n;
        const d1::Mem m{rdram};
        const uint32_t object = GPR_U32(ctx, 5);
        // Round S4 (s4_palette.cpp): the instance chain's palette is (or may be: the exact body's paths) written now.
        if (inRam(object, 0x1B8u))
        {
            const uint32_t d = m.get<uint32_t>(object + 0x144u);
            if (inRam(d, 0x10u))
            {
                s4disp::paletteWritten(m.get<uint32_t>(d + 0xCu));
            }
        }
        if (!inRam(object, 0x1B8u) || m.get<uint32_t>(object + 0x194u) != 0u)
            return skinpal_exact::dispSkinned(rdram, ctx, runtime);
        const int32_t bones = m.get<int16_t>(object + 0x1B4u);
        const uint32_t bonesAt = m.get<uint32_t>(object + 0x160u), disp = m.get<uint32_t>(object + 0x144u);
        if (bones < 0 || bones > 1024 || (bones && (!inRam(bonesAt, static_cast<uint32_t>(bones) * 0x40u) || !inRam(disp, 0x10u))))
            return skinpal_exact::dispSkinned(rdram, ctx, runtime);
        uint32_t palette = 0u, model = 0u;
        if (bones)
        {
            model = m.get<uint32_t>(disp + 0xCu);
            if (!inRam(model, 0x108u))
                return skinpal_exact::dispSkinned(rdram, ctx, runtime);
            palette = m.get<uint32_t>(model + 0x104u);
            const uint32_t last = static_cast<uint32_t>(bones - 1);
            if (!inRam(palette, ((last * 4u + ((last + 1u) >> 6)) << 4) + 0x40u))
                return skinpal_exact::dispSkinned(rdram, ctx, runtime);
        }
        if (__builtin_expect(pf141::g_cur != nullptr, 0) && bones)
        {
            // Round 141 (prefetch only): the bones and the palette, for the next frame's helper.
            pf141::noteGuest(rdram, object, 0x1C0u);
            pf141::noteGuest(rdram, bonesAt, static_cast<uint32_t>(bones) * 0x40u);
            const uint32_t last = static_cast<uint32_t>(bones - 1);
            pf141::noteGuest(rdram, palette, ((last * 4u + ((last + 1u) >> 6)) << 4) + 0x40u);
        }

        // The prologue: the frame and its saved registers.
        const uint32_t sp0 = GPR_U32(ctx, 29), frame = sp0 - 0x30u;
        m.set<uint64_t>(frame, GPR_U64(ctx, 16));
        m.set<uint64_t>(frame + 0x18u, GPR_U64(ctx, 19));
        m.set<uint64_t>(frame + 8u, GPR_U64(ctx, 17));
        m.set<uint64_t>(frame + 0x10u, GPR_U64(ctx, 18));
        m.set<uint64_t>(frame + 0x20u, GPR_U64(ctx, 31));
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5));
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6));
        SET_GPR_S32(ctx, 17, 0);
        SET_GPR_S32(ctx, 18, bones);
        sotc_decomp::callGuest(rdram, ctx, runtime, kCameraContext, 0x010F3D20u, frame);
        const uint32_t camera = GPR_U32(ctx, 2) + 0x1A0u;

        // The palette.
        uint32_t i = 0u;
        if (bones)
        {
            D1Palette p;
            for (uint32_t k = 0; k < 4u; ++k)
                p.rows[k] = m.q((camera + k * 0x10u) & ~0xFu);
            p.acc = ctx->vu0_acc;
            // Round T2 (SOTC_T2, on; t2_chara.h): the native palette (t2::palette on the character's host skin rows) first;
            // its rows published to the guest palette.
            __m128 t2last[4], t2acc;
            if (const float *t2rows = t2b::palette(rdram, sotc_decomp::lane(runtime), object, bonesAt, bones, p.rows, t2last, t2acc))
            {
                t2b::publishPalette(rdram, palette, bones, t2rows);
                for (int k = 0; k < 4; ++k)
                    p.r[k] = t2last[k];
                p.acc = t2acc;
            }
            else
                paletteCore(m, p, bonesAt, palette, static_cast<uint32_t>(bones));
            i = static_cast<uint32_t>(bones);
            for (int k = 0; k < 4; ++k)
            {
                ctx->vu0_vf[14 + k] = p.rows[k];
                ctx->vu0_vf[24 + k] = p.r[k];
            }
            ctx->vu0_acc = p.acc;
            SET_GPR_S32(ctx, 5, disp);
            SET_GPR_S32(ctx, 6, i);
            SET_GPR_S32(ctx, 4, model);
        }
        // The rest: the exact body from 0x10f3e00 with the registers as the loop leaves them.
        SET_GPR_S32(ctx, 8, camera);
        SET_GPR_S32(ctx, 7, bonesAt + i * 0x40u);
        SET_GPR_S32(ctx, 3, i);
        SET_GPR_S32(ctx, 2, 0);
        SET_GPR_S32(ctx, 29, frame);
        SET_GPR_S32(ctx, 31, 0x010F3D20u);
        skinpal_exact::afterPalette(rdram, ctx, runtime);
    }
}
SOTC_DECOMP_FUNCTION(0x010F3CF0u, dispSkinned, decomp_skinpal::skinnedD1);
