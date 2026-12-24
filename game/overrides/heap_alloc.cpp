// kernel_sub_001ADDC0 (0x1addc0) and kernel_sub_001ADBC0 (0x1adbc0): the game heap's block allocator and its free-list
// insert, as host C++ (round NB42; rounds 120 / D2 / D3 before it, decomp_heap120.cpp).
//
// 0x1addc0 (a0 the heap, a1 the size, a2 the alignment, a3 the owner word; v0 the data address or 0) is where iosMalloc /
// iosMallocAlign and the module loader end. 0x1adbc0 (a0 the block, a1 the classes, a2 their count, a3 the heap) puts a free
// block into its size class's list; v0 the last word it wrote.
//
// A heap: +0 the classes' word index (24 bits), +4 their count (u16). A class: 8 bytes, its first and last free block. A
// block: a 0x20-byte header, words packed as 24-bit word indexes under a byte of flags: +0 its size in words, +4 / +8 / +0xc
// / +0x14 / +0x18 links and flags, +0x1c the next free block in its class (a byte address). The heap at 0x1e0c88 has its own
// class table for small sizes (the bytes at 0x1e0c00) and a free count at 0x1e0bf0.
//
// Exact: the same class, the same first fitting block in the same walk, the same split and the same words written in the
// same order (the original's packing, its sra / srl and signed / unsigned compares); the split's free block goes into its
// list by 0x1adbc0's steps. A heap in main memory: every address masked into it (as round D2 did); a heap outside it (a
// mirror or the scratchpad): the runtime's slow paths for any address outside main memory, as the recompiled loads and
// stores go. A main heap's refusal is counted for the heap pass (round T1 / HP1), a pool's apart.
#include "sotc_decomp.h"
#include "host_kit.h"
#include "t1_core.h" // round T1

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"
#include "runtime/flight.h"

#include <cstring>

namespace heap_alloc
{
    using namespace host_kit;

    constexpr uint32_t kAlloc = 0x001ADDC0u, kInsert = kAlloc - 0x200u;
    constexpr uint32_t kSmallHeap = kAlloc + 0x32EC8u, kSmallClass = kSmallHeap - 0x88u, kSmallFree = kSmallHeap - 0x98u;
    constexpr uint32_t kRootHeap = kSmallHeap - 0x94u; // *0x1e0bf4: the root partition
    constexpr uint32_t kMainSize = 0x02000000u;
    constexpr uint32_t kIdx = 0x00FFFFFFu, kTop = 0xFF000000u;

    inline int32_t sra(uint32_t v, unsigned n) { return static_cast<int32_t>(v) >> n; }

    // main memory masked: host_kit's Block; a heap outside it: main memory directly, any other address through the runtime's slow paths
    struct Slow
    {
        uint8_t *block;
        R5900Context *c;
        PS2Runtime *rt;
        static bool plain(uint32_t a, uint32_t size) { return a <= kMainSize - size; }
        uint32_t word(uint32_t a) const
        {
            if (PS2_EXPECT(!plain(a, 4u), 0))
                return ps2_guest_mem::read32(block, c, rt, a);
            uint32_t v;
            std::memcpy(&v, block + a, 4);
            return v;
        }
        uint16_t half(uint32_t a) const
        {
            if (PS2_EXPECT(!plain(a, 2u), 0))
                return ps2_guest_mem::read16(block, c, rt, a);
            uint16_t v;
            std::memcpy(&v, block + a, 2);
            return v;
        }
        uint8_t byte(uint32_t a) const { return PS2_EXPECT(plain(a, 1u), 1) ? block[a] : ps2_guest_mem::read8(block, c, rt, a); }
        int32_t sbyte(uint32_t a) const { return static_cast<int8_t>(byte(a)); }
        void word(uint32_t a, uint32_t v) const
        {
            if (PS2_EXPECT(plain(a, 4u), 1))
                std::memcpy(block + a, &v, 4);
            else
                ps2_guest_mem::write32(block, c, rt, a, v);
        }
        void byte(uint32_t a, uint8_t v) const
        {
            if (PS2_EXPECT(plain(a, 1u), 1))
                block[a] = v;
            else
                ps2_guest_mem::write8(block, c, rt, a, v);
        }
    };

    // the size class of t1 bytes (a multiple of 4) as 0x1addc0 computes it (before the - 1): the small heap's table and steps,
    // else one plus the bits above 2 KB
    template <class M>
    int32_t allocClass(const M &g, uint32_t heap, uint32_t t1)
    {
        const int32_t s = static_cast<int32_t>(t1);
        if (heap == kSmallHeap)
        {
            if (s < 0x401)
            {
                if (s < 0x81)
                    return g.sbyte(kSmallClass + t1);
                if (s < 0xC1)
                    return 8;
                if (s < 0x101)
                    return 9;
                return s < 0x201 ? 0xA : 0xB;
            }
            const int32_t a0 = s < 0 ? s + 0x3FF : s;
            int32_t v1 = a0 >> 10;
            int32_t a1 = 0xC;
            if ((v1 & 0xFF00) != 0)
            {
                v1 = a0 >> 18;
                a1 = 0x14;
            }
            v1 >>= 1;
            while (v1 != 0)
            {
                v1 >>= 1;
                ++a1;
            }
            return a1;
        }
        const int32_t v0 = s < 0 ? s + 0x3FF : s;
        int32_t v1 = v0 >> 11;
        int32_t a1 = 1;
        while (v1 != 0)
        {
            v1 >>= 1;
            ++a1;
        }
        return a1;
    }

    // insertFree (0x1adbc0): block t0 into its size class (the same class, the same walk, the same words in the same order);
    // the last word written (the original's v0)
    template <class M>
    uint32_t insertFree(const M &g, uint32_t t0, uint32_t classes, uint32_t count, uint32_t heap)
    {
        const uint32_t t1 = (g.word(t0) & kIdx) << 2;
        int32_t v0;
        if (heap == kSmallHeap)
        {
            const int32_t s = static_cast<int32_t>(t1);
            if (s < 0x401)
            {
                if (s < 0x81)
                    v0 = g.sbyte(kSmallClass + t1) - 1;
                else if (s < 0xC1)
                    v0 = 7;
                else if (s < 0x101)
                    v0 = 8;
                else
                    v0 = (s < 0x201 ? 0xA : 0xB) - 1;
            }
            else
            {
                const int32_t a0 = s;
                int32_t v1 = a0 >> 10;
                if ((v1 & 0xFF00) != 0)
                {
                    v1 = a0 >> 18;
                    v0 = 0x14;
                }
                else
                    v0 = 0xC;
                v1 >>= 1;
                while (v1 != 0)
                {
                    v1 >>= 1;
                    ++v0;
                }
                v0 -= 1;
            }
        }
        else
        {
            uint32_t v1 = t1 >> 11; // srl
            int32_t n = 1;
            int32_t w = static_cast<int32_t>(v1);
            while (w != 0)
            {
                w >>= 1;
                ++n;
            }
            v0 = n - 1;
        }
        if (!(static_cast<uint32_t>(v0) < count))
            v0 = static_cast<int32_t>(count - 1u);
        const uint32_t bin = classes + (static_cast<uint32_t>(v0) << 3);
        uint32_t a2 = g.word(bin);
        if (a2 == 0u)
        {
            g.word(bin, t0);
            g.word(bin + 4u, t0);
            g.word(t0 + 0x1Cu, 0u);
            const uint32_t v = g.word(t0 + 0x14u) & kTop;
            g.word(t0 + 0x14u, v);
            return v;
        }
        const uint32_t words = static_cast<uint32_t>(sra(t1, 2));
        const uint32_t self = static_cast<uint32_t>(sra(t0, 2)) & kIdx;
        for (;;)
        {
            if (words < (g.word(a2) & kIdx))
            {
                // Before a2.
                const uint32_t prev = g.word(a2 + 0x14u) & kIdx;
                const uint32_t v1 = (g.word(t0 + 0x14u) & kTop) | prev;
                g.word(t0 + 0x14u, v1);
                if (prev != 0u)
                    g.word(((v1 & kIdx) << 2) + 0x1Cu, t0);
                else
                    g.word(bin, t0);
                g.word(t0 + 0x1Cu, a2);
                const uint32_t v = (g.word(a2 + 0x14u) & kTop) | self;
                g.word(a2 + 0x14u, v);
                return v;
            }
            const uint32_t next = g.word(a2 + 0x1Cu);
            if (next == 0u)
                break;
            a2 = next;
        }
        // At the end.
        const uint32_t v1 = static_cast<uint32_t>(sra(a2, 2));
        g.word(bin + 4u, t0);
        g.word(a2 + 0x1Cu, t0);
        g.word(t0 + 0x1Cu, 0u);
        const uint32_t v = (g.word(t0 + 0x14u) & kTop) | (v1 & kIdx);
        g.word(t0 + 0x14u, v);
        return v;
    }

    // the allocation (a0 heap, a1 size, a2 alignment, a3 owner): the data address or 0
    template <class M>
    uint32_t alloc(const M &g, uint32_t heap, uint32_t size, uint32_t align, uint32_t owner)
    {
        uint32_t t1 = size;
        if (t1 < 4u)
            t1 = 4u;
        int32_t t4 = static_cast<int32_t>(align);
        if (t4 < 4)
            t4 = 4;
        const uint32_t classes = (g.word(heap) & kIdx) << 2;
        t1 = (t1 + 3u) & ~3u;
        const int32_t cls = allocClass(g, heap, t1);
        const uint32_t count = g.half(heap + 4u);
        uint32_t index = static_cast<uint32_t>(cls - 1);
        const uint32_t words = static_cast<uint32_t>(sra(t1, 2));
        if (!(index < count))
            return 0u;
        const uint32_t a2 = static_cast<uint32_t>(t4 - 1), mask = ~a2;
        uint32_t bin = classes + (index << 3);
        uint32_t s0 = 0u, s1 = 0u, s2 = 0u, t3 = 0u;
        bool found = false;
        for (; index < count && !found; ++index, bin += 8u)
        {
            for (s0 = g.word(bin); s0 != 0u; s0 = g.word(s0 + 0x1Cu))
            {
                const uint32_t sz = g.word(s0) & kIdx;
                if (sz < words)
                    continue;
                t3 = s0 + 0x20u + (sz << 2);
                s2 = (s0 + 0x24u + a2) & mask;
                s1 = s2 + t1;
                if (!(t3 < s1))
                {
                    g.word(s2 - 4u, s0);
                    found = true;
                    break;
                }
            }
            if (found)
                break;
        }
        if (!found)
            return 0u;
        // Off its class's list.
        const uint32_t prev = (g.word(s0 + 0x14u) & kIdx) << 2;
        const uint32_t next = g.word(s0 + 0x1Cu);
        if (prev == 0u)
            g.word(bin, next);
        else
            g.word(prev + 0x1Cu, next);
        if (next != 0u)
            g.word(next + 0x14u, (g.word(next + 0x14u) & kTop) | (g.word(s0 + 0x14u) & kIdx));
        else
            g.word(bin + 4u, prev);
        // In use, its size in words wanted, the alignment's log.
        g.word(s0 + 0xCu, (g.word(s0 + 0xCu) | 0x01000000u) & 0xFDFFFFFFu);
        g.word(s0 + 4u, (g.word(s0 + 4u) & kTop) | (words & kIdx));
        uint32_t lg = 0u;
        if ((t4 >> 3) != 0)
        {
            lg = 1u;
            while ((t4 >> (lg + 3u)) != 0)
                ++lg;
        }
        g.word(s0 + 0xCu, (g.word(s0 + 0xCu) & 0xE3FFFFFFu) | ((lg & 7u) << 26));
        if (s1 + 0x20u < t3)
        {
            // The rest becomes a free block after the data.
            const uint32_t self = static_cast<uint32_t>(sra(s0, 2)) & kIdx;
            const uint32_t neu = static_cast<uint32_t>(sra(s1, 2)) & kIdx;
            g.word(s1 + 0xCu, (g.word(s1 + 0xCu) & kTop) | self);
            g.word(s1 + 8u, (g.word(s1 + 8u) & kTop) | (g.word(s0 + 8u) & kIdx));
            g.word(s0 + 8u, (g.word(s0 + 8u) & kTop) | neu);
            const uint32_t after = g.word(s1 + 8u) & kIdx;
            if (after != 0u)
            {
                const uint32_t at = after << 2;
                g.word(at + 0xCu, (g.word(at + 0xCu) & kTop) | neu);
            }
            const uint32_t flags = (static_cast<uint32_t>(g.byte(s0 + 0xBu)) << 16) | (static_cast<uint32_t>(g.byte(s0 + 7u)) << 8) | g.byte(s0 + 3u);
            const uint32_t restWords = static_cast<uint32_t>(sra(t3 - s1 - 0x20u, 2)) & kIdx;
            const uint32_t c = g.word(s1 + 0xCu);
            g.byte(s1 + 3u, static_cast<uint8_t>(flags));
            g.byte(s1 + 0xBu, static_cast<uint8_t>(flags >> 16));
            g.byte(s1 + 7u, static_cast<uint8_t>(flags >> 8));
            g.word(s1, (g.word(s1) & kTop) | restWords);
            g.word(s1 + 0xCu, c & 0xFEFFFFFFu);
            insertFree(g, s1, classes, g.half(heap + 4u), heap);
            const uint32_t used = static_cast<uint32_t>(sra(s1 - s0 - 0x20u, 2)) & kIdx;
            g.word(s0, (g.word(s0) & kTop) | used);
        }
        if (heap == kSmallHeap)
            g.word(kSmallFree, g.word(kSmallFree) - (g.word(s0) & kIdx));
        const uint32_t a0 = g.word(s0 + 0x18u);
        const uint32_t c = g.word(s0 + 0xCu);
        g.word(s0 + 0xCu, c & 0x9FFFFFFFu);
        g.word(s0 + 0x18u, (a0 & kTop) | (static_cast<uint32_t>(sra(owner, 2)) & kIdx));
        g.byte(s0 + 0x13u, 0u);
        g.byte(s0 + 0x1Bu, 0u);
        g.byte(s0 + 0x17u, 0u);
        return s2;
    }


    void insert(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint32_t v0 = insertFree(Block{block}, t.get32(4), t.get32(5), t.get32(6), t.get32(7));
        t.set(2, v0);
        c->pc = t.get32(31);
    }

    void alloc(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint32_t heap = t.get32(4), size = t.get32(5), align = t.get32(6), owner = t.get32(7);
        const uint32_t data = heap < kMainSize ? alloc(Block{block}, heap, size, align, owner)
                                               : alloc(Slow{block, c, rt}, heap, size, align, owner);
        t.set(2, data);
        c->pc = t.get32(31);
        if (data != 0u)
            return;
        // Round HP1 (docs/hp1_heap.md): only a main heap's refusal is the game heap running out (the small heap or the root
        // partition, the one the heap pass walks). A heap inside a block is a pool of its own: CreateGeoDispObj's 20
        // particle objects (heap 0x161856c, 4976 bytes each) refuse the 21st and initParticleObject takes it from the main
        // heap, as the game always did; that is counted apart.
        if (heap == kSmallHeap || heap == Block{block}.word(kRootHeap))
        {
            ++t1::g_allocFails; // round T1: the heap pass runs for 30 frames after a failed allocation
            flight::state().guestAllocFails.store(t1::g_allocFails, std::memory_order_relaxed); // round CR3
            flight::rec(flight::kGuestAllocFail, t1::g_allocFails, size, heap);
        }
        else
            t1::poolRefused(heap, size, owner);
    }
}

SOTC_DECOMP_FUNCTION(0x001ADDC0u, kernel_sub_001ADDC0, heap_alloc::alloc);
SOTC_DECOMP_FUNCTION(0x001ADBC0u, kernel_sub_001ADBC0, heap_alloc::insert);
