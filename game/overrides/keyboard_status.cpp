// Round NB42 (docs/decomp_nb42.md): the keyboard's frame as host C++ on the key state: kbGetStatus (0x1147bd0) and
// usbdevFrameInit (0x114b880: mouseGetStatus, then the tail jump into kbGetStatus). It replaces decomp_keyboard.cpp (round
// 41's bodies, round 54's one-pass form and round D3's core).
//
// The key state at 0x1217b00: 256 keys of 12 bytes, bit 0 of each key's first word the raw state; the count word after them;
// two buffers of the same 256 keys (the selector at +0x2408 says which is current) and the count copied out. kbGetStatus(out,
// count): *count = the copied count; each key's word in out gets bit 0 held (current buffer), bit 1 pressed (held, not in the
// other buffer), bit 2 released (in the other buffer, not held); the selector flips; the raw state into the new current
// buffer; the count copied (v0; v1 the state's base). When the caller's words lie apart from the key state and the selector
// is 0 or 1 (always: the game passes 0x121b0b0 / 0x121b0ac and the selector only flips) one pass a key; else every word read
// again where the original reads it.
//
// usbdevFrameInit: mouseGetStatus(0x121b054) is a guest call with the original's ra / frame (its lifted body through the
// table, as the old run-to-return did), then kbGetStatus(0x121b0b0, 0x121b0ac). Not kept: the frame's s0 / ra saves (read by
// nobody) and s0 = the state during the call (mouseGetStatus does not read it: nb_abi).
// Proof: tools/nb42_keyboard_check.py (the old bodies against this).
#include "host_kit.h"

namespace keyboard_status
{
    using namespace host_kit;

    struct Key
    {
        uint32_t state, pad[2];
    };
    struct KeyState // at 0x1217b00
    {
        Key raw[256];      // +0x0000
        uint32_t copied;   // +0x0c00
        Key buf[2][256];   // +0x0c04
        uint32_t count;    // +0x2404
        uint32_t selector; // +0x2408
    };
    static_assert(sizeof(KeyState) == 0x240C, "KeyState");

    constexpr uint32_t kBase = 0x01217B00u, kSelect = kBase + 0x2408u, kEnd = kSelect + 4u;
    constexpr uint32_t kRam = 0x2000000u;

    // a word range apart from the key state, aligned, in main RAM
    inline bool apart(uint32_t a, uint32_t n) { return (a & 3u) == 0u && a <= kRam - n && (a + n <= kBase || a >= kEnd); }

    void status(const Thread &t, const Block &g)
    {
        uint32_t out = t.get32(4);
        const uint32_t countAt = t.get32(5);
        KeyState *const ks = g.p<KeyState>(kBase);
        const uint32_t sel = ks->selector;
        if (sel <= 1u && apart(out, 256u * 12u) && apart(countAt, 4u))
        {
            // nothing written is read again: one pass a key
            *g.p<uint32_t>(countAt) = ks->count;
            Key *const o = g.p<Key>(out);
            const Key *const cur = ks->buf[sel], *const oth = ks->buf[sel ^ 1u];
            for (int k = 0; k < 256; ++k)
            {
                const uint32_t c = cur[k].state & 1u, p = oth[k].state & 1u;
                o[k].state = (o[k].state & ~7u) | c | ((p ? 0u : c) << 1) | ((c ? 0u : p) << 2);
            }
            ks->selector = sel ^ 1u;
            Key *const next = ks->buf[sel ^ 1u];
            for (int k = 0; k < 256; ++k)
                next[k].state = (next[k].state & ~1u) | (ks->raw[k].state & 1u);
        }
        else
        {
            // any selector, the caller's words anywhere: the original's loads and stores
            const auto current = [&](uint32_t t0) { return kBase + 0xC04u + t0 + g.word(kSelect) * 0xC00u; };
            const auto other = [&](uint32_t t0) { return kBase + 4u + (g.word(kSelect) != 0u ? t0 + 0xC00u : t0 + 0x1800u); };
            g.word(countAt, ks->count);
            for (uint32_t t0 = 0; t0 < 256u * 12u; t0 += 12u, out += 12u)
            {
                const uint32_t held = g.word(current(t0)) & 1u;
                g.word(out, (g.word(out) & ~1u) | held);
                const uint32_t o = other(t0), c = current(t0);
                const uint32_t pressed = (g.word(o) & 1u) ? 0u : (g.word(c) & 1u);
                g.word(out, (g.word(out) & ~2u) | (pressed << 1));
                const uint32_t c2 = current(t0);
                const uint32_t released = (g.word(c2) & 1u) ? 0u : (g.word(other(t0)) & 1u);
                g.word(out, (g.word(out) & ~4u) | (released << 2));
            }
            g.word(kSelect, g.word(kSelect) ^ 1u);
            for (uint32_t t0 = 0; t0 < 256u * 12u; t0 += 12u)
            {
                const uint32_t at = current(t0), raw = g.word(kBase + t0) & 1u;
                g.word(at, (g.word(at) & ~1u) | raw);
            }
        }
        const uint32_t v0 = ks->copied;
        ks->count = v0;
        t.set(2, v0);
        t.set(3, kBase);
    }

    void kbGetStatus(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        status(t, Block{block});
        c->pc = t.get32(31);
    }

    void usbdevFrameInit(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        constexpr uint32_t kMouseGetStatus = 0x0114AA50u, kAfterJal = 0x0114B89Cu, kState = 0x0121B054u;
        const Thread t{block, c, rt};
        const uint64_t ra = t.get(31), sp = t.get(29);
        t.set(4, kState);
        t.call(kMouseGetStatus, kAfterJal, static_cast<uint32_t>(sp) - 0x10u);
        t.set(4, kState + 0x5Cu);
        t.set(5, kState + 0x58u);
        t.set64(31, ra);
        t.set(29, static_cast<uint32_t>(sp));
        status(t, Block{block});
        c->pc = t.get32(31);
    }
} // namespace keyboard_status

SOTC_DECOMP_FUNCTION(0x01147BD0u, kbGetStatus, keyboard_status::kbGetStatus);
SOTC_DECOMP_FUNCTION(0x0114B880u, usbdevFrameInit, keyboard_status::usbdevFrameInit);
