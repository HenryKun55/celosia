// A skinned model's matrix palette (manager_sub_010F3CF0, "dispSkinned":
// the +0xd0 display callback of the characters, ~7 a frame in the attract
// demo): every bone's matrix (object +0x160, +0x40 apart, +0x1b4 of them)
// times the camera's (iosgluGetCameraContext + 0x1a0) into the palette of
// the model's display object (+0x144 -> +0xc -> +0x104; one more qword
// after every 64 bones), then modelDisp and the shadow.
//
// The slot: the hooks (S4's palette serial, pf141's prefetch notes: neither
// writes guest state), then the fast core (skinpal_core.h, round NB22: the
// exact body with its palette loop in locals, bit-exact, tools/
// nb22_skincheck.py) in front of the exact body (skinpal_exact.h, NB19).
// Round NB21: round D1's core (round T2's host palette, else d1 vec4 math
// without the operand clamps) is gone: not bit-equal for Inf / NaN / huge
// bone or camera words.
#include "sotc_decomp.h"
#include "sotc_pf141.h"
#include "skinpal_core.h"

#include "ps2_runtime_macros.h"

#include <cstring>

namespace s4disp
{
    void paletteWritten(uint32_t own);
}

namespace decomp_skinpal
{
    inline bool inRam(uint32_t a, uint32_t bytes) { return a < PS2_RAM_SIZE && a + bytes <= PS2_RAM_SIZE; }
    inline uint32_t rd32(const uint8_t *rdram, uint32_t a)
    {
        uint32_t v;
        std::memcpy(&v, rdram + a, 4);
        return v;
    }

    void dispSkinned(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t object = GPR_U32(ctx, 5);
        if (inRam(object, 0x1B8u))
        {
            const uint32_t disp = rd32(rdram, object + 0x144u);
            // Round S4 (s4_palette.cpp): the instance chain's palette is (or may be: the parent's path) written now.
            if (inRam(disp, 0x10u))
                s4disp::paletteWritten(rd32(rdram, disp + 0xCu));
            // Round 141 (prefetch only): the bones and the palette, for the next frame's helper.
            if (__builtin_expect(pf141::g_cur != nullptr, 0) && rd32(rdram, object + 0x194u) == 0u)
            {
                int16_t n;
                std::memcpy(&n, rdram + object + 0x1B4u, 2);
                if (n > 0 && inRam(disp, 0x10u) && inRam(rd32(rdram, disp + 0xCu), 0x108u))
                {
                    const uint32_t last = static_cast<uint32_t>(n - 1);
                    pf141::noteGuest(rdram, object, 0x1C0u);
                    pf141::noteGuest(rdram, rd32(rdram, object + 0x160u), static_cast<uint32_t>(n) * 0x40u);
                    pf141::noteGuest(rdram, rd32(rdram, rd32(rdram, disp + 0xCu) + 0x104u), ((last * 4u + ((last + 1u) >> 6)) << 4) + 0x40u);
                }
            }
        }
        skinpal_core::dispSkinned(rdram, ctx, runtime);
    }
}
SOTC_DECOMP_FUNCTION(0x010F3CF0u, dispSkinned, decomp_skinpal::dispSkinned);
