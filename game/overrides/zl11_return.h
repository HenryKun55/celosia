// zl11_return.h: round ZL11 (docs/decomp_zl11.md; ZL12: 7 of the 9 native again). The Z2 / A8 typed texts that forwarded to a native the release returns
// (z2_native.inc, typed_a8.inc) call these instead: the guest function through the function table (its recompiled body), on the
// running thread's registers (zl11_return.cpp, nb_host.h Slot).
#pragma once
#include <cstdint>

namespace nb
{
namespace zl11r
{
float AI_GetTimeFromAccelC3(float f12, float f13, float f14, float f15);
float GetGeometryPointerWithCollisionDBDataGlobalPoint(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp);
}
}
