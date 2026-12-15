// execPointListSort (0x142da48): the path points within a radius of a
// position, nearest first (gamecore). a0 the walker (+0x3c50 its area set,
// +0x3b8 the radius), a1 the list (a count, then 8-byte entries: u16 point,
// u16 area, float squared distance), a2 the position. The areas of the set are
// at 0x12010c8 + set x 0x98 (+0x90 their count; 0x24 bytes each: +0 the area,
// +4 its point count). The slot is the exact body (pointsort_exact.h, round
// NB19: the function as its MIPS does it, getPointDataByAreaIdx a guest call;
// round NB21: round D1's core in front of it, not bit-equal, is gone; round
// NB22: pointsort_core.h in front of it, bit-exact with its callees inline,
// tools/nb22_sortcheck.py).
#include "sotc_decomp.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>
#include "pointsort_core.h"

SOTC_DECOMP_FUNCTION(0x0142DA48u, execPointListSort, pointsort_core::sort);

// getPointDataByAreaIdx (0x1433450, round 11): the path's point table of
// an area (a2: its id, searched in the current area set's list at
// 0x12010c8 + 0x98 x *(a0 + 0x3c50), 0x24 bytes an entry, the id at
// *(entry + 0) + 0x1c) and getPointData (0x1169d48, the j it ends with:
// point a1 of that table, 0x30 bytes each after a 0x10-byte header, 0 when
// out of range). v0 only.
namespace decomp_pointdata
{
    void pointDataByArea(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        // (round NB12: a word outside main RAM through the runtime's slow path, as the code's lw; the recompiled fallback for a walker
        // outside main RAM is gone)
        auto w = [rdram, ctx, runtime](uint32_t a)
        {
            if (PS2_EXPECT(a > PS2_RAM_SIZE - 4u, 0))
                return ps2_guest_mem::read32(rdram, ctx, runtime, a);
            uint32_t v;
            std::memcpy(&v, rdram + a, 4);
            return v;
        };
        const uint32_t a0 = GPR_U32(ctx, 4);
        const uint64_t a2 = GPR_U64(ctx, 6);
        const uint32_t set = 0x012010C8u + w(a0 + 0x3C50u) * 0x98u;
        const int32_t count = static_cast<int32_t>(w(set + 0x90u));
        uint32_t found = 0u;
        for (int32_t i = 0; i < count; ++i)
        {
            const uint32_t entry = set + static_cast<uint32_t>(i) * 0x24u;
            if (a2 == static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(w(w(entry) + 0x1Cu)))))
            {
                found = entry;
                break;
            }
        }
        uint64_t v0 = 0u;
        if (found != 0u)
        {
            const uint32_t table = w(found + 4u);
            const int64_t index = GPR_S64(ctx, 5);
            if (table != 0u && index >= 0 &&
                static_cast<uint64_t>(index) < static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(w(table)))))
                v0 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(table + static_cast<uint32_t>(index) * 0x30u + 0x10u)));
        }
        SET_GPR_U64(ctx, 2, v0);
        sotc_decomp::returnTo(ctx);
    }
}
SOTC_DECOMP_FUNCTION(0x01433450u, getPointDataByAreaIdx, decomp_pointdata::pointDataByArea);
