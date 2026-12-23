// Round NB38 (docs/decomp_nb38.md): SpriteMenuSetSpriteObjectParam (0x110fd90), a menu sprite's parameters, as host C++ on
// the menu's item and sprite records. It replaces round 48's body in decomp_hot48b.cpp (deleted).
//
//   a0 the sprite, a1 the item (+0 the record, +8 the texture or 0: the record's resource's +0xc, +0x10 the fade, +0x14 the
//   alpha). spriteInitObject(sprite, texture), then the fade, the record's position (+0x1c), UV (+0x2c), colour (+0x3c ..
//   +0x44 and the item's alpha: unsigned float to int conversions, the low byte of each), scale (+0x24), rotation (+0x4c),
//   priority 1, and a tail jump to spriteSetBlendMode (+0x50 the mode through the code's 7-entry jump table: 0 .. 6, else 0;
//   +0x54 / +0x58 its arguments).
//
// What stays guest-shaped, and why (every sprite setter is a guest function):
//   - the frame (0x30 bytes below sp): the saves of s0-s3 and ra as the MIPS writes them (reloaded from there before the
//     tail jump);
//   - the registers as the code leaves them at each call: s0-s3 (the record, the sprite, the item, the mode), a0-a3 / t0
//     and f12-f15 (the arguments), v0 (the jump table's index), ra / sp of each call.
// Not written (nb_abi: read by no callee or caller): f0-f2 and fcr31 as the conversions leave them.
// Proof: tools/nb38_hot48b_check.py (the old body against this, docs/decomp_nb38.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace sprite_param
{
    using namespace host_kit;

    constexpr uint32_t kSpriteInitObject = 0x010A1D50u, kSpriteSetFade = 0x010A54D0u, kSpriteSetPosition = 0x010A52D0u;
    constexpr uint32_t kSpriteSetUV = 0x010A53B8u, kSpriteSetColor = 0x010A5410u, kSpriteSetScale = 0x010A5428u;
    constexpr uint32_t kSpriteSetRotation = 0x010A5438u, kSpriteSetPriority = 0x010A54D8u, kSpriteSetBlendMode = 0x010A5440u;
    constexpr uint32_t kBlendTable = 0x01195300u; // the jump table: 0x110ff70 + 8 k sets mode k
    constexpr uint32_t kBlendCase0 = 0x0110FF70u, kBlendCase6 = 0x0110FFA0u;

    struct Item
    {
        uint32_t record, pad0, texture, pad1;
        float fade, alpha; // +0x10 / +0x14
    };
    struct Record
    {
        uint32_t handle;            // +0: the resource (a self-relative handle)
        uint8_t pad0[0x18];
        float x, y;                 // +0x1c
        float sx, sy;               // +0x24
        float u0, v0, u1, v1;       // +0x2c
        float r, g, b;              // +0x3c
        float pad1;
        float rotation;             // +0x4c
        uint32_t blend, blendA, blendB; // +0x50
    };
    static_assert(offsetof(Record, x) == 0x1C && offsetof(Record, u0) == 0x2C && offsetof(Record, rotation) == 0x4C &&
                      offsetof(Record, blend) == 0x50,
                  "record");
    struct Frame
    {
        uint64_t s0, s1, s2, s3, ra;
    };

    // an unsigned conversion as the code does it: cvt.w.s, and at 2^31 or above cvt.w.s of v - 2^31 with the top bit set
    inline uint32_t toUnsigned(float v)
    {
        const float k = fromBits(0x4F000000u);
        if (le(k, v))
            return static_cast<uint32_t>(toWord(fsub(v, k))) | 0x80000000u;
        return static_cast<uint32_t>(toWord(v));
    }

    void run(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31);
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0x30u;
        Frame *const fr = g.p<Frame>(sp);
        const uint32_t itemAt = t.get32(5);
        fr->s1 = t.get(17);
        t.set64(17, t.get(4)); // s1: the sprite
        fr->s2 = t.get(18);
        t.set64(18, t.get(5)); // s2: the item
        fr->s3 = t.get(19);
        t.set64(19, 0u); // s3: the blend mode
        fr->s0 = t.get(16);
        fr->ra = ra;
        const Item *const item = g.p<Item>(itemAt);
        uint32_t tex = item->texture;
        const uint32_t recAt = item->record;
        const Record *const rec = g.p<Record>(recAt);
        t.set(16, recAt); // s0: the record
        if (tex == 0u)
        {
            // the record's resource and its +0xc
            const uint32_t back = rec->handle & 0x3FFFFu;
            const uint32_t res = back != 0u ? g.word(recAt - back) : 0u;
            uint32_t obj = 0u;
            if (res != 0u)
                obj = res == g.word(t.linked(0x0110FDE8u, 0x0110FDECu)) ? 0u : g.word(res + 0x10u);
            tex = g.word(obj + 0xCu);
        }
        auto call = [&](uint32_t target, uint32_t ret) { t.call(target, ret, sp); };
        t.set(5, tex);
        t.set64(4, t.get(17));
        call(kSpriteInitObject, 0x0110FE10u);
        t.set64(4, t.get(17));
        t.setF(12, item->fade);
        call(kSpriteSetFade, 0x0110FE1Cu);
        t.set64(4, t.get(17));
        t.setF(12, rec->x);
        t.setF(13, rec->y);
        call(kSpriteSetPosition, 0x0110FE2Cu);
        t.set64(4, t.get(17));
        t.setF(12, rec->u0);
        t.setF(13, rec->v0);
        t.setF(14, rec->u1);
        t.setF(15, rec->v1);
        call(kSpriteSetUV, 0x0110FE44u);
        // the colour: four unsigned conversions, the low byte of each
        const uint32_t r = toUnsigned(rec->r), gg = toUnsigned(rec->g), b = toUnsigned(rec->b), a = toUnsigned(item->alpha);
        t.set64(5, r & 0xFFu);
        t.set64(6, gg & 0xFFu);
        t.set64(7, b & 0xFFu);
        t.set64(8, a & 0xFFu);
        t.set64(4, t.get(17));
        call(kSpriteSetColor, 0x0110FF20u);
        t.setF(13, rec->sy);
        t.set64(4, t.get(17));
        t.setF(12, rec->sx);
        call(kSpriteSetScale, 0x0110FF30u);
        t.set64(4, t.get(17));
        t.setF(12, rec->rotation);
        call(kSpriteSetRotation, 0x0110FF3Cu);
        t.set64(4, t.get(17));
        t.set(5, 1u);
        call(kSpriteSetPriority, 0x0110FF48u);
        // the blend mode through the jump table (its entries are case 0 + 8 k: mode k)
        const uint32_t mode = rec->blend;
        if (mode < 7u)
        {
            t.set(2, mode << 2);
            const uint32_t target = g.word(kBlendTable + (mode << 2));
            const bool known = target >= kBlendCase0 && target <= kBlendCase6 && (target & 7u) == 0u;
            t.set64(19, known ? (target - kBlendCase0) >> 3 : mode);
        }
        else
            t.set64(2, 0u);
        t.set(7, rec->blendB);
        t.set64(4, t.get(17));
        t.set(6, rec->blendA);
        t.set64(5, t.get(19));
        t.set64(16, fr->s0);
        t.set64(17, fr->s1);
        t.set64(18, fr->s2);
        t.set64(19, fr->s3);
        // the tail jump to spriteSetBlendMode
        t.call(kSpriteSetBlendMode, static_cast<uint32_t>(fr->ra), sp0);
    }
} // namespace sprite_param

SOTC_DECOMP_FUNCTION(0x0110FD90u, SpriteMenuSetSpriteObjectParam, sprite_param::run);
