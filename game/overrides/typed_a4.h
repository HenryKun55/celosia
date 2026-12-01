// typed_a4.h: round A4's typed functions (tools/typed_lift2.py, stage 4; docs/decomp_a4.md). Generated: do not edit.
// Real C++ functions that use VU0 / 128-bit values: the VU0 registers, ACC, Q, status and the GPRs' upper halves a
// function reads or writes are reference parameters (its VU0 interface, the VU0 ABI), vec4 / q128 locals, the VU0
// macro operations and MMI as named helpers (typed_a4_rt.h); no R5900 context, no VU0 emulation state.
#pragma once
#include "typed_a3.h"
#include "typed_a4_rt.h"

namespace typed
{
#include "typed_a4.inc"
}

// the lifted functions whose slots the adapters test (A4_HOLDS / A2_SLOT)
#include "lift_decls.h" // Z1b: the lifted functions the adapters test (tools/lift_decls.py)
