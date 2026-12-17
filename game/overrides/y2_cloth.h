// Round Y2 (docs/decomp_y2.md), round NB29 (docs/decomp_nb29.md): the strand solver gamecore_sub_013B8DC8 (Wander's
// mantle) as C++ (y2_strands.h the function, y2_cloth.cpp its table entry and hooks); SOTC_Y2 (on by default, with
// SOTC_D1NATIVE) the kill switch of getClothDynamics' native driver (dc2_chara.cpp).
#pragma once

#include <cstdint>

class PS2Runtime;
struct R5900Context;

namespace y2
{
    // SOTC_Y2 (read once; on unless 0) and d1native on.
    bool on();
    constexpr uint32_t kStrands = 0x013B8DC8u;

    // The strand solver: set (a0), owner (a1), params (a2), sp the caller's stack pointer (the per-point callback's frame
    // is below the solver's). false: outside its contract (y2_strands.h; stopped there, counted, the first one logged).
    bool strands(uint8_t *rdram, uint32_t set, uint32_t owner, uint32_t params, uint32_t sp);
    // T2's native driver (t2b_cloth.inc) may call y2::strands for the guest's call: the table's entry for 0x13B8DC8 is
    // strandsEntry (round NB30; before it, T2's own copy of the solver and the old body's switches / jal sites).
    bool strandsDomain(PS2Runtime *runtime);
    // The table entry (gamecore_sub_013B8DC8): the guest arguments, then pc = ra.
    void strandsEntry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
