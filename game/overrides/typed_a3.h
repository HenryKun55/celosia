// typed_a3.h: round A3's typed functions (tools/typed_lift2.py, stage 3; docs/decomp_a3.md). Generated: do not edit.
// Real C++ functions with loops (goto-based, locals, no context: a back edge charges the EE clock and the checkpoint is
// deferred to the first one after the call, A3_BACK), frames and calls; the A1 / A2 functions they call are in
// typed_a1.h / typed_a2.h.
#pragma once
#include "typed_a2.h"
#include "typed_a3_rt.h"

namespace typed
{
#include "typed_a3.inc"
}

// the lifted functions whose slots the adapters test (A3_HOLDS / A2_SLOT)
#include "lift_decls.h" // Z1b: the lifted functions the adapters test (tools/lift_decls.py)
