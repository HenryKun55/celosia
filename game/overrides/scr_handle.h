// Round NB38 (docs/decomp_nb38.md): what the SCR data interpreter's host files (scr_exec.cpp, scr_cond.cpp) share: the
// script data's resource handles, 64-bit frame words, and the AI work getter the conditions call.
//
// A handle is a word: its low 18 bits are the distance back to a word holding the handle's owner (0: no owner), bits
// 18..29 an element index. The owner's +8 names a descriptor whose +0xc is the element size, its +0x10 the element array.
// The game's "null owner" is a word the module's code names through a relocated lui / lw pair (read from the live code).
#pragma once

#include "host_kit.h"

#include <cstring>

namespace scr
{
    using namespace host_kit;

    constexpr uint32_t kLowMask = 0x3FFFFu;

    inline uint64_t ld(const Block &g, uint32_t a)
    {
        uint64_t v;
        std::memcpy(&v, g.p<uint8_t>(a), 8);
        return v;
    }
    inline void sd(const Block &g, uint32_t a, uint64_t v) { std::memcpy(g.p<uint8_t>(a), &v, 8); }

    // An FPU register given raw bits (cvt.w.s results: integers in a float register).
    inline void setBits(const Thread &t, int r, uint32_t v) { std::memcpy(&t.c->f[r], &v, 4); }

    // The null owner: the word at (lui at `site`) << 16 + (the lw at site + 4)'s immediate; also the lui's value (v0).
    struct Null
    {
        uint32_t hi, word;
    };
    inline Null nullOwner(const Thread &t, const Block &g, uint32_t site)
    {
        return {sotc_decomp::codeWord(g.base, site) << 16, g.word(t.linked(site, site + 4u))};
    }

    // An element: owner +0x10 + index x size (the mult's 64-bit product's halves into HI / LO, as the EE leaves them).
    struct Element
    {
        uint32_t desc, base, size, index, prod, at; // (prod: the mult's rd, its low word)
    };
    inline Element element(const Thread &t, const Block &g, uint32_t owner, uint32_t word)
    {
        Element e;
        e.desc = g.word(owner + 8u);
        e.index = (word >> 18) & 0xFFFu;
        e.base = g.word(owner + 0x10u);
        e.size = g.word(e.desc + 0xCu);
        const int64_t prod = static_cast<int64_t>(static_cast<int32_t>(e.index)) * static_cast<int64_t>(static_cast<int32_t>(e.size));
        t.hiLo(sx(static_cast<uint32_t>(static_cast<uint64_t>(prod) >> 32)), sx(static_cast<uint32_t>(prod)));
        e.prod = static_cast<uint32_t>(prod);
        e.at = e.base + e.prod;
        return e;
    }
} // namespace scr

namespace scr_exec
{
    void ctrlWork(uint8_t *block, R5900Context *c, PS2Runtime *rt); // getSCRDataCtrlWork (0x1455f80)
}
