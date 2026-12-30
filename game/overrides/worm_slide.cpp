// worm_slide.cpp: 0x1463c40, the step that lays one joint of a serpent colossus' body on the ground (the modes in which it falls
// and slides: Dirge's "down" after it hits a wall). The function list cuts it in two at 0x1463d10, so the native of the second half
// (nb_native_57.cpp) returned to ra, which the first half's jal at 0x1463d08 had just set to 0x1463d10: it ran again and again,
// and the game stopped for good (issues #26, #28). Here the first half is C++ and calls the second as a plain function.
// SOTC_DECOMP_SKIP=gamecore_sub_01463C40: the recompiled first half, with the endless loop.
#include "nb_native.h"
#include "nb_entry.h"
#include "sotc_decomp.h"

namespace
{
    constexpr uint32_t kGlobal = 0x1465650u; // gcGlobalVar: +0x190 the frame's step, +0x238 the collision group
    constexpr uint32_t kFrame = 0x1D0u;

    // motion: the IK's motion work; character; work: the worm's IK work; nodes: its joints (the same block); chara: its CharacterClass
    void wormNodeGroundSlide(uint32_t motion, uint32_t character, uint32_t work, uint32_t nodes, uint32_t chara, uint32_t callerSp)
    {
        using nb::at;
        const uint32_t sp = callerSp - kFrame;
        const uint32_t counter = nb::g::a_01467408;
        const int32_t node = at<int32_t>(counter);
        const uint32_t position = nodes + static_cast<uint32_t>(node) * 80u + 0x60u;
        const uint32_t falls = work + 0xF00u;
        // (the second half reads these from the frame)
        at<uint32_t>(sp + 0x160u) = motion;
        at<uint32_t>(sp + 0x164u) = character;
        at<uint32_t>(sp + 0x168u) = falls;
        // is there ground under the joint: from 100 above it down to it
        at<nb::q128>(sp + 0x30u) = at<nb::q128>(position);
        at<float>(sp + 0x34u) = nb::fin(at<float>(sp + 0x34u)) + 100.0f;
        at<uint32_t>(sp) = 0u;
        float x{};
        uint32_t nd{};
        const uint32_t hit = nb::slot::ClipCollisionDirectCallBack(sp + 0x40u, sp + 0x30u, position, kGlobal + 0x238u, 0u, 0u, 0u,
                                                                   nb::g::a_01464840, sp, x, nd, 0x1463d10u);
        const float step = at<float>(kGlobal + 0x190u);
        nb::gamecore_sub_01463D10(static_cast<int32_t>(hit), static_cast<int32_t>(counter), kGlobal,
                                  falls + static_cast<uint32_t>(node) * 28u, work, nodes, chara, step, sp, x);
    }

    void entry(uint8_t *, R5900Context *c, PS2Runtime *)
    {
        const Entry e(c, 0x1463c40u);
        wormNodeGroundSlide(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29));
    }
}

SOTC_DECOMP_FUNCTION(0x01463C40u, gamecore_sub_01463C40, entry);
