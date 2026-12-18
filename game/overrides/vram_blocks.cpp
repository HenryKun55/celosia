// Round NB41 (docs/decomp_nb41.md): the texture manager's VRAM block allocator (next to texTransRequest) as host C++. It
// replaces decomp_hot47g.cpp (round 47's bodies, round D3's d1::Mem cores, their adapters and the Sw dispatchers).
//
// A VRAM manager keeps +0x50 a rover node, +0x54 / +0x58 the free list (head, count) and +0x5c / +0x60 the used list (head,
// count); unused nodes sit in the pool at 0x118c464 (head, count). A node: +0 prev / +4 next (its list's links) and +8 its block
// record: +0 the state (0 none, 1 free, 2 used), +4 the packed word (bit 0 and bit 31 kept, bits 1-15 the size, bits 16-30 the
// start), +8 the owning manager, +0xc the node itself, +0x10 / +0x14 the previous / next record in address order.
//
//   - manager_sub_010AB6D0 (place): the new used node a0 into the free block of node a1. Same size: the new block takes the
//     free one's neighbours, the free node leaves the free list for the pool. Smaller: the new block goes in before it, the free
//     block keeps the rest. The manager's rover moves to a0 if it was a1. v0: the rover as read.
//   - manager_sub_010AB848 (alloc): a1 units from manager a0: the first free block of size >= a1 (the free list's order); a
//     pool node to the used list, its record (used, size a1, the free block's start, the manager, no neighbours yet), place.
//     v0 the new node (0 when nothing fits).
//   - manager_sub_010AB9A0 (free): node a0 freed: state free, from the used list to the free list; a free next block merged
//     into it (that node to the pool), then the block merged into a free previous one (its own node to the pool). v0: the pool
//     count after the second merge, else 0.
// The argument registers are 64-bit in the compares the game makes against sign-extended loads (a list head equal to the node
// only when a0 / a1 is the sign extension of its low word).
//
// What the old bodies did that is gone (tools/nb41_vram_check.py's header): alloc's frame (the s0 / ra saves at sp - 0x10, read
// back) and the a0 / a1 it left after its call of place (the callers read v0 only: nb_abi); the call of place through the table
// (a direct call: the table holds this file's place); the fall-back to round 47's bodies for addresses outside main RAM and with
// hotlist47 off (the same reads and stores); round D3's counters.
#include "host_kit.h"

namespace vram_blocks
{
    using namespace host_kit;

    constexpr uint32_t kPool = 0x0118C464u; // the unused nodes (head, count)

    namespace Node
    {
        constexpr uint32_t kPrev = 0x00u, kNext = 0x04u, kRec = 0x08u;
    }
    namespace Rec // a node's block record (node + 8)
    {
        constexpr uint32_t kState = 0x00u, kWord = 0x04u, kManager = 0x08u, kNode = 0x0Cu, kPrevRec = 0x10u, kNextRec = 0x14u;
        constexpr uint32_t kFree = 1u, kUsed = 2u;
    }
    namespace Mgr
    {
        constexpr uint32_t kRover = 0x50u, kFreeList = 0x54u, kUsedList = 0x5Cu; // a list: head, +4 count
    }

    inline uint32_t sizeOf(uint32_t word) { return (word >> 1) & 0x7FFFu; }
    inline uint32_t startOf(uint32_t word) { return (word >> 16) & 0x7FFFu; }
    inline uint32_t withSize(uint32_t word, uint32_t size) { return (word & 0xFFFF0001u) | ((size & 0x7FFFu) << 1); }
    inline uint32_t withStart(uint32_t word, uint32_t start) { return (word & 0x8000FFFFu) | ((start & 0x7FFFu) << 16); }

    // Node n out of the list at `list` (after the head check): prev->next = n->next, next->prev = n->prev, count - 1.
    void unlink(const Block &g, uint32_t n, uint32_t list)
    {
        uint32_t p = g.word(n + Node::kPrev);
        if (p != 0u)
        {
            g.word(p + Node::kNext, g.word(n + Node::kNext));
            p = g.word(n + Node::kNext);
        }
        else
            p = g.word(n + Node::kNext);
        if (p != 0u)
            g.word(p + Node::kPrev, g.word(n + Node::kPrev));
        g.word(list + 4u, g.word(list + 4u) - 1u);
    }
    // Node n pushed at the head of the list at `list`; the new count.
    uint32_t push(const Block &g, uint32_t n, uint32_t list)
    {
        const uint32_t head = g.word(list);
        if (head != 0u)
            g.word(head + Node::kPrev, n);
        g.word(n + Node::kPrev, 0u);
        g.word(n + Node::kNext, g.word(list));
        g.word(list, n);
        const uint32_t count = g.word(list + 4u) + 1u;
        g.word(list + 4u, count);
        return count;
    }
    // Record r out of the address-order chain.
    void unlinkRec(const Block &g, uint32_t r)
    {
        uint32_t p = g.word(r + Rec::kPrevRec);
        if (p != 0u)
        {
            g.word(p + Rec::kNextRec, g.word(r + Rec::kNextRec));
            p = g.word(r + Rec::kNextRec);
        }
        else
            p = g.word(r + Rec::kNextRec);
        if (p != 0u)
            g.word(p + Rec::kPrevRec, g.word(r + Rec::kPrevRec));
    }

    // place: a0 the new node, a1 the free node (the 64-bit registers). The rover as read.
    uint32_t placeCore(const Block &g, uint64_t a0, uint64_t a1)
    {
        const uint32_t node = static_cast<uint32_t>(a0), freeNode = static_cast<uint32_t>(a1);
        const uint32_t rec = node + Node::kRec, freeRec = freeNode + Node::kRec;
        const uint32_t size = sizeOf(g.word(rec + Rec::kWord));
        const uint32_t freeSize = sizeOf(g.word(freeRec + Rec::kWord));
        const uint32_t mgr = g.word(rec + Rec::kManager);
        if (size == freeSize)
        {
            // the new block takes the free one's place in the chain; the free node to the pool
            uint32_t v = g.word(freeRec + Rec::kPrevRec);
            if (v != 0u)
                g.word(v + Rec::kNextRec, rec);
            v = g.word(freeRec + Rec::kNextRec);
            if (v != 0u)
                g.word(v + Rec::kPrevRec, rec);
            const uint32_t freeList = mgr + Mgr::kFreeList;
            g.word(rec + Rec::kPrevRec, g.word(freeRec + Rec::kPrevRec));
            g.word(rec + Rec::kNextRec, g.word(freeRec + Rec::kNextRec));
            g.word(freeRec + Rec::kState, 0u);
            if (sx(g.word(freeList)) == a1)
                g.word(freeList, g.word(freeNode + Node::kNext));
            unlink(g, freeNode, freeList);
            push(g, freeNode, kPool);
        }
        else
        {
            // the new block before the free one; the free block keeps the rest
            const uint32_t prev = g.word(freeRec + Rec::kPrevRec);
            if (prev == 0u)
                g.word(rec + Rec::kPrevRec, 0u);
            else
            {
                g.word(prev + Rec::kNextRec, rec);
                g.word(rec + Rec::kPrevRec, g.word(freeRec + Rec::kPrevRec));
            }
            g.word(rec + Rec::kNextRec, freeRec);
            g.word(freeRec + Rec::kPrevRec, rec);
            uint32_t word = g.word(freeRec + Rec::kWord);
            word = withSize(word, sizeOf(word) - sizeOf(g.word(rec + Rec::kWord)));
            g.word(freeRec + Rec::kWord, word);
            word = withStart(word, startOf(word) + sizeOf(g.word(rec + Rec::kWord)));
            g.word(freeRec + Rec::kWord, word);
        }
        const uint32_t rover = g.word(mgr + Mgr::kRover);
        if (sx(rover) == a1)
            g.word(mgr + Mgr::kRover, node);
        return rover;
    }

    // alloc: `want` units from manager mgr. The new node (sign-extended), 0 when nothing fits.
    uint64_t allocCore(const Block &g, uint32_t mgr, int64_t want)
    {
        for (uint32_t freeNode = g.word(mgr + Mgr::kFreeList); freeNode != 0u; freeNode = g.word(freeNode + Node::kNext))
        {
            const uint32_t word = g.word(freeNode + Node::kRec + Rec::kWord);
            if (static_cast<int64_t>(sizeOf(word)) < want)
                continue;
            // a pool node (the head) to the used list
            const uint32_t node = g.word(kPool);
            g.word(kPool, g.word(node + Node::kNext));
            unlink(g, node, kPool);
            push(g, node, mgr + Mgr::kUsedList);
            // its record: used, the size wanted, the free block's start, no neighbours yet
            const uint32_t rec = node + Node::kRec;
            g.word(rec + Rec::kState, Rec::kUsed);
            const uint32_t old = g.word(rec + Rec::kWord);
            g.word(rec + Rec::kManager, mgr);
            g.word(rec + Rec::kNextRec, 0u);
            g.word(rec + Rec::kNode, node);
            g.word(rec + Rec::kPrevRec, 0u);
            g.word(rec + Rec::kWord, withSize(withStart(old & 0xFFFFFFFEu, startOf(word)), static_cast<uint32_t>(want)));
            placeCore(g, sx(node), sx(freeNode));
            return sx(node);
        }
        return 0u;
    }

    // The end of a merge: the merged-away block's node (state 0) from the manager's free list to the pool; the pool count.
    uint32_t mergeTail(const Block &g, uint32_t rec, uint32_t gone)
    {
        const uint32_t freeList = g.word(rec + Rec::kManager) + Mgr::kFreeList;
        g.word(gone + Node::kRec + Rec::kState, 0u);
        if (g.word(freeList) == gone)
            g.word(freeList, g.word(gone + Node::kNext));
        unlink(g, gone, freeList);
        return push(g, gone, kPool);
    }

    // free: a0 the node (the 64-bit register). v0.
    uint32_t freeCore(const Block &g, uint64_t a0)
    {
        const uint32_t n = static_cast<uint32_t>(a0);
        const uint32_t rec = n + Node::kRec;
        const uint32_t mgr = g.word(rec + Rec::kManager);
        g.word(rec + Rec::kState, Rec::kFree);
        const uint32_t used = mgr + Mgr::kUsedList, freeList = mgr + Mgr::kFreeList;
        const uint32_t usedHead = g.word(used);
        const uint32_t next = g.word(rec + Rec::kNextRec), prev = g.word(rec + Rec::kPrevRec);
        if (sx(usedHead) == a0)
            g.word(used, g.word(n + Node::kNext));
        unlink(g, n, used);
        push(g, n, freeList);
        if (next != 0u && g.word(next + Rec::kState) == Rec::kFree) // a free next block merged into this one
        {
            const uint32_t word = g.word(rec + Rec::kWord);
            const uint32_t nextSize = sizeOf(g.word(next + Rec::kWord));
            const uint32_t r = g.word(rec + Rec::kNextRec);
            g.word(rec + Rec::kWord, withSize(word, sizeOf(word) + nextSize));
            unlinkRec(g, r);
            mergeTail(g, rec, g.word(next + Rec::kNode));
        }
        if (prev != 0u && g.word(prev + Rec::kState) == Rec::kFree) // this block merged into a free previous one
        {
            const uint32_t word = g.word(prev + Rec::kWord);
            g.word(prev + Rec::kWord, withSize(word, sizeOf(word) + sizeOf(g.word(rec + Rec::kWord))));
            unlinkRec(g, rec);
            return mergeTail(g, rec, g.word(rec + Rec::kNode));
        }
        return 0u;
    }

    // The table's entries (the guest calls).
    void place(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        t.set64(2, sx(placeCore(Block{block}, t.get(4), t.get(5))));
        c->pc = t.get32(31);
    }
    void alloc(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        t.set64(2, allocCore(Block{block}, t.get32(4), static_cast<int64_t>(t.get(5))));
        c->pc = t.get32(31);
    }
    void release(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        t.set64(2, sx(freeCore(Block{block}, t.get(4))));
        c->pc = t.get32(31);
    }
}

SOTC_DECOMP_FUNCTION(0x010AB6D0u, manager_sub_010AB6D0, vram_blocks::place);
SOTC_DECOMP_FUNCTION(0x010AB848u, manager_sub_010AB848, vram_blocks::alloc);
SOTC_DECOMP_FUNCTION(0x010AB9A0u, manager_sub_010AB9A0, vram_blocks::release);
