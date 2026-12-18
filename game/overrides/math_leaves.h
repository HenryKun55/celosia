// Round NB39 (docs/decomp_nb39.md): math_leaves.cpp's entries other files call (decomp_layoutsimple.cpp's inline
// iosGetScaleMatrixV, pf13_bodies.h's direct iosGetSinf / iosGetCosf).
#pragma once

#include "ps2_runtime.h"

#include <cstdint>

namespace host_kit
{
    struct Block;
}

namespace math_leaves
{
    // iosGetScaleMatrixV's out-registers: a2..t1 the identity's rows, f0 / f1 the scale's z / y bits.
    struct ScaleOut
    {
        __m128 rows[4];
        uint32_t f0, f1;
    };
    // The identity and the diagonal into the matrix at `to` (main RAM, to < 32 MB - 0x40, scale < 32 MB - 12).
    void scaleCore(const host_kit::Block &m, uint32_t to, uint32_t scale, ScaleOut &o);
    // What iosGetScaleMatrixV leaves in the thread (v0, a2..t1, f0, f1).
    void scaleExit(R5900Context *c, const ScaleOut &o);
    void scaleMatrix(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    void copyMulti(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    template <bool Cos>
    void sinOrCos(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    template <bool Cos>
    void sinOrCosDirect(uint8_t *block, R5900Context *c);
    void acosExact(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    void sinCos(uint8_t *block, R5900Context *c, PS2Runtime *rt);
} // namespace math_leaves
