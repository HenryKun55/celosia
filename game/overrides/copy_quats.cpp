// Round NB36 (docs/decomp_nb36.md): CopyMultiQuaternion (0x1bc2d0, a leaf) as host C++. It replaces round 48's body in
// decomp_hot48c.cpp and its round D3 body (copyQuatsCoreD3; all deleted).
//
//   copy: a2 quadwords from a1 to a0 (each aligned down to 16 as lq / sq address it), one read then one write at a time
//     (overlapping ranges copy as the MIPS loop does). Nothing when a2's low word is <= 0; else the loop runs while the
//     index (a 32-bit counter) is below a2's full 64 bits, as the MIPS slt does. v0 the last quadword moved.
//
// What stays guest-shaped, and why: v0's 128 bits (the last lq), as the MIPS leaves them (nb_abi: no caller reads it, but a
// leaf's result costs one store).
// Proof: tools/nb36_hot48c_check.py (the old body against this, docs/decomp_nb36.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

namespace copy_quats
{
    using namespace host_kit;

    void copy(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t dst = t.get32(4), src = t.get32(5);
        if (static_cast<int32_t>(t.get32(6)) > 0)
        {
            const int64_t n = static_cast<int64_t>(t.get(6));
            int32_t i = 0;
            V q;
            do
            {
                const uint32_t off = static_cast<uint32_t>(i) << 4;
                i = static_cast<int32_t>(static_cast<uint32_t>(i) + 1u);
                q = g.q(off + src);
                g.q(off + dst, q);
            } while (static_cast<int64_t>(i) < n);
            t.setQ(2, q);
        }
        c->pc = t.get32(31);
    }
} // namespace copy_quats

SOTC_DECOMP_FUNCTION(0x001BC2D0u, CopyMultiQuaternion, copy_quats::copy);
