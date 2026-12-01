// z2_native.cpp: round Z2's natives (docs/decomp_z2.md): the NOBLOCK A1 leaves as struct-typed host C++
// (z2_native.inc, tools/z2_rewrite.py), the struct layouts' static_asserts (z2_structs.h, tools/z2_types.py) and every view
// accessor's offset checked against its layout member (z2_asserts.inc).
#include "z2_native.h"
#include "z2_structs.h"

#include <cstddef>

R5900Context z2arena::g_slowCtx;

namespace z2
{
#include "z2_native.inc"
}

#include "z2_asserts.inc"
