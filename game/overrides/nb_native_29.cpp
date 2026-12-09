// nb_native_29.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// torchObjRelease (0x13b55f8)
int32_t torchObjRelease(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x13b560cu);
    int32_t n2 = at<int32_t>(p1 + 336);
    if (n2 == 0)
    {
        at<int32_t>(p1 + 336) = 0;
        r_f0 = x1;
        return n2;
    }
    const int32_t n3 = slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x13b5624u);
    n2 = n3;
    at<int32_t>(p1 + 336) = 0;
    r_f0 = x1;
    return n2;
}

// getTorchObj (0x13b5638)
int32_t getTorchObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5648u);
    return at<int32_t>(p1 + 336);
}

// getPlayerWeaponHitAttr (0x13b5658)
uint64_t getPlayerWeaponHitAttr(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5668u);
    return at<uint64_t>(p1 + 376);
}

// player_SetGripDamage (0x13b5678)
uint32_t player_SetGripDamage(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b568cu);
    at<float>(p1 + 312) = x1;
    return p1;
}

// nico_hydePlayerByMagireManteau (0x13b56a0)
float nico_hydePlayerByMagireManteau(int32_t n1, uint64_t w1, float x1, uint32_t sp)
{
    const uint32_t p1 = linked<0x13b56a0u, 0x13b56a8u>();
    const int32_t n2 = at<int32_t>(p1 + 12);
    if (n2 == 0)
        return x1;
    uint32_t nd{};
    float x2{};
    slot::parseHydeObject(n1, at<int32_t>(p1 + 16), n2, w1, 3, sp, x2, nd, 0x0u);
    return x2;
}

// nico_hydePlayerByNearClip (0x13b56e8)
int32_t nico_hydePlayerByNearClip(int32_t n1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = linked<0x13b56e8u, 0x13b56f0u>();
    const int32_t n2 = at<int32_t>(p1 + 12);
    if (n2 == 0)
        return 0;
    uint32_t nd{};
    float xd{};
    slot::parseHydeObject(n1, at<int32_t>(p1 + 16), n2, w1, 7, fr, xd, nd, 0x13b5714u);
    return 0;
}

// playerWeaponChangeIconMax (0x13b5728)
void playerWeaponChangeIconMax(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13b573cu);
    if (n7 == 0)
        return;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, xd, nd, 0x13b574cu);
    at<int32_t>(p1 + 128) = 1;
}

// nico_playerCheckNippingWithHorseAndWall (0x13b5760)
int32_t nico_playerCheckNippingWithHorseAndWall(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b5774u);
    if (at<int8_t>(p1 + 1333) != 0 && at<int32_t>(p1 + 4080) != 0)
    {
        const int32_t n2 = at<int32_t>(p1 + 4088);
        const uint32_t p2 = slot::GetCharacterClass(n2, xd, nd, 0x13b579cu);
        if (p2 != 0 && at<int16_t>(p2 + 880) == 3)
            return n2;
    }
    return 0;
}

// player_setWeaponScriptSwitch (0x13b57d0)
void player_setWeaponScriptSwitch(int32_t n1, gptr<S7928> p1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x13b57ecu);
    const uint32_t n2 = p1->i32_0014;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n3));
    int32_t n4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n4 = 0;
    at<int32_t>(p2 + 4380) = n4;
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x13b5860u);
    const uint32_t n5 = p1->i32_0018;
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 24 - n6));
    int32_t n7{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
    {
        n7 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        at<int32_t>(p4 + 4384) = n7;
        return;
    }
    n7 = 0;
    at<int32_t>(p4 + 4384) = n7;
}

// nico_CheckPlayerThroughObject (0x13b58e0)
int32_t nico_CheckPlayerThroughObject(uint32_t p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p2{};
    int32_t n7{}, n8{}, n9{};
    float xd{};
    n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13b58fcu);
    if (n7 == 0)
        return n7;
    if (p1 == 0)
        n7 = 0;
    else
    {
        n8 = at<int32_t>(p1 + 8);
        if (n8 == 0)
        {
            n7 = 0;
            goto L_13b5958;
        }
        p2 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13b5924u);
        n9 = slot::ClipCollisionDirectCallBackOneObj(fr, at<int32_t>(p2 + 312), at<int32_t>(p2 + 308), n8, 0, 0, 0, 0, fr, xd, nd, 0x13b5948u);
        n7 = n9 != 0 ? 1 : 0;
    }
L_13b5958:;
    return n7;
}

// nico_CheckThroughObject (0x13b5968)
int32_t nico_CheckThroughObject(int32_t n1, gptr<S7929> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    if (p1 != 0)
    {
        const int32_t n2 = p1->i32_0008;
        if (n2 == 0)
            return 0;
        uint32_t nd{};
        float xd{};
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b598cu);
        const int32_t n4 = slot::ClipCollisionDirectCallBackOneObj(fr, at<int32_t>(p2 + 312), at<int32_t>(p2 + 308), n2, 0, 0, 0, 0, fr, xd, nd, 0x13b59b0u);
        if (n4 != 0)
            return 1;
    }
    return 0;
}

// nico_CreatePlayerGetItemObject (0x13b59d0)
int32_t nico_CreatePlayerGetItemObject(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerNodePosState(fr, n1, 65536, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x13b5a04u);
    at<int32_t>(fr + 108) = 1;
    at<int32_t>(fr + 64) = 0;
    at<int32_t>(fr + 68) = 0;
    at<int32_t>(fr + 72) = 0;
    at<int32_t>(fr + 76) = 0;
    at<int32_t>(fr + 96) = fr;
    at<int32_t>(fr + 80) = 0;
    at<int32_t>(fr + 84) = 0;
    at<int32_t>(fr + 88) = 0;
    at<int32_t>(fr + 92) = 1;
    at<int32_t>(fr + 100) = 0;
    at<int32_t>(fr + 104) = 0;
    at<int32_t>(fr + 112) = 0;
    at<int32_t>(fr + 116) = 0;
    at<int32_t>(fr + 120) = 0;
    const int32_t n3 = slot::loadObj(n2, fr + 64, g::a_001e0c88, g::a_014658d0, 0, 4, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b5a68u);
    return n3;
}

// player_GetBoundDamageLevel (0x13b5a88)
float player_GetBoundDamageLevel(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5a98u);
    return at<float>(at<int32_t>(p1 + 388) + 84);
}

// gamecore_sub_013B5AB0 (0x13b5ab0)
int32_t gamecore_sub_013B5AB0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    int32_t n2{}, n4{}, n3{};
    uint64_t w1{}, w2{}, w3{};
    n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13b5ac4u);
    if ((at<uint64_t>(n2) & 0x3f800000000000ull) == 0x25000000000000ull)
        return 0;
    n4 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13b5aecu);
    w1 = at<uint64_t>(n4);
    w2 = w1 & 0x7c000000ull;
    w3 = w1 & 0xf80000000ull;
    if (w2 != 0x34000000ull && w2 != 0x64000000ull && w2 != 0x68000000ull && w2 != 0x6c000000ull && w2 != 0x24000000ull && w2 != 0x48000000ull && w2 != 0x30000000ull)
    {
        if (w2 == 0x4000000ull)
        {
            n3 = 0;
            goto L_13b5bc8;
        }
        if (w3 == 0x200000000ull)
        {
            n3 = 0;
            goto L_13b5bc8;
        }
        if (w3 == 0xb80000000ull)
        {
            n3 = 0;
            goto L_13b5bc8;
        }
        if (w3 == 0x80000000ull)
        {
            n3 = 0;
            goto L_13b5bc8;
        }
        if (w3 == 0x300000000ull)
        {
            n3 = 0;
            goto L_13b5bc8;
        }
        if (w3 == 0x500000000ull)
        {
            n3 = 0;
            goto L_13b5bc8;
        }
        if (w3 == 0x280000000ull)
        {
            n3 = 0;
            goto L_13b5bc8;
        }
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
        {
            n3 = 1;
            goto L_13b5bc8;
        }
    }
    n3 = 0;
L_13b5bc8:;
    return n3;
}

// isWeaponTargetMarker (0x13b5be0)
int32_t isWeaponTargetMarker(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5bf0u);
    return at<uint8_t>(p1 + 80);
}

// gamecore_sub_013B5CC8 (0x13b5cc8)
int32_t gamecore_sub_013B5CC8(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b5cdcu);
    const int32_t n3 = at<int32_t>(p1 + 1872);
    if (n3 == at<int32_t>(linked<0x13b5cdcu, 0x13b5ce4u>()) || n3 == at<int32_t>(linked<0x13b5cecu, 0x13b5cf0u>()) || n3 == at<int32_t>(linked<0x13b5cf8u, 0x13b5cfcu>()) || n3 == at<int32_t>(linked<0x13b5d04u, 0x13b5d08u>()) || n3 == at<int32_t>(linked<0x13b5d10u, 0x13b5d14u>()) || n3 == at<int32_t>(linked<0x13b5d1cu, 0x13b5d20u>()) || n3 == at<int32_t>(linked<0x13b5d28u, 0x13b5d2cu>()) || !(n3 != at<int32_t>(linked<0x13b5d34u, 0x13b5d38u>())))
    {
        const uint64_t w1 = slot::nico_GetGeometryPointerAttr(n2, fr, xd, nd, 0x13b5d4cu);
        if (0ull < (w1 & 4ull))
            return 1;
        const uint32_t n5 = slot::nico_GetGeometryPointerAttr(n2, fr, xd, nd, 0x13b5d6cu);
        if ((n5 & 1) == 0)
            return 0;
        const uint64_t w2 = slot::nico_GetGeometryPointerAttr(n2, fr, xd, nd, 0x13b5d88u);
        if ((w2 & 2ull) < 1ull)
            return 1;
        return 0;
    }
    return 1;
}

// nico_resetPlayerHorseBridle (0x13b5e90)
int32_t nico_resetPlayerHorseBridle(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    int32_t n2{};
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b5ea8u);
    n2 = at<int32_t>(p1 + 2384);
    if (n2 != n1)
    {
        p2 = slot::GetCharacterClass(n2, xd, nd, 0x13b5ebcu);
        if (at<int16_t>(p2 + 880) == 3)
            goto L_13b5ed0;
    }
    n2 = 0;
L_13b5ed0:;
    if (n2 == 0)
        return n2;
    return slot::nico_resetHorseRidingStatusForHorse(n2, fr + 32, xd, nd, 0x0u);
}

// gamecore_sub_013B5F00 (0x13b5f00)
int32_t gamecore_sub_013B5F00(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{}, p3{};
    float xd{};
    int32_t n2{}, n3{}, n4{};
    n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5f1cu);
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b5f28u);
    n3 = at<int32_t>(p1 + 2384);
    if (n3 != n1)
    {
        p2 = slot::GetCharacterClass(n3, xd, nd, 0x13b5f3cu);
        if (at<int16_t>(p2 + 880) == 3)
            goto L_13b5f50;
    }
    n3 = 0;
L_13b5f50:;
    if (n3 != 0)
        slot::nico_resetHorseRidingStatusForHorse(n3, fr, xd, nd, 0x13b5f60u);
    p3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5f68u);
    at<int32_t>(p3 + 3480) = 0;
    n4 = slot::getPlayerColCont2(n1, fr, xd, nd, 0x13b5f74u);
    tick(8);
    ColCont2_Release(n4);
    tick(8);
    player_resetHangPointWork(n2 + 6848);
    tick(8);
    player_resetAvoidDangerCliffWork(n1, n2 + 7088, fr);
    return player_resetSlipEffect(n2 + 7272, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 32);
}

// gamecore_sub_013B5FB0 (0x13b5fb0)
int32_t gamecore_sub_013B5FB0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint64_t w1 = charrootdyn_getCollisionAttribute(n1, fr);
    if ((w1 & 3ull) == 1ull || (w1 & 4ull) != 0ull)
        return 1;
    return 0;
}

// gamecore_sub_013B5FF0 (0x13b5ff0)
void gamecore_sub_013B5FF0(int32_t n1, gptr<S1105> p1)
{
    if (p1->i32_0d8c != 1)
        return;
    const uint32_t p2 = GAMEUTIL_get_motion_kind(n1);
    if (p2 == 0 || at<int32_t>(p2 + 144) != 49)
    {
        p1->i32_0d8c = 0;
        return;
    }
}

// SCRPlayerRotateStop (0x13b6040)
uint32_t SCRPlayerRotateStop(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b6050u);
    const uint32_t p2 = at<int32_t>(p1 + 412);
    const float x1 = fin(at<float>(p2 + 80)) * 0.5f;
    at<float>(p2 + 80) = x1;
    r_f0 = x1;
    return p1;
}

// SCRPlayerCallHorse (0x13b60f0)
int32_t SCRPlayerCallHorse(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b6104u);
    at<int8_t>(p1 + 3484) = 1;
    tick(8);
    const int32_t n2 = z2c::get_main_cameraman();
    const int32_t n3 = slot::get_game_camera(n2, xd, nd, 0x13b6118u);
    const int32_t n4 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13b6128u);
    if (n4 == 0)
        return n4;
    return z2c::begin_object_interest_game_camera(n3);
}

// SCRPlayerCallHorseEnd (0x13b6158)
int32_t SCRPlayerCallHorseEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b616cu);
    const int32_t n2 = z2c::get_main_cameraman();
    slot::get_game_camera(n2, xd, nd, 0x13b617cu);
    const int32_t n3 = slot::end_object_interest_game_camera(xd, nd, 0x13b6184u);
    at<int8_t>(p1 + 3484) = 0;
    return n3;
}

// SCRWeaponReload (0x13b61a0)
int32_t SCRWeaponReload(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b2a88);
}

// SCRFoodTakeBegin (0x13b61c0)
int32_t SCRFoodTakeBegin(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b73b8);
}

// SCRFoodTakeEnd (0x13b61e0)
int32_t SCRFoodTakeEnd(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b2bd0);
}

// SCRItemTakeBegin (0x13b6200)
int32_t SCRItemTakeBegin(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b73e0);
}

// SCRItemTakeEnd (0x13b6220)
int32_t SCRItemTakeEnd(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b7418);
}

// SCRItemTakeDelete (0x13b6240)
int32_t SCRItemTakeDelete(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b7460);
}

// SCRPlayerBeginAccumulateAttack (0x13b6260)
int32_t SCRPlayerBeginAccumulateAttack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b6270u);
    at<int32_t>(p1 + 3468) = 1;
    const int32_t n2 = at<int32_t>(linked<0x13b627cu, 0x13b6280u>());
    return slot::boot_camera_lws_animation_by_script(n2, sp, xd, nd, 0x0u);
}

// SCRArrowStart (0x13b6290)
int32_t SCRArrowStart(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b7478);
}

// SCRArrowContinue (0x13b62b0)
int32_t SCRArrowContinue(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b3310);
}

// SCRArrowLoopStart (0x13b62d0)
int32_t SCRArrowLoopStart(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b3498);
}

// SCRArrowLoopEnd (0x13b62f0)
int32_t SCRArrowLoopEnd(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b3630);
}

// SCRHarpoonStart (0x13b6310)
int32_t SCRHarpoonStart(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b74d8);
}

// SCRHarpoonContinue (0x13b6330)
int32_t SCRHarpoonContinue(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b37a8);
}

// SCRHarpoonLoopStart (0x13b6350)
int32_t SCRHarpoonLoopStart(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b38d8);
}

// SCRHarpoonLoopEnd (0x13b6370)
int32_t SCRHarpoonLoopEnd(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b7538);
}

// SCRPlayerSendDamageStart (0x13b6390)
int32_t SCRPlayerSendDamageStart(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b7678);
}

// SCRPlayerSendDamageEnd (0x13b63b0)
int32_t SCRPlayerSendDamageEnd(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b76a0);
}

// SCRPlayerSendDamage (0x13b63d0)
int32_t SCRPlayerSendDamage(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b76c0);
}

// SCRPlayerSendDamageLater (0x13b63f0)
int32_t SCRPlayerSendDamageLater(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b3a08);
}

// SCRPlayerSendDeathDamageLater (0x13b6410)
int32_t SCRPlayerSendDeathDamageLater(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b7730);
}

// SCRPlayerSendDiveDamageLater (0x13b6430)
int32_t SCRPlayerSendDiveDamageLater(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b3ad0);
}

// SCRPlayerFullPower (0x13b64f0)
int32_t SCRPlayerFullPower(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b77c8);
}

// SCRPlayerFullPowerAndHp (0x13b6510)
int32_t SCRPlayerFullPowerAndHp(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b77e0);
}

// torchAttached (0x13b6538)
void torchAttached(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b654cu);
    if (at<int32_t>(p1 + 112) != 9)
        return;
    at<float>(p1 + 132) = x1;
    at<int8_t>(p1 + 149) = 0;
    at<float>(p1 + 136) = g::f32_014657d0;
}

// sendArrowPos (0x13b6580)
void sendArrowPos(gptr<S7930> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b6598u);
    p1->q_0000 = at<q128>(p2 + 16);
}

// sendArrowInfo (0x13b65b0)
int32_t sendArrowInfo(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b65c0u);
    return at<int32_t>(p1 + 32);
}

// gamecore_sub_013B6658 (0x13b6658)
int32_t gamecore_sub_013B6658(gptr<S7931> p1, gptr<S7932> p2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n1 = p2->i32_0004;
    const int32_t n2 = p2->i32_0000;
    const gptr<S5281> p3 = p1->p_0024;
    at<int32_t>(fr + 32) = p1->i16_0010;
    int32_t n3 = (n1 < n2 ? n1 : n2) - 1;
    const gptr<S5100> p4 = p2->p_000c;
    int32_t n4{};
    if (n3 == -1)
        n4 = 0;
    else
    {
        int32_t n5 = p4;
        int32_t n6 = p3;
        n4 = 0;
        for (;;)
        {
            if (at<int32_t>(n5) != 0)
            {
                uint32_t nd{};
                float xd{};
                const int32_t n7 = slot::GetCollisionDBAttributeAdr(n5, fr, xd, nd, 0x13b66ccu);
                const uint64_t w1 = at<uint64_t>(n7);
                if ((w1 & 3ull) == 1ull || (w1 & 4ull) != 0ull)
                {
                    GetCollisionDBNext3Direct(fr, n5, fr);
                    int32_t n8 = fr;
                    int32_t n9 = 0;
                    int32_t n10 = 2;
                    for (;;)
                    {
                        if (at<int32_t>(n8) != 0)
                        {
                            const int32_t n11 = slot::GetCollisionDBAttributeAdr(n8, fr, xd, nd, 0x13b671cu);
                            const uint64_t w2 = at<uint64_t>(n11);
                            if ((w2 & 3ull) != 1ull && (w2 & 4ull) == 0ull)
                            {
                                MakeCollisionEdgePointer(n6, n5, n9);
                                if (!(n4 + 1 < at<int32_t>(fr + 32)))
                                    return n4 + 1;
                                n6 += 20;
                                n4 += 1;
                            }
                        }
                        if (n10 - 1 == -1)
                            break;
                        n8 += 8;
                        n9 += 1;
                        n10 -= 1;
                    }
                }
            }
            if (n3 - 1 == -1)
                break;
            n5 += 8;
            n3 -= 1;
        }
    }
    return n4;
}

// SCRPlayerCombatMode (0x13b67b8)
int32_t SCRPlayerCombatMode(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b7808);
}

// SCRPlayerNonCombatMode (0x13b67d8)
int32_t SCRPlayerNonCombatMode(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b7850);
}

// SCRPlayerPauseDisable (0x13b67f8)
int32_t SCRPlayerPauseDisable(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b7990);
}

// SCRPlayerPauseEnable (0x13b6818)
int32_t SCRPlayerPauseEnable(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b79b0);
}

// SCRPlayerTorchThrow (0x13b6838)
int32_t SCRPlayerTorchThrow(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b4878);
}

// SCRWeaponSword (0x13b6858)
int32_t SCRWeaponSword(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b79d0);
}

// SCRWeaponHand (0x13b6878)
int32_t SCRWeaponHand(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b7a20);
}

// SCRHorseKick (0x13b6898)
int32_t SCRHorseKick(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b7a70);
}

// nico_playerIK_attention_head (0x13b68b8)
int32_t nico_playerIK_attention_head(gptr<S3632> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    uint32_t nd{};
    float xd{};
    n1 = p1->p_0000;
    tick(8);
    n2 = gamecore_sub_013B7AB0(n1);
    n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b68ecu);
    if (n2 == 1)
    {
        tick(8);
        n4 = gamecore_sub_013B49D0(fr, n3, n1, fr);
        if (n4 == n2)
        {
            tick(8);
            begin_motion_ik_interest(n3 + 1216);
            goto L_13b6944;
        }
    }
    tick(8);
    request_end_motion_ik_interest(n3 + 1216);
    at<q128>(fr) = g::q_001e0fd0;
L_13b6944:;
    n5 = slot::doit_motion_ik_interest(n3 + 1216, p1, fr, g::f32_014657d0, fr, xd, nd, 0x13b6958u);
    return n5;
}

// nico_playerIK_attention_chest (0x13b6978)
int32_t nico_playerIK_attention_chest(gptr<S3632> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    uint32_t nd{};
    float xd{};
    n1 = p1->p_0000;
    tick(8);
    n2 = gamecore_sub_013B7AB0(n1);
    n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b69acu);
    if (n2 == 2)
    {
        tick(8);
        n4 = gamecore_sub_013B49D0(fr, n3, n1, fr);
        if (n4 == 1)
        {
            tick(8);
            begin_motion_ik_interest(n3 + 1360);
            goto L_13b6a0c;
        }
    }
    tick(8);
    request_end_motion_ik_interest(n3 + 1360);
    at<q128>(fr) = g::q_001e0fd0;
L_13b6a0c:;
    n5 = slot::doit_motion_ik_interest(n3 + 1360, p1, fr, g::f32_014657d0, fr, xd, nd, 0x13b6a20u);
    return n5;
}

// nico_playeGripDamage (0x13b6a40)
int32_t nico_playeGripDamage(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b7ae0);
}

// nico_playeGripholdOn (0x13b6a60)
uint32_t nico_playeGripholdOn(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b6a70u);
    at<int32_t>(p1 + 304) = 1;
    return p1;
}

// nico_playeGripholdOff (0x13b6a88)
uint32_t nico_playeGripholdOff(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b6a98u);
    at<int32_t>(p1 + 304) = 0;
    return p1;
}

// nico_setPlayerHorseBridle (0x13b6aa8)
int32_t nico_setPlayerHorseBridle(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    int32_t n2{}, n3{};
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b6ac0u);
    n2 = at<int32_t>(p1 + 2384);
    if (n2 != n1)
    {
        p2 = slot::GetCharacterClass(n2, xd, nd, 0x13b6ad4u);
        if (at<int16_t>(p2 + 880) == 3)
            goto L_13b6ae8;
    }
    n2 = 0;
L_13b6ae8:;
    if (n2 == 0)
        return n2;
    n3 = at<int32_t>(at<int32_t>(linked<0x13b6aecu, 0x13b6af4u>()) + 8);
    return nico_setHorseRidingStatusForHorse(n2, n1, n3, g::a_01469670, 0.034999996f, fr + 32, xd);
}

// nico_setPlayerHorseBridleDoubleShort (0x13b6b40)
int32_t nico_setPlayerHorseBridleDoubleShort(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    int32_t n2{};
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b6b58u);
    n2 = at<int32_t>(p1 + 2384);
    if (n2 != n1)
    {
        p2 = slot::GetCharacterClass(n2, xd, nd, 0x13b6b6cu);
        if (at<int16_t>(p2 + 880) == 3)
            goto L_13b6b80;
    }
    n2 = 0;
L_13b6b80:;
    if (n2 == 0)
        return n2;
    return nico_setHorseBridleDoubleShort(n2, fr + 32, xd);
}

// nico_setPlayerHorseBridleLeftLong (0x13b6bb0)
int32_t nico_setPlayerHorseBridleLeftLong(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    int32_t n2{};
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b6bc8u);
    n2 = at<int32_t>(p1 + 2384);
    if (n2 != n1)
    {
        p2 = slot::GetCharacterClass(n2, xd, nd, 0x13b6bdcu);
        if (at<int16_t>(p2 + 880) == 3)
            goto L_13b6bf0;
    }
    n2 = 0;
L_13b6bf0:;
    if (n2 == 0)
        return n2;
    return nico_setHorseBridleLeftLong(n2, fr + 32, xd);
}

// nico_setPlayerHorseBridleRightLong (0x13b6c20)
int32_t nico_setPlayerHorseBridleRightLong(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    int32_t n2{};
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b6c38u);
    n2 = at<int32_t>(p1 + 2384);
    if (n2 != n1)
    {
        p2 = slot::GetCharacterClass(n2, xd, nd, 0x13b6c4cu);
        if (at<int16_t>(p2 + 880) == 3)
            goto L_13b6c60;
    }
    n2 = 0;
L_13b6c60:;
    if (n2 == 0)
        return n2;
    return nico_setHorseBridleRightLong(n2, fr + 32, xd);
}

// nico_setPlayerHorseBridleDoubleLong (0x13b6c90)
int32_t nico_setPlayerHorseBridleDoubleLong(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    int32_t n2{};
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b6ca8u);
    n2 = at<int32_t>(p1 + 2384);
    if (n2 != n1)
    {
        p2 = slot::GetCharacterClass(n2, xd, nd, 0x13b6cbcu);
        if (at<int16_t>(p2 + 880) == 3)
            goto L_13b6cd0;
    }
    n2 = 0;
L_13b6cd0:;
    if (n2 == 0)
        return n2;
    return nico_setHorseBridleDoubleLong(n2, fr + 32, xd);
}

// nico_ChangePlayerHorseRidingParentWithVCol (0x13b7078)
int32_t nico_ChangePlayerHorseRidingParentWithVCol(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b708cu);
    if (at<int32_t>(p1 + 3900) == 0)
        return p1;
    const int32_t n3 = slot::GetGeometryPointerObject(p1 + 3824, xd, nd, 0x13b70a0u);
    return SendCharaNodeParentSetMsg(n1, n3, 65536, fr);
}

// nico_setPlayerEdgePoint (0x13b70c0)
int32_t nico_setPlayerEdgePoint(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b70d4u);
    float x1{};
    const int32_t n3 = player_setEdgeHangPointGeometry(n1, n2 + 6848, sp, x1);
    r_f0 = x1;
    return n3;
}

// nico_setPlayerGripPoint (0x13b70f0)
int32_t nico_setPlayerGripPoint(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7104u);
    float x1{};
    const int32_t n3 = player_setGripHangPointGeometry(n1, n2 + 6848, sp, x1);
    r_f0 = x1;
    return n3;
}

// SetPlayerDangerEdgePoint (0x13b7120)
uint64_t SetPlayerDangerEdgePoint(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7134u);
    float x1{};
    const uint64_t w1 = player_setDangerEdgePoint(n1, n2 + 7088, sp, x1);
    r_f0 = x1;
    return w1;
}

// SetPlayerDangerEdgeOtherSidePlanePoint (0x13b7150)
uint64_t SetPlayerDangerEdgeOtherSidePlanePoint(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7164u);
    float x1{};
    const uint64_t w1 = player_setDangerEdgeOtherSidePlanePoint(n1, n2 + 7088, sp, x1);
    r_f0 = x1;
    return w1;
}

// SetPlayerDangerEdgeOtherSidePlanePointWithInertiaRot (0x13b7180)
uint64_t SetPlayerDangerEdgeOtherSidePlanePointWithInertiaRot(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7194u);
    player_setDangerEdgeOtherSidePlanePoint(n1, n2 + 7088, fr, xd);
    return SetInertiaRotInterpMode(n1);
}

// SetPlayerHellDangerPoint (0x13b71b8)
int32_t SetPlayerHellDangerPoint(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b71ccu);
    return player_setHellDangerPoint(n1, n2 + 7088, sp, xd);
}

// nico_playerClothOverSurfDetectFunc (0x13b71e8)
int32_t nico_playerClothOverSurfDetectFunc(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b71f8u);
    int32_t n2{};
    if (at<int8_t>(p1 + 866) == 0)
        n2 = 1;
    else
    {
        if (!(0.79999995f < fin(at<float>(p1 + 4292))))
            return 1;
        n2 = 0;
    }
    return n2;
}

// gamecore_sub_013B73B8 (0x13b73b8)
uint32_t gamecore_sub_013B73B8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b73c8u);
    const int32_t n2 = at<int32_t>(p1 + 328);
    at<int32_t>(p1 + 328) = 0;
    at<int32_t>(p1 + 332) = n2;
    return p1;
}

// gamecore_sub_013B73E0 (0x13b73e0)
int32_t gamecore_sub_013B73E0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b73f4u);
    const int32_t n2 = at<int32_t>(p1 + 328);
    at<int32_t>(p1 + 328) = 0;
    at<int32_t>(p1 + 332) = n2;
    return nico_setOmakeItemFlag(n2, sp);
}

// gamecore_sub_013B7418 (0x13b7418)
int32_t gamecore_sub_013B7418(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7430u);
    tick(8);
    float x1{};
    const int32_t n2 = nico_getOmakeItem(at<int32_t>(p1 + 332), n1, fr, x1);
    at<int32_t>(p1 + 328) = 0;
    at<int32_t>(p1 + 332) = 0;
    r_f0 = x1;
    return n2;
}

// gamecore_sub_013B7460 (0x13b7460)
int32_t gamecore_sub_013B7460(uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n1 = nico_delOmakeItem(sp, x1);
    r_f0 = x1;
    return n1;
}

// gamecore_sub_013B7478 (0x13b7478)
int32_t gamecore_sub_013B7478(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7490u);
    tick(8);
    gamecore_sub_013B3050(n1, n2, fr);
    tick(8);
    float x1{};
    z2c::GetWeaponRange(0, x1);
    tick(8);
    begin_nico_sight_on(n2 + 400, n1, g::a_014658b0, x1, fr);
    return gamecore_sub_013B3310(n1, sp);
}

// gamecore_sub_013B74D8 (0x13b74d8)
int32_t gamecore_sub_013B74D8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b74f0u);
    tick(8);
    gamecore_sub_013B3050(n1, n2, fr);
    tick(8);
    float x1{};
    z2c::GetWeaponRange(0, x1);
    tick(8);
    begin_nico_sight_on(n2 + 400, n1, g::a_014658b0, x1, fr);
    return gamecore_sub_013B37A8(n1, sp);
}

// gamecore_sub_013B7678 (0x13b7678)
uint32_t gamecore_sub_013B7678(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7688u);
    at<int32_t>(p1 + 224) = 1;
    return p1;
}

// gamecore_sub_013B76A0 (0x13b76a0)
uint32_t gamecore_sub_013B76A0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b76b0u);
    at<int32_t>(p1 + 224) = 0;
    return p1;
}

// gamecore_sub_013B76C0 (0x13b76c0)
int32_t gamecore_sub_013B76C0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b76dcu);
    at<int32_t>(p1 + 224) = 1;
    const int32_t n2 = slot::GetGeometryPointerObject(p1 + 160, xd, nd, 0x13b76f0u);
    tick(8);
    const int32_t n3 = getSelectWeapon();
    tick(8);
    const int32_t n4 = SendCharaAttackMsg(n1, n2, p1 + 160, 0, (float)n3, fr, xd);
    at<int32_t>(p1 + 224) = 0;
    return n4;
}

// gamecore_sub_013B77C8 (0x13b77c8)
int32_t gamecore_sub_013B77C8(float &r_f0)
{
    float x1{};
    const int32_t n1 = setFullPower(x1);
    r_f0 = x1;
    return n1;
}

// gamecore_sub_013B77E0 (0x13b77e0)
float gamecore_sub_013B77E0(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd{};
    setFullPower(xd);
    uint32_t nd{};
    float x1{};
    slot::getPlayerMaxHp(fr, x1, nd, 0x13b77f8u);
    return setPlayerHp(x1, sp);
}

// gamecore_sub_013B7808 (0x13b7808)
int32_t gamecore_sub_013B7808(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b781cu);
    int32_t n2 = at<int32_t>(p1 + 120);
    if (n2 != 0)
        return n2;
    tick(8);
    n2 = SCRSetupWeaponPlayer(n1, at<int32_t>(p1 + 112), fr);
    at<int32_t>(p1 + 120) = n2;
    return n2;
}

// gamecore_sub_013B7850 (0x13b7850)
int32_t gamecore_sub_013B7850(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7868u);
    int32_t n2 = at<int32_t>(p1 + 120);
    if (n2 == 0)
        return n2;
    const int32_t n3 = at<int32_t>(p1 + 120);
    uint32_t n4{};
    if (n3 == 0)
        n4 = linkhi<0x13b7880u>();
    else
    {
        slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b788cu);
        at<int32_t>(p1 + 120) = 0;
        n4 = linkhi<0x13b7890u>();
    }
    const uint32_t p2 = at<int32_t>(n4 + linklo<0x13b789cu>());
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x13b78a0u);
    const uint32_t n5 = at<int32_t>(p2 + 20);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 20 - n6));
    int32_t n7{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n7 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n7 = 0;
    at<int32_t>(p3 + 4380) = n7;
    const uint32_t p5 = slot::GetCharacterClass(n1, xd, nd, 0x13b7910u);
    const uint32_t n8 = at<int32_t>(p2 + 24);
    const int32_t n9 = n8 & 0x3ffffu;
    const uint32_t p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 24 - n9));
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n2 = at<int32_t>(p6 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n2 = 0;
    at<int32_t>(p5 + 4384) = n2;
    return n2;
}

// gamecore_sub_013B7990 (0x13b7990)
int32_t gamecore_sub_013B7990()
{
    gameflowSetPauseEnable(0);
    return gameflowSetCaptionPause(1);
}

// gamecore_sub_013B79B0 (0x13b79b0)
int32_t gamecore_sub_013B79B0()
{
    gameflowSetPauseEnable(1);
    return gameflowSetCaptionPause(0);
}

// gamecore_sub_013B7A70 (0x13b7a70)
uint64_t gamecore_sub_013B7A70(int32_t n1, uint32_t sp)
{
    const int32_t n2 = nico_GetPlayerCharacterRidingHorseObject(n1);
    if (n2 == 0)
        return sx64(n2);
    const int32_t n3 = at<int32_t>(linked<0x13b7a88u, 0x13b7a90u>());
    return setHorseForceScriptKey(n2, n3, sp);
}

// gamecore_sub_013B7AB0 (0x13b7ab0)
int32_t gamecore_sub_013B7AB0(int32_t n1)
{
    const uint32_t p1 = GAMEUTIL_get_motion_kind(n1);
    if (p1 == 0)
        return p1;
    return (uint32_t)at<int32_t>(p1 + 108) >> 15 & 7;
}

// player_initAvoidDangerCliffWork (0x13b8a18)
void player_initAvoidDangerCliffWork(int32_t n1, gptr<S7941> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = 0;
    uint32_t nd{};
    float xd{};
    slot::CopyGeometryPointer((uint32_t)p1 + 16, g::a_0118cf90, xd, nd, 0x13b8a4cu);
    slot::CopyGeometryPointer((uint32_t)p1 + 112, g::a_0118cf90, xd, nd, 0x13b8a58u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b8a60u);
    p1->q_0050 = at<q128>(at<int32_t>(p2 + 308));
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b8a60u, 0x13b8a74u>()) + 4), fr, xd, nd, 0x13b8a80u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b8a80u, 0x13b8a84u>()) + 4), sp, xd, nd, 0x0u);
}

// player_resetAvoidDangerCliffWork (0x13b8aa8)
void player_resetAvoidDangerCliffWork(int32_t n1, gptr<S7942> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = 0;
    uint32_t nd{};
    float xd{};
    slot::CopyGeometryPointer((uint32_t)p1 + 16, g::a_0118cf90, xd, nd, 0x13b8adcu);
    slot::CopyGeometryPointer((uint32_t)p1 + 112, g::a_0118cf90, xd, nd, 0x13b8ae8u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b8af0u);
    p1->q_0050 = at<q128>(at<int32_t>(p2 + 308));
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b8af0u, 0x13b8b04u>()) + 4), fr, xd, nd, 0x13b8b10u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b8b10u, 0x13b8b14u>()) + 4), sp, xd, nd, 0x0u);
}

// player_CliffDetect (0x13b8b38)
uint64_t player_CliffDetect(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b8b5cu);
    const uint32_t p2 = linked<0x13b8b60u, 0x13b8b64u>();
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(p2) + 4), fr, xd, nd, 0x13b8b78u);
    const int32_t n3 = slot::gamecore_sub_013B8438(n2 + 16, p1 + 3616, at<int32_t>(p1 + 312), at<int32_t>(p1 + 308), fr, xd, nd, 0x13b8b8cu);
    if (n3 == 0)
        return sx64(n3);
    const int32_t n4 = at<int32_t>(at<int32_t>(p2) + 4);
    return slot::CharaCtrlSetScriptCtrlStatus(n1, n4, sp, xd, nd, 0x0u);
}

// player_setDangerEdgePoint (0x13b8bd8)
uint64_t player_setDangerEdgePoint(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b8bf0u);
    charrootdyn_setVColFindFlag(p1, n2 + 16, 0.0f, fr);
    charrootdyn_resetVColEdgeFindFlag(p1);
    const int32_t n3 = slot::GetGeometryPointerObject(n2 + 16, xd, nd, 0x13b8c14u);
    const int32_t n4 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13b8c1cu);
    slot::AddTwoWayLinkNext(n4 + 280, p1 + 3936, xd, nd, 0x13b8c28u);
    at<int32_t>(p1 + 3696) = 1;
    float x1{};
    const uint64_t w1 = slot::CopyGeometryPointer(p1 + 3728, n2 + 16, x1, nd, 0x0u);
    r_f0 = x1;
    return w1;
}

// player_setDangerEdgeOtherSidePlanePoint (0x13b8c50)
uint64_t player_setDangerEdgeOtherSidePlanePoint(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    ExchangeGeometryPointerCollisionEdgeOtherSideInfo(n2 + 16, n2 + 16, fr);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b8c7cu);
    charrootdyn_setVColFindFlag(p1, n2 + 16, 0.0f, fr);
    charrootdyn_resetVColEdgeFindFlag(p1);
    const int32_t n3 = slot::GetGeometryPointerObject(n2 + 16, xd, nd, 0x13b8ca0u);
    const int32_t n4 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13b8ca8u);
    slot::AddTwoWayLinkNext(n4 + 280, p1 + 3936, xd, nd, 0x13b8cb4u);
    at<int32_t>(p1 + 3696) = 1;
    float x1{};
    const uint64_t w1 = slot::CopyGeometryPointer(p1 + 3728, n2 + 16, x1, nd, 0x0u);
    r_f0 = x1;
    return w1;
}

// player_setHellDangerPoint (0x13b8cd8)
int32_t player_setHellDangerPoint(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::ParentLayoutObj(n1, n2 + 112, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// nico_execPlayerMantle (0x13ba0e0)
int32_t nico_execPlayerMantle(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ba13cu);
    const uint32_t p2 = at<int32_t>(p1 + 376);
    const int32_t n3 = at<int32_t>(p1 + 404);
    const int32_t n4 = at<int16_t>(p2 + 4);
    int32_t n5 = at<int32_t>(p2);
    int32_t n6{};
    if (n3 == 0)
        n6 = p2;
    else
    {
        const uint32_t p3 = slot::GetCharacterClass(n3, xd, nd, 0x13ba15cu);
        if (p3 == 0)
            n6 = p3;
        else if (at<int32_t>(p3 + 4208) == 1)
            n6 = 1;
        else
        {
            g::i32_014669e8 = 0;
            g::i32_014669e0 = 0;
            n6 = 21364736;
        }
    }
    if (n4 <= 0)
        return n6;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        if (n7 != 0)
        {
            if (n7 == 1)
            {
                at<int32_t>(fr + 32) = 0;
                at<int16_t>(fr + 48) = n7;
                at<float>(fr + 36) = -0.049999997f;
                at<float>(fr + 40) = 0.13999999f;
                at<float>(fr + 44) = 0.12f;
                at<int16_t>(fr + 50) = -2048;
                at<int16_t>(fr + 52) = 3072;
                slot::getClothDynamics(n5, p1, n2, g::a_013b8dc8, fr + 32, x1, x2, fr, xd, nd, 0x13ba274u);
            }
        }
        else
        {
            at<int16_t>(fr + 16) = -1;
            at<float>(fr) = -0.03f;
            at<float>(fr + 4) = -0.049999997f;
            at<float>(fr + 8) = -0.08f;
            at<float>(fr + 12) = -0.099999994f;
            at<int16_t>(fr + 18) = 0;
            at<int16_t>(fr + 20) = -4096;
            slot::getClothDynamics(n5, p1, n2, g::a_013b8dc8, fr, x1, x2, fr, xd, nd, 0x13ba228u);
        }
        const bool b1 = n7 + 1 < n4;
        if (!b1)
            return (int32_t)(b1);
        n7 += 1;
        n5 += 144;
    }
}

// nico_setPlayerDemoAdditionClothCollisionRightArm (0x13ba458)
int32_t nico_setPlayerDemoAdditionClothCollisionRightArm(int32_t n1, float &r_f0)
{
    g::i32_014669e0 = g::a_013baac8;
    g::i32_014669e4 = 18772000;
    g::i32_011e7020 = n1;
    g::f32_011e7024 = 0.099999994f;
    g::i32_014669e8 = 0;
    g::i32_014669ec = 0;
    g::i32_01466a00 = 0;
    g::i32_01466a04 = 0;
    r_f0 = 0.099999994f;
    return g::a_013baac8;
}

// nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep (0x13ba4b0)
int32_t nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep(int32_t n1, float &r_f0)
{
    g::i32_014669e0 = g::a_013bac98;
    g::i32_014669e4 = 18772000;
    g::i32_011e7020 = n1;
    g::f32_011e7024 = 0.06999999f;
    g::i32_014669e8 = 0;
    g::i32_014669ec = 0;
    g::i32_01466a00 = 0;
    g::i32_01466a04 = 0;
    r_f0 = 0.06999999f;
    return g::a_013bac98;
}

// nico_setPlayerDemoAdditionClothCollisionRightHandAndSword (0x13ba508)
int32_t nico_setPlayerDemoAdditionClothCollisionRightHandAndSword(int32_t n1, float &r_f0)
{
    g::i32_014669e0 = g::a_013bac98;
    g::i32_014669e4 = 18772000;
    g::i32_011e7020 = n1;
    g::f32_011e7024 = 0.03f;
    g::i32_014669e8 = 0;
    g::i32_014669ec = 0;
    g::i32_01466a00 = 0;
    g::i32_01466a04 = 0;
    r_f0 = 0.03f;
    return g::a_013bac98;
}

// gamecore_sub_013BB218 (0x13bb218)
int32_t gamecore_sub_013BB218(gptr<S0552> p1)
{
    const float x1 = p1->f32_0004;
    const uint64_t w1 = g::u64_01469690;
    if (cmp((double)x1, asdouble(w1)) >= 0)
        return 0;
    p1->f32_0004 = 9.009999f;
    return 1;
}

// gamecore_sub_013BB470 (0x13bb470)
int32_t gamecore_sub_013BB470(gptr<S7955> p1, float &r_f0)
{
    const float x1 = p1->f32_0004;
    int32_t n1{};
    if (fin(x1) >= -10.82f)
    {
        n1 = 0;
        r_f0 = x1;
        return n1;
    }
    p1->f32_0004 = -10.82f;
    n1 = 1;
    r_f0 = x1;
    return n1;
}

// gamecore_sub_013BBE20 (0x13bbe20)
void gamecore_sub_013BBE20(gptr<S7960> p1, int32_t n1)
{
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    uint32_t n2{}, n3{}, n5{}, n6{};
    int32_t n4{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    p1->f32_0018 = 0.63661975f;
    p1->f32_0000 = 5.0f;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    p1->i32_0010 = 0;
    p1->i32_0014 = 0;
    p1->f32_0024 = 0.63661975f;
    p1->f32_0020 = 0.63661975f;
    p1->f32_001c = 0.63661975f;
    if ((uint32_t)(n1 - 1) < 26u)
    {
        switch (n1 - 1)
        {
        case 0: case 3: case 5: case 7: case 9: case 11: case 14: case 16: case 18: case 20: case 22:
        {
            p1->f32_0000 = 0.29999998f;
            goto L_13bbebc;
        }
        case 1: case 2: case 4: case 6: case 8: case 10: case 13: case 15: case 17: case 19: case 21:
        {
            p1->f32_0000 = 1.0f;
            goto L_13bbebc;
        }
        case 12: case 23: case 24: case 25:
        {
            p1->f32_0000 = 0.5f;
            goto L_13bbebc;
        }
        default: __builtin_unreachable();
        }
    }
L_13bbebc:;
    if ((uint32_t)(n1 - 2) >= 25u)
        x1 = p1->f32_0008;
    else
    {
        switch (n1 - 2)
        {
        case 0: case 22:
        {
            p1->f32_0018 = 1.9098594f;
            x2 = 1.9098594f;
            goto L_13bc098;
        }
        case 1: case 2:
        {
            p1->i32_0004 = 0;
            p1->f32_0008 = 8e+01f;
            n2 = linkhi<0x13bbef0u>();
            x3 = -7e+01f;
            n3 = linkhi<0x13bbef8u>();
            goto L_13bc000;
        }
        case 3: case 4:
        {
            x4 = 144.0f;
            x5 = 8e+01f;
            n4 = linkhi<0x13bbf24u>();
            goto L_13bbfec;
        }
        case 5: case 6: case 16: case 17:
        {
            x4 = -72.0f;
            x5 = 4e+01f;
            n4 = linkhi<0x13bbfe0u>();
            goto L_13bbfec;
        }
        case 7: case 8:
        {
            p1->i32_0004 = 0;
            p1->f32_0008 = 1e+02f;
            n5 = linkhi<0x13bbf30u>();
            x6 = -1e+02f;
            n6 = linkhi<0x13bbf38u>();
            goto L_13bc070;
        }
        case 9: case 10:
        {
            p1->f32_0004 = 1.8e+02f;
            p1->f32_0008 = 1e+02f;
            n5 = linkhi<0x13bbf58u>();
            x6 = -1e+02f;
            n6 = linkhi<0x13bbf64u>();
            goto L_13bc070;
        }
        case 11:
        {
            p1->f32_0018 = 0.63661975f;
            x2 = 0.63661975f;
            goto L_13bc098;
        }
        case 12: case 13:
        {
            p1->i32_0004 = 0;
            p1->f32_0008 = 8e+01f;
            n2 = linkhi<0x13bbfa0u>();
            x3 = -7e+01f;
            n3 = linkhi<0x13bbfa8u>();
            goto L_13bc000;
        }
        case 14: case 15:
        {
            x4 = 144.0f;
            x5 = 8e+01f;
            n4 = linkhi<0x13bbfd4u>();
            goto L_13bbfec;
        }
        case 18: case 19:
        {
            p1->i32_0004 = 0;
            n7 = linkhi<0x13bc038u>();
            n8 = linkhi<0x13bc044u>();
            goto L_13bc064;
        }
        case 20: case 21:
        {
            p1->f32_0004 = 1.8e+02f;
            n7 = linkhi<0x13bc050u>();
            n8 = linkhi<0x13bc05cu>();
            goto L_13bc064;
        }
        case 23: case 24:
        {
            p1->f32_0008 = 85.0f;
            p1->f32_0010 = -85.0f;
            goto L_13bc0b8;
        }
        default: __builtin_unreachable();
        }
L_13bc064:;
        p1->f32_0008 = 65.0f;
        n5 = n7;
        x6 = -125.0f;
        n6 = n8;
L_13bc070:;
        n9 = at<int32_t>(n5 + linklo<0x13bc070u>());
        p1->f32_0010 = x6;
        p1->i32_000c = n9;
        p1->i32_0014 = at<int32_t>(n6 + linklo<0x13bc07cu>());
        goto L_13bc0b8;
L_13bbfec:;
        p1->f32_0004 = x4;
        p1->f32_0008 = x5;
        n2 = n4;
        x3 = -8e+01f;
        n3 = linkhi<0x13bbfecu>();
L_13bc000:;
        n10 = at<int32_t>(n2 + linklo<0x13bc000u>());
        p1->f32_0010 = x3;
        p1->i32_000c = n10;
        n11 = at<int32_t>(n3 + linklo<0x13bc018u>());
        p1->f32_0018 = 0.79577476f;
        p1->i32_0014 = n11;
        p1->f32_001c = 0.79577476f;
        goto L_13bc0b8;
L_13bc098:;
        p1->f32_001c = x2;
L_13bc0b8:;
        x1 = p1->f32_0008;
    }
    x7 = p1->f32_0010;
    n12 = p1->i32_000c;
    n13 = p1->i32_0014;
    x8 = p1->f32_0018;
    x9 = p1->f32_001c;
    p1->f32_0004 = -p1->f32_0004;
    p1->f32_001c = x8;
    p1->f32_0008 = -x7;
    p1->f32_0010 = -x1;
    p1->i32_000c = n13;
    p1->i32_0014 = n12;
    p1->f32_0018 = x9;
}

// init_player_expression (0x13bc100)
void init_player_expression(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n2 = nico_playerGetExpression(n1, fr);
    init_expression(n2, n1, fr);
    add_node_expression(n2, at<int32_t>(linked<0x13bc128u, 0x13bc12cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc138u, 0x13bc13cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc148u, 0x13bc14cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc158u, 0x13bc15cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc168u, 0x13bc16cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc178u, 0x13bc17cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc188u, 0x13bc18cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc198u, 0x13bc19cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1a8u, 0x13bc1acu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1b8u, 0x13bc1bcu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1c8u, 0x13bc1ccu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1d8u, 0x13bc1dcu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1e8u, 0x13bc1ecu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1f8u, 0x13bc1fcu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc208u, 0x13bc20cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc218u, 0x13bc21cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc228u, 0x13bc22cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc238u, 0x13bc23cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc248u, 0x13bc24cu>()));
    const int32_t n3 = nico_playerGetExpressionChange(n1, fr);
    constructor_expression_change(n3);
}

// gamecore_sub_013BC5F8 (0x13bc5f8)
void gamecore_sub_013BC5F8(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.04363323f;
    const float x8 = fin(x3) * 0.04363323f;
    float x9 = -x8;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    const float x10 = 1.0f >= x6 ? 1.0f : x1;
    const float x11 = x6 < -1.0f ? x1 : -1.0f;
    const float x12 = 0.9f < x5 ? x2 : 0.9f;
    const float x13 = x5 < -0.9f ? x2 : -0.9f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    at<float>(fr + 4) = x2;
    uint64_t w2{};
    if (0.0f > x5)
    {
        const uint64_t w1 = g::u64_01469800;
        w2 = asbits(0.0 - (double)x2 * asdouble(w1));
    }
    else
    {
        const uint64_t w3 = g::u64_014697f8;
        w2 = asbits((double)x2 * asdouble(w3));
    }
    const float x22 = at<float>(fr);
    const float x23 = fin(x22);
    uint64_t w5{};
    if (0.0f > x23)
    {
        const uint64_t w4 = g::u64_01469810;
        w5 = asbits(0.0 - (asdouble(w2) - (double)x22 * asdouble(w4)));
    }
    else
    {
        const uint64_t w6 = g::u64_01469808;
        w5 = asbits(0.0 - (asdouble(w2) + (double)x22 * asdouble(w6)));
    }
    uint64_t w8{};
    if (0.0f > x5)
    {
        const uint64_t w7 = g::u64_01469820;
        w8 = asbits(0.0 - (double)x2 * asdouble(w7));
    }
    else
    {
        const uint64_t w9 = g::u64_01469818;
        w8 = asbits((double)x2 * asdouble(w9));
    }
    uint64_t w11{};
    if (0.0f > x23)
    {
        const uint64_t w10 = g::u64_01469830;
        w11 = asbits(asdouble(w8) - (double)x22 * asdouble(w10));
    }
    else
    {
        const uint64_t w12 = g::u64_01469828;
        w11 = asbits(asdouble(w8) + (double)x22 * asdouble(w12));
    }
    uint64_t w14{};
    if (0.0f > x5)
    {
        const uint64_t w13 = g::u64_01469840;
        w14 = asbits(0.0 - (double)x2 * asdouble(w13));
    }
    else
    {
        const uint64_t w15 = g::u64_01469838;
        w14 = asbits((double)x2 * asdouble(w15));
    }
    uint64_t w17{};
    if (0.0f > x23)
    {
        const uint64_t w16 = g::u64_01469850;
        w17 = asbits(asdouble(w14) - (double)x22 * asdouble(w16));
    }
    else
    {
        const uint64_t w18 = g::u64_01469848;
        w17 = asbits(asdouble(w14) + (double)x22 * asdouble(w18));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bca60u, 0x13bca64u>()), 1, (float)asdouble(w17), (float)asdouble(w11), (float)asdouble(w5));
    const float x24 = at<float>(fr + 4);
    const float x25 = fin(x24);
    uint64_t w20{};
    if (0.0f > x25)
    {
        const uint64_t w19 = g::u64_01469860;
        w20 = asbits(0.0 - (double)x24 * asdouble(w19));
    }
    else
    {
        const uint64_t w21 = g::u64_01469858;
        w20 = asbits((double)x24 * asdouble(w21));
    }
    const float x26 = at<float>(fr);
    const float x27 = fin(x26);
    uint64_t w23{};
    if (0.0f > x27)
    {
        const uint64_t w22 = g::u64_01469870;
        w23 = asbits(0.0 - (asdouble(w20) - (double)x26 * asdouble(w22)));
    }
    else
    {
        const uint64_t w24 = g::u64_01469868;
        w23 = asbits(0.0 - (asdouble(w20) + (double)x26 * asdouble(w24)));
    }
    uint64_t w26{};
    if (0.0f > x25)
    {
        const uint64_t w25 = g::u64_01469880;
        w26 = asbits(0.0 - (double)x24 * asdouble(w25));
    }
    else
    {
        const uint64_t w27 = g::u64_01469878;
        w26 = asbits((double)x24 * asdouble(w27));
    }
    uint64_t w29{};
    if (0.0f > x27)
    {
        const uint64_t w28 = g::u64_01469890;
        w29 = asbits(asdouble(w26) - (double)x26 * asdouble(w28));
    }
    else
    {
        const uint64_t w30 = g::u64_01469888;
        w29 = asbits(asdouble(w26) + (double)x26 * asdouble(w30));
    }
    uint64_t w32{};
    if (0.0f > x25)
    {
        const uint64_t w31 = g::u64_014698a0;
        w32 = asbits(0.0 - (double)x24 * asdouble(w31));
    }
    else
    {
        const uint64_t w33 = g::u64_01469898;
        w32 = asbits((double)x24 * asdouble(w33));
    }
    uint64_t w35{};
    if (0.0f > x27)
    {
        const uint64_t w34 = g::u64_014698b0;
        w35 = asbits(asdouble(w32) - (double)x26 * asdouble(w34));
    }
    else
    {
        const uint64_t w36 = g::u64_014698a8;
        w35 = asbits(asdouble(w32) + (double)x26 * asdouble(w36));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bcd58u, 0x13bcd5cu>()), 0, (float)asdouble(w35), (float)asdouble(w29), (float)asdouble(w23));
    const float x28 = at<float>(fr + 4);
    const float x29 = fin(x28);
    const int32_t n1 = at<int32_t>(linked<0x13bcd78u, 0x13bcd84u>());
    uint64_t w38{};
    if (0.0f > x29)
    {
        const uint64_t w37 = g::u64_014698c0;
        w38 = asbits(0.0 - (double)x28 * asdouble(w37));
    }
    else
    {
        const uint64_t w39 = g::u64_014698b8;
        w38 = asbits((double)x28 * asdouble(w39));
    }
    uint64_t w41{};
    if (0.0f > x29)
    {
        const uint64_t w40 = g::u64_014698d0;
        w41 = asbits(0.0 - (double)x28 * asdouble(w40));
    }
    else
    {
        const uint64_t w42 = g::u64_014698c8;
        w41 = asbits((double)x28 * asdouble(w42));
    }
    float x30{};
    if (0.0f > x29)
    {
        const uint64_t w43 = g::u64_014698d8;
        x30 = (float)((double)x28 * asdouble(w43));
    }
    else
        x30 = g::f32_014697f4;
    set_node_data_expression(p1, n1, 0, (float)asdouble(w38), (float)asdouble(w41), x30);
    const float x31 = at<float>(fr + 4);
    const float x32 = fin(x31);
    uint64_t w45{};
    if (0.0f > x32)
    {
        const uint64_t w44 = g::u64_014698e8;
        w45 = asbits(0.0 - (double)x31 * asdouble(w44));
    }
    else
    {
        const uint64_t w46 = g::u64_014698e0;
        w45 = asbits((double)x31 * asdouble(w46));
    }
    const float x33 = at<float>(fr);
    const float x34 = fin(x33);
    uint64_t w48{};
    if (0.0f > x34)
    {
        const uint64_t w47 = g::u64_014698f8;
        w48 = asbits(0.0 - (asdouble(w45) - (double)x33 * asdouble(w47)));
    }
    else
    {
        const uint64_t w49 = g::u64_014698f0;
        w48 = asbits(0.0 - (asdouble(w45) + (double)x33 * asdouble(w49)));
    }
    uint64_t w51{};
    if (0.0f > x32)
    {
        const uint64_t w50 = g::u64_01469908;
        w51 = asbits(0.0 - (double)x31 * asdouble(w50));
    }
    else
    {
        const uint64_t w52 = g::u64_01469900;
        w51 = asbits((double)x31 * asdouble(w52));
    }
    uint64_t w54{};
    if (0.0f > x34)
    {
        const uint64_t w53 = g::u64_01469910;
        w54 = asbits(asdouble(w51) - (double)x33 * asdouble(w53));
    }
    else
        w54 = asbits(asdouble(w51) + (double)x33 * 6.5);
    uint64_t w56{};
    if (0.0f > x32)
    {
        const uint64_t w55 = g::u64_01469918;
        w56 = asbits(0.0 - (double)x31 * asdouble(w55));
    }
    else
        w56 = asbits((double)(x32 * -24.0f));
    uint64_t w58{};
    if (0.0f > x34)
    {
        const uint64_t w57 = g::u64_01469928;
        w58 = asbits(asdouble(w56) - (double)x33 * asdouble(w57));
    }
    else
    {
        const uint64_t w59 = g::u64_01469920;
        w58 = asbits(asdouble(w56) + (double)x33 * asdouble(w59));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bd198u, 0x13bd19cu>()), 0, (float)asdouble(w58), (float)asdouble(w54), (float)asdouble(w48));
    const float x35 = at<float>(fr + 4);
    const float x36 = fin(x35);
    const int32_t n2 = at<int32_t>(linked<0x13bd1b8u, 0x13bd1c4u>());
    uint64_t w61{};
    if (0.0f > x36)
    {
        const uint64_t w60 = g::u64_01469938;
        w61 = asbits(0.0 - (double)x35 * asdouble(w60));
    }
    else
    {
        const uint64_t w62 = g::u64_01469930;
        w61 = asbits((double)x35 * asdouble(w62));
    }
    uint64_t w64{};
    if (0.0f > x36)
    {
        const uint64_t w63 = g::u64_01469948;
        w64 = asbits(0.0 - (double)x35 * asdouble(w63));
    }
    else
    {
        const uint64_t w65 = g::u64_01469940;
        w64 = asbits((double)x35 * asdouble(w65));
    }
    float x37{};
    if (0.0f > x36)
    {
        const uint64_t w66 = g::u64_01469950;
        x37 = (float)((double)x35 * asdouble(w66));
    }
    else
        x37 = g::f32_014697f4;
    set_node_data_expression(p1, n2, 0, (float)asdouble(w61), (float)asdouble(w64), x37);
    const float x38 = at<float>(fr + 4);
    const float x39 = fin(x38);
    uint64_t w67{};
    if (0.0f <= x39)
        w67 = 0ull;
    else
    {
        const uint64_t w68 = g::u64_01469958;
        w67 = asbits(0.0 - (double)x38 * asdouble(w68));
    }
    const float x40 = at<float>(fr);
    const float x41 = fin(x40);
    uint64_t w70{};
    if (0.0f > x41)
    {
        const uint64_t w69 = g::u64_01469968;
        w70 = asbits(0.0 - (asdouble(w67) - (double)x40 * asdouble(w69)));
    }
    else
    {
        const uint64_t w71 = g::u64_01469960;
        w70 = asbits(0.0 - (asdouble(w67) + (double)x40 * asdouble(w71)));
    }
    uint64_t w73{};
    if (0.0f > x39)
    {
        const uint64_t w72 = g::u64_01469978;
        w73 = asbits(0.0 - (double)x38 * asdouble(w72));
    }
    else
    {
        const uint64_t w74 = g::u64_01469970;
        w73 = asbits((double)x38 * asdouble(w74));
    }
    uint64_t w76{};
    if (0.0f > x41)
    {
        const uint64_t w75 = g::u64_01469988;
        w76 = asbits(asdouble(w73) - (double)x40 * asdouble(w75));
    }
    else
    {
        const uint64_t w77 = g::u64_01469980;
        w76 = asbits(asdouble(w73) + (double)x40 * asdouble(w77));
    }
    uint64_t w79{};
    if (0.0f > x39)
    {
        const uint64_t w78 = g::u64_01469998;
        w79 = asbits(0.0 - (double)x38 * asdouble(w78));
    }
    else
    {
        const uint64_t w80 = g::u64_01469990;
        w79 = asbits((double)x38 * asdouble(w80));
    }
    uint64_t w82{};
    if (0.0f > x41)
    {
        const uint64_t w81 = g::u64_014699a8;
        w82 = asbits(asdouble(w79) - (double)x40 * asdouble(w81));
    }
    else
    {
        const uint64_t w83 = g::u64_014699a0;
        w82 = asbits(asdouble(w79) + (double)x40 * asdouble(w83));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bd5c0u, 0x13bd5c4u>()), 0, (float)asdouble(w82), (float)asdouble(w76), (float)asdouble(w70));
    const float x42 = at<float>(fr + 4);
    const float x43 = fin(x42);
    const int32_t n3 = at<int32_t>(linked<0x13bd5e0u, 0x13bd5f0u>());
    float x44{};
    if (0.0f <= x43)
        x44 = 0.0f;
    else
    {
        const uint64_t w84 = g::u64_014699b0;
        x44 = (float)(0.0 - (double)x42 * asdouble(w84));
    }
    float x45{};
    if (0.0f <= x43)
        x45 = 0.0f;
    else
    {
        const uint64_t w85 = g::u64_014699b8;
        x45 = (float)(0.0 - (double)x42 * asdouble(w85));
    }
    set_node_data_expression(p1, n3, 0, x44, x45, 0.0f);
    const float x46 = at<float>(fr + 4);
    const float x47 = fin(x46);
    uint64_t w87{};
    if (0.0f > x47)
    {
        const uint64_t w86 = g::u64_014699c8;
        w87 = asbits(0.0 - (double)x46 * asdouble(w86));
    }
    else
    {
        const uint64_t w88 = g::u64_014699c0;
        w87 = asbits((double)x46 * asdouble(w88));
    }
    const float x48 = at<float>(fr);
    const float x49 = fin(x48);
    uint64_t w89{};
    if (0.0f > x49)
        w89 = asbits(0.0 - (asdouble(w87) + 0.0));
    else
    {
        const uint64_t w90 = g::u64_014699d0;
        w89 = asbits(0.0 - (asdouble(w87) + (double)x48 * asdouble(w90)));
    }
    uint64_t w92{};
    if (0.0f > x47)
    {
        const uint64_t w91 = g::u64_014699e0;
        w92 = asbits(0.0 - (double)x46 * asdouble(w91));
    }
    else
    {
        const uint64_t w93 = g::u64_014699d8;
        w92 = asbits((double)x46 * asdouble(w93));
    }
    uint64_t w94{};
    if (0.0f > x49)
        w94 = asbits(asdouble(w92) + 0.0);
    else
    {
        const uint64_t w95 = g::u64_014699e8;
        w94 = asbits(asdouble(w92) + (double)x48 * asdouble(w95));
    }
    uint64_t w97{};
    if (0.0f > x47)
    {
        const uint64_t w96 = g::u64_014699f8;
        w97 = asbits(0.0 - (double)x46 * asdouble(w96));
    }
    else
    {
        const uint64_t w98 = g::u64_014699f0;
        w97 = asbits((double)x46 * asdouble(w98));
    }
    uint64_t w99{};
    if (0.0f > x49)
        w99 = asbits(asdouble(w97) + 0.0);
    else
    {
        const uint64_t w100 = g::u64_01469a00;
        w99 = asbits(asdouble(w97) + (double)x48 * asdouble(w100));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bd92cu, 0x13bd930u>()), 0, (float)asdouble(w99), (float)asdouble(w94), (float)asdouble(w89));
    const float x50 = at<float>(fr + 4);
    const float x51 = fin(x50);
    const int32_t n4 = at<int32_t>(linked<0x13bd94cu, 0x13bd958u>());
    uint64_t w102{};
    if (0.0f > x51)
    {
        const uint64_t w101 = g::u64_01469a10;
        w102 = asbits(0.0 - (double)x50 * asdouble(w101));
    }
    else
    {
        const uint64_t w103 = g::u64_01469a08;
        w102 = asbits((double)x50 * asdouble(w103));
    }
    uint64_t w105{};
    if (0.0f > x51)
    {
        const uint64_t w104 = g::u64_01469a20;
        w105 = asbits(0.0 - (double)x50 * asdouble(w104));
    }
    else
    {
        const uint64_t w106 = g::u64_01469a18;
        w105 = asbits((double)x50 * asdouble(w106));
    }
    float x52{};
    if (0.0f > x51)
    {
        const uint64_t w107 = g::u64_01469a28;
        x52 = (float)((double)x50 * asdouble(w107));
    }
    else
        x52 = g::f32_014697f4;
    set_node_data_expression(p1, n4, 0, (float)asdouble(w102), (float)asdouble(w105), x52);
    const float x53 = at<float>(fr + 4);
    const float x54 = fin(x53);
    const int32_t n5 = at<int32_t>(linked<0x13bda9cu, 0x13bdaa8u>());
    uint64_t w109{};
    if (0.0f > x54)
    {
        const uint64_t w108 = g::u64_01469a38;
        w109 = asbits(0.0 - (double)x53 * asdouble(w108));
    }
    else
    {
        const uint64_t w110 = g::u64_01469a30;
        w109 = asbits((double)x53 * asdouble(w110));
    }
    uint64_t w112{};
    if (0.0f > x54)
    {
        const uint64_t w111 = g::u64_01469a48;
        w112 = asbits(0.0 - (double)x53 * asdouble(w111));
    }
    else
    {
        const uint64_t w113 = g::u64_01469a40;
        w112 = asbits((double)x53 * asdouble(w113));
    }
    float x55{};
    if (0.0f > x54)
    {
        const uint64_t w114 = g::u64_01469a50;
        x55 = (float)((double)x53 * asdouble(w114));
    }
    else
        x55 = g::f32_014697f4;
    set_node_data_expression(p1, n5, 0, (float)asdouble(w109), (float)asdouble(w112), x55);
    const float x56 = at<float>(fr + 4);
    const float x57 = fin(x56);
    const int32_t n6 = at<int32_t>(linked<0x13bdbecu, 0x13bdbf8u>());
    float x58{};
    if (0.0f > x57)
        x58 = 0.0f;
    else
    {
        const uint64_t w115 = g::u64_01469a58;
        x58 = (float)((double)x56 * asdouble(w115));
    }
    uint64_t w117{};
    if (0.0f > x57)
    {
        const uint64_t w116 = g::u64_01469a68;
        w117 = asbits(0.0 - (double)x56 * asdouble(w116));
    }
    else
    {
        const uint64_t w118 = g::u64_01469a60;
        w117 = asbits((double)x56 * asdouble(w118));
    }
    set_node_data_expression(p1, n6, 1, x58, (float)asdouble(w117), 0.0f);
    const float x59 = at<float>(fr + 4);
    const float x60 = fin(x59);
    uint64_t w120{};
    if (0.0f > x60)
    {
        const uint64_t w119 = g::u64_01469a78;
        w120 = asbits(0.0 - (double)x59 * asdouble(w119));
    }
    else
    {
        const uint64_t w121 = g::u64_01469a70;
        w120 = asbits((double)x59 * asdouble(w121));
    }
    const float x61 = at<float>(fr);
    const float x62 = fin(x61);
    uint64_t w123{};
    if (0.0f > x62)
    {
        const uint64_t w122 = g::u64_01469a88;
        w123 = asbits(0.0 - (asdouble(w120) - (double)x61 * asdouble(w122)));
    }
    else
    {
        const uint64_t w124 = g::u64_01469a80;
        w123 = asbits(0.0 - (asdouble(w120) + (double)x61 * asdouble(w124)));
    }
    uint64_t w126{};
    if (0.0f > x60)
    {
        const uint64_t w125 = g::u64_01469a98;
        w126 = asbits(0.0 - (double)x59 * asdouble(w125));
    }
    else
    {
        const uint64_t w127 = g::u64_01469a90;
        w126 = asbits((double)x59 * asdouble(w127));
    }
    uint64_t w129{};
    if (0.0f > x62)
    {
        const uint64_t w128 = g::u64_01469aa8;
        w129 = asbits(asdouble(w126) - (double)x61 * asdouble(w128));
    }
    else
    {
        const uint64_t w130 = g::u64_01469aa0;
        w129 = asbits(asdouble(w126) + (double)x61 * asdouble(w130));
    }
    uint64_t w132{};
    if (0.0f > x60)
    {
        const uint64_t w131 = g::u64_01469ab8;
        w132 = asbits(0.0 - (double)x59 * asdouble(w131));
    }
    else
    {
        const uint64_t w133 = g::u64_01469ab0;
        w132 = asbits((double)x59 * asdouble(w133));
    }
    uint64_t w135{};
    if (0.0f > x62)
    {
        const uint64_t w134 = g::u64_01469ac8;
        w135 = asbits(asdouble(w132) - (double)x61 * asdouble(w134));
    }
    else
    {
        const uint64_t w136 = g::u64_01469ac0;
        w135 = asbits(asdouble(w132) + (double)x61 * asdouble(w136));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bdf98u, 0x13bdf9cu>()), 0, (float)asdouble(w135), (float)asdouble(w129), (float)asdouble(w123));
}

// gamecore_sub_013BDFF0 (0x13bdff0)
void gamecore_sub_013BDFF0(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.08726646f;
    const float x8 = fin(x3) * 0.08726646f;
    float x9 = -x8;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    at<float>(fr + 4) = x2;
    uint64_t w2{};
    if (0.0f > x5)
    {
        const uint64_t w1 = g::u64_01469ad8;
        w2 = asbits(0.0 - (double)x2 * asdouble(w1));
    }
    else
    {
        const uint64_t w3 = g::u64_01469ad0;
        w2 = asbits((double)x2 * asdouble(w3));
    }
    const float x22 = at<float>(fr);
    const float x23 = fin(x22);
    uint64_t w4{};
    if (0.0f > x23)
        w4 = asbits(0.0 - (asdouble(w2) + 0.0));
    else
    {
        const uint64_t w5 = g::u64_01469ae0;
        w4 = asbits(0.0 - (asdouble(w2) + (double)x22 * asdouble(w5)));
    }
    uint64_t w7{};
    if (0.0f > x5)
    {
        const uint64_t w6 = g::u64_01469af0;
        w7 = asbits(0.0 - (double)x2 * asdouble(w6));
    }
    else
    {
        const uint64_t w8 = g::u64_01469ae8;
        w7 = asbits((double)x2 * asdouble(w8));
    }
    uint64_t w9{};
    if (0.0f > x23)
        w9 = asbits(asdouble(w7) + 0.0);
    else
    {
        const uint64_t w10 = g::u64_01469af8;
        w9 = asbits(asdouble(w7) + (double)x22 * asdouble(w10));
    }
    uint64_t w12{};
    if (0.0f > x5)
    {
        const uint64_t w11 = g::u64_01469b08;
        w12 = asbits(0.0 - (double)x2 * asdouble(w11));
    }
    else
    {
        const uint64_t w13 = g::u64_01469b00;
        w12 = asbits((double)x2 * asdouble(w13));
    }
    uint64_t w15{};
    if (0.0f > x23)
    {
        const uint64_t w14 = g::u64_01469b18;
        w15 = asbits(asdouble(w12) - (double)x22 * asdouble(w14));
    }
    else
    {
        const uint64_t w16 = g::u64_01469b10;
        w15 = asbits(asdouble(w12) + (double)x22 * asdouble(w16));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13be428u, 0x13be42cu>()), 1, (float)asdouble(w15), (float)asdouble(w9), (float)asdouble(w4));
    const float x24 = at<float>(fr + 4);
    const float x25 = fin(x24);
    uint64_t w18{};
    if (0.0f > x25)
    {
        const uint64_t w17 = g::u64_01469b28;
        w18 = asbits(0.0 - (double)x24 * asdouble(w17));
    }
    else
    {
        const uint64_t w19 = g::u64_01469b20;
        w18 = asbits((double)x24 * asdouble(w19));
    }
    const float x26 = at<float>(fr);
    const float x27 = fin(x26);
    uint64_t w21{};
    if (0.0f > x27)
    {
        const uint64_t w20 = g::u64_01469b38;
        w21 = asbits(0.0 - (asdouble(w18) - (double)x26 * asdouble(w20)));
    }
    else
    {
        const uint64_t w22 = g::u64_01469b30;
        w21 = asbits(0.0 - (asdouble(w18) + (double)x26 * asdouble(w22)));
    }
    uint64_t w24{};
    if (0.0f > x25)
    {
        const uint64_t w23 = g::u64_01469b48;
        w24 = asbits(0.0 - (double)x24 * asdouble(w23));
    }
    else
    {
        const uint64_t w25 = g::u64_01469b40;
        w24 = asbits((double)x24 * asdouble(w25));
    }
    uint64_t w27{};
    if (0.0f > x27)
    {
        const uint64_t w26 = g::u64_01469b58;
        w27 = asbits(asdouble(w24) - (double)x26 * asdouble(w26));
    }
    else
    {
        const uint64_t w28 = g::u64_01469b50;
        w27 = asbits(asdouble(w24) + (double)x26 * asdouble(w28));
    }
    uint64_t w30{};
    if (0.0f > x25)
    {
        const uint64_t w29 = g::u64_01469b68;
        w30 = asbits(0.0 - (double)x24 * asdouble(w29));
    }
    else
    {
        const uint64_t w31 = g::u64_01469b60;
        w30 = asbits((double)x24 * asdouble(w31));
    }
    uint64_t w33{};
    if (0.0f > x27)
    {
        const uint64_t w32 = g::u64_01469b78;
        w33 = asbits(asdouble(w30) - (double)x26 * asdouble(w32));
    }
    else
    {
        const uint64_t w34 = g::u64_01469b70;
        w33 = asbits(asdouble(w30) + (double)x26 * asdouble(w34));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13be720u, 0x13be724u>()), 0, (float)asdouble(w33), (float)asdouble(w27), (float)asdouble(w21));
    const float x28 = at<float>(fr + 4);
    const float x29 = fin(x28);
    uint64_t w36{};
    if (0.0f > x29)
    {
        const uint64_t w35 = g::u64_01469b88;
        w36 = asbits(0.0 - (double)x28 * asdouble(w35));
    }
    else
    {
        const uint64_t w37 = g::u64_01469b80;
        w36 = asbits((double)x28 * asdouble(w37));
    }
    const float x30 = at<float>(fr);
    const float x31 = fin(x30);
    uint64_t w39{};
    if (0.0f > x31)
    {
        const uint64_t w38 = g::u64_01469b98;
        w39 = asbits(asdouble(w36) - (double)x30 * asdouble(w38));
    }
    else
    {
        const uint64_t w40 = g::u64_01469b90;
        w39 = asbits(asdouble(w36) + (double)x30 * asdouble(w40));
    }
    uint64_t w42{};
    if (0.0f > x29)
    {
        const uint64_t w41 = g::u64_01469ba8;
        w42 = asbits(0.0 - (double)x28 * asdouble(w41));
    }
    else
    {
        const uint64_t w43 = g::u64_01469ba0;
        w42 = asbits((double)x28 * asdouble(w43));
    }
    uint64_t w44{};
    if (0.0f > x31)
        w44 = asbits(asdouble(w42) + 0.0);
    else
    {
        const uint64_t w45 = g::u64_01469bb0;
        w44 = asbits(asdouble(w42) + (double)x30 * asdouble(w45));
    }
    const float x32 = at<float>(fr + 4);
    const int32_t n1 = at<int32_t>(linked<0x13be8f8u, 0x13be908u>());
    const double d1 = (double)x32 * asdouble(g::u64_01469bb8);
    const uint64_t w46 = 0.0f > x29 ? asbits(d1) : asbits(0.0 - d1);
    set_node_data_expression(p1, n1, 0, (float)asdouble(w44), (float)asdouble(w39), (float)asdouble(w46));
    const float x33 = at<float>(fr + 4);
    const float x34 = fin(x33);
    uint64_t w48{};
    if (0.0f > x34)
    {
        const uint64_t w47 = g::u64_01469bc8;
        w48 = asbits(0.0 - (double)x33 * asdouble(w47));
    }
    else
    {
        const uint64_t w49 = g::u64_01469bc0;
        w48 = asbits((double)x33 * asdouble(w49));
    }
    const float x35 = at<float>(fr);
    const float x36 = fin(x35);
    uint64_t w51{};
    if (0.0f > x36)
    {
        const uint64_t w50 = g::u64_01469bd8;
        w51 = asbits(0.0 - (asdouble(w48) - (double)x35 * asdouble(w50)));
    }
    else
    {
        const uint64_t w52 = g::u64_01469bd0;
        w51 = asbits(0.0 - (asdouble(w48) + (double)x35 * asdouble(w52)));
    }
    uint64_t w54{};
    if (0.0f > x34)
    {
        const uint64_t w53 = g::u64_01469be8;
        w54 = asbits(0.0 - (double)x33 * asdouble(w53));
    }
    else
    {
        const uint64_t w55 = g::u64_01469be0;
        w54 = asbits((double)x33 * asdouble(w55));
    }
    uint64_t w57{};
    if (0.0f > x36)
    {
        const uint64_t w56 = g::u64_01469bf8;
        w57 = asbits(asdouble(w54) - (double)x35 * asdouble(w56));
    }
    else
    {
        const uint64_t w58 = g::u64_01469bf0;
        w57 = asbits(asdouble(w54) + (double)x35 * asdouble(w58));
    }
    uint64_t w60{};
    if (0.0f > x34)
    {
        const uint64_t w59 = g::u64_01469c08;
        w60 = asbits(0.0 - (double)x33 * asdouble(w59));
    }
    else
    {
        const uint64_t w61 = g::u64_01469c00;
        w60 = asbits((double)x33 * asdouble(w61));
    }
    uint64_t w63{};
    if (0.0f > x36)
    {
        const uint64_t w62 = g::u64_01469c18;
        w63 = asbits(asdouble(w60) - (double)x35 * asdouble(w62));
    }
    else
    {
        const uint64_t w64 = g::u64_01469c10;
        w63 = asbits(asdouble(w60) + (double)x35 * asdouble(w64));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bec38u, 0x13bec3cu>()), 0, (float)asdouble(w63), (float)asdouble(w57), (float)asdouble(w51));
    const float x37 = at<float>(fr + 4);
    const float x38 = fin(x37);
    uint64_t w65{};
    if (0.0f > x38)
        w65 = asbits((double)x37 * asdouble(g::u64_01469c28));
    else
    {
        const uint64_t w66 = g::u64_01469c20;
        w65 = asbits(0.0 - (double)x37 * asdouble(w66));
    }
    const float x39 = at<float>(fr);
    const float x40 = fin(x39);
    uint64_t w67{};
    if (0.0f > x40)
        w67 = asbits(asdouble(w65) + 0.0);
    else
    {
        const uint64_t w68 = g::u64_01469c30;
        w67 = asbits(asdouble(w65) + (double)x39 * asdouble(w68));
    }
    uint64_t w70{};
    if (0.0f > x38)
    {
        const uint64_t w69 = g::u64_01469c40;
        w70 = asbits(0.0 - (double)x37 * asdouble(w69));
    }
    else
    {
        const uint64_t w71 = g::u64_01469c38;
        w70 = asbits((double)x37 * asdouble(w71));
    }
    uint64_t w73{};
    if (0.0f > x40)
    {
        const uint64_t w72 = g::u64_01469c50;
        w73 = asbits(asdouble(w70) - (double)x39 * asdouble(w72));
    }
    else
    {
        const uint64_t w74 = g::u64_01469c48;
        w73 = asbits(asdouble(w70) + (double)x39 * asdouble(w74));
    }
    uint64_t w76{};
    if (0.0f > x38)
    {
        const uint64_t w75 = g::u64_01469c60;
        w76 = asbits(0.0 - (double)x37 * asdouble(w75));
    }
    else
    {
        const uint64_t w77 = g::u64_01469c58;
        w76 = asbits((double)x37 * asdouble(w77));
    }
    uint64_t w78{};
    if (0.0f > x40)
        w78 = asbits(asdouble(w76) + 0.0);
    else
    {
        const uint64_t w79 = g::u64_01469c68;
        w78 = asbits(asdouble(w76) + (double)x39 * asdouble(w79));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13beedcu, 0x13beee0u>()), 0, (float)asdouble(w78), (float)asdouble(w73), (float)asdouble(w67));
    const float x41 = at<float>(fr + 4);
    const float x42 = fin(x41);
    uint64_t w81{};
    if (0.0f > x42)
    {
        const uint64_t w80 = g::u64_01469c78;
        w81 = asbits(0.0 - (double)x41 * asdouble(w80));
    }
    else
    {
        const uint64_t w82 = g::u64_01469c70;
        w81 = asbits((double)x41 * asdouble(w82));
    }
    const float x43 = at<float>(fr);
    const float x44 = fin(x43);
    uint64_t w84{};
    if (0.0f > x44)
    {
        const uint64_t w83 = g::u64_01469c88;
        w84 = asbits(asdouble(w81) - (double)x43 * asdouble(w83));
    }
    else
    {
        const uint64_t w85 = g::u64_01469c80;
        w84 = asbits(asdouble(w81) + (double)x43 * asdouble(w85));
    }
    uint64_t w87{};
    if (0.0f > x42)
    {
        const uint64_t w86 = g::u64_01469c98;
        w87 = asbits(0.0 - (double)x41 * asdouble(w86));
    }
    else
    {
        const uint64_t w88 = g::u64_01469c90;
        w87 = asbits((double)x41 * asdouble(w88));
    }
    uint64_t w90{};
    if (0.0f > x44)
    {
        const uint64_t w89 = g::u64_01469ca8;
        w90 = asbits(asdouble(w87) - (double)x43 * asdouble(w89));
    }
    else
    {
        const uint64_t w91 = g::u64_01469ca0;
        w90 = asbits(asdouble(w87) + (double)x43 * asdouble(w91));
    }
    const int32_t n2 = at<int32_t>(linked<0x13bf0d0u, 0x13bf0e4u>());
    uint64_t w92{};
    if (0.0f > x42)
        w92 = asbits((double)x41 * asdouble(g::u64_01469cb8));
    else
    {
        const uint64_t w93 = g::u64_01469cb0;
        w92 = asbits(0.0 - (double)x41 * asdouble(w93));
    }
    set_node_data_expression(p1, n2, 0, (float)asdouble(w90), (float)asdouble(w84), (float)asdouble(w92));
    const float x45 = at<float>(fr + 4);
    const float x46 = fin(x45);
    const int32_t n3 = at<int32_t>(linked<0x13bf164u, 0x13bf174u>());
    float x47{};
    if (0.0f <= x46)
        x47 = 0.0f;
    else
    {
        const uint64_t w94 = g::u64_01469cc0;
        x47 = (float)(0.0 - (double)x45 * asdouble(w94));
    }
    float x48{};
    if (0.0f <= x46)
        x48 = 0.0f;
    else
    {
        const uint64_t w95 = g::u64_01469cc8;
        x48 = (float)(0.0 - (double)x45 * asdouble(w95));
    }
    set_node_data_expression(p1, n3, 0, x47, x48, 0.0f);
    const float x49 = at<float>(fr + 4);
    const float x50 = fin(x49);
    uint64_t w97{};
    if (0.0f > x50)
    {
        const uint64_t w96 = g::u64_01469cd8;
        w97 = asbits(0.0 - (double)x49 * asdouble(w96));
    }
    else
    {
        const uint64_t w98 = g::u64_01469cd0;
        w97 = asbits((double)x49 * asdouble(w98));
    }
    const float x51 = at<float>(fr);
    const float x52 = fin(x51);
    uint64_t w100{};
    if (0.0f > x52)
    {
        const uint64_t w99 = g::u64_01469ce8;
        w100 = asbits(0.0 - (asdouble(w97) + (double)x51 * asdouble(w99)));
    }
    else
    {
        const uint64_t w101 = g::u64_01469ce0;
        w100 = asbits(0.0 - (asdouble(w97) + (double)x51 * asdouble(w101)));
    }
    uint64_t w103{};
    if (0.0f > x50)
    {
        const uint64_t w102 = g::u64_01469cf8;
        w103 = asbits(0.0 - (double)x49 * asdouble(w102));
    }
    else
    {
        const uint64_t w104 = g::u64_01469cf0;
        w103 = asbits((double)x49 * asdouble(w104));
    }
    uint64_t w106{};
    if (0.0f > x52)
    {
        const uint64_t w105 = g::u64_01469d08;
        w106 = asbits(asdouble(w103) + (double)x51 * asdouble(w105));
    }
    else
    {
        const uint64_t w107 = g::u64_01469d00;
        w106 = asbits(asdouble(w103) + (double)x51 * asdouble(w107));
    }
    uint64_t w109{};
    if (0.0f > x50)
    {
        const uint64_t w108 = g::u64_01469d18;
        w109 = asbits(0.0 - (double)x49 * asdouble(w108));
    }
    else
    {
        const uint64_t w110 = g::u64_01469d10;
        w109 = asbits((double)x49 * asdouble(w110));
    }
    uint64_t w112{};
    if (0.0f > x52)
    {
        const uint64_t w111 = g::u64_01469d28;
        w112 = asbits(asdouble(w109) + (double)x51 * asdouble(w111));
    }
    else
    {
        const uint64_t w113 = g::u64_01469d20;
        w112 = asbits(asdouble(w109) + (double)x51 * asdouble(w113));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bf504u, 0x13bf508u>()), 0, (float)asdouble(w112), (float)asdouble(w106), (float)asdouble(w100));
    const float x53 = at<float>(fr + 4);
    const double d2 = (double)x53 * asdouble(g::u64_01469d30);
    const float x54 = at<float>(fr + 4);
    const float x55 = fin(x54);
    float x56{};
    uint64_t w114{};
    if (0.0f <= x55)
    {
        x56 = at<float>(fr);
        w114 = asbits(d2);
    }
    else
    {
        x56 = at<float>(fr);
        w114 = asbits(0.0 - d2);
    }
    const float x57 = fin(x56);
    uint64_t w115{};
    if (0.0f > x57)
        w115 = asbits(0.0 - (asdouble(w114) + 0.0));
    else
    {
        const uint64_t w116 = g::u64_01469d38;
        w115 = asbits(0.0 - (asdouble(w114) + (double)x56 * asdouble(w116)));
    }
    uint64_t w118{};
    if (0.0f > x55)
    {
        const uint64_t w117 = g::u64_01469d48;
        w118 = asbits(0.0 - (double)x54 * asdouble(w117));
    }
    else
    {
        const uint64_t w119 = g::u64_01469d40;
        w118 = asbits((double)x54 * asdouble(w119));
    }
    uint64_t w121{};
    if (0.0f > x57)
    {
        const uint64_t w120 = g::u64_01469d50;
        w121 = asbits(asdouble(w118) - (double)x56 * asdouble(w120));
    }
    else
        w121 = asbits(asdouble(w118) + 0.0);
    uint64_t w123{};
    if (0.0f > x55)
    {
        const uint64_t w122 = g::u64_01469d60;
        w123 = asbits(0.0 - (double)x54 * asdouble(w122));
    }
    else
    {
        const uint64_t w124 = g::u64_01469d58;
        w123 = asbits((double)x54 * asdouble(w124));
    }
    uint64_t w125{};
    if (0.0f > x57)
        w125 = asbits(asdouble(w123) + 0.0);
    else
    {
        const uint64_t w126 = g::u64_01469d68;
        w125 = asbits(asdouble(w123) + (double)x56 * asdouble(w126));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bf784u, 0x13bf788u>()), 0, (float)asdouble(w125), (float)asdouble(w121), (float)asdouble(w115));
    const float x58 = at<float>(fr + 4);
    const float x59 = fin(x58);
    uint64_t w128{};
    if (0.0f > x59)
    {
        const uint64_t w127 = g::u64_01469d78;
        w128 = asbits(0.0 - (double)x58 * asdouble(w127));
    }
    else
    {
        const uint64_t w129 = g::u64_01469d70;
        w128 = asbits((double)x58 * asdouble(w129));
    }
    const float x60 = at<float>(fr);
    const float x61 = fin(x60);
    uint64_t w130{};
    if (0.0f > x61)
        w130 = asbits(0.0 - (asdouble(w128) + 0.0));
    else
    {
        const uint64_t w131 = g::u64_01469d80;
        w130 = asbits(0.0 - (asdouble(w128) + (double)x60 * asdouble(w131)));
    }
    uint64_t w133{};
    if (0.0f > x59)
    {
        const uint64_t w132 = g::u64_01469d90;
        w133 = asbits(0.0 - (double)x58 * asdouble(w132));
    }
    else
    {
        const uint64_t w134 = g::u64_01469d88;
        w133 = asbits((double)x58 * asdouble(w134));
    }
    uint64_t w135{};
    if (0.0f > x61)
        w135 = asbits(asdouble(w133) + 0.0);
    else
    {
        const uint64_t w136 = g::u64_01469d98;
        w135 = asbits(asdouble(w133) + (double)x60 * asdouble(w136));
    }
    uint64_t w138{};
    if (0.0f > x59)
    {
        const uint64_t w137 = g::u64_01469da8;
        w138 = asbits(0.0 - (double)x58 * asdouble(w137));
    }
    else
    {
        const uint64_t w139 = g::u64_01469da0;
        w138 = asbits((double)x58 * asdouble(w139));
    }
    uint64_t w141{};
    if (0.0f > x61)
    {
        const uint64_t w140 = g::u64_01469db8;
        w141 = asbits(asdouble(w138) - (double)x60 * asdouble(w140));
    }
    else
    {
        const uint64_t w142 = g::u64_01469db0;
        w141 = asbits(asdouble(w138) + (double)x60 * asdouble(w142));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bfa50u, 0x13bfa54u>()), 0, (float)asdouble(w141), (float)asdouble(w135), (float)asdouble(w130));
    const float x62 = at<float>(fr + 4);
    const float x63 = fin(x62);
    uint64_t w144{};
    if (0.0f > x63)
    {
        const uint64_t w143 = g::u64_01469dc8;
        w144 = asbits(0.0 - (double)x62 * asdouble(w143));
    }
    else
    {
        const uint64_t w145 = g::u64_01469dc0;
        w144 = asbits((double)x62 * asdouble(w145));
    }
    const float x64 = at<float>(fr);
    uint64_t w147{};
    if (0.0f > fin(x64))
    {
        const uint64_t w146 = g::u64_01469dd8;
        w147 = asbits(asdouble(w144) - (double)x64 * asdouble(w146));
    }
    else
    {
        const uint64_t w148 = g::u64_01469dd0;
        w147 = asbits(asdouble(w144) + (double)x64 * asdouble(w148));
    }
    const int32_t n4 = at<int32_t>(linked<0x13bfb58u, 0x13bfb6cu>());
    float x65{};
    if (0.0f > x63)
        x65 = 0.0f;
    else
    {
        const uint64_t w149 = g::u64_01469de0;
        x65 = (float)((double)x62 * asdouble(w149));
    }
    set_node_data_expression(p1, n4, 1, x65, (float)asdouble(w147), 0.0f);
    const float x66 = at<float>(fr + 4);
    const float x67 = fin(x66);
    uint64_t w151{};
    if (0.0f > x67)
    {
        const uint64_t w150 = g::u64_01469df0;
        w151 = asbits(0.0 - (double)x66 * asdouble(w150));
    }
    else
    {
        const uint64_t w152 = g::u64_01469de8;
        w151 = asbits((double)x66 * asdouble(w152));
    }
    const float x68 = at<float>(fr);
    const float x69 = fin(x68);
    uint64_t w153{};
    if (0.0f > x69)
        w153 = asbits(0.0 - (asdouble(w151) + 0.0));
    else
    {
        const uint64_t w154 = g::u64_01469df8;
        w153 = asbits(0.0 - (asdouble(w151) + (double)x68 * asdouble(w154)));
    }
    uint64_t w156{};
    if (0.0f > x67)
    {
        const uint64_t w155 = g::u64_01469e08;
        w156 = asbits(0.0 - (double)x66 * asdouble(w155));
    }
    else
    {
        const uint64_t w157 = g::u64_01469e00;
        w156 = asbits((double)x66 * asdouble(w157));
    }
    uint64_t w159{};
    if (0.0f > x69)
    {
        const uint64_t w158 = g::u64_01469e18;
        w159 = asbits(asdouble(w156) - (double)x68 * asdouble(w158));
    }
    else
    {
        const uint64_t w160 = g::u64_01469e10;
        w159 = asbits(asdouble(w156) + (double)x68 * asdouble(w160));
    }
    uint64_t w162{};
    if (0.0f > x67)
    {
        const uint64_t w161 = g::u64_01469e28;
        w162 = asbits(0.0 - (double)x66 * asdouble(w161));
    }
    else
    {
        const uint64_t w163 = g::u64_01469e20;
        w162 = asbits((double)x66 * asdouble(w163));
    }
    uint64_t w165{};
    if (0.0f > x69)
    {
        const uint64_t w164 = g::u64_01469e38;
        w165 = asbits(asdouble(w162) - (double)x68 * asdouble(w164));
    }
    else
    {
        const uint64_t w166 = g::u64_01469e30;
        w165 = asbits(asdouble(w162) + (double)x68 * asdouble(w166));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bfe78u, 0x13bfe7cu>()), 0, (float)asdouble(w165), (float)asdouble(w159), (float)asdouble(w153));
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::torchObjRelease(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b55f8u); float r1; e.si(2, nb::torchObjRelease(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void torchObjRelease_0x13b55f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::torchObjRelease(m, c, r); }
void lift_d1::getTorchObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5638u); e.si(2, nb::getTorchObj(e.i(4), e.i(29))); }
void getTorchObj_0x13b5638(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getTorchObj(m, c, r); }
void lift_d1::getPlayerWeaponHitAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5658u); e.sl(2, nb::getPlayerWeaponHitAttr(e.i(4), e.i(29))); }
void getPlayerWeaponHitAttr_0x13b5658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerWeaponHitAttr(m, c, r); }
void a7ad::player_SetGripDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5678u); e.si(2, nb::player_SetGripDamage(e.i(4), e.f(12), e.i(29))); }
void player_SetGripDamage_0x13b5678(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::player_SetGripDamage(m, c, r); }
void lift_d1::nico_hydePlayerByMagireManteau(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b56a0u); e.sf(0, nb::nico_hydePlayerByMagireManteau(e.i(4), e.l(5), e.f(0), e.i(29))); }
void nico_hydePlayerByMagireManteau_0x13b56a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_hydePlayerByMagireManteau(m, c, r); }
void lift_d1::nico_hydePlayerByNearClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b56e8u); e.si(2, nb::nico_hydePlayerByNearClip(e.i(4), e.l(5), e.i(29))); }
void nico_hydePlayerByNearClip_0x13b56e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_hydePlayerByNearClip(m, c, r); }
void lift_d1::playerWeaponChangeIconMax(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5728u); nb::playerWeaponChangeIconMax(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void playerWeaponChangeIconMax_0x13b5728(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::playerWeaponChangeIconMax(m, c, r); }
void lift_d1::nico_playerCheckNippingWithHorseAndWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5760u); e.si(2, nb::nico_playerCheckNippingWithHorseAndWall(e.i(4))); }
void nico_playerCheckNippingWithHorseAndWall_0x13b5760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerCheckNippingWithHorseAndWall(m, c, r); }
void lift_d1::player_setWeaponScriptSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b57d0u); nb::player_setWeaponScriptSwitch(e.i(4), e.i(5)); }
void player_setWeaponScriptSwitch_0x13b57d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_setWeaponScriptSwitch(m, c, r); }
void nico_CheckPlayerThroughObject_0x13b58e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b58e0u); e.si(2, nb::nico_CheckPlayerThroughObject(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void nico_CheckThroughObject_0x13b5968(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5968u); e.si(2, nb::nico_CheckThroughObject(e.i(4), e.i(5), e.i(29))); }
void nico_CreatePlayerGetItemObject_0x13b59d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b59d0u); e.si(2, nb::nico_CreatePlayerGetItemObject(e.i(4), e.i(5), e.i(29))); }
void a6ad::player_IsHorseCtrlOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5a78u); e.si(2, nb::player_IsHorseCtrlOff()); }
void player_IsHorseCtrlOff_0x13b5a78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::player_IsHorseCtrlOff(m, c, r); }
void a7ad::player_GetBoundDamageLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5a88u); e.sf(0, nb::player_GetBoundDamageLevel(e.i(4), e.i(29))); }
void player_GetBoundDamageLevel_0x13b5a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::player_GetBoundDamageLevel(m, c, r); }
void lift_d1::gamecore_sub_013B5AB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5ab0u); e.si(2, nb::gamecore_sub_013B5AB0(e.i(4), e.i(29))); }
void gamecore_sub_013B5AB0_0x13b5ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B5AB0(m, c, r); }
void a7ad::isWeaponTargetMarker(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5be0u); e.si(2, nb::isWeaponTargetMarker(e.i(4), e.i(29))); }
void isWeaponTargetMarker_0x13b5be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::isWeaponTargetMarker(m, c, r); }
void lift_d1::gamecore_sub_013B5CC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5cc8u); e.si(2, nb::gamecore_sub_013B5CC8(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013B5CC8_0x13b5cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B5CC8(m, c, r); }
void nico_resetPlayerHorseBridle_0x13b5e90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5e90u); e.si(2, nb::nico_resetPlayerHorseBridle(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B5F00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5f00u); e.si(2, nb::gamecore_sub_013B5F00(e.i(4), e.i(29))); }
void gamecore_sub_013B5F00_0x13b5f00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B5F00(m, c, r); }
void lift_d1::gamecore_sub_013B5FB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5fb0u); e.si(2, nb::gamecore_sub_013B5FB0(e.i(4), e.i(29))); }
void gamecore_sub_013B5FB0_0x13b5fb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B5FB0(m, c, r); }
void lift_d1::gamecore_sub_013B5FF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5ff0u); nb::gamecore_sub_013B5FF0(e.i(4), e.i(5)); }
void gamecore_sub_013B5FF0_0x13b5ff0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B5FF0(m, c, r); }
void a7ad::SCRPlayerRotateStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6040u); float r1; e.si(2, nb::SCRPlayerRotateStop(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRPlayerRotateStop_0x13b6040(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRPlayerRotateStop(m, c, r); }
void lift_d1::SCRPlayerCallHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b60f0u); e.si(2, nb::SCRPlayerCallHorse(e.i(4), e.i(29))); }
void SCRPlayerCallHorse_0x13b60f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPlayerCallHorse(m, c, r); }
void lift_d1::SCRPlayerCallHorseEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6158u); e.si(2, nb::SCRPlayerCallHorseEnd(e.i(4), e.i(29))); }
void SCRPlayerCallHorseEnd_0x13b6158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPlayerCallHorseEnd(m, c, r); }
void lift_d1::SCRWeaponReload(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b61a0u); e.si(2, nb::SCRWeaponReload(e.i(4))); }
void SCRWeaponReload_0x13b61a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRWeaponReload(m, c, r); }
void a6ad::SCRFoodTakeBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b61c0u); e.si(2, nb::SCRFoodTakeBegin(e.i(4))); }
void SCRFoodTakeBegin_0x13b61c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFoodTakeBegin(m, c, r); }
void a6ad::SCRFoodTakeEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b61e0u); e.si(2, nb::SCRFoodTakeEnd(e.i(4))); }
void SCRFoodTakeEnd_0x13b61e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFoodTakeEnd(m, c, r); }
void a6ad::SCRItemTakeBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6200u); e.si(2, nb::SCRItemTakeBegin(e.i(4))); }
void SCRItemTakeBegin_0x13b6200(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRItemTakeBegin(m, c, r); }
void a6ad::SCRItemTakeEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6220u); e.si(2, nb::SCRItemTakeEnd(e.i(4))); }
void SCRItemTakeEnd_0x13b6220(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRItemTakeEnd(m, c, r); }
void a6ad::SCRItemTakeDelete(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6240u); e.si(2, nb::SCRItemTakeDelete(e.i(4))); }
void SCRItemTakeDelete_0x13b6240(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRItemTakeDelete(m, c, r); }
void lift_d1::SCRPlayerBeginAccumulateAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6260u); e.si(2, nb::SCRPlayerBeginAccumulateAttack(e.i(4), e.i(29))); }
void SCRPlayerBeginAccumulateAttack_0x13b6260(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPlayerBeginAccumulateAttack(m, c, r); }
void lift_d1::SCRArrowStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6290u); e.si(2, nb::SCRArrowStart(e.i(4))); }
void SCRArrowStart_0x13b6290(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRArrowStart(m, c, r); }
void a6ad::SCRArrowContinue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b62b0u); e.si(2, nb::SCRArrowContinue(e.i(4))); }
void SCRArrowContinue_0x13b62b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRArrowContinue(m, c, r); }
void lift_d1::SCRArrowLoopStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b62d0u); e.si(2, nb::SCRArrowLoopStart(e.i(4))); }
void SCRArrowLoopStart_0x13b62d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRArrowLoopStart(m, c, r); }
void lift_d1::SCRArrowLoopEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b62f0u); e.si(2, nb::SCRArrowLoopEnd(e.i(4))); }
void SCRArrowLoopEnd_0x13b62f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRArrowLoopEnd(m, c, r); }
void a6ad::SCRHarpoonStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6310u); e.si(2, nb::SCRHarpoonStart(e.i(4))); }
void SCRHarpoonStart_0x13b6310(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRHarpoonStart(m, c, r); }
void a6ad::SCRHarpoonContinue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6330u); e.si(2, nb::SCRHarpoonContinue(e.i(4))); }
void SCRHarpoonContinue_0x13b6330(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRHarpoonContinue(m, c, r); }
void a6ad::SCRHarpoonLoopStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6350u); e.si(2, nb::SCRHarpoonLoopStart(e.i(4))); }
void SCRHarpoonLoopStart_0x13b6350(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRHarpoonLoopStart(m, c, r); }
void a6ad::SCRHarpoonLoopEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6370u); e.si(2, nb::SCRHarpoonLoopEnd(e.i(4))); }
void SCRHarpoonLoopEnd_0x13b6370(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRHarpoonLoopEnd(m, c, r); }
void a6ad::SCRPlayerSendDamageStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6390u); e.si(2, nb::SCRPlayerSendDamageStart(e.i(4))); }
void SCRPlayerSendDamageStart_0x13b6390(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRPlayerSendDamageStart(m, c, r); }
void a6ad::SCRPlayerSendDamageEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b63b0u); e.si(2, nb::SCRPlayerSendDamageEnd(e.i(4))); }
void SCRPlayerSendDamageEnd_0x13b63b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRPlayerSendDamageEnd(m, c, r); }
void a6ad::SCRPlayerSendDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b63d0u); e.si(2, nb::SCRPlayerSendDamage(e.i(4))); }
void SCRPlayerSendDamage_0x13b63d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRPlayerSendDamage(m, c, r); }
void lift_d1::SCRPlayerSendDamageLater(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b63f0u); e.si(2, nb::SCRPlayerSendDamageLater(e.i(4))); }
void SCRPlayerSendDamageLater_0x13b63f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPlayerSendDamageLater(m, c, r); }
void a6ad::SCRPlayerSendDeathDamageLater(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6410u); e.si(2, nb::SCRPlayerSendDeathDamageLater(e.i(4))); }
void SCRPlayerSendDeathDamageLater_0x13b6410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRPlayerSendDeathDamageLater(m, c, r); }
void lift_d1::SCRPlayerSendDiveDamageLater(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6430u); e.si(2, nb::SCRPlayerSendDiveDamageLater(e.i(4))); }
void SCRPlayerSendDiveDamageLater_0x13b6430(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPlayerSendDiveDamageLater(m, c, r); }
void lift_d1::SCRPlayerFullPower(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b64f0u); e.si(2, nb::SCRPlayerFullPower(e.i(4))); }
void SCRPlayerFullPower_0x13b64f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPlayerFullPower(m, c, r); }
void lift_d1::SCRPlayerFullPowerAndHp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6510u); e.si(2, nb::SCRPlayerFullPowerAndHp(e.i(4))); }
void SCRPlayerFullPowerAndHp_0x13b6510(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPlayerFullPowerAndHp(m, c, r); }
void a7ad::torchAttached(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6538u); nb::torchAttached(e.i(4), e.f(12), e.i(29)); }
void torchAttached_0x13b6538(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::torchAttached(m, c, r); }
void a7ad::sendArrowPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6580u); nb::sendArrowPos(e.i(4), e.i(5), e.i(29)); }
void sendArrowPos_0x13b6580(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::sendArrowPos(m, c, r); }
void a7ad::sendArrowInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b65b0u); e.si(2, nb::sendArrowInfo(e.i(4), e.i(29))); }
void sendArrowInfo_0x13b65b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::sendArrowInfo(m, c, r); }
void lift_d1::gamecore_sub_013B6658(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6658u); e.si(2, nb::gamecore_sub_013B6658(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013B6658_0x13b6658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B6658(m, c, r); }
void lift_d1::SCRPlayerCombatMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b67b8u); e.si(2, nb::SCRPlayerCombatMode(e.i(4))); }
void SCRPlayerCombatMode_0x13b67b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPlayerCombatMode(m, c, r); }
void lift_d1::SCRPlayerNonCombatMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b67d8u); e.si(2, nb::SCRPlayerNonCombatMode(e.i(4))); }
void SCRPlayerNonCombatMode_0x13b67d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPlayerNonCombatMode(m, c, r); }
void a6ad::SCRPlayerPauseDisable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b67f8u); e.si(2, nb::SCRPlayerPauseDisable(e.i(4))); }
void SCRPlayerPauseDisable_0x13b67f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRPlayerPauseDisable(m, c, r); }
void a6ad::SCRPlayerPauseEnable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6818u); e.si(2, nb::SCRPlayerPauseEnable(e.i(4))); }
void SCRPlayerPauseEnable_0x13b6818(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRPlayerPauseEnable(m, c, r); }
void lift_d1::SCRPlayerTorchThrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6838u); e.si(2, nb::SCRPlayerTorchThrow(e.i(4))); }
void SCRPlayerTorchThrow_0x13b6838(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPlayerTorchThrow(m, c, r); }
void lift_d1::SCRWeaponSword(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6858u); e.si(2, nb::SCRWeaponSword(e.i(4))); }
void SCRWeaponSword_0x13b6858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRWeaponSword(m, c, r); }
void lift_d1::SCRWeaponHand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6878u); e.si(2, nb::SCRWeaponHand(e.i(4))); }
void SCRWeaponHand_0x13b6878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRWeaponHand(m, c, r); }
void a6ad::SCRHorseKick(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6898u); e.si(2, nb::SCRHorseKick(e.i(4))); }
void SCRHorseKick_0x13b6898(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRHorseKick(m, c, r); }
void lift_d1::nico_playerIK_attention_head(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b68b8u); e.si(2, nb::nico_playerIK_attention_head(e.i(4), e.i(29))); }
void nico_playerIK_attention_head_0x13b68b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerIK_attention_head(m, c, r); }
void lift_d1::nico_playerIK_attention_chest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6978u); e.si(2, nb::nico_playerIK_attention_chest(e.i(4), e.i(29))); }
void nico_playerIK_attention_chest_0x13b6978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerIK_attention_chest(m, c, r); }
void a6ad::nico_playeGripDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6a40u); e.si(2, nb::nico_playeGripDamage(e.i(4))); }
void nico_playeGripDamage_0x13b6a40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_playeGripDamage(m, c, r); }
void a7ad::nico_playeGripholdOn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6a60u); e.si(2, nb::nico_playeGripholdOn(e.i(4), e.i(29))); }
void nico_playeGripholdOn_0x13b6a60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::nico_playeGripholdOn(m, c, r); }
void a7ad::nico_playeGripholdOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6a88u); e.si(2, nb::nico_playeGripholdOff(e.i(4), e.i(29))); }
void nico_playeGripholdOff_0x13b6a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::nico_playeGripholdOff(m, c, r); }
void nico_setPlayerHorseBridle_0x13b6aa8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6aa8u); e.si(2, nb::nico_setPlayerHorseBridle(e.i(4), e.i(29))); }
void nico_setPlayerHorseBridleDoubleShort_0x13b6b40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6b40u); e.si(2, nb::nico_setPlayerHorseBridleDoubleShort(e.i(4), e.i(29))); }
void nico_setPlayerHorseBridleLeftLong_0x13b6bb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6bb0u); e.si(2, nb::nico_setPlayerHorseBridleLeftLong(e.i(4), e.i(29))); }
void nico_setPlayerHorseBridleRightLong_0x13b6c20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6c20u); e.si(2, nb::nico_setPlayerHorseBridleRightLong(e.i(4), e.i(29))); }
void nico_setPlayerHorseBridleDoubleLong_0x13b6c90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6c90u); e.si(2, nb::nico_setPlayerHorseBridleDoubleLong(e.i(4), e.i(29))); }
void a7ad::nico_ChangePlayerHorseRidingParentWithVCol(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7078u); e.si(2, nb::nico_ChangePlayerHorseRidingParentWithVCol(e.i(4), e.i(29))); }
void nico_ChangePlayerHorseRidingParentWithVCol_0x13b7078(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::nico_ChangePlayerHorseRidingParentWithVCol(m, c, r); }
void lift_d1::nico_setPlayerEdgePoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b70c0u); float r1; e.si(2, nb::nico_setPlayerEdgePoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_setPlayerEdgePoint_0x13b70c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setPlayerEdgePoint(m, c, r); }
void lift_d1::nico_setPlayerGripPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b70f0u); float r1; e.si(2, nb::nico_setPlayerGripPoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_setPlayerGripPoint_0x13b70f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setPlayerGripPoint(m, c, r); }
void lift_d1::SetPlayerDangerEdgePoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7120u); float r1; e.sl(2, nb::SetPlayerDangerEdgePoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SetPlayerDangerEdgePoint_0x13b7120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetPlayerDangerEdgePoint(m, c, r); }
void lift_d1::SetPlayerDangerEdgeOtherSidePlanePoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7150u); float r1; e.sl(2, nb::SetPlayerDangerEdgeOtherSidePlanePoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SetPlayerDangerEdgeOtherSidePlanePoint_0x13b7150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetPlayerDangerEdgeOtherSidePlanePoint(m, c, r); }
void SetPlayerDangerEdgeOtherSidePlanePointWithInertiaRot_0x13b7180(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7180u); e.sl(2, nb::SetPlayerDangerEdgeOtherSidePlanePointWithInertiaRot(e.i(4), e.i(29))); }
void lift_d1::SetPlayerHellDangerPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b71b8u); e.si(2, nb::SetPlayerHellDangerPoint(e.i(4), e.i(29))); }
void SetPlayerHellDangerPoint_0x13b71b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetPlayerHellDangerPoint(m, c, r); }
void lift_d1::nico_playerClothOverSurfDetectFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b71e8u); e.si(2, nb::nico_playerClothOverSurfDetectFunc(e.i(4))); }
void nico_playerClothOverSurfDetectFunc_0x13b71e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerClothOverSurfDetectFunc(m, c, r); }
void a7ad::gamecore_sub_013B73B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b73b8u); e.si(2, nb::gamecore_sub_013B73B8(e.i(4), e.i(29))); }
void gamecore_sub_013B73B8_0x13b73b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013B73B8(m, c, r); }
void gamecore_sub_013B73E0_0x13b73e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b73e0u); e.si(2, nb::gamecore_sub_013B73E0(e.i(4), e.i(29))); }
void gamecore_sub_013B7418_0x13b7418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7418u); float r1; e.si(2, nb::gamecore_sub_013B7418(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013B7460_0x13b7460(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7460u); float r1; e.si(2, nb::gamecore_sub_013B7460(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013B7478(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7478u); e.si(2, nb::gamecore_sub_013B7478(e.i(4), e.i(29))); }
void gamecore_sub_013B7478_0x13b7478(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B7478(m, c, r); }
void gamecore_sub_013B74D8_0x13b74d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b74d8u); e.si(2, nb::gamecore_sub_013B74D8(e.i(4), e.i(29))); }
void a7ad::gamecore_sub_013B7678(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7678u); e.si(2, nb::gamecore_sub_013B7678(e.i(4), e.i(29))); }
void gamecore_sub_013B7678_0x13b7678(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013B7678(m, c, r); }
void a7ad::gamecore_sub_013B76A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b76a0u); e.si(2, nb::gamecore_sub_013B76A0(e.i(4), e.i(29))); }
void gamecore_sub_013B76A0_0x13b76a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013B76A0(m, c, r); }
void gamecore_sub_013B76C0_0x13b76c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b76c0u); e.si(2, nb::gamecore_sub_013B76C0(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B77C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b77c8u); float r1; e.si(2, nb::gamecore_sub_013B77C8(r1)); e.sf(0, r1); }
void gamecore_sub_013B77C8_0x13b77c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B77C8(m, c, r); }
void lift_d1::gamecore_sub_013B77E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b77e0u); e.sf(0, nb::gamecore_sub_013B77E0(e.i(29))); }
void gamecore_sub_013B77E0_0x13b77e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B77E0(m, c, r); }
void lift_d1::gamecore_sub_013B7808(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7808u); e.si(2, nb::gamecore_sub_013B7808(e.i(4), e.i(29))); }
void gamecore_sub_013B7808_0x13b7808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B7808(m, c, r); }
void lift_d1::gamecore_sub_013B7850(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7850u); e.si(2, nb::gamecore_sub_013B7850(e.i(4), e.i(29))); }
void gamecore_sub_013B7850_0x13b7850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B7850(m, c, r); }
void a6ad::gamecore_sub_013B7990(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7990u); e.si(2, nb::gamecore_sub_013B7990()); }
void gamecore_sub_013B7990_0x13b7990(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013B7990(m, c, r); }
void a6ad::gamecore_sub_013B79B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b79b0u); e.si(2, nb::gamecore_sub_013B79B0()); }
void gamecore_sub_013B79B0_0x13b79b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013B79B0(m, c, r); }
void gamecore_sub_013B7A70_0x13b7a70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7a70u); e.sl(2, nb::gamecore_sub_013B7A70(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B7AB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7ab0u); e.si(2, nb::gamecore_sub_013B7AB0(e.i(4))); }
void gamecore_sub_013B7AB0_0x13b7ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B7AB0(m, c, r); }
void lift_d1::player_initAvoidDangerCliffWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8a18u); nb::player_initAvoidDangerCliffWork(e.i(4), e.i(5), e.i(29)); }
void player_initAvoidDangerCliffWork_0x13b8a18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_initAvoidDangerCliffWork(m, c, r); }
void lift_d1::player_resetAvoidDangerCliffWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8aa8u); nb::player_resetAvoidDangerCliffWork(e.i(4), e.i(5), e.i(29)); }
void player_resetAvoidDangerCliffWork_0x13b8aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_resetAvoidDangerCliffWork(m, c, r); }
void player_CliffDetect_0x13b8b38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8b38u); e.sl(2, nb::player_CliffDetect(e.i(4), e.i(5), e.i(29))); }
void lift_d1::player_setDangerEdgePoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8bd8u); float r1; e.sl(2, nb::player_setDangerEdgePoint(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void player_setDangerEdgePoint_0x13b8bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_setDangerEdgePoint(m, c, r); }
void player_setDangerEdgeOtherSidePlanePoint_0x13b8c50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8c50u); float r1; e.sl(2, nb::player_setDangerEdgeOtherSidePlanePoint(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::player_setHellDangerPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8cd8u); float r1; e.si(2, nb::player_setHellDangerPoint(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void player_setHellDangerPoint_0x13b8cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_setHellDangerPoint(m, c, r); }
void nico_execPlayerMantle_0x13ba0e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba0e0u); e.si(2, nb::nico_execPlayerMantle(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void lift_d1::nico_setPlayerDemoAdditionClothCollisionFloorTable1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba418u); e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionFloorTable1()); }
void nico_setPlayerDemoAdditionClothCollisionFloorTable1_0x13ba418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setPlayerDemoAdditionClothCollisionFloorTable1(m, c, r); }
void lift_d1::nico_setPlayerDemoAdditionClothCollisionRightArm(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba458u); float r1; e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionRightArm(e.i(4), r1)); e.sf(0, r1); }
void nico_setPlayerDemoAdditionClothCollisionRightArm_0x13ba458(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setPlayerDemoAdditionClothCollisionRightArm(m, c, r); }
void lift_d1::nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba4b0u); float r1; e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep(e.i(4), r1)); e.sf(0, r1); }
void nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep_0x13ba4b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep(m, c, r); }
void lift_d1::nico_setPlayerDemoAdditionClothCollisionRightHandAndSword(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba508u); float r1; e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionRightHandAndSword(e.i(4), r1)); e.sf(0, r1); }
void nico_setPlayerDemoAdditionClothCollisionRightHandAndSword_0x13ba508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setPlayerDemoAdditionClothCollisionRightHandAndSword(m, c, r); }
void a6ad::nico_setPlayerDemoAdditionClothCollisionFloorTable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba560u); e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionFloorTable()); }
void nico_setPlayerDemoAdditionClothCollisionFloorTable_0x13ba560(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_setPlayerDemoAdditionClothCollisionFloorTable(m, c, r); }
void a6ad::nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba5a0u); e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor()); }
void nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor_0x13ba5a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor(m, c, r); }
void a6ad::nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba5e0u); e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor(e.i(4))); }
void nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor_0x13ba5e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor(m, c, r); }
void a6ad::nico_setPlayerDemoAdditionClothCollisionEvisFloor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba628u); e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionEvisFloor()); }
void nico_setPlayerDemoAdditionClothCollisionEvisFloor_0x13ba628(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_setPlayerDemoAdditionClothCollisionEvisFloor(m, c, r); }
void a6ad::nico_setPlayerDemoAdditionClothCollisionRightHand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba668u); e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionRightHand(e.i(4))); }
void nico_setPlayerDemoAdditionClothCollisionRightHand_0x13ba668(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_setPlayerDemoAdditionClothCollisionRightHand(m, c, r); }
void a6ad::nico_setPlayerDemoAdditionClothCollisionRightHandY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba6a8u); e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionRightHandY(e.i(4))); }
void nico_setPlayerDemoAdditionClothCollisionRightHandY_0x13ba6a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_setPlayerDemoAdditionClothCollisionRightHandY(m, c, r); }
void a6ad::nico_setPlayerDemoAdditionClothCollisionHand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba6e8u); e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionHand(e.i(4))); }
void nico_setPlayerDemoAdditionClothCollisionHand_0x13ba6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_setPlayerDemoAdditionClothCollisionHand(m, c, r); }
void a6ad::nico_setPlayerDemoAdditionClothCollisionLeftHandY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba728u); e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionLeftHandY(e.i(4))); }
void nico_setPlayerDemoAdditionClothCollisionLeftHandY_0x13ba728(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_setPlayerDemoAdditionClothCollisionLeftHandY(m, c, r); }
void lift_d1::nico_resetPlayerDemoAdditionClothCollision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba768u); e.si(2, nb::nico_resetPlayerDemoAdditionClothCollision()); }
void nico_resetPlayerDemoAdditionClothCollision_0x13ba768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_resetPlayerDemoAdditionClothCollision(m, c, r); }
void gamecore_sub_013BB218_0x13bb218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb218u); e.si(2, nb::gamecore_sub_013BB218(e.i(4))); }
void a6ad::gamecore_sub_013BB470(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb470u); float r1; e.si(2, nb::gamecore_sub_013BB470(e.i(4), r1)); e.sf(0, r1); }
void gamecore_sub_013BB470_0x13bb470(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013BB470(m, c, r); }
void lift_d1::gamecore_sub_013BBE20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bbe20u); nb::gamecore_sub_013BBE20(e.i(4), e.i(5)); }
void gamecore_sub_013BBE20_0x13bbe20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013BBE20(m, c, r); }
void lift_d1::init_player_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bc100u); nb::init_player_expression(e.i(4), e.i(29)); }
void init_player_expression_0x13bc100(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_player_expression(m, c, r); }
void lift_d1::gamecore_sub_013BC5F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bc5f8u); nb::gamecore_sub_013BC5F8(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013BC5F8_0x13bc5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013BC5F8(m, c, r); }
void gamecore_sub_013BDFF0_0x13bdff0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bdff0u); nb::gamecore_sub_013BDFF0(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
#endif
