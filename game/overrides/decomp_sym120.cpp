// Round 120: the module system's symbol resolution. The sheet manager (sheetMgrResolve, 0x115d170, from the frame's resource
// step; every ~12-16 frames riding) walks its pending sheets and their entries, looks each entry's symbol up by its hash
// (isysSearchSymbol -> SearchStrHashKey in the global table at 0x202658) and tail-jumps into isysResolveAllProgramModule
// (0x1b63a8), which retries every program module's unresolved imports (kernel_sub_001B4760). MakeStrHashValue hashes a name.
//
// Round NB21: every slot runs an exact body. sheetMgrResolve: sheet_exact.h (NB19). SearchStrHashKey: sym_exact.h (NB20).
// isysSearchSymbol / kernel_sub_001B4760: sym_core.h's cores (the hash walk inline, bit-exact; tools/nb21_symcheck.py),
// declining to sym_exact.h. MakeStrHashValue: sym_exact.h, then the EE cycles the original's loop charges (the boot polls a
// module's names through it while the loader runs and must see the clock move; round 120's p4-p6 stuck without it).
//
// Round NB22: proven fast cores in front of the exact bodies. sheetMgrResolve: sheet_core.h (registers in locals,
// isysSearchSymbol's lookup inline; tools/nb22_sheetcheck.py). MakeStrHashValue: sym_core::makeHash (strcmp / strlen inline as
// the runtime's stubs; tools/nb22_symcheck.py), the clock charge after it unchanged.
#include "sotc_decomp.h"
#include "sheet_exact.h"
#include "sheet_core.h"
#include "sym_exact.h"
#include "sym_core.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

namespace decomp_sym120
{
    void searchSymbolFn(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { sym_core::searchSymbol(rdram, ctx, runtime); }
    void resolveImports(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { sym_core::resolveImports(rdram, ctx, runtime); }
    void sheetResolve(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { sheet_core::sheetResolve(rdram, ctx, runtime); }
    void searchKey(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { sym_exact::searchKey(rdram, ctx, runtime); }

    void makeHash(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t str = GPR_U32(ctx, 4);
        sym_core::makeHash(rdram, ctx, runtime);
        // ~40 cycles a character (a back edge and the strlen call), as round 120's core charged (the clock is not guest state).
        if (str == 0u)
            return;
        uint32_t len = 0u;
        while (len < 0x1000u && READ8(str + len) != 0u)
            ++len;
        (void)runtime->m_eeClock.charge(40u * (len + 2u));
    }
}

SOTC_DECOMP_FUNCTION(0x001CBE70u, SearchStrHashKey, decomp_sym120::searchKey);
SOTC_DECOMP_FUNCTION(0x001B5F28u, isysSearchSymbol, decomp_sym120::searchSymbolFn);
SOTC_DECOMP_FUNCTION(0x001B4760u, kernel_sub_001B4760, decomp_sym120::resolveImports);
SOTC_DECOMP_FUNCTION(0x0115D170u, sheetMgrResolve, decomp_sym120::sheetResolve);
SOTC_DECOMP_FUNCTION(0x001CBDB8u, MakeStrHashValue, decomp_sym120::makeHash);
