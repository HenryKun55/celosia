// typed_a13.h: round A13's typed functions (tools/typed_lift2.py, stage 13; docs/decomp_a13.md). Generated: do not edit.
// What A1-A12 left behind a callee whose hi / lo its callers read after the call: hi / lo taken back as extra outputs (HL13: the
// typed callee returns its hi / lo locals in the xo array, a typed caller takes them into its own, the adapter writes them to the
// context); every caller that then had all its callees typed (variants <name>_x13 of earlier functions).
#pragma once
#include "typed_a12.h"
#include "typed_a13_rt.h"

namespace typed
{
#include "typed_a13.inc"
}

// what the adapters test the slots against (A13_HOLDS): lifted functions, never-lifted functions' recompiled functions / A6 / A7 / A9 / A11 / A12 / A13 adapters, hand natives, the runtime stubs' holders
#include "lift_decls.h" // Z1b: the lifted functions the adapters test (tools/lift_decls.py)
void iosJumpRecoverPoint_0x1b3410(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void iosPopCurrentMatrix_0x1b8650(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void iosPushCurrentMatrix_0x1b8638(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
