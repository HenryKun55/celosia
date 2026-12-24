// Round NB41 (docs/decomp_nb41.md): execCondition (0x1455aa0) as host C++. It replaces decomp_hot44b.cpp's round 44 body
// (GetQuaternionByEulerYXZ, the file's other function, is euler_yxz.cpp).
//
// a0 the object, a1 a pointer into a condition table: the word there is a handle (bits 0-17 the distance back to its list's
// header, bits 18-29 the index). The header (0, or the empty one at the relocated word 0x1ee0ed4: no list) names the list:
// header +0x10 the base plus the index times the stride at header +8 -> +0xc (mult: LO / HI set). No list: v0 1. The list's
// first record's +0 is the kind: 1 all of, 2 any of (anything else: v0 0). Records (Record below, 0x50 bytes) while the
// callback is set: callback(a0 = the object, a1 / a2 / a3 the record's arguments, f12-f14 its floats, t0-t2 its 64-bit words,
// t3 record + 0x40, the stack words sp + 0 = record + 0x44 and sp + 8 = record + 0x48) through the function table with the
// original's ra (0x1455b74 / 0x1455bf0) and frame; its v0 (64 bits) against the record's expected value (sign-extended). All
// of: a mismatch gives 0, the end 1; any of: a match gives 1, the end 0.
//
// The registers as the original leaves them at each call and at the exit (s0 the record, s1 the object; v1, t4, the argument
// registers as the code sets them; s0 / s1 / ra restored from the frame, sp the entry's).
// Proof: tools/nb41_hot44b_check.py (decomp_hot44b.cpp at git 4a6223c1 against this).
#include "host_kit.h"

namespace exec_condition
{
    using namespace host_kit;

    constexpr uint32_t kEmptyHi = 0x01455AE4u, kEmptyLo = 0x01455AE8u; // the relocated lui / lw of the empty header
    constexpr uint32_t kRetAll = 0x01455B74u, kRetAny = 0x01455BF0u;
    namespace Record
    {
        constexpr uint32_t kKind = 0x00u;     // the list's first record: 1 all of, 2 any of
        constexpr uint32_t kExpected = 0x04u; // the callback's expected v0 (sign-extended)
        constexpr uint32_t kCallback = 0x08u; // 0: the list's end
        constexpr uint32_t kArgs = 0x0Cu;     // a1 / a2 / a3
        constexpr uint32_t kFloats = 0x18u;   // f12 / f13 / f14
        constexpr uint32_t kWords = 0x28u;    // t0 / t1 / t2 (64 bits each)
        constexpr uint32_t kT3 = 0x40u, kStack0 = 0x44u, kStack8 = 0x48u;
        constexpr uint32_t kSize = 0x50u;
    }

    inline uint64_t dword(const Block &g, uint32_t a)
    {
        uint64_t v;
        std::memcpy(&v, g.p<uint8_t>(a), 8);
        return v;
    }
    inline void dword(const Block &g, uint32_t a, uint64_t v) { std::memcpy(g.p<uint8_t>(a), &v, 8); }

    void entry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x30u;
        t.set(29, sp);
        dword(g, sp + 0x18u, t.get(17));
        dword(g, sp + 0x10u, t.get(16));
        dword(g, sp + 0x20u, t.get(31));
        const uint32_t a1 = t.get32(5);
        const uint32_t handle = g.word(a1);
        t.set(6, handle);
        const uint32_t off = handle & 0x3FFFFu;
        t.set64(17, t.get(4));
        const uint32_t header = off != 0u ? g.word(a1 - off) : 0u;
        uint32_t list = 0u;
        if (header != 0u && header != g.word(t.linked(kEmptyHi, kEmptyLo)))
        {
            const uint32_t stride = g.word(g.word(header + 8u) + 0xCu);
            const int64_t product = static_cast<int64_t>(static_cast<int32_t>((handle >> 18) & 0xFFFu)) * static_cast<int32_t>(stride);
            t.hiLo(sx(static_cast<uint32_t>(product >> 32)), sx(static_cast<uint32_t>(product)));
            list = g.word(header + 0x10u) + static_cast<uint32_t>(product);
        }
        uint64_t v0 = 1u;
        if (list != 0u)
        {
            t.set(16, list);
            const uint32_t kind = g.word(list + Record::kKind);
            if (kind != 1u && kind != 2u)
                v0 = 0u;
            else
            {
                const bool all = kind == 1u;
                uint32_t rec = list;
                uint32_t fn = g.word(rec + Record::kCallback);
                v0 = all ? 1u : 0u; // (no callback: all of 1, any of 0)
                while (fn != 0u)
                {
                    t.set(12, fn);
                    t.set(3, rec + Record::kStack8);
                    t.set(2, rec + Record::kStack0);
                    t.set(5, g.word(rec + Record::kArgs));
                    t.set(11, rec + Record::kT3);
                    t.set(6, g.word(rec + Record::kArgs + 4u));
                    t.set64(4, t.get(17));
                    t.set(7, g.word(rec + Record::kArgs + 8u));
                    t.setF(12, g.flt(rec + Record::kFloats));
                    t.setF(13, g.flt(rec + Record::kFloats + 4u));
                    t.setF(14, g.flt(rec + Record::kFloats + 8u));
                    t.set64(8, dword(g, rec + Record::kWords));
                    t.set64(9, dword(g, rec + Record::kWords + 8u));
                    t.set64(10, dword(g, rec + Record::kWords + 16u));
                    g.word(sp + 8u, rec + Record::kStack8);
                    g.word(sp + 0u, rec + Record::kStack0);
                    t.call(fn, all ? kRetAll : kRetAny, sp);
                    rec = t.get32(16);
                    const uint64_t expected = sx(g.word(rec + Record::kExpected));
                    t.set64(3, expected);
                    const bool match = expected == t.get(2);
                    rec += Record::kSize;
                    t.set(16, rec);
                    if (all ? !match : match)
                    {
                        v0 = all ? 0u : 1u;
                        break;
                    }
                    fn = g.word(rec + Record::kCallback);
                }
            }
        }
        t.set64(2, v0);
        const uint32_t fsp = t.get32(29);
        t.set64(16, dword(g, fsp + 0x10u));
        t.set64(17, dword(g, fsp + 0x18u));
        t.set64(31, dword(g, fsp + 0x20u));
        t.set(29, fsp + 0x30u);
        c->pc = t.get32(31);
    }
}

SOTC_DECOMP_FUNCTION(0x01455AA0u, execCondition, exec_condition::entry);
