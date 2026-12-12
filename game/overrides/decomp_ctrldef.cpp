// manager_sub_010C7B28 (round 11): one condition of a character's control
// definition (the player's and the AI's state machine, 010CA230 /
// 010C9B10 / CheckControlDef: ~380 calls a frame on the route's walk, 1.2%
// of the calibrated Vita3K game thread recompiled).
//
// a0 the object, a1 its character class (t0), a2 its control status, a3 the
// condition: +0 the type (a jump table at 0x11936c0 for 2..0x83), +4 / +0xc
// a range's low / high (f20 / f21: below -10000 / -180 / 0, depending on the
// type, the bound is not tested), +0x14 a packed link (the record s0 points
// at), +0x18 / +0x20 a mask and its value (s4 / s5), +0x28 the sense (0: the
// result inverted). v0 the result; 0 when the case set the "abort" word
// (sp + 0x44: types 0x1a, 0x47, 0x56 and 0x4c).
//
// Every type is here (round NB13: the last 36, read from the MIPS: the guest
// calls, the abort word, the inline -10000 compares and their shared tails,
// cvt.s.w, the relocated read, their own compare orders), each as its code has
// it (the same loads, compares and guest calls; f0 as the case leaves it,
// fcr31's condition bit as its last compare). The jump table (0x11936c0, 130
// words) is constant in the ELF and every word is its case's `target` below
// (verified from build/recomp/game/SOTC.elf: 0 differ), so the function never
// runs its recompiled body any more. Round 43's ~75 types were found by
// grouping the cases' instruction sequences (build/agent-scratch/r43/forkH/
// sig.py).
//
// SOTC_CTRLDEF_STATS=1 (measuring): the condition types seen, every 20 000 calls.
#include "sotc_decomp.h"
#include "runtime/ps2_diag.h"
#include "d1_native.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace decomp_ctrldef
{
    using sotc_decomp::returnTo;

    constexpr uint32_t kCond = 0x010C7B28u, kSurfaceAttribute = 0x01132AF0u;
    // Round NB13: the other guest functions the cases call (their jal sites read from the ELF, none written by the game's linker:
    // docs/nb1_linked.txt names only 0x10c7ed0 / 0x10c7ed8 / 0x10c8198 in this function).
    constexpr uint32_t kGroupFirst = 0x001C7110u, kGroupNext = 0x001C76D0u, kGroupExit = 0x001C77B8u, kScrLwsOriClass = 0x0110D868u,
                       kLayoutClass = 0x010F1A20u, kGeometryObject = 0x011329C0u, kSlopeDegree = 0x011327F8u;

    struct R
    {
        const uint8_t *rdram;
        uint32_t u32(uint32_t a) const
        {
            uint32_t v;
            std::memcpy(&v, rdram + (a & PS2_RAM_MASK), 4);
            return v;
        }
        int32_t s32(uint32_t a) const { return static_cast<int32_t>(u32(a)); }
        uint64_t u64(uint32_t a) const
        {
            uint64_t v;
            std::memcpy(&v, rdram + (a & PS2_RAM_MASK), 8);
            return v;
        }
        int8_t s8(uint32_t a) const { return static_cast<int8_t>(rdram[a & PS2_RAM_MASK]); }
        float f(uint32_t a) const
        {
            float v;
            std::memcpy(&v, rdram + (a & PS2_RAM_MASK), 4);
            return v;
        }
    };

    // The case kinds.
    enum Kind : uint8_t
    {
        None,
        Range,      // optional pre-test word, then x against the bounds
        RangeSq,    // type 0x40: x against the bounds squared
        Bit,        // a bit of the 64-bit word at a2 + 0xf8 (dsll n; dsra32; andi 1)
        Word,       // a word (lw) or byte (lb) nonzero
        Mask,       // a doubleword (ld) masked by s4 against s5
        BitOfS0,    // types 0x38 / 0x39: bit *(s0 + 4) of a2 + 0x1c0 / 0x1c8
        EqS0,       // type 0x54: *(t0 + 0x1c0) == s0
        Target,     // type 0x49: the character class of *(t0 + 0x960), its +0x750 == s0
        Owner,      // type 0x45
        EqS4,       // type 0x57: *(a2 + 0x1a4) == s4
        SubAnim,    // type 0x55: SearchSubAnimation(t0, s0) >= 0
        Surface,    // types 0x58 / 0x27: a pre-test word, GetGeometryPointerSurfaceAttribute, then Mask
        Flag3a,     // type 0x3a
        ByteZero,   // types 0x20 / 0x21 (round 43): a byte zero
        // Round NB13 (the old body only; the D3 core returns -1 for them):
        Idx37,      // type 0x37: *(t0 + 0x111c + 4 * (int32)s4) == s0
        Reloc35,    // type 0x35: *(t0 + 0x438) against the word at the relocated address (lui / lw at 0x10c7ed0 / 0x10c7ed8)
        Pair4a,     // types 0x4a / 0x4b: t0 + 0x1dc against two optional bounds
        ClassVia,   // types 0x47 / 0x56: the class of *(GetCharacterClass(a0) + 0x950), its +off == s0; the abort word
        Mode5b,     // type 0x5b: s4 against the mode at t0 + 0x260
        Mode5c,     // type 0x5c
        ClearCnt62, // type 0x62: getGameClearCnt() >= (int32)s4
        Range59,    // types 0x59 / 0x5a: a range (the prologue's -10000 flags) unless +0xa8 == 0 and +0xa4 == -1
        Range10k,   // the inline -10000 compares (types 0x0d-0x10, 0x12-0x15, 0x25, 0x29-0x2b, 0x2e)
        Range0Sq,   // types 0x2c / 0x2d: inline compares against 0, the squared bounds
        RangeSqPre, // types 0x1d / 0x19: the -180 flags, the squared bounds, f0 loaded always
        Abort1a,    // type 0x1a
        Slope28,    // type 0x28: GetGeometryPointerSurfaceSlopeDegree, then a -180 range
        Obj32,      // types 0x32 / 0x33: GetGeometryPointerObject's character class, its +0x750 == s0
        Cvt44,      // type 0x44: cvt.s.w of a2 + 0x8c, a -180 range
        Group4c,    // type 0x4c: the isys group walk
        RangeInd,   // type 0x0b: *(t0 + 0x19c) + 0x88, the -10000 flags, strict
    };
    // Bounds: which "not tested" flag each side has and its compare.
    enum Flag : uint8_t
    {
        F10000, // below -10000 (t2 for low, t5 for high)
        F180,   // below -180 (s2 / s3)
        F0,     // below 0 (t3 / t7)
    };
    struct Case
    {
        uint8_t type;
        uint32_t target; // the jump table's entry
        Kind kind;
        // Range: base register (0: a2 + 0x80 = a0, 1: a2 + 0x100 = t1, 2: t0), pre-test offset (or -1), x offset,
        // flags, low strict (f20 < x) or not (f20 <= x), high strict (x < f21) or not (x <= f21),
        // the pre-test's result when its word is 0 (s1 then).
        uint8_t base = 0;
        int32_t pre = -1;
        uint32_t off = 0;
        Flag flag = F0;
        bool lowStrict = false, highStrict = false, preTrue = false;
        bool byte = false; // Word: lb
        uint32_t shift = 0; // Bit
        uint32_t frameAt = 0, jalSite = 0; // Surface: the result's frame slot, the jal
        // Round 43: the pre-test a byte (lb) and its base when not the
        // value's (0xff: the same); the case one of round 43's (SOTC_HOTLIST).
        bool preByte = false;
        uint8_t preBase = 0xFF;
        bool r43 = false;
    };

    // From the disassembly (the address each case's code starts at, as the
    // table holds it).
    constexpr Case kCases[] = {
        {0x49, 0x010C7FD8u, Target},
        {0x58, 0x010C8060u, Surface, 1, 0xA8, 0x210, F0, false, false, false, false, 0, 0x20, 0x010C806Cu},
        {0x27, 0x010C8298u, Surface, 2, 0xFBC, 0xF70, F0, false, false, false, false, 0, 0x30, 0x010C82A4u},
        {0x38, 0x010C7CC0u, BitOfS0, 0, -1, 0x1C0},
        {0x39, 0x010C7CD0u, BitOfS0, 0, -1, 0x1C8},
        {0x40, 0x010C86D8u, RangeSq, 0, -1, 0x0, F0, true, false},
        {0x57, 0x010C8170u, EqS4},
        {0x45, 0x010C7F88u, Owner},
        {0x65, 0x010C9698u, Bit, 0, -1, 0, F0, false, false, false, false, 0x1D},
        {0x66, 0x010C96C8u, Bit, 0, -1, 0, F0, false, false, false, false, 0x1C},
        {0x6b, 0x010C96E0u, Bit, 0, -1, 0, F0, false, false, false, false, 0x1E},
        {0x55, 0x010C8668u, SubAnim},
        {0x04, 0x010C8278u, Mask, 2, -1, 0x690},
        {0x6d, 0x010C9418u, Range, 0, 0x38, 0x3C, F0, true, false},
        {0x68, 0x010C9360u, Range, 0, 0x24, 0x28, F0, true, false},
        {0x54, 0x010C8650u, EqS0, 0, -1, 0x1C0}, // *(s7) = *(t0 + 0x1c0)
        {0x41, 0x010C8800u, Range, 1, 0x0, 0x4, F180, false, false, true},
        {0x43, 0x010C8768u, Range, 0, -1, 0x4, F180, true, false},
        {0x6c, 0x010C9410u, Word, 0, -1, 0x34},
        {0x67, 0x010C9358u, Word, 0, -1, 0x20},
        {0x02, 0x010C88A0u, Range, 2, 0x124, 0x6B4, F180, false, false},
        {0x4d, 0x010C8950u, Range, 2, 0x124, 0x6BC, F180, false, false},
        {0x05, 0x010C91A8u, Range, 1, -1, 0x10, F10000, true, true},
        {0x06, 0x010C91F0u, Range, 1, -1, 0x14, F10000, true, true},
        {0x07, 0x010C9238u, Range, 1, -1, 0x18, F10000, true, true},
        {0x3a, 0x010C9108u, Flag3a},

        // ---- round 43 --------------------------------------------------------
        // Ranges with a word pre-test (base t0 = 2, a0 = 0; the pre-test's
        // delay slot reloads the abort word: false when it is 0).
        {.type = 0x03, .target = 0x010C88F8u, .kind = Range, .base = 2, .pre = 0x124, .off = 0x6B8, .flag = F180, .r43 = true},
        {.type = 0x4e, .target = 0x010C89A8u, .kind = Range, .base = 2, .pre = 0x124, .off = 0x6C0, .flag = F180, .r43 = true},
        {.type = 0x16, .target = 0x010C8AF8u, .kind = Range, .base = 2, .pre = 0x610, .off = 0x624, .flag = F180, .r43 = true},
        {.type = 0x17, .target = 0x010C8B50u, .kind = Range, .base = 2, .pre = 0x670, .off = 0x67C, .flag = F180, .r43 = true},
        {.type = 0x1c, .target = 0x010C8C08u, .kind = Range, .base = 2, .pre = 0xED0, .off = 0xEDC, .flag = F180, .r43 = true},
        {.type = 0x22, .target = 0x010C8A00u, .kind = Range, .base = 2, .pre = 0xF3C, .off = 0xF48, .flag = F10000, .r43 = true},
        {.type = 0x24, .target = 0x010C8AA0u, .kind = Range, .base = 2, .pre = 0xF3C, .off = 0xF50, .flag = F10000, .r43 = true},
        {.type = 0x1b, .target = 0x010C8C60u, .kind = Range, .base = 2, .pre = 0xE70, .off = 0xE88, .flag = F10000, .r43 = true},
        {.type = 0x69, .target = 0x010C93B8u, .kind = Range, .base = 0, .pre = 0x2C, .off = 0x30, .flag = F0, .lowStrict = true, .r43 = true},
        {.type = 0x6e, .target = 0x010C9470u, .kind = Range, .base = 0, .pre = 0x40, .off = 0x44, .flag = F0, .lowStrict = true, .r43 = true},
        {.type = 0x70, .target = 0x010C94D0u, .kind = Range, .base = 0, .pre = 0x4C, .off = 0x50, .flag = F0, .lowStrict = true, .r43 = true},
        {.type = 0x71, .target = 0x010C9528u, .kind = Range, .base = 0, .pre = 0x54, .off = 0x58, .flag = F0, .lowStrict = true, .r43 = true},
        {.type = 0x73, .target = 0x010C9588u, .kind = Range, .base = 0, .pre = 0x60, .off = 0x64, .flag = F0, .lowStrict = true, .r43 = true},
        {.type = 0x74, .target = 0x010C95E0u, .kind = Range, .base = 0, .pre = 0x68, .off = 0x6C, .flag = F0, .lowStrict = true, .r43 = true},
        {.type = 0x82, .target = 0x010C9640u, .kind = Range, .base = 0, .pre = 0x70, .off = 0x74, .flag = F0, .lowStrict = true, .r43 = true},
        // Ranges with a byte pre-test of t0 (lb).
        {.type = 0x3b, .target = 0x010C8D80u, .kind = Range, .base = 2, .pre = 0x35D, .off = 0x51C, .flag = F10000, .preByte = true, .r43 = true},
        {.type = 0x50, .target = 0x010C8E20u, .kind = Range, .base = 2, .pre = 0x361, .off = 0x51C, .flag = F10000, .preByte = true, .r43 = true},
        {.type = 0x51, .target = 0x010C8E78u, .kind = Range, .base = 2, .pre = 0x362, .off = 0x10C4, .flag = F10000, .preByte = true, .r43 = true},
        {.type = 0x52, .target = 0x010C8ED0u, .kind = Range, .base = 2, .pre = 0x362, .off = 0x10CC, .flag = F10000, .preByte = true, .r43 = true},
        {.type = 0x3c, .target = 0x010C9058u, .kind = Range, .base = 1, .pre = 0x35D, .off = 0x48, .flag = F10000, .preByte = true, .preBase = 2, .r43 = true},
        {.type = 0x3d, .target = 0x010C90B0u, .kind = Range, .base = 1, .pre = 0x35D, .off = 0x44, .flag = F10000, .preByte = true, .preBase = 2, .r43 = true},
        // Ranges without a pre-test.
        {.type = 0x42, .target = 0x010C8720u, .kind = Range, .base = 0, .off = 0x8, .flag = F180, .lowStrict = true, .r43 = true},
        {.type = 0x53, .target = 0x010C8858u, .kind = Range, .base = 1, .off = 0x4C, .flag = F180, .r43 = true},
        {.type = 0x08, .target = 0x010C9280u, .kind = Range, .base = 1, .off = 0x20, .flag = F10000, .lowStrict = true, .highStrict = true, .r43 = true},
        {.type = 0x09, .target = 0x010C92C8u, .kind = Range, .base = 1, .off = 0x24, .flag = F10000, .lowStrict = true, .highStrict = true, .r43 = true},
        {.type = 0x0a, .target = 0x010C9310u, .kind = Range, .base = 1, .off = 0x28, .flag = F10000, .lowStrict = true, .highStrict = true, .r43 = true},
        {.type = 0x3e, .target = 0x010C8DD8u, .kind = Range, .base = 2, .off = 0x520, .flag = F10000, .r43 = true},
        // Squared ranges (f2 / f3, the prologue's f20 x f20 / f21 x f21).
        {.type = 0x0c, .target = 0x010C82B8u, .kind = RangeSq, .base = 1, .off = 0x74, .flag = F10000, .r43 = true},
        {.type = 0x11, .target = 0x010C8400u, .kind = RangeSq, .base = 2, .off = 0x518, .flag = F10000, .r43 = true},
        // Words / bytes nonzero (lw, lb; types 0x2f / 0x64 load the byte into s1 itself).
        {.type = 0x4f, .target = 0x010C7CA0u, .kind = Word, .base = 2, .off = 0xDEC, .r43 = true},
        {.type = 0x26, .target = 0x010C85E8u, .kind = Word, .base = 2, .off = 0xFBC, .r43 = true},
        {.type = 0x6f, .target = 0x010C94C8u, .kind = Word, .base = 0, .off = 0x48, .r43 = true},
        {.type = 0x72, .target = 0x010C9580u, .kind = Word, .base = 0, .off = 0x5C, .r43 = true},
        {.type = 0x34, .target = 0x010C7EC8u, .kind = Word, .base = 2, .off = 0xA24, .byte = true, .r43 = true},
        {.type = 0x46, .target = 0x010C7F80u, .kind = Word, .base = 2, .off = 0x9C5, .byte = true, .r43 = true},
        {.type = 0x1e, .target = 0x010C7FD0u, .kind = Word, .base = 2, .off = 0x35F, .byte = true, .r43 = true},
        {.type = 0x61, .target = 0x010C8188u, .kind = Word, .base = 2, .off = 0x531, .byte = true, .r43 = true},
        {.type = 0x60, .target = 0x010C8190u, .kind = Word, .base = 2, .off = 0x10A6, .byte = true, .r43 = true},
        {.type = 0x3f, .target = 0x010C9050u, .kind = Word, .base = 2, .off = 0x35E, .byte = true, .r43 = true},
        {.type = 0x63, .target = 0x010C9148u, .kind = Word, .base = 2, .off = 0x539, .byte = true, .r43 = true},
        {.type = 0x2f, .target = 0x010C7FC8u, .kind = Word, .base = 2, .off = 0x530, .byte = true, .r43 = true},
        {.type = 0x64, .target = 0x010C8D78u, .kind = Word, .base = 2, .off = 0x535, .byte = true, .r43 = true},
        // Bytes zero.
        {.type = 0x20, .target = 0x010C8BE8u, .kind = ByteZero, .base = 2, .off = 0xA94, .r43 = true},
        {.type = 0x21, .target = 0x010C8BF8u, .kind = ByteZero, .base = 2, .off = 0xA95, .r43 = true},
        // Masks with a word pre-test.
        {.type = 0x23, .target = 0x010C8280u, .kind = Mask, .base = 2, .pre = 0xF3C, .off = 0xF40, .r43 = true},
        {.type = 0x18, .target = 0x010C8BA8u, .kind = Mask, .base = 2, .pre = 0x670, .off = 0x680, .r43 = true},
        // Bits of a2 + 0xf8 (dsll n; dsra32; andi 1; 0x81: lw; andi 1, the low word's bit 0 = a shift of 32).
        {.type = 0x6a, .target = 0x010C96B0u, .kind = Bit, .shift = 31, .r43 = true},
        {.type = 0x7e, .target = 0x010C96F8u, .kind = Bit, .shift = 27, .r43 = true},
        {.type = 0x7f, .target = 0x010C9710u, .kind = Bit, .shift = 26, .r43 = true},
        {.type = 0x80, .target = 0x010C9728u, .kind = Bit, .shift = 25, .r43 = true},
        {.type = 0x83, .target = 0x010C9740u, .kind = Bit, .shift = 24, .r43 = true},
        {.type = 0x75, .target = 0x010C9758u, .kind = Bit, .shift = 23, .r43 = true},
        {.type = 0x76, .target = 0x010C9770u, .kind = Bit, .shift = 22, .r43 = true},
        {.type = 0x77, .target = 0x010C97D0u, .kind = Bit, .shift = 21, .r43 = true},
        {.type = 0x78, .target = 0x010C9788u, .kind = Bit, .shift = 20, .r43 = true},
        {.type = 0x79, .target = 0x010C97E8u, .kind = Bit, .shift = 19, .r43 = true},
        {.type = 0x7a, .target = 0x010C97A0u, .kind = Bit, .shift = 18, .r43 = true},
        {.type = 0x7b, .target = 0x010C9800u, .kind = Bit, .shift = 17, .r43 = true},
        {.type = 0x7c, .target = 0x010C97B8u, .kind = Bit, .shift = 16, .r43 = true},
        {.type = 0x7d, .target = 0x010C9820u, .kind = Bit, .shift = 15, .r43 = true},
        {.type = 0x81, .target = 0x010C9638u, .kind = Bit, .shift = 32, .r43 = true},
        // EqS0 against the character class's +0x750 (b to 0x54's compare, lw in its delay slot).
        {.type = 0x36, .target = 0x010C8648u, .kind = EqS0, .base = 2, .off = 0x750, .r43 = true},
        // Straight to the epilogue (s1 = 0).
        {.type = 0x1f, .target = 0x010C9834u, .kind = None, .r43 = true},
        {.type = 0x30, .target = 0x010C9834u, .kind = None, .r43 = true},
        {.type = 0x31, .target = 0x010C9834u, .kind = None, .r43 = true},
        {.type = 0x5d, .target = 0x010C9834u, .kind = None, .r43 = true},
        {.type = 0x5e, .target = 0x010C9834u, .kind = None, .r43 = true},
        {.type = 0x5f, .target = 0x010C9834u, .kind = None, .r43 = true},

        // ---- round NB13: the rest, read from the MIPS ----------------------------
        {.type = 0x37, .target = 0x010C7CA8u, .kind = Idx37},
        {.type = 0x35, .target = 0x010C7ED0u, .kind = Reloc35},
        {.type = 0x4a, .target = 0x010C7EF0u, .kind = Pair4a},
        {.type = 0x4b, .target = 0x010C7F38u, .kind = Pair4a},
        {.type = 0x48, .target = 0x010C7FA8u, .kind = Surface, .base = 2, .pre = 0x9C5, .off = 0x970, .frameAt = 0x10, .jalSite = 0x010C7FB4u, .preByte = true},
        {.type = 0x47, .target = 0x010C7FF0u, .kind = ClassVia, .off = 0x750},
        {.type = 0x56, .target = 0x010C8028u, .kind = ClassVia, .off = 0x1C0},
        {.type = 0x5b, .target = 0x010C8080u, .kind = Mode5b},
        {.type = 0x5c, .target = 0x010C8108u, .kind = Mode5c},
        {.type = 0x62, .target = 0x010C8198u, .kind = ClearCnt62},
        {.type = 0x59, .target = 0x010C81B8u, .kind = Range59, .base = 1, .off = 0xAC},
        {.type = 0x5a, .target = 0x010C8218u, .kind = Range59, .base = 1, .off = 0xB0},
        {.type = 0x0e, .target = 0x010C8300u, .kind = Range10k, .base = 1, .off = 0x50},
        {.type = 0x0f, .target = 0x010C8340u, .kind = Range10k, .base = 1, .off = 0x54},
        {.type = 0x10, .target = 0x010C8380u, .kind = Range10k, .base = 1, .off = 0x58},
        {.type = 0x0d, .target = 0x010C83C0u, .kind = Range10k, .base = 1, .off = 0x70},
        {.type = 0x13, .target = 0x010C8448u, .kind = Range10k, .base = 1, .off = 0x80},
        {.type = 0x14, .target = 0x010C8488u, .kind = Range10k, .base = 1, .off = 0x84},
        {.type = 0x15, .target = 0x010C84C8u, .kind = Range10k, .base = 1, .off = 0x88},
        {.type = 0x12, .target = 0x010C8508u, .kind = Range10k, .base = 1, .off = 0xA0},
        {.type = 0x2d, .target = 0x010C8548u, .kind = Range0Sq, .base = 2, .pre = 0xFD0, .off = 0xFD4},
        {.type = 0x2e, .target = 0x010C8590u, .kind = Range10k, .base = 2, .pre = 0xFD0, .off = 0xFD8},
        {.type = 0x28, .target = 0x010C85F0u, .kind = Slope28},
        {.type = 0x32, .target = 0x010C8688u, .kind = Obj32, .base = 2, .pre = 0xF3C, .off = 0xEF0},
        {.type = 0x33, .target = 0x010C86A0u, .kind = Obj32, .base = 2, .pre = 0xFBC, .off = 0xF70},
        {.type = 0x44, .target = 0x010C87B0u, .kind = Cvt44},
        {.type = 0x25, .target = 0x010C8A58u, .kind = Range10k, .base = 2, .pre = 0xF3C, .off = 0xF4C},
        {.type = 0x1a, .target = 0x010C8BC0u, .kind = Abort1a},
        {.type = 0x1d, .target = 0x010C8CB8u, .kind = RangeSqPre},
        {.type = 0x19, .target = 0x010C8D10u, .kind = RangeSqPre},
        {.type = 0x29, .target = 0x010C8F28u, .kind = Range10k, .base = 1, .pre = 0x35D, .off = 0x30, .preByte = true, .preBase = 2},
        {.type = 0x2a, .target = 0x010C8F70u, .kind = Range10k, .base = 1, .pre = 0x35D, .off = 0x34, .preByte = true, .preBase = 2},
        {.type = 0x2b, .target = 0x010C8FB8u, .kind = Range10k, .base = 1, .pre = 0x35D, .off = 0x38, .preByte = true, .preBase = 2},
        {.type = 0x2c, .target = 0x010C9000u, .kind = Range0Sq, .base = 1, .pre = 0x35D, .off = 0x40, .preByte = true, .preBase = 2},
        {.type = 0x0b, .target = 0x010C9150u, .kind = RangeInd},
        {.type = 0x4c, .target = 0x010C7CF8u, .kind = Group4c},
    };
    // A type outside 2..0x83: the sltiu's branch to the epilogue (s1 = 0; round 43).
    constexpr Case kOutOfRange{.type = 0, .target = 0x010C9834u, .kind = None, .r43 = true};

    struct Table
    {
        const Case *byType[0x84] = {};
        Table()
        {
            for (const Case &c : kCases)
                byType[c.type] = &c;
        }
    };
    const Table &table()
    {
        static const Table t;
        return t;
    }

    inline void setFloatBits(float &dst, uint32_t bits) { std::memcpy(&dst, &bits, 4); }

    // Round 49 (SOTC_FASTNATIVE): the type's case from a table built at
    // compile time (no function-local static's guard on every call).
    struct IndexTable
    {
        uint8_t at[0x84] = {}; // 1 + the index into kCases, 0: none
    };
    constexpr IndexTable makeIndexTable()
    {
        IndexTable t{};
        for (unsigned i = 0; i < sizeof(kCases) / sizeof(kCases[0]); ++i)
            t.at[kCases[i].type] = static_cast<uint8_t>(i + 1u);
        return t;
    }
    inline constexpr IndexTable kIndex = makeIndexTable();
    static_assert(sizeof(kCases) / sizeof(kCases[0]) < 255u, "kCases indexes in a byte");
    // Round NB13: one case for every type of the jump table (2..0x83), none twice.
    constexpr bool everyType()
    {
        for (uint32_t t = 2; t < 0x84u; ++t)
            if (!kIndex.at[t])
                return false;
        return true;
    }
    static_assert(everyType() && sizeof(kCases) / sizeof(kCases[0]) == 0x82u, "every condition type has its case, once");
    // FPU_C_OLT_S's operands' keys from the bit patterns
    // (ps2FpuCompareKeyFast: the same key as the default
    // ps2FpuCompareKeyRef for every pattern, ps2_macro_selftest.cpp).
    inline uint32_t cmpKey(uint32_t bits)
    {
        bits &= 0u - static_cast<uint32_t>((bits & 0x7F800000u) != 0u);
        return bits ^ (static_cast<uint32_t>(static_cast<int32_t>(bits) >> 31) | 0x80000000u);
    }
    constexpr uint32_t kKeyMinus10000 = ~0xC61C4000u, kKeyMinus180 = ~0xC3340000u, kKeyZero = 0x80000000u;
    // SOTC_CTRLDEF_STATS read once (-1: not yet).
    inline signed char g_statsOn = -1;

    void condStats(uint32_t type)
    {
        static const bool on = ps2_diag::env("SOTC_CTRLDEF_STATS") != nullptr;
        if (!on)
            return;
        static uint64_t counts[128] = {}, calls = 0;
        ++counts[type < 127u ? type : 127u];
        if (++calls % 20000u == 0u)
        {
            std::fprintf(stderr, "[ctrldef] %llu calls:", (unsigned long long)calls);
            for (int i = 0; i < 128; ++i)
                if (counts[i])
                    std::fprintf(stderr, " %d:%llu", i, (unsigned long long)counts[i]);
            std::fprintf(stderr, "\n");
        }
    }

    // Fast (round 49): the case from kIndex, the stats flag cached, and the
    // prologue's six bound compares done only as far as they are observed:
    // the condition bit after them is t3's (f20 < 0), and a Range / RangeSq
    // reads only its own flag's pair (each compare is a pure function of
    // f20 / f21, done on the bit patterns with the same keys). Everything
    // else as round 48's code.
    template <bool Fast>
    void condImpl(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const R m{rdram};
        const uint32_t a0In = GPR_U32(ctx, 4), t0 = GPR_U32(ctx, 5), a2 = GPR_U32(ctx, 6), c = GPR_U32(ctx, 7);
        const uint32_t type = m.u32(c);
        const bool inTable = type - 2u < 0x82u;
        const Case *k;
        if constexpr (Fast)
        {
            if (__builtin_expect(g_statsOn != 0, 0))
            {
                if (g_statsOn < 0)
                    g_statsOn = ps2_diag::env("SOTC_CTRLDEF_STATS") != nullptr ? 1 : 0;
                if (g_statsOn)
                    condStats(type);
            }
            k = inTable ? (kIndex.at[type] ? &kCases[kIndex.at[type] - 1u] : nullptr) : &kOutOfRange;
        }
        else
        {
            condStats(type);
            k = inTable ? table().byType[type] : &kOutOfRange;
        }
        const uint32_t spIn = GPR_U32(ctx, 29), ra = GPR_U32(ctx, 31), sp = spIn - 0xB0u;
        uint32_t fcr31 = ctx->fcr31;
        auto cmp = [&](bool r)
        {
            fcr31 = r ? (fcr31 | 0x800000u) : (fcr31 & ~0x800000u);
            return r;
        };
        // The prologue's bounds and their flags (in its order of compares).
        const float f21 = m.f(c + 0xCu), f20 = m.f(c + 4u);
        const float minus10000 = [] { float f; setFloatBits(f, 0xC61C4000u); return f; }();
        const float minus180 = [] { float f; setFloatBits(f, 0xC3340000u); return f; }();
        const float zero = 0.0f;
        bool t5 = false, t2 = false, s3 = false, s2 = false, t7 = false, t3 = false;
        uint32_t k20 = 0u, k21 = 0u;
        if constexpr (Fast)
        {
            k20 = cmpKey(m.u32(c + 4u));
            k21 = cmpKey(m.u32(c + 0xCu));
            t3 = cmp(k20 < kKeyZero);
        }
        else
        {
            t5 = cmp(FPU_C_OLT_S(f21, minus10000));
            t2 = cmp(FPU_C_OLT_S(f20, minus10000));
            s3 = cmp(FPU_C_OLT_S(f21, minus180));
            s2 = cmp(FPU_C_OLT_S(f20, minus180));
            t7 = cmp(FPU_C_OLT_S(f21, zero));
            t3 = cmp(FPU_C_OLT_S(f20, zero));
        }
        float f0 = zero;
        const uint64_t s4 = m.u64(c + 0x18u), s5 = m.u64(c + 0x20u);
        const uint32_t t1 = a2 + 0x100u, a0 = a2 + 0x80u, t6 = t0 + 0x200u;
        // s0: the record the packed link at +0x14 names (0 when none).
        auto recordS0 = [&]() -> uint32_t
        {
            const uint32_t at = c + 0x14u, t4 = m.u32(at), off = t4 & 0x3FFFFu;
            const uint32_t owner = off ? m.u32(at - off) : 0u;
            if (owner == 0u || owner == m.u32(0x001E0ED4u))
                return 0u;
            const int32_t index = static_cast<int32_t>((t4 >> 18) & 0xFFFu), size = m.s32(m.u32(owner + 8u) + 0xCu);
            return m.u32(owner + 0x10u) + static_cast<uint32_t>(index * size);
        };
        auto base = [&](uint8_t b) { return b == 0 ? a0 : (b == 1 ? t1 : t0); };
        // The pre-test's word (lw) or byte (lb) is zero.
        auto preZero = [&]()
        {
            const uint32_t b = base(k->preBase == 0xFF ? k->base : k->preBase) + static_cast<uint32_t>(k->pre);
            return k->preByte ? m.s8(b) == 0 : m.u32(b) == 0u;
        };
        auto maskTest = [&](uint64_t v) -> bool
        {
            v &= s4;
            return static_cast<int64_t>(s5) >= 0 ? v == s5 : v != 0u;
        };
        // A range: the low side tested unless its flag, then the high side.
        auto range = [&](float x, Flag flag, bool lowStrict, bool highStrict, float lo, float hi, bool loaded) -> bool
        {
            bool lowOff, highOff;
            if constexpr (Fast)
            {
                const uint32_t bound = flag == F10000 ? kKeyMinus10000 : (flag == F180 ? kKeyMinus180 : kKeyZero);
                lowOff = k20 < bound;
                highOff = k21 < bound;
            }
            else
            {
                lowOff = flag == F10000 ? t2 : (flag == F180 ? s2 : t3);
                highOff = flag == F10000 ? t5 : (flag == F180 ? s3 : t7);
            }
            bool low = true, high = true;
            if (!lowOff)
            {
                if (loaded)
                    f0 = x;
                low = cmp(lowStrict ? FPU_C_OLT_S(lo, x) : FPU_C_OLE_S(lo, x));
            }
            if (!highOff)
            {
                if (loaded)
                    f0 = x;
                high = cmp(highStrict ? FPU_C_OLT_S(x, hi) : FPU_C_OLE_S(x, hi));
            }
            return low && high;
        };
        bool s1 = false;
        bool f0FromCtx = false; // a guest call left f0 in the context
        bool abort = false;     // the abort word (sp + 0x44): the result 0 whatever the sense
        const uint64_t a0In64 = GPR_U64(ctx, 4); // s6
        auto sx = [](uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); };
        // GetCharacterClass (0x10c0a70, a leaf): the object + 0x90 for the types 9 / 0x16 (lbu +8), else 0.
        auto charClass = [&](uint32_t o) -> uint32_t
        {
            const uint8_t t = rdram[(o + 8u) & PS2_RAM_MASK];
            return (t == 9u || t == 0x16u) ? o + 0x90u : 0u;
        };
        // A guest call from the frame (sp = the entry's - 0xb0), f0 / fcr31 as the code has them; its v0.
        auto call = [&](uint32_t target, uint32_t raAfter) -> uint64_t
        {
            if (!f0FromCtx)
                ctx->f[0] = f0;
            ctx->fcr31 = fcr31;
            sotc_decomp::callGuest(rdram, ctx, runtime, target, raAfter, sp);
            fcr31 = ctx->fcr31;
            f0FromCtx = true;
            return GPR_U64(ctx, 2);
        };
        switch (k->kind)
        {
        case Range:
        {
            const uint32_t b = base(k->base);
            if (k->pre >= 0 && preZero())
            {
                s1 = k->preTrue;
                break;
            }
            s1 = range(m.f(b + k->off), k->flag, k->lowStrict, k->highStrict, f20, f21, true);
            break;
        }
        case RangeSq:
        {
            const float f2 = FPU_MUL_S(f20, f20), f3 = FPU_MUL_S(f21, f21);
            s1 = range(m.f(base(k->base) + k->off), k->flag, k->lowStrict, k->highStrict, f2, f3, true);
            break;
        }
        case Bit:
            s1 = ((static_cast<int64_t>(m.u64(a0 + 0x78u) << k->shift) >> 32) & 1) != 0;
            break;
        case Word:
            s1 = k->byte ? m.s8(base(k->base) + k->off) != 0 : m.u32(base(k->base) + k->off) != 0u;
            break;
        case Mask:
            if (k->pre >= 0 && preZero())
                break;
            s1 = maskTest(m.u64(base(k->base) + k->off));
            break;
        case ByteZero:
            s1 = m.s8(base(k->base) + k->off) == 0;
            break;
        case BitOfS0:
        {
            const uint32_t s0 = recordS0();
            const uint32_t bit = m.u32(s0 + 4u) & 63u;
            s1 = (m.u64(a2 + k->off) & (1ull << bit)) != 0u;
            break;
        }
        case EqS0:
            s1 = m.u32(t0 + k->off) == recordS0(); // 0x54: s7 = t0 + 0x1c0
            break;
        case Target:
        {
            const uint32_t target = m.u32(t0 + 0x960u);
            if (target == 0u)
                break;
            const uint8_t t = rdram[(target + 8u) & PS2_RAM_MASK];
            const uint32_t cc = (t == 9u || t == 0x16u) ? target + 0x90u : 0u; // GetCharacterClass
            s1 = m.u32(cc + 0x750u) == recordS0();
            break;
        }
        case Owner:
            s1 = a0In != m.u32(t0 + 0x960u) ? true : m.u32(a2 + 0x1ECu) != 0u;
            break;
        case EqS4:
            s1 = static_cast<int64_t>(m.s32(t1 + 0xA4u)) == static_cast<int64_t>(s4);
            break;
        case SubAnim:
        {
            // SearchSubAnimation (0x10d2a38, a leaf): the index of the entry
            // (0x80 bytes, at *(t0 + 0x30c)) whose +4 is s0, those with +0x44 =
            // -2 skipped; -1 when none.
            const uint32_t s0 = recordS0();
            const int32_t n = m.s32(t0 + 0x3FCu);
            uint32_t e = m.u32(t0 + 0x30Cu);
            for (int32_t i = 0; i < n; ++i, e += 0x80u)
                if (m.s32(e + 0x44u) != -2 && m.u32(e + 4u) == s0)
                {
                    s1 = true;
                    break;
                }
            break;
        }
        case Surface:
        {
            // Types 0x58 / 0x27: a word pre-test; 0x48 (round NB13): a byte (lb t0 + 0x9c5).
            const uint32_t pa = base(k->base) + static_cast<uint32_t>(k->pre);
            if (k->preByte ? m.s8(pa) == 0 : m.u32(pa) == 0u)
                break;
            SET_GPR_U32(ctx, 4, sp + k->frameAt);
            SET_GPR_U32(ctx, 5, (k->base == 1 ? t6 + 0x10u : t0 + k->off));
            call(kSurfaceAttribute, k->jalSite + 8u);
            s1 = maskTest(m.u64(sp + k->frameAt));
            break;
        }
        case Flag3a:
            if (m.s8(t0 + 0x35Cu) == 0)
                break;
            if (static_cast<int64_t>(s4) < 0)
            {
                s1 = true;
                break;
            }
            s1 = maskTest(m.u64(t0 + 0x698u));
            break;
        // ---- round NB13 ---------------------------------------------------------------------------------------------------------
        case Idx37: // dsll32 / dsra32 / sll 2 / addu t0; lw 0x111c; against s0
            s1 = m.u32(t0 + (static_cast<uint32_t>(s4) << 2) + 0x111Cu) == recordS0();
            break;
        case Reloc35: // lui / lw at 0x10c7ed0 / 0x10c7ed8: memory the game's loader allocates, the address read from the code as the code has it
            if (m.u32(t0 + 0x438u) != m.u32(sotc_decomp::relocated(rdram, 0x010C7ED0u, 0x010C7ED8u)))
                break;
            s1 = m.s8(t0 + 0xC2Bu) != 0;
            break;
        case Pair4a:
        {
            // 0x4a: f0 <= f1 (f1 = *(s7 + 0x1c) = t0 + 0x1dc) for t0 + 0x5c4, then (byte 0x5e0) t0 + 0x5d8; 0x4b: f1 <= f0 for
            // t0 + 0x5c8, then (byte 0x5e1) t0 + 0x5dc. Both behind the byte t0 + 0x5e2.
            const bool b4 = k->type == 0x4bu;
            if (m.s8(t0 + 0x5E2u) == 0)
                break;
            const float f1 = m.f(t0 + 0x1DCu);
            f0 = m.f(t0 + (b4 ? 0x5C8u : 0x5C4u));
            if (cmp(b4 ? FPU_C_OLE_S(f1, f0) : FPU_C_OLE_S(f0, f1)))
            {
                s1 = true;
                break;
            }
            if (m.s8(t0 + (b4 ? 0x5E1u : 0x5E0u)) == 0)
                break;
            f0 = m.f(t0 + (b4 ? 0x5DCu : 0x5D8u));
            s1 = cmp(b4 ? FPU_C_OLE_S(f1, f0) : FPU_C_OLE_S(f0, f1));
            break;
        }
        case ClassVia:
        {
            // GetCharacterClass(s6) + 0x950: the other object; itself (beq against s6, 64-bit) or no class: the abort word.
            const uint32_t o = m.u32(charClass(static_cast<uint32_t>(a0In64)) + 0x950u);
            if (sx(o) == a0In64)
            {
                abort = true;
                break;
            }
            const uint32_t cc = charClass(o);
            if (cc == 0u)
            {
                abort = true;
                break;
            }
            s1 = m.u32(cc + k->off) == recordS0();
            break;
        }
        case Mode5b:
        {
            if (m.u32(t1 + 0xA8u) == 0u)
                break;
            const int32_t md = m.s32(t6 + 0x60u);
            if (s4 == 1u)
                s1 = md == 1 || md == 3;
            else if (s4 == 0u)
                s1 = md == 5 || md == 0 || md == 2 || md == 4;
            else
                s1 = s4 == sx(static_cast<uint32_t>(md)); // xor; sltiu 1
            break;
        }
        case Mode5c:
        {
            if (m.u32(t1 + 0xA8u) == 0u)
                break;
            const int32_t md = m.s32(t6 + 0x60u);
            if (s4 == 0u)
                s1 = md == 5 || md == 0;
            else if (s4 == 1u)
                s1 = md == 1 || md == 3 || md == 2 || md == 4;
            break;
        }
        case ClearCnt62:
            // The jal at 0x10c8198 is a word the game's linker writes, a constant (docs/nb1_linked.txt: 0x0c4d3c9e, getGameClearCnt at
            // 0x134f278, a leaf: lui 0x11e; lw v0, 0x74). slt v0, (int32)s4; xori 1.
            s1 = static_cast<int64_t>(m.s32(0x011E0074u)) >= static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(s4)));
            break;
        case Range59:
            // Not when +0xa8 is 0 and +0xa4 is -1; then the range on the prologue's -10000 flags (t2 / t5), both sides c.ole.s.
            if (m.u32(t1 + 0xA8u) == 0u && m.s32(t1 + 0xA4u) == -1)
                break;
            s1 = range(m.f(t1 + k->off), F10000, false, false, f20, f21, true);
            break;
        case Range10k:
        {
            // The pre-test (none, a word, a byte), f0 loaded (the bc1t's delay slot), then the compares inline: c.olt.s against
            // -10000 (in f1) and, unless below, c.ole.s; v1 (low) && v0 (high) through the shared tail at 0x10c903c / 0x10c85d4.
            if (k->pre >= 0 && preZero())
                break;
            f0 = m.f(base(k->base) + k->off);
            bool lo = true, hi = true;
            if (!cmp(FPU_C_OLT_S(f20, minus10000)))
                lo = cmp(FPU_C_OLE_S(f20, f0));
            if (!cmp(FPU_C_OLT_S(f21, minus10000)))
                hi = cmp(FPU_C_OLE_S(f0, f21));
            s1 = lo && hi;
            break;
        }
        case Range0Sq:
        {
            // The pre-test, f1 loaded, f0 = 0 (mtc1 zero): c.olt.s against 0 inline and, unless below, c.ole.s against the squares.
            if (preZero())
                break;
            const float f1 = m.f(base(k->base) + k->off), f2 = FPU_MUL_S(f20, f20), f3 = FPU_MUL_S(f21, f21);
            bool lo = true, hi = true;
            if (!cmp(FPU_C_OLT_S(f20, zero)))
                lo = cmp(FPU_C_OLE_S(f2, f1));
            if (!cmp(FPU_C_OLT_S(f21, zero)))
                hi = cmp(FPU_C_OLE_S(f1, f3));
            s1 = lo && hi;
            break;
        }
        case RangeSqPre:
        {
            // 0x1d: t0 + 0xe70 nonzero, x t0 + 0xee8; 0x19: t0 + 0x124 and t0 + 0x610 nonzero, x t0 + 0x5f0 + 0x98. f0 loaded
            // before the s2 test; the -180 flags (s2 / s3), both sides c.ole.s against the squares.
            const bool t19 = k->type == 0x19u;
            if (t19 ? (m.u32(t0 + 0x124u) == 0u || m.u32(t0 + 0x610u) == 0u) : m.u32(t0 + 0xE70u) == 0u)
                break;
            f0 = m.f(t0 + (t19 ? 0x688u : 0xEE8u));
            s1 = range(f0, F180, false, false, FPU_MUL_S(f20, f20), FPU_MUL_S(f21, f21), true);
            break;
        }
        case Abort1a:
        {
            // t0 + 0x610 zero: the abort word 1; else v = t0 + 0x68c: the abort word (v == 0), s1 = 0 < v.
            if (m.u32(t0 + 0x610u) == 0u)
            {
                abort = true;
                break;
            }
            const int32_t v = m.s32(t0 + 0x68Cu);
            abort = v == 0;
            s1 = v > 0;
            break;
        }
        case Slope28:
            // GetGeometryPointerSurfaceSlopeDegree(t0 + 0xf70, a1 0x1e0f90) (jal 0x10c8600), its f0 against the -180 flags' range.
            if (m.u32(t0 + 0xFBCu) == 0u)
                break;
            SET_GPR_U32(ctx, 4, t0 + 0xF70u);
            SET_GPR_U32(ctx, 5, 0x001E0F90u);
            call(kSlopeDegree, 0x010C8608u);
            s1 = range(ctx->f[0], F180, false, false, f20, f21, false);
            break;
        case Obj32:
        {
            // GetGeometryPointerObject(t0 + off) (jal 0x10c86ac), GetCharacterClass of it (jal 0x10c86b8, the leaf here), +0x750 == s0.
            if (m.u32(t0 + static_cast<uint32_t>(k->pre)) == 0u)
                break;
            SET_GPR_U32(ctx, 4, t0 + k->off);
            const uint32_t g = static_cast<uint32_t>(call(kGeometryObject, 0x010C86B4u));
            s1 = m.u32(charClass(g) + 0x750u) == recordS0();
            break;
        }
        case Cvt44:
            // cvt.s.w of the word at a0 + 0xc; the -180 flags (s2 / s3), c.lt.s low, c.ole.s high.
            s1 = range(FPU_CVT_S_W(m.s32(a0 + 0xCu)), F180, true, false, f20, f21, true);
            break;
        case RangeInd:
            // The -10000 flags (t2 / t5), x at *(t0 + 0x19c) + 0x88, c.lt.s both sides.
            s1 = range(m.f(m.u32(t0 + 0x19Cu) + 0x88u), F10000, true, true, f20, f21, true);
            break;
        case Group4c:
        {
            // isysGroupForFirst(t0 + 0x10e4, 0): each member fp until one has a layout (its first live geometry entry of
            // GetScrLwsOriClass(fp), else GetLayoutClass(fp) when its +0x124 is set); then the abort word unless this object's own
            // layout is in it (GetScrLwsOriClass(s6)'s entries against GetLayoutClass(GetGeometryPointerObject(fp's class + 0xc0)),
            // or with no such class the geometry object is s6), else the mask on GetGeometryPointerSurfaceAttribute(sp, layout +
            // 0xc0). isysGroupForExit(fp, 0) when fp is not 0.
            SET_GPR_U32(ctx, 4, t0 + 0x10E4u);
            SET_GPR_U64(ctx, 5, 0u);
            uint64_t grp = call(kGroupFirst, 0x010C7D04u);
            uint32_t fp = 0u;
            if (grp != 0u)
            {
                fp = m.u32(static_cast<uint32_t>(grp));
                for (;;)
                {
                    uint64_t s3 = 0u;
                    SET_GPR_U32(ctx, 4, fp);
                    const uint64_t lws = call(kScrLwsOriClass, 0x010C7D24u);
                    if (lws != 0u)
                    {
                        const uint32_t l = static_cast<uint32_t>(lws), set = m.u32(l + 0x11F8u);
                        uint32_t e = m.u32(l + 0x1200u);
                        for (int32_t i = 0; i < m.s32(set + 0x30u); ++i, e += 0x50u)
                        {
                            const uint32_t v = m.u32(e);
                            if (v != 0u && m.u32(v + 0x144u) != 0u)
                            {
                                s3 = sx(v + 0x20u);
                                break;
                            }
                        }
                    }
                    else
                    {
                        SET_GPR_U32(ctx, 4, fp);
                        s3 = call(kLayoutClass, 0x010C7D90u);
                        if (m.u32(static_cast<uint32_t>(s3) + 0x124u) == 0u)
                            s3 = 0u;
                    }
                    if (s3 != 0u)
                    {
                        bool s7 = false;
                        SET_GPR_U32(ctx, 4, fp);
                        const uint32_t lc0 = static_cast<uint32_t>(call(kLayoutClass, 0x010C7DB0u));
                        if (m.u32(lc0 + 0x124u) != 0u)
                        {
                            SET_GPR_U64(ctx, 4, a0In64);
                            const uint64_t s2 = call(kScrLwsOriClass, 0x010C7DC8u);
                            SET_GPR_U32(ctx, 4, lc0 + 0xC0u);
                            const uint64_t g = call(kGeometryObject, 0x010C7DD4u);
                            if (s2 == 0u)
                                s7 = g == a0In64; // xor; movn
                            else
                            {
                                const uint32_t s2l = static_cast<uint32_t>(s2);
                                uint32_t e = m.u32(s2l + 0x1200u); // the jal's delay slot: before the call
                                SET_GPR_U64(ctx, 4, g);
                                const uint64_t lc = call(kLayoutClass, 0x010C7DE4u);
                                const uint32_t set = m.u32(s2l + 0x11F8u);
                                for (int32_t i = 0; i < m.s32(set + 0x30u); ++i, e += 0x50u)
                                {
                                    const uint32_t v = m.u32(e);
                                    if (v != 0u && sx(v + 0x20u) == lc)
                                    {
                                        s7 = true;
                                        break;
                                    }
                                }
                            }
                        }
                        if (s7)
                        {
                            SET_GPR_U32(ctx, 4, sp);
                            SET_GPR_U32(ctx, 5, static_cast<uint32_t>(s3) + 0xC0u);
                            call(kSurfaceAttribute, 0x010C7E60u);
                            s1 = maskTest(m.u64(sp));
                        }
                        else
                            abort = true;
                        break;
                    }
                    SET_GPR_U64(ctx, 4, grp);
                    SET_GPR_U64(ctx, 5, 0u);
                    grp = call(kGroupNext, 0x010C7EA0u);
                    if (grp == 0u)
                        break;
                    fp = m.u32(static_cast<uint32_t>(grp));
                }
            }
            if (fp != 0u)
            {
                SET_GPR_U32(ctx, 4, fp);
                SET_GPR_U64(ctx, 5, 0u);
                call(kGroupExit, 0x010C7EBCu);
            }
            break;
        }
        case None:
            break;
        }
        // The epilogue: the abort word set gives 0; else +0x28 = 0 inverts.
        const bool result = abort ? false : (m.u32(c + 0x28u) == 0u ? !s1 : s1);
        if (!f0FromCtx)
            ctx->f[0] = f0;
        ctx->fcr31 = fcr31;
        SET_GPR_U32(ctx, 29, spIn);
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U64(ctx, 2, result ? 1u : 0u);
        returnTo(ctx);
    }

    void cond(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        static sotc_decomp::NativeCount count("manager_sub_010C7B28");
        count.hit();
        if (sotc_decomp::fastNativeOn())
            return condImpl<true>(rdram, ctx, runtime);
        condImpl<false>(rdram, ctx, runtime);
    }

    void condSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // round D3 (d1native)
    SOTC_DECOMP_FUNCTION(kCond, manager_sub_010C7B28, condSw);
    D1_ALIAS(kCond, manager_sub_010C7B28, condSw, cond);
}

// ---- Round D3 (switch d1native, d1_native.h): manager_sub_010C7B28 as native C++ (full) ---------------------------------
// The adapter condD3 reads a0-a3 once; the core d3c::condD3Core is the Fast path of condImpl on d1::Mem with C++ parameters:
// the case from kIndex (every type has one, round NB13), the prologue's
// compare (f20 < 0: the condition bit the six compares leave), the range / mask / bit / word / record tests as condImpl's,
// the float compares on the operands' bit patterns by FPU_C_OLT_S / OLE_S's key (exact for every pattern, integer), the
// squared bounds by d1::mul. What it does not do returns -1 before anything is written and the adapter runs the old body
// (complete since round NB13): the Surface cases (types 0x58 / 0x27 / 0x48: GetGeometryPointerSurfaceAttribute is a guest
// call, its result on the frame), round NB13's kinds (guest calls, the abort word, the inline compares), SOTC_CTRLDEF_STATS set. The exit writes what the old body leaves: v0 (0 / 1), f0 (0 or the last tested value), fcr31's
// condition bit, sp / ra. The core is exported (external linkage) for the callers converted in D3 (CheckControlDef,
// manager_sub_010C9B10, manager_sub_010CA230), with condD3Ready(runtime) for their adapters' gate.
namespace decomp_ctrldef
{
    D1_COUNTER(c_d3Cond, "manager_sub_010C7B28");

    namespace d3c
    {
        // FPU_C_*_S's key of a bit pattern (ps2FpuCompareKeyFast: equal to the reference key for every pattern).
        PS2_FORCE_INLINE uint32_t d3CondKey(uint32_t bits)
        {
            bits &= 0u - static_cast<uint32_t>((bits & 0x7F800000u) != 0u);
            return bits ^ (static_cast<uint32_t>(static_cast<int32_t>(bits) >> 31) | 0x80000000u);
        }
        PS2_FORCE_INLINE uint32_t d3CondBits(float f)
        {
            uint32_t b;
            std::memcpy(&b, &f, 4);
            return b;
        }
        PS2_FORCE_INLINE float d3CondFloat(uint32_t b)
        {
            float f;
            std::memcpy(&f, &b, 4);
            return f;
        }
        // The record the packed link at c + 0x14 names (0: none).
        PS2_FORCE_INLINE uint32_t d3CondRecord(const d1::Mem &m, uint32_t c)
        {
            const uint32_t at = c + 0x14u, t4 = m.u32(at), off = t4 & 0x3FFFFu;
            const uint32_t owner = off ? m.u32(at - off) : 0u;
            if (owner == 0u || owner == m.u32(0x001E0ED4u))
                return 0u;
            const int32_t index = static_cast<int32_t>((t4 >> 18) & 0xFFFu), size = m.s32(m.u32(owner + 8u) + 0xCu);
            return m.u32(owner + 0x10u) + static_cast<uint32_t>(index * size);
        }

        // One condition: 0 / 1, or -1 (not done here: nothing written). cBit / f0Bits: fcr31's condition bit and f0 as the old
        // body leaves them (set when the result is 0 / 1).
        int condD3Core(const d1::Mem &m, uint32_t a0In, uint32_t t0, uint32_t a2, uint32_t c, bool hotList, bool &cBit, uint32_t &f0Bits)
        {
            const uint32_t type = m.u32(c);
            const bool inTable = type - 2u < 0x82u;
            const Case *k = inTable ? &kCases[kIndex.at[type] - 1u] : &kOutOfRange;
            (void)hotList; // (round NB13: every case is native whatever the switch; the old body has the ones below)
            if (k->kind == Surface || k->kind > ByteZero) // the guest calls, the abort word, round NB13's cases: the old body
                return -1;
            const uint32_t b20 = m.u32(c + 4u), b21 = m.u32(c + 0xCu);
            const uint32_t k20 = d3CondKey(b20), k21 = d3CondKey(b21);
            bool cb = k20 < kKeyZero; // the prologue's last compare (f20 < 0)
            uint32_t f0 = 0u;         // 0.0f
            const uint64_t s4 = m.get<uint64_t>(c + 0x18u), s5 = m.get<uint64_t>(c + 0x20u);
            const uint32_t t1 = a2 + 0x100u, a0 = a2 + 0x80u;
            auto base = [&](uint8_t b) { return b == 0 ? a0 : (b == 1 ? t1 : t0); };
            auto preZero = [&]()
            {
                const uint32_t b = base(k->preBase == 0xFF ? k->base : k->preBase) + static_cast<uint32_t>(k->pre);
                return k->preByte ? m.get<int8_t>(b) == 0 : m.u32(b) == 0u;
            };
            auto maskTest = [&](uint64_t v) -> bool
            {
                v &= s4;
                return static_cast<int64_t>(s5) >= 0 ? v == s5 : v != 0u;
            };
            // A range on the bit patterns: x against lo / hi, each side unless f20 / f21 is below its flag's bound.
            auto range = [&](uint32_t x, Flag flag, bool lowStrict, bool highStrict, uint32_t lo, uint32_t hi) -> bool
            {
                const uint32_t bound = flag == F10000 ? kKeyMinus10000 : (flag == F180 ? kKeyMinus180 : kKeyZero);
                const uint32_t kx = d3CondKey(x), klo = d3CondKey(lo), khi = d3CondKey(hi);
                bool low = true, high = true;
                if (!(k20 < bound))
                {
                    f0 = x;
                    low = cb = lowStrict ? klo < kx : klo <= kx;
                }
                if (!(k21 < bound))
                {
                    f0 = x;
                    high = cb = highStrict ? kx < khi : kx <= khi;
                }
                return low && high;
            };
            bool s1 = false;
            switch (k->kind)
            {
            case Range:
                if (k->pre >= 0 && preZero())
                {
                    s1 = k->preTrue;
                    break;
                }
                s1 = range(m.u32(base(k->base) + k->off), k->flag, k->lowStrict, k->highStrict, b20, b21);
                break;
            case RangeSq:
            {
                const float f20 = d3CondFloat(b20), f21 = d3CondFloat(b21);
                s1 = range(m.u32(base(k->base) + k->off), k->flag, k->lowStrict, k->highStrict, d3CondBits(d1::mul(f20, f20)),
                           d3CondBits(d1::mul(f21, f21)));
                break;
            }
            case Bit:
                s1 = ((static_cast<int64_t>(m.get<uint64_t>(a0 + 0x78u) << k->shift) >> 32) & 1) != 0;
                break;
            case Word:
                s1 = k->byte ? m.get<int8_t>(base(k->base) + k->off) != 0 : m.u32(base(k->base) + k->off) != 0u;
                break;
            case Mask:
                if (k->pre >= 0 && preZero())
                    break;
                s1 = maskTest(m.get<uint64_t>(base(k->base) + k->off));
                break;
            case ByteZero:
                s1 = m.get<int8_t>(base(k->base) + k->off) == 0;
                break;
            case BitOfS0:
            {
                const uint32_t s0 = d3CondRecord(m, c);
                const uint32_t bit = m.u32(s0 + 4u) & 63u;
                s1 = (m.get<uint64_t>(a2 + k->off) & (1ull << bit)) != 0u;
                break;
            }
            case EqS0:
                s1 = m.u32(t0 + k->off) == d3CondRecord(m, c);
                break;
            case Target:
            {
                const uint32_t target = m.u32(t0 + 0x960u);
                if (target == 0u)
                    break;
                const uint8_t t = m.get<uint8_t>(target + 8u);
                const uint32_t cc = (t == 9u || t == 0x16u) ? target + 0x90u : 0u; // GetCharacterClass
                s1 = m.u32(cc + 0x750u) == d3CondRecord(m, c);
                break;
            }
            case Owner:
                s1 = a0In != m.u32(t0 + 0x960u) ? true : m.u32(a2 + 0x1ECu) != 0u;
                break;
            case EqS4:
                s1 = static_cast<int64_t>(m.s32(t1 + 0xA4u)) == static_cast<int64_t>(s4);
                break;
            case SubAnim:
            {
                // SearchSubAnimation (a leaf): an entry (0x80 bytes at *(t0 + 0x30c)) whose +4 is s0, +0x44 = -2 skipped.
                const uint32_t s0 = d3CondRecord(m, c);
                const int32_t n = m.s32(t0 + 0x3FCu);
                uint32_t e = m.u32(t0 + 0x30Cu);
                for (int32_t i = 0; i < n; ++i, e += 0x80u)
                    if (m.s32(e + 0x44u) != -2 && m.u32(e + 4u) == s0)
                    {
                        s1 = true;
                        break;
                    }
                break;
            }
            case Flag3a:
                if (m.get<int8_t>(t0 + 0x35Cu) == 0)
                    break;
                if (static_cast<int64_t>(s4) < 0)
                {
                    s1 = true;
                    break;
                }
                s1 = maskTest(m.get<uint64_t>(t0 + 0x698u));
                break;
            case Surface:
            case None:
                break;
            }
            cBit = cb;
            f0Bits = f0;
            return (m.u32(c + 0x28u) == 0u ? !s1 : s1) ? 1 : 0;
        }
    } // namespace d3c

    // The state the core stands for (the callers' gate too): the slot holds this native (old body or dispatcher), no stats.
    bool condD3Ready(PS2Runtime *runtime)
    {
        if (__builtin_expect(g_statsOn != 0, 0))
        {
            if (g_statsOn < 0)
                g_statsOn = ps2_diag::env("SOTC_CTRLDEF_STATS") != nullptr ? 1 : 0;
            if (g_statsOn)
                return false;
        }
        const auto f = sotc_decomp::guestFunction(runtime, kCond);
        return f == &condSw || f == &cond;
    }

    void condD3(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (__builtin_expect(g_statsOn != 0, 0))
        {
            if (g_statsOn < 0)
                g_statsOn = ps2_diag::env("SOTC_CTRLDEF_STATS") != nullptr ? 1 : 0;
            if (g_statsOn)
                return cond(rdram, ctx, runtime);
        }
        const uint32_t a0In = GPR_U32(ctx, 4), t0 = GPR_U32(ctx, 5), a2 = GPR_U32(ctx, 6), c = GPR_U32(ctx, 7);
        bool cb = false;
        uint32_t f0 = 0u;
        const int r = d3c::condD3Core(d1::Mem{rdram}, a0In, t0, a2, c, sotc_decomp::hotListOn(), cb, f0);
        if (r < 0)
            return cond(rdram, ctx, runtime);
        ++c_d3Cond.n;
        const uint32_t spIn = GPR_U32(ctx, 29), ra = GPR_U32(ctx, 31);
        std::memcpy(&ctx->f[0], &f0, 4);
        ctx->fcr31 = cb ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u);
        SET_GPR_U32(ctx, 29, spIn);
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U64(ctx, 2, static_cast<uint64_t>(r));
        returnTo(ctx);
    }
    void condSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (d1::on())
            condD3(rdram, ctx, runtime);
        else
            cond(rdram, ctx, runtime);
    }
} // namespace decomp_ctrldef
