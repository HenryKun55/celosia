// Round NB42 (docs/decomp_nb42.md): the character link searches as host C++. It replaces decomp_chara.cpp (round 11's bodies,
// round 48's frame, round 49's table cache, round 97's links97, round D3's read-only scan).
//
// A handle is a word in a list of 28-byte entries: its low 18 bits are the distance back to the owning table's pointer, bits
// 18-29 the index in it; the object is table +0x10 + index x the element size (table +8 -> +0xc), 0 when the table is missing or
// the empty one. The empty tables' pointers and "this character" are boot-ELF data the module is linked to at run time (the
// relocated lui / lw pairs, read from the code).
//
// charaLinks (0x10ce558, a0 the object, a1 the target, f12): the character's link list (*(chara +0x10ec): count +0xc, entries
// +0x10). Links to the target from something other than this character: if that thing is one of the character's 0x80-byte
// slots (+0x30c, count +0x3fc, +4 its object, +0x44 == -2 an empty one), 010CE2E8(a0, slot, entry, f12), stopping at the first
// that returns non-zero. If none was such a slot, the links to the target from the character itself go to 010CE138(a0, chara,
// entry, f12).
//   - First a read-only scan (GetCharacterClass as its typed read when the slot holds dc2's entry): when neither callee would be
//     called, only v0 / a3 / sp / ra / pc are written.
//   - Else the walk with the guest calls in the original's 0x70-byte frame: the prologue's saves (s0-s7, fp, ra, f20), a1 at +0,
//     the "called 010CE2E8" flag at +4, the s-registers the code holds at every call (round 48: a callee chain copies a stale
//     stack slot into a heap object), the epilogue's reloads. The empty tables' words and the last table's element base / size
//     are read once between two guest calls; the second loop starts at the first entry it acts on when the first loop made no
//     call (round 97).
// findRecord (0x10cdd10, dc2's fall-back), GetAnimationClass (0x10ba7a8, dc2's fall-back) and GetCharacterClass's entry (its
// name is the slot identity other files test) are here too.
// Proof: tools/nb42_chara_check.py (the old bodies against these).
#include "host_kit.h"
#include "leaves_core.h"

namespace dc2
{
    void entryCharacterClass(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    void entryCharacterClassSw(uint8_t *block, R5900Context *c, PS2Runtime *rt);
}

namespace chara_links
{
    using namespace host_kit;

    constexpr uint32_t kSelf = 0x010CE558u, kClass = kSelf - 0xDAE8u, kSlotCall = kSelf - 0x270u, kCharaCall = kSelf - 0x420u;
    constexpr uint32_t kRam = 0x2000000u;

    inline void ret(const Thread &t, uint32_t ra) { t.c->pc = ra; }

    struct Cache
    {
        uint32_t t = 0u, base = 0u, size = 0u;
    };
    // the element the handle at h names (0: none, or the empty table whose pointer is empty)
    inline uint32_t resolve(const Block &g, uint32_t h, uint32_t empty, Cache &c)
    {
        const uint32_t v = g.word(h), off = v & 0x3FFFFu;
        if (off == 0u)
            return 0u;
        const uint32_t t = g.word(h - off);
        if (t == 0u || t == empty)
            return 0u;
        if (t != c.t)
        {
            c.t = t;
            c.base = g.word(t + 0x10u);
            c.size = g.word(g.word(t + 8u) + 0xCu);
        }
        return c.base + ((v >> 18) & 0xFFFu) * c.size;
    }
    inline uint32_t tableOf(const Block &g, uint32_t h)
    {
        const uint32_t off = g.word(h) & 0x3FFFFu;
        return off ? g.word(h - off) : 0u;
    }

    struct List
    {
        uint32_t self, base;
        int32_t count;
    };
    inline List listOf(const Thread &t, const Block &g, uint32_t chara)
    {
        const uint32_t list = g.word(chara + 0x10ECu), tb = tableOf(g, list);
        List l;
        l.self = g.word(t.linked(kSelf + 0x50u, kSelf + 0x58u));
        l.count = tb != 0u && tb != g.word(t.linked(kSelf + 0x80u, kSelf + 0x84u)) ? static_cast<int32_t>(g.word(tb + 0xCu)) : 0;
        l.base = tb != 0u && tb != g.word(t.linked(kSelf + 0xC8u, kSelf + 0xCCu)) ? g.word(tb + 0x10u) : 0u;
        return l;
    }
    // the slot of the character whose object is a (-1: none)
    inline int32_t slotOf(const Block &g, uint32_t chara, uint32_t a)
    {
        const int32_t slots = static_cast<int32_t>(g.word(chara + 0x3FCu));
        uint32_t slot = g.word(chara + 0x30Cu);
        for (int32_t k = 0; k < slots; ++k, slot += 0x80u)
            if (g.word(slot + 0x44u) != 0xFFFFFFFEu && g.word(slot + 4u) == a)
                return k;
        return -1;
    }

    // the read-only scan: false when a guest call would be made; else v0 / a3 (setA3) as the walk leaves them
    bool scan(const Thread &t, const Block &g, uint32_t object, uint32_t target, uint64_t &v0, bool &setA3, uint32_t &a3)
    {
        const uint8_t type = g.byte(object + 8u);
        const uint32_t chara = (type == 9u || type == 0x16u) ? object + 0x90u : 0u; // GetCharacterClass
        const List l = listOf(t, g, chara);
        setA3 = false;
        if (l.count <= 0)
        {
            v0 = sx(g.word(kSelf + 0xC8u) << 16); // the lui of the empty table's pointer
            return true;
        }
        const uint32_t e1a = g.word(t.linked(kSelf + 0xF4u, kSelf + 0x120u)), e1b = g.word(t.linked(kSelf + 0xF4u, kSelf + 0x178u));
        const uint32_t e2a = g.word(t.linked(kSelf + 0x248u, kSelf + 0x270u)), e2b = g.word(t.linked(kSelf + 0x248u, kSelf + 0x2C8u));
        // Round PERF4: the original's two loops (the slot links, then the links from the character itself) in one pass. Both
        // only read, and either one's hit returns false, so the order of the hits does not matter; when the two loops' empty
        // words are the same (the usual case), an entry's first handle is resolved once for both. One cache a handle column.
        Cache ca, cb;
        const bool sameA = e2a == e1a, sameB = e2b == e1b;
        uint32_t e = l.base, r = 0u;
        a3 = 0u;
        for (int32_t i = 0; i < l.count; ++i, e += 0x1Cu)
        {
            a3 = resolve(g, e, e1a, ca);
            uint32_t second = 0u;
            bool haveSecond = false;
            if (a3 != l.self)
            {
                second = resolve(g, e + 4u, e1b, cb);
                haveSecond = true;
                if (second == target && slotOf(g, chara, a3) >= 0)
                    return false;
            }
            r = sameA ? a3 : resolve(g, e, e2a, ca);
            if (r != l.self)
                continue;
            r = sameB && haveSecond ? second : resolve(g, e + 4u, e2b, cb);
            if (r == target)
                return false;
        }
        v0 = r;
        setA3 = true;
        return true;
    }

    // the walk with the guest calls, in the original's frame
    void walk(const Thread &t, const Block &g)
    {
        const uint64_t a0 = t.get(4);
        const uint32_t target = t.get32(5);
        const float f12 = t.f(12);
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31), sp1 = sp0 - 0x70u;
        const auto reg = [](int i) { return i == 8 ? 30 : 16 + i; }; // s0..s7, fp at sp1 + 0x10 + 8 i
        const auto put64 = [&](uint32_t a, uint64_t v) { std::memcpy(g.p<uint8_t>(a), &v, 8); };
        const auto get64 = [&](uint32_t a) { uint64_t v; std::memcpy(&v, g.p<uint8_t>(a), 8); return v; };
        for (int i = 0; i < 9; ++i)
            put64(sp1 + 0x10u + 8u * static_cast<uint32_t>(i), t.get(reg(i)));
        g.word(sp1 + 0x60u, bits(t.f(20)));
        g.word(sp1, target);
        put64(sp1 + 0x58u, t.get(31));
        t.set64(30, a0);
        t.setF(20, f12);
        const auto finish = [&](uint64_t v0)
        {
            t.set64(2, v0);
            for (int i = 0; i < 9; ++i)
                t.set64(reg(i), get64(sp1 + 0x10u + 8u * static_cast<uint32_t>(i)));
            t.setF(20, fromBits(g.word(sp1 + 0x60u)));
            t.set(29, sp0);
            t.set(31, ra0);
            ret(t, ra0);
        };

        t.call(kClass, kSelf + 0x40u, sp1); // GetCharacterClass
        const uint32_t chara = t.get32(2);
        t.set64(18, t.get(2)); // s2: the character
        g.word(sp1 + 4u, 0u);  // no 010CE2E8 call yet
        const List l = listOf(t, g, chara);
        t.set(23, l.self);                            // s7
        t.set(19, static_cast<uint32_t>(l.count));    // s3
        t.set(20, l.base);                            // s4
        t.set(16, l.base);                            // s0
        t.set64(17, 0u);                              // s1
        if (l.count <= 0)
            return finish(sx(g.word(kSelf + 0xC8u) << 16)); // the lui of the empty table's pointer
        t.set64(21, 0x3FFFFu);                                         // s5: the offset mask
        t.set(22, (g.word(kSelf + 0xF4u) & 0xFFFFu) << 16);            // s6: the empty table pointer's lui
        const uint32_t n1a = t.linked(kSelf + 0xF4u, kSelf + 0x120u), n1b = t.linked(kSelf + 0xF4u, kSelf + 0x178u);
        const uint32_t n2a = t.linked(kSelf + 0x248u, kSelf + 0x270u), n2b = t.linked(kSelf + 0x248u, kSelf + 0x2C8u);
        Cache tc;
        uint32_t e1a = g.word(n1a), e1b = g.word(n1b);
        // round 97: no call in the first loop and the same empty words: the second loop's first entry and last v0 noted
        const bool same = g.word(n2a) == e1a && g.word(n2b) == e1b;
        int32_t first = -1;
        uint64_t last = 0u;
        bool found = false;
        uint32_t a3 = 0u, e = l.base;
        for (int32_t i = 0; i < l.count; ++i, e += 0x1Cu)
        {
            a3 = resolve(g, e, e1a, tc);
            if (same && a3 == l.self)
            {
                const uint32_t second = resolve(g, e + 4u, e1b, tc);
                if (second == target && first < 0)
                    first = i;
                if (i == l.count - 1)
                    last = second;
                continue;
            }
            if (same && i == l.count - 1)
                last = a3;
            if (a3 == l.self || resolve(g, e + 4u, e1b, tc) != target)
                continue;
            const int32_t index = slotOf(g, chara, a3);
            if (index < 0)
                continue;
            found = true;
            g.word(sp1 + 4u, 1u);
            t.set(16, e);
            t.set(17, static_cast<uint32_t>(i));
            t.set64(4, a0);
            t.set(5, static_cast<uint32_t>(index));
            t.set(6, e);
            t.set(7, a3);
            t.set64(2, 1u);
            t.setF(12, f12);
            t.call(kSlotCall, kSelf + 0x210u, sp1);
            if (t.get(2) != 0u)
                return finish(t.get(2));
            tc = Cache{};
            e1a = g.word(n1a);
            e1b = g.word(n1b);
        }
        if (found)
            return finish(0u);
        // a3: the first loop's last handle; s4: the mask; s3: the empty table pointer's lui
        t.set(7, a3);
        t.set64(20, 0x3FFFFu);
        t.set(19, (g.word(kSelf + 0x248u) & 0xFFFFu) << 16);
        uint64_t v0 = 0u;
        e = l.base;
        tc = Cache{};
        uint32_t e2a = g.word(n2a), e2b = g.word(n2b);
        int32_t from = l.count;
        if (same)
        {
            if (first < 0)
                return finish(last);
            from = l.count - first;
            e = l.base + static_cast<uint32_t>(first) * 0x1Cu;
        }
        for (int32_t i = from; i != 0; --i, e += 0x1Cu)
        {
            v0 = resolve(g, e, e2a, tc);
            if (v0 != l.self)
                continue;
            v0 = resolve(g, e + 4u, e2b, tc);
            if (v0 != target)
                continue;
            t.set(16, e);
            t.set(17, static_cast<uint32_t>(i));
            t.set64(4, a0);
            t.set64(5, t.get(18));
            t.set(6, e);
            t.setF(12, f12);
            t.call(kCharaCall, kSelf + 0x314u, sp1);
            v0 = t.get(2);
            tc = Cache{};
            e2a = g.word(n2a);
            e2b = g.word(n2b);
        }
        finish(v0);
    }

    void entry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t object = t.get32(4);
        const auto cc = sotc_decomp::guestFunction(rt, kClass);
        uint64_t v0;
        bool setA3;
        uint32_t a3;
        if (object + 8u >= kRam || (cc != &dc2::entryCharacterClassSw && cc != &dc2::entryCharacterClass) ||
            !scan(t, g, object, t.get32(5), v0, setA3, a3))
            return walk(t, g);
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31);
        t.set(29, sp0);
        t.set(31, ra0);
        if (setA3)
            t.set(7, a3);
        t.set64(2, v0);
        ret(t, ra0);
    }

    // findRecord (0x10cdd10, a0 a handle, a1 a key, a2 an index): the table a0 belongs to has 0x4c-byte records, each led by a
    // handle. Key 0: the last record, if its handle leads to "this character"; else the first record whose handle leads to this
    // character or to the key. v0: the record's slot a2 (+4 + 8 a2), or 0.
    void findRecord(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        constexpr uint32_t kF = kSelf - 0x848u; // 0x10cdd10
        const uint32_t h = t.get32(4), key = t.get32(5), index = t.get32(6);
        const uint32_t tb = tableOf(g, h);
        const auto res = [&](uint32_t at, uint32_t emptyAt)
        {
            const uint32_t v = g.word(at), tt = tableOf(g, at);
            if (tt == 0u || tt == g.word(emptyAt))
                return 0u;
            return g.word(tt + 0x10u) + ((v >> 18) & 0xFFFu) * g.word(g.word(tt + 8u) + 0xCu);
        };
        const uint32_t base = tb != 0u && tb != g.word(t.linked(kF + 0x30u, kF + 0x34u)) ? g.word(tb + 0x10u) : 0u;
        uint32_t v0 = 0u;
        if (base != 0u)
        {
            const uint32_t count = tb != 0u && tb != g.word(t.linked(kF + 0x80u, kF + 0x84u)) ? g.word(tb + 0xCu) : 0u;
            if (key == 0u)
            {
                const uint32_t last = base + count * 76u - 0x4Cu;
                if (res(last, t.linked(kF + 0x1A0u, kF + 0x1A4u)) == g.word(t.linked(kF + 0x1D4u, kF + 0x1D8u)))
                    v0 = last + index * 8u + 4u;
            }
            else if (count != 0u)
            {
                const uint32_t empty = t.linked(kF + 0xB8u, kF + 0xC0u), self = t.linked(kF + 0xBCu, kF + 0xC4u);
                uint32_t e = base, slot = base + index * 8u + 4u;
                for (uint32_t n = count; n != 0u; --n, e += 0x4Cu, slot += 0x4Cu)
                {
                    const uint32_t r = res(e, empty);
                    if (r == g.word(self) || r == key)
                    {
                        v0 = slot;
                        break;
                    }
                }
            }
        }
        t.set(2, v0);
        ret(t, t.get32(31));
    }

    // GetAnimationClass (0x10ba7a8): by the object's type byte: 9 and 0x16 the object + 0x250, 13 (script)
    // GetScriptAnimationClass(object) + 0x2e0 (its jal at +0x58, in the function's frame), the rest 0. v0 only.
    void animationClass(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        constexpr uint32_t kA = kSelf - 0x13DB0u; // 0x10ba7a8
        const uint32_t object = t.get32(4);
        const uint32_t type = g.byte(object + 8u);
        if (type == 13u)
        {
            const uint32_t sp0 = t.get32(29), ra0 = t.get32(31);
            t.call(t.jal(kA + 0x58u), kA + 0x60u, sp0 - 0x10u);
            t.set(2, t.get32(2) + 0x2E0u);
            t.set(29, sp0);
            t.set(31, ra0);
            return ret(t, ra0);
        }
        t.set(2, (type == 9u || type == 0x16u) ? object + 0x250u : 0u);
        ret(t, t.get32(31));
    }
} // namespace chara_links

// GetCharacterClass (0x10c0a70): the proven leaf (leaves_core.h); registered in dc2_chara.cpp. The name is the slot identity
// typed_a6_rt.h, t1_core.cpp, t1_holds_list.cpp, node_quat_pos.cpp and the lifted files test.
namespace decomp_characlass
{
    void getCharacterClass(uint8_t *block, R5900Context *c, PS2Runtime *rt) { leaves_core::characterClass(block, c, rt); }
}

SOTC_DECOMP_FUNCTION(0x010CE558u, charaLinks, chara_links::entry);
