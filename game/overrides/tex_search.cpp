// texSearchMopByName (0x10ab3a8): a texture by name, as host C++ (round NB42; rounds 10 / D2 before it,
// decomp_texsearch.cpp). The life bars call it every frame for each of their pieces.
//
// A walk of the loaded texture list (its head word from the function's lui / lw pair) with the name compared in place
// (the original's strcmp a node). A node n: +0x4 -> +0x28 the texture record t (the result), t+0x20 -> the texture
// header h: its format (h+0x1c & 0x3f) picks through the function's jump table (relocated pair, formats 0x13..0x2c) where
// the name starts: h + *(h+0x18) + 0x400 (case 0x10ab410), + 0x40 (case 0x10ab418) or + 0 (any other case, and every
// format outside the table); n+0xc the next node. v0 the record or 0 (s0-s3 / ra as the epilogue restores them).
#include "sotc_decomp.h"
#include "host_kit.h"

#include "ps2_runtime_macros.h"

namespace tex_search
{
    using namespace host_kit;

    constexpr uint32_t kSearch = 0x010AB3A8u;

    // strcmp(a, b) == 0 on guest strings (bytes compared until a NUL)
    inline bool sameName(const Block &g, uint32_t a, uint32_t b)
    {
        for (;; ++a, ++b)
        {
            const uint8_t x = g.byte(a), y = g.byte(b);
            if (x != y)
                return false;
            if (x == 0u)
                return true;
        }
    }

    void search(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t name = t.get32(4);
        const uint32_t table = t.linked(kSearch + 0x54u, kSearch + 0x5Cu);
        uint32_t node = g.word(t.linked(kSearch + 4u, kSearch + 0xCu));
        uint32_t found = 0u;
        while (node != 0u)
        {
            const uint32_t record = g.word(g.word(node + 4u) + 0x28u);
            const uint32_t header = g.word(record + 0x20u);
            const uint32_t format = (g.word(header + 0x1Cu) & 0x3Fu) - 0x13u;
            uint32_t offset = 0u;
            if (format < 0x1Au)
            {
                const uint32_t target = g.word(table + format * 4u);
                if (target == kSearch + 0x68u)
                    offset = 0x400u;
                else if (target == kSearch + 0x70u)
                    offset = 0x40u;
            }
            if (sameName(g, name, header + g.word(header + 0x18u) + offset))
            {
                found = record;
                break;
            }
            node = g.word(node + 0xCu);
        }
        t.set(2, found);
        c->pc = t.get32(31);
    }
}

SOTC_DECOMP_FUNCTION(0x010AB3A8u, texSearchMopByName, tex_search::search);
