// zl11_return.h: round ZL11 (docs/decomp_zl11.md). The Z2 / A8 typed texts that forwarded to a native the release returns
// (z2_native.inc, typed_a8.inc) call these instead: the guest function through the function table (its recompiled body), on the
// running thread's registers (zl11_return.cpp, nb_host.h Slot).
#pragma once
#include <cstdint>

namespace nb
{
namespace zl11r
{
void GAMEUTIL_get_answer_of_2jihouteishiki(uint32_t a0, uint32_t a1, float f12, float f13, float f14);
float GAMEUTIL_get_difference_pitch_and_pitch(float f12, float f13);
float GAMEUTIL_get_interp_value(float f12, float f13, float f14);
float getFogFactor1();
void getStageIDWithOffset(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0);
float AI_GetTimeFromAccelC3(float f12, float f13, float f14, float f15);
float gamecore_sub_014144D0(float f12, float f13, float f14);
float GAMEUTIL_increase_yaw(uint32_t a0, float f12, float f13);
float GetGeometryPointerWithCollisionDBDataGlobalPoint(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp);
}
}
