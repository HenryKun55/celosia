// Round PF13 (pf13.h, docs/pf13_direct.md): the direct calls' state block.
#pragma once

#include <cstdint>

struct R5900Context;

namespace pf13
{
    // One block (one address to form): the targets on for this game frame (their switch, SOTC_PF13, the A/B's side), the frame it was made for (+1; 0: not yet; refreshed by any direct target's first call of
    // a frame), the check / probe flag, the check flag, and the function table (as guestFunctionAt reads it).
    struct State
    {
        uint32_t mask;
        uint32_t frame;
        int32_t extra; // 1: SOTC_PF13_CHECK or SOTC_PF13_PROBE on (their steps looked at)
        int32_t check; // -1 not read, 0, 1
        void *const *slots; // table - base / 4: the slot of address a is slots[a >> 2] (the direct targets: inside the table)
        void *const *table; // g_ps2RecompiledFunctionTable
        uint32_t base, count; // g_ps2RecompiledFunctionTableBase, g_ps2RecompiledFunctionTableSlotCount
    };
    extern State g;
}
