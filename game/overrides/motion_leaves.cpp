// Round NB38 (docs/decomp_nb38.md): three small motion getters as host C++ on the game's records. They replace
// decomp_cam126.cpp's dispatchers and round D2's typed cores for them (deleted with it).
//
//   parentId (GetMotionOptionNodeParentId, 0x10b63c0): a0 the option nodes, a1 the index: the index's 0x40-byte record (the
//     table at +0x24) +0x30 word, v0.
//   localQP (GetCharacterClassOptionNodeLocalQuaternionPos, 0x10c10e0): a0 / a1 the rotation / position out, a2 the class, a3
//     the option node: the class's +0x2f0 position and +0x2ec rotation qwords for the node (16 bytes a node), v0 the node
//     record's +0x30 word.
//   rootKey (manager_sub_010AD048): a motion root track's key at a frame. a0 the key out (w 1.0), a1 the track, a2 the frame.
//     Kind (+0, s16) below 6: the float3 at *(+0xc) + frame x 12 as one qword (x, y, z, 1). Else by +6's low 4 bits: 0 the
//     float3 at *(+0xc) itself, 2 the int16 x3 at *(D + 0x18) + frame x 6, each (float) x its scale (D +4 / +0xc / +0x14) x
//     2^-15 (1 + 2^-15) + its base (D +0 / +8 / +0x10), others the float3 at D + frame x 12. f0 the last float written.
//
// What stays guest-shaped, and why:
//   - the registers the recompiled code leaves and a caller may read (the typed leaves' outputs: v0 and the others below);
//   - an address outside main RAM (or rootKey entered off its start or with sp not 16-aligned): the recompiled function (its
//     lifted copy, through recompiled()), as before.
// The kill switches a3typed / a4typed and the per-call test that recompiled() holds the lifted copy are gone (they are on and
// it does in every build since rounds A3 / A4 / D5).
// Proof: tools/nb38_geoptr_check.py (the old bodies against these, docs/decomp_nb38.md).
#include "host_kit.h"

#include "d1_native.h"

namespace motion_leaves
{
    using namespace host_kit;

    constexpr uint32_t kParentId = 0x010B63C0u, kLocalQP = 0x010C10E0u, kRootKey = 0x010AD048u;

    // main RAM as the typed leaves take it
    inline bool inRam(uint32_t a) { return a - 0x10000u < 0x1FE0000u; }

    // the recompiled function (its lifted copy), looked up once
    struct Fallback
    {
        uint32_t address;
        PS2Runtime::RecompiledFunction fn = nullptr;
        void operator()(uint8_t *block, R5900Context *c, PS2Runtime *rt)
        {
            if (__builtin_expect(fn == nullptr, 0))
                fn = sotc_decomp::recompiled(address);
            fn(block, c, rt);
        }
    };
    Fallback g_parentId{kParentId}, g_localQP{kLocalQP}, g_rootKey{kRootKey};

    // ---- GetMotionOptionNodeParentId --------------------------------------------------------------------------------------
    void parentId(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t nodes = t.get32(4), index = t.get32(5);
        if (inRam(nodes + 0x24u))
        {
            const uint32_t rec = g.word(nodes + 0x24u) + (index << 6);
            if (inRam(rec + 0x30u))
            {
                t.set(2, g.word(rec + 0x30u));
                c->pc = t.get32(31);
                return;
            }
        }
        g_parentId(block, c, rt);
    }

    // ---- GetCharacterClassOptionNodeLocalQuaternionPos ------------------------------------------------------------------
    // The leaf's other outputs: a1 the +0x2ec word, a3 node x 64, t0 the position qword, t1 the rotation's address, v1's upper
    // half the rotation's (its lower half kept).
    void localQP(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t qOut = t.get32(4), pOut = t.get32(5), cls = t.get32(6), node = t.get32(7);
        if (inRam(cls) && inRam(cls + 0x400u))
        {
            const uint32_t at = node << 4, nodes = g.word(cls + 0x358u);
            // (everything read checked before the first store; the +0x2ec word read again after it, as the leaf does)
            if (inRam(nodes + 0x24u))
            {
                const uint32_t posAt = at + g.word(cls + 0x2F0u), rec = g.word(nodes + 0x24u) + (node << 6);
                if (inRam(posAt & ~0xFu) && inRam(rec + 0x30u) && inRam((at + g.word(cls + 0x2ECu)) & ~0xFu) && inRam(pOut & ~0xFu) &&
                    inRam(qOut & ~0xFu))
                {
                    const V pos = g.q(posAt);
                    const uint32_t v0 = g.word(rec + 0x30u);
                    g.q(pOut, pos);
                    const uint32_t rotBase = g.word(cls + 0x2ECu), rotAt = at + rotBase;
                    if (inRam(rotAt & ~0xFu)) // (the store above may have changed the +0x2ec word: the recompiled function then)
                    {
                        const V rot = g.q(rotAt);
                        g.q(qOut, rot);
                        t.set(2, v0);
                        t.set(5, rotBase);
                        t.set(7, node << 6);
                        t.setQ(8, pos);
                        t.set(9, rotAt);
                        std::memcpy(reinterpret_cast<uint8_t *>(&c->r[3]) + 8, reinterpret_cast<const uint8_t *>(&rot) + 8, 8);
                        c->pc = t.get32(31);
                        return;
                    }
                }
            }
        }
        g_localQP(block, c, rt);
    }

    // ---- manager_sub_010AD048: a motion root track's key -------------------------------------------------------------------
    void rootKey(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t out = t.get32(4), tr = t.get32(5), frame = t.get32(6);
        if (c->pc != kRootKey || (t.get32(29) & 15u) != 0u || !inRam(tr) || !inRam(tr + 0xCu))
            return g_rootKey(block, c, rt);
        const int16_t kind = static_cast<int16_t>(g.half(tr));
        const uint32_t data = g.word(tr + 0xCu);
        uint64_t v0;
        float f0;
        if (kind < 6)
        {
            // the whole key as one qword (x, y, z, 1); v0 x | y << 32, v0's upper half z | 1.0 << 32
            const uint32_t p = data + frame * 12u;
            if (!inRam(p) || !inRam(p + 8u) || !inRam(out & ~0xFu))
                return g_rootKey(block, c, rt);
            const uint32_t x = g.word(p), y = g.word(p + 4u), z = g.word(p + 8u);
            const float key[4] = {g.flt(p), g.flt(p + 4u), g.flt(p + 8u), 1.0f};
            g.q(out, _mm_loadu_ps(key));
            v0 = static_cast<uint64_t>(x) | (static_cast<uint64_t>(y) << 32);
            const uint64_t upper = static_cast<uint64_t>(z) | (static_cast<uint64_t>(0x3F800000u) << 32);
            t.set64(2, v0);
            std::memcpy(reinterpret_cast<uint8_t *>(&c->r[2]) + 8, &upper, 8);
            t.setF(0, key[2]);
            t.set64(7, t.get(4));
            c->pc = t.get32(31);
            return;
        }
        const uint16_t encoding = g.half(tr + 6u);
        const uint32_t how = encoding & 0xFu;
        if (!inRam(out) || !inRam(out + 0xCu) || !inRam(data))
            return g_rootKey(block, c, rt);
        if (how == 0u)
        {
            if (!inRam(data + 8u))
                return g_rootKey(block, c, rt);
            g.flt(out + 0xCu, 1.0f);
            g.word(out, g.word(data));
            g.word(out + 4u, g.word(data + 4u));
            f0 = g.flt(data + 8u);
            g.flt(out + 8u, f0);
            v0 = encoding;
        }
        else if (how == 2u)
        {
            if (!inRam(data + 0x18u))
                return g_rootKey(block, c, rt);
            g.flt(out + 0xCu, 1.0f);
            // (the table word read after the store, as the leaf does; a refusal after it: the recompiled function stores the same 1.0)
            const uint32_t p = g.word(data + 0x18u) + frame * 6u;
            if (!inRam(p) || !inRam(p + 4u))
                return g_rootKey(block, c, rt);
            const float scale = fromBits(0x38000100u); // 2^-15 (1 + 2^-15)
            int16_t last = 0;
            f0 = 0.0f;
            for (uint32_t i = 0; i < 3u; ++i)
            {
                // (the leaf's order: the int16, the scale, the base, then cvt / mul / mul / add)
                last = static_cast<int16_t>(g.half(p + 2u * i));
                const float s = g.flt(data + 4u + 8u * i), base = g.flt(data + 8u * i);
                f0 = d1::add(d1::mul(d1::mul(static_cast<float>(static_cast<int32_t>(last)), s), scale), base);
                g.flt(out + 4u * i, f0);
            }
            v0 = static_cast<uint64_t>(static_cast<int64_t>(last));
        }
        else
        {
            const uint32_t p = data + frame * 12u;
            if (!inRam(p) || !inRam(p + 8u))
                return g_rootKey(block, c, rt);
            g.flt(out + 0xCu, 1.0f);
            g.word(out, g.word(p));
            g.word(out + 4u, g.word(p + 4u));
            f0 = g.flt(p + 8u);
            g.flt(out + 8u, f0);
            v0 = sx(p);
        }
        t.set64(2, v0);
        t.setF(0, f0);
        t.set64(7, t.get(4));
        c->pc = t.get32(31);
    }
} // namespace motion_leaves

SOTC_DECOMP_FUNCTION(0x010AD048u, manager_sub_010AD048, motion_leaves::rootKey);
SOTC_DECOMP_FUNCTION(0x010B63C0u, GetMotionOptionNodeParentId, motion_leaves::parentId);
SOTC_DECOMP_FUNCTION(0x010C10E0u, GetCharacterClassOptionNodeLocalQuaternionPos, motion_leaves::localQP);
