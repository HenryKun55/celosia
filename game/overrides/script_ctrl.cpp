// Round NB37 (docs/decomp_nb37.md): a character's script control status (its class's +0x920 64-bit mask) as host C++ on
// the game's records. It replaces decomp_scriptvm3.cpp's round 48 bodies (deleted).
//
//   The target (a0 the object): its character class; else, for an object whose layout class has a geometry pointer
//   (+0x124) naming a character (type 22), that character's class; else none (0).
//   resetAll (CharaCtrlResetAllScriptCtrlStatus): the mask cleared.
//   status<true> / status<false> (CharaCtrlSetScriptCtrlStatus / CharaCtrlResetScriptCtrlStatus): bit a1 set / cleared.
//   controlDef (checkScriptControlDef): a control definition's script condition. a1 the definition (+4 the bit, +8 the
//     mode), a0 the mask, a2 the default: mode 1 (and any mode but 2): bit set -> 1; mode 2: bit set -> 0; bit clear or
//     no definition: a2.
//
// What stays guest-shaped, and why (GetCharacterClass, GetLayoutClass and GetGeometryPointerObject are guest functions):
//   - the frames (0x10 / 0x20 bytes below sp): the s-registers' and ra's saves, reloaded from there as the MIPS does;
//   - at each call and at the exit: the general registers as the old body had them.
// Not written: the FPU and VU0 registers (no float math).
// Proof: tools/nb37_script_check.py (the old bodies against these, docs/decomp_nb37.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

namespace script_ctrl
{
    using namespace host_kit;

    constexpr uint32_t kGetCharacterClass = 0x010C0A70u, kGetLayoutClass = 0x010F1A20u, kGetGeometryObject = 0x011329C0u;
    constexpr uint32_t kResetAll = 0x010CC100u, kSet = 0x010CC178u, kReset = 0x010CC210u; // the functions' own addresses
    constexpr uint32_t kMask = 0x920u;                                                      // the class's control mask

    // (a class's mask: any address a callee hands back, so byte copies, not a 64-bit access that must be aligned on the Vita)
    inline uint64_t get64(const Block &g, uint32_t a)
    {
        uint64_t v;
        std::memcpy(&v, g.p<uint8_t>(a), 8);
        return v;
    }
    inline void put64(const Block &g, uint32_t a, uint64_t v) { std::memcpy(g.p<uint8_t>(a), &v, 8); }

    // The control target's character class (0x10cc10c-0x10cc154 in resetAll, 8 bytes later in Set / Reset: base the
    // function's address, + 8 for those two; s0 = a0 before). Returns false when the first GetCharacterClass found it (v0
    // the class; the code's branch straight to the store, s0 still a0), true after the search (v0 = s0 = the class found,
    // or 0).
    inline bool target(const Thread &t, uint32_t base, uint32_t sp)
    {
        const uint64_t obj = t.get(16);
        t.call(kGetCharacterClass, base + 0x14u, sp);
        t.set64(4, obj);
        if (t.get(2) != 0u)
            return false;
        const Block g{t.block};
        t.set64(16, 0u);
        t.call(kGetLayoutClass, base + 0x24u, sp);
        const uint32_t layout = t.get32(2);
        t.set(3, g.word(layout + 0x124u));
        t.set(4, layout + 0xC0u);
        if (t.get(3) != 0u)
        {
            t.call(kGetGeometryObject, base + 0x38u, sp);
            const uint32_t type = g.byte(t.get32(2) + 8u);
            t.set(5, 22u);
            t.set(3, type);
            t.set64(4, t.get(2));
            if (type == 22u)
            {
                t.call(kGetCharacterClass, base + 0x50u, sp);
                t.set64(16, t.get(2));
            }
        }
        t.set64(2, t.get(16));
        return true;
    }

    void resetAll(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x10u;
        uint64_t *const fr = g.p<uint64_t>(sp); // s0, ra
        t.set(29, sp);
        fr[0] = t.get(16);
        fr[1] = t.get(31);
        t.set64(16, t.get(4));
        const bool searched = target(t, kResetAll, sp);
        if (searched)
            t.set64(16, fr[0]); // (the delay slot)
        if (!searched || t.get(2) != 0u)
        {
            put64(g, t.get32(2) + kMask, 0u);
            t.set64(16, fr[0]);
        }
        t.leave(fr[1], sx(sp + 0x10u));
    }

    // Bit a1 of the target's mask set (Set) or cleared.
    template <bool Set>
    void status(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x20u;
        uint64_t *const fr = g.p<uint64_t>(sp); // s0, s1, ra
        t.set(29, sp);
        fr[0] = t.get(16);
        t.set64(16, t.get(4));
        fr[1] = t.get(17);
        fr[2] = t.get(31);
        const uint64_t bit = t.get(5);
        t.set64(17, bit);
        const bool searched = target(t, (Set ? kSet : kReset) + 8u, sp);
        if (searched)
            t.set64(16, fr[0]); // (the delay slot)
        if (!searched || t.get(2) != 0u)
        {
            const uint32_t at = t.get32(2) + kMask;
            const uint64_t one = 1ull << (bit & 0x3Fu);
            const uint64_t v = Set ? (get64(g, at) | one) : (get64(g, at) & ~one);
            t.set(4, at);
            t.set64(3, Set ? one : ~one);
            t.set64(2, v);
            put64(g, at, v);
            t.set64(16, fr[0]);
        }
        t.set64(17, fr[1]);
        t.leave(fr[2], sx(sp + 0x20u));
    }

    void controlDef(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint32_t def = t.get32(5);
        const bool none = t.get(5) == 0u;
        t.set64(2, t.get(6));
        if (!none)
        {
            const Block g{block};
            const uint32_t bitNo = g.word(def + 4u);
            const int32_t mode = static_cast<int32_t>(g.word(def + 8u));
            const uint64_t one = 1ull << (bitNo & 0x3Fu);
            const uint64_t hit = t.get(4) & one;
            t.set(3, bitNo);
            t.set(5, static_cast<uint32_t>(mode));
            t.set(7, 1u);
            t.set64(4, hit);
            if (mode == 2)
            {
                t.set(3, 2u);
                if (hit == 0u)
                    t.setQ(2, t.vec(6));
                else
                    t.set64(2, 0u);
            }
            else
            {
                if (mode != 1)
                    t.set(3, 2u);
                if (hit == 0u)
                    t.setQ(2, t.vec(6));
                else
                    t.set64(2, 1u);
            }
        }
        c->pc = t.get32(31);
    }
} // namespace script_ctrl

SOTC_DECOMP_FUNCTION(0x010CC210u, CharaCtrlResetScriptCtrlStatus, script_ctrl::status<false>);
SOTC_DECOMP_FUNCTION(0x010CC178u, CharaCtrlSetScriptCtrlStatus, script_ctrl::status<true>);
SOTC_DECOMP_FUNCTION(0x010CC100u, CharaCtrlResetAllScriptCtrlStatus, script_ctrl::resetAll);
SOTC_DECOMP_FUNCTION(0x010CC730u, checkScriptControlDef, script_ctrl::controlDef);
