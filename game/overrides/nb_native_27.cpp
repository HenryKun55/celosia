// nb_native_27.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// nico_playerIsSwimmingNow (0x13b4e20)
int32_t nico_playerIsSwimmingNow(int32_t n1)
{
    int32_t n2, n3, n4;
    uint32_t nd, p1;
    float xd;
    n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 == 1)
    {
        p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b4e48u);
        n3 = at<int32_t>(p1 + 1872);
        if (n3 == at<int32_t>(linked<0x13b4e48u, 0x13b4e50u>()) || n3 == at<int32_t>(linked<0x13b4e5cu, 0x13b4e60u>()))
        {
            n4 = 1;
            goto L_13b4e7c;
        }
        if (n3 == at<int32_t>(linked<0x13b4e68u, 0x13b4e6cu>()))
            return 1;
    }
    n4 = 0;
L_13b4e7c:;
    return n4;
}

// nico_playerGetExpression (0x13b4e90)
int32_t nico_playerGetExpression(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4ea0u);
    return n2 + 1504;
}

// nico_playerGetExpressionChange (0x13b4eb0)
int32_t nico_playerGetExpressionChange(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4ec0u);
    return n2 + 3344;
}

// nico_playerEndHoistSword (0x13b4f90)
void nico_playerEndHoistSword(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4fa4u);
    const int32_t n3 = is_doing_nico_sight_on(n2 + 400);
    if (n3 != 1)
        return;
    end_nico_sight_on(n2 + 400);
}

// getTorchInfo (0x13b5038)
int32_t getTorchInfo(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5048u);
    if (at<int32_t>(p1 + 112) != 9)
        return 0;
    return (int32_t)(at<uint8_t>(p1 + 148) != 0);
}

// getCurWeapon (0x13b5078)
int32_t getCurWeapon(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5088u);
    return at<int32_t>(p1 + 112);
}

// getPlayerMVHIST (0x13b5098)
int32_t getPlayerMVHIST(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b50a8u);
    return n2 + 3584;
}

// nico_returnPlayerRidingFlag (0x13b5138)
int32_t nico_returnPlayerRidingFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5148u);
    return at<int32_t>(p1 + 3480);
}

// IsHorseCalled_withFlgOff (0x13b5158)
int32_t IsHorseCalled_withFlgOff(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5168u);
    const int32_t n2 = at<uint8_t>(p1 + 3484);
    if (n2 != 1)
        return n2;
    at<int8_t>(p1 + 3484) = 0;
    return n2;
}

// IsHorseAutoControlled (0x13b5190)
int32_t IsHorseAutoControlled(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b51a0u);
    return at<uint8_t>(p1 + 3485);
}

// player_IsHorseHang (0x13b51b0)
int32_t player_IsHorseHang(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b51c0u);
    const int32_t n2 = at<int32_t>(p1 + 1872);
    if (n2 == at<int32_t>(linked<0x13b51c0u, 0x13b51c8u>()) || n2 == at<int32_t>(linked<0x13b51d0u, 0x13b51d4u>()) || n2 == at<int32_t>(linked<0x13b51dcu, 0x13b51e0u>()) || !(n2 != at<int32_t>(linked<0x13b51e8u, 0x13b51ecu>())))
        return 1;
    return 0;
}

// player_IsSwiming (0x13b5208)
int32_t player_IsSwiming(int32_t n1)
{
    return GAMEUTIL_is_swimming_now(n1);
}

// getArrowPos (0x13b5298)
void getArrowPos(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (n1 == 0)
        return;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13b52bcu);
    if (at<int32_t>(p2 + 4608) == 0)
        return;
    const uint32_t p3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b52d0u);
    at<q128>(p3 + 16) = p1->q_0000;
}

// getArrowInfo (0x13b52f0)
void getArrowInfo(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (n1 == 0)
        return;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13b5314u);
    if (at<int32_t>(p1 + 4608) == 0)
        return;
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5328u);
    at<int32_t>(p2 + 32) = n2;
}

// player_getWeaponType (0x13b5340)
int32_t player_getWeaponType(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5350u);
    return at<int32_t>(p1 + 112);
}

// getPlayerColCont (0x13b5370)
int32_t getPlayerColCont(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5380u);
    return n2 + 3520;
}

// playerPlaneJudgeFunc (0x13b53d0)
int32_t playerPlaneJudgeFunc(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13b53e0u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0x7c000000ull;
    const uint64_t w3 = w1 & 0xf80000000ull;
    if (w2 != 0x34000000ull && w2 != 0x64000000ull && w2 != 0x68000000ull && w2 != 0x6c000000ull && w2 != 0x24000000ull && w2 != 0x48000000ull && w2 != 0x30000000ull)
    {
        if (w2 == 0x4000000ull || w3 == 0x200000000ull || w3 == 0xb80000000ull || w3 == 0x80000000ull || w3 == 0x300000000ull || w3 == 0x500000000ull || w3 == 0x280000000ull)
            return 0;
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
            return 1;
    }
    return 0;
}

// getTorchObj (0x13b5638)
int32_t getTorchObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5648u);
    return at<int32_t>(p1 + 336);
}

// getPlayerWeaponHitAttr (0x13b5658)
uint64_t getPlayerWeaponHitAttr(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5668u);
    return at<uint64_t>(p1 + 376);
}

// player_SetGripDamage (0x13b5678)
uint32_t player_SetGripDamage(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b568cu);
    at<float>(p1 + 312) = x1;
    return p1;
}

// nico_playerCheckNippingWithHorseAndWall (0x13b5760)
int32_t nico_playerCheckNippingWithHorseAndWall(int32_t n1)
{
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x13b57ecu);
    const uint32_t n2 = p1->i32_0014;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n3));
    int32_t n4;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n4 = 0;
    at<int32_t>(p2 + 4380) = n4;
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x13b5860u);
    const uint32_t n5 = p1->i32_0018;
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 24 - n6));
    int32_t n7;
    if (p5 != 0 && p5 != g::i32_001e0ed4)
    {
        n7 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        at<int32_t>(p4 + 4384) = n7;
        return;
    }
    n7 = 0;
    at<int32_t>(p4 + 4384) = n7;
}

// player_GetBoundDamageLevel (0x13b5a88)
float player_GetBoundDamageLevel(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5a98u);
    return at<float>(at<int32_t>(p1 + 388) + 84);
}

// gamecore_sub_013B5AB0 (0x13b5ab0)
int32_t gamecore_sub_013B5AB0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    int32_t n2, n4, n3;
    uint64_t w1, w2, w3;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5bf0u);
    return at<uint8_t>(p1 + 80);
}

// gamecore_sub_013B5CC8 (0x13b5cc8)
int32_t gamecore_sub_013B5CC8(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b6050u);
    const uint32_t p2 = at<int32_t>(p1 + 412);
    const float x1 = fin(at<float>(p2 + 80)) * 0.5f;
    at<float>(p2 + 80) = x1;
    r_f0 = x1;
    return p1;
}

// SCRPlayerCallHorseEnd (0x13b6158)
void SCRPlayerCallHorseEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b616cu);
    const int32_t n2 = z2c::get_main_cameraman();
    z2c::get_game_camera(n2);
    z2c::end_object_interest_game_camera();
    at<int8_t>(p1 + 3484) = 0;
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b6598u);
    p1->q_0000 = at<q128>(p2 + 16);
}

// sendArrowInfo (0x13b65b0)
int32_t sendArrowInfo(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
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
    int32_t n4;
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
                uint32_t nd;
                float xd;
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

// nico_playeGripDamage (0x13b6a40)
int32_t nico_playeGripDamage(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b7ae0);
}

// nico_playeGripholdOn (0x13b6a60)
uint32_t nico_playeGripholdOn(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b6a70u);
    at<int32_t>(p1 + 304) = 1;
    return p1;
}

// nico_playeGripholdOff (0x13b6a88)
uint32_t nico_playeGripholdOff(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b6a98u);
    at<int32_t>(p1 + 304) = 0;
    return p1;
}

// nico_setPlayerHorseBridle (0x13b6aa8)
int32_t nico_setPlayerHorseBridle(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, p1, p2;
    float xd;
    int32_t n2, n3;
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

// nico_ChangePlayerHorseRidingControlWithParentObj (0x13b6d00)
int32_t nico_ChangePlayerHorseRidingControlWithParentObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b6d20u);
    if (at<int32_t>(p1 + 292) == 0)
        return p1;
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b6d38u);
    const int32_t n3 = slot::GetGeometryPointerObject(p1 + 192, xd, nd, 0x13b6d44u);
    SendCharaControlChangeMsg(n1, n3, fr);
    SendCharaControlledChangeMsg(n3, n1, p1 + 192, fr);
    SendCharaAddMotionSyncStartMsg(n1, n3, fr);
    const int32_t n4 = slot::GetGeometryPointerObject(p1 + 192, xd, nd, 0x13b6d78u);
    SendCharaNodeParentSetMsg(n1, n4, 65536, fr);
    nico_setHorseRidingStatusForHorse(n3, n1, at<int32_t>(at<int32_t>(linked<0x13b6d88u, 0x13b6d8cu>()) + 8), g::a_01469670, 0.034999996f, fr, xd);
    at<int32_t>(p2 + 3480) = 1;
    return 1;
}

// nico_ChangePlayerHorseRidingControlWithVCol (0x13b6dd8)
int32_t nico_ChangePlayerHorseRidingControlWithVCol(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b6df8u);
    if (at<int32_t>(p1 + 3900) == 0)
        return p1;
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b6e10u);
    const int32_t n3 = slot::GetGeometryPointerObject(p1 + 3824, xd, nd, 0x13b6e1cu);
    SendCharaControlChangeMsg(n1, n3, fr);
    SendCharaControlledChangeMsg(n3, n1, p1 + 3824, fr);
    SendCharaAddMotionSyncStartMsg(n1, n3, fr);
    const int32_t n4 = slot::GetGeometryPointerObject(p1 + 3824, xd, nd, 0x13b6e50u);
    SendCharaNodeParentSetMsg(n1, n4, 65536, fr);
    nico_setHorseRidingStatusForHorse(n3, n1, at<int32_t>(at<int32_t>(linked<0x13b6e60u, 0x13b6e64u>()) + 8), g::a_01469670, 0.034999996f, fr, xd);
    at<int32_t>(p2 + 3480) = 1;
    return 1;
}

// nico_ChangePlayerHorseRidingControlWithHCol (0x13b6eb0)
int32_t nico_ChangePlayerHorseRidingControlWithHCol(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b6ed0u);
    if (at<int32_t>(p1 + 4028) == 0)
        return p1;
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b6ee8u);
    const int32_t n3 = slot::GetGeometryPointerObject(p1 + 3952, xd, nd, 0x13b6ef4u);
    SendCharaControlChangeMsg(n1, n3, fr);
    SendCharaControlledChangeMsg(n3, n1, p1 + 3952, fr);
    SendCharaAddMotionSyncStartMsg(n1, n3, fr);
    const int32_t n4 = slot::GetGeometryPointerObject(p1 + 3952, xd, nd, 0x13b6f28u);
    SendCharaNodeParentSetMsg(n1, n4, 65536, fr);
    nico_setHorseRidingStatusForHorse(n3, n1, at<int32_t>(at<int32_t>(linked<0x13b6f38u, 0x13b6f3cu>()) + 8), g::a_01469670, 0.034999996f, fr, xd);
    at<int32_t>(p2 + 3480) = 1;
    return 1;
}

// nico_ChangePlayerHorseRidingParentWithVCol (0x13b7078)
int32_t nico_ChangePlayerHorseRidingParentWithVCol(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b70d4u);
    float x1;
    const int32_t n3 = player_setEdgeHangPointGeometry(n1, n2 + 6848, sp, x1);
    r_f0 = x1;
    return n3;
}

// nico_setPlayerGripPoint (0x13b70f0)
int32_t nico_setPlayerGripPoint(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7104u);
    float x1;
    const int32_t n3 = player_setGripHangPointGeometry(n1, n2 + 6848, sp, x1);
    r_f0 = x1;
    return n3;
}

// SetPlayerDangerEdgePoint (0x13b7120)
uint64_t SetPlayerDangerEdgePoint(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7134u);
    float x1;
    const uint64_t w1 = player_setDangerEdgePoint(n1, n2 + 7088, sp, x1);
    r_f0 = x1;
    return w1;
}

// SetPlayerDangerEdgeOtherSidePlanePoint (0x13b7150)
uint64_t SetPlayerDangerEdgeOtherSidePlanePoint(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7164u);
    float x1;
    const uint64_t w1 = player_setDangerEdgeOtherSidePlanePoint(n1, n2 + 7088, sp, x1);
    r_f0 = x1;
    return w1;
}

// SetPlayerDangerEdgeOtherSidePlanePointWithInertiaRot (0x13b7180)
uint64_t SetPlayerDangerEdgeOtherSidePlanePointWithInertiaRot(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7194u);
    player_setDangerEdgeOtherSidePlanePoint(n1, n2 + 7088, fr, xd);
    return SetInertiaRotInterpMode(n1);
}

// SetPlayerHellDangerPoint (0x13b71b8)
int32_t SetPlayerHellDangerPoint(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b71ccu);
    return player_setHellDangerPoint(n1, n2 + 7088, sp, xd);
}

// nico_playerClothOverSurfDetectFunc (0x13b71e8)
int32_t nico_playerClothOverSurfDetectFunc(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b71f8u);
    int32_t n2;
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b73f4u);
    const int32_t n2 = at<int32_t>(p1 + 328);
    at<int32_t>(p1 + 328) = 0;
    at<int32_t>(p1 + 332) = n2;
    return nico_setOmakeItemFlag(n2, sp);
}

// gamecore_sub_013B7678 (0x13b7678)
uint32_t gamecore_sub_013B7678(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7688u);
    at<int32_t>(p1 + 224) = 1;
    return p1;
}

// gamecore_sub_013B76A0 (0x13b76a0)
uint32_t gamecore_sub_013B76A0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b76b0u);
    at<int32_t>(p1 + 224) = 0;
    return p1;
}

// gamecore_sub_013B77C8 (0x13b77c8)
int32_t gamecore_sub_013B77C8(float &r_f0)
{
    float x1;
    const int32_t n1 = setFullPower(x1);
    r_f0 = x1;
    return n1;
}

// gamecore_sub_013B77E0 (0x13b77e0)
float gamecore_sub_013B77E0(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd;
    setFullPower(xd);
    uint32_t nd;
    float x1;
    slot::getPlayerMaxHp(fr, x1, nd, 0x13b77f8u);
    return setPlayerHp(x1, sp);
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    slot::CopyGeometryPointer((uint32_t)p1 + 16, g::a_0118cf90, xd, nd, 0x13b8adcu);
    slot::CopyGeometryPointer((uint32_t)p1 + 112, g::a_0118cf90, xd, nd, 0x13b8ae8u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b8af0u);
    p1->q_0050 = at<q128>(at<int32_t>(p2 + 308));
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b8af0u, 0x13b8b04u>()) + 4), fr, xd, nd, 0x13b8b10u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b8b10u, 0x13b8b14u>()) + 4), sp, xd, nd, 0x0u);
}

// player_setDangerEdgePoint (0x13b8bd8)
uint64_t player_setDangerEdgePoint(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b8bf0u);
    charrootdyn_setVColFindFlag(p1, n2 + 16, 0.0f, fr);
    charrootdyn_resetVColEdgeFindFlag(p1);
    const int32_t n3 = slot::GetGeometryPointerObject(n2 + 16, xd, nd, 0x13b8c14u);
    const int32_t n4 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13b8c1cu);
    slot::AddTwoWayLinkNext(n4 + 280, p1 + 3936, xd, nd, 0x13b8c28u);
    at<int32_t>(p1 + 3696) = 1;
    float x1;
    const uint64_t w1 = slot::CopyGeometryPointer(p1 + 3728, n2 + 16, x1, nd, 0x0u);
    r_f0 = x1;
    return w1;
}

// player_setDangerEdgeOtherSidePlanePoint (0x13b8c50)
uint64_t player_setDangerEdgeOtherSidePlanePoint(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    ExchangeGeometryPointerCollisionEdgeOtherSideInfo(n2 + 16, n2 + 16, fr);
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b8c7cu);
    charrootdyn_setVColFindFlag(p1, n2 + 16, 0.0f, fr);
    charrootdyn_resetVColEdgeFindFlag(p1);
    const int32_t n3 = slot::GetGeometryPointerObject(n2 + 16, xd, nd, 0x13b8ca0u);
    const int32_t n4 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13b8ca8u);
    slot::AddTwoWayLinkNext(n4 + 280, p1 + 3936, xd, nd, 0x13b8cb4u);
    at<int32_t>(p1 + 3696) = 1;
    float x1;
    const uint64_t w1 = slot::CopyGeometryPointer(p1 + 3728, n2 + 16, x1, nd, 0x0u);
    r_f0 = x1;
    return w1;
}

// player_setHellDangerPoint (0x13b8cd8)
int32_t player_setHellDangerPoint(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x1;
    const int32_t n3 = slot::ParentLayoutObj(n1, n2 + 112, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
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
    int32_t n1;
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
    float x1, x2, x3, x4, x5, x6, x7, x8, x9;
    uint32_t n2, n3, n5, n6;
    int32_t n4, n7, n8, n9, n10, n11, n12, n13;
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

// nico_playerExpression (0x13bc278)
int32_t nico_playerExpression(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    int32_t n2, n3, n4, n5, n6, n7, n8;
    uint32_t nd, p1, p2;
    float xd, x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11;
    n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 != 1)
        return n2;
    n3 = nico_playerGetSightOn(n1, fr);
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x13bc2ccu);
    p2 = at<int32_t>(p1 + 1400);
    n4 = p2 == 0 ? int32_t(1) : int32_t((uint32_t)at<int32_t>(p2 + 108) >> 10 & 0x1fu);
    n5 = nico_playerGetExpression(n1, fr);
    update_type_expression(n5, n4, 0.0f, g::f32_014657d0);
    gamecore_sub_013BBE20(fr, n4);
    n6 = is_doing_nico_sight_on(n3);
    if (n6 != 1)
    {
        x1 = 0.0f;
        x2 = 0.0f;
    }
    else
    {
        x1 = get_object_local_merge_yaw_nico_sight_on(n3, fr);
        x2 = get_merge_pitch_nico_sight_on(n3);
    }
    x3 = fin(x2);
    x4 = gamecore_sub_013C9050(n1, n4, n3, fr);
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x4, x1, x5);
    x6 = fin(x5);
    x7 = 0.0f > x6 ? at<float>(fr + 28) : at<float>(fr + 24);
    x8 = 0.0f > x3 ? at<float>(fr + 36) : at<float>(fr + 32);
    n7 = gamecore_sub_013C9158(n4);
    if (n7 != 1)
    {
        x9 = x6 * fin(-x7);
        x10 = x3 * fin(x8);
    }
    else
    {
        x11 = GAMEUTIL_get_cur_interp_ratio_expression(n5);
        if (fin(x11) >= 1.0f)
        {
            x9 = 0.0f;
            x10 = 0.0f;
        }
        else
        {
            n4 = get_pre_type_expression(n5);
            x9 = 0.0f;
            x10 = 0.0f;
        }
    }
    n8 = gamecore_sub_013C9158(n4);
    if (n8 == 0 && (uint32_t)(n4 - 2) < 25u)
    {
        switch (n4 - 2)
        {
        case 0:
        {
            gamecore_sub_013BC5F8(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 1:
        {
            gamecore_sub_013BDFF0(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 2: case 4: case 6: case 8: case 10: case 13: case 15: case 17: case 19: case 21:
        {
            goto L_13bc5b0;
        }
        case 3:
        {
            gamecore_sub_013BFED0(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 5:
        {
            gamecore_sub_013C2500(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 7: case 9:
        {
            gamecore_sub_013C5240(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 11:
        {
            gamecore_sub_013C91A8(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 12:
        {
            gamecore_sub_013C9390(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 14:
        {
            gamecore_sub_013C9578(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 16:
        {
            gamecore_sub_013C9760(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 18: case 20:
        {
            gamecore_sub_013C9948(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 22:
        {
            gamecore_sub_013C6E38(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 23:
        {
            gamecore_sub_013C7D98(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 24:
        {
            gamecore_sub_013C9190(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b0;
        }
        default: __builtin_unreachable();
        }
L_13bc5b0:;
    }
L_13bc5b4:;
    n2 = slot::doit_expression(n5, at<float>(fr), g::f32_014657d0, fr, xd, nd, 0x13bc5c4u);
    return n2;
}

}

#ifndef NB_UNITTEST // the function table's entries
void a7ad::nico_playerIsSwimmingNow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4e20u); e.si(2, nb::nico_playerIsSwimmingNow(e.i(4))); }
void nico_playerIsSwimmingNow_0x13b4e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::nico_playerIsSwimmingNow(m, c, r); }
void lift_d1::nico_playerGetExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4e90u); e.si(2, nb::nico_playerGetExpression(e.i(4), e.i(29))); }
void nico_playerGetExpression_0x13b4e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerGetExpression(m, c, r); }
void lift_d1::nico_playerGetExpressionChange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4eb0u); e.si(2, nb::nico_playerGetExpressionChange(e.i(4), e.i(29))); }
void nico_playerGetExpressionChange_0x13b4eb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerGetExpressionChange(m, c, r); }
void lift_d1::nico_playerEndHoistSword(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4f90u); nb::nico_playerEndHoistSword(e.i(4), e.i(29)); }
void nico_playerEndHoistSword_0x13b4f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerEndHoistSword(m, c, r); }
void lift_d1::getTorchInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5038u); e.si(2, nb::getTorchInfo(e.i(4), e.i(29))); }
void getTorchInfo_0x13b5038(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getTorchInfo(m, c, r); }
void a7ad::getCurWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5078u); e.si(2, nb::getCurWeapon(e.i(4), e.i(29))); }
void getCurWeapon_0x13b5078(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getCurWeapon(m, c, r); }
void a7ad::getPlayerMVHIST(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5098u); e.si(2, nb::getPlayerMVHIST(e.i(4), e.i(29))); }
void getPlayerMVHIST_0x13b5098(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getPlayerMVHIST(m, c, r); }
void lift_d1::nico_returnPlayerRidingFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5138u); e.si(2, nb::nico_returnPlayerRidingFlag(e.i(4), e.i(29))); }
void nico_returnPlayerRidingFlag_0x13b5138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_returnPlayerRidingFlag(m, c, r); }
void a7ad::IsHorseCalled_withFlgOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5158u); e.si(2, nb::IsHorseCalled_withFlgOff(e.i(4), e.i(29))); }
void IsHorseCalled_withFlgOff_0x13b5158(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::IsHorseCalled_withFlgOff(m, c, r); }
void a7ad::IsHorseAutoControlled(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5190u); e.si(2, nb::IsHorseAutoControlled(e.i(4), e.i(29))); }
void IsHorseAutoControlled_0x13b5190(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::IsHorseAutoControlled(m, c, r); }
void a7ad::player_IsHorseHang(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b51b0u); e.si(2, nb::player_IsHorseHang(e.i(4))); }
void player_IsHorseHang_0x13b51b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::player_IsHorseHang(m, c, r); }
void a7ad::player_IsSwiming(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5208u); e.si(2, nb::player_IsSwiming(e.i(4))); }
void player_IsSwiming_0x13b5208(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::player_IsSwiming(m, c, r); }
void lift_d1::getArrowPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5298u); nb::getArrowPos(e.i(4), e.i(5), e.i(29)); }
void getArrowPos_0x13b5298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getArrowPos(m, c, r); }
void lift_d1::getArrowInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b52f0u); nb::getArrowInfo(e.i(4), e.i(5), e.i(29)); }
void getArrowInfo_0x13b52f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getArrowInfo(m, c, r); }
void a7ad::player_getWeaponType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5340u); e.si(2, nb::player_getWeaponType(e.i(4), e.i(29))); }
void player_getWeaponType_0x13b5340(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::player_getWeaponType(m, c, r); }
void a6ad::player_AutoHorseCtrlOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5360u); e.si(2, nb::player_AutoHorseCtrlOff(e.i(4))); }
void player_AutoHorseCtrlOff_0x13b5360(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::player_AutoHorseCtrlOff(m, c, r); }
void a7ad::getPlayerColCont(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5370u); e.si(2, nb::getPlayerColCont(e.i(4), e.i(29))); }
void getPlayerColCont_0x13b5370(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getPlayerColCont(m, c, r); }
void lift_d1::getPlayerLastAttrStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b53b0u); e.sl(2, nb::getPlayerLastAttrStatus()); }
void getPlayerLastAttrStatus_0x13b53b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerLastAttrStatus(m, c, r); }
void lift_d1::getPlayerLastParentObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b53c0u); e.si(2, nb::getPlayerLastParentObj()); }
void getPlayerLastParentObj_0x13b53c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerLastParentObj(m, c, r); }
void lift_d1::playerPlaneJudgeFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b53d0u); e.si(2, nb::playerPlaneJudgeFunc(e.i(4), e.i(29))); }
void playerPlaneJudgeFunc_0x13b53d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::playerPlaneJudgeFunc(m, c, r); }
void lift_d1::getTorchObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5638u); e.si(2, nb::getTorchObj(e.i(4), e.i(29))); }
void getTorchObj_0x13b5638(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getTorchObj(m, c, r); }
void lift_d1::getPlayerWeaponHitAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5658u); e.sl(2, nb::getPlayerWeaponHitAttr(e.i(4), e.i(29))); }
void getPlayerWeaponHitAttr_0x13b5658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerWeaponHitAttr(m, c, r); }
void a7ad::player_SetGripDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5678u); e.si(2, nb::player_SetGripDamage(e.i(4), e.f(12), e.i(29))); }
void player_SetGripDamage_0x13b5678(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::player_SetGripDamage(m, c, r); }
void lift_d1::nico_playerCheckNippingWithHorseAndWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5760u); e.si(2, nb::nico_playerCheckNippingWithHorseAndWall(e.i(4))); }
void nico_playerCheckNippingWithHorseAndWall_0x13b5760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerCheckNippingWithHorseAndWall(m, c, r); }
void lift_d1::player_setWeaponScriptSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b57d0u); nb::player_setWeaponScriptSwitch(e.i(4), e.i(5)); }
void player_setWeaponScriptSwitch_0x13b57d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_setWeaponScriptSwitch(m, c, r); }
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
void lift_d1::gamecore_sub_013B5FB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5fb0u); e.si(2, nb::gamecore_sub_013B5FB0(e.i(4), e.i(29))); }
void gamecore_sub_013B5FB0_0x13b5fb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B5FB0(m, c, r); }
void lift_d1::gamecore_sub_013B5FF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5ff0u); nb::gamecore_sub_013B5FF0(e.i(4), e.i(5)); }
void gamecore_sub_013B5FF0_0x13b5ff0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B5FF0(m, c, r); }
void a7ad::SCRPlayerRotateStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6040u); float r1; e.si(2, nb::SCRPlayerRotateStop(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRPlayerRotateStop_0x13b6040(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRPlayerRotateStop(m, c, r); }
void lift_d1::SCRPlayerCallHorseEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6158u); nb::SCRPlayerCallHorseEnd(e.i(4), e.i(29)); }
void SCRPlayerCallHorseEnd_0x13b6158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPlayerCallHorseEnd(m, c, r); }
void lift_d1::SCRPlayerReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6198u); nb::SCRPlayerReset(); }
void SCRPlayerReset_0x13b6198(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPlayerReset(m, c, r); }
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
void lift_d1::gamecore_sub_013B6530(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6530u); nb::gamecore_sub_013B6530(); }
void gamecore_sub_013B6530_0x13b6530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B6530(m, c, r); }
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
void a6ad::nico_playeGripDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6a40u); e.si(2, nb::nico_playeGripDamage(e.i(4))); }
void nico_playeGripDamage_0x13b6a40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_playeGripDamage(m, c, r); }
void a7ad::nico_playeGripholdOn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6a60u); e.si(2, nb::nico_playeGripholdOn(e.i(4), e.i(29))); }
void nico_playeGripholdOn_0x13b6a60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::nico_playeGripholdOn(m, c, r); }
void a7ad::nico_playeGripholdOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6a88u); e.si(2, nb::nico_playeGripholdOff(e.i(4), e.i(29))); }
void nico_playeGripholdOff_0x13b6a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::nico_playeGripholdOff(m, c, r); }
void nico_setPlayerHorseBridle_0x13b6aa8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6aa8u); e.si(2, nb::nico_setPlayerHorseBridle(e.i(4), e.i(29))); }
void nico_ChangePlayerHorseRidingControlWithParentObj_0x13b6d00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6d00u); e.si(2, nb::nico_ChangePlayerHorseRidingControlWithParentObj(e.i(4), e.i(29))); }
void nico_ChangePlayerHorseRidingControlWithVCol_0x13b6dd8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6dd8u); e.si(2, nb::nico_ChangePlayerHorseRidingControlWithVCol(e.i(4), e.i(29))); }
void nico_ChangePlayerHorseRidingControlWithHCol_0x13b6eb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6eb0u); e.si(2, nb::nico_ChangePlayerHorseRidingControlWithHCol(e.i(4), e.i(29))); }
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
void a7ad::gamecore_sub_013B7678(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7678u); e.si(2, nb::gamecore_sub_013B7678(e.i(4), e.i(29))); }
void gamecore_sub_013B7678_0x13b7678(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013B7678(m, c, r); }
void a7ad::gamecore_sub_013B76A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b76a0u); e.si(2, nb::gamecore_sub_013B76A0(e.i(4), e.i(29))); }
void gamecore_sub_013B76A0_0x13b76a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013B76A0(m, c, r); }
void lift_d1::gamecore_sub_013B77C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b77c8u); float r1; e.si(2, nb::gamecore_sub_013B77C8(r1)); e.sf(0, r1); }
void gamecore_sub_013B77C8_0x13b77c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B77C8(m, c, r); }
void lift_d1::gamecore_sub_013B77E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b77e0u); e.sf(0, nb::gamecore_sub_013B77E0(e.i(29))); }
void gamecore_sub_013B77E0_0x13b77e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B77E0(m, c, r); }
void a6ad::gamecore_sub_013B7990(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7990u); e.si(2, nb::gamecore_sub_013B7990()); }
void gamecore_sub_013B7990_0x13b7990(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013B7990(m, c, r); }
void a6ad::gamecore_sub_013B79B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b79b0u); e.si(2, nb::gamecore_sub_013B79B0()); }
void gamecore_sub_013B79B0_0x13b79b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013B79B0(m, c, r); }
void gamecore_sub_013B7A70_0x13b7a70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7a70u); e.sl(2, nb::gamecore_sub_013B7A70(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B7AB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7ab0u); e.si(2, nb::gamecore_sub_013B7AB0(e.i(4))); }
void gamecore_sub_013B7AB0_0x13b7ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B7AB0(m, c, r); }
void a6ad::gamecore_sub_013B7AE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7ae0u); nb::gamecore_sub_013B7AE0(); }
void gamecore_sub_013B7AE0_0x13b7ae0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013B7AE0(m, c, r); }
void lift_d1::player_initAvoidDangerCliffWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8a18u); nb::player_initAvoidDangerCliffWork(e.i(4), e.i(5), e.i(29)); }
void player_initAvoidDangerCliffWork_0x13b8a18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_initAvoidDangerCliffWork(m, c, r); }
void lift_d1::player_resetAvoidDangerCliffWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8aa8u); nb::player_resetAvoidDangerCliffWork(e.i(4), e.i(5), e.i(29)); }
void player_resetAvoidDangerCliffWork_0x13b8aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_resetAvoidDangerCliffWork(m, c, r); }
void lift_d1::player_setDangerEdgePoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8bd8u); float r1; e.sl(2, nb::player_setDangerEdgePoint(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void player_setDangerEdgePoint_0x13b8bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_setDangerEdgePoint(m, c, r); }
void player_setDangerEdgeOtherSidePlanePoint_0x13b8c50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8c50u); float r1; e.sl(2, nb::player_setDangerEdgeOtherSidePlanePoint(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::player_setHellDangerPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8cd8u); float r1; e.si(2, nb::player_setHellDangerPoint(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void player_setHellDangerPoint_0x13b8cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_setHellDangerPoint(m, c, r); }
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
void lift_d1::nico_playerExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bc278u); e.si(2, nb::nico_playerExpression(e.i(4), e.i(29))); }
void nico_playerExpression_0x13bc278(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerExpression(m, c, r); }
#endif
