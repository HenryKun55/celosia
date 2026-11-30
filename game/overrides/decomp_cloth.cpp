// manager_sub_01137F78: a cloth's mesh for the frame (2.1% of the Vita's
// game thread recompiled, throttled attract demo). The native renderer's
// cloth hook draws the positions and normals this writes.
//
// a0: the cloth's instance (+0 its grid: +0 nonzero = nothing to do, +4
// rows, +8 columns; +0xc its rows, 0x18 bytes each: +0xc normals, +0x10
// positions; +0x24 the mesh; +0x28 the model). Each grid point's normal is
// (row step) x (column step) (the next row / column at the first one,
// the one before elsewhere); then every point's position and its normal
// (times 1 / its length, VU0's RSQRT) go into the mesh's vertices (+0xb0 /
// +0xc0, 0x40 bytes a vertex, 0x40 x columns + 0x10 a row). The rest (the
// display list layer, the camera matrix, meshDisp / meshFlip) is left to
// the recompiled function, entered at 0x1138200 with its frame as the
// original would have it.
#include "sotc_decomp.h"
#include "sotc_pf141.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>

namespace pose82
{
    bool clothMesh(uint8_t *ram, R5900Context *ctx, uint32_t o, uint32_t grid, uint32_t rows0, int32_t rows);
}

namespace t2cloth
{
    // Round T2b (t2b_cloth.inc): the two loops by the native mesh core. False: declined (the paths below).
    bool mesh(uint8_t *ram, R5900Context *ctx, uint32_t o, uint32_t grid, uint32_t rows0, int32_t rows);
}

namespace s8cloth
{
    // Round S8 (s8_cloth.cpp): a cloth function entered by the game thread joins the queued cloth calls first.
    extern bool g_open;
    void clothEntry(PS2Runtime *runtime, uint32_t fn);
}

namespace decomp_cloth
{
    constexpr uint32_t kCloth = 0x01137F78u;
    constexpr uint32_t kLayerIndex = 0x01099890u; // modelGetDlLayerIndex

    struct Ram
    {
        uint8_t *rdram;
        uint32_t u32(uint32_t a) const
        {
            uint32_t v;
            std::memcpy(&v, rdram + (a & PS2_RAM_MASK), 4);
            return v;
        }
        float f32(uint32_t a) const
        {
            float v;
            std::memcpy(&v, rdram + (a & PS2_RAM_MASK), 4);
            return v;
        }
        void put64(uint32_t a, uint64_t v) const { std::memcpy(rdram + (a & PS2_RAM_MASK), &v, 8); }
    };

    void cloth(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (__builtin_expect(s8cloth::g_open, 0)) // round S8: the queued cloth calls first
            s8cloth::clothEntry(runtime, 0x01137F78u);
        const Ram ram{rdram};
        const uint32_t o = GPR_U32(ctx, 4);
        pf141::noteCloth(rdram, o); // round 141 (prefetch only)
        const uint32_t grid = ram.u32(o);
        int16_t busy;
        std::memcpy(&busy, rdram + (grid & PS2_RAM_MASK), 2);
        if (busy != 0 || o == 0u || o >= PS2_RAM_SIZE - 0x40u)
        {
            sotc_decomp::recompiled(kCloth)(rdram, ctx, runtime);
            return;
        }
        const uint32_t model = ram.u32(o + 0x28u), rows0 = ram.u32(o + 0xCu);
        const int32_t rows = static_cast<int32_t>(ram.u32(grid + 4u));
        // The two loops: round T2b's native mesh (t2::clothMesh), else round 82's (host pointers, plain NEON); outside
        // both domains the recompiled function from the start (round T2d: the copy of the loops on PS2_V* macros that
        // stood here deleted).
        if (!(sotc_decomp::lane(runtime) == 0 && t2cloth::mesh(rdram, ctx, o, grid, rows0, rows)) && !(sotc_decomp::pose82On() && pose82::clothMesh(rdram, ctx, o, grid, rows0, rows)))
        {
            sotc_decomp::recompiled(kCloth)(rdram, ctx, runtime);
            return;
        }
        // The prologue: the frame, the saved registers, +0 the model, +4 the row pointer.
        const uint32_t sp = GPR_U32(ctx, 29) - 0x60u;
        SET_GPR_U32(ctx, 29, sp);
        for (int r = 16; r <= 23; ++r)
            ram.put64(sp + 0x10u + (r - 16) * 8u, GPR_U64(ctx, r));
        ram.put64(sp + 0x50u, GPR_U64(ctx, 30));
        ram.put64(sp + 0x58u, GPR_U64(ctx, 31));
        std::memcpy(rdram + (sp & PS2_RAM_MASK), &model, 4);
        // 0x11381c8: the layer index, then the recompiled code from 0x1138200.
        const uint32_t a0 = ram.u32(model + 0x144u);
        const float f0 = ram.f32(ram.u32(a0 + 0xCu) + 0xDCu);
        ctx->f[1] = 0.0f;
        ctx->f[0] = f0;
        SET_GPR_U32(ctx, 4, ram.u32(ram.u32(a0) + 0x20u));
        SET_GPR_U32(ctx, 5, ram.u32(grid + 0x2Cu));
        SET_GPR_U32(ctx, 6, FPU_C_OLT_S(0.0f, f0) ? 1u : 0u);
        SET_GPR_U32(ctx, 21, o);
        SET_GPR_U32(ctx, 22, grid);
        sotc_decomp::callGuest(rdram, ctx, runtime, kLayerIndex, 0x01138200u, sp);
        ctx->pc = 0x01138200u;
        sotc_decomp::recompiled(kCloth)(rdram, ctx, runtime);
    }
}

SOTC_DECOMP_FUNCTION(0x01137F78u, cloth, decomp_cloth::cloth);
