// typed_a10.h: round A10's typed functions (tools/typed_lift2.py, stage 10; docs/decomp_a10.md). Generated: do not edit.
// What A1-A9 left behind a callee they could not type and A10 types: recursive functions (a function that calls itself, or a
// cycle of functions calling each other, typed against its own interface to a fixpoint: each call a C++ call with its own host
// frame, or its guest frame in guest RAM below the guest sp as the MIPS keeps it), the upper-half class (a callee whose lifted
// text writes a GPR's whole 128 bits typed with that upper half where its caller's VU0 interface holds it), and every caller
// that then had all its callees typed (variants <name>_x10 of earlier functions as A7's).
#pragma once
#include "typed_a9.h"
#include "typed_a10_rt.h"

namespace typed
{
#include "typed_a10.inc"
}

// what the adapters test the slots against (A10_HOLDS): lifted functions, never-lifted functions' recompiled functions / A6 / A7 / A9 / A10 adapters, hand natives, the runtime stubs' holders
#include "lift_decls.h" // Z1b: the lifted functions the adapters test (tools/lift_decls.py)
void strlen_0x1290c4(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
