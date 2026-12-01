// typed_a2.h: round A2's typed functions (tools/typed_lift2.py; docs/decomp_a2.md). Generated: do not edit.
// Real C++ functions with frames (host arrays, no guest sp) and calls (C++ calls to typed callees), written from
// lift_d1's IR; the A1 functions they call are in typed_a1.h.
#pragma once
#include "typed_a1.h"
#include "typed_a2_rt.h"

namespace typed
{
#include "typed_a2.inc"
}

// the lifted functions whose slots the adapters test (A2_HOLDS / A2_SLOT)
#include "lift_decls.h" // Z1b: the lifted functions the adapters test (tools/lift_decls.py)
