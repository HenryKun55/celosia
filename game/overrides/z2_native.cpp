// z2_native.cpp: round Z2 (docs/decomp_z2_views.md): the struct layouts' static_asserts (z2_structs.h, tools/z2_types.py), every
// view accessor's offset checked against its layout member (z2_asserts.inc), the arena's slow-path context. The natives
// themselves (z2_native.inc, tools/z2_rewrite.py) are inline in z2_native.h, as the typed bodies they replace were.
#include "z2_native.h"
#include "z2_structs.h"

#include <cstddef>

R5900Context z2arena::g_slowCtx;

#include "z2_asserts.inc"
