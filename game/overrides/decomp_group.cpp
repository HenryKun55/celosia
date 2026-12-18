// The isys object groups' iterator and the frame start's walk over the
// layout objects (round 6).
//
// isysGroupForNext (0x1c76d0, a0 the current group entry): the next entry
// of the group's chain (24-byte entries at 0x21b900, +0xe the next index,
// 0 the end) that is not being deleted (+0xc) and whose object's +0xa bit 0
// is clear; the current object's iteration count (+9) goes down by one and
// the next one's up. ~300 calls a frame (every group walk of the game:
// the display, the particles, the frame start). isysGroupForNextForce
// (0x1c7758): the next entry whatever its state.
//
// InitLayoutObjMatrix (0x10f5820, the frame start, task 0x1346318): for
// every object of the layout display group with a layout class and a
// geometry (+0x144), bit 9 of the geometry's flags (+0x260) flipped and its
// current matrix block (+0xc) set to +0x10 or +0x120 by that bit (the double
// buffered matrices).
//
// Round NB22: the three slots are isys_core.h's proven cores (group_exact.h's
// bodies with the registers in locals, tools/nb22_isyscheck.py); the walk's
// GetLayoutDispObjGroup, isysGroupForFirst, GetLayoutClass and
// isysGroupForExit are table calls, isysGroupForNext inline while its slot
// is groupForNextSw. Round 6's walk native (with C2's look-ahead) and D2's
// ForNextForce core are gone (not provable). Round D1's groupNextCore stays
// for nextAt's callers without a context (group_fix.cpp, script_pass.cpp).
#include "sotc_decomp.h"
#include "d1_native.h"
#include "decomp_group.h"
#include "group_exact.h" // round NB21
#include "isys_core.h"  // round NB22: the proven fast cores (the slots)

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>

// ---- Round D1: isysGroupForNext as a typed core, for nextAt's callers (round NB22: no longer the slot) -----------------
namespace decomp_group
{
    constexpr uint32_t kEntries = 0x0021B900u;
    inline bool d1GroupInRam(uint32_t a, uint32_t bytes) { return a < PS2_RAM_SIZE && a + bytes <= PS2_RAM_SIZE; }

    // isysGroupForNext on `entry` (on d1::Mem): the chain's next entry not being deleted (+0xc) whose
    // object's +0xa bit 0 is clear; the current object's walk count (+9) down, the next one's up. False: something
    // outside main RAM (checked before anything is written).
    bool groupNextCore(const d1::Mem m, uint32_t entry, NextRegs &r)
    {
        if (!d1GroupInRam(entry, 0x10u))
            return false;
        const uint32_t current = m.get<uint32_t>(entry);
        uint32_t v0 = m.get<uint16_t>(entry + 0xEu), v1 = 0u, e = entry;
        for (uint32_t steps = 0;; ++steps)
        {
            if (v0 == 0u)
            {
                r = {0u, 0u, 0u, 0u, current};
                return true;
            }
            v1 = v0;
            e = kEntries + v1 * 24u;
            if (!d1GroupInRam(e, 0x10u) || steps > 0x10000u)
                return false;
            if (m.get<uint8_t>(e + 0xCu) != 0u)
            {
                v0 = m.get<uint16_t>(e + 0xEu);
                continue;
            }
            const uint32_t object = m.get<uint32_t>(e);
            if (!d1GroupInRam(object, 0xCu) || !d1GroupInRam(current, 0xAu))
                return false;
            if ((m.get<uint16_t>(object + 0xAu) & 1u) != 0u)
            {
                v0 = m.get<uint16_t>(e + 0xEu);
                continue;
            }
            uint8_t *const cur = m.at<uint8_t>(current + 9u);
            *cur = static_cast<uint8_t>(*cur - 1u);
            // The entry's object read again after that store (the original's order: they may alias).
            const uint32_t nextObj = m.get<uint32_t>(e);
            uint8_t *const nx = m.at<uint8_t>(nextObj + 9u);
            *nx = static_cast<uint8_t>(*nx + 1u);
            r = {e, nextObj, e, e, current};
            return true;
        }
    }

    // Round 106 (group_fix.cpp's fix, script_pass.cpp): the core for a caller without a context.
    bool nextAt(uint8_t *rdram, uint32_t entry, NextRegs &r) { return groupNextCore(d1::Mem{rdram}, entry, r); }
    // Round PF13: the core of pf13_bodies.h's isysGroupForNext direct call (round MG2: PF13's ForNextForce core is not kept: NB22
    // put the proven exact core in that slot, and D2's core it used was the one NB22 found not provable).
    bool groupNextAt(uint8_t *rdram, uint32_t entry, NextRegs &r) { return groupNextCore(d1::Mem{rdram}, entry, r); }

    // The slot (round NB22): isys_core.h's proven core. The name stays: other files ask the table whether it holds it
    // (script_pass.cpp, t2b_cloth) and isys_core::initLayout inlines ForNext while it does.
    void groupForNextSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { isys_core::forNext(rdram, ctx, runtime); }
}

SOTC_DECOMP_FUNCTION(0x001C76D0u, isysGroupForNext, decomp_group::groupForNextSw);
SOTC_DECOMP_FUNCTION(0x001C7758u, isysGroupForNextForce, isys_core::forNextForce); // round NB22: the proven cores
SOTC_DECOMP_FUNCTION(0x010F5820u, InitLayoutObjMatrix, isys_core::initLayout);
