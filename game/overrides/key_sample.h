// key_sample.h (round NB40, from round Y3's y3_objanim.h): the two key cores ExecObjectAnimation's channel shortcuts
// (obj_anim.cpp) call directly, with the VU0 registers they read and leave as host values.
#pragma once

#include "ps2_runtime.h"

#include <cstdint>

namespace key_sample
{
    // The VU0 registers the position lerp and the vec3 blend read (partial-lane writes keep the other lanes) and leave,
    // and t0's 128 bits (vf7 is qmtc2'd from t0: its high half rides along).
    struct LerpRegs
    {
        __m128 vf5, vf6, vf7, vf8, acc, t0;
    };
    // manager_sub_010AEAF8 (posKeyLerp): its core with VU0 / fcr31 in and out (frame: the function's frame, the caller's
    // sp - 0x20); the scratch registers (f0-f7, at, v0, v1) are not kept.
    void posKeyLerpDirect(uint8_t *block, uint32_t out, uint64_t format, uint32_t table, bool hasTable, uint32_t i0, uint32_t i1, float frac,
                          uint32_t frame, LerpRegs &vu, uint32_t &fcr31);
    // manager_sub_010ADE08 (keyVec3): its core (no VU0, no fcr31; scratch registers not kept).
    void keyVec3Direct(uint8_t *block, uint32_t out, uint64_t format, uint32_t table, uint32_t index);
} // namespace key_sample
