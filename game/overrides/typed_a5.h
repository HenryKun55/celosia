// typed_a5.h: round A5's typed functions (tools/typed_lift2.py, stage 5; docs/decomp_a5.md). Generated: do not edit.
// What A1-A4 refused for their form and A5 types: functions proven against their callees' typed interfaces (the typed
// ABI proof), relocated calls (the adapter tests the jal word in RAM, A5_JAL), frames whose address escapes kept in
// guest RAM below the guest sp (sp a local guest address, no context), 32-bit inputs passed whole to a 64-bit
// parameter, jump tables as switch statements; and every caller that then had all its callees typed.
#pragma once
#include "typed_a4.h"
#include "typed_a5_rt.h"

namespace typed
{
#include "typed_a5.inc"
}

// the lifted functions whose slots the adapters test (A5_HOLDS / A2_SLOT)
#include "lift_decls.h" // Z1b: the lifted functions the adapters test (tools/lift_decls.py)
