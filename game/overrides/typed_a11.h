// typed_a11.h: round A11's typed functions (tools/typed_lift2.py, stage 11; docs/decomp_a11.md). Generated: do not edit.
// What A1-A10 left behind a callee they could not type and A11 types: the matrix stack's users (iosPushCurrentMatrix /
// iosPopCurrentMatrix as typed calls on VU0's data memory, vi15 a slot of the VU0 interface: typed_a11_ext.h), recursion over
// it (stage 10's fixpoint), and every caller that then had all its callees typed (variants <name>_x11 of earlier functions).
#pragma once
#include "typed_a10.h"
#include "typed_a11_rt.h"
#include "typed_a11_ext.h"

namespace typed
{
#include "typed_a11.inc"
}

// what the adapters test the slots against (A11_HOLDS): lifted functions, never-lifted functions' recompiled functions / A6 / A7 / A9 / A11 adapters, hand natives, the runtime stubs' holders
#include "lift_decls.h" // Z1b: the lifted functions the adapters test (tools/lift_decls.py)
namespace a11ad { void manager_sub_010B8958(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a11ad { void manager_sub_010C38E8(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a11ad { void manager_sub_01162FD8(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a9ad { void SCRGetXZAngle(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
void iosPopCurrentMatrix_0x1b8650(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void iosPushCurrentMatrix_0x1b8638(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void memset_0x1283d0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
