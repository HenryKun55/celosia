// The display's sort lists (DispDispObjGroupModel, AddSortObj), as host C++ (round NB42; decomp_sortlist.cpp before it): an
// array of buckets, each the head of a chain of objects linked at +8. The list: +0 the bucket array, +4 the bucket count,
// +0x10 the bucket being read. Addresses outside main memory go through the runtime's slow paths, as the recompiled loads
// and stores do.
#include "sotc_decomp.h"
#include "host_kit.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>

namespace sort_list
{
    using namespace host_kit;

    constexpr uint32_t kMainSize = 0x02000000u;

    struct Mem
    {
        uint8_t *block;
        R5900Context *c;
        PS2Runtime *rt;
        int32_t word(uint32_t a) const
        {
            if (PS2_EXPECT(a < kMainSize, 1))
            {
                int32_t v;
                std::memcpy(&v, block + a, 4);
                return v;
            }
            return static_cast<int32_t>(ps2_guest_mem::read32(block, c, rt, a));
        }
        void word(uint32_t a, uint32_t v) const
        {
            if (PS2_EXPECT(a < kMainSize, 1))
                std::memcpy(block + a, &v, 4);
            else
                ps2_guest_mem::write32(block, c, rt, a, v);
        }
    };

    // GetNextSortObj(list, current) (0x110dd28): the object after current, or the first object of the list when current is
    // 0; 0 at the end. The buckets after the one being read: the count read once, the end found by equality as the game
    // does; the index written once at the end (the game writes it each bucket; nothing reads it in between).
    void nextSortObj(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Mem m{block, c, rt};
        const uint32_t list = t.get32(4), current = t.get32(5);
        int32_t result = 0;
        if (current != 0u)
        {
            result = m.word(current + 8u);
            if (result == 0)
            {
                const int32_t count = m.word(list + 4u);
                const uint32_t buckets = static_cast<uint32_t>(m.word(list));
                int32_t index = m.word(list + 0x10u);
                for (;;)
                {
                    ++index;
                    if (index == count)
                        break;
                    result = m.word(buckets + static_cast<uint32_t>(index) * 4u);
                    if (result != 0)
                        break;
                }
                m.word(list + 0x10u, static_cast<uint32_t>(index));
            }
        }
        else
        {
            const int32_t count = m.word(list + 4u);
            if (0 < count)
            {
                m.word(list + 0x10u, 0u);
                const uint32_t buckets = static_cast<uint32_t>(m.word(list));
                result = m.word(buckets);
                int32_t index = 0, read = 0; // read: the last bucket read (the index the game leaves)
                while (result == 0)
                {
                    ++index;
                    if (!(index < count))
                        break; // result stays 0
                    read = index;
                    result = m.word(buckets + static_cast<uint32_t>(index) * 4u);
                }
                if (read != 0)
                    m.word(list + 0x10u, static_cast<uint32_t>(read));
            }
        }
        t.set(2, static_cast<uint32_t>(result));
        c->pc = t.get32(31);
    }

    // ClearSortList(list) (0x110de38): every bucket emptied, the reading index back to 0 (the count and the array read
    // again each bucket). v0 as the game leaves it: the count when not above 0, else the loop's last slt (0).
    void clearSortList(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Mem m{block, c, rt};
        const uint32_t list = t.get32(4);
        int32_t v0 = m.word(list + 4u);
        if (0 < v0)
        {
            for (int32_t i = 0; i < m.word(list + 4u); ++i)
                m.word(static_cast<uint32_t>(m.word(list)) + static_cast<uint32_t>(i) * 4u, 0u);
            v0 = 0;
        }
        m.word(list + 0x10u, 0u);
        t.set(2, static_cast<uint32_t>(v0));
        c->pc = t.get32(31);
    }
}

SOTC_DECOMP_FUNCTION(0x0110DD28u, GetNextSortObj, sort_list::nextSortObj);
SOTC_DECOMP_FUNCTION(0x0110DE38u, ClearSortList, sort_list::clearSortList);
