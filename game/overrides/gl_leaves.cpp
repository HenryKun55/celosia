// Round NB39 (docs/decomp_nb39.md): glVertex3fv (0x108ebc0) as host C++ on the gl* block, and its entry; the other leaves are
// inline in gl_leaves.h. It replaces decomp_walk.cpp's glVertex3fv / glVertex3fvEntry (round 7).
//
// The vertex's own part (0108D358(1)): the state's lit-colour bit (0) cleared and the transform bit (3) set; the colour into
// the ring slot (+0x220); with texturing the ST (+0x210); the position (+0x200); then 0108D730 (gl_kick.cpp) with a0 the ring
// index and v0 its slot, from the caller's frame: the tail jump.
// Dead code gone with the old body: its lit path (the colour through the light rows, (state & 0xb) == 0xb: never, bit 0 is
// cleared on the line before the test) and the second clear of bit 0 after the slot writes (already clear: no ring write
// reaches the state word, 0 mod 64 bytes off the slots' writes at 0x10..0x3f mod 64).
//
// Kept: a position outside main RAM (the scratchpad: 16 bytes not inside the 32 MB) goes to the recompiled code. Not kept:
// that fall-back for a frame outside main RAM (the EE stack is in main RAM), written out in the checker as impossible.
// Proof: tools/nb39_walk4_check.py.
#include "gl_leaves.h"

namespace gl_kick
{
    void run(uint8_t *block, R5900Context *c, PS2Runtime *rt);
}

namespace gl_leaves
{
    constexpr uint32_t kRamTop = 0x02000000u;

    void vertex(const Thread &t, uint32_t position, uint32_t site, uint32_t sp)
    {
        const Block g{t.block};
        Gl *gl = g.p<Gl>(kGl);
        const uint64_t state = (gl->state & ~9ull) | 8u;
        gl->state = state;
        const uint32_t slot = kGl + (gl->index << 6);
        g.q(slot + 0x220u, g.q(kGl + 0x90u));
        if (gl->texturing != 0u)
        {
            g.flt(slot + 0x210u, gl->st[0]);
            t.setF(0, gl->st[1]);
            g.flt(slot + 0x214u, gl->st[1]);
        }
        g.q(slot + 0x200u, g.q(position));
        t.set(4, gl->index);
        t.set(2, slot);
        // the kick: straight to gl_kick::run while the table holds it, else through the table
        if (t.rt->guestFunctionAt(kKick) != gl_kick::run)
            return t.call(kKick, site + 8u, sp);
        t.set(31, site + 8u);
        t.set(29, sp);
        t.c->pc = kKick;
        gl_kick::run(t.block, t.c, t.rt);
    }

    // glVertex3fv (a0 the position): the caller's s0 / ra saved in the frame (0x10 bytes), the vertex, the kick.
    void vertexEntry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29), position = t.get32(4);
        if (position > kRamTop - 0x10u)
            return sotc_decomp::recompiled(0x0108EBC0u)(block, c, rt);
        *g.p<uint64_t>(sp - 0x10u) = t.get(16);
        *g.p<uint64_t>(sp - 8u) = t.get(31);
        vertex(t, position, t.get32(31) - 8u, sp);
    }
}

SOTC_DECOMP_AB_FUNCTION(0x0108EBC0u, glVertex3fv, gl_leaves::vertexEntry);
