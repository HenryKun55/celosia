// nb_native_41.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
    return boot_camera_lws_animation_by_script(n2, sp);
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

// SCRPlayerSowrdDeathHitSound (0x13b6450)
int32_t SCRPlayerSowrdDeathHitSound(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b3b98);
}

// SCRPlayerSowrdHitSound (0x13b6470)
int32_t SCRPlayerSowrdHitSound(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b3d08);
}

// SCRPlayerSowrdHitSoundMiddle (0x13b6490)
int32_t SCRPlayerSowrdHitSoundMiddle(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b3e68);
}

// SCRPlayerSowrdHitSoundLarge (0x13b64b0)
int32_t SCRPlayerSowrdHitSoundLarge(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b3fc8);
}

// SCRPlayerSowrdDiveHitSound (0x13b64d0)
int32_t SCRPlayerSowrdDiveHitSound(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013b4128);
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
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b6598u);
    q128 q1 = at<q128>(p2 + 16);
    p1->q_0000 = q1;
    vu.hset(3, q1.hi);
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
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    uint32_t nd{};
    float xd{}, x1{};
    uint64_t w1{};
    q128 q1{};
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
            w1 = vu.hget(3);
            goto L_13b6944;
        }
    }
    tick(8);
    request_end_motion_ik_interest(n3 + 1216);
    q1 = g::q_001e0fd0;
    at<q128>(fr) = q1;
    w1 = q1.hi;
L_13b6944:;
    x1 = g::f32_014657d0;
    vu.hset(3, w1);
    n5 = slot::doit_motion_ik_interest(n3 + 1216, p1, fr, x1, fr, xd, nd, 0x13b6958u);
    return n5;
}

// nico_playerIK_attention_chest (0x13b6978)
int32_t nico_playerIK_attention_chest(gptr<S3632> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    uint32_t nd{};
    float xd{}, x1{};
    uint64_t w1{};
    q128 q1{};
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
            w1 = vu.hget(3);
            goto L_13b6a0c;
        }
    }
    tick(8);
    request_end_motion_ik_interest(n3 + 1360);
    q1 = g::q_001e0fd0;
    at<q128>(fr) = q1;
    w1 = q1.hi;
L_13b6a0c:;
    x1 = g::f32_014657d0;
    vu.hset(3, w1);
    n5 = slot::doit_motion_ik_interest(n3 + 1360, p1, fr, x1, fr, xd, nd, 0x13b6a20u);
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

// nico_ForceChangePlayerHorseRidingControl (0x13b6f88)
int32_t nico_ForceChangePlayerHorseRidingControl(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465904, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x13b6facu);
    if (n8 == 0)
    {
        r_f0 = x1;
        return n8;
    }
    tick(8);
    SetGeometryPointerNodePosState(fr, n8, 0, g::a_001e0f40, g::a_001e0fd0);
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b6fdcu);
    const int32_t n9 = slot::GetGeometryPointerObject(fr, xd, nd, 0x13b6fe8u);
    tick(8);
    SendCharaControlChangeMsg(n1, n9, fr);
    tick(8);
    SendCharaControlledChangeMsg(n9, n1, fr, fr);
    tick(8);
    SendCharaAddMotionSyncStartMsg(n1, n9, fr);
    const int32_t n10 = slot::GetGeometryPointerObject(fr, xd, nd, 0x13b701cu);
    tick(8);
    SendCharaNodeParentSetMsg(n1, n10, 65536, fr);
    tick(8);
    nico_setHorseRidingStatusForHorse(n9, n1, at<int32_t>(at<int32_t>(linked<0x13b702cu, 0x13b7030u>()) + 8), g::a_01469670, 0.034999996f, fr, x1);
    at<int32_t>(p1 + 3480) = 1;
    r_f0 = x1;
    return 1;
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

// nico_playerRootReverseByZRot (0x13b7240)
int32_t nico_playerRootReverseByZRot(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b7268u);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, -32768, g::a_001e0fc0, fr, xd, nd, 0x13b7284u);
    const float x1 = fin(g::f32_001e0f40);
    const float x2 = fin(g::f32_001e0f44);
    const float x3 = fin(g::f32_001e0f48);
    const float x4 = fin(g::f32_001e0f4c);
    const float x5 = fin(at<float>(fr + 16));
    const float x6 = fin(at<float>(fr + 20));
    const float x7 = fin(at<float>(fr + 24));
    const float x8 = fin(at<float>(fr + 28));
    at<float>(fr) = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(fr + 4) = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    at<float>(fr + 8) = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    at<float>(fr + 12) = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    const float x9 = fin(at<float>(fr + 12));
    const float x10 = vusub(0.0f, 1.0f);
    const float x11 = fin(at<float>(p1 + 1744));
    const float x12 = fin(at<float>(p1 + 1748));
    const float x13 = fin(at<float>(p1 + 1752));
    const float x14 = fin(at<float>(p1 + 1756));
    const float x15 = vuadd(0.0f, 1.0f);
    const float x16 = vuadd(0.0f, 1.0f);
    const float x17 = vuadd(0.0f, 1.0f);
    const float x18 = vumul(vumul(fin(at<float>(fr + 4)), x10), x17);
    const float x19 = vumul(vumul(fin(at<float>(fr + 8)), x10), x15);
    const float x20 = vumul(vumul(fin(at<float>(fr)), x10), x16);
    const float x21 = vuadd(x18, vumul(0.0f, 0.0f));
    const float x22 = vuadd(x19, vumul(0.0f, 0.0f));
    const float x23 = vuadd(x20, vumul(0.0f, 0.0f));
    const float x24 = vuadd(x18, vumul(x21, x15));
    const float x25 = vuadd(x19, vumul(x22, x16));
    const float x26 = vuadd(x20, vumul(x23, x17));
    const float x27 = vumul(x21, x24);
    const float x28 = vumul(x22, x25);
    const float x29 = vumul(x23, x26);
    const float x30 = vumul(x22, x26);
    const float x31 = vumul(x23, x24);
    const float x32 = vumul(x21, x25);
    at<float>(p1 + 1744) = vuadd(vuadd(vuadd(vumul(vusub(x15, vuadd(vumul(x28, x17), vumul(x27, x15))), x11), vumul(vuadd(vumul(vuadd(x31, vumul(x25, x9)), x17), vumul(0.0f, 0.0f)), x12)), vumul(vusub(x30, vumul(x24, x9)), x13)), vumul(0.0f, x14));
    at<float>(p1 + 1748) = vuadd(vuadd(vuadd(vumul(vusub(x31, vumul(x25, x9)), x11), vumul(vusub(x16, vuadd(vumul(x29, x15), vumul(x28, x16))), x12)), vumul(vuadd(vumul(vuadd(x32, vumul(x26, x9)), x15), vumul(0.0f, 0.0f)), x13)), vumul(0.0f, x14));
    at<float>(p1 + 1752) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x30, vumul(x24, x9)), x16), vumul(0.0f, 0.0f)), x11), vumul(vusub(x32, vumul(x26, x9)), x12)), vumul(vusub(x17, vuadd(vumul(x27, x16), vumul(x29, x17))), x13)), vumul(0.0f, x14));
    at<float>(p1 + 1756) = vuadd(vuadd(vuadd(vumul(0.0f, x11), vumul(0.0f, x12)), vumul(0.0f, x13)), vumul(1.0f, x14));
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b7354u);
    const uint32_t p3 = at<int32_t>(p2 + 316);
    const float x33 = fin(at<float>(p3));
    const float x34 = fin(at<float>(p3 + 4));
    const float x35 = fin(at<float>(p3 + 8));
    const float x36 = fin(at<float>(p3 + 12));
    const float x37 = fin(at<float>(fr));
    const float x38 = fin(at<float>(fr + 4));
    const float x39 = fin(at<float>(fr + 8));
    const float x40 = fin(at<float>(fr + 12));
    at<float>(fr) = vuadd(vuadd(vumul(x37, x36), vumul(x33, x40)), vusub(vumul(x38, x35), vumul(x34, x39)));
    at<float>(fr + 4) = vuadd(vuadd(vumul(x38, x36), vumul(x34, x40)), vusub(vumul(x39, x33), vumul(x35, x37)));
    at<float>(fr + 8) = vuadd(vuadd(vumul(x39, x36), vumul(x35, x40)), vusub(vumul(x37, x34), vumul(x33, x38)));
    at<float>(fr + 12) = vusub(vumul(x36, x40), vuadd(vuadd(vumul(x33, x37), vumul(x34, x38)), vumul(x35, x39)));
    const int32_t n2 = SetCharacterClassRootQuaternion(p1, fr, fr);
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
    const float x1 = GetWeaponRange();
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
    const float x1 = GetWeaponRange();
    tick(8);
    begin_nico_sight_on(n2 + 400, n1, g::a_014658b0, x1, fr);
    return gamecore_sub_013B37A8(n1, sp);
}

// gamecore_sub_013B7538 (0x13b7538)
int32_t gamecore_sub_013B7538(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7558u);
    const float x1 = at<float>(p1 + 52);
    const float x2 = at<float>(p1 + 56);
    const float x3 = at<float>(p1 + 60);
    const float x4 = at<float>(p1 + 1188);
    const float x5 = at<float>(p1 + 1192);
    const float x6 = at<float>(p1 + 1196);
    at<float>(fr) = vusub(fin(at<float>(p1 + 48)), fin(at<float>(p1 + 1184)));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = vusub(fin(x3), fin(x6));
    const float x7 = fin(at<float>(fr));
    const float x8 = fin(at<float>(fr + 4));
    const float x9 = fin(at<float>(fr + 8));
    const float x10 = at<float>(fr + 12);
    float x11 = vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9)));
    const float x12 = vursqrt(1.0f, x11);
    at<float>(fr) = vumul(x7, x12);
    at<float>(fr + 4) = vumul(x8, x12);
    at<float>(fr + 8) = vumul(x9, x12);
    at<float>(fr + 12) = x10;
    const int32_t n2 = at<int32_t>(p1 + 100);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 96);
    else
    {
        if (at<uint8_t>(p1 + 117) != 0)
        {
            vu.set(31, x11);
            slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b75e0u);
            x11 = vu.get(31);
        }
        else if (at<int32_t>(p1 + 108) == 0)
        {
            vu.set(31, x11);
            slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b75ccu);
            x11 = vu.get(31);
        }
        at<int32_t>(p1 + 96 + 4) = 0;
        at<int32_t>(p1 + 96 + 12) = 1;
        at<int8_t>(p1 + 96 + 21) = 0;
        n3 = at<int32_t>(p1 + 96);
    }
    if (n3 != 0)
    {
        if (at<uint8_t>(p1 + 96 + 20) != 0)
        {
            vu.set(31, x11);
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b7630u);
            x11 = vu.get(31);
        }
        else if (at<int32_t>(p1 + 96 + 8) == 0)
        {
            vu.set(31, x11);
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b761cu);
            x11 = vu.get(31);
        }
        at<int8_t>(p1 + 96 + 20) = 0;
        at<int32_t>(p1 + 96 + 8) = 1;
        at<int32_t>(p1 + 96) = 0;
    }
    tick(8);
    gamecore_sub_013B04C8(p1, fr);
    const int32_t n4 = at<int32_t>(p1 + 112);
    vu.set(31, x11);
    tick(8);
    const int32_t n5 = SCRSetupArrow1ByPlayer2(n4, fr, p1 + 1184, fr);
    return n5;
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
    const int32_t n4 = SendCharaAttackMsg(n1, n2, p1 + 160, 0, (float)n3, fr);
    at<int32_t>(p1 + 224) = 0;
    return n4;
}

// gamecore_sub_013B7730 (0x13b7730)
int32_t gamecore_sub_013B7730(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b774cu);
    slot::CopyGeometryPointer(p1 + 160, p1 + 240, xd, nd, 0x13b7764u);
    const int32_t n2 = slot::GetGeometryPointerObject(p1 + 240, xd, nd, 0x13b776cu);
    tick(8);
    setBossAbsoluteDeath(n2, fr);
    at<int32_t>(p1 + 224) = 1;
    const int32_t n3 = slot::GetGeometryPointerObject(p1 + 160, xd, nd, 0x13b7784u);
    tick(8);
    const int32_t n4 = getSelectWeapon();
    tick(8);
    const int32_t n5 = SendCharaAttackMsg(n1, n3, p1 + 160, 0, (float)n4, fr);
    at<int32_t>(p1 + 224) = 0;
    return n5;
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

// gamecore_sub_013B79D0 (0x13b79d0)
int32_t gamecore_sub_013B79D0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b79e8u);
    const int32_t n2 = at<int32_t>(p1 + 112);
    at<int32_t>(p1 + 124) = 1;
    at<int32_t>(p1 + 112) = 1;
    tick(8);
    setSelectWeapon(1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    return gamecore_sub_013B4720(n1, n2, sp);
}

// gamecore_sub_013B7A20 (0x13b7a20)
int32_t gamecore_sub_013B7A20(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7a38u);
    const int32_t n2 = at<int32_t>(p1 + 112);
    at<int32_t>(p1 + 124) = 8;
    at<int32_t>(p1 + 112) = 8;
    tick(8);
    setSelectWeapon(8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    return gamecore_sub_013B4720(n1, n2, sp);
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

// gamecore_sub_013B7AE8 (0x13b7ae8)
int32_t gamecore_sub_013B7AE8(int32_t n1, gptr<S5477> p1, gptr<S1105> p2, int32_t n2, gptr<S5100> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    float x2 = vu.get(35);
    float x3 = vu.get(39);
    const uint32_t fr = sp - 288;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{};
    q128 q1{}, q2{}, q3{};
    uint64_t w2{};
    at<int32_t>(fr + 152) = n1;
    at<int32_t>(fr + 160) = p3;
    at<int32_t>(fr + 156) = n2;
    n3 = GetCollisionDBNext3Direct(fr, p3, fr);
    if (n3 != 0)
    {
        n4 = fr;
        n5 = 0;
        for (;;)
        {
            x4 = fin(x3);
            if (at<int32_t>(n4) != 0)
            {
                vu.hset(2, w1);
                n6 = slot::GetCollisionDBAttributeAdr(n4, fr, xd, nd, 0x13b7b7cu);
                if ((at<uint64_t>(n6) & 0xf80000000ull) != 0xa80000000ull)
                {
                    vu.set(31, x1);
                    vu.set(35, x2);
                    p4 = slot::GetCollisionDBPlane(n4, fr, xd, nd, 0x13b7ba8u);
                    x1 = vu.get(31);
                    x5 = fin(x1);
                    x2 = vu.get(35);
                    if (0.0f <= fin(at<float>(p4 + 4)))
                    {
                        GetCollisionDBEdgeVertexPoint(fr + 32, at<int32_t>(fr + 160), n5, fr);
                        x2 = vu.get(35);
                        x6 = vu.get(41);
                        p5 = at<int32_t>(fr + 36);
                        q1 = at<q128>(at<int32_t>(fr + 32));
                        at<q128>(fr + 48) = q1;
                        x7 = at<float>(p5 + 4);
                        x8 = at<float>(p5 + 8);
                        x9 = at<float>(p5 + 12);
                        x10 = at<float>(fr + 52);
                        x11 = at<float>(fr + 56);
                        at<float>(fr + 64) = vusub(fin(at<float>(p5)), fin(at<float>(fr + 48)));
                        at<float>(fr + 68) = vusub(fin(x7), fin(x10));
                        at<float>(fr + 72) = vusub(fin(x8), fin(x11));
                        at<float>(fr + 76) = x9;
                        x12 = fin(at<float>(fr + 64));
                        x13 = fin(at<float>(fr + 68));
                        x14 = fin(at<float>(fr + 72));
                        x15 = fin(g::f32_001e0fb0);
                        x16 = fin(g::f32_001e0fb4);
                        x17 = fin(g::f32_001e0fb8);
                        x1 = vusub(x5, x5);
                        at<float>(fr + 96) = vusub(vumul(x13, x17), vumul(x16, x14));
                        at<float>(fr + 100) = vusub(vumul(x14, x15), vumul(x17, x12));
                        at<float>(fr + 104) = vusub(vumul(x12, x16), vumul(x15, x13));
                        at<float>(fr + 108) = x1;
                        x18 = at<float>(fr + 68);
                        x19 = at<float>(fr + 72);
                        x20 = at<float>(fr + 76);
                        p6 = g::a_01469680;
                        x21 = at<float>(p6 + 4);
                        x22 = at<float>(p6 + 8);
                        at<float>(fr + 80) = vuadd(fin(at<float>(fr + 64)), fin(at<float>(p6)));
                        at<float>(fr + 84) = vuadd(fin(x18), fin(x21));
                        at<float>(fr + 88) = vuadd(fin(x19), fin(x22));
                        at<float>(fr + 92) = x20;
                        vu.hset(2, q1.hi);
                        CompletePlaneD(fr + 96, fr + 48);
                        x23 = GetPointDistanceFromPlane(fr + 96, p2);
                        w1 = vu.hget(2);
                        if (0.0f >= fin(x23))
                            n7 = 0;
                        else
                        {
                            n8 = at<int32_t>(fr + 156);
                            vu.set(31, x1);
                            n9 = GetPlaneCrossPos(fr + 112, fr + 96, p2, n8, fr, xd);
                            x1 = vu.get(31);
                            x2 = vu.get(35);
                            x24 = fin(x2);
                            w1 = vu.hget(2);
                            if (n9 != 0)
                            {
                                x25 = at<float>(fr + 116);
                                x26 = at<float>(fr + 120);
                                x27 = at<float>(fr + 124);
                                x28 = at<float>(fr + 52);
                                x29 = at<float>(fr + 56);
                                at<float>(fr + 128) = vusub(fin(at<float>(fr + 112)), fin(at<float>(fr + 48)));
                                at<float>(fr + 132) = vusub(fin(x25), fin(x28));
                                at<float>(fr + 136) = vusub(fin(x26), fin(x29));
                                at<float>(fr + 140) = x27;
                                x30 = fin(at<float>(fr + 64));
                                x31 = fin(at<float>(fr + 68));
                                x32 = fin(at<float>(fr + 72));
                                x33 = fin(at<float>(fr + 80));
                                x34 = fin(at<float>(fr + 84));
                                x35 = fin(at<float>(fr + 88));
                                x36 = fin(at<float>(fr + 128));
                                x37 = fin(at<float>(fr + 132));
                                x38 = fin(at<float>(fr + 136));
                                x1 = at<float>(fr + 140);
                                x39 = vusub(vumul(x31, x35), vumul(x34, x32));
                                x40 = vusub(vumul(x32, x33), vumul(x35, x30));
                                x41 = vusub(vumul(x30, x34), vumul(x33, x31));
                                x2 = vusub(x24, x24);
                                x42 = vusub(vumul(x40, x35), vumul(x34, x41));
                                x43 = vusub(vumul(x41, x33), vumul(x35, x39));
                                x44 = vusub(vumul(x39, x34), vumul(x33, x40));
                                x45 = vusub(x4, x4);
                                x46 = vuadd(0.0f, 1.0f);
                                x47 = vuadd(0.0f, 1.0f);
                                x48 = vusub(vumul(x40, x32), vumul(x31, x41));
                                x49 = vusub(vumul(x41, x30), vumul(x32, x39));
                                x50 = vusub(vumul(x39, x31), vumul(x30, x40));
                                x3 = vusub(x45, x45);
                                x51 = vuadd(0.0f, 1.0f);
                                x52 = vuadd(0.0f, 1.0f);
                                at<float>(fr + 144) = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x42, x36)), vumul(x46, vumul(x43, x37))), vumul(x46, vumul(x44, x38)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x42, x30)), vumul(x47, vumul(x43, x31))), vumul(x47, vumul(x44, x32)))) | 0))));
                                at<float>(fr + 148) = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x48, x36)), vumul(x51, vumul(x49, x37))), vumul(x51, vumul(x50, x38)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x48, x33)), vumul(x52, vumul(x49, x34))), vumul(x52, vumul(x50, x35)))) | 0))));
                                x53 = fin(at<float>(fr + 144));
                                if (-2e-05f >= x53)
                                    n10 = 0;
                                else
                                {
                                    x54 = fin(at<float>(fr + 148));
                                    n10 = -2e-05f >= x54 || x53 + x54 - 1.0f >= 2e-05f ? 0 : 1;
                                }
                                q2 = at<q128>(fr + 112);
                                if (n10 != 0)
                                {
                                    w2 = q2.lo;
                                    w1 = q2.hi;
                                }
                                else
                                {
                                    p7 = fr + 80;
                                    x55 = fin(at<float>(p7));
                                    x56 = fin(at<float>(p7 + 4));
                                    x57 = fin(at<float>(p7 + 8));
                                    p8 = g::a_01469680;
                                    x58 = fin(at<float>(p8));
                                    x59 = fin(at<float>(p8 + 4));
                                    x60 = fin(at<float>(p8 + 8));
                                    p9 = fr + 128;
                                    x61 = fin(at<float>(p9));
                                    x62 = fin(at<float>(p9 + 4));
                                    x63 = fin(at<float>(p9 + 8));
                                    x1 = at<float>(p9 + 12);
                                    x64 = vusub(vumul(x56, x60), vumul(x59, x57));
                                    x65 = vusub(vumul(x57, x58), vumul(x60, x55));
                                    x66 = vusub(vumul(x55, x59), vumul(x58, x56));
                                    x2 = vusub(x2, x2);
                                    x67 = vusub(vumul(x65, x60), vumul(x59, x66));
                                    x68 = vusub(vumul(x66, x58), vumul(x60, x64));
                                    x69 = vusub(vumul(x64, x59), vumul(x58, x65));
                                    x70 = vusub(x3, x3);
                                    x71 = vuadd(0.0f, 1.0f);
                                    x72 = vuadd(0.0f, 1.0f);
                                    x73 = vusub(vumul(x65, x57), vumul(x56, x66));
                                    x74 = vusub(vumul(x66, x55), vumul(x57, x64));
                                    x75 = vusub(vumul(x64, x56), vumul(x55, x65));
                                    x3 = vusub(x70, x70);
                                    x76 = vuadd(0.0f, 1.0f);
                                    x77 = vuadd(0.0f, 1.0f);
                                    at<float>(fr + 144) = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x67, x61)), vumul(x71, vumul(x68, x62))), vumul(x71, vumul(x69, x63)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x67, x55)), vumul(x72, vumul(x68, x56))), vumul(x72, vumul(x69, x57)))) | 0))));
                                    at<float>(fr + 148) = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x73, x61)), vumul(x76, vumul(x74, x62))), vumul(x76, vumul(x75, x63)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x73, x58)), vumul(x77, vumul(x74, x59))), vumul(x77, vumul(x75, x60)))) | 0))));
                                    x78 = fin(at<float>(fr + 144));
                                    if (-2e-05f >= x78)
                                        n11 = 0;
                                    else
                                    {
                                        x79 = fin(at<float>(fr + 148));
                                        n11 = -2e-05f >= x79 || x78 + x79 - 1.0f >= 2e-05f ? 0 : 1;
                                    }
                                    q3 = at<q128>(fr + 112);
                                    if (n11 == 0)
                                    {
                                        w1 = q3.hi;
                                        goto L_13b7e98;
                                    }
                                    w2 = q3.lo;
                                    w1 = q3.hi;
                                }
                                at<q128>(at<int32_t>(fr + 152)) = q128{w2, w1};
                                if (p1 != 0)
                                {
                                    vu.hset(2, w1);
                                    vu.set(31, x1);
                                    GetNormalPlane(p1, fr + 96);
                                    x1 = vu.get(31);
                                }
                                n7 = 1;
                                goto L_13b7e9c;
                            }
L_13b7e98:;
                            n7 = 0;
                        }
L_13b7e9c:;
                        if (n7 != 0)
                        {
                            n12 = 1;
                            goto L_13b7eb8;
                        }
                    }
                }
            }
            if (n5 + 1 >= 3)
                break;
            n4 += 8;
            n5 += 1;
        }
    }
    n12 = 0;
L_13b7eb8:;
    vu.set(31, x1);
    vu.set(35, x2);
    vu.set(39, x3);
    vu.hset(2, w1);
    return n12;
}

// player_HellDangerDetect (0x13b7ef8)
void player_HellDangerDetect(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 304;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{};
    q128 q1{}, q2{}, q3{};
    uint64_t w2{}, w3{};
    at<int32_t>(fr + 212) = n2;
    at<int32_t>(fr + 208) = n1;
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b7f34u);
    slot::CharaCtrlResetScriptCtrlStatus(at<int32_t>(fr + 208), at<int32_t>(at<int32_t>(linked<0x13b7f34u, 0x13b7f3cu>()) + 4), fr, xd, nd, 0x13b7f4cu);
    n3 = at<int32_t>(p1 + 448);
    x2 = n3 == 0 || (!(n3 == at<int32_t>(linked<0x13b7f54u, 0x13b7f58u>())) && n3 != at<int32_t>(linked<0x13b7f64u, 0x13b7f68u>())) ? 0.25f : 0.85499996f;
    g::f32_014669d8 = x2;
    p2 = at<int32_t>(p1 + 316);
    p3 = at<int32_t>(p1 + 308);
    x3 = fin(g::f32_014669d0);
    x4 = fin(g::f32_014669d4);
    x5 = fin(g::f32_014669d8);
    x6 = g::f32_014669dc;
    x7 = fin(x6);
    x8 = at<float>(p3 + 4);
    x9 = at<float>(p3 + 8);
    x10 = vuadd(0.0f, 1.0f);
    x11 = vuadd(0.0f, 1.0f);
    x12 = vuadd(0.0f, 1.0f);
    x13 = fin(at<float>(p2 + 12));
    x14 = vumul(fin(at<float>(p2 + 4)), x12);
    x15 = vumul(fin(at<float>(p2 + 8)), x10);
    x16 = vumul(fin(at<float>(p2)), x11);
    x17 = vuadd(x14, vumul(0.0f, 0.0f));
    x18 = vuadd(x15, vumul(0.0f, 0.0f));
    x19 = vuadd(x16, vumul(0.0f, 0.0f));
    x20 = vuadd(x14, vumul(x17, x10));
    x21 = vuadd(x15, vumul(x18, x11));
    x22 = vuadd(x16, vumul(x19, x12));
    x23 = vumul(x17, x20);
    x24 = vumul(x18, x21);
    x25 = vumul(x19, x22);
    x26 = vumul(x18, x22);
    x27 = vumul(x19, x20);
    x28 = vumul(x17, x21);
    x29 = vuadd(vuadd(vuadd(vumul(vusub(x27, vumul(x21, x13)), x3), vumul(vusub(x11, vuadd(vumul(x25, x10), vumul(x24, x11))), x4)), vumul(vuadd(vumul(vuadd(x28, vumul(x22, x13)), x10), vumul(0.0f, 0.0f)), x5)), vumul(fin(x8), x7));
    x30 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x26, vumul(x20, x13)), x11), vumul(0.0f, 0.0f)), x3), vumul(vusub(x28, vumul(x22, x13)), x4)), vumul(vusub(x12, vuadd(vumul(x23, x11), vumul(x25, x12))), x5)), vumul(fin(x9), x7));
    x31 = vuadd(vuadd(vuadd(vumul(0.0f, x3), vumul(0.0f, x4)), vumul(0.0f, x5)), vumul(1.0f, x7));
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x10, vuadd(vumul(x24, x12), vumul(x23, x10))), x3), vumul(vuadd(vumul(vuadd(x27, vumul(x21, x13)), x12), vumul(0.0f, 0.0f)), x4)), vumul(vusub(x26, vumul(x20, x13)), x5)), vumul(fin(at<float>(p3)), x7));
    at<float>(fr + 36) = x29;
    at<float>(fr + 40) = x30;
    at<float>(fr + 44) = x31;
    n4 = at<int32_t>(fr + 212);
    n5 = at<int32_t>(p1 + 3616);
    n6 = at<int32_t>(p1 + 3620);
    n7 = n6 < n5 ? n6 : n5;
    if (n7 == 0)
        x32 = 1.0f;
    else
    {
        n8 = n7 - 1;
        n9 = at<int32_t>(p1 + 3628);
        if (n8 == -1)
            x32 = 1.0f;
        else
        {
            x32 = 1.0f;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(n9) != 0)
                {
                    vu.hset(2, w1);
                    n10 = slot::GetCollisionDBAttributeAdr(n9, fr, xd, nd, 0x13b8084u);
                    if ((at<uint64_t>(n10) & 0xf80000000ull) == 0xa80000000ull)
                    {
                        vu.set(31, x1);
                        vu.set(35, x6);
                        vu.set(41, x29);
                        vu.set(42, x30);
                        vu.set(43, x31);
                        vu.set(73, x8);
                        vu.set(74, x9);
                        vu.set(75, x32);
                        tick(8);
                        n11 = gamecore_sub_013B7AE8(fr, fr + 16, n4 + 80, fr + 32, n9, fr);
                        x1 = vu.get(31);
                        x6 = vu.get(35);
                        x29 = vu.get(41);
                        x30 = vu.get(42);
                        x31 = vu.get(43);
                        x8 = vu.get(73);
                        x9 = vu.get(74);
                        x32 = vu.get(75);
                        w1 = vu.hget(2);
                        if (n11 != 0)
                        {
                            n12 = 1;
                            goto L_13b80c8;
                        }
                    }
                }
                if (n8 - 1 == -1)
                    break;
                n9 += 8;
                n8 -= 1;
            }
        }
    }
    n12 = 0;
L_13b80c8:;
    if (n12 != 0)
        n13 = 1;
    else
    {
        n14 = at<int32_t>(p1 + 3616);
        n15 = at<int32_t>(p1 + 3616 + 4);
        n16 = n15 < n14 ? n15 : n14;
        n17 = at<int32_t>(p1 + 308);
        if (n16 != 0)
        {
            n18 = n16 - 1;
            n19 = at<int32_t>(p1 + 3616 + 12);
            if (n18 != -1)
            {
                for (;;)
                {
                    tick(32);
                    if (at<int32_t>(n19) != 0)
                    {
                        vu.hset(2, w1);
                        n20 = slot::GetCollisionDBAttributeAdr(n19, fr, xd, nd, 0x13b8124u);
                        if ((at<uint64_t>(n20) & 0xf80000000ull) == 0xa80000000ull)
                        {
                            vu.set(31, x1);
                            vu.set(35, x6);
                            vu.set(41, x29);
                            vu.set(42, x30);
                            vu.set(43, x31);
                            vu.set(73, x8);
                            vu.set(74, x9);
                            vu.set(75, x32);
                            tick(8);
                            n21 = gamecore_sub_013B7AE8(fr, fr + 16, n4 + 80, n17, n19, fr);
                            x1 = vu.get(31);
                            x6 = vu.get(35);
                            x29 = vu.get(41);
                            x30 = vu.get(42);
                            x31 = vu.get(43);
                            x8 = vu.get(73);
                            x9 = vu.get(74);
                            x32 = vu.get(75);
                            w1 = vu.hget(2);
                            if (n21 != 0)
                            {
                                n22 = 1;
                                goto L_13b8168;
                            }
                        }
                    }
                    if (n18 - 1 == -1)
                        break;
                    n19 += 8;
                    n18 -= 1;
                }
            }
        }
        n22 = 0;
L_13b8168:;
        n13 = n22 << 1;
    }
    if (n13 != 0)
    {
        x33 = at<float>(fr + 20);
        x34 = at<float>(fr + 24);
        x35 = at<float>(fr + 28);
        at<float>(fr + 48) = vumul(fin(at<float>(fr + 16)), -1.0f);
        at<float>(fr + 52) = vumul(fin(x33), -1.0f);
        at<float>(fr + 56) = vumul(fin(x34), -1.0f);
        at<float>(fr + 60) = x35;
        if (n13 != 2)
        {
            p4 = at<int32_t>(p1 + 316);
            x36 = fin(at<float>(p4));
            x37 = fin(at<float>(p4 + 4));
            x38 = fin(at<float>(p4 + 8));
            x39 = fin(at<float>(p4 + 12));
            x40 = vuadd(1.0f, 1.0f);
            at<float>(fr + 80) = vumul(vusub(vumul(x38, x36), vumul(x39, x37)), x40);
            at<float>(fr + 84) = vumul(vuadd(vumul(x38, x37), vumul(x36, x39)), x40);
            at<float>(fr + 88) = vuadd(vumul(vusub(vusub(0.0f, vumul(x36, x36)), vumul(x37, x37)), x40), 1.0f);
            at<float>(fr + 92) = vusub(1.0f, 1.0f);
            x41 = vuadd(0.0f, 1.0f);
            x42 = vumul(fin(at<float>(fr + 52)), fin(at<float>(fr + 84)));
            x43 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 48)), fin(at<float>(fr + 80)))), vumul(x41, x42)), vumul(x41, vumul(fin(at<float>(fr + 56)), fin(at<float>(fr + 88)))))) | 0)));
            if (x43 >= 0.0f)
            {
                if (x43 >= 0.39999998f)
                    goto L_13b8378;
            }
            else if (-0.39999998f >= x43)
                goto L_13b8378;
            p5 = fr + 16;
            x44 = at<float>(p5 + 4);
            x45 = at<float>(p5 + 8);
            x46 = at<float>(p5 + 12);
            at<float>(fr + 96) = vumul(fin(at<float>(p5)), 0.099999994f);
            at<float>(fr + 100) = vumul(fin(x44), 0.099999994f);
            at<float>(fr + 104) = vumul(fin(x45), 0.099999994f);
            at<float>(fr + 108) = x46;
            p6 = fr;
            x47 = at<float>(p6 + 4);
            x48 = at<float>(p6 + 8);
            x49 = at<float>(p6 + 12);
            x50 = at<float>(fr + 100);
            x51 = at<float>(fr + 104);
            p7 = fr;
            at<float>(p7) = vuadd(fin(at<float>(p6)), fin(at<float>(fr + 96)));
            at<float>(p7 + 4) = vuadd(fin(x47), fin(x50));
            at<float>(p7 + 8) = vuadd(fin(x48), fin(x51));
            at<float>(p7 + 12) = x49;
            n23 = at<int32_t>(p1 + 308);
            goto L_13b837c;
L_13b8378:;
            n23 = at<int32_t>(p1 + 308);
L_13b837c:;
            x52 = at<float>(fr + 36);
            x53 = at<float>(fr + 40);
            x54 = at<float>(n23 + 4);
            x55 = at<float>(n23 + 8);
            x56 = vusub(fin(at<float>(fr + 44)), fin(at<float>(n23 + 12)));
            p8 = fr + 96;
            at<float>(p8) = vusub(fin(at<float>(fr + 32)), fin(at<float>(n23)));
            at<float>(p8 + 4) = vusub(fin(x52), fin(x54));
            at<float>(p8 + 8) = vusub(fin(x53), fin(x55));
            at<float>(p8 + 12) = x56;
            p9 = fr;
            x57 = at<float>(p9 + 4);
            x58 = at<float>(p9 + 8);
            x59 = at<float>(p9 + 12);
            p10 = fr + 96;
            x60 = at<float>(p10 + 4);
            x61 = at<float>(p10 + 8);
            p11 = fr;
            at<float>(p11) = vusub(fin(at<float>(p9)), fin(at<float>(p10)));
            at<float>(p11 + 4) = vusub(fin(x57), fin(x60));
            at<float>(p11 + 8) = vusub(fin(x58), fin(x61));
            at<float>(p11 + 12) = x59;
            q1 = at<q128>(fr);
            w2 = q1.lo;
            w3 = q1.hi;
            x62 = vumul(x37, x39);
        }
        else
        {
            n24 = at<int32_t>(p1 + 316);
            vu.set(35, x6);
            vu.set(41, x29);
            vu.set(42, x30);
            vu.set(43, x31);
            slot::GetTurnYAngleFromGlobalDir(n24, fr + 48, fr, x63, nd, 0x13b81a8u);
            p12 = at<int32_t>(p1 + 316);
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 80, 0 - (toint(fdiv(fin(x63) * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x13b81f4u);
            x64 = fin(at<float>(p12));
            x65 = fin(at<float>(p12 + 4));
            x66 = fin(at<float>(p12 + 8));
            x67 = fin(at<float>(p12 + 12));
            x68 = fin(at<float>(fr + 80));
            x69 = fin(at<float>(fr + 84));
            x70 = fin(at<float>(fr + 88));
            x71 = fin(at<float>(fr + 92));
            at<float>(fr + 64) = vuadd(vuadd(vumul(x68, x67), vumul(x64, x71)), vusub(vumul(x69, x66), vumul(x65, x70)));
            at<float>(fr + 68) = vuadd(vuadd(vumul(x69, x67), vumul(x65, x71)), vusub(vumul(x70, x64), vumul(x66, x68)));
            at<float>(fr + 72) = vuadd(vuadd(vumul(x70, x67), vumul(x66, x71)), vusub(vumul(x68, x65), vumul(x64, x69)));
            at<float>(fr + 76) = vusub(vumul(x67, x71), vuadd(vuadd(vumul(x64, x68), vumul(x65, x69)), vumul(x66, x70)));
            vu.set(73, x8);
            vu.set(74, x9);
            vu.set(75, x32);
            tick(8);
            SetLayoutClassRootQuaternion(p1, fr + 64, fr);
            x56 = vu.get(31);
            x62 = vu.get(35);
            x29 = vu.get(41);
            x30 = vu.get(42);
            x31 = vu.get(43);
            x8 = vu.get(73);
            x9 = vu.get(74);
            x32 = vu.get(75);
            tick(8);
            GetPlaneFittingPoint(fr, fr + 16, at<int32_t>(p1 + 308));
            x72 = fin(g::f32_014669d8);
            x73 = at<float>(fr + 20);
            x74 = at<float>(fr + 24);
            x75 = at<float>(fr + 28);
            at<float>(fr + 96) = vumul(fin(at<float>(fr + 16)), x72);
            at<float>(fr + 100) = vumul(fin(x73), x72);
            at<float>(fr + 104) = vumul(fin(x74), x72);
            at<float>(fr + 108) = x75;
            p13 = fr;
            x76 = at<float>(p13 + 4);
            x77 = at<float>(p13 + 8);
            x78 = at<float>(p13 + 12);
            x79 = at<float>(fr + 100);
            x80 = at<float>(fr + 104);
            p14 = fr;
            at<float>(p14) = vuadd(fin(at<float>(p13)), fin(at<float>(fr + 96)));
            at<float>(p14 + 4) = vuadd(fin(x76), fin(x79));
            at<float>(p14 + 8) = vuadd(fin(x77), fin(x80));
            at<float>(p14 + 12) = x78;
            q2 = at<q128>(fr);
            w2 = q2.lo;
            w3 = q2.hi;
        }
        at<q128>(fr + 112) = q128{w2, w3};
        at<q128>(fr + 96) = q128{w2, w3};
        at<float>(fr + 116) = fin(at<float>(fr + 116)) - 1.0f;
        vu.hset(2, w3);
        vu.set(31, x56);
        vu.set(35, x62);
        vu.set(41, x29);
        vu.set(42, x30);
        vu.set(43, x31);
        vu.set(73, x8);
        vu.set(74, x9);
        vu.set(75, x32);
        n25 = slot::ClipCollisionFinder(fr + 128, fr + 96, fr + 112, p1 + 3616, fr, xd, nd, 0x13b83d4u);
        x6 = vu.get(35);
        x81 = vu.get(41);
        x82 = vu.get(42);
        x83 = vu.get(43);
        x84 = vu.get(73);
        x85 = vu.get(74);
        x86 = vu.get(75);
        w1 = vu.hget(2);
        p15 = at<int32_t>(fr + 212);
        if (n25 == 0)
        {
            x29 = x81;
            x30 = x82;
            x31 = x83;
            x8 = x84;
            x9 = x85;
            x32 = x86;
        }
        else
        {
            q3 = at<q128>(fr + 48);
            at<q128>(p15 + 96) = q3;
            vu.hset(2, q3.hi);
            slot::CopyGeometryPointer(p15 + 112, fr + 128, xd, nd, 0x13b83f0u);
            slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(fr + 208), at<int32_t>(at<int32_t>(linked<0x13b83f0u, 0x13b83f4u>()) + 4), fr, xd, nd, 0x13b8404u);
            x29 = x81;
            x30 = x82;
            x31 = x83;
            x8 = x84;
            x9 = x85;
            x32 = x86;
            w1 = q3.hi;
        }
    }
    vu.set(35, x6);
    vu.set(41, x29);
    vu.set(42, x30);
    vu.set(43, x31);
    vu.set(73, x8);
    vu.set(74, x9);
    vu.set(75, x32);
    vu.hset(2, w1);
}

// gamecore_sub_013B8438 (0x13b8438)
int32_t gamecore_sub_013B8438(int32_t n1, gptr<S7940> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    float x2 = vu.get(35);
    float x3 = vu.get(39);
    const uint32_t fr = sp - 496;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{};
    gptr<S1105> p2{};
    uint32_t nd{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{};
    float xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{};
    uint64_t w2{}, w3{};
    q128 q1{}, q2{}, q3{};
    at<int32_t>(fr + 364) = p1;
    at<int32_t>(fr + 360) = n1;
    n4 = p1->i32_0000;
    at<int32_t>(fr + 368) = n2;
    n5 = p1->i32_0004;
    n6 = n5 < n4 ? n5 : n4;
    at<int32_t>(fr + 372) = n3;
    if (n6 != 0)
    {
        n7 = n6 - 1;
        p2 = p1->p_000c;
        if (n7 != -1)
        {
            n8 = p2;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(n8) != 0)
                {
                    vu.hset(2, w1);
                    n9 = slot::GetCollisionDBAttributeAdr(n8, fr, xd, nd, 0x13b84bcu);
                    w2 = at<uint64_t>(n9);
                    if ((w2 & 0xf80000000ull) == 0xa00000000ull || (w2 & 0x3f800000000000ull) == 0x23000000000000ull)
                    {
                        n10 = at<int32_t>(fr + 368);
                        vu.set(31, x1);
                        vu.set(35, x2);
                        tick(8);
                        GetCollisionDBLastPointOnCurrentPlane(fr + 48, n8, n10, fr, xd);
                        x1 = vu.get(31);
                        x2 = vu.get(35);
                        w1 = vu.hget(2);
                        tick(8);
                        GetCollisionDBEdgeInfo(fr, n8, fr);
                        at<int32_t>(fr + 376) = 0;
                        p3 = fr;
                        for (;;)
                        {
                            tick(32);
                            x4 = fin(x3);
                            x5 = fin(x1);
                            n11 = at<int32_t>(fr + 376);
                            if (at<int32_t>(p3 + 12) != 0)
                            {
                                vu.hset(2, w1);
                                vu.set(35, x2);
                                tick(8);
                                GetCollisionDBEdgeVertexPoint(fr + 80, n8, n11, fr);
                                x2 = vu.get(35);
                                x6 = vu.get(41);
                                p4 = at<int32_t>(fr + 84);
                                q1 = at<q128>(at<int32_t>(fr + 80));
                                at<q128>(fr + 96) = q1;
                                x7 = at<float>(p4 + 4);
                                x8 = at<float>(p4 + 8);
                                x9 = at<float>(p4 + 12);
                                x10 = at<float>(fr + 100);
                                x11 = at<float>(fr + 104);
                                at<float>(fr + 112) = vusub(fin(at<float>(p4)), fin(at<float>(fr + 96)));
                                at<float>(fr + 116) = vusub(fin(x7), fin(x10));
                                at<float>(fr + 120) = vusub(fin(x8), fin(x11));
                                at<float>(fr + 124) = x9;
                                x12 = fin(at<float>(fr + 112));
                                x13 = fin(at<float>(fr + 116));
                                x14 = fin(at<float>(fr + 120));
                                x15 = fin(g::f32_001e0fb0);
                                x16 = fin(g::f32_001e0fb4);
                                x17 = fin(g::f32_001e0fb8);
                                x1 = vusub(x5, x5);
                                at<float>(fr + 144) = vusub(vumul(x13, x17), vumul(x16, x14));
                                at<float>(fr + 148) = vusub(vumul(x14, x15), vumul(x17, x12));
                                at<float>(fr + 152) = vusub(vumul(x12, x16), vumul(x15, x13));
                                at<float>(fr + 156) = x1;
                                x18 = at<float>(fr + 116);
                                x19 = at<float>(fr + 120);
                                x20 = at<float>(fr + 124);
                                x21 = g::f32_01469684;
                                x22 = g::f32_01469688;
                                at<float>(fr + 128) = vuadd(fin(at<float>(fr + 112)), fin(g::f32_01469680));
                                at<float>(fr + 132) = vuadd(fin(x18), fin(x21));
                                at<float>(fr + 136) = vuadd(fin(x19), fin(x22));
                                at<float>(fr + 140) = x20;
                                vu.hset(2, q1.hi);
                                tick(8);
                                CompletePlaneD(fr + 144, fr + 96);
                                tick(8);
                                x23 = GetPointDistanceFromPlane(fr + 144, at<int32_t>(fr + 372));
                                w1 = vu.hget(2);
                                if (0.0f >= fin(x23))
                                    n12 = 0;
                                else
                                {
                                    n13 = at<int32_t>(fr + 372);
                                    vu.set(31, x1);
                                    tick(8);
                                    n14 = GetPlaneCrossPos(fr + 160, fr + 144, n13, fr + 48, fr, xd);
                                    x1 = vu.get(31);
                                    x2 = vu.get(35);
                                    w1 = vu.hget(2);
                                    if (n14 == 0)
                                    {
                                        n15 = at<int32_t>(fr + 368);
                                        n16 = at<int32_t>(fr + 372);
                                        if (n15 == 0)
                                            goto L_13b8838;
                                        tick(8);
                                        n17 = GetPlaneCrossPos(fr + 160, fr + 144, n16, n15, fr, xd);
                                        x1 = vu.get(31);
                                        x2 = vu.get(35);
                                        w1 = vu.hget(2);
                                        if (n17 == 0)
                                            goto L_13b8838;
                                    }
                                    x24 = fin(x2);
                                    x25 = at<float>(fr + 164);
                                    x26 = at<float>(fr + 168);
                                    x27 = at<float>(fr + 172);
                                    p5 = fr + 96;
                                    x28 = at<float>(p5 + 4);
                                    x29 = at<float>(p5 + 8);
                                    p6 = fr + 176;
                                    at<float>(p6) = vusub(fin(at<float>(fr + 160)), fin(at<float>(p5)));
                                    at<float>(p6 + 4) = vusub(fin(x25), fin(x28));
                                    at<float>(p6 + 8) = vusub(fin(x26), fin(x29));
                                    at<float>(p6 + 12) = x27;
                                    p7 = fr + 112;
                                    x30 = fin(at<float>(p7));
                                    x31 = fin(at<float>(p7 + 4));
                                    x32 = fin(at<float>(p7 + 8));
                                    p8 = fr + 128;
                                    x33 = fin(at<float>(p8));
                                    x34 = fin(at<float>(p8 + 4));
                                    x35 = fin(at<float>(p8 + 8));
                                    p9 = fr + 176;
                                    x36 = fin(at<float>(p9));
                                    x37 = fin(at<float>(p9 + 4));
                                    x38 = fin(at<float>(p9 + 8));
                                    x1 = at<float>(p9 + 12);
                                    x39 = vusub(vumul(x31, x35), vumul(x34, x32));
                                    x40 = vusub(vumul(x32, x33), vumul(x35, x30));
                                    x41 = vusub(vumul(x30, x34), vumul(x33, x31));
                                    x42 = vusub(x24, x24);
                                    x43 = vusub(vumul(x40, x35), vumul(x34, x41));
                                    x44 = vusub(vumul(x41, x33), vumul(x35, x39));
                                    x45 = vusub(vumul(x39, x34), vumul(x33, x40));
                                    x46 = vusub(x4, x4);
                                    x47 = vuadd(0.0f, 1.0f);
                                    x48 = vuadd(0.0f, 1.0f);
                                    x49 = vusub(vumul(x40, x32), vumul(x31, x41));
                                    x50 = vusub(vumul(x41, x30), vumul(x32, x39));
                                    x51 = vusub(vumul(x39, x31), vumul(x30, x40));
                                    x3 = vusub(x46, x46);
                                    x52 = vuadd(0.0f, 1.0f);
                                    x53 = vuadd(0.0f, 1.0f);
                                    at<float>(fr + 352) = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x43, x36)), vumul(x47, vumul(x44, x37))), vumul(x47, vumul(x45, x38)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x43, x30)), vumul(x48, vumul(x44, x31))), vumul(x48, vumul(x45, x32)))) | 0))));
                                    at<float>(fr + 356) = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x49, x36)), vumul(x52, vumul(x50, x37))), vumul(x52, vumul(x51, x38)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x49, x33)), vumul(x53, vumul(x50, x34))), vumul(x53, vumul(x51, x35)))) | 0))));
                                    x54 = fin(at<float>(fr + 352));
                                    if (-2e-05f >= x54)
                                        n18 = 0;
                                    else
                                    {
                                        x55 = fin(at<float>(fr + 356));
                                        n18 = -2e-05f >= x55 || x54 + x55 - 1.0f >= 2e-05f ? 0 : 1;
                                    }
                                    if (n18 != 0)
                                    {
                                        q2 = at<q128>(fr + 160);
                                        w3 = q2.lo;
                                        w1 = q2.hi;
                                        x2 = x42;
                                    }
                                    else
                                    {
                                        p10 = fr + 128;
                                        x56 = fin(at<float>(p10));
                                        x57 = fin(at<float>(p10 + 4));
                                        x58 = fin(at<float>(p10 + 8));
                                        x59 = fin(g::f32_01469680);
                                        x60 = fin(g::f32_01469684);
                                        x61 = fin(g::f32_01469688);
                                        p11 = fr + 176;
                                        x62 = fin(at<float>(p11));
                                        x63 = fin(at<float>(p11 + 4));
                                        x64 = fin(at<float>(p11 + 8));
                                        x1 = at<float>(p11 + 12);
                                        x65 = vusub(vumul(x57, x61), vumul(x60, x58));
                                        x66 = vusub(vumul(x58, x59), vumul(x61, x56));
                                        x67 = vusub(vumul(x56, x60), vumul(x59, x57));
                                        x2 = vusub(x42, x42);
                                        x68 = vusub(vumul(x66, x61), vumul(x60, x67));
                                        x69 = vusub(vumul(x67, x59), vumul(x61, x65));
                                        x70 = vusub(vumul(x65, x60), vumul(x59, x66));
                                        x71 = vusub(x3, x3);
                                        x72 = vuadd(0.0f, 1.0f);
                                        x73 = vuadd(0.0f, 1.0f);
                                        x74 = vusub(vumul(x66, x58), vumul(x57, x67));
                                        x75 = vusub(vumul(x67, x56), vumul(x58, x65));
                                        x76 = vusub(vumul(x65, x57), vumul(x56, x66));
                                        x3 = vusub(x71, x71);
                                        x77 = vuadd(0.0f, 1.0f);
                                        x78 = vuadd(0.0f, 1.0f);
                                        at<float>(fr + 352) = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x68, x62)), vumul(x72, vumul(x69, x63))), vumul(x72, vumul(x70, x64)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x68, x56)), vumul(x73, vumul(x69, x57))), vumul(x73, vumul(x70, x58)))) | 0))));
                                        at<float>(fr + 356) = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x74, x62)), vumul(x77, vumul(x75, x63))), vumul(x77, vumul(x76, x64)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x74, x59)), vumul(x78, vumul(x75, x60))), vumul(x78, vumul(x76, x61)))) | 0))));
                                        x79 = fin(at<float>(fr + 352));
                                        if (-2e-05f >= x79)
                                            n19 = 0;
                                        else
                                        {
                                            x80 = fin(at<float>(fr + 356));
                                            n19 = -2e-05f >= x80 || x79 + x80 - 1.0f >= 2e-05f ? 0 : 1;
                                        }
                                        q3 = at<q128>(fr + 160);
                                        if (n19 == 0)
                                        {
                                            w1 = q3.hi;
                                            goto L_13b8838;
                                        }
                                        w3 = q3.lo;
                                        w1 = q3.hi;
                                    }
                                    at<q128>(fr + 64) = q128{w3, w1};
                                    n12 = 1;
                                    goto L_13b883c;
L_13b8838:;
                                    n12 = 0;
                                }
L_13b883c:;
                                p12 = at<int32_t>(fr + 80);
                                if (n12 != 0)
                                {
                                    p13 = at<int32_t>(fr + 84);
                                    x81 = vusub(fin(at<float>(fr + 64)), fin(at<float>(p12)));
                                    x82 = vusub(fin(at<float>(fr + 72)), fin(at<float>(p12 + 8)));
                                    x83 = vusub(fin(at<float>(p13)), fin(at<float>(p12)));
                                    x84 = vusub(fin(at<float>(p13 + 8)), fin(at<float>(p12 + 8)));
                                    x85 = vumul(x84, x84);
                                    w1 = (uint64_t)(uint32_t)asint(x85) | sx64(asint(vusub(fin(at<float>(p13 + 12)), fin(at<float>(p12 + 12))))) << 32;
                                    x86 = 1.0f - fsqrt(fdiv(fin(asfloat((uint32_t)(asint(vuadd(vumul(x81, x81), vumul(x82, x82))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vumul(x83, x83), x85)) | 0)))));
                                    vu.hset(2, w1);
                                    tick(8);
                                    n20 = GetCollisionEdgePointerOtherSideCollisionEdge(fr + 192, p3, fr);
                                    if (n20 == 0)
                                        goto L_13b88ad;
                                    vu.set(35, x2);
                                    n21 = slot::GetCollisionDBPlane(n8, fr, xd, nd, 0x13b88b8u);
                                    n22 = slot::GetCollisionDBPlane(fr + 192, fr, xd, nd, 0x13b88c4u);
                                    x87 = at<float>(p13 + 4);
                                    x88 = at<float>(p13 + 8);
                                    x89 = at<float>(p13 + 12);
                                    x90 = at<float>(p12 + 4);
                                    x91 = at<float>(p12 + 8);
                                    p14 = fr + 208;
                                    at<float>(p14) = vusub(fin(at<float>(p13)), fin(at<float>(p12)));
                                    at<float>(p14 + 4) = vusub(fin(x87), fin(x90));
                                    at<float>(p14 + 8) = vusub(fin(x88), fin(x91));
                                    at<float>(p14 + 12) = x89;
                                    p15 = fr + 208;
                                    x92 = fin(at<float>(p15));
                                    x93 = fin(at<float>(p15 + 4));
                                    x94 = fin(at<float>(p15 + 8));
                                    x95 = at<float>(p15 + 12);
                                    x96 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x92, x92)), vumul(1.0f, vumul(x93, x93))), vumul(1.0f, vumul(x94, x94))));
                                    p16 = fr + 208;
                                    at<float>(p16) = vumul(x92, x96);
                                    at<float>(p16 + 4) = vumul(x93, x96);
                                    at<float>(p16 + 8) = vumul(x94, x96);
                                    at<float>(p16 + 12) = x95;
                                    x97 = at<float>(p12 + 4);
                                    x98 = at<float>(p12 + 8);
                                    x99 = at<float>(p12 + 12);
                                    x100 = at<float>(p13 + 4);
                                    x101 = at<float>(p13 + 8);
                                    x102 = vusub(1.0f, x86);
                                    at<float>(fr + 64) = vuadd(vumul(fin(at<float>(p12)), x86), vumul(fin(at<float>(p13)), x102));
                                    at<float>(fr + 68) = vuadd(vumul(fin(x97), x86), vumul(fin(x100), x102));
                                    at<float>(fr + 72) = vuadd(vumul(fin(x98), x86), vumul(fin(x101), x102));
                                    at<float>(fr + 76) = x99;
                                    tick(8);
                                    charrootdyn_getEdgeEffectivityCheckRayPosition(fr + 224, fr + 240, fr + 256, n21, n22, fr + 64, fr + 208, 0.099999994f);
                                    n23 = at<int32_t>(fr + 364);
                                    vu.set(35, x102);
                                    vu.set(39, x3);
                                    n24 = slot::ClipCollisionFinder(fr + 272, fr + 240, fr + 224, n23, fr, xd, nd, 0x13b896cu);
                                    x1 = vu.get(31);
                                    x2 = vu.get(35);
                                    x3 = vu.get(39);
                                    w1 = vu.hget(2);
                                    if (n24 != 0)
                                    {
                                        n25 = at<int32_t>(fr + 376);
                                        goto L_13b89b4;
                                    }
                                    n26 = slot::ClipCollisionFinder(fr + 272, fr + 224, fr + 256, at<int32_t>(fr + 364), fr, xd, nd, 0x13b8988u);
                                    x1 = vu.get(31);
                                    x2 = vu.get(35);
                                    x3 = vu.get(39);
                                    w1 = vu.hget(2);
                                    if (n26 != 0)
                                    {
                                        n25 = at<int32_t>(fr + 376);
                                        goto L_13b89b4;
                                    }
                                    n27 = at<int32_t>(fr + 360);
L_13b8994:;
                                    vu.hset(2, w1);
                                    tick(8);
                                    MakeGeometryPointerCollisionEdgeInfo(n27, p3, 0, x86);
                                    n28 = 1;
                                    goto L_13b89dc;
                                }
                            }
                            n25 = at<int32_t>(fr + 376);
L_13b89b4:;
                            at<int32_t>(fr + 376) = n25 + 1;
                            if (n25 + 1 >= 3)
                                break;
                            p3 += 16;
                        }
                    }
                }
                if (n7 - 1 == -1)
                    goto L_13b89d8;
                n8 += 8;
                n7 -= 1;
            }
L_13b88ad:;
            n27 = at<int32_t>(fr + 360);
            goto L_13b8994;
        }
    }
L_13b89d8:;
    n28 = 0;
L_13b89dc:;
    vu.set(35, x2);
    vu.set(39, x3);
    vu.hset(2, w1);
    return n28;
}

// player_initAvoidDangerCliffWork (0x13b8a18)
void player_initAvoidDangerCliffWork(int32_t n1, gptr<S7941> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    p1->i32_0000 = 0;
    uint32_t nd{};
    float xd{};
    slot::CopyGeometryPointer((uint32_t)p1 + 16, g::a_0118cf90, xd, nd, 0x13b8a4cu);
    slot::CopyGeometryPointer((uint32_t)p1 + 112, g::a_0118cf90, xd, nd, 0x13b8a58u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b8a60u);
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    p1->q_0050 = q1;
    const int32_t n2 = at<int32_t>(at<int32_t>(linked<0x13b8a60u, 0x13b8a74u>()) + 4);
    vu.hset(2, q1.hi);
    slot::CharaCtrlResetScriptCtrlStatus(n1, n2, fr, xd, nd, 0x13b8a80u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b8a80u, 0x13b8a84u>()) + 4), sp, xd, nd, 0x0u);
}

// player_resetAvoidDangerCliffWork (0x13b8aa8)
void player_resetAvoidDangerCliffWork(int32_t n1, gptr<S7942> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    p1->i32_0000 = 0;
    uint32_t nd{};
    float xd{};
    slot::CopyGeometryPointer((uint32_t)p1 + 16, g::a_0118cf90, xd, nd, 0x13b8adcu);
    slot::CopyGeometryPointer((uint32_t)p1 + 112, g::a_0118cf90, xd, nd, 0x13b8ae8u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b8af0u);
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    p1->q_0050 = q1;
    const int32_t n2 = at<int32_t>(at<int32_t>(linked<0x13b8af0u, 0x13b8b04u>()) + 4);
    vu.hset(2, q1.hi);
    slot::CharaCtrlResetScriptCtrlStatus(n1, n2, fr, xd, nd, 0x13b8b10u);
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
    tick(8);
    const int32_t n3 = gamecore_sub_013B8438(n2 + 16, p1 + 3616, at<int32_t>(p1 + 312), at<int32_t>(p1 + 308), fr);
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

// player_AvoidDangerCliff (0x13b8cf0)
float player_AvoidDangerCliff(int32_t n1, uint32_t p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    tick(8);
    player_HellDangerDetect(n1, p1, fr);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x13b8d1cu);
    const uint32_t p3 = linked<0x13b8d24u, 0x13b8d28u>();
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(p3) + 4), fr, xd, nd, 0x13b8d38u);
    tick(8);
    const int32_t n2 = gamecore_sub_013B8438(p1 + 16, p2 + 3616, at<int32_t>(p2 + 312), at<int32_t>(p2 + 308), fr);
    if (n2 != 0)
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(p3) + 4), fr, xd, nd, 0x13b8d60u);
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b8d68u);
    const uint32_t p5 = at<int32_t>(p4 + 308);
    const float x1 = vusub(fin(at<float>(p1 + 80)), fin(at<float>(p5)));
    const float x2 = vusub(fin(at<float>(p1 + 84)), fin(at<float>(p5 + 4)));
    const float x3 = vusub(fin(at<float>(p1 + 88)), fin(at<float>(p5 + 8)));
    const float x4 = vumul(x2, x2);
    const float x5 = vumul(x3, x3);
    uint64_t w1{};
    if (!(0.009999998f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x1, x1), x4), x5)) | 0)))))
    {
        w1 = (uint64_t)(uint32_t)asint(x5) | sx64(asint(vusub(fin(at<float>(p1 + 92)), fin(at<float>(p5 + 12))))) << 32;
        vu.hset(2, w1);
        return 0.009999998f;
    }
    q128 q1 = at<q128>(p5);
    at<q128>(p1 + 80) = q1;
    w1 = q1.hi;
    vu.hset(2, w1);
    return 0.009999998f;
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

// nico_execPlayerFringe (0x13ba2d8)
int32_t nico_execPlayerFringe(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ba314u);
    const uint32_t p2 = at<int32_t>(p1 + 376);
    int32_t n3 = at<int16_t>(p2 + 4);
    int32_t n4 = at<int32_t>(p2);
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x13ba32cu);
    if (p3 != 0 && at<int32_t>(p3 + 4208) != 1)
    {
        g::i32_01466a04 = 0;
        g::i32_01466a00 = 0;
    }
    int32_t n5 = g::i32_01466a00;
    if (n5 == 0)
    {
        if (n3 <= 0)
            return n5;
        int32_t n6 = n4;
        for (;;)
        {
            tick(32);
            n5 = slot::getClothDynamics(n6, p1, n2, g::a_013ba790, 0, x1, x2, fr, xd, nd, 0x13ba3e4u);
            if (n3 - 1 == 0)
                break;
            n3 -= 1;
            n6 = n4 + 144;
            n4 += 144;
        }
    }
    else if (n3 > 0)
    {
        int32_t n7 = 0;
        int32_t n8 = n4;
        for (;;)
        {
            tick(32);
            n5 = slot::getClothDynamics(n8, p1, n2, g::a_013b9ee8, 0, x1, x2, fr, xd, nd, 0x13ba394u);
            if (n7 + 1 >= n3)
                break;
            n7 += 1;
            n8 = n4 + 144;
            n4 += 144;
        }
        return n5;
    }
    return n5;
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

// gamecore_sub_013BA928 (0x13ba928)
int32_t gamecore_sub_013BA928(gptr<S7948> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 176;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    slot::iosTransMatrixF(fr + 64, g::a_001e0f00, -3e+02f, 11.299999f, -277.25f, fr, xd, nd, 0x13ba970u);
    iosMulRotMatrixYInt16(fr + 64, fr + 64, 16384, fr);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w3);
    const float x9 = asfloat((uint32_t)(w3 >> 32));
    const float x10 = asfloat((uint32_t)w6);
    const float x11 = asfloat((uint32_t)(w6 >> 32));
    const float x12 = asfloat((uint32_t)w4);
    const float x13 = asfloat((uint32_t)(w4 >> 32));
    const float x14 = asfloat((uint32_t)w7);
    const float x15 = asfloat((uint32_t)(w7 >> 32));
    const float x16 = asfloat((uint32_t)w5);
    const float x17 = asfloat((uint32_t)(w5 >> 32));
    const float x18 = asfloat((uint32_t)w8);
    const float x19 = asfloat((uint32_t)(w8 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = fin(at<float>(fr + 128));
    const float x38 = fin(at<float>(fr + 132));
    const float x39 = at<float>(fr + 136);
    const float x40 = at<float>(fr + 140);
    const float x41 = vumul(x38, x38);
    const float x42 = asfloat((uint32_t)(asint(vuadd(vumul(x37, x37), x41)) | 0));
    int32_t n1{};
    float x43{};
    if (fin(x42) >= 0.08999999f)
    {
        n1 = 0;
        x43 = 0.08999999f;
    }
    else
    {
        x43 = fdiv(0.29999998f, fsqrt(x42));
        const float x44 = at<float>(fr + 132);
        const float x45 = at<float>(fr + 136);
        const float x46 = at<float>(fr + 140);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x43);
        at<float>(fr + 132) = vumul(fin(x44), x43);
        at<float>(fr + 136) = x45;
        at<float>(fr + 140) = x46;
        const float x47 = fin(at<float>(fr + 128));
        const float x48 = fin(at<float>(fr + 132));
        const float x49 = fin(at<float>(fr + 136));
        const float x50 = fin(at<float>(fr + 140));
        const float x51 = at<float>(fr + 68);
        const float x52 = at<float>(fr + 72);
        const float x53 = at<float>(fr + 76);
        const float x54 = at<float>(fr + 84);
        const float x55 = at<float>(fr + 88);
        const float x56 = at<float>(fr + 92);
        const float x57 = at<float>(fr + 100);
        const float x58 = at<float>(fr + 104);
        const float x59 = at<float>(fr + 108);
        const float x60 = at<float>(fr + 116);
        const float x61 = at<float>(fr + 120);
        const float x62 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x47), vumul(fin(at<float>(fr + 80)), x48)), vumul(fin(at<float>(fr + 96)), x49)), vumul(fin(at<float>(fr + 112)), x50));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(fin(x60), x50));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(fin(x61), x50));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(fin(x62), x50));
        n1 = 1;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x39) | sx64(asint(x40)) << 32);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    r_f0 = x43;
    return n1;
}

// gamecore_sub_013BAAC8 (0x13baac8)
int32_t gamecore_sub_013BAAC8(gptr<S7949> p1, gptr<S7950> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(115);
    const uint32_t fr = sp - 192;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x13bab04u);
    iosMulRotMatrixZInt16(fr + 64, at<int32_t>(p3 + 344) + 1472, -8192, fr);
    slot::iosMulRotMatrixXInt16(fr + 64, fr + 64, 3640, fr, xd, nd, 0x13bab2cu);
    slot::iosTransMatrixF(fr + 64, fr + 64, 0.0f, 0.29999998f, 0.0f, fr, xd, nd, 0x13bab44u);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w4 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w7 = (uint64_t)(uint32_t)q3.lo | w2 << 32;
    const uint64_t w8 = q3.lo >> 32 | w2 >> 32 << 32;
    const uint64_t w9 = (uint64_t)(uint32_t)q3.hi | w3 << 32;
    const uint64_t w10 = q3.hi >> 32 | w3 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w4);
    const float x9 = asfloat((uint32_t)(w4 >> 32));
    const float x10 = asfloat((uint32_t)w7);
    const float x11 = asfloat((uint32_t)(w7 >> 32));
    const float x12 = asfloat((uint32_t)w5);
    const float x13 = asfloat((uint32_t)(w5 >> 32));
    const float x14 = asfloat((uint32_t)w8);
    const float x15 = asfloat((uint32_t)(w8 >> 32));
    const float x16 = asfloat((uint32_t)w6);
    const float x17 = asfloat((uint32_t)(w6 >> 32));
    const float x18 = asfloat((uint32_t)w9);
    const float x19 = asfloat((uint32_t)(w9 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    float x37 = at<float>(fr + 136);
    int32_t n1{};
    if (fin(x37) >= 0.29999998f)
        n1 = 0;
    else
    {
        const float x38 = fin(at<float>(fr + 128));
        const float x39 = fin(at<float>(fr + 132));
        const float x40 = vumul(x39, x39);
        w1 = (uint64_t)(uint32_t)asint(at<float>(fr + 136)) | sx64(asint(at<float>(fr + 140))) << 32;
        const float x41 = asfloat((uint32_t)(asint(vuadd(vumul(x38, x38), x40)) | 0));
        x37 = p2->f32_0004;
        const float x42 = fin(x37) + 0.29999998f;
        if (fin(x41) >= x42 * x42)
            n1 = 0;
        else
        {
            x37 = fdiv(x42, fsqrt(x41));
            const float x43 = at<float>(fr + 132);
            const float x44 = at<float>(fr + 136);
            const float x45 = at<float>(fr + 140);
            at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x37);
            at<float>(fr + 132) = vumul(fin(x43), x37);
            at<float>(fr + 136) = x44;
            at<float>(fr + 140) = x45;
            const float x46 = fin(at<float>(fr + 128));
            const float x47 = fin(at<float>(fr + 132));
            const float x48 = fin(at<float>(fr + 136));
            const float x49 = fin(at<float>(fr + 140));
            const float x50 = at<float>(fr + 68);
            const float x51 = at<float>(fr + 72);
            const float x52 = at<float>(fr + 76);
            const float x53 = at<float>(fr + 84);
            const float x54 = at<float>(fr + 88);
            const float x55 = at<float>(fr + 92);
            const float x56 = at<float>(fr + 100);
            const float x57 = at<float>(fr + 104);
            const float x58 = at<float>(fr + 108);
            const float x59 = at<float>(fr + 116);
            const float x60 = at<float>(fr + 120);
            const float x61 = at<float>(fr + 124);
            p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x46), vumul(fin(at<float>(fr + 80)), x47)), vumul(fin(at<float>(fr + 96)), x48)), vumul(fin(at<float>(fr + 112)), x49));
            p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x50), x46), vumul(fin(x53), x47)), vumul(fin(x56), x48)), vumul(fin(x59), x49));
            p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x51), x46), vumul(fin(x54), x47)), vumul(fin(x57), x48)), vumul(fin(x60), x49));
            p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x52), x46), vumul(fin(x55), x47)), vumul(fin(x58), x48)), vumul(fin(x61), x49));
            n1 = 1;
        }
    }
    vu.hset(2, w1);
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w5);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w8);
    vu.hset(15, w10);
    r_f0 = x37;
    return n1;
}

// gamecore_sub_013BAC98 (0x13bac98)
int32_t gamecore_sub_013BAC98(gptr<S7951> p1, gptr<S7952> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(115);
    const uint32_t fr = sp - 368;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x13bacd8u);
    iosMulRotMatrixZInt16(fr + 64, at<int32_t>(p3 + 344) + 1472, -8192, fr);
    slot::iosMulRotMatrixXInt16(fr + 64, fr + 64, 3640, fr, xd, nd, 0x13bad00u);
    slot::iosTransMatrixF(fr + 64, fr + 64, 0.0f, 0.29999998f, 0.0f, fr, xd, nd, 0x13bad18u);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w4 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w7 = (uint64_t)(uint32_t)q3.lo | w2 << 32;
    const uint64_t w8 = q3.lo >> 32 | w2 >> 32 << 32;
    const uint64_t w9 = (uint64_t)(uint32_t)q3.hi | w3 << 32;
    const uint64_t w10 = q3.hi >> 32 | w3 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w4);
    const float x9 = asfloat((uint32_t)(w4 >> 32));
    const float x10 = asfloat((uint32_t)w7);
    const float x11 = asfloat((uint32_t)(w7 >> 32));
    const float x12 = asfloat((uint32_t)w5);
    const float x13 = asfloat((uint32_t)(w5 >> 32));
    const float x14 = asfloat((uint32_t)w8);
    const float x15 = asfloat((uint32_t)(w8 >> 32));
    const float x16 = asfloat((uint32_t)w6);
    const float x17 = asfloat((uint32_t)(w6 >> 32));
    const float x18 = asfloat((uint32_t)w9);
    const float x19 = asfloat((uint32_t)(w9 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    uint32_t n1{};
    if (fin(at<float>(fr + 136)) >= 0.29999998f)
        n1 = 0;
    else
    {
        const float x37 = fin(at<float>(fr + 128));
        const float x38 = fin(at<float>(fr + 132));
        const float x39 = vumul(x38, x38);
        w1 = (uint64_t)(uint32_t)asint(at<float>(fr + 136)) | sx64(asint(at<float>(fr + 140))) << 32;
        const float x40 = asfloat((uint32_t)(asint(vuadd(vumul(x37, x37), x39)) | 0));
        const float x41 = fin(p2->f32_0004) + 0.29999998f;
        if (fin(x40) >= x41 * x41)
            n1 = 0;
        else
        {
            const float x42 = fdiv(x41, fsqrt(x40));
            const float x43 = at<float>(fr + 132);
            const float x44 = at<float>(fr + 136);
            const float x45 = at<float>(fr + 140);
            at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x42);
            at<float>(fr + 132) = vumul(fin(x43), x42);
            at<float>(fr + 136) = x44;
            at<float>(fr + 140) = x45;
            const float x46 = fin(at<float>(fr + 128));
            const float x47 = fin(at<float>(fr + 132));
            const float x48 = fin(at<float>(fr + 136));
            const float x49 = fin(at<float>(fr + 140));
            const float x50 = at<float>(fr + 68);
            const float x51 = at<float>(fr + 72);
            const float x52 = at<float>(fr + 76);
            const float x53 = at<float>(fr + 84);
            const float x54 = at<float>(fr + 88);
            const float x55 = at<float>(fr + 92);
            const float x56 = at<float>(fr + 100);
            const float x57 = at<float>(fr + 104);
            const float x58 = at<float>(fr + 108);
            const float x59 = at<float>(fr + 116);
            const float x60 = at<float>(fr + 120);
            const float x61 = at<float>(fr + 124);
            p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x46), vumul(fin(at<float>(fr + 80)), x47)), vumul(fin(at<float>(fr + 96)), x48)), vumul(fin(at<float>(fr + 112)), x49));
            p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x50), x46), vumul(fin(x53), x47)), vumul(fin(x56), x48)), vumul(fin(x59), x49));
            p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x51), x46), vumul(fin(x54), x47)), vumul(fin(x57), x48)), vumul(fin(x60), x49));
            p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x52), x46), vumul(fin(x55), x47)), vumul(fin(x58), x48)), vumul(fin(x61), x49));
            n1 = 1;
        }
    }
    const int32_t n2 = p2->i32_0000;
    vu.hset(2, w1);
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w5);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w8);
    vu.hset(15, w10);
    slot::GetMotionNodeQuaternionPos(fr + 128, fr + 272, n2, 65536, 1, fr, xd, nd, 0x13bae60u);
    uint64_t w11 = vu.hget(2);
    const float x62 = vuadd(0.0f, 1.0f);
    const float x63 = vuadd(0.0f, 1.0f);
    const float x64 = vuadd(0.0f, 1.0f);
    const uint32_t p4 = fr + 128;
    const float x65 = fin(at<float>(p4 + 12));
    const float x66 = vumul(fin(at<float>(p4 + 4)), x64);
    const float x67 = vumul(fin(at<float>(p4 + 8)), x62);
    const float x68 = vumul(fin(at<float>(p4)), x63);
    const float x69 = vuadd(x66, vumul(0.0f, 0.0f));
    const float x70 = vuadd(x67, vumul(0.0f, 0.0f));
    const float x71 = vuadd(x68, vumul(0.0f, 0.0f));
    const float x72 = vuadd(x66, vumul(x69, x62));
    const float x73 = vuadd(x67, vumul(x70, x63));
    const float x74 = vuadd(x68, vumul(x71, x64));
    const float x75 = vumul(x69, x72);
    const float x76 = vumul(x70, x73);
    const float x77 = vumul(x71, x74);
    const float x78 = vumul(x70, x74);
    const float x79 = vumul(x71, x72);
    const float x80 = vumul(x69, x73);
    at<float>(fr + 208) = vusub(x62, vuadd(vumul(x76, x64), vumul(x75, x62)));
    at<float>(fr + 212) = vusub(x79, vumul(x73, x65));
    at<float>(fr + 216) = vuadd(vumul(vuadd(x78, vumul(x72, x65)), x63), vumul(0.0f, 0.0f));
    at<float>(fr + 220) = 0.0f;
    at<float>(fr + 224) = vuadd(vumul(vuadd(x79, vumul(x73, x65)), x64), vumul(0.0f, 0.0f));
    at<float>(fr + 228) = vusub(x63, vuadd(vumul(x77, x62), vumul(x76, x63)));
    at<float>(fr + 232) = vusub(x80, vumul(x74, x65));
    at<float>(fr + 236) = 0.0f;
    at<float>(fr + 240) = vusub(x78, vumul(x72, x65));
    at<float>(fr + 244) = vuadd(vumul(vuadd(x80, vumul(x74, x65)), x62), vumul(0.0f, 0.0f));
    at<float>(fr + 248) = vusub(x64, vuadd(vumul(x75, x63), vumul(x77, x64)));
    at<float>(fr + 252) = 0.0f;
    const uint32_t p5 = fr + 272;
    const float x81 = at<float>(p5 + 4);
    const float x82 = at<float>(p5 + 8);
    at<float>(fr + 256) = at<float>(p5);
    at<float>(fr + 260) = x81;
    at<float>(fr + 264) = x82;
    at<float>(fr + 268) = 1.0f;
    iosMulRotMatrixZInt16(fr + 208, fr + 208, 9102, fr);
    slot::iosTransMatrixF(fr + 208, fr + 208, 0.0f, 0.29999998f, 0.0f, fr, xd, nd, 0x13baf14u);
    const float x83 = vusub(0.0f, 1.0f);
    const float x84 = vumul(fin(at<float>(fr + 256)), x83);
    const float x85 = vumul(fin(at<float>(fr + 260)), x83);
    const float x86 = vumul(fin(at<float>(fr + 264)), x83);
    const float x87 = vusub(x7, x7);
    q128 q4 = at<q128>(fr + 208);
    q128 q5 = at<q128>(fr + 224);
    q128 q6 = at<q128>(fr + 240);
    const uint64_t w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w13 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w14 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
    const uint64_t w15 = q4.lo >> 32 | q5.lo >> 32 << 32;
    const uint64_t w16 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
    const uint64_t w17 = (uint64_t)(uint32_t)q6.lo | w12 << 32;
    const uint64_t w18 = q6.lo >> 32 | w12 >> 32 << 32;
    const uint64_t w19 = (uint64_t)(uint32_t)q6.hi | w13 << 32;
    const uint64_t w20 = q6.hi >> 32 | w13 >> 32 << 32;
    const float x88 = asfloat((uint32_t)w14);
    const float x89 = asfloat((uint32_t)(w14 >> 32));
    const float x90 = asfloat((uint32_t)w17);
    const float x91 = asfloat((uint32_t)(w17 >> 32));
    const float x92 = asfloat((uint32_t)w15);
    const float x93 = asfloat((uint32_t)(w15 >> 32));
    const float x94 = asfloat((uint32_t)w18);
    const float x95 = asfloat((uint32_t)(w18 >> 32));
    const float x96 = asfloat((uint32_t)w16);
    const float x97 = asfloat((uint32_t)(w16 >> 32));
    const float x98 = asfloat((uint32_t)w19);
    const float x99 = asfloat((uint32_t)(w19 >> 32));
    const float x100 = vuadd(vuadd(vuadd(vumul(fin(x91), x84), vumul(fin(x95), x85)), vumul(fin(x99), x86)), vumul(1.0f, x87));
    at<float>(fr + 144) = x88;
    at<float>(fr + 148) = x89;
    at<float>(fr + 152) = x90;
    at<float>(fr + 156) = x91;
    at<float>(fr + 160) = x92;
    at<float>(fr + 164) = x93;
    at<float>(fr + 168) = x94;
    at<float>(fr + 172) = x95;
    at<float>(fr + 176) = x96;
    at<float>(fr + 180) = x97;
    at<float>(fr + 184) = x98;
    at<float>(fr + 188) = x99;
    at<float>(fr + 192) = vuadd(vuadd(vuadd(vumul(fin(x88), x84), vumul(fin(x92), x85)), vumul(fin(x96), x86)), vumul(0.0f, x87));
    at<float>(fr + 196) = vuadd(vuadd(vuadd(vumul(fin(x89), x84), vumul(fin(x93), x85)), vumul(fin(x97), x86)), vumul(0.0f, x87));
    at<float>(fr + 200) = vuadd(vuadd(vuadd(vumul(fin(x90), x84), vumul(fin(x94), x85)), vumul(fin(x98), x86)), vumul(0.0f, x87));
    at<float>(fr + 204) = vuadd(vusub(x100, x100), 1.0f);
    const float x101 = fin(p1->f32_0000);
    const float x102 = fin(p1->f32_0004);
    const float x103 = fin(p1->f32_0008);
    const float x104 = fin(p1->f32_000c);
    const float x105 = at<float>(fr + 148);
    const float x106 = at<float>(fr + 152);
    const float x107 = at<float>(fr + 156);
    const float x108 = at<float>(fr + 164);
    const float x109 = at<float>(fr + 168);
    const float x110 = at<float>(fr + 172);
    const float x111 = at<float>(fr + 180);
    const float x112 = at<float>(fr + 184);
    const float x113 = at<float>(fr + 188);
    const float x114 = at<float>(fr + 196);
    const float x115 = at<float>(fr + 200);
    const float x116 = at<float>(fr + 204);
    at<float>(fr + 288) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x101), vumul(fin(at<float>(fr + 160)), x102)), vumul(fin(at<float>(fr + 176)), x103)), vumul(fin(at<float>(fr + 192)), x104));
    at<float>(fr + 292) = vuadd(vuadd(vuadd(vumul(fin(x105), x101), vumul(fin(x108), x102)), vumul(fin(x111), x103)), vumul(fin(x114), x104));
    at<float>(fr + 296) = vuadd(vuadd(vuadd(vumul(fin(x106), x101), vumul(fin(x109), x102)), vumul(fin(x112), x103)), vumul(fin(x115), x104));
    at<float>(fr + 300) = vuadd(vuadd(vuadd(vumul(fin(x107), x101), vumul(fin(x110), x102)), vumul(fin(x113), x103)), vumul(fin(x116), x104));
    float x117 = at<float>(fr + 296);
    int32_t n3{};
    if (0.0f >= fin(x117))
        n3 = n1;
    else
    {
        const float x118 = fin(at<float>(fr + 288));
        const float x119 = fin(at<float>(fr + 292));
        const float x120 = vumul(x119, x119);
        w11 = (uint64_t)(uint32_t)asint(at<float>(fr + 296)) | sx64(asint(at<float>(fr + 300))) << 32;
        const float x121 = asfloat((uint32_t)(asint(vuadd(vumul(x118, x118), x120)) | 0));
        if (fin(x121) >= 0.09609998f)
        {
            n3 = n1;
            x117 = 0.09609998f;
        }
        else
        {
            x117 = fdiv(0.30999997f, fsqrt(x121));
            const float x122 = at<float>(fr + 292);
            const float x123 = at<float>(fr + 296);
            const float x124 = at<float>(fr + 300);
            at<float>(fr + 288) = vumul(fin(at<float>(fr + 288)), x117);
            at<float>(fr + 292) = vumul(fin(x122), x117);
            at<float>(fr + 296) = x123;
            at<float>(fr + 300) = x124;
            const float x125 = fin(at<float>(fr + 288));
            const float x126 = fin(at<float>(fr + 292));
            const float x127 = fin(at<float>(fr + 296));
            const float x128 = fin(at<float>(fr + 300));
            const float x129 = at<float>(fr + 212);
            const float x130 = at<float>(fr + 216);
            const float x131 = at<float>(fr + 220);
            const float x132 = at<float>(fr + 228);
            const float x133 = at<float>(fr + 232);
            const float x134 = at<float>(fr + 236);
            const float x135 = at<float>(fr + 244);
            const float x136 = at<float>(fr + 248);
            const float x137 = at<float>(fr + 252);
            const float x138 = at<float>(fr + 260);
            const float x139 = at<float>(fr + 264);
            const float x140 = at<float>(fr + 268);
            p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 208)), x125), vumul(fin(at<float>(fr + 224)), x126)), vumul(fin(at<float>(fr + 240)), x127)), vumul(fin(at<float>(fr + 256)), x128));
            p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x129), x125), vumul(fin(x132), x126)), vumul(fin(x135), x127)), vumul(fin(x138), x128));
            p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x130), x125), vumul(fin(x133), x126)), vumul(fin(x136), x127)), vumul(fin(x139), x128));
            p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x131), x125), vumul(fin(x134), x126)), vumul(fin(x137), x127)), vumul(fin(x140), x128));
            n3 = n1 | 1;
        }
    }
    vu.hset(2, w11);
    vu.hset(8, w17);
    vu.hset(9, w18);
    vu.hset(10, w19);
    vu.hset(11, w20);
    vu.hset(12, w15);
    vu.hset(13, q4.hi >> 32 | q5.hi >> 32 << 32);
    vu.hset(14, w18);
    vu.hset(15, w20);
    r_f0 = x117;
    return n3;
}

// gamecore_sub_013BB078 (0x13bb078)
int32_t gamecore_sub_013BB078(gptr<S7953> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 176;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    slot::iosTransMatrixF(fr + 64, g::a_001e0f00, -3e+02f, 11.2f, -277.37f, fr, xd, nd, 0x13bb0c0u);
    iosMulRotMatrixYInt16(fr + 64, fr + 64, 16384, fr);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w3);
    const float x9 = asfloat((uint32_t)(w3 >> 32));
    const float x10 = asfloat((uint32_t)w6);
    const float x11 = asfloat((uint32_t)(w6 >> 32));
    const float x12 = asfloat((uint32_t)w4);
    const float x13 = asfloat((uint32_t)(w4 >> 32));
    const float x14 = asfloat((uint32_t)w7);
    const float x15 = asfloat((uint32_t)(w7 >> 32));
    const float x16 = asfloat((uint32_t)w5);
    const float x17 = asfloat((uint32_t)(w5 >> 32));
    const float x18 = asfloat((uint32_t)w8);
    const float x19 = asfloat((uint32_t)(w8 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = fin(at<float>(fr + 128));
    const float x38 = fin(at<float>(fr + 132));
    const float x39 = at<float>(fr + 136);
    const float x40 = at<float>(fr + 140);
    const float x41 = vumul(x38, x38);
    const float x42 = asfloat((uint32_t)(asint(vuadd(vumul(x37, x37), x41)) | 0));
    int32_t n1{};
    float x43{};
    if (fin(x42) >= 0.03999999f)
    {
        n1 = 0;
        x43 = 0.03999999f;
    }
    else
    {
        x43 = fdiv(0.19999999f, fsqrt(x42));
        const float x44 = at<float>(fr + 132);
        const float x45 = at<float>(fr + 136);
        const float x46 = at<float>(fr + 140);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x43);
        at<float>(fr + 132) = vumul(fin(x44), x43);
        at<float>(fr + 136) = x45;
        at<float>(fr + 140) = x46;
        const float x47 = fin(at<float>(fr + 128));
        const float x48 = fin(at<float>(fr + 132));
        const float x49 = fin(at<float>(fr + 136));
        const float x50 = fin(at<float>(fr + 140));
        const float x51 = at<float>(fr + 68);
        const float x52 = at<float>(fr + 72);
        const float x53 = at<float>(fr + 76);
        const float x54 = at<float>(fr + 84);
        const float x55 = at<float>(fr + 88);
        const float x56 = at<float>(fr + 92);
        const float x57 = at<float>(fr + 100);
        const float x58 = at<float>(fr + 104);
        const float x59 = at<float>(fr + 108);
        const float x60 = at<float>(fr + 116);
        const float x61 = at<float>(fr + 120);
        const float x62 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x47), vumul(fin(at<float>(fr + 80)), x48)), vumul(fin(at<float>(fr + 96)), x49)), vumul(fin(at<float>(fr + 112)), x50));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(fin(x60), x50));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(fin(x61), x50));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(fin(x62), x50));
        n1 = 1;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x39) | sx64(asint(x40)) << 32);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    r_f0 = x43;
    return n1;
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

// gamecore_sub_013BB280 (0x13bb280)
int32_t gamecore_sub_013BB280(gptr<S7954> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13bb2a4u);
    const uint32_t p3 = at<int32_t>(p2 + 356);
    const float x1 = fin(p1->f32_0000);
    const float x2 = fin(p1->f32_0004);
    const float x3 = fin(p1->f32_0008);
    const float x4 = fin(p1->f32_000c);
    const float x5 = at<float>(p3 + 388);
    const float x6 = at<float>(p3 + 392);
    const float x7 = at<float>(p3 + 396);
    const float x8 = at<float>(p3 + 404);
    const float x9 = at<float>(p3 + 408);
    const float x10 = at<float>(p3 + 412);
    const float x11 = at<float>(p3 + 420);
    const float x12 = at<float>(p3 + 424);
    const float x13 = at<float>(p3 + 428);
    const float x14 = at<float>(p3 + 436);
    const float x15 = at<float>(p3 + 440);
    const float x16 = at<float>(p3 + 444);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3 + 384)), x1), vumul(fin(at<float>(p3 + 400)), x2)), vumul(fin(at<float>(p3 + 416)), x3)), vumul(fin(at<float>(p3 + 432)), x4));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x5), x1), vumul(fin(x8), x2)), vumul(fin(x11), x3)), vumul(fin(x14), x4));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x6), x1), vumul(fin(x9), x2)), vumul(fin(x12), x3)), vumul(fin(x15), x4));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x7), x1), vumul(fin(x10), x2)), vumul(fin(x13), x3)), vumul(fin(x16), x4));
    uint32_t p4{}, n2{};
    if (fin(at<float>(fr + 8)) >= 0.0f)
    {
        p4 = at<int32_t>(p2 + 356);
        n2 = 0;
    }
    else if (!(-0.06999999f < fin(at<float>(fr))))
    {
        p4 = at<int32_t>(p2 + 356);
        n2 = 0;
    }
    else
    {
        at<float>(fr) = -0.06999999f;
        const uint32_t p5 = at<int32_t>(p2 + 344);
        const float x17 = fin(at<float>(fr));
        const float x18 = fin(at<float>(fr + 4));
        const float x19 = fin(at<float>(fr + 8));
        const float x20 = fin(at<float>(fr + 12));
        const float x21 = at<float>(p5 + 388);
        const float x22 = at<float>(p5 + 392);
        const float x23 = at<float>(p5 + 396);
        const float x24 = at<float>(p5 + 404);
        const float x25 = at<float>(p5 + 408);
        const float x26 = at<float>(p5 + 412);
        const float x27 = at<float>(p5 + 420);
        const float x28 = at<float>(p5 + 424);
        const float x29 = at<float>(p5 + 428);
        const float x30 = at<float>(p5 + 436);
        const float x31 = at<float>(p5 + 440);
        const float x32 = at<float>(p5 + 444);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 384)), x17), vumul(fin(at<float>(p5 + 400)), x18)), vumul(fin(at<float>(p5 + 416)), x19)), vumul(fin(at<float>(p5 + 432)), x20));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x21), x17), vumul(fin(x24), x18)), vumul(fin(x27), x19)), vumul(fin(x30), x20));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x22), x17), vumul(fin(x25), x18)), vumul(fin(x28), x19)), vumul(fin(x31), x20));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x23), x17), vumul(fin(x26), x18)), vumul(fin(x29), x19)), vumul(fin(x32), x20));
        p4 = at<int32_t>(p2 + 356);
        n2 = 1;
    }
    const float x33 = fin(p1->f32_0000);
    const float x34 = fin(p1->f32_0004);
    const float x35 = fin(p1->f32_0008);
    const float x36 = fin(p1->f32_000c);
    const float x37 = at<float>(p4 + 324);
    const float x38 = at<float>(p4 + 328);
    const float x39 = at<float>(p4 + 332);
    const float x40 = at<float>(p4 + 340);
    const float x41 = at<float>(p4 + 344);
    const float x42 = at<float>(p4 + 348);
    const float x43 = at<float>(p4 + 356);
    const float x44 = at<float>(p4 + 360);
    const float x45 = at<float>(p4 + 364);
    const float x46 = at<float>(p4 + 372);
    const float x47 = at<float>(p4 + 376);
    const float x48 = at<float>(p4 + 380);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 320)), x33), vumul(fin(at<float>(p4 + 336)), x34)), vumul(fin(at<float>(p4 + 352)), x35)), vumul(fin(at<float>(p4 + 368)), x36));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x37), x33), vumul(fin(x40), x34)), vumul(fin(x43), x35)), vumul(fin(x46), x36));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x38), x33), vumul(fin(x41), x34)), vumul(fin(x44), x35)), vumul(fin(x47), x36));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x39), x33), vumul(fin(x42), x34)), vumul(fin(x45), x35)), vumul(fin(x48), x36));
    float x49{};
    if (fin(at<float>(fr + 24)) >= 0.0f)
        x49 = p1->f32_0004;
    else
    {
        const float x50 = fin(at<float>(fr + 16));
        const float x51 = fin(at<float>(fr + 20));
        const float x52 = vumul(x51, x51);
        w1 = (uint64_t)(uint32_t)asint(at<float>(fr + 24)) | sx64(asint(at<float>(fr + 28))) << 32;
        const float x53 = asfloat((uint32_t)(asint(vuadd(vumul(x50, x50), x52)) | 0));
        if (fin(x53) >= 0.0048999987f)
            x49 = p1->f32_0004;
        else
        {
            const float x54 = fdiv(0.06999999f, fsqrt(x53));
            const float x55 = at<float>(fr + 20);
            const float x56 = at<float>(fr + 24);
            const float x57 = at<float>(fr + 28);
            at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x54);
            at<float>(fr + 20) = vumul(fin(x55), x54);
            at<float>(fr + 24) = x56;
            at<float>(fr + 28) = x57;
            const uint32_t p6 = at<int32_t>(p2 + 344);
            const float x58 = fin(at<float>(fr + 16));
            const float x59 = fin(at<float>(fr + 20));
            const float x60 = fin(at<float>(fr + 24));
            const float x61 = fin(at<float>(fr + 28));
            const float x62 = at<float>(p6 + 324);
            const float x63 = at<float>(p6 + 328);
            const float x64 = at<float>(p6 + 332);
            const float x65 = at<float>(p6 + 340);
            const float x66 = at<float>(p6 + 344);
            const float x67 = at<float>(p6 + 348);
            const float x68 = at<float>(p6 + 356);
            const float x69 = at<float>(p6 + 360);
            const float x70 = at<float>(p6 + 364);
            const float x71 = at<float>(p6 + 372);
            const float x72 = at<float>(p6 + 376);
            const float x73 = at<float>(p6 + 380);
            p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6 + 320)), x58), vumul(fin(at<float>(p6 + 336)), x59)), vumul(fin(at<float>(p6 + 352)), x60)), vumul(fin(at<float>(p6 + 368)), x61));
            p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x62), x58), vumul(fin(x65), x59)), vumul(fin(x68), x60)), vumul(fin(x71), x61));
            p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x63), x58), vumul(fin(x66), x59)), vumul(fin(x69), x60)), vumul(fin(x72), x61));
            p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x64), x58), vumul(fin(x67), x59)), vumul(fin(x70), x60)), vumul(fin(x73), x61));
            x49 = p1->f32_0004;
            n2 = n2 | 1;
        }
    }
    const uint64_t w2 = g::u64_01469698;
    int32_t n3{};
    if (cmp((double)x49, asdouble(w2)) >= 0)
    {
        n3 = n2;
        vu.hset(2, w1);
        return n3;
    }
    p1->f32_0004 = 9.009999f;
    n3 = n2 | 1;
    vu.hset(2, w1);
    return n3;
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

// gamecore_sub_013BB4A0 (0x13bb4a0)
int32_t gamecore_sub_013BB4A0(gptr<S7956> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 176;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13bb4c4u);
    slot::iosTransMatrixF(fr + 64, at<int32_t>(p2 + 344) + 1536, 0.14999999f, 0.0f, 0.0f, fr, xd, nd, 0x13bb4ecu);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w3);
    const float x9 = asfloat((uint32_t)(w3 >> 32));
    const float x10 = asfloat((uint32_t)w6);
    const float x11 = asfloat((uint32_t)(w6 >> 32));
    const float x12 = asfloat((uint32_t)w4);
    const float x13 = asfloat((uint32_t)(w4 >> 32));
    const float x14 = asfloat((uint32_t)w7);
    const float x15 = asfloat((uint32_t)(w7 >> 32));
    const float x16 = asfloat((uint32_t)w5);
    const float x17 = asfloat((uint32_t)(w5 >> 32));
    const float x18 = asfloat((uint32_t)w8);
    const float x19 = asfloat((uint32_t)(w8 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = fin(at<float>(fr + 128));
    const float x38 = fin(at<float>(fr + 132));
    const float x39 = at<float>(fr + 136);
    const float x40 = at<float>(fr + 140);
    const float x41 = vumul(x38, x38);
    const float x42 = asfloat((uint32_t)(asint(vuadd(vumul(x37, x37), x41)) | 0));
    int32_t n2{};
    float x43{};
    if (fin(x42) >= 0.03239999f)
    {
        n2 = 0;
        x43 = 0.03239999f;
    }
    else
    {
        x43 = fdiv(0.17999998f, fsqrt(x42));
        const float x44 = at<float>(fr + 132);
        const float x45 = at<float>(fr + 136);
        const float x46 = at<float>(fr + 140);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x43);
        at<float>(fr + 132) = vumul(fin(x44), x43);
        at<float>(fr + 136) = x45;
        at<float>(fr + 140) = x46;
        const float x47 = fin(at<float>(fr + 128));
        const float x48 = fin(at<float>(fr + 132));
        const float x49 = fin(at<float>(fr + 136));
        const float x50 = fin(at<float>(fr + 140));
        const float x51 = at<float>(fr + 68);
        const float x52 = at<float>(fr + 72);
        const float x53 = at<float>(fr + 76);
        const float x54 = at<float>(fr + 84);
        const float x55 = at<float>(fr + 88);
        const float x56 = at<float>(fr + 92);
        const float x57 = at<float>(fr + 100);
        const float x58 = at<float>(fr + 104);
        const float x59 = at<float>(fr + 108);
        const float x60 = at<float>(fr + 116);
        const float x61 = at<float>(fr + 120);
        const float x62 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x47), vumul(fin(at<float>(fr + 80)), x48)), vumul(fin(at<float>(fr + 96)), x49)), vumul(fin(at<float>(fr + 112)), x50));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(fin(x60), x50));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(fin(x61), x50));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(fin(x62), x50));
        n2 = 1;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x39) | sx64(asint(x40)) << 32);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    r_f0 = x43;
    return n2;
}

// gamecore_sub_013BB630 (0x13bb630)
int32_t gamecore_sub_013BB630(gptr<S7957> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 224;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13bb660u);
    slot::iosTransMatrixF(fr + 64, at<int32_t>(p2 + 344) + 1536, 0.0f, 0.14999999f, 0.0f, fr, xd, nd, 0x13bb68cu);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w3);
    const float x9 = asfloat((uint32_t)(w3 >> 32));
    const float x10 = asfloat((uint32_t)w6);
    const float x11 = asfloat((uint32_t)(w6 >> 32));
    const float x12 = asfloat((uint32_t)w4);
    const float x13 = asfloat((uint32_t)(w4 >> 32));
    const float x14 = asfloat((uint32_t)w7);
    const float x15 = asfloat((uint32_t)(w7 >> 32));
    const float x16 = asfloat((uint32_t)w5);
    const float x17 = asfloat((uint32_t)(w5 >> 32));
    const float x18 = asfloat((uint32_t)w8);
    const float x19 = asfloat((uint32_t)(w8 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = fin(at<float>(fr + 128));
    const float x38 = fin(at<float>(fr + 132));
    const float x39 = vumul(x38, x38);
    uint64_t w10 = (uint64_t)(uint32_t)asint(at<float>(fr + 136)) | sx64(asint(at<float>(fr + 140))) << 32;
    const float x40 = asfloat((uint32_t)(asint(vuadd(vumul(x37, x37), x39)) | 0));
    uint32_t n2{};
    if (fin(x40) >= 0.03239999f)
        n2 = 0;
    else
    {
        const float x41 = fdiv(0.17999998f, fsqrt(x40));
        const float x42 = at<float>(fr + 132);
        const float x43 = at<float>(fr + 136);
        const float x44 = at<float>(fr + 140);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x41);
        at<float>(fr + 132) = vumul(fin(x42), x41);
        at<float>(fr + 136) = x43;
        at<float>(fr + 140) = x44;
        const float x45 = fin(at<float>(fr + 128));
        const float x46 = fin(at<float>(fr + 132));
        const float x47 = fin(at<float>(fr + 136));
        const float x48 = fin(at<float>(fr + 140));
        const float x49 = at<float>(fr + 68);
        const float x50 = at<float>(fr + 72);
        const float x51 = at<float>(fr + 76);
        const float x52 = at<float>(fr + 84);
        const float x53 = at<float>(fr + 88);
        const float x54 = at<float>(fr + 92);
        const float x55 = at<float>(fr + 100);
        const float x56 = at<float>(fr + 104);
        const float x57 = at<float>(fr + 108);
        const float x58 = at<float>(fr + 116);
        const float x59 = at<float>(fr + 120);
        const float x60 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x45), vumul(fin(at<float>(fr + 80)), x46)), vumul(fin(at<float>(fr + 96)), x47)), vumul(fin(at<float>(fr + 112)), x48));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x49), x45), vumul(fin(x52), x46)), vumul(fin(x55), x47)), vumul(fin(x58), x48));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x50), x45), vumul(fin(x53), x46)), vumul(fin(x56), x47)), vumul(fin(x59), x48));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x51), x45), vumul(fin(x54), x46)), vumul(fin(x57), x47)), vumul(fin(x60), x48));
        n2 = 1;
    }
    vu.hset(2, w10);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13bb7c0u);
    const uint32_t p4 = at<int32_t>(p3 + 356);
    const float x61 = fin(p1->f32_0000);
    const float x62 = fin(p1->f32_0004);
    const float x63 = fin(p1->f32_0008);
    const float x64 = fin(p1->f32_000c);
    const float x65 = at<float>(p4 + 388);
    const float x66 = at<float>(p4 + 392);
    const float x67 = at<float>(p4 + 396);
    const float x68 = at<float>(p4 + 404);
    const float x69 = at<float>(p4 + 408);
    const float x70 = at<float>(p4 + 412);
    const float x71 = at<float>(p4 + 420);
    const float x72 = at<float>(p4 + 424);
    const float x73 = at<float>(p4 + 428);
    const float x74 = at<float>(p4 + 436);
    const float x75 = at<float>(p4 + 440);
    const float x76 = at<float>(p4 + 444);
    at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 384)), x61), vumul(fin(at<float>(p4 + 400)), x62)), vumul(fin(at<float>(p4 + 416)), x63)), vumul(fin(at<float>(p4 + 432)), x64));
    at<float>(fr + 148) = vuadd(vuadd(vuadd(vumul(fin(x65), x61), vumul(fin(x68), x62)), vumul(fin(x71), x63)), vumul(fin(x74), x64));
    at<float>(fr + 152) = vuadd(vuadd(vuadd(vumul(fin(x66), x61), vumul(fin(x69), x62)), vumul(fin(x72), x63)), vumul(fin(x75), x64));
    at<float>(fr + 156) = vuadd(vuadd(vuadd(vumul(fin(x67), x61), vumul(fin(x70), x62)), vumul(fin(x73), x63)), vumul(fin(x76), x64));
    uint32_t p5{}, n3{};
    if (fin(at<float>(fr + 152)) >= 0.0f)
    {
        p5 = at<int32_t>(p3 + 356);
        n3 = 0;
    }
    else if (!(-0.06999999f < fin(at<float>(fr + 144))))
    {
        p5 = at<int32_t>(p3 + 356);
        n3 = 0;
    }
    else
    {
        at<float>(fr + 144) = -0.06999999f;
        const uint32_t p6 = at<int32_t>(p3 + 344);
        const float x77 = fin(at<float>(fr + 144));
        const float x78 = fin(at<float>(fr + 148));
        const float x79 = fin(at<float>(fr + 152));
        const float x80 = fin(at<float>(fr + 156));
        const float x81 = at<float>(p6 + 388);
        const float x82 = at<float>(p6 + 392);
        const float x83 = at<float>(p6 + 396);
        const float x84 = at<float>(p6 + 404);
        const float x85 = at<float>(p6 + 408);
        const float x86 = at<float>(p6 + 412);
        const float x87 = at<float>(p6 + 420);
        const float x88 = at<float>(p6 + 424);
        const float x89 = at<float>(p6 + 428);
        const float x90 = at<float>(p6 + 436);
        const float x91 = at<float>(p6 + 440);
        const float x92 = at<float>(p6 + 444);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6 + 384)), x77), vumul(fin(at<float>(p6 + 400)), x78)), vumul(fin(at<float>(p6 + 416)), x79)), vumul(fin(at<float>(p6 + 432)), x80));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x81), x77), vumul(fin(x84), x78)), vumul(fin(x87), x79)), vumul(fin(x90), x80));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x82), x77), vumul(fin(x85), x78)), vumul(fin(x88), x79)), vumul(fin(x91), x80));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x83), x77), vumul(fin(x86), x78)), vumul(fin(x89), x79)), vumul(fin(x92), x80));
        p5 = at<int32_t>(p3 + 356);
        n3 = 1;
    }
    const float x93 = fin(p1->f32_0000);
    const float x94 = fin(p1->f32_0004);
    const float x95 = fin(p1->f32_0008);
    const float x96 = fin(p1->f32_000c);
    const float x97 = at<float>(p5 + 324);
    const float x98 = at<float>(p5 + 328);
    const float x99 = at<float>(p5 + 332);
    const float x100 = at<float>(p5 + 340);
    const float x101 = at<float>(p5 + 344);
    const float x102 = at<float>(p5 + 348);
    const float x103 = at<float>(p5 + 356);
    const float x104 = at<float>(p5 + 360);
    const float x105 = at<float>(p5 + 364);
    const float x106 = at<float>(p5 + 372);
    const float x107 = at<float>(p5 + 376);
    const float x108 = at<float>(p5 + 380);
    at<float>(fr + 160) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 320)), x93), vumul(fin(at<float>(p5 + 336)), x94)), vumul(fin(at<float>(p5 + 352)), x95)), vumul(fin(at<float>(p5 + 368)), x96));
    at<float>(fr + 164) = vuadd(vuadd(vuadd(vumul(fin(x97), x93), vumul(fin(x100), x94)), vumul(fin(x103), x95)), vumul(fin(x106), x96));
    at<float>(fr + 168) = vuadd(vuadd(vuadd(vumul(fin(x98), x93), vumul(fin(x101), x94)), vumul(fin(x104), x95)), vumul(fin(x107), x96));
    at<float>(fr + 172) = vuadd(vuadd(vuadd(vumul(fin(x99), x93), vumul(fin(x102), x94)), vumul(fin(x105), x95)), vumul(fin(x108), x96));
    float x109{};
    if (fin(at<float>(fr + 168)) >= 0.0f)
        x109 = p1->f32_0004;
    else
    {
        const float x110 = fin(at<float>(fr + 160));
        const float x111 = fin(at<float>(fr + 164));
        const float x112 = vumul(x111, x111);
        w10 = (uint64_t)(uint32_t)asint(at<float>(fr + 168)) | sx64(asint(at<float>(fr + 172))) << 32;
        const float x113 = asfloat((uint32_t)(asint(vuadd(vumul(x110, x110), x112)) | 0));
        if (fin(x113) >= 0.0048999987f)
            x109 = p1->f32_0004;
        else
        {
            const float x114 = fdiv(0.06999999f, fsqrt(x113));
            const float x115 = at<float>(fr + 164);
            const float x116 = at<float>(fr + 168);
            const float x117 = at<float>(fr + 172);
            at<float>(fr + 160) = vumul(fin(at<float>(fr + 160)), x114);
            at<float>(fr + 164) = vumul(fin(x115), x114);
            at<float>(fr + 168) = x116;
            at<float>(fr + 172) = x117;
            const uint32_t p7 = at<int32_t>(p3 + 344);
            const float x118 = fin(at<float>(fr + 160));
            const float x119 = fin(at<float>(fr + 164));
            const float x120 = fin(at<float>(fr + 168));
            const float x121 = fin(at<float>(fr + 172));
            const float x122 = at<float>(p7 + 324);
            const float x123 = at<float>(p7 + 328);
            const float x124 = at<float>(p7 + 332);
            const float x125 = at<float>(p7 + 340);
            const float x126 = at<float>(p7 + 344);
            const float x127 = at<float>(p7 + 348);
            const float x128 = at<float>(p7 + 356);
            const float x129 = at<float>(p7 + 360);
            const float x130 = at<float>(p7 + 364);
            const float x131 = at<float>(p7 + 372);
            const float x132 = at<float>(p7 + 376);
            const float x133 = at<float>(p7 + 380);
            p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7 + 320)), x118), vumul(fin(at<float>(p7 + 336)), x119)), vumul(fin(at<float>(p7 + 352)), x120)), vumul(fin(at<float>(p7 + 368)), x121));
            p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x122), x118), vumul(fin(x125), x119)), vumul(fin(x128), x120)), vumul(fin(x131), x121));
            p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x123), x118), vumul(fin(x126), x119)), vumul(fin(x129), x120)), vumul(fin(x132), x121));
            p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x124), x118), vumul(fin(x127), x119)), vumul(fin(x130), x120)), vumul(fin(x133), x121));
            x109 = p1->f32_0004;
            n3 = n3 | 1;
        }
    }
    const uint64_t w11 = g::u64_014696a0;
    if (cmp((double)x109, asdouble(w11)) >= 0)
    {
        vu.hset(2, w10);
        return n2 | n3;
    }
    p1->f32_0004 = 9.009999f;
    n3 = n3 | 1;
    vu.hset(2, w10);
    return n2 | n3;
}

// gamecore_sub_013BB998 (0x13bb998)
int32_t gamecore_sub_013BB998(gptr<S7958> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 208;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13bb9ccu);
    slot::iosTransMatrixF(fr + 64, at<int32_t>(p2 + 344) + 1536, 0.14999999f, 0.0f, 0.0f, fr, xd, nd, 0x13bb9fcu);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w3);
    const float x9 = asfloat((uint32_t)(w3 >> 32));
    const float x10 = asfloat((uint32_t)w6);
    const float x11 = asfloat((uint32_t)(w6 >> 32));
    const float x12 = asfloat((uint32_t)w4);
    const float x13 = asfloat((uint32_t)(w4 >> 32));
    const float x14 = asfloat((uint32_t)w7);
    const float x15 = asfloat((uint32_t)(w7 >> 32));
    const float x16 = asfloat((uint32_t)w5);
    const float x17 = asfloat((uint32_t)(w5 >> 32));
    const float x18 = asfloat((uint32_t)w8);
    const float x19 = asfloat((uint32_t)(w8 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = fin(at<float>(fr + 128));
    const float x38 = fin(at<float>(fr + 132));
    const float x39 = at<float>(fr + 136);
    const float x40 = at<float>(fr + 140);
    const float x41 = vumul(x38, x38);
    const float x42 = asfloat((uint32_t)(asint(vuadd(vumul(x37, x37), x41)) | 0));
    int32_t n2{};
    uint32_t n3{};
    if (fin(x42) >= 0.03239999f)
    {
        n2 = at<int32_t>(p2 + 344);
        n3 = 0;
    }
    else
    {
        const float x43 = fdiv(0.17999998f, fsqrt(x42));
        const float x44 = at<float>(fr + 132);
        const float x45 = at<float>(fr + 136);
        const float x46 = at<float>(fr + 140);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x43);
        at<float>(fr + 132) = vumul(fin(x44), x43);
        at<float>(fr + 136) = x45;
        at<float>(fr + 140) = x46;
        const float x47 = fin(at<float>(fr + 128));
        const float x48 = fin(at<float>(fr + 132));
        const float x49 = fin(at<float>(fr + 136));
        const float x50 = fin(at<float>(fr + 140));
        const float x51 = at<float>(fr + 68);
        const float x52 = at<float>(fr + 72);
        const float x53 = at<float>(fr + 76);
        const float x54 = at<float>(fr + 84);
        const float x55 = at<float>(fr + 88);
        const float x56 = at<float>(fr + 92);
        const float x57 = at<float>(fr + 100);
        const float x58 = at<float>(fr + 104);
        const float x59 = at<float>(fr + 108);
        const float x60 = at<float>(fr + 116);
        const float x61 = at<float>(fr + 120);
        const float x62 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x47), vumul(fin(at<float>(fr + 80)), x48)), vumul(fin(at<float>(fr + 96)), x49)), vumul(fin(at<float>(fr + 112)), x50));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(fin(x60), x50));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(fin(x61), x50));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(fin(x62), x50));
        n2 = at<int32_t>(p2 + 344);
        n3 = 1;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x39) | sx64(asint(x40)) << 32);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    slot::iosTransMatrixF(fr + 64, n2 + 1024, -0.14999999f, 0.0f, 0.0f, fr, xd, nd, 0x13bbb48u);
    const float x63 = vusub(0.0f, 1.0f);
    const float x64 = vumul(fin(at<float>(fr + 112)), x63);
    const float x65 = vumul(fin(at<float>(fr + 116)), x63);
    const float x66 = vumul(fin(at<float>(fr + 120)), x63);
    const float x67 = vusub(x7, x7);
    q128 q4 = at<q128>(fr + 64);
    q128 q5 = at<q128>(fr + 80);
    q128 q6 = at<q128>(fr + 96);
    const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w12 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
    const uint64_t w13 = q4.lo >> 32 | q5.lo >> 32 << 32;
    const uint64_t w14 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
    const uint64_t w15 = (uint64_t)(uint32_t)q6.lo | w10 << 32;
    const uint64_t w16 = q6.lo >> 32 | w10 >> 32 << 32;
    const uint64_t w17 = (uint64_t)(uint32_t)q6.hi | w11 << 32;
    const uint64_t w18 = q6.hi >> 32 | w11 >> 32 << 32;
    const float x68 = asfloat((uint32_t)w12);
    const float x69 = asfloat((uint32_t)(w12 >> 32));
    const float x70 = asfloat((uint32_t)w15);
    const float x71 = asfloat((uint32_t)(w15 >> 32));
    const float x72 = asfloat((uint32_t)w13);
    const float x73 = asfloat((uint32_t)(w13 >> 32));
    const float x74 = asfloat((uint32_t)w16);
    const float x75 = asfloat((uint32_t)(w16 >> 32));
    const float x76 = asfloat((uint32_t)w14);
    const float x77 = asfloat((uint32_t)(w14 >> 32));
    const float x78 = asfloat((uint32_t)w17);
    const float x79 = asfloat((uint32_t)(w17 >> 32));
    const float x80 = vuadd(vuadd(vuadd(vumul(fin(x71), x64), vumul(fin(x75), x65)), vumul(fin(x79), x66)), vumul(1.0f, x67));
    const uint32_t p3 = fr;
    at<float>(p3) = x68;
    at<float>(p3 + 4) = x69;
    at<float>(p3 + 8) = x70;
    at<float>(p3 + 12) = x71;
    at<float>(fr + 16) = x72;
    at<float>(fr + 20) = x73;
    at<float>(fr + 24) = x74;
    at<float>(fr + 28) = x75;
    at<float>(fr + 32) = x76;
    at<float>(fr + 36) = x77;
    at<float>(fr + 40) = x78;
    at<float>(fr + 44) = x79;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x68), x64), vumul(fin(x72), x65)), vumul(fin(x76), x66)), vumul(0.0f, x67));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x69), x64), vumul(fin(x73), x65)), vumul(fin(x77), x66)), vumul(0.0f, x67));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x70), x64), vumul(fin(x74), x65)), vumul(fin(x78), x66)), vumul(0.0f, x67));
    at<float>(fr + 60) = vuadd(vusub(x80, x80), 1.0f);
    const float x81 = fin(p1->f32_0000);
    const float x82 = fin(p1->f32_0004);
    const float x83 = fin(p1->f32_0008);
    const float x84 = fin(p1->f32_000c);
    const uint32_t p4 = fr;
    const float x85 = at<float>(p4 + 4);
    const float x86 = at<float>(p4 + 8);
    const float x87 = at<float>(p4 + 12);
    const float x88 = at<float>(fr + 20);
    const float x89 = at<float>(fr + 24);
    const float x90 = at<float>(fr + 28);
    const float x91 = at<float>(fr + 36);
    const float x92 = at<float>(fr + 40);
    const float x93 = at<float>(fr + 44);
    const float x94 = at<float>(fr + 52);
    const float x95 = at<float>(fr + 56);
    const float x96 = at<float>(fr + 60);
    const uint32_t p5 = fr + 128;
    at<float>(p5) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x81), vumul(fin(at<float>(fr + 16)), x82)), vumul(fin(at<float>(fr + 32)), x83)), vumul(fin(at<float>(fr + 48)), x84));
    at<float>(p5 + 4) = vuadd(vuadd(vuadd(vumul(fin(x85), x81), vumul(fin(x88), x82)), vumul(fin(x91), x83)), vumul(fin(x94), x84));
    at<float>(p5 + 8) = vuadd(vuadd(vuadd(vumul(fin(x86), x81), vumul(fin(x89), x82)), vumul(fin(x92), x83)), vumul(fin(x95), x84));
    at<float>(p5 + 12) = vuadd(vuadd(vuadd(vumul(fin(x87), x81), vumul(fin(x90), x82)), vumul(fin(x93), x83)), vumul(fin(x96), x84));
    const uint32_t p6 = fr + 128;
    const float x97 = fin(at<float>(p6));
    const float x98 = fin(at<float>(p6 + 4));
    const float x99 = at<float>(p6 + 8);
    const float x100 = at<float>(p6 + 12);
    const float x101 = vumul(x98, x98);
    float x102 = asfloat((uint32_t)(asint(vuadd(vumul(x97, x97), x101)) | 0));
    int32_t n4{};
    if (fin(x102) >= 0.03239999f)
        n4 = n3;
    else
    {
        x102 = fdiv(0.17999998f, fsqrt(x102));
        const uint32_t p7 = fr + 128;
        const float x103 = at<float>(p7 + 4);
        const float x104 = at<float>(p7 + 8);
        const float x105 = at<float>(p7 + 12);
        const uint32_t p8 = fr + 128;
        at<float>(p8) = vumul(fin(at<float>(p7)), x102);
        at<float>(p8 + 4) = vumul(fin(x103), x102);
        at<float>(p8 + 8) = x104;
        at<float>(p8 + 12) = x105;
        const uint32_t p9 = fr + 128;
        const float x106 = fin(at<float>(p9));
        const float x107 = fin(at<float>(p9 + 4));
        const float x108 = fin(at<float>(p9 + 8));
        const float x109 = fin(at<float>(p9 + 12));
        const uint32_t p10 = fr + 64;
        const float x110 = at<float>(p10 + 4);
        const float x111 = at<float>(p10 + 8);
        const float x112 = at<float>(p10 + 12);
        const float x113 = at<float>(fr + 84);
        const float x114 = at<float>(fr + 88);
        const float x115 = at<float>(fr + 92);
        const float x116 = at<float>(fr + 100);
        const float x117 = at<float>(fr + 104);
        const float x118 = at<float>(fr + 108);
        const float x119 = at<float>(fr + 116);
        const float x120 = at<float>(fr + 120);
        const float x121 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10)), x106), vumul(fin(at<float>(fr + 80)), x107)), vumul(fin(at<float>(fr + 96)), x108)), vumul(fin(at<float>(fr + 112)), x109));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x110), x106), vumul(fin(x113), x107)), vumul(fin(x116), x108)), vumul(fin(x119), x109));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x111), x106), vumul(fin(x114), x107)), vumul(fin(x117), x108)), vumul(fin(x120), x109));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x112), x106), vumul(fin(x115), x107)), vumul(fin(x118), x108)), vumul(fin(x121), x109));
        n4 = n3 | 1;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x99) | sx64(asint(x100)) << 32);
    vu.hset(8, w15);
    vu.hset(9, w16);
    vu.hset(10, w17);
    vu.hset(11, w18);
    vu.hset(12, w13);
    vu.hset(13, q4.hi >> 32 | q5.hi >> 32 << 32);
    vu.hset(14, w16);
    vu.hset(15, w18);
    r_f0 = x102;
    return n4;
}

// gamecore_sub_013BBC90 (0x13bbc90)
int32_t gamecore_sub_013BBC90(gptr<S7959> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 176;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13bbcb4u);
    slot::iosTransMatrixF(fr + 64, at<int32_t>(p2 + 344) + 1024, -0.14999999f, 0.0f, 0.0f, fr, xd, nd, 0x13bbcdcu);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w3);
    const float x9 = asfloat((uint32_t)(w3 >> 32));
    const float x10 = asfloat((uint32_t)w6);
    const float x11 = asfloat((uint32_t)(w6 >> 32));
    const float x12 = asfloat((uint32_t)w4);
    const float x13 = asfloat((uint32_t)(w4 >> 32));
    const float x14 = asfloat((uint32_t)w7);
    const float x15 = asfloat((uint32_t)(w7 >> 32));
    const float x16 = asfloat((uint32_t)w5);
    const float x17 = asfloat((uint32_t)(w5 >> 32));
    const float x18 = asfloat((uint32_t)w8);
    const float x19 = asfloat((uint32_t)(w8 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = fin(at<float>(fr + 128));
    const float x38 = fin(at<float>(fr + 132));
    const float x39 = at<float>(fr + 136);
    const float x40 = at<float>(fr + 140);
    const float x41 = vumul(x38, x38);
    const float x42 = asfloat((uint32_t)(asint(vuadd(vumul(x37, x37), x41)) | 0));
    int32_t n2{};
    float x43{};
    if (fin(x42) >= 0.03999999f)
    {
        n2 = 0;
        x43 = 0.03999999f;
    }
    else
    {
        x43 = fdiv(0.17999998f, fsqrt(x42));
        const float x44 = at<float>(fr + 132);
        const float x45 = at<float>(fr + 136);
        const float x46 = at<float>(fr + 140);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x43);
        at<float>(fr + 132) = vumul(fin(x44), x43);
        at<float>(fr + 136) = x45;
        at<float>(fr + 140) = x46;
        const float x47 = fin(at<float>(fr + 128));
        const float x48 = fin(at<float>(fr + 132));
        const float x49 = fin(at<float>(fr + 136));
        const float x50 = fin(at<float>(fr + 140));
        const float x51 = at<float>(fr + 68);
        const float x52 = at<float>(fr + 72);
        const float x53 = at<float>(fr + 76);
        const float x54 = at<float>(fr + 84);
        const float x55 = at<float>(fr + 88);
        const float x56 = at<float>(fr + 92);
        const float x57 = at<float>(fr + 100);
        const float x58 = at<float>(fr + 104);
        const float x59 = at<float>(fr + 108);
        const float x60 = at<float>(fr + 116);
        const float x61 = at<float>(fr + 120);
        const float x62 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x47), vumul(fin(at<float>(fr + 80)), x48)), vumul(fin(at<float>(fr + 96)), x49)), vumul(fin(at<float>(fr + 112)), x50));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(fin(x60), x50));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(fin(x61), x50));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(fin(x62), x50));
        n2 = 1;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x39) | sx64(asint(x40)) << 32);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    r_f0 = x43;
    return n2;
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

// nico_playerExpression (0x13bc278)
int32_t nico_playerExpression(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t nd{}, p1{}, p2{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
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
void a6ad::SCRPlayerSowrdDeathHitSound(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6450u); e.si(2, nb::SCRPlayerSowrdDeathHitSound(e.i(4))); }
void SCRPlayerSowrdDeathHitSound_0x13b6450(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRPlayerSowrdDeathHitSound(m, c, r); }
void lift_d1::SCRPlayerSowrdHitSound(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6470u); e.si(2, nb::SCRPlayerSowrdHitSound(e.i(4))); }
void SCRPlayerSowrdHitSound_0x13b6470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPlayerSowrdHitSound(m, c, r); }
void a6ad::SCRPlayerSowrdHitSoundMiddle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6490u); e.si(2, nb::SCRPlayerSowrdHitSoundMiddle(e.i(4))); }
void SCRPlayerSowrdHitSoundMiddle_0x13b6490(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRPlayerSowrdHitSoundMiddle(m, c, r); }
void lift_d1::SCRPlayerSowrdHitSoundLarge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b64b0u); e.si(2, nb::SCRPlayerSowrdHitSoundLarge(e.i(4))); }
void SCRPlayerSowrdHitSoundLarge_0x13b64b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPlayerSowrdHitSoundLarge(m, c, r); }
void lift_d1::SCRPlayerSowrdDiveHitSound(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b64d0u); e.si(2, nb::SCRPlayerSowrdDiveHitSound(e.i(4))); }
void SCRPlayerSowrdDiveHitSound_0x13b64d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPlayerSowrdDiveHitSound(m, c, r); }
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
void nico_ForceChangePlayerHorseRidingControl_0x13b6f88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b6f88u); float r1; e.si(2, nb::nico_ForceChangePlayerHorseRidingControl(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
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
void nico_playerRootReverseByZRot_0x13b7240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7240u); e.si(2, nb::nico_playerRootReverseByZRot(e.i(4), e.i(29))); }
void a7ad::gamecore_sub_013B73B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b73b8u); e.si(2, nb::gamecore_sub_013B73B8(e.i(4), e.i(29))); }
void gamecore_sub_013B73B8_0x13b73b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013B73B8(m, c, r); }
void gamecore_sub_013B73E0_0x13b73e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b73e0u); e.si(2, nb::gamecore_sub_013B73E0(e.i(4), e.i(29))); }
void gamecore_sub_013B7418_0x13b7418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7418u); float r1; e.si(2, nb::gamecore_sub_013B7418(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013B7460_0x13b7460(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7460u); float r1; e.si(2, nb::gamecore_sub_013B7460(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013B7478(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7478u); e.si(2, nb::gamecore_sub_013B7478(e.i(4), e.i(29))); }
void gamecore_sub_013B7478_0x13b7478(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B7478(m, c, r); }
void gamecore_sub_013B74D8_0x13b74d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b74d8u); e.si(2, nb::gamecore_sub_013B74D8(e.i(4), e.i(29))); }
void gamecore_sub_013B7538_0x13b7538(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7538u); e.si(2, nb::gamecore_sub_013B7538(e.i(4), e.i(29))); }
void a7ad::gamecore_sub_013B7678(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7678u); e.si(2, nb::gamecore_sub_013B7678(e.i(4), e.i(29))); }
void gamecore_sub_013B7678_0x13b7678(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013B7678(m, c, r); }
void a7ad::gamecore_sub_013B76A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b76a0u); e.si(2, nb::gamecore_sub_013B76A0(e.i(4), e.i(29))); }
void gamecore_sub_013B76A0_0x13b76a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013B76A0(m, c, r); }
void gamecore_sub_013B76C0_0x13b76c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b76c0u); e.si(2, nb::gamecore_sub_013B76C0(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B7730(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7730u); e.si(2, nb::gamecore_sub_013B7730(e.i(4), e.i(29))); }
void gamecore_sub_013B7730_0x13b7730(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B7730(m, c, r); }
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
void lift_d1::gamecore_sub_013B79D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b79d0u); e.si(2, nb::gamecore_sub_013B79D0(e.i(4), e.i(29))); }
void gamecore_sub_013B79D0_0x13b79d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B79D0(m, c, r); }
void lift_d1::gamecore_sub_013B7A20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7a20u); e.si(2, nb::gamecore_sub_013B7A20(e.i(4), e.i(29))); }
void gamecore_sub_013B7A20_0x13b7a20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B7A20(m, c, r); }
void gamecore_sub_013B7A70_0x13b7a70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7a70u); e.sl(2, nb::gamecore_sub_013B7A70(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B7AB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7ab0u); e.si(2, nb::gamecore_sub_013B7AB0(e.i(4))); }
void gamecore_sub_013B7AB0_0x13b7ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B7AB0(m, c, r); }
void a6ad::gamecore_sub_013B7AE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7ae0u); nb::gamecore_sub_013B7AE0(); }
void gamecore_sub_013B7AE0_0x13b7ae0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013B7AE0(m, c, r); }
void lift_d1::gamecore_sub_013B7AE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7ae8u); e.si(2, nb::gamecore_sub_013B7AE8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_013B7AE8_0x13b7ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B7AE8(m, c, r); }
void player_HellDangerDetect_0x13b7ef8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7ef8u); nb::player_HellDangerDetect(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013B8438_0x13b8438(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8438u); e.si(2, nb::gamecore_sub_013B8438(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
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
void lift_d1::player_AvoidDangerCliff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8cf0u); e.sf(0, nb::player_AvoidDangerCliff(e.i(4), e.i(5), e.i(29))); }
void player_AvoidDangerCliff_0x13b8cf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_AvoidDangerCliff(m, c, r); }
void nico_execPlayerMantle_0x13ba0e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba0e0u); e.si(2, nb::nico_execPlayerMantle(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void lift_d1::nico_execPlayerFringe(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba2d8u); e.si(2, nb::nico_execPlayerFringe(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void nico_execPlayerFringe_0x13ba2d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_execPlayerFringe(m, c, r); }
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
void lift_d1::gamecore_sub_013BA928(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba928u); float r1; e.si(2, nb::gamecore_sub_013BA928(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013BA928_0x13ba928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013BA928(m, c, r); }
void lift_d1::gamecore_sub_013BAAC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13baac8u); float r1; e.si(2, nb::gamecore_sub_013BAAC8(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013BAAC8_0x13baac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013BAAC8(m, c, r); }
void lift_d1::gamecore_sub_013BAC98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bac98u); float r1; e.si(2, nb::gamecore_sub_013BAC98(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013BAC98_0x13bac98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013BAC98(m, c, r); }
void gamecore_sub_013BB078_0x13bb078(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb078u); float r1; e.si(2, nb::gamecore_sub_013BB078(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013BB218_0x13bb218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb218u); e.si(2, nb::gamecore_sub_013BB218(e.i(4))); }
void gamecore_sub_013BB280_0x13bb280(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb280u); e.si(2, nb::gamecore_sub_013BB280(e.i(4), e.i(5), e.i(29))); }
void a6ad::gamecore_sub_013BB470(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb470u); float r1; e.si(2, nb::gamecore_sub_013BB470(e.i(4), r1)); e.sf(0, r1); }
void gamecore_sub_013BB470_0x13bb470(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013BB470(m, c, r); }
void a11ad::gamecore_sub_013BB4A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb4a0u); float r1; e.si(2, nb::gamecore_sub_013BB4A0(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013BB4A0_0x13bb4a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::gamecore_sub_013BB4A0(m, c, r); }
void gamecore_sub_013BB630_0x13bb630(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb630u); e.si(2, nb::gamecore_sub_013BB630(e.i(4), e.i(5), e.i(29))); }
void a11ad::gamecore_sub_013BB998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb998u); float r1; e.si(2, nb::gamecore_sub_013BB998(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013BB998_0x13bb998(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::gamecore_sub_013BB998(m, c, r); }
void a11ad::gamecore_sub_013BBC90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bbc90u); float r1; e.si(2, nb::gamecore_sub_013BBC90(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013BBC90_0x13bbc90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::gamecore_sub_013BBC90(m, c, r); }
void lift_d1::gamecore_sub_013BBE20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bbe20u); nb::gamecore_sub_013BBE20(e.i(4), e.i(5)); }
void gamecore_sub_013BBE20_0x13bbe20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013BBE20(m, c, r); }
void lift_d1::init_player_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bc100u); nb::init_player_expression(e.i(4), e.i(29)); }
void init_player_expression_0x13bc100(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_player_expression(m, c, r); }
void lift_d1::nico_playerExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bc278u); e.si(2, nb::nico_playerExpression(e.i(4), e.i(29))); }
void nico_playerExpression_0x13bc278(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerExpression(m, c, r); }
#endif
