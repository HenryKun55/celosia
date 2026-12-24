// Round NB41 (docs/decomp_nb41.md): texTransResolve (0x10a54f0) as host C++: the texture transfer requests' resolve, once a
// frame. It replaces decomp_textrans.cpp (round 41's walk, round 44's walk over every list, rounds 46 / 47's hand-offs).
//
// The descriptor block D from iosAllocPacketPtrPath1(0x100) (s2 for the records), isysObjWaitSema, then the request lists
// (*0x1215e44, *0x1215e4c of them; the count re-read after each list), each a chain of records through +0x1c: a record with
// work (type 1, the VRAM reset; type 0 with a texture or a CLUT request) is done by tex_records.cpp, the rest are skipped;
// isysObjSignalSema, and the return with the callee-saved registers as at the entry (the original's epilogue reloads them from
// its frame) and v0 as SignalSema leaves it. The three guest calls are relocated jals, called where the code points, with the
// original's ra and its frame's sp (sp - 0xe0).
//
// What the old body did that is gone (tools/nb41_texresolve_check.py's header has the reasons): the frame's stores (the
// prologue's saves at sp + 0x90..0xd8, the record / list index at sp + 0x30 / 0x34: below the caller's sp, dead on return),
// the scratch registers the original sets around the walk (a0-a2, v0, v1, t0-t2: texTransResolve's callers read none of its
// registers, the records read only s2), the back edges' EE checkpoints (they never left the function).
#include "host_kit.h"

namespace tex_records
{
    // tex_records.cpp: a record with work (s2 the descriptor block).
    void run(const host_kit::Thread &t, uint32_t sp, uint32_t e);
}

namespace tex_resolve
{
    using namespace host_kit;

    constexpr uint32_t kLists = 0x01215E44u, kListCount = 0x01215E4Cu; // the lists' array and their count
    constexpr uint32_t kAllocSite = 0x010A551Cu, kWaitSite = 0x010A5524u, kSignalSite = 0x010A8E00u;

    // A record with work: type 1, or type 0 with a texture (+0x10) or a CLUT request (+0x14).
    inline bool hasWork(const Block &g, uint32_t e)
    {
        const uint32_t type = g.word(e);
        return type == 1u || (type == 0u && (g.word(e + 0x10u) != 0u || g.word(e + 0x14u) != 0u));
    }

    void resolve(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        uint64_t saved[10];
        static constexpr int kSaved[10] = {16, 17, 18, 19, 20, 21, 22, 23, 30, 31};
        for (int i = 0; i < 10; ++i)
            saved[i] = t.get(kSaved[i]);
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0xE0u;
        t.set(4, 0x100u);
        t.call(t.jal(kAllocSite), kAllocSite + 8u, sp);
        t.set64(18, t.get(2)); // D
        t.call(t.jal(kWaitSite), kWaitSite + 8u, sp);
        for (int32_t i = 0; i < static_cast<int32_t>(g.word(kListCount)); ++i)
            for (uint32_t e = g.word(g.word(kLists) + (static_cast<uint32_t>(i) << 2)); e != 0u; e = g.word(e + 0x1Cu))
                if (hasWork(g, e))
                    tex_records::run(t, sp, e);
        t.call(t.jal(kSignalSite), kSignalSite + 8u, sp);
        for (int i = 0; i < 10; ++i)
            t.set64(kSaved[i], saved[i]);
        t.set(29, sp0);
        c->pc = static_cast<uint32_t>(saved[9]);
    }
}

SOTC_DECOMP_FUNCTION(0x010A54F0u, texTransResolve, tex_resolve::resolve);
