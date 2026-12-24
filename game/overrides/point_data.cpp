// The path's point look-ups, as host C++ (round NB42; decomp_pointsort.cpp before it).
//
// execPointListSort (0x142da48): the path points within a radius of a position, nearest first: point_sort.h (round NB46,
// tools/nb46_pointsort_check.py; NB19's pointsort_exact.h and NB22 / PERF2's pointsort_core.h before it).
//
// getPointDataByAreaIdx (0x1433450, round 11): the path's point table of an area (a2: its id, searched in the current area
// set's list at 0x12010c8 + 0x98 x *(a0 + 0x3c50), 0x24 bytes an entry, the id at *(entry + 0) + 0x1c) and getPointData
// (0x1169d48, the j it ends with: point a1 of that table, 0x30 bytes each after a 0x10-byte header, 0 when out of range).
// v0 only. A word outside main memory through the runtime's slow path, as the code's lw.
#include "sotc_decomp.h"
#include "host_kit.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>
#include "point_sort.h"

SOTC_DECOMP_FUNCTION(0x0142DA48u, execPointListSort, point_sort::sort);

namespace point_data
{
    using namespace host_kit;

    constexpr uint32_t kByArea = 0x01433450u, kAreaSets = kByArea - 0x232388u; // 0x12010c8
    constexpr uint32_t kMainSize = 0x02000000u;

    void byArea(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        auto w = [&](uint32_t a)
        {
            if (PS2_EXPECT(a > kMainSize - 4u, 0))
                return ps2_guest_mem::read32(block, c, rt, a);
            uint32_t v;
            std::memcpy(&v, block + a, 4);
            return v;
        };
        const uint32_t walker = t.get32(4);
        const uint64_t id = t.get(6);
        const uint32_t set = kAreaSets + w(walker + 0x3C50u) * 0x98u;
        const int32_t count = static_cast<int32_t>(w(set + 0x90u));
        uint32_t found = 0u;
        for (int32_t i = 0; i < count; ++i)
        {
            const uint32_t entry = set + static_cast<uint32_t>(i) * 0x24u;
            if (id == sx(w(w(entry) + 0x1Cu)))
            {
                found = entry;
                break;
            }
        }
        uint64_t v0 = 0u;
        if (found != 0u)
        {
            const uint32_t table = w(found + 4u);
            const int64_t index = static_cast<int64_t>(t.get(5));
            if (table != 0u && index >= 0 && static_cast<uint64_t>(index) < sx(w(table)))
                v0 = sx(table + static_cast<uint32_t>(index) * 0x30u + 0x10u);
        }
        t.set64(2, v0);
        c->pc = t.get32(31);
    }
}
SOTC_DECOMP_FUNCTION(0x01433450u, getPointDataByAreaIdx, point_data::byArea);
