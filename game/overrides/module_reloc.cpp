// Round NB41 (docs/decomp_nb41.md): the module loader's relocation pass as host C++: ResolveRelocation (0x1000d0), RelocateCode
// (0x1016e8) and LoaderSysRelocateOnlineElfInfo (0x101518). It replaces decomp_reloc.cpp (round 9's bodies with their recompiled
// fall-backs, round D3's cores, the Sw dispatchers): the cases those handed to the recompiled code (the relocations the original
// prints, a chained module) are done here as the original does them.
//
// The game keeps its models and textures as relocatable ELF modules in the heap; the heap's garbage pass moves them and each
// moved module is relocated again (isysMoveModuleObj -> kernel_sub_001B44D8 -> LoaderSysRelocateOnlineElfInfo; and
// isysResolveOneModuleObj -> kernel_sub_001B4170 -> RelocateCode / ResolveRelocation): ~8 000 relocations a frame at an area
// change.
//
// A module (Module below): +0x08 the offset of the next module chained to it (0 none; the original prints a line and goes on to
// it), +0x24 / +0x28 / +0x34 the symbol count / table (Symbol) / the symbols' saved values, +0x30 the section headers (0x20
// bytes: +0 the section's address), +0x38 / +0x3c the relocation section count / table (RelSection).
//
// ResolveRelocation (a0 the module, a1 a relocation section, a2 the entry): the target is the entry's section address + its
// offset, S the symbol's value, A the target's original word (the section's saved words, 8 bytes apart). By the type (the
// original's jump table at 0x1361b0): 0 nothing; 2 A + S; 4 (26-bit jump) A + (S >> 2 & 0x3ffffff); 6 (LO16) A's high half and
// the low half of S + A; 5 (HI16) A's high half and the rounded high half of S + (A << 16) + the LO16 of the first type-6 entry
// after the run of 5s (none: LoaderSysPrintf "Can't find low16" with the entry, then the LO16 taken as 0); 1, 3, 7..:
// LoaderSysPrintf "unknown relocation type" with the type and the offset, nothing written.
// RelocateCode (a0 the module): every type-4 / type-9 section's entries resolved, module after chained module (each chained one
// announced by printf). LoaderSysRelocateOnlineElfInfo (a0 the module, a1 / a2 / a3 / t0): RelocateElfInfoHeader(a0..a3, t0),
// DecodeSection(a0, a1, a2, t0) as guest calls, the symbols' values set (section 0: a3; 0xfff1: the saved value; up to 0xfeff
// with a symbol type below 4: the saved value + the section's address), then RelocateCode's loop. The boot's module loads (before
// GAMECORE's entry) stay the recompiled function: the native's free loops changed the boot threads' order and the heap with it
// (round 9, found on a fresh setup 2026-11-02).
//
// What the callers see (nb_abi, tools/nb32kit/abi_q.py): no caller reads a register these functions write; nothing but memory and
// the guest calls is kept (no frames, v0 / v1, saved registers). The guest callees get the original's return addresses, stack
// pointers and arguments.
// Proof: tools/nb41_reloc_check.py (the old file's bodies, with the generated functions behind their fall-backs).
#include "host_kit.h"

namespace module_reloc
{
    using namespace host_kit;

    constexpr uint32_t kLoaderPrintf = 0x00102CF8u, kPrintf = 0x001285C0u, kInfoHeader = 0x001004B8u, kDecodeSection = 0x00100278u;
    constexpr uint32_t kNoLow16 = 0x00136120u, kUnknownType = 0x00136160u, kChained = 0x00136100u; // the messages
    namespace Module
    {
        constexpr uint32_t kNext = 0x08u, kSymCount = 0x24u, kSyms = 0x28u, kShdrs = 0x30u, kSymValues = 0x34u, kSecCount = 0x38u, kSecs = 0x3Cu;
    }
    namespace Symbol // 0x10 bytes
    {
        constexpr uint32_t kValue = 0x4u, kInfo = 0xCu, kSection = 0xEu;
    }
    namespace RelSection // 0x1c bytes
    {
        constexpr uint32_t kType = 0x0u, kCount = 0x4u, kTarget = 0x8u, kEntries = 0xCu, kOrig = 0x10u; // entries: offset, symbol << 8 | type
    }

    // One relocation. idx64: the entry as the caller's a2 (the "Can't find low16" line prints it); sp the caller's.
    void resolve(const Thread &t, const Block &g, uint32_t m, uint32_t sec, uint32_t i, uint64_t idx64, uint32_t sp)
    {
        const uint32_t entries = g.word(sec + RelSection::kEntries), e = entries + i * 8u;
        const uint32_t offset = g.word(e), info = g.word(e + 4u), type = info & 0xFFu;
        const uint32_t target = g.word(g.word(sec + RelSection::kTarget) * 0x20u + g.word(m + Module::kShdrs)) + offset;
        const uint32_t s = g.word((info >> 8) * 0x10u + g.word(m + Module::kSyms) + Symbol::kValue);
        const uint32_t orig = g.word(sec + RelSection::kOrig), a = g.word(i * 8u + orig);
        switch (type)
        {
        case 0:
            return;
        case 2:
            g.word(target, a + s);
            return;
        case 4:
            g.word(target, a + ((s >> 2) & 0x03FFFFFFu));
            return;
        case 6:
            g.word(target, (a & 0xFFFF0000u) | ((s + a) & 0xFFFFu));
            return;
        case 5:
        {
            uint32_t j = i + 1u;
            while (g.byte(entries + j * 8u + 4u) == 5u)
                ++j;
            int32_t lo = 0;
            if (g.byte(entries + j * 8u + 4u) == 6u)
                lo = static_cast<int16_t>(g.word(j * 8u + orig) & 0xFFFFu);
            else
            {
                t.set(4, kNoLow16);
                t.set64(5, idx64);
                t.call(kLoaderPrintf, 0x00100194u, sp - 0x20u);
            }
            const int32_t sum = static_cast<int32_t>(s + (a << 16) + static_cast<uint32_t>(lo));
            g.word(target, (a & 0xFFFF0000u) | (static_cast<uint32_t>(((sum >> 15) + 1) >> 1) & 0xFFFFu));
            return;
        }
        default:
            t.set(4, kUnknownType);
            t.set(5, type);
            t.set(6, offset);
            t.call(kLoaderPrintf, 0x00100250u, sp - 0x20u);
            return;
        }
    }

    // The module loop (sp1 the caller's frame, chainedRa the printf's return address).
    void relocateModules(const Thread &t, const Block &g, uint32_t m, uint32_t sp1, uint32_t chainedRa)
    {
        while (m != 0u)
        {
            uint32_t sec = g.word(m + Module::kSecs);
            for (uint32_t k = g.word(m + Module::kSecCount); k != 0u; --k, sec += 0x1Cu)
            {
                const uint32_t type = g.word(sec + RelSection::kType);
                if (type != 4u && type != 9u)
                    continue;
                const int32_t n = static_cast<int32_t>(g.word(sec + RelSection::kCount));
                for (int32_t i = 0; i < n; ++i)
                    resolve(t, g, m, sec, static_cast<uint32_t>(i), sx(static_cast<uint32_t>(i)), sp1);
            }
            const uint32_t next = g.word(m + Module::kNext);
            if (next == 0u)
                return;
            t.set(4, kChained);
            t.set(5, m + next);
            t.call(kPrintf, chainedRa, sp1);
            m += g.word(m + Module::kNext);
        }
    }

    void resolveRelocation(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint64_t ra = t.get(31), sp = t.get(29);
        resolve(t, Block{block}, t.get32(4), t.get32(5), t.get32(6), t.get(6), static_cast<uint32_t>(sp));
        t.leave(ra, sp);
    }

    void relocateCode(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint64_t ra = t.get(31), sp = t.get(29);
        relocateModules(t, Block{block}, t.get32(4), static_cast<uint32_t>(sp) - 0x50u, 0x001017B8u);
        t.leave(ra, sp);
    }

    void relocateOnlineElfInfo(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        if (!sotc_decomp::gamecoreEntered())
            return sotc_decomp::recompiled(0x00101518u)(block, c, rt); // the boot's loads (the header)
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), sp = t.get(29), a0 = t.get(4), a1 = t.get(5), a2 = t.get(6), a3 = t.get(7), t0 = t.get(8);
        const uint32_t sp1 = static_cast<uint32_t>(sp) - 0x50u;
        t.call(kInfoHeader, 0x0010155Cu, sp1); // RelocateElfInfoHeader(a0, a1, a2, a3, t0)
        t.set64(4, a0);
        t.set64(5, a1);
        t.set64(6, a2);
        t.set64(7, t0);
        t.call(kDecodeSection, 0x00101570u, sp1); // DecodeSection(a0, a1, a2, t0)
        const uint32_t m = static_cast<uint32_t>(a0), shdrs = g.word(m + Module::kShdrs);
        uint32_t sym = g.word(m + Module::kSyms), val = g.word(m + Module::kSymValues);
        for (uint32_t k = g.word(m + Module::kSymCount); k != 0u; --k, sym += 0x10u, val += 4u)
        {
            const uint32_t sec = g.half(sym + Symbol::kSection);
            if (sec == 0u)
                g.word(sym + Symbol::kValue, static_cast<uint32_t>(a3));
            else if (sec == 0xFFF1u)
                g.word(sym + Symbol::kValue, g.word(val));
            else if (sec <= 0xFEFFu && (g.byte(sym + Symbol::kInfo) & 0xFu) < 4u)
                g.word(sym + Symbol::kValue, g.word(val) + g.word(shdrs + sec * 0x20u));
        }
        relocateModules(t, g, m, sp1, 0x001016A0u);
        t.leave(ra, sp);
    }
}

SOTC_DECOMP_FUNCTION(0x001000D0u, ResolveRelocation, module_reloc::resolveRelocation);
SOTC_DECOMP_FUNCTION(0x001016E8u, RelocateCode, module_reloc::relocateCode);
SOTC_DECOMP_FUNCTION(0x00101518u, LoaderSysRelocateOnlineElfInfo, module_reloc::relocateOnlineElfInfo);
