// Round NB42 (docs/decomp_nb42.md): the player's life bar's per-frame layout (gamecore_sub_013F8B58, next to
// playerlifebar_sethp) as host C++ on the bar's structs. It replaces decomp_hot47b.cpp (round 47's body).
//
// a0 the life bar, f12 the frame step. The layout table (11 records, 0x146b670) is taken as the original's frame copy (a
// snapshot); a work area of 11 sprites (iosMallocAlign) gets each record's sprite from its descriptor
// (SpriteMenuSetSpriteObjectParam) and fade (spriteSetFade). The bar's length from getPlayerMaxHp: the extra length (whole
// units of the width) and the stretch. Under half life the bar pulses (the phase at 0x11f8624, iosGetSinf). Three sprites get
// their texture's width stretched (spriteSetTextureCoordinateSTFromUV), two their u / width cut by the gauge's shown / target
// values (spriteSetTextureCoordinateUV). Each record then: its rectangle by its placement kind (the module's jump table read
// at run time), y moved by half of 0x1c0 - the screen height (getDrawScreenHeight, twice), the draw word's bits into the
// sprite's flags and its draw callback (sprite, rectangle, draw word; f12 the pulse or 1, f13 the bar's scale x the draw
// scale). The work area freed; the shown value chases the target and snaps to it once past it (or when the target stopped).
//
// The callees are guest calls with the original's ra and frame (sp - 0x200); their arguments as the original sets them (nb_abi
// IN sets: tools/nb32kit/abi_q.py), the rectangle in the frame at sp + 0x140 where the draw callback reads it (a kind >= 5
// draws whatever the frame holds there, as the original). The float operations are the original's in order (host_kit: the
// clamps). Not kept: the s-register / fp / f20..f26 saves (this code keeps its values in host locals), the scratch f0..f6
// and fcr31's condition bit and divide flags (no caller reads them: nb_abi's reads of 0x13f8b58, cfc1scan). v0 = the gauge.
// Proof: tools/nb42_lifebar_check.py (the old body against this).
#include "host_kit.h"

namespace life_bar_layout
{
    using namespace host_kit;

    struct LayoutRecord // 0x1c bytes
    {
        uint32_t sprite;   // +0x00 the sprite number
        uint32_t pad0;
        uint32_t kind;     // +0x08 the placement kind
        uint32_t draw;     // +0x0c the draw callback
        uint32_t pad1;
        uint32_t drawWord; // +0x14
        uint32_t pulse;    // +0x18
    };
    static_assert(sizeof(LayoutRecord) == 0x1C, "LayoutRecord");

    struct SpriteRecord // a descriptor's sprite record
    {
        uint8_t pad0[0x24];
        float scaleX, scaleY; // +0x24 / +0x28
        float u, v;           // +0x2c / +0x30
        float w, h;           // +0x34 / +0x38
    };
    struct Descriptor // 0x1c bytes
    {
        uint32_t tex; // +0x00 its sprite record
        uint8_t pad0[0xC];
        float fade;   // +0x10
        uint8_t pad1[8];
    };
    static_assert(sizeof(Descriptor) == 0x1C, "Descriptor");
    struct WorkSprite // 0x50 bytes
    {
        uint8_t pad0[0x30];
        float x, y;     // +0x30 / +0x34
        uint8_t pad1[0x10];
        uint64_t flags; // +0x48
    };
    static_assert(sizeof(WorkSprite) == 0x50, "WorkSprite");
    struct Gauge
    {
        float target, previous, shown, speed;
    };

    // the callees' jal sites (relocated: their targets read from the code) and return addresses
    constexpr uint32_t kSiteMalloc = 0x013F8C9Cu, kPoolHi = 0x013F8C84u, kPoolLo = 0x013F8C88u, kSiteSetParam = 0x013F8CD8u,
                       kSiteFade = 0x013F8CF8u, kGetPlayerMaxHp = 0x013583F8u, kSiteSin = 0x013F8DDCu, kSiteSTFromUV = 0x013F8EC0u,
                       kSiteUV = 0x013F8F80u, kSiteHeight1 = 0x013F919Cu, kSiteHeight2 = 0x013F91BCu, kSiteFree = 0x013F92B0u,
                       kDrawRet = 0x013F92A4u;
    // the data
    constexpr uint32_t kLayout = 0x0146B670u, kStretched = 0x0146B7A8u, kCut = 0x0146B7B8u, kKindTable = 0x0146B7C0u,
                       kGauge = 0x01466B70u, kPhase = 0x011F8624u, kDrawScale = 0x011F85B0u + 0x14u;
    // the kinds' code addresses (the jump table's entries)
    constexpr uint32_t kKindCentred = 0x013F9008u, kKindLeft = 0x013F9058u, kKindBoth = 0x013F90A8u, kKindShown = 0x013F9100u,
                       kKindTarget = 0x013F9118u;
    constexpr uint64_t kClear49 = 0xFFF9FFFFFFFFFFFFull, kClear51 = 0xFFE7FFFFFFFFFFFFull;

    void entry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x200u, rect = sp + 0x140u;
        const uint32_t bar = t.get32(4);
        const float dt = t.f(12), half = 0.5f, one = 1.0f;
        Gauge *const gauge = g.p<Gauge>(kGauge);
        const auto call = [&](uint32_t target, uint32_t ret) { t.call(target, ret, sp); };
        const auto descriptor = [&](uint32_t n) { return g.p<Descriptor>(g.word(bar + 4u) + n * 0x1Cu); };
        const auto texOf = [&](const Descriptor *d) { return g.p<SpriteRecord>(d->tex); };

        LayoutRecord layout[11]; // the frame's copy
        std::memcpy(layout, g.p<uint8_t>(kLayout), sizeof layout);

        // the sprite work area
        const float width = g.p<SpriteRecord>(descriptor(7)->tex)->w;
        t.set(4, t.linked(kPoolHi, kPoolLo));
        t.set(5, 0x370u);
        t.set(6, 0x10u);
        call(t.jal(kSiteMalloc), kSiteMalloc + 8u);
        const uint32_t work = t.get32(2);
        const auto sprite = [&](uint32_t n) { return work + n * 0x50u; };
        for (const LayoutRecord &r : layout)
        {
            const uint32_t desc = g.word(bar + 4u) + r.sprite * 0x1Cu;
            t.set(4, sprite(r.sprite));
            t.set(5, desc);
            call(t.jal(kSiteSetParam), kSiteSetParam + 8u);
            t.setF(12, g.p<Descriptor>(desc)->fade);
            t.set(4, sprite(r.sprite));
            call(t.jal(kSiteFade), kSiteFade + 8u);
        }

        // the bar's length from the player's max HP; the low-life pulse
        call(kGetPlayerMaxHp, 0x013F8D14u);
        float stretch = fdiv(t.f(0), 100.0f);
        const float lowness = fadd(fsub(half, gauge->shown), fsub(half, gauge->shown));
        const float extra = toFloat(toWord(fmul(width, fsub(stretch, one))));
        stretch = fdiv(fadd(extra, width), width);
        float pulse = one;
        if (!le(lowness, 0.0f))
        {
            const float rate = fdiv(fmul(fmul(dt, fromBits(0x40490FDAu)), 30.0f), fadd(fmul(fsub(one, lowness), 10.0f), fmul(lowness, 3.0f)));
            const float phase = fadd(g.flt(kPhase), rate);
            g.flt(kPhase, phase);
            t.setF(12, phase);
            call(t.jal(kSiteSin), kSiteSin + 8u);
            pulse = fadd(fmul(fmul(fadd(t.f(0), one), half), 5.0f), one);
        }

        g.word(bar + 0x30u, 0u);
        // three sprites with the texture's width stretched (the numbers through the frame's rectangle words, as the original)
        std::memcpy(g.p<uint8_t>(rect), g.p<uint8_t>(kStretched), 12);
        for (uint32_t i = 0; i < 3u; ++i)
        {
            const uint32_t n = g.word(rect + i * 4u);
            WorkSprite *const spr = g.p<WorkSprite>(sprite(n));
            const SpriteRecord *const tex = texOf(descriptor(n));
            spr->flags = (spr->flags & kClear49 & kClear51) | 0x0010000000000000ull;
            t.setF(14, fmul(tex->w, stretch));
            t.setF(15, tex->h);
            t.setF(12, tex->u);
            t.setF(13, tex->v);
            t.set(4, sprite(n));
            call(t.jal(kSiteSTFromUV), kSiteSTFromUV + 8u);
        }
        // two sprites cut by the gauge's shown / target values
        const float cut[2] = {gauge->shown, gauge->target};
        std::memcpy(g.p<uint8_t>(rect), g.p<uint8_t>(kCut), 8);
        for (uint32_t i = 0; i < 2u; ++i)
        {
            const uint32_t n = g.word(rect + i * 4u);
            const float left = fsub(one, cut[i]);
            const SpriteRecord *const tex = g.p<SpriteRecord>(g.p<Descriptor>(g.word(bar + 4u) + n * 0x1Cu)->tex);
            t.set(4, sprite(n));
            const float w = tex->w, gone = fmul(w, left);
            t.setF(15, tex->h);
            t.setF(13, tex->v);
            t.setF(14, fsub(w, gone));
            t.setF(12, fadd(tex->u, gone));
            call(t.jal(kSiteUV), kSiteUV + 8u);
        }

        // each record's rectangle and draw
        for (const LayoutRecord &r : layout)
        {
            const Descriptor *const desc = descriptor(r.sprite);
            WorkSprite *const spr = g.p<WorkSprite>(sprite(r.sprite));
            const SpriteRecord *const tex = texOf(desc);
            if (r.kind < 5u)
            {
                uint32_t kind = g.word(kKindTable + r.kind * 4u);
                if (kind != kKindCentred && kind != kKindLeft && kind != kKindBoth && kind != kKindShown && kind != kKindTarget)
                {
                    static constexpr uint32_t kByNumber[5] = {kKindCentred, kKindLeft, kKindBoth, kKindShown, kKindTarget};
                    kind = kByNumber[r.kind]; // (a table this code does not know: never, it is the module's own)
                }
                float yHalf;
                if (kind == kKindCentred || kind == kKindLeft || kind == kKindBoth)
                {
                    // centred on the sprite; kinds 1 / 2 the left / both x moved left by the extra length
                    float x0 = fsub(spr->x, fmul(tex->w, half));
                    if (kind != kKindCentred)
                        x0 = fsub(x0, extra);
                    g.flt(rect, x0);
                    g.flt(rect + 4u, fsub(spr->y, fmul(tex->h, half)));
                    float x1 = fadd(spr->x, fmul(tex->w, half));
                    if (kind == kKindBoth)
                        x1 = fsub(x1, extra);
                    g.flt(rect + 8u, x1);
                    yHalf = fmul(tex->h, half);
                }
                else
                {
                    // kinds 3 / 4: the gauge's shown / target value along the stretched bar
                    const float value = kind == kKindShown ? gauge->shown : gauge->target;
                    const float length = fadd(extra, fmul(tex->w, tex->scaleX));
                    g.flt(rect, fadd(fsub(spr->x, extra), fsub(length, fmul(length, value))));
                    g.flt(rect + 4u, fsub(spr->y, fmul(fmul(tex->h, half), tex->scaleY)));
                    g.flt(rect + 8u, fadd(spr->x, fmul(tex->w, tex->scaleX)));
                    yHalf = fmul(fmul(tex->h, half), tex->scaleY);
                }
                g.flt(rect + 12u, fadd(spr->y, yHalf));
            }
            // y0 / y1 moved by half of 0x1c0 - the screen height
            call(t.jal(kSiteHeight1), kSiteHeight1 + 8u);
            g.flt(rect + 4u, fsub(g.flt(rect + 4u), toFloat(static_cast<int32_t>(0x1C0u - t.get32(2)) >> 1)));
            call(t.jal(kSiteHeight2), kSiteHeight2 + 8u);
            g.flt(rect + 12u, fsub(g.flt(rect + 12u), toFloat(static_cast<int32_t>(0x1C0u - t.get32(2)) >> 1)));

            // the draw word's bits into the flags, then the draw callback
            spr->flags = (((spr->flags & kClear49) | (static_cast<uint64_t>(r.drawWord & 3u) << 49)) & kClear51) | 0x0008000000000000ull;
            t.setF(12, r.pulse == 0u ? one : pulse);
            t.setF(13, fmul(g.flt(bar + 0xCu), g.flt(kDrawScale)));
            t.set(4, sprite(r.sprite));
            t.set(6, r.drawWord);
            t.set(5, rect);
            t.set(3, r.draw); // (jalr v1)
            call(r.draw, kDrawRet);
        }

        t.set(4, work);
        call(t.jal(kSiteFree), kSiteFree + 8u);

        // the shown value chases the target; past it (or with the target still) it snaps to it
        const float shown = fadd(gauge->shown, fmul(fmul(fmul(fsub(gauge->target, gauge->previous), gauge->speed), dt), 30.0f));
        const float ahead = fsub(gauge->target, shown);
        gauge->shown = shown;
        const float side = lt(ahead, 0.0f) ? -1.0f : lt(0.0f, ahead) ? 1.0f : 0.0f; // where the target still is
        const float moved = fsub(gauge->target, gauge->previous);
        const float went = lt(moved, 0.0f) ? -1.0f : lt(0.0f, moved) ? 1.0f : 0.0f; // where the target went
        if (!eq(side, went))
        {
            const float target = gauge->target;
            g.word(kGauge + 0xCu, 0u);
            gauge->previous = target;
            gauge->shown = target;
        }

        t.set(2, kGauge);
        t.leave(ra, entrySp);
    }
} // namespace life_bar_layout

SOTC_DECOMP_FUNCTION(0x013F8B58u, gamecore_sub_013F8B58, life_bar_layout::entry);
