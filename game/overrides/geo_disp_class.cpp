// GetGeoDispClass (0x10ed688): a display object's class, the block 0x20 into it when its type byte (+8) is 0x24, else none;
// host C++ (round NB42; decomp_geodisp.cpp before it). v0 only.
#include "sotc_decomp.h"
#include "host_kit.h"

#include "ps2_runtime_macros.h"

namespace geo_disp_class
{
    using namespace host_kit;

    void geoDispClass(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint32_t object = t.get32(4);
        t.set(2, Block{block}.byte(object + 8u) == 0x24u ? object + 0x20u : 0u);
        c->pc = t.get32(31);
    }
}

SOTC_DECOMP_FUNCTION(0x010ED688u, GetGeoDispClass, geo_disp_class::geoDispClass);
