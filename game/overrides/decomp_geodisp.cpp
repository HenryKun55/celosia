// GetGeoDispClass (0x10ed688): a display object's class, the block 0x20 into it when its type byte (+8) is 0x24, else none.
// (Round PS1: the rest of round 62's file, the particle objects' clip pass, is particles_draw.cpp.)
#include "sotc_decomp.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

namespace decomp_geodisp
{
    void geoDispClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
    {
        const uint32_t object = GPR_U32(ctx, 4);
        SET_GPR_S32(ctx, 2, rdram[(object + 8u) & PS2_RAM_MASK] == 0x24u ? static_cast<int32_t>(object + 0x20u) : 0);
        sotc_decomp::returnTo(ctx);
    }
}

SOTC_DECOMP_FUNCTION(0x010ED688u, GetGeoDispClass, decomp_geodisp::geoDispClass);
