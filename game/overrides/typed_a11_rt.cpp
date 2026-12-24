// typed_a11_rt.cpp: round A11's runtime pieces (docs/decomp_a11.md): the switch a11typed's flag, the matrix stack's cores (the one
// compiled copy of iosPushCurrentMatrix / iosPopCurrentMatrix as functions of values, typed_a11_ext.h) and, in a check build
// (PS2X_A11_CHECK=1), A11_NCHK: the two slots wrapped so each call first runs the core on a copy of the entry state (vi15, vf1..vf4,
// VU0's whole data memory), then the recompiled function itself, and compares vi15, vf1..vf4 and all 4 KB of the data memory.
#include "typed_a11_rt.h"
#include "typed_a11_ext.h"

#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>

#include <cstdio>
#include <cstring>

bool g_a11Typed = true; // round A11 (typed_a11_rt.h): a11typed and A10's flag, set once a frame

namespace a11x
{
    uint8_t *vu0Data(PS2Runtime *rt) { return rt->memory().getVU0Data(); }

    __attribute__((noinline)) void pushCore(uint8_t *vu0, uint16_t &vi15, const a4::vec4 &v1, const a4::vec4 &v2, const a4::vec4 &v3,
                                            const a4::vec4 &v4)
    {
        // vsqi.xyzw vfN, (vi15++): the quadword at vi15 & 0xFF, all four lanes, then vi15 + 1 (16 bits)
        std::memcpy(vu0 + vuOff(vi15), &v1, 16);
        vi15 = static_cast<uint16_t>(vi15 + 1u);
        std::memcpy(vu0 + vuOff(vi15), &v2, 16);
        vi15 = static_cast<uint16_t>(vi15 + 1u);
        std::memcpy(vu0 + vuOff(vi15), &v3, 16);
        vi15 = static_cast<uint16_t>(vi15 + 1u);
        std::memcpy(vu0 + vuOff(vi15), &v4, 16);
        vi15 = static_cast<uint16_t>(vi15 + 1u);
    }

    __attribute__((noinline)) void popCore(const uint8_t *vu0, uint16_t &vi15, a4::vec4 &v1, a4::vec4 &v2, a4::vec4 &v3, a4::vec4 &v4)
    {
        // vlqd.xyzw vfN, (--vi15): vi15 - 1 (16 bits), then the quadword at vi15 & 0xFF, all four lanes
        vi15 = static_cast<uint16_t>(vi15 - 1u);
        std::memcpy(&v4, vu0 + vuOff(vi15), 16);
        vi15 = static_cast<uint16_t>(vi15 - 1u);
        std::memcpy(&v3, vu0 + vuOff(vi15), 16);
        vi15 = static_cast<uint16_t>(vi15 - 1u);
        std::memcpy(&v2, vu0 + vuOff(vi15), 16);
        vi15 = static_cast<uint16_t>(vi15 - 1u);
        std::memcpy(&v1, vu0 + vuOff(vi15), 16);
    }
}

