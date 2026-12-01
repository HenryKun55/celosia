// Round S13's root getters (GetMotionRootIntFrame 0x10b4098, GetMotionRootInfo 0x10b67a8). Round F1 turned S13's host
// routines off (class E) and round X1 deleted them, with round D3's cores that ran only behind them: what is left is
// what ran since F1, a holder of each slot that runs the recompiled function. (Kept as holders: with the slots empty of
// a native, D3's lifted copies would take them, a different path that this deletion round does not change.)
#include "sotc_decomp.h"

namespace s13motion
{
    constexpr uint32_t kIntFrame = 0x010B4098u, kRootInfo = 0x010B67A8u;

    PS2Runtime::RecompiledFunction g_recInt = nullptr, g_recInfo = nullptr;
    void rootIntFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (__builtin_expect(g_recInt == nullptr, 0))
            g_recInt = sotc_decomp::recompiled(kIntFrame);
        g_recInt(rdram, ctx, runtime);
    }
    void rootInfo(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (__builtin_expect(g_recInfo == nullptr, 0))
            g_recInfo = sotc_decomp::recompiled(kRootInfo);
        g_recInfo(rdram, ctx, runtime);
    }
}

SOTC_DECOMP_FUNCTION(0x010B4098u, GetMotionRootIntFrame, s13motion::rootIntFrame);
SOTC_DECOMP_FUNCTION(0x010B67A8u, GetMotionRootInfo, s13motion::rootInfo);
