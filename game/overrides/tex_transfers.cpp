// Round NB42 (docs/decomp_nb42.md): texResetTransfers (manager_sub_010AB618) as host C++. It replaces decomp_texreset.cpp
// (round 41's body, round 49's fast one and round D2's core, the release's).
//
// The texture manager's per-frame reset of its records' transfer state (texTransResolve calls it three times a frame,
// texScaleClutByName runs into it): for every node of the texture list (*0x118c184; a node: +4 its record, +0xc the next), a
// record whose +0x24 word is set gets +0x10..+0x1c zeroed. The next word is read after the clear (a record may overlap its
// node). v0 the last record's flag (0x01190000, the lui's, for an empty list), v1 the last record, a0 0, as the original leaves
// them.
//
// A node or record outside main RAM, or a list longer than 1 << 20 nodes, goes to the recompiled code: the whole function
// when nothing was done yet, else its loop head (0x10ab630) with a0 the node and v1 its record, as the original has them
// there. The game's list never does either.
// Proof: tools/nb42_texreset_check.py (the old body against this).
#include "host_kit.h"

#include <cstring>

namespace tex_transfers
{
    using namespace host_kit;

    constexpr uint32_t kSelf = 0x010AB618u, kLoopHead = kSelf + 0x18u, kList = 0x0118C184u;
    constexpr uint32_t kSize = PS2_RAM_SIZE;

    // A list node and the part of a texture record the reset touches.
    struct Node
    {
        uint32_t unk0, record, unk8, next;
    };
    struct Record
    {
        uint32_t unk0[4];
        uint32_t transfer[4]; // +0x10: the transfer state, zeroed
        uint32_t unk20, pending; // +0x24: set when the transfer state is to be zeroed
    };
    static_assert(sizeof(Node) == 0x10 && offsetof(Record, transfer) == 0x10 && offsetof(Record, pending) == 0x24 && sizeof(Record) == 0x28);

    __attribute__((noinline, cold)) void handOff(const Thread &t, const Block &g, uint32_t node, bool first)
    {
        t.set(4, node);
        if (!first)
        {
            t.set(3, g.word(node + offsetof(Node, record)));
            t.c->pc = kLoopHead;
        }
        sotc_decomp::recompiled(kSelf)(t.block, t.c, t.rt);
    }

    void entry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        uint32_t node = g.word(kList);
        if (node == 0u)
        {
            t.set(2, 0x01190000u);
            t.set64(4, 0u);
            return sotc_decomp::returnTo(c);
        }
        uint32_t record = 0u, pending = 0u;
        for (uint32_t left = 1u << 20;;)
        {
            if (__builtin_expect(node > kSize - sizeof(Node), 0))
                return handOff(t, g, node, left == (1u << 20));
            const Node *const n = g.p<Node>(node);
            record = n->record;
            uint32_t next = n->next;
            if (__builtin_expect(record > kSize - sizeof(Record), 0))
                return handOff(t, g, node, left == (1u << 20));
            __builtin_prefetch(g.p<uint8_t>(next)); // a hint
            Record *const r = g.p<Record>(record);
            pending = r->pending;
            if (__builtin_expect(pending != 0u, 0))
            {
                std::memset(r->transfer, 0, sizeof r->transfer);
                next = n->next;
            }
            node = next;
            if (node == 0u)
                break;
            if (__builtin_expect(--left == 0u, 0))
                return handOff(t, g, node, false);
        }
        t.set(2, pending);
        t.set(3, record);
        t.set64(4, 0u);
        sotc_decomp::returnTo(c);
    }
}

SOTC_DECOMP_AB_FUNCTION(0x010AB618u, texResetTransfers, tex_transfers::entry);
