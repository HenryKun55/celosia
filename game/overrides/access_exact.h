// access_exact.h (round NB20): a layout object's access switch, SetLayoutObjAccessSwitch (0x10f13a0) and
// SetLayoutObjAccessSwitchThisObjOnly (0x10f2ba8), as their MIPS does them. They replaced the lifted copies (decomp_liftd7_03.cpp,
// decomp_liftd6_00.cpp) that held round T4b's host hooks and ran the recompiled function when entered away from the start.
//
// a0 the object, a1 the switch (s1). The object's kind (+8, 9..22, the module's jump table at 0x1193f30 / 0x1194230) names its
// layout class (s0): +0x20 (the plain layout objects), GetScriptLayoutClass + 0x70, get_camera_obj_layout_class(
// dynamic_cast_to_camera_obj()), GetLightClass, +0x90; other kinds none. With a class whose access byte (+0x1b8, signed) is not
// the switch already: the byte = the switch, and with cloth (+0x180) SetClothAccessSwitch(+0x178, the switch). v0 the class (0
// when none or unchanged). SetLayoutObjAccessSwitch then walks the class's children (the two-way list at +0x10c:
// GetTwoWayLinkNext / GetTwoWayLinkData): a script animation object (kind 13) through SetScriptAnimationObjAccessSwitch, any
// other through the slot again (the recursion); v0 1.
//
// Each instruction's effect on the context and memory in order, as the generated code writes it (tools/nb20_accesscheck.py
// runs both, compiled for the host with the tree's ps2_runtime_macros.h, against the same callee stubs): the compares at the
// generator's widths (a register read back from the context by all 64 bits, one it knows sign-extended by its low word), 64-bit
// daddu copies, the frame's saves and loads. The module's jal targets and its lui 0x119 are constants in the generated code (so
// here); the jump table's word is read from memory, and a word that is none of the function's labels jumps there
// (PS2_JUMP_GUEST, the frame left as it is), as the generated code. Callees through callGuest with the jal's return address and
// the frame's sp. Not kept: the walk's checkpoint (natives run whole).
//
// Round T4b's hook (t4b_hooks::flag: the host object record's access byte) is called where the lifted copies called it: at the
// lb of +0x1b8, with the entry's a0 and the switch's low byte. The lifted copies' resume path (pc away from the start: the
// recompiled function, the records dropped) is gone: no label of these functions is entered from outside (tools/co1_reach.py),
// and since round CO1 a guest call's host frame survives a thread switch, so every entry runs from the start.
#pragma once

#include <cstdint>
#include "ps2_runtime_macros.h"
#ifndef ACCESS_HOST_TEST
#include "sotc_decomp.h"
#include "t4b_hooks.h"
#endif

#ifdef ACCESS_HOST_TEST
namespace t4b_hooks
{
    void flag(const PS2Runtime *runtime, uint32_t object, int which, uint8_t v, bool create); // the check's stub
}
#endif

namespace access_exact
{
#ifdef ACCESS_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
#else
    using sotc_decomp::callGuest;
#endif

    enum : int { v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31 };

    // The part both share, from the kind's lbu (0x10f13b4 / 0x10f2bb8) to the class's result (0x10f145c / 0x10f2c64): d is the
    // function's code offset from SetLayoutObjAccessSwitch's (0 / 0x1808: its labels and return addresses), table the jump
    // table. False when the table's word left the function (PS2_JUMP_GUEST done).
    inline bool setClassAccess(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t d, uint32_t table, uint32_t object)
    {
        auto g = [&](int r) -> uint64_t { return GPR_U64(ctx, r); };
        auto w = [&](int r) -> uint32_t { return GPR_U32(ctx, r); };
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto sx = [&](int r, uint32_t v) { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); };
        auto x = [](uint64_t v) -> uint64_t { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(v)))); };
        auto jal = [&](uint32_t target, uint32_t back) { sx(ra, back + d); callGuest(rdram, ctx, runtime, target, back + d, w(sp)); };

        // the kind: lbu, addiu -9, sltiu 14; s1 = a1 in the slot
        sx(v0, static_cast<uint32_t>(READ8(w(a0) + 8u)) - 9u);
        set(v1, x(g(v0)) < 14u ? 1u : 0u);
        set(s1, g(a1));
        if (x(g(v1)) == 0u)
            set(s0, 0u); // 0x10f1428
        else
        {
            sx(v0, w(v0) << 2);
            const uint32_t t = READ32(table + w(v0));
            sx(v1, t);
            ctx->pc = t;
            switch (t - d)
            {
            case 0x010F13E0u: // the plain layout object
                sx(s0, w(a0) + 0x20u);
                break;
            case 0x010F13E8u:
                jal(0x0110D058u, 0x010F13F0u); // GetScriptLayoutClass
                sx(s0, w(v0) + 0x70u);
                break;
            case 0x010F13F8u:
                jal(0x01162E08u, 0x010F1400u); // dynamic_cast_to_camera_obj
                set(a0, g(v0));
                jal(0x01162F08u, 0x010F1408u); // get_camera_obj_layout_class
                set(s0, g(v0));
                break;
            case 0x010F1410u:
                jal(0x010F93F0u, 0x010F1418u); // GetLightClass
                set(s0, g(v0));
                break;
            case 0x010F1420u:
                sx(s0, w(a0) + 0x90u);
                break;
            case 0x010F1428u:
                set(s0, 0u);
                break;
            default:
                PS2_JUMP_GUEST(t);
                return false;
            }
        }
        // 0x10f142c: the class's access byte
        const bool none = g(s0) == 0u;
        set(v0, 0u);
        if (!none)
        {
            sx(v0, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(READ8(w(s0) + 0x1B8u)))));
            t4b_hooks::flag(runtime, object, 2, static_cast<uint8_t>(w(s1)), false); // round T4b: the host record's byte
            const bool same = x(g(v0)) == g(s1);
            set(v0, 0u);
            if (!same)
            {
                sx(v0, READ32(w(s0) + 0x180u));
                const bool noCloth = x(g(v0)) == 0u;
                WRITE8(w(s0) + 0x1B8u, static_cast<uint8_t>(w(s1)));
                if (!noCloth)
                {
                    sx(a0, READ32(w(s0) + 0x178u));
                    set(a1, g(s1));
                    jal(0x011394C0u, 0x010F1458u); // SetClothAccessSwitch
                }
                set(v0, g(s0)); // 0x10f1458
            }
        }
        return true;
    }

    // SetLayoutObjAccessSwitch (0x10f13a0)
    inline void setAccess(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        auto g = [&](int r) -> uint64_t { return GPR_U64(ctx, r); };
        auto w = [&](int r) -> uint32_t { return GPR_U32(ctx, r); };
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto sx = [&](int r, uint32_t v) { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); };
        auto x = [](uint64_t v) -> uint64_t { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(v)))); };
        auto jal = [&](uint32_t target, uint32_t back) { sx(ra, back); callGuest(rdram, ctx, runtime, target, back, w(sp)); };

        const uint32_t object = w(a0);
        sx(sp, w(sp) - 0x20u);
        WRITE64(w(sp) + 8u, g(s1));
        WRITE64(w(sp) + 0u, g(s0));
        WRITE64(w(sp) + 0x10u, g(s2));
        WRITE64(w(sp) + 0x18u, g(ra));
        if (!setClassAccess(rdram, ctx, runtime, 0u, 0x01193F30u, object))
            return;
        // 0x10f145c: the beql
        if (g(v0) == 0u)
            set(v0, 0u);
        else
        {
            sx(a0, w(v0) + 0x10Cu);
            jal(0x01147BA8u, 0x010F146Cu); // GetTwoWayLinkNext
            set(s0, g(v0));
            const bool empty = g(s0) == 0u;
            sx(s2, 13u);
            if (!empty)
            {
                do
                {
                    // 0x10f1478
                    set(a0, g(s0));
                    jal(0x01147BC8u, 0x010F1480u); // GetTwoWayLinkData
                    set(a0, g(v0));
                    sx(v0, READ8(w(a0) + 8u));
                    set(a1, g(s1));
                    if (x(g(v0)) != g(s2))
                        jal(0x010F13A0u, 0x010F14A8u); // this function, through the slot
                    else
                        jal(0x01103338u, 0x010F1498u); // SetScriptAnimationObjAccessSwitch
                    // 0x10f14a8
                    set(a0, g(s0));
                    jal(0x01147BA8u, 0x010F14B0u); // GetTwoWayLinkNext
                    set(s0, g(v0));
                } while (g(s0) != 0u);
            }
            sx(v0, 1u); // 0x10f14bc
        }
        // 0x10f14c0: the saves back, the return
        set(s0, READ64(w(sp) + 0u));
        set(s1, READ64(w(sp) + 8u));
        set(s2, READ64(w(sp) + 0x10u));
        set(ra, READ64(w(sp) + 0x18u));
        const uint32_t back = w(ra);
        sx(sp, w(sp) + 0x20u);
        ctx->pc = back;
    }

    // SetLayoutObjAccessSwitchThisObjOnly (0x10f2ba8): the class only
    inline void setAccessThisObjOnly(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        auto g = [&](int r) -> uint64_t { return GPR_U64(ctx, r); };
        auto w = [&](int r) -> uint32_t { return GPR_U32(ctx, r); };
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto sx = [&](int r, uint32_t v) { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); };

        const uint32_t object = w(a0);
        sx(sp, w(sp) - 0x20u);
        WRITE64(w(sp) + 8u, g(s1));
        WRITE64(w(sp) + 0u, g(s0));
        WRITE64(w(sp) + 0x10u, g(ra));
        if (!setClassAccess(rdram, ctx, runtime, 0x1808u, 0x01194230u, object))
            return;
        // 0x10f2c64
        set(s0, READ64(w(sp) + 0u));
        set(s1, READ64(w(sp) + 8u));
        set(ra, READ64(w(sp) + 0x10u));
        const uint32_t back = w(ra);
        sx(sp, w(sp) + 0x20u);
        ctx->pc = back;
    }
}
