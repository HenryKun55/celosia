// typed_a1.h: round A1's typed functions (tools/typed_lift.py; docs/decomp_a1.md). Generated: do not edit.
// Real C++ functions for loop-free, ABI-proven leaves: parameters and return values, MIPS registers as locals, guest
// memory through `ram` (rt: the memory environment for scratchpad / I/O only). No R5900 context, no function table.
#pragma once
#include "typed_a1_rt.h"
#include "z2_native.h" // round Z2: the natives the converted bodies forward to (tools/z2_rewrite.py)

namespace typed
{
#include "typed_a1.inc"
}
