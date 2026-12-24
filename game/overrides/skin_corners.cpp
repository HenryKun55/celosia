// manager_sub_01116108 (0x1116108): the skinned collision finder's triangle corners, as host C++ (round NB42; rounds 14 /
// D1 / D3 before it, decomp_skinfinder.cpp). The finder over a character's skinned collision mesh (manager_sub_01116958,
// under GetCharaRootDynamics and the camera's tests) calls it for each candidate triangle.
//
// a0 out[3], a1 the pairs out or 0, a2 the blend manager, a3 the managers (0x60 each), t0 the bone matrices (0x40 each),
// t1 the vertex lists (0x90 each, +4 the vertices), t2 the blend lists, t3 the corners' (bone, vertex) pairs. For each of
// the three corners (a1: its pair copied out first, 8 bytes):
// - bone >= 0: the vertex in the bone's manager. Not made yet (the manager's flag byte +8[vertex] clear): the vertex times
//   the bone's matrix (vmulax / vmadday / vmaddaz / vmaddw) into the manager's cache (+0x14 + 16 vertex), and
//   EntryModifiedManager(manager, vertex). out[k] = that cache entry.
// - bone -1: a blended vertex: out[k] = the blend manager's cache entry; not made yet: its list (t2[vertex]: a count, then
//   (bone, vertex) pairs, each made as above) summed in order, the sum stored there and EntryModifiedManager(blend, vertex).
//   The count runs as the code's countdown (the first pair, then (uint32)(count - 1) more): a list with no entry runs its
//   2^32 - 1 as the original does.
// EntryModifiedManager (0x11478b8) inline: the manager's count +0 up by one, the vertex into its list (+0x10: bytes,
// halves or words for the types +0xc 1, 2, 4; other types none) at the old count, its flag byte set.
//
// Left as the original leaves them: v0 = v1 = -1, the VU0 registers of the last product (vf8 / vf10 / vf14-vf17 / ACC) and
// the last sum (vf29-vf31), and its stack frame (0x70 below sp: a2, a3, t2, the counter, the saved registers; t3 where the
// inner loop of a blend with pairs out made a vertex). The frame matters: with it left out Wander walked off a ledge on the
// Mac's fixed-30 fps route (one of the ~35 callers reads it later as uninitialised locals).
// The math: the products and sums one NEON op each with the result clamp (no operand clamps: finite data), as round D1.
//
// cornersD3Core: the same corners for another native's core (decomp_collision's ClipCollisionDB, hot44a's movedPoint,
// z1_oneobj) instead of a guest call: the frame written as the adapter does, the VU0 state handed back in vu[] (vf8,
// vf14-vf17, vf10, ACC at 0-6; vf29-vf31 at 8-10, which come in as the caller's); bit 0 of the result vu[0..6] written,
// bit 1 vu[8..10]; -1 (nothing written: the caller makes the guest call) for a corner-pair output (a t3 store) or a blend
// list without entries.
#include "sotc_decomp.h"
#include "d1_native.h"
#include "host_kit.h"

#include "ps2_runtime_macros.h"

#include <cstring>

namespace skin_corners
{
    using namespace host_kit;

    struct Args
    {
        uint32_t out, pairsOut, blend, managers, matrices, lists, blendLists, pairs;
    };

    // the VU0 registers the original leaves and whether the inner loop of a blend with pairs out made a vertex (t3's slot)
    struct State
    {
        V v, rows[4], out, acc, before, added, sum;
        bool any, summed, wroteT3;
    };

    inline V add(V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); }
    inline V mul(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }

    // EntryModifiedManager(manager, index)
    inline void entry(const Block &g, uint32_t manager, uint32_t index)
    {
        const uint32_t count = g.word(manager);
        const int32_t type = static_cast<int32_t>(g.word(manager + 0xCu));
        g.word(manager, count + 1u);
        const uint32_t list = g.word(manager + 0x10u);
        if (type == 2)
        {
            const uint16_t h = static_cast<uint16_t>(index);
            std::memcpy(g.p<uint8_t>(list + count * 2u), &h, 2);
        }
        else if (type == 4)
            g.word(list + count * 4u, index);
        else if (type == 1)
            g.byte(list + count, static_cast<uint8_t>(index));
        g.byte(g.word(manager + 8u) + index, 1u);
    }

    // the vertex (bone, vertex) made in its manager's cache if not yet; its cache entry's address
    inline uint32_t vertexIn(const Block &g, const Args &a, uint32_t bone, uint32_t vertex, State &st)
    {
        const uint32_t manager = a.managers + bone * 0x60u;
        const uint32_t dst = g.word(manager + 0x14u) + vertex * 16u;
        if (g.byte(g.word(manager + 8u) + vertex) == 0u)
        {
            const V v = g.q(vertex * 16u + g.word(bone * 0x90u + a.lists + 4u));
            const uint32_t mt = bone * 0x40u + a.matrices;
            const V r0 = g.q(mt), r1 = g.q(mt + 0x10u), r2 = g.q(mt + 0x20u), r3 = g.q(mt + 0x30u);
            V t = mul(r0, bc<0>(v));
            t = add(t, mul(r1, bc<1>(v)));
            t = add(t, mul(r2, bc<2>(v)));
            const V out = add(t, mul(r3, bc<3>(v)));
            g.q(dst, out);
            entry(g, manager, vertex);
            st.v = v;
            st.rows[0] = r0;
            st.rows[1] = r1;
            st.rows[2] = r2;
            st.rows[3] = r3;
            st.out = out;
            st.acc = t;
            st.any = true;
        }
        return dst;
    }

    // a blend corner whose list has no entry (the countdown from -2)
    inline bool emptyBlend(const Block &g, const Args &a)
    {
        for (uint32_t k = 0; k < 3u; ++k)
            if (g.word(a.pairs + k * 8u) == 0xFFFFFFFFu)
            {
                const uint32_t vertex = g.word(a.pairs + k * 8u + 4u);
                if (g.byte(g.word(a.blend + 8u) + vertex) == 0u && static_cast<int32_t>(g.word(g.word(a.blendLists + vertex * 4u))) < 1)
                    return true;
            }
        return false;
    }

    // the three corners (st.before / added / sum come in as vf29 / vf30 / vf31)
    void corners(const Block &g, const Args &a, State &st)
    {
        for (uint32_t k = 0; k < 3u; ++k)
        {
            const uint32_t pair = a.pairs + k * 8u;
            if (a.pairsOut)
                std::memcpy(g.p<uint8_t>(a.pairsOut + k * 8u), g.p<uint8_t>(pair), 8);
            const uint32_t bone = g.word(pair), vertex = g.word(pair + 4u);
            if (bone != 0xFFFFFFFFu)
            {
                g.word(a.out + k * 4u, vertexIn(g, a, bone, vertex, st));
                continue;
            }
            const uint32_t dst = g.word(a.blend + 0x14u) + vertex * 16u;
            g.word(a.out + k * 4u, dst);
            if (g.byte(g.word(a.blend + 8u) + vertex) != 0u)
                continue;
            const uint32_t list = g.word(a.blendLists + vertex * 4u);
            const uint32_t more = g.word(list) - 1u;
            uint32_t at = list + 4u;
            st.sum = g.q(vertexIn(g, a, g.word(at), g.word(at + 4u), st));
            at += 8u;
            for (uint32_t i = 0; i != more; ++i, at += 8u)
            {
                st.before = st.sum;
                const bool was = st.any;
                st.any = false;
                st.added = g.q(vertexIn(g, a, g.word(at), g.word(at + 4u), st));
                if (st.any && a.pairsOut)
                    st.wroteT3 = true;
                st.any = st.any || was;
                st.sum = add(st.before, st.added);
            }
            st.summed = true;
            g.q(g.word(a.out + k * 4u), st.sum);
            entry(g, a.blend, vertex);
        }
    }

    // the frame as the original leaves it: a2, a3, t2, the loop counter (-1 at the end), the saved registers
    inline void frame(const Block &g, const Args &a, uint32_t at, const uint64_t saved[10])
    {
        for (uint32_t i = 0; i < 10u; ++i)
            std::memcpy(g.p<uint8_t>(at + 0x20u + i * 8u), &saved[i], 8);
        g.word(at, a.blend);
        g.word(at + 4u, a.managers);
        g.word(at + 8u, a.blendLists);
        g.word(at + 0xCu, 0xFFFFFFFFu);
    }

    void entryPoint(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const Args a{t.get32(4), t.get32(5), t.get32(6), t.get32(7), t.get32(8), t.get32(9), t.get32(10), t.get32(11)};
        const uint32_t at = t.get32(29) - 0x70u;
        static constexpr int kSaved[10] = {16, 17, 18, 19, 20, 21, 22, 23, 30, 31};
        uint64_t saved[10];
        for (int i = 0; i < 10; ++i)
            saved[i] = t.get(kSaved[i]);
        frame(g, a, at, saved);
        State st;
        st.any = st.summed = st.wroteT3 = false;
        st.sum = t.vf(31);
        st.before = t.vf(29);
        st.added = t.vf(30);
        corners(g, a, st);
        if (st.wroteT3)
        {
            // sq t3: its low half -1 (addiu), the high half as it came
            V t3 = t.vec(11);
            const uint64_t low = ~0ull;
            std::memcpy(&t3, &low, 8);
            g.q(at + 0x10u, t3);
        }
        if (st.any)
        {
            t.vf(8) = st.v;
            for (int k = 0; k < 4; ++k)
                t.vf(14 + k) = st.rows[k];
            t.vf(10) = st.out;
            c->vu0_acc = st.acc;
        }
        if (st.summed)
        {
            t.vf(29) = st.before;
            t.vf(30) = st.added;
            t.vf(31) = st.sum;
        }
        t.set64(2, ~0ull);
        t.set64(3, ~0ull);
        c->pc = t.get32(31);
    }

    int forCore(uint8_t *block, const uint32_t args[8], uint32_t spCall, const uint64_t saved[10], __m128 vu[11])
    {
        const Block g{block};
        const Args a{args[0], args[1], args[2], args[3], args[4], args[5], args[6], args[7]};
        if (a.pairsOut != 0u || emptyBlend(g, a))
            return -1;
        frame(g, a, spCall - 0x70u, saved);
        State st;
        st.any = st.summed = st.wroteT3 = false;
        st.before = vu[8];
        st.added = vu[9];
        st.sum = vu[10];
        corners(g, a, st);
        int flags = 0;
        if (st.any)
        {
            vu[0] = st.v;
            for (int k = 0; k < 4; ++k)
                vu[1 + k] = st.rows[k];
            vu[5] = st.out;
            vu[6] = st.acc;
            flags |= 1;
        }
        if (st.summed)
        {
            vu[8] = st.before;
            vu[9] = st.added;
            vu[10] = st.sum;
            flags |= 2;
        }
        return flags;
    }
}

// The names other files test the slot against (decomp_collision, hot44a, z1_oneobj: cornersSw; t1_holds_list and the
// typed adapters: corners, the dispatcher's alias) and the core they call.
namespace decomp_skinfinder
{
    void cornersSw(uint8_t *block, R5900Context *c, PS2Runtime *rt) { skin_corners::entryPoint(block, c, rt); }
    void corners(uint8_t *block, R5900Context *c, PS2Runtime *rt) { skin_corners::entryPoint(block, c, rt); }
    int cornersD3Core(const d1::Mem m, const uint32_t args[8], uint32_t spCall, const uint64_t saved[10], __m128 vu[11])
    {
        return skin_corners::forCore(m.base, args, spCall, saved, vu);
    }
}
SOTC_DECOMP_FUNCTION(0x01116108u, skinFinderCorners, decomp_skinfinder::cornersSw);
D1_ALIAS(0x01116108u, skinFinderCorners, decomp_skinfinder::cornersSw, decomp_skinfinder::corners);
