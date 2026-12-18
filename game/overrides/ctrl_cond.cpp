// Round NB41 (docs/decomp_nb41.md): manager_sub_010C7B28 (0x10c7b28), one condition of a character's control definition (the
// player's and the AI's state machine: CheckControlDef / manager_sub_010C9B10 / manager_sub_010CA230, ~380 calls a frame on the
// route's walk), as host C++. It replaces decomp_ctrldef.cpp (round 11's body, rounds 43 / NB13's cases, round 49's fast path,
// round D3's core).
//
// a0 the object, a1 its character class (t0), a2 its control status, a3 the condition: +0 the type (the jump table at 0x11936c0
// for 2..0x83: one case below for each type, read from the disassembly; round NB41 dropped the cases' table words, which
// decomp_ctrldef.cpp verified against build/recomp/game/SOTC.elf), +4 / +0xc a range's low / high (f20 / f21: below -10000 / -180 / 0,
// depending on the type, the bound is not tested), +0x14 a packed link (the record s0 points at), +0x18 / +0x20 a mask and its
// value (s4 / s5), +0x28 the sense (0: the result inverted). v0 the result; 0 when the case set the "abort" word (sp + 0x44:
// types 0x1a, 0x47, 0x56 and 0x4c).
//
// One evaluator for both entries:
//   cond (the slot's function): every case, the guest calls (GetGeometryPointerSurfaceAttribute, SlopeDegree, Object, the
//     isys group walk, GetScrLwsOriClass, GetLayoutClass) through the function table from the original's frame (sp - 0xb0)
//     with its return addresses. It leaves what the original leaves where code can see it: v0 (0 / 1), f0 (0, the last value
//     a compare loaded, or a callee's), fcr31's condition bit (the last compare's), sp / ra (nb_abi: the callers read v0 only).
//   decomp_ctrldef::d3c::condD3Core (ctrl_walk.cpp's and reactions.cpp's direct calls while the slot holds cond:
//     condD3Ready): the cases without a guest call, the abort word or a relocated read; -1 (nothing done) for the others, the
//     caller then makes the guest call. Its name and signature are the ones those files declare.
// The float compares are on the operands' bit patterns by FPU_C_OLT_S / OLE_S's key (ps2FpuCompareKey: integer, exact for
// every pattern); the squares of types 0x40 / 0x0c / 0x11 are the plain host product (round D3's core: the release path,
// d1native on), those of 0x2c / 0x2d / 0x19 / 0x1d the FPU's (FPU_MUL_S: host_kit::fmul), as the release ran them.
//
// Gone with the old file: the stats (SOTC_CTRLDEF_STATS), the second paths of the round-49 and D1 switches (the reference
// compares; the kill switch's old body: the same results, SOTC_D1NATIVE=0 no longer selects anything here), the call counters.
#include "host_kit.h"
#include "d1_native.h"

#include <cstring>

namespace ctrl_cond
{
    using namespace host_kit;

    constexpr uint32_t kCond = 0x010C7B28u, kSurfaceAttribute = 0x01132AF0u;
    // The other guest functions the cases call (their jal sites read from the ELF, none written by the game's linker:
    // docs/nb1_linked.txt names only 0x10c7ed0 / 0x10c7ed8 / 0x10c8198 in this function).
    constexpr uint32_t kGroupFirst = 0x001C7110u, kGroupNext = 0x001C76D0u, kGroupExit = 0x001C77B8u, kScrLwsOriClass = 0x0110D868u,
                       kLayoutClass = 0x010F1A20u, kGeometryObject = 0x011329C0u, kSlopeDegree = 0x011327F8u;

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

    // From the disassembly (each type's case code).
    constexpr Case kCases[] = {
        {0x49, Target},
        {0x58, Surface, 1, 0xA8, 0x210, F0, false, false, false, false, 0, 0x20, 0x010C806Cu},
        {0x27, Surface, 2, 0xFBC, 0xF70, F0, false, false, false, false, 0, 0x30, 0x010C82A4u},
        {0x38, BitOfS0, 0, -1, 0x1C0},
        {0x39, BitOfS0, 0, -1, 0x1C8},
        {0x40, RangeSq, 0, -1, 0x0, F0, true, false},
        {0x57, EqS4},
        {0x45, Owner},
        {0x65, Bit, 0, -1, 0, F0, false, false, false, false, 0x1D},
        {0x66, Bit, 0, -1, 0, F0, false, false, false, false, 0x1C},
        {0x6b, Bit, 0, -1, 0, F0, false, false, false, false, 0x1E},
        {0x55, SubAnim},
        {0x04, Mask, 2, -1, 0x690},
        {0x6d, Range, 0, 0x38, 0x3C, F0, true, false},
        {0x68, Range, 0, 0x24, 0x28, F0, true, false},
        {0x54, EqS0, 0, -1, 0x1C0}, // *(s7) = *(t0 + 0x1c0)
        {0x41, Range, 1, 0x0, 0x4, F180, false, false, true},
        {0x43, Range, 0, -1, 0x4, F180, true, false},
        {0x6c, Word, 0, -1, 0x34},
        {0x67, Word, 0, -1, 0x20},
        {0x02, Range, 2, 0x124, 0x6B4, F180, false, false},
        {0x4d, Range, 2, 0x124, 0x6BC, F180, false, false},
        {0x05, Range, 1, -1, 0x10, F10000, true, true},
        {0x06, Range, 1, -1, 0x14, F10000, true, true},
        {0x07, Range, 1, -1, 0x18, F10000, true, true},
        {0x3a, Flag3a},

        // ---- round 43 --------------------------------------------------------
        // Ranges with a word pre-test (base t0 = 2, a0 = 0; the pre-test's
        // delay slot reloads the abort word: false when it is 0).
        {.type = 0x03, .kind = Range, .base = 2, .pre = 0x124, .off = 0x6B8, .flag = F180, .r43 = true},
        {.type = 0x4e, .kind = Range, .base = 2, .pre = 0x124, .off = 0x6C0, .flag = F180, .r43 = true},
        {.type = 0x16, .kind = Range, .base = 2, .pre = 0x610, .off = 0x624, .flag = F180, .r43 = true},
        {.type = 0x17, .kind = Range, .base = 2, .pre = 0x670, .off = 0x67C, .flag = F180, .r43 = true},
        {.type = 0x1c, .kind = Range, .base = 2, .pre = 0xED0, .off = 0xEDC, .flag = F180, .r43 = true},
        {.type = 0x22, .kind = Range, .base = 2, .pre = 0xF3C, .off = 0xF48, .flag = F10000, .r43 = true},
        {.type = 0x24, .kind = Range, .base = 2, .pre = 0xF3C, .off = 0xF50, .flag = F10000, .r43 = true},
        {.type = 0x1b, .kind = Range, .base = 2, .pre = 0xE70, .off = 0xE88, .flag = F10000, .r43 = true},
        {.type = 0x69, .kind = Range, .base = 0, .pre = 0x2C, .off = 0x30, .flag = F0, .lowStrict = true, .r43 = true},
        {.type = 0x6e, .kind = Range, .base = 0, .pre = 0x40, .off = 0x44, .flag = F0, .lowStrict = true, .r43 = true},
        {.type = 0x70, .kind = Range, .base = 0, .pre = 0x4C, .off = 0x50, .flag = F0, .lowStrict = true, .r43 = true},
        {.type = 0x71, .kind = Range, .base = 0, .pre = 0x54, .off = 0x58, .flag = F0, .lowStrict = true, .r43 = true},
        {.type = 0x73, .kind = Range, .base = 0, .pre = 0x60, .off = 0x64, .flag = F0, .lowStrict = true, .r43 = true},
        {.type = 0x74, .kind = Range, .base = 0, .pre = 0x68, .off = 0x6C, .flag = F0, .lowStrict = true, .r43 = true},
        {.type = 0x82, .kind = Range, .base = 0, .pre = 0x70, .off = 0x74, .flag = F0, .lowStrict = true, .r43 = true},
        // Ranges with a byte pre-test of t0 (lb).
        {.type = 0x3b, .kind = Range, .base = 2, .pre = 0x35D, .off = 0x51C, .flag = F10000, .preByte = true, .r43 = true},
        {.type = 0x50, .kind = Range, .base = 2, .pre = 0x361, .off = 0x51C, .flag = F10000, .preByte = true, .r43 = true},
        {.type = 0x51, .kind = Range, .base = 2, .pre = 0x362, .off = 0x10C4, .flag = F10000, .preByte = true, .r43 = true},
        {.type = 0x52, .kind = Range, .base = 2, .pre = 0x362, .off = 0x10CC, .flag = F10000, .preByte = true, .r43 = true},
        {.type = 0x3c, .kind = Range, .base = 1, .pre = 0x35D, .off = 0x48, .flag = F10000, .preByte = true, .preBase = 2, .r43 = true},
        {.type = 0x3d, .kind = Range, .base = 1, .pre = 0x35D, .off = 0x44, .flag = F10000, .preByte = true, .preBase = 2, .r43 = true},
        // Ranges without a pre-test.
        {.type = 0x42, .kind = Range, .base = 0, .off = 0x8, .flag = F180, .lowStrict = true, .r43 = true},
        {.type = 0x53, .kind = Range, .base = 1, .off = 0x4C, .flag = F180, .r43 = true},
        {.type = 0x08, .kind = Range, .base = 1, .off = 0x20, .flag = F10000, .lowStrict = true, .highStrict = true, .r43 = true},
        {.type = 0x09, .kind = Range, .base = 1, .off = 0x24, .flag = F10000, .lowStrict = true, .highStrict = true, .r43 = true},
        {.type = 0x0a, .kind = Range, .base = 1, .off = 0x28, .flag = F10000, .lowStrict = true, .highStrict = true, .r43 = true},
        {.type = 0x3e, .kind = Range, .base = 2, .off = 0x520, .flag = F10000, .r43 = true},
        // Squared ranges (f2 / f3, the prologue's f20 x f20 / f21 x f21).
        {.type = 0x0c, .kind = RangeSq, .base = 1, .off = 0x74, .flag = F10000, .r43 = true},
        {.type = 0x11, .kind = RangeSq, .base = 2, .off = 0x518, .flag = F10000, .r43 = true},
        // Words / bytes nonzero (lw, lb; types 0x2f / 0x64 load the byte into s1 itself).
        {.type = 0x4f, .kind = Word, .base = 2, .off = 0xDEC, .r43 = true},
        {.type = 0x26, .kind = Word, .base = 2, .off = 0xFBC, .r43 = true},
        {.type = 0x6f, .kind = Word, .base = 0, .off = 0x48, .r43 = true},
        {.type = 0x72, .kind = Word, .base = 0, .off = 0x5C, .r43 = true},
        {.type = 0x34, .kind = Word, .base = 2, .off = 0xA24, .byte = true, .r43 = true},
        {.type = 0x46, .kind = Word, .base = 2, .off = 0x9C5, .byte = true, .r43 = true},
        {.type = 0x1e, .kind = Word, .base = 2, .off = 0x35F, .byte = true, .r43 = true},
        {.type = 0x61, .kind = Word, .base = 2, .off = 0x531, .byte = true, .r43 = true},
        {.type = 0x60, .kind = Word, .base = 2, .off = 0x10A6, .byte = true, .r43 = true},
        {.type = 0x3f, .kind = Word, .base = 2, .off = 0x35E, .byte = true, .r43 = true},
        {.type = 0x63, .kind = Word, .base = 2, .off = 0x539, .byte = true, .r43 = true},
        {.type = 0x2f, .kind = Word, .base = 2, .off = 0x530, .byte = true, .r43 = true},
        {.type = 0x64, .kind = Word, .base = 2, .off = 0x535, .byte = true, .r43 = true},
        // Bytes zero.
        {.type = 0x20, .kind = ByteZero, .base = 2, .off = 0xA94, .r43 = true},
        {.type = 0x21, .kind = ByteZero, .base = 2, .off = 0xA95, .r43 = true},
        // Masks with a word pre-test.
        {.type = 0x23, .kind = Mask, .base = 2, .pre = 0xF3C, .off = 0xF40, .r43 = true},
        {.type = 0x18, .kind = Mask, .base = 2, .pre = 0x670, .off = 0x680, .r43 = true},
        // Bits of a2 + 0xf8 (dsll n; dsra32; andi 1; 0x81: lw; andi 1, the low word's bit 0 = a shift of 32).
        {.type = 0x6a, .kind = Bit, .shift = 31, .r43 = true},
        {.type = 0x7e, .kind = Bit, .shift = 27, .r43 = true},
        {.type = 0x7f, .kind = Bit, .shift = 26, .r43 = true},
        {.type = 0x80, .kind = Bit, .shift = 25, .r43 = true},
        {.type = 0x83, .kind = Bit, .shift = 24, .r43 = true},
        {.type = 0x75, .kind = Bit, .shift = 23, .r43 = true},
        {.type = 0x76, .kind = Bit, .shift = 22, .r43 = true},
        {.type = 0x77, .kind = Bit, .shift = 21, .r43 = true},
        {.type = 0x78, .kind = Bit, .shift = 20, .r43 = true},
        {.type = 0x79, .kind = Bit, .shift = 19, .r43 = true},
        {.type = 0x7a, .kind = Bit, .shift = 18, .r43 = true},
        {.type = 0x7b, .kind = Bit, .shift = 17, .r43 = true},
        {.type = 0x7c, .kind = Bit, .shift = 16, .r43 = true},
        {.type = 0x7d, .kind = Bit, .shift = 15, .r43 = true},
        {.type = 0x81, .kind = Bit, .shift = 32, .r43 = true},
        // EqS0 against the character class's +0x750 (b to 0x54's compare, lw in its delay slot).
        {.type = 0x36, .kind = EqS0, .base = 2, .off = 0x750, .r43 = true},
        // Straight to the epilogue (s1 = 0).
        {.type = 0x1f, .kind = None, .r43 = true},
        {.type = 0x30, .kind = None, .r43 = true},
        {.type = 0x31, .kind = None, .r43 = true},
        {.type = 0x5d, .kind = None, .r43 = true},
        {.type = 0x5e, .kind = None, .r43 = true},
        {.type = 0x5f, .kind = None, .r43 = true},

        // ---- round NB13: the rest, read from the MIPS ----------------------------
        {.type = 0x37, .kind = Idx37},
        {.type = 0x35, .kind = Reloc35},
        {.type = 0x4a, .kind = Pair4a},
        {.type = 0x4b, .kind = Pair4a},
        {.type = 0x48, .kind = Surface, .base = 2, .pre = 0x9C5, .off = 0x970, .frameAt = 0x10, .jalSite = 0x010C7FB4u, .preByte = true},
        {.type = 0x47, .kind = ClassVia, .off = 0x750},
        {.type = 0x56, .kind = ClassVia, .off = 0x1C0},
        {.type = 0x5b, .kind = Mode5b},
        {.type = 0x5c, .kind = Mode5c},
        {.type = 0x62, .kind = ClearCnt62},
        {.type = 0x59, .kind = Range59, .base = 1, .off = 0xAC},
        {.type = 0x5a, .kind = Range59, .base = 1, .off = 0xB0},
        {.type = 0x0e, .kind = Range10k, .base = 1, .off = 0x50},
        {.type = 0x0f, .kind = Range10k, .base = 1, .off = 0x54},
        {.type = 0x10, .kind = Range10k, .base = 1, .off = 0x58},
        {.type = 0x0d, .kind = Range10k, .base = 1, .off = 0x70},
        {.type = 0x13, .kind = Range10k, .base = 1, .off = 0x80},
        {.type = 0x14, .kind = Range10k, .base = 1, .off = 0x84},
        {.type = 0x15, .kind = Range10k, .base = 1, .off = 0x88},
        {.type = 0x12, .kind = Range10k, .base = 1, .off = 0xA0},
        {.type = 0x2d, .kind = Range0Sq, .base = 2, .pre = 0xFD0, .off = 0xFD4},
        {.type = 0x2e, .kind = Range10k, .base = 2, .pre = 0xFD0, .off = 0xFD8},
        {.type = 0x28, .kind = Slope28},
        {.type = 0x32, .kind = Obj32, .base = 2, .pre = 0xF3C, .off = 0xEF0},
        {.type = 0x33, .kind = Obj32, .base = 2, .pre = 0xFBC, .off = 0xF70},
        {.type = 0x44, .kind = Cvt44},
        {.type = 0x25, .kind = Range10k, .base = 2, .pre = 0xF3C, .off = 0xF4C},
        {.type = 0x1a, .kind = Abort1a},
        {.type = 0x1d, .kind = RangeSqPre},
        {.type = 0x19, .kind = RangeSqPre},
        {.type = 0x29, .kind = Range10k, .base = 1, .pre = 0x35D, .off = 0x30, .preByte = true, .preBase = 2},
        {.type = 0x2a, .kind = Range10k, .base = 1, .pre = 0x35D, .off = 0x34, .preByte = true, .preBase = 2},
        {.type = 0x2b, .kind = Range10k, .base = 1, .pre = 0x35D, .off = 0x38, .preByte = true, .preBase = 2},
        {.type = 0x2c, .kind = Range0Sq, .base = 1, .pre = 0x35D, .off = 0x40, .preByte = true, .preBase = 2},
        {.type = 0x0b, .kind = RangeInd},
        {.type = 0x4c, .kind = Group4c},
    };
    // A type outside 2..0x83: the sltiu's branch to the epilogue (s1 = 0; round 43).
    constexpr Case kOutOfRange{.type = 0, .kind = None, .r43 = true};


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
    // One case for every type of the jump table (2..0x83), none twice.
    constexpr bool everyType()
    {
        for (uint32_t t = 2; t < 0x84u; ++t)
            if (!kIndex.at[t])
                return false;
        return true;
    }
    static_assert(everyType() && sizeof(kCases) / sizeof(kCases[0]) == 0x82u, "every condition type has its case, once");

    // FPU_C_*_S's key of a bit pattern (ps2FpuCompareKeyFast: equal to the reference key for every pattern).
    inline uint32_t key(uint32_t b)
    {
        b &= 0u - static_cast<uint32_t>((b & 0x7F800000u) != 0u);
        return b ^ (static_cast<uint32_t>(static_cast<int32_t>(b) >> 31) | 0x80000000u);
    }
    constexpr uint32_t kKeyMinus10000 = ~0xC61C4000u, kKeyMinus180 = ~0xC3340000u, kKeyZero = 0x80000000u;

    // GetCharacterClass (0x10c0a70, a leaf): the object + 0x90 for the types 9 / 0x16 (lbu +8), else 0.
    inline uint32_t charClass(Block g, uint32_t o)
    {
        const uint32_t t = g.byte(o + 8u);
        return (t == 9u || t == 0x16u) ? o + 0x90u : 0u;
    }
    inline uint64_t dword(Block g, uint32_t a)
    {
        uint64_t v;
        std::memcpy(&v, g.base + (a & kMask), 8);
        return v;
    }
    // The record the packed link at c + 0x14 names (0: none).
    inline uint32_t record(Block g, uint32_t c)
    {
        const uint32_t at = c + 0x14u, t4 = g.word(at), off = t4 & 0x3FFFFu;
        const uint32_t owner = off ? g.word(at - off) : 0u;
        if (owner == 0u || owner == g.word(0x001E0ED4u))
            return 0u;
        const int32_t index = static_cast<int32_t>((t4 >> 18) & 0xFFFu), size = static_cast<int32_t>(g.word(g.word(owner + 8u) + 0xCu));
        return g.word(owner + 0x10u) + static_cast<uint32_t>(index * size);
    }
    // The mask test: v & s4 against s5 (s5 negative: any bit).
    inline bool maskTest(uint64_t v, uint64_t s4, uint64_t s5)
    {
        v &= s4;
        return static_cast<int64_t>(s5) >= 0 ? v == s5 : v != 0u;
    }

    // What the compares leave (fcr31's condition bit, f0) and the full entry's guest calls.
    struct State
    {
        bool cb = false;          // the condition bit
        uint32_t f0 = 0u;         // f0's bits
        bool f0FromCtx = false;   // a guest call left f0 in the thread
        const Thread *t = nullptr; // the full entry's thread (null: the direct core)
        uint32_t sp = 0u;         // the frame (the entry's sp - 0xb0)
        // A guest call from the frame, f0 / the condition bit as the code has them; its v0.
        uint64_t call(uint32_t target, uint32_t raAfter)
        {
            if (!f0FromCtx)
                t->setF(0, fromBits(f0));
            t->c->fcr31 = cb ? (t->c->fcr31 | 0x800000u) : (t->c->fcr31 & ~0x800000u);
            t->call(target, raAfter, sp);
            cb = (t->c->fcr31 & 0x800000u) != 0u;
            f0FromCtx = true;
            return t->get(2);
        }
    };

    // Type 0x4c: isysGroupForFirst(t0 + 0x10e4, 0): each member fp until one has a layout (its first live geometry entry of
    // GetScrLwsOriClass(fp), else GetLayoutClass(fp) when its +0x124 is set); then the abort word unless this object's own
    // layout is in it (GetScrLwsOriClass(s6)'s entries against GetLayoutClass(GetGeometryPointerObject(fp's class + 0xc0)), or
    // with no such class the geometry object is s6), else the mask on GetGeometryPointerSurfaceAttribute(sp, layout + 0xc0).
    // isysGroupForExit(fp, 0) when fp is not 0. The abort word returned, s1 set.
    inline bool group4c(Block g, State &st, uint64_t a0In64, uint32_t t0, uint64_t s4, uint64_t s5, bool &s1)
    {
        const Thread &t = *st.t;
        bool abort = false;
        t.set(4, t0 + 0x10E4u);
        t.set64(5, 0u);
        uint64_t grp = st.call(kGroupFirst, 0x010C7D04u);
        uint32_t fp = 0u;
        if (grp != 0u)
        {
            fp = g.word(static_cast<uint32_t>(grp));
            for (;;)
            {
                uint64_t s3 = 0u;
                t.set(4, fp);
                const uint64_t lws = st.call(kScrLwsOriClass, 0x010C7D24u);
                if (lws != 0u)
                {
                    const uint32_t l = static_cast<uint32_t>(lws);
                    const int32_t n = static_cast<int32_t>(g.word(g.word(l + 0x11F8u) + 0x30u));
                    uint32_t e = g.word(l + 0x1200u);
                    for (int32_t i = 0; i < n; ++i, e += 0x50u)
                    {
                        const uint32_t v = g.word(e);
                        if (v != 0u && g.word(v + 0x144u) != 0u)
                        {
                            s3 = sx(v + 0x20u);
                            break;
                        }
                    }
                }
                else
                {
                    t.set(4, fp);
                    s3 = st.call(kLayoutClass, 0x010C7D90u);
                    if (g.word(static_cast<uint32_t>(s3) + 0x124u) == 0u)
                        s3 = 0u;
                }
                if (s3 != 0u)
                {
                    bool s7 = false;
                    t.set(4, fp);
                    const uint32_t lc0 = static_cast<uint32_t>(st.call(kLayoutClass, 0x010C7DB0u));
                    if (g.word(lc0 + 0x124u) != 0u)
                    {
                        t.set64(4, a0In64);
                        const uint64_t s2 = st.call(kScrLwsOriClass, 0x010C7DC8u);
                        t.set(4, lc0 + 0xC0u);
                        const uint64_t geo = st.call(kGeometryObject, 0x010C7DD4u);
                        if (s2 == 0u)
                            s7 = geo == a0In64; // xor; movn
                        else
                        {
                            const uint32_t s2l = static_cast<uint32_t>(s2);
                            uint32_t e = g.word(s2l + 0x1200u); // the jal's delay slot: before the call
                            t.set64(4, geo);
                            const uint64_t lc = st.call(kLayoutClass, 0x010C7DE4u);
                            const int32_t n = static_cast<int32_t>(g.word(g.word(s2l + 0x11F8u) + 0x30u));
                            for (int32_t i = 0; i < n; ++i, e += 0x50u)
                            {
                                const uint32_t v = g.word(e);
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
                        t.set(4, st.sp);
                        t.set(5, static_cast<uint32_t>(s3) + 0xC0u);
                        st.call(kSurfaceAttribute, 0x010C7E60u);
                        s1 = maskTest(dword(g, st.sp), s4, s5);
                    }
                    else
                        abort = true;
                    break;
                }
                t.set64(4, grp);
                t.set64(5, 0u);
                grp = st.call(kGroupNext, 0x010C7EA0u);
                if (grp == 0u)
                    break;
                fp = g.word(static_cast<uint32_t>(grp));
            }
        }
        if (fp != 0u)
        {
            t.set(4, fp);
            t.set64(5, 0u);
            st.call(kGroupExit, 0x010C7EBCu);
        }
        return abort;
    }

    // One condition: 0 / 1; with Full false, -1 (nothing done) for the cases with a guest call, the abort word or a
    // relocated read.
    template <bool Full>
    inline int evaluate(Block g, State &st, uint64_t a0In64, uint32_t t0, uint32_t a2, uint32_t c)
    {
        const uint32_t type = g.word(c);
        const Case *k = type - 2u < 0x82u ? &kCases[kIndex.at[type] - 1u] : &kOutOfRange;
        if constexpr (!Full)
            if (k->kind == Surface || k->kind > ByteZero)
                return -1;
        const uint32_t b20 = g.word(c + 4u), b21 = g.word(c + 0xCu), k20 = key(b20), k21 = key(b21);
        st.cb = k20 < kKeyZero; // the prologue's last compare (f20 < 0)
        st.f0 = 0u;
        const uint64_t s4 = dword(g, c + 0x18u), s5 = dword(g, c + 0x20u);
        const uint32_t t1 = a2 + 0x100u, a0 = a2 + 0x80u, t6 = t0 + 0x200u;
        auto base = [&](uint8_t b) { return b == 0 ? a0 : (b == 1 ? t1 : t0); };
        auto preZero = [&]()
        {
            const uint32_t b = base(k->preBase == 0xFF ? k->base : k->preBase) + static_cast<uint32_t>(k->pre);
            return k->preByte ? g.byte(b) == 0u : g.word(b) == 0u;
        };
        auto cmp = [&](bool r) { return st.cb = r; };
        // A range: x against lo / hi, each side unless f20 / f21 is below its flag's bound (f0 = x when loaded and tested).
        auto range = [&](uint32_t x, Flag flag, bool lowStrict, bool highStrict, uint32_t lo, uint32_t hi, bool loaded) -> bool
        {
            const uint32_t bound = flag == F10000 ? kKeyMinus10000 : (flag == F180 ? kKeyMinus180 : kKeyZero);
            const uint32_t kx = key(x), klo = key(lo), khi = key(hi);
            bool low = true, high = true;
            if (!(k20 < bound))
            {
                if (loaded)
                    st.f0 = x;
                low = cmp(lowStrict ? klo < kx : klo <= kx);
            }
            if (!(k21 < bound))
            {
                if (loaded)
                    st.f0 = x;
                high = cmp(highStrict ? kx < khi : kx <= khi);
            }
            return low && high;
        };
        auto sq = [](uint32_t b) { return bits(fmul(fromBits(b), fromBits(b))); }; // mul.s
        bool s1 = false, abort = false;
        switch (k->kind)
        {
        case Range:
            if (k->pre >= 0 && preZero())
            {
                s1 = k->preTrue;
                break;
            }
            s1 = range(g.word(base(k->base) + k->off), k->flag, k->lowStrict, k->highStrict, b20, b21, true);
            break;
        case RangeSq:
        {
            const float f20 = fromBits(b20), f21 = fromBits(b21);
            s1 = range(g.word(base(k->base) + k->off), k->flag, k->lowStrict, k->highStrict, bits(f20 * f20), bits(f21 * f21), true);
            break;
        }
        case Bit:
            s1 = ((static_cast<int64_t>(dword(g, a0 + 0x78u) << k->shift) >> 32) & 1) != 0;
            break;
        case Word:
            s1 = k->byte ? g.byte(base(k->base) + k->off) != 0u : g.word(base(k->base) + k->off) != 0u;
            break;
        case Mask:
            if (k->pre >= 0 && preZero())
                break;
            s1 = maskTest(dword(g, base(k->base) + k->off), s4, s5);
            break;
        case ByteZero:
            s1 = g.byte(base(k->base) + k->off) == 0u;
            break;
        case BitOfS0:
            s1 = (dword(g, a2 + k->off) & (1ull << (g.word(record(g, c) + 4u) & 63u))) != 0u;
            break;
        case EqS0:
            s1 = g.word(t0 + k->off) == record(g, c); // 0x54: s7 = t0 + 0x1c0
            break;
        case Target:
        {
            const uint32_t target = g.word(t0 + 0x960u);
            if (target == 0u)
                break;
            s1 = g.word(charClass(g, target) + 0x750u) == record(g, c);
            break;
        }
        case Owner:
            s1 = static_cast<uint32_t>(a0In64) != g.word(t0 + 0x960u) ? true : g.word(a2 + 0x1ECu) != 0u;
            break;
        case EqS4:
            s1 = static_cast<int64_t>(static_cast<int32_t>(g.word(t1 + 0xA4u))) == static_cast<int64_t>(s4);
            break;
        case SubAnim:
        {
            // SearchSubAnimation (0x10d2a38, a leaf): an entry (0x80 bytes at *(t0 + 0x30c)) whose +4 is s0, those with
            // +0x44 = -2 skipped.
            const uint32_t s0 = record(g, c);
            const int32_t n = static_cast<int32_t>(g.word(t0 + 0x3FCu));
            uint32_t e = g.word(t0 + 0x30Cu);
            for (int32_t i = 0; i < n; ++i, e += 0x80u)
                if (g.word(e + 0x44u) != 0xFFFFFFFEu && g.word(e + 4u) == s0)
                {
                    s1 = true;
                    break;
                }
            break;
        }
        case Flag3a:
            if (g.byte(t0 + 0x35Cu) == 0u)
                break;
            if (static_cast<int64_t>(s4) < 0)
            {
                s1 = true;
                break;
            }
            s1 = maskTest(dword(g, t0 + 0x698u), s4, s5);
            break;
        case None:
            break;
        default:
            if constexpr (Full)
            {
                const Thread &t = *st.t;
                switch (k->kind)
                {
                case Surface:
                {
                    // Types 0x58 / 0x27: a word pre-test; 0x48: a byte (lb t0 + 0x9c5). The attribute on the frame.
                    const uint32_t pa = base(k->base) + static_cast<uint32_t>(k->pre);
                    if (k->preByte ? g.byte(pa) == 0u : g.word(pa) == 0u)
                        break;
                    t.set(4, st.sp + k->frameAt);
                    t.set(5, k->base == 1 ? t6 + 0x10u : t0 + k->off);
                    st.call(kSurfaceAttribute, k->jalSite + 8u);
                    s1 = maskTest(dword(g, st.sp + k->frameAt), s4, s5);
                    break;
                }
                case Idx37: // *(t0 + 0x111c + 4 * (int32)s4) == s0
                    s1 = g.word(t0 + (static_cast<uint32_t>(s4) << 2) + 0x111Cu) == record(g, c);
                    break;
                case Reloc35: // *(t0 + 0x438) against the word the lui / lw at 0x10c7ed0 / 0x10c7ed8 name
                    if (g.word(t0 + 0x438u) != g.word(t.linked(0x010C7ED0u, 0x010C7ED8u)))
                        break;
                    s1 = g.byte(t0 + 0xC2Bu) != 0u;
                    break;
                case Pair4a:
                {
                    // 0x4a: f0 <= f1 (f1 = t0 + 0x1dc) for t0 + 0x5c4, then (byte 0x5e0) t0 + 0x5d8; 0x4b: f1 <= f0 for
                    // t0 + 0x5c8, then (byte 0x5e1) t0 + 0x5dc. Both behind the byte t0 + 0x5e2.
                    const bool b4 = k->type == 0x4bu;
                    if (g.byte(t0 + 0x5E2u) == 0u)
                        break;
                    const uint32_t k1 = key(g.word(t0 + 0x1DCu));
                    st.f0 = g.word(t0 + (b4 ? 0x5C8u : 0x5C4u));
                    if (cmp(b4 ? k1 <= key(st.f0) : key(st.f0) <= k1))
                    {
                        s1 = true;
                        break;
                    }
                    if (g.byte(t0 + (b4 ? 0x5E1u : 0x5E0u)) == 0u)
                        break;
                    st.f0 = g.word(t0 + (b4 ? 0x5DCu : 0x5D8u));
                    s1 = cmp(b4 ? k1 <= key(st.f0) : key(st.f0) <= k1);
                    break;
                }
                case ClassVia:
                {
                    // GetCharacterClass(s6) + 0x950: the other object; itself (beq against s6, 64-bit) or no class: the
                    // abort word.
                    const uint32_t o = g.word(charClass(g, static_cast<uint32_t>(a0In64)) + 0x950u);
                    if (sx(o) == a0In64)
                    {
                        abort = true;
                        break;
                    }
                    const uint32_t cc = charClass(g, o);
                    if (cc == 0u)
                    {
                        abort = true;
                        break;
                    }
                    s1 = g.word(cc + k->off) == record(g, c);
                    break;
                }
                case Mode5b:
                {
                    if (g.word(t1 + 0xA8u) == 0u)
                        break;
                    const int32_t md = static_cast<int32_t>(g.word(t6 + 0x60u));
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
                    if (g.word(t1 + 0xA8u) == 0u)
                        break;
                    const int32_t md = static_cast<int32_t>(g.word(t6 + 0x60u));
                    if (s4 == 0u)
                        s1 = md == 5 || md == 0;
                    else if (s4 == 1u)
                        s1 = md == 1 || md == 3 || md == 2 || md == 4;
                    break;
                }
                case ClearCnt62:
                    // getGameClearCnt (0x134f278, a leaf; the jal at 0x10c8198 the game's linker writes): the word 0x11e0074.
                    s1 = static_cast<int32_t>(g.word(0x011E0074u)) >= static_cast<int32_t>(static_cast<uint32_t>(s4));
                    break;
                case Range59:
                    // Not when +0xa8 is 0 and +0xa4 is -1; then the range on the -10000 flags, both sides c.ole.s.
                    if (g.word(t1 + 0xA8u) == 0u && g.word(t1 + 0xA4u) == 0xFFFFFFFFu)
                        break;
                    s1 = range(g.word(t1 + k->off), F10000, false, false, b20, b21, true);
                    break;
                case Range10k:
                {
                    // The pre-test, f0 loaded, then the compares inline: c.olt.s against -10000 and, unless below, c.ole.s.
                    if (k->pre >= 0 && preZero())
                        break;
                    st.f0 = g.word(base(k->base) + k->off);
                    const uint32_t kx = key(st.f0);
                    bool lo = true, hi = true;
                    if (!cmp(k20 < kKeyMinus10000))
                        lo = cmp(k20 <= kx);
                    if (!cmp(k21 < kKeyMinus10000))
                        hi = cmp(kx <= k21);
                    s1 = lo && hi;
                    break;
                }
                case Range0Sq:
                {
                    // The pre-test, f1 loaded (f0 stays 0): c.olt.s against 0 and, unless below, c.ole.s against the squares.
                    if (preZero())
                        break;
                    const uint32_t k1 = key(g.word(base(k->base) + k->off));
                    bool lo = true, hi = true;
                    if (!cmp(k20 < kKeyZero))
                        lo = cmp(key(sq(b20)) <= k1);
                    if (!cmp(k21 < kKeyZero))
                        hi = cmp(k1 <= key(sq(b21)));
                    s1 = lo && hi;
                    break;
                }
                case RangeSqPre:
                {
                    // 0x1d: t0 + 0xe70 nonzero, x t0 + 0xee8; 0x19: t0 + 0x124 and t0 + 0x610 nonzero, x t0 + 0x688. f0 loaded
                    // before the tests; the -180 flags, both sides c.ole.s against the squares.
                    const bool t19 = k->type == 0x19u;
                    if (t19 ? (g.word(t0 + 0x124u) == 0u || g.word(t0 + 0x610u) == 0u) : g.word(t0 + 0xE70u) == 0u)
                        break;
                    st.f0 = g.word(t0 + (t19 ? 0x688u : 0xEE8u));
                    s1 = range(st.f0, F180, false, false, sq(b20), sq(b21), true);
                    break;
                }
                case Abort1a:
                {
                    // t0 + 0x610 zero: the abort word; else v = t0 + 0x68c: the abort word (v == 0), s1 = 0 < v.
                    if (g.word(t0 + 0x610u) == 0u)
                    {
                        abort = true;
                        break;
                    }
                    const int32_t v = static_cast<int32_t>(g.word(t0 + 0x68Cu));
                    abort = v == 0;
                    s1 = v > 0;
                    break;
                }
                case Slope28:
                    // GetGeometryPointerSurfaceSlopeDegree(t0 + 0xf70, 0x1e0f90) (jal 0x10c8600), its f0 against the -180 range.
                    if (g.word(t0 + 0xFBCu) == 0u)
                        break;
                    t.set(4, t0 + 0xF70u);
                    t.set(5, 0x001E0F90u);
                    st.call(kSlopeDegree, 0x010C8608u);
                    s1 = range(bits(t.f(0)), F180, false, false, b20, b21, false);
                    break;
                case Obj32:
                    // GetGeometryPointerObject(t0 + off) (jal 0x10c86ac), its character class (the leaf), +0x750 == s0.
                    if (g.word(t0 + static_cast<uint32_t>(k->pre)) == 0u)
                        break;
                    t.set(4, t0 + k->off);
                    s1 = g.word(charClass(g, static_cast<uint32_t>(st.call(kGeometryObject, 0x010C86B4u))) + 0x750u) == record(g, c);
                    break;
                case Cvt44:
                    // cvt.s.w of the word at a0 + 0xc; the -180 flags, c.lt.s low, c.ole.s high.
                    s1 = range(bits(toFloat(static_cast<int32_t>(g.word(a0 + 0xCu)))), F180, true, false, b20, b21, true);
                    break;
                case RangeInd:
                    // The -10000 flags, x at *(t0 + 0x19c) + 0x88, c.lt.s both sides.
                    s1 = range(g.word(g.word(t0 + 0x19Cu) + 0x88u), F10000, true, true, b20, b21, true);
                    break;
                case Group4c:
                    abort = group4c(g, st, a0In64, t0, s4, s5, s1);
                    break;
                default:
                    break;
                }
            }
            break;
        }
        // The epilogue: the abort word gives 0; else +0x28 = 0 inverts.
        return abort ? 0 : ((g.word(c + 0x28u) == 0u ? !s1 : s1) ? 1 : 0);
    }

    // The cases with a guest call, the abort word or a relocated read (out of line: the hot cases stay small).
    __attribute__((noinline)) int condCalls(const Thread &t, State &st, uint32_t sp)
    {
        st.t = &t;
        st.sp = sp - 0xB0u;
        return evaluate<true>(Block{t.block}, st, t.get(4), t.get32(5), t.get32(6), t.get32(7));
    }

    // The slot's function: the cases without a guest call first (the direct core: nothing done when it answers -1).
    void cond(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint32_t ra = t.get32(31), sp = t.get32(29);
        State st;
        int r = evaluate<false>(Block{block}, st, t.get(4), t.get32(5), t.get32(6), t.get32(7));
        if (r < 0)
        {
            r = condCalls(t, st, sp);
            if (!st.f0FromCtx)
                t.setF(0, fromBits(st.f0));
        }
        else
            t.setF(0, fromBits(st.f0));
        c->fcr31 = st.cb ? (c->fcr31 | 0x800000u) : (c->fcr31 & ~0x800000u);
        t.set64(2, static_cast<uint64_t>(r));
        t.leave(sx(ra), sx(sp));
    }
} // namespace ctrl_cond

// The direct entries ctrl_walk.cpp and reactions.cpp declare (their names kept).
namespace decomp_ctrldef
{
    // The slot holds cond (the core stands for it).
    bool condD3Ready(PS2Runtime *runtime) { return sotc_decomp::guestFunction(runtime, ctrl_cond::kCond) == &ctrl_cond::cond; }
    namespace d3c
    {
        // One condition: 0 / 1, or -1 (not done here: nothing written). cBit / f0Bits: fcr31's condition bit and f0 as the
        // function leaves them (set when the result is 0 / 1).
        int condD3Core(const d1::Mem &m, uint32_t a0In, uint32_t t0, uint32_t a2, uint32_t c, bool, bool &cBit, uint32_t &f0Bits)
        {
            ctrl_cond::State st;
            const int r = ctrl_cond::evaluate<false>(host_kit::Block{m.base}, st, a0In, t0, a2, c);
            if (r >= 0)
            {
                cBit = st.cb;
                f0Bits = st.f0;
            }
            return r;
        }
    }
}

SOTC_DECOMP_FUNCTION(ctrl_cond::kCond, manager_sub_010C7B28, ctrl_cond::cond);
