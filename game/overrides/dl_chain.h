// dl_chain.h (round NB38): decomp_dl.cpp's chainTailCore (round D2: iosDlChainTailCurrent's work on d1::Mem; false: declined,
// nothing written) and the registers it reports, for its direct callers (decomp_dl.cpp's transMicroCode, gsreg_end.cpp).
#pragma once

#include "d1_native.h"

#include <cstdint>

namespace decomp_dl
{
    struct ChainOut
    {
        uint64_t v0, addr;
        uint32_t tail, packet, record;
    };
    bool chainTailCore(const d1::Mem m, uint32_t tagHi, ChainOut &o);
    void chainTailSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
