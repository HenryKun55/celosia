// Round NB31 (docs/decomp_nb31.md): GetCharacterClass's direct body (pf13_bodies.h), on its own so the host proof
// (tools/nb31_charclass_check.py) compiles this text. Round PF13 wrote the body against D1's core, which writes only v0; since
// round NB22 the slot (dc2::entryCharacterClassSw) runs leaves_core::characterClass, the proven exact body, which also writes
// v1, a0 and a1 (and v0's high half for type 0x16, movz's 128-bit copy). The direct body is that same function now: it
// writes every register the PS2 body writes, then pc = the return address (on the leaf fast side ra still holds the
// caller's, so the core's own pc = ra is overwritten).
#pragma once

#include "leaves_core.h"

namespace pf13::d
{
    // a0 (already in the register file, as the wrapper wrote it): the object. False, nothing written: an object whose type
    // byte is outside main RAM (the slot's function then runs it through the runtime's slow read, as before).
    PS2_FORCE_INLINE bool charClassBody(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t a0, uint32_t back)
    {
        if (__builtin_expect(a0 >= PS2_RAM_SIZE - 8u, 0))
            return false;
        leaves_core::characterClass(rdram, ctx, runtime);
        ctx->pc = back;
        return true;
    }
}
