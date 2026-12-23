// nb_native_35.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// SCRSetScriptKeyToWallObject (0x137e2b8)
uint64_t SCRSetScriptKeyToWallObject(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137e2ccu);
    const int32_t n3 = at<int32_t>(p1 + 3900);
    if (n3 == 0)
        return sx64(n3);
    const int32_t n4 = slot::GetGeometryPointerObject(p1 + 3824, xd, nd, 0x137e2e4u);
    if (n4 == 0)
        return 0x30000ull;
    const uint32_t n5 = at<int32_t>(n2);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n6));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    const int32_t n7 = at<int32_t>(p3 + 4);
    return CharaCtrlSetOutsideScriptCtrlStatus(n4, n7, fr + 16);
}

// nico_optBoneParentScaleUpdateScript (0x137e378)
void nico_optBoneParentScaleUpdateScript(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137e3a0u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e3acu);
    for (;;)
    {
        tick(32);
        vu.hset(2, w1);
        slot::UpdateLayoutClassPastSimpleGeometry(p1, fr, xd, nd, 0x137e3d0u);
        slot::UpdateLayoutClassParentGeometry(p1, 0, 0, fr, xd, nd, 0x137e3e0u);
        const uint32_t p2 = at<int32_t>(p1 + 316);
        const float x1 = fin(at<float>(p2));
        const float x2 = fin(at<float>(p2 + 4));
        const float x3 = fin(at<float>(p2 + 8));
        const float x4 = fin(at<float>(p2 + 12));
        const float x5 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x1, x1), vumul(x2, x2)), vumul(x3, x3)), vumul(x4, x4)));
        at<float>(p2) = vumul(x1, x5);
        at<float>(p2 + 4) = vumul(x2, x5);
        at<float>(p2 + 8) = vumul(x3, x5);
        at<float>(p2 + 12) = vumul(x4, x5);
        uint64_t w2{};
        float x6{};
        if (at<int32_t>(p1 + 292) == 0)
        {
            q128 q1 = at<q128>(g::a_001e0fe0);
            at<q128>(p1 + 144) = q1;
            w2 = q1.hi;
            x6 = g::f32_014657d4;
        }
        else
        {
            tick(8);
            GetGeometryPointerScale(p1 + 144, p1 + 192, fr);
            w2 = vu.hget(2);
            x6 = g::f32_014657d4;
        }
        vu.hset(2, w2);
        slot::UpdateLayoutClassSimpleGeometry(p1, x6, fr, xd, nd, 0x137e43cu);
        slot::FlushCollisionWork(n1, fr, xd, nd, 0x137e444u);
        slot::scrRun(fr, xd, nd, 0x137e44cu);
        w1 = vu.hget(2);
    }
}

// nico_updatescript (0x137e458)
void nico_updatescript(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137e474u);
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e480u);
    for (;;)
    {
        tick(32);
        slot::UpdateLayoutClassPastSimpleGeometry(n2, fr, xd, nd, 0x137e498u);
        slot::UpdateLayoutClassParentGeometry(n2, 0, 0, fr, xd, nd, 0x137e4a8u);
        slot::UpdateLayoutClassSimpleGeometry(n2, g::f32_014657d4, fr, xd, nd, 0x137e4b4u);
        slot::FlushCollisionWork(n1, fr, xd, nd, 0x137e4bcu);
        slot::scrRun(fr, xd, nd, 0x137e4c4u);
    }
}

// SCRSetMyOwnGameFlag (0x137e4d0)
int32_t SCRSetMyOwnGameFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e4e0u);
    const uint32_t p2 = at<int32_t>(p1 + 420);
    const uint32_t n2 = at<int32_t>(p2 + 16);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n3));
    uint32_t p4{};
    int32_t n4{};
    if (p3 == 0)
    {
        p4 = 0;
        n4 = 1966080;
    }
    else
    {
        const uint32_t n5 = n2 >> 18;
        if (p3 == g::i32_001e0ed4)
        {
            p4 = 0;
            n4 = n5;
        }
        else
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            p4 = at<int32_t>(p3 + 16) + n4;
        }
    }
    if (p4 == 0)
        return n4;
    const int32_t n6 = at<int32_t>(p4 + 8);
    return _gameFlagSet(n6);
}

// SCRResetMyOwnGameFlag (0x137e558)
int32_t SCRResetMyOwnGameFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e568u);
    const uint32_t p2 = at<int32_t>(p1 + 420);
    const uint32_t n2 = at<int32_t>(p2 + 16);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n3));
    uint32_t p4{};
    int32_t n4{};
    if (p3 == 0)
    {
        p4 = 0;
        n4 = 1966080;
    }
    else
    {
        const uint32_t n5 = n2 >> 18;
        if (p3 == g::i32_001e0ed4)
        {
            p4 = 0;
            n4 = n5;
        }
        else
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            p4 = at<int32_t>(p3 + 16) + n4;
        }
    }
    if (p4 == 0)
        return n4;
    const int32_t n6 = at<int32_t>(p4 + 8);
    return _gameFlagCls(n6);
}

// SCRResetCharacterObj4DDynamicsInfo (0x137e5e0)
int32_t SCRResetCharacterObj4DDynamicsInfo(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0137e6b8);
}

// nico_demoCharaScaleSync (0x137e600)
void nico_demoCharaScaleSync(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137e614u);
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137e61cu);
    q128 q1 = at<q128>(p1 + 144);
    at<q128>(fr) = q1;
    uint64_t w1 = q1.hi;
    for (;;)
    {
        tick(32);
        vu.hset(2, w1);
        tick(8);
        gamecore_sub_0137C028(p1, fr, fr);
        slot::scrRun(fr, xd, nd, 0x137e640u);
        w1 = vu.hget(2);
    }
}

// nico_parentSync (0x137e648)
void nico_parentSync(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137e660u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e66cu);
    const int32_t n2 = slot::GetGeometryPointerObject(p1 + 192, xd, nd, 0x137e678u);
    if (n2 != 0)
    {
        tick(8);
        SendCharaMotionSyncStartMsg(n1, n2, fr);
    }
    if (at<int32_t>(p1 + 292) != 0)
    {
        slot::SCRSimpleExecCharaGeometry(n1, fr, xd, nd, 0x137e69cu);
        slot::SCRSimpleExecCharaGeometry(n1, fr, xd, nd, 0x137e6a4u);
    }
    for (;;)
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x137e6b0u);
    }
}

// gamecore_sub_0137E6B8 (0x137e6b8)
int32_t gamecore_sub_0137E6B8(int32_t n1, uint32_t sp)
{
    float xd{};
    return ResetCharacterObj4DDynamicsInfo(n1, sp, xd);
}

// controllerAlertScript (0x137e6d0)
void controllerAlertScript(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{};
    float xd{}, x1{}, x2{}, x4{}, x3{}, x9{}, x7{}, x5{}, x8{}, x6{};
    int32_t n1{}, n2{}, n3{}, n4{}, n9{}, n6{}, n7{}, n5{}, n8{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x137e714u);
    tick(8);
    p1 = GetSpriteMenuClass(n1);
    tick(8);
    SpriteMenuSetLayer(n1, 0);
    n2 = 0;
    n3 = 0;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            tick(8);
            n4 = iosPadChkConnect(0);
            if (n4 == 0 && g::i32_014664e8 == 0)
            {
                if (n3 + 1 < 5)
                {
                    x1 = g::f32_014657c0;
                    n3 += 1;
                    goto L_137e7f4;
                }
                g::f32_014664ec = g::f32_014657b8;
                slot::SpriteMenuSetDispFlagAll(n1, 1, fr, xd, nd, 0x137e79cu);
                x1 = g::f32_014657c0;
                n2 = 1;
                n3 += 1;
                goto L_137e7f4;
            }
        }
        else
        {
            if (n2 != 1)
            {
                x1 = g::f32_014657c0;
                goto L_137e7f4;
            }
            x2 = g::f32_014657b8;
            if (1.0f >= fin(x2) - fin(g::f32_014664ec))
            {
                x1 = g::f32_014657c0;
                goto L_137e7f4;
            }
            tick(8);
            z2c::ischedStop();
            do
            {
                tick(32);
                tick(8);
                n9 = iosPadChkConnect(0);
            } while (n9 == 0);
            tick(8);
            z2c::ischedRestart();
            slot::SpriteMenuSetDispFlagAll(n1, 0, fr, xd, nd, 0x137e7ecu);
            n2 = 0;
        }
        x1 = g::f32_014657c0;
        n3 = 0;
L_137e7f4:;
        slot::dyn(at<int32_t>(p1 + 40), n1, 0, 0, 0, n5, n6, n7, n8, x1, x3, x4, x5, x6, x7, x8, x9, fr, xd, 0x137e80cu);
        slot::dyn(at<int32_t>(p1 + 44), n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x137e818u);
        slot::scrRun(fr, xd, nd, 0x137e820u);
    }
}

// controllerAlertDisable (0x137e828)
int32_t controllerAlertDisable(int32_t n1)
{
    const int32_t n2 = n1 != 1 ? int32_t(g::i32_014664e8 - 1) : int32_t(g::i32_014664e8 + 1);
    at<int32_t>(g::a_014664e8) = n2;
    const int32_t n3 = at<int32_t>(g::a_014664e8);
    if (n3 < 0)
    {
        at<int32_t>(g::a_014664e8) = 0;
        return n3;
    }
    return n3;
}

// NICO_is_quake_attack_hit (0x137e868)
int32_t NICO_is_quake_attack_hit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<uint64_t>(fr) = 0ull;
    const uint32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    return (int32_t)((n2 ^ 1) == 0);
}

// NICO_is_quake_attack_hit_except_boss (0x137e898)
int32_t NICO_is_quake_attack_hit_except_boss(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<uint64_t>(fr) = 0ull;
    const int32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    if (n2 == 1 && (at<uint64_t>(fr) & 1ull) == 0ull)
        return n2;
    return 0;
}

// NICO_is_quake_attack_hit_only_boss (0x137e8e0)
int32_t NICO_is_quake_attack_hit_only_boss(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<uint64_t>(fr) = 0ull;
    const int32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    uint32_t n3{};
    if (n2 != 1 || (at<uint64_t>(fr) & 1ull) != 0ull)
    {
        n3 = 0;
        return n3 ^ 1;
    }
    n3 = 1;
    return n3 ^ 1;
}

// NICO_is_hit_except_underwater (0x137e928)
int32_t NICO_is_hit_except_underwater(int32_t n1)
{
    const int32_t n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 == 1)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137e950u);
        if (at<int32_t>(p1 + 1872) == at<int32_t>(linked<0x137e950u, 0x137e958u>()))
            return 0;
    }
    return 1;
}

// NICO_is_hit_except_underwater_or_boss (0x137e978)
int32_t NICO_is_hit_except_underwater_or_boss(int32_t n1)
{
    int32_t n2{}, n3{};
    uint32_t nd{}, p1{};
    float xd{};
    uint64_t w1{};
    n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 == 1)
    {
        p1 = slot::GetCharacterClass(n1, xd, nd, 0x137e9a0u);
        if (at<int32_t>(p1 + 1872) == at<int32_t>(linked<0x137e9a0u, 0x137e9a8u>()))
        {
            n3 = 0;
            goto L_137e9b8;
        }
    }
    n3 = 1;
L_137e9b8:;
    w1 = getPlayerLastAttrStatus();
    return n3 != 0 ? (int32_t)(((w1 & 1ull) == 0ull ? 0 : 1) == 0) : 0;
}

// gamecore_sub_0137EA00 (0x137ea00)
void gamecore_sub_0137EA00(gptr<S7578> p1)
{
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    p1->f32_0010 = 0.0f;
    p1->f32_0014 = 0.0f;
    p1->f32_0018 = 0.0f;
    p1->f32_001c = 1.0f;
    p1->f32_0020 = 0.0f;
    p1->f32_0024 = 0.0f;
    p1->f32_0028 = 0.0f;
    p1->f32_002c = 1.0f;
    p1->f32_0030 = 0.0f;
    p1->f32_0034 = 0.0f;
    p1->f32_0038 = 0.0f;
    p1->f32_003c = 1.0f;
    p1->f32_0040 = 0.0f;
    p1->f32_0044 = 0.0f;
    p1->f32_0048 = 0.0f;
    p1->f32_004c = 1.0f;
    p1->f32_0050 = 0.0f;
    p1->f32_0054 = 0.0f;
    p1->f32_0058 = 0.0f;
    p1->f32_005c = 1.0f;
    p1->f32_0060 = 0.0f;
    p1->f32_0064 = 0.0f;
    p1->f32_0068 = 0.0f;
    p1->f32_006c = 1.0f;
    p1->f32_0070 = 0.0f;
    p1->f32_0074 = 0.0f;
    p1->f32_0078 = 0.0f;
    p1->f32_007c = 1.0f;
    p1->f32_0080 = 0.0f;
    p1->f32_0084 = 0.0f;
    p1->f32_0088 = 0.0f;
    p1->f32_008c = 1.0f;
    p1->f32_0090 = 0.0f;
    p1->f32_0094 = 0.0f;
    p1->f32_0098 = 0.0f;
    p1->f32_009c = 1.0f;
    p1->i32_00a0 = 0;
    p1->f32_00a4 = 0.0333667f;
    p1->f32_00b0 = 0.0f;
    p1->f32_00b4 = 0.0f;
    p1->f32_00b8 = 0.0f;
    p1->f32_00bc = 1.0f;
    p1->f32_00c0 = 0.0f;
    p1->f32_00c4 = 0.0f;
    p1->f32_00c8 = 0.0f;
    p1->f32_00cc = 1.0f;
    p1->f32_00d0 = 0.0f;
    p1->f32_00d4 = 0.0f;
    p1->f32_00d8 = 0.0f;
    p1->f32_00dc = 1.0f;
    p1->f32_00e0 = 0.0f;
    p1->f32_00e4 = 0.0f;
    p1->f32_00e8 = 0.0f;
    p1->f32_00ec = 1.0f;
    p1->f32_00f0 = 0.0f;
    p1->f32_00f4 = 0.0f;
    p1->f32_00f8 = 0.0f;
    p1->f32_00fc = 1.0f;
    p1->f32_0100 = 0.0f;
    p1->f32_0104 = 0.0f;
    p1->f32_0108 = 0.0f;
    p1->f32_010c = 1.0f;
    p1->f32_0110 = 0.0f;
    p1->f32_0114 = 0.0f;
    p1->f32_0118 = 0.0f;
    p1->f32_011c = 1.0f;
    p1->f32_0120 = 0.0f;
    p1->f32_0124 = 0.0f;
    p1->f32_0128 = 0.0f;
    p1->f32_012c = 1.0f;
    p1->f32_0130 = 0.0f;
    p1->f32_0134 = 0.0f;
    p1->f32_0138 = 0.0f;
    p1->f32_013c = 1.0f;
    p1->f32_0140 = 0.0f;
    p1->f32_0144 = 0.0f;
    p1->f32_0148 = 0.0f;
    p1->f32_014c = 1.0f;
    p1->f32_0154 = 0.0333667f;
    p1->i32_0150 = 0;
    p1->f32_0160 = 0.0f;
    p1->f32_0164 = 0.0f;
    p1->f32_0168 = 0.0f;
    p1->f32_016c = 1.0f;
    p1->f32_0170 = 0.0f;
    p1->f32_0174 = 0.0f;
    p1->f32_0178 = 0.0f;
    p1->f32_017c = 1.0f;
    p1->f32_0180 = 0.0f;
    p1->f32_0184 = 0.0f;
    p1->f32_0188 = 0.0f;
    p1->f32_018c = 1.0f;
    p1->f32_0190 = 0.0f;
    p1->f32_0194 = 0.0f;
    p1->f32_0198 = 0.0f;
    p1->f32_019c = 1.0f;
    p1->f32_01a0 = 0.0f;
    p1->f32_01a4 = 0.0f;
    p1->f32_01a8 = 0.0f;
    p1->f32_01ac = 1.0f;
    p1->f32_01b0 = 0.0f;
    p1->f32_01b4 = 0.0f;
    p1->f32_01b8 = 0.0f;
    p1->f32_01bc = 1.0f;
    p1->f32_01c0 = 0.0f;
    p1->f32_01c4 = 0.0f;
    p1->f32_01c8 = 0.0f;
    p1->f32_01cc = 1.0f;
    p1->f32_01d0 = 0.0f;
    p1->f32_01d4 = 0.0f;
    p1->f32_01d8 = 0.0f;
    p1->f32_01dc = 1.0f;
    p1->f32_01e0 = 0.0f;
    p1->f32_01e4 = 0.0f;
    p1->f32_01e8 = 0.0f;
    p1->f32_01ec = 1.0f;
    p1->f32_01f0 = 0.0f;
    p1->f32_01f4 = 0.0f;
    p1->f32_01f8 = 0.0f;
    p1->f32_01fc = 1.0f;
    p1->f32_0204 = 0.0333667f;
    p1->i32_0200 = 0;
    p1->f32_0220 = 0.0f;
    p1->f32_0224 = 0.0f;
    p1->f32_0228 = 0.0f;
    p1->f32_022c = 1.0f;
    p1->f32_0230 = 0.0f;
    p1->f32_0234 = 0.0f;
    p1->f32_0238 = 0.0f;
    p1->f32_023c = 1.0f;
    p1->f32_0210 = 0.0f;
    p1->f32_0214 = 0.0f;
    p1->f32_0218 = 0.0f;
    p1->f32_021c = 1.0f;
    p1->i32_0244 = 0;
    p1->i32_0240 = 0;
}

// gamecore_sub_0137EB38 (0x137eb38)
int32_t gamecore_sub_0137EB38(gptr<S7469> p1, gptr<S7586> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, xd{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{};
    int32_t n1{}, n2{};
    q128 q1{}, q2{};
    uint32_t nd{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    x1 = fin(p2->f32_0090);
    x2 = fin(p2->f32_0094);
    x3 = fin(p2->f32_0098);
    x4 = p2->f32_009c;
    x5 = vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3)));
    x6 = vursqrt(1.0f, x5);
    x7 = vumul(x2, x6);
    x8 = vumul(x3, x6);
    at<float>(fr) = vumul(x1, x6);
    at<float>(fr + 4) = x7;
    at<float>(fr + 8) = x8;
    at<float>(fr + 12) = x4;
    x9 = fin(p1->f32_00c0);
    if (x9 >= 0.0f)
    {
        if (x9 >= 0.5f)
            goto L_137ebf0;
    }
    else if (-0.5f >= x9)
        goto L_137ebf0;
    n1 = g::a_001e0fa0;
    goto L_137ebf4;
L_137ebf0:;
    n1 = g::a_001e0fb0;
L_137ebf4:;
    q1 = at<q128>(n1);
    at<q128>(fr + 32) = q1;
    vu.hset(3, q1.hi);
    vu.set(21, x7);
    vu.set(22, x8);
    vu.set(23, x4);
    vu.set(31, x5);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 48, fr, (uint32_t)p1 + 192, fr + 32, fr, xd, nd, 0x137ec18u);
    x10 = fin(at<float>(fr + 48));
    x11 = fin(at<float>(fr + 52));
    x12 = fin(at<float>(fr + 56));
    x13 = fin(at<float>(fr + 60));
    x14 = fin(p1->f32_00a0);
    x15 = fin(p1->f32_00a4);
    x16 = fin(p1->f32_00a8);
    x17 = fin(p1->f32_00ac);
    at<float>(fr + 48) = vuadd(vuadd(vumul(x14, x13), vumul(x10, x17)), vusub(vumul(x15, x12), vumul(x11, x16)));
    at<float>(fr + 52) = vuadd(vuadd(vumul(x15, x13), vumul(x11, x17)), vusub(vumul(x16, x10), vumul(x12, x14)));
    at<float>(fr + 56) = vuadd(vuadd(vumul(x16, x13), vumul(x12, x17)), vusub(vumul(x14, x11), vumul(x10, x15)));
    at<float>(fr + 60) = vusub(vumul(x13, x17), vuadd(vuadd(vumul(x10, x14), vumul(x11, x15)), vumul(x12, x16)));
    x18 = at<float>(fr + 52);
    x19 = at<float>(fr + 56);
    x20 = at<float>(fr + 60);
    x21 = vusub(0.0f, 1.0f);
    at<float>(fr + 64) = vumul(fin(at<float>(fr + 48)), x21);
    at<float>(fr + 68) = vumul(fin(x18), x21);
    at<float>(fr + 72) = vumul(fin(x19), x21);
    at<float>(fr + 76) = x20;
    p3 = (uint32_t)p2 + 304;
    x22 = fin(at<float>(p3));
    x23 = fin(at<float>(p3 + 4));
    x24 = fin(at<float>(p3 + 8));
    x25 = fin(at<float>(p3 + 12));
    x26 = vuadd(0.0f, 1.0f);
    x27 = vuadd(0.0f, 1.0f);
    x28 = vuadd(0.0f, 1.0f);
    x29 = fin(at<float>(fr + 60));
    x30 = vumul(fin(at<float>(fr + 52)), x28);
    x31 = vumul(fin(at<float>(fr + 56)), x26);
    x32 = vumul(fin(at<float>(fr + 48)), x27);
    x33 = vuadd(x30, vumul(0.0f, 0.0f));
    x34 = vuadd(x31, vumul(0.0f, 0.0f));
    x35 = vuadd(x32, vumul(0.0f, 0.0f));
    x36 = vuadd(x30, vumul(x33, x26));
    x37 = vuadd(x31, vumul(x34, x27));
    x38 = vuadd(x32, vumul(x35, x28));
    x39 = vumul(x33, x36);
    x40 = vumul(x34, x37);
    x41 = vumul(x35, x38);
    x42 = vumul(x34, x38);
    x43 = vumul(x35, x36);
    x44 = vumul(x33, x37);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x26, vuadd(vumul(x40, x28), vumul(x39, x26))), x22), vumul(vuadd(vumul(vuadd(x43, vumul(x37, x29)), x28), vumul(0.0f, 0.0f)), x23)), vumul(vusub(x42, vumul(x36, x29)), x24)), vumul(0.0f, x25));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x43, vumul(x37, x29)), x22), vumul(vusub(x27, vuadd(vumul(x41, x26), vumul(x40, x27))), x23)), vumul(vuadd(vumul(vuadd(x44, vumul(x38, x29)), x26), vumul(0.0f, 0.0f)), x24)), vumul(0.0f, x25));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x42, vumul(x36, x29)), x27), vumul(0.0f, 0.0f)), x22), vumul(vusub(x44, vumul(x38, x29)), x23)), vumul(vusub(x28, vuadd(vumul(x39, x27), vumul(x41, x28))), x24)), vumul(0.0f, x25));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x22), vumul(0.0f, x23)), vumul(0.0f, x24)), vumul(1.0f, x25));
    p4 = (uint32_t)p2 + 128;
    x45 = at<float>(p4 + 4);
    x46 = at<float>(p4 + 8);
    x47 = at<float>(p4 + 12);
    x48 = at<float>(fr + 20);
    x49 = at<float>(fr + 24);
    p5 = (uint32_t)p2 + 544;
    at<float>(p5) = vuadd(fin(at<float>(p4)), fin(at<float>(fr + 16)));
    at<float>(p5 + 4) = vuadd(fin(x45), fin(x48));
    at<float>(p5 + 8) = vuadd(fin(x46), fin(x49));
    at<float>(p5 + 12) = x47;
    at<float>((uint32_t)p2 + 544 + 12) = 1.0f;
    p6 = (uint32_t)p2 + 144;
    x50 = fin(at<float>(p6));
    x51 = fin(at<float>(p6 + 4));
    x52 = fin(at<float>(p6 + 8));
    x53 = at<float>(p6 + 12);
    x54 = vuadd(vuadd(vumul(1.0f, vumul(x50, x50)), vumul(1.0f, vumul(x51, x51))), vumul(1.0f, vumul(x52, x52)));
    x55 = vursqrt(1.0f, x54);
    x56 = vumul(x51, x55);
    x57 = vumul(x52, x55);
    at<float>(fr + 80) = vumul(x50, x55);
    at<float>(fr + 84) = x56;
    at<float>(fr + 88) = x57;
    at<float>(fr + 92) = x53;
    x58 = fin(p1->f32_00c0);
    if (x58 >= 0.0f)
    {
        if (x58 >= 0.5f)
            goto L_137ed80;
    }
    else if (-0.5f >= x58)
        goto L_137ed80;
    n2 = g::a_001e0fa0;
    goto L_137ed84;
L_137ed80:;
    n2 = g::a_001e0fb0;
L_137ed84:;
    q2 = at<q128>(n2);
    at<q128>(fr + 112) = q2;
    vu.hset(3, q2.hi);
    vu.set(21, x56);
    vu.set(22, x57);
    vu.set(23, x53);
    vu.set(31, x54);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 128, fr + 80, (uint32_t)p1 + 192, fr + 112, fr, xd, nd, 0x137eda0u);
    x59 = fin(at<float>(fr + 128));
    x60 = fin(at<float>(fr + 132));
    x61 = fin(at<float>(fr + 136));
    x62 = fin(at<float>(fr + 140));
    p7 = (uint32_t)p1 + 160;
    x63 = fin(at<float>(p7));
    x64 = fin(at<float>(p7 + 4));
    x65 = fin(at<float>(p7 + 8));
    x66 = fin(at<float>(p7 + 12));
    at<float>(fr + 128) = vuadd(vuadd(vumul(x63, x62), vumul(x59, x66)), vusub(vumul(x64, x61), vumul(x60, x65)));
    at<float>(fr + 132) = vuadd(vuadd(vumul(x64, x62), vumul(x60, x66)), vusub(vumul(x65, x59), vumul(x61, x63)));
    at<float>(fr + 136) = vuadd(vuadd(vumul(x65, x62), vumul(x61, x66)), vusub(vumul(x63, x60), vumul(x59, x64)));
    at<float>(fr + 140) = vusub(vumul(x62, x66), vuadd(vuadd(vumul(x59, x63), vumul(x60, x64)), vumul(x61, x65)));
    x67 = at<float>(fr + 132);
    x68 = at<float>(fr + 136);
    x69 = at<float>(fr + 140);
    x70 = vusub(0.0f, 1.0f);
    at<float>(fr + 144) = vumul(fin(at<float>(fr + 128)), x70);
    at<float>(fr + 148) = vumul(fin(x67), x70);
    at<float>(fr + 152) = vumul(fin(x68), x70);
    at<float>(fr + 156) = x69;
    p8 = (uint32_t)p2 + 320;
    x71 = fin(at<float>(p8));
    x72 = fin(at<float>(p8 + 4));
    x73 = fin(at<float>(p8 + 8));
    x74 = at<float>(p8 + 12);
    x75 = fin(x74);
    x76 = vuadd(0.0f, 1.0f);
    x77 = vuadd(0.0f, 1.0f);
    x78 = vuadd(0.0f, 1.0f);
    x79 = fin(at<float>(fr + 140));
    x80 = vumul(fin(at<float>(fr + 132)), x78);
    x81 = vumul(fin(at<float>(fr + 136)), x76);
    x82 = vumul(fin(at<float>(fr + 128)), x77);
    x83 = vuadd(x80, vumul(0.0f, 0.0f));
    x84 = vuadd(x81, vumul(0.0f, 0.0f));
    x85 = vuadd(x82, vumul(0.0f, 0.0f));
    x86 = vuadd(x80, vumul(x83, x76));
    x87 = vuadd(x81, vumul(x84, x77));
    x88 = vuadd(x82, vumul(x85, x78));
    x89 = vumul(x83, x86);
    x90 = vumul(x84, x87);
    x91 = vumul(x85, x88);
    x92 = vumul(x84, x88);
    x93 = vumul(x85, x86);
    x94 = vumul(x83, x87);
    x95 = vuadd(vuadd(vuadd(vumul(vusub(x93, vumul(x87, x79)), x71), vumul(vusub(x77, vuadd(vumul(x91, x76), vumul(x90, x77))), x72)), vumul(vuadd(vumul(vuadd(x94, vumul(x88, x79)), x76), vumul(0.0f, 0.0f)), x73)), vumul(0.0f, x75));
    x96 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x92, vumul(x86, x79)), x77), vumul(0.0f, 0.0f)), x71), vumul(vusub(x94, vumul(x88, x79)), x72)), vumul(vusub(x78, vuadd(vumul(x89, x77), vumul(x91, x78))), x73)), vumul(0.0f, x75));
    x97 = vuadd(vuadd(vuadd(vumul(0.0f, x71), vumul(0.0f, x72)), vumul(0.0f, x73)), vumul(1.0f, x75));
    at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(vusub(x76, vuadd(vumul(x90, x78), vumul(x89, x76))), x71), vumul(vuadd(vumul(vuadd(x93, vumul(x87, x79)), x78), vumul(0.0f, 0.0f)), x72)), vumul(vusub(x92, vumul(x86, x79)), x73)), vumul(0.0f, x75));
    at<float>(fr + 100) = x95;
    at<float>(fr + 104) = x96;
    at<float>(fr + 108) = x97;
    p9 = (uint32_t)p2 + 144;
    x98 = at<float>(p9 + 4);
    x99 = at<float>(p9 + 8);
    x100 = at<float>(p9 + 12);
    x101 = at<float>(fr + 100);
    x102 = at<float>(fr + 104);
    p10 = (uint32_t)p2 + 560;
    at<float>(p10) = vuadd(fin(at<float>(p9)), fin(at<float>(fr + 96)));
    at<float>(p10 + 4) = vuadd(fin(x98), fin(x101));
    at<float>(p10 + 8) = vuadd(fin(x99), fin(x102));
    at<float>(p10 + 12) = x100;
    at<float>((uint32_t)p2 + 560 + 12) = 1.0f;
    p11 = (uint32_t)p2 + 544;
    x103 = at<float>(p11 + 4);
    x104 = at<float>(p11 + 8);
    x105 = at<float>(p11 + 12);
    x106 = vusub(fin(at<float>(p11)), fin(p2->f32_0210));
    x107 = vusub(fin(x103), fin(p2->f32_0214));
    x108 = vusub(fin(x104), fin(p2->f32_0218));
    x109 = vuadd(vuadd(vumul(1.0f, vumul(x106, x106)), vumul(1.0f, vumul(x107, x107))), vumul(1.0f, vumul(x108, x108)));
    x110 = vusqrt(x109);
    p2->f32_0244 = x110;
    vu.set(21, x103);
    vu.set(22, x104);
    vu.set(23, x105);
    vu.set(31, x109);
    vu.set(35, x74);
    vu.set(41, x95);
    vu.set(42, x96);
    vu.set(43, x97);
    r_f0 = x110;
    return asint(x110);
}

// gamecore_sub_0137EEE8 (0x137eee8)
void gamecore_sub_0137EEE8(gptr<S7469> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    const uint32_t fr = sp - 80;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p7{};
    float xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{};
    q128 q1{};
    gptr<S9933> p6{};
    n1 = p1->i32_0038;
    if ((uint32_t)(n1 - 1) < 10u)
    {
        switch (n1 - 1)
        {
        case 0:
        {
            if (!(fin(p1->f32_0044) <= fin(p1->f32_0048)))
                goto L_137f274;
            n2 = 2;
            goto L_137f26c;
        }
        case 1:
        {
            if (!(fin(p1->f32_0044) <= fin(p1->f32_0048)))
                goto L_137f274;
            n2 = 3;
            goto L_137f26c;
        }
        case 2:
        {
            if (!(fin(p1->f32_0044) <= fin(p1->f32_0048)))
                goto L_137f274;
            n2 = 4;
            goto L_137f26c;
        }
        case 3:
        {
            if (!(fin(p1->f32_0044) <= fin(p1->f32_0048) + fin(g::f32_014657e0) * fin(p1->f32_0350)))
                goto L_137f274;
            n2 = 5;
            goto L_137f26c;
        }
        case 4:
        {
            p2 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x137efc0u);
            p3 = at<int32_t>(p2 + 308);
            x1 = at<float>(p3 + 4);
            x2 = at<float>(p3 + 8);
            x3 = at<float>(p3 + 12);
            x4 = vusub(fin(at<float>(p3)), fin(p1->f32_0180));
            x5 = vusub(fin(x1), fin(p1->f32_0184));
            x6 = vusub(fin(x2), fin(p1->f32_0188));
            x7 = vumul(x5, x5);
            x8 = vumul(x6, x6);
            w1 = (uint64_t)(uint32_t)asint(x8) | sx64(asint(vusub(fin(x3), fin(p1->f32_018c)))) << 32;
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x4, x4), x7), x8)) | 0))) >= 9.0f)
                goto L_137f274;
            n3 = p1->i32_0008;
            vu.hset(2, w1);
            p4 = slot::GetLayoutClass(n3, fr, xd, nd, 0x137f008u);
            q1 = at<q128>(at<int32_t>(p4 + 308));
            at<q128>(fr) = q1;
            p5 = at<int32_t>(p4 + 316);
            x9 = fin(g::f32_001e0fc0);
            x10 = fin(g::f32_001e0fc4);
            x11 = fin(g::f32_001e0fc8);
            x12 = fin(g::f32_001e0fcc);
            x13 = vuadd(0.0f, 1.0f);
            x14 = vuadd(0.0f, 1.0f);
            x15 = vuadd(0.0f, 1.0f);
            x16 = fin(at<float>(p5 + 12));
            x17 = vumul(fin(at<float>(p5 + 4)), x15);
            x18 = vumul(fin(at<float>(p5 + 8)), x13);
            x19 = vumul(fin(at<float>(p5)), x14);
            x20 = vuadd(x17, vumul(0.0f, 0.0f));
            x21 = vuadd(x18, vumul(0.0f, 0.0f));
            x22 = vuadd(x19, vumul(0.0f, 0.0f));
            x23 = vuadd(x17, vumul(x20, x13));
            x24 = vuadd(x18, vumul(x21, x14));
            x25 = vuadd(x19, vumul(x22, x15));
            x26 = vumul(x20, x23);
            x27 = vumul(x21, x24);
            x28 = vumul(x22, x25);
            x29 = vumul(x21, x25);
            x30 = vumul(x22, x23);
            x31 = vumul(x20, x24);
            at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x13, vuadd(vumul(x27, x15), vumul(x26, x13))), x9), vumul(vuadd(vumul(vuadd(x30, vumul(x24, x16)), x15), vumul(0.0f, 0.0f)), x10)), vumul(vusub(x29, vumul(x23, x16)), x11)), vumul(0.0f, x12));
            at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x30, vumul(x24, x16)), x9), vumul(vusub(x14, vuadd(vumul(x28, x13), vumul(x27, x14))), x10)), vumul(vuadd(vumul(vuadd(x31, vumul(x25, x16)), x13), vumul(0.0f, 0.0f)), x11)), vumul(0.0f, x12));
            at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x29, vumul(x23, x16)), x14), vumul(0.0f, 0.0f)), x9), vumul(vusub(x31, vumul(x25, x16)), x10)), vumul(vusub(x15, vuadd(vumul(x26, x14), vumul(x28, x15))), x11)), vumul(0.0f, x12));
            at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x9), vumul(0.0f, x10)), vumul(0.0f, x11)), vumul(1.0f, x12));
            at<q128>(fr + 32) = p1->q_0190;
            x32 = fin(at<float>(fr + 32));
            x33 = fin(at<float>(fr + 36));
            x34 = fin(at<float>(fr + 40));
            x35 = at<float>(fr + 44);
            x36 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x32, x32)), vumul(1.0f, vumul(x33, x33))), vumul(1.0f, vumul(x34, x34))));
            at<float>(fr + 32) = vumul(x32, x36);
            at<float>(fr + 36) = vumul(x33, x36);
            at<float>(fr + 40) = vumul(x34, x36);
            at<float>(fr + 44) = x35;
            x1 = at<float>(fr + 36);
            x2 = at<float>(fr + 40);
            x3 = at<float>(fr + 44);
            x37 = vuadd(0.0f, 1.0f);
            x38 = vumul(fin(x1), fin(at<float>(fr + 20)));
            x39 = vumul(fin(x2), fin(at<float>(fr + 24)));
            w1 = (uint64_t)(uint32_t)asint(x39) | sx64(asint(at<float>(fr + 28))) << 32;
            x40 = at<float>(fr + 36);
            if (!(-0.98480767f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 32)), fin(at<float>(fr + 16)))), vumul(x37, x38)), vumul(x37, x39))) | 0)))))
            {
                if (fin(x40) < -0.70710665f)
                {
                    n2 = 6;
                    w2 = q1.hi;
                    goto L_137f26c;
                }
                n2 = 7;
                w2 = q1.hi;
                goto L_137f26c;
            }
            n2 = 6;
            w2 = q1.hi;
            goto L_137f26c;
        }
        case 5:
        {
            if (!(fin(p1->f32_0044) <= fin(p1->f32_0048)))
                goto L_137f274;
            n2 = 7;
            goto L_137f26c;
        }
        case 6:
        {
            x41 = p1->f32_01a0;
            x42 = p1->f32_01a4;
            x1 = p1->f32_0184;
            x2 = p1->f32_0188;
            x3 = p1->f32_018c;
            x43 = vusub(fin(p1->f32_0180), fin(p1->f32_0160));
            x44 = vusub(fin(x1), fin(p1->f32_0164));
            x45 = vusub(fin(x2), fin(p1->f32_0168));
            x46 = fin(p1->f32_0190);
            x47 = fin(p1->f32_0194);
            x48 = fin(p1->f32_0198);
            n4 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x43, x43)), vumul(1.0f, vumul(x44, x44))), vumul(1.0f, vumul(x45, x45)))) <= vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x46, x46)), vumul(1.0f, vumul(x47, x47))), vumul(1.0f, vumul(x48, x48)))) * (fin(g::f32_014657e0) * fin(p1->f32_0350)) || fin(x41) < fin(x42) ? 1 : 0;
            if (n4 == 0)
                goto L_137f270;
            p1->i32_0038 = 8;
            goto L_137f270;
        }
        case 7:
        {
            if (p1->i32_0340 < p1->i32_0084)
                goto L_137f274;
            n2 = 9;
            goto L_137f26c;
        }
        case 8:
        {
            if (!(fin(p1->f32_0044) <= fin(p1->f32_0048)))
                p6 = p1->p_0004;
            else
            {
                p1->i32_004c = 1;
                p6 = p1->p_0004;
            }
            n5 = p6->i32_0054;
            if (n5 == 0)
                n6 = 1;
            else
            {
                p7 = n5;
                n7 = 1;
                for (;;)
                {
                    n8 = at<int32_t>(p7 + 896);
                    n6 = at<int32_t>(p7 + 76) == 0 ? 0 : n7;
                    if (n8 == 0)
                        break;
                    p7 = n8;
                    n7 = n6;
                }
            }
            if (n6 == 0)
                goto L_137f270;
            n2 = 10;
            goto L_137f26c;
        }
        case 9:
        {
            goto L_137f270;
        }
        default: __builtin_unreachable();
        }
L_137f26c:;
        p1->i32_0038 = n2;
L_137f270:;
    }
L_137f274:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// gamecore_sub_0137F288 (0x137f288)
void gamecore_sub_0137F288(gptr<S7594> p1, gptr<S7595> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    q128 q1 = p2->q_0000;
    p1->i32_008c = 1;
    p1->q_00e0 = q1;
    p1->q_00d0 = q1;
    const float x1 = p1->f32_00e4;
    p1->i32_0098 = 0;
    p1->i32_009c = 0;
    p1->i32_0094 = 0;
    p1->i32_0090 = 0;
    p1->i32_0088 = 0;
    p1->f32_00e4 = fin(x1) + 1e+01f;
    const int32_t n2 = p2->i32_0020;
    uint32_t nd{};
    if (n2 <= 0)
    {
        vu.hset(2, q1.hi);
        lib::memset(fr, 0, 16);
        at<float>(fr) = -1e+01f;
        AI_GetRandomCircleOfsXZ(fr, 1e+01f, 15.0f);
        const float x2 = p1->f32_00dc;
        const float x3 = vuadd(fin(p1->f32_00d4), fin(at<float>(fr + 4)));
        const float x4 = vuadd(fin(p1->f32_00d8), fin(at<float>(fr + 8)));
        p1->f32_00b0 = vuadd(fin(p1->f32_00d0), fin(at<float>(fr)));
        p1->f32_00b4 = x3;
        p1->f32_00b8 = x4;
        p1->f32_00bc = x2;
        vu.set(21, x3);
        vu.set(22, x4);
        vu.set(23, x2);
        float x5{};
        slot::iosGetRandom(x5, nd, 0x137f398u);
        const float x6 = fin(x5);
        p1->f32_00c0 = x6 + x6 - 1.0f;
        float x7{};
        slot::iosGetRandom(x7, nd, 0x137f3b4u);
        const float x8 = fin(x7);
        p1->f32_00c4 = x8 + x8 - 1.0f;
        float x9{};
        slot::iosGetRandom(x9, nd, 0x137f3c4u);
        const float x10 = fin(x9);
        p1->i32_00cc = 0;
        p1->f32_00c8 = x10 + x10 - 1.0f;
        const float x11 = fin(p1->f32_00c0);
        const float x12 = fin(p1->f32_00c4);
        const float x13 = fin(p1->f32_00c8);
        const float x14 = p1->f32_00cc;
        const float x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
        p1->f32_00c0 = vumul(x11, x15);
        p1->f32_00c4 = vumul(x12, x15);
        p1->f32_00c8 = vumul(x13, x15);
        p1->f32_00cc = x14;
    }
    else
    {
        if (n2 == 0)
            trap(0x137f324u);
        const int32_t n3 = p2->i32_0024;
        const int32_t n4 = irem(n1, n2) << 6;
        vu.hset(2, q1.hi);
        float xd{};
        slot::GetGeometryPointerPosition((uint32_t)p1 + 176, n3 + n4, fr, xd, nd, 0x137f340u);
        const int32_t n5 = GetGeometryPointerSurfacePlane(p2->i32_0024 + n4, fr);
        p1->q_00c0 = at<q128>(n5);
    }
    at<q128>(fr + 96) = at<q128>((uint32_t)p1 + 192);
    const uint32_t p3 = (uint32_t)p1 + 176;
    const float x16 = at<float>(p3 + 4);
    const float x17 = at<float>(p3 + 8);
    const float x18 = at<float>(p3 + 12);
    const float x19 = p1->f32_00e4;
    const float x20 = p1->f32_00e8;
    at<float>(fr + 112) = vusub(fin(at<float>(p3)), fin(p1->f32_00e0));
    at<float>(fr + 116) = vusub(fin(x16), fin(x19));
    at<float>(fr + 120) = vusub(fin(x17), fin(x20));
    at<float>(fr + 124) = x18;
    const float x21 = fin(at<float>(fr + 112));
    const float x22 = fin(at<float>(fr + 116));
    const float x23 = fin(at<float>(fr + 120));
    const float x24 = at<float>(fr + 124);
    const float x25 = vuadd(vuadd(vumul(1.0f, vumul(x21, x21)), vumul(1.0f, vumul(x22, x22))), vumul(1.0f, vumul(x23, x23)));
    const float x26 = vursqrt(1.0f, x25);
    at<float>(fr + 112) = vumul(x21, x26);
    at<float>(fr + 116) = vumul(x22, x26);
    at<float>(fr + 120) = vumul(x23, x26);
    at<float>(fr + 124) = x24;
    const float x27 = fin(at<float>(fr + 96));
    const float x28 = fin(at<float>(fr + 100));
    const float x29 = fin(at<float>(fr + 104));
    const float x30 = fin(at<float>(fr + 112));
    const float x31 = fin(at<float>(fr + 116));
    const float x32 = fin(at<float>(fr + 120));
    at<float>(fr + 80) = vusub(vumul(x28, x32), vumul(x31, x29));
    at<float>(fr + 84) = vusub(vumul(x29, x30), vumul(x32, x27));
    at<float>(fr + 88) = vusub(vumul(x27, x31), vumul(x30, x28));
    at<float>(fr + 92) = vusub(x25, x25);
    const float x33 = fin(at<float>(fr + 80));
    const float x34 = fin(at<float>(fr + 84));
    const float x35 = fin(at<float>(fr + 88));
    const float x36 = at<float>(fr + 92);
    const float x37 = vuadd(vuadd(vumul(1.0f, vumul(x33, x33)), vumul(1.0f, vumul(x34, x34))), vumul(1.0f, vumul(x35, x35)));
    const float x38 = vursqrt(1.0f, x37);
    at<float>(fr + 80) = vumul(x33, x38);
    at<float>(fr + 84) = vumul(x34, x38);
    at<float>(fr + 88) = vumul(x35, x38);
    at<float>(fr + 92) = x36;
    const float x39 = fin(at<float>(fr + 80));
    const float x40 = at<float>(fr + 84);
    const float x41 = fin(x40);
    const float x42 = at<float>(fr + 88);
    const float x43 = fin(x42);
    const float x44 = at<float>(fr + 92);
    const float x45 = fin(at<float>(fr + 96));
    const float x46 = fin(at<float>(fr + 100));
    const float x47 = fin(at<float>(fr + 104));
    at<float>(fr + 112) = vusub(vumul(x41, x47), vumul(x46, x43));
    at<float>(fr + 116) = vusub(vumul(x43, x45), vumul(x47, x39));
    at<float>(fr + 120) = vusub(vumul(x39, x46), vumul(x45, x41));
    at<float>(fr + 124) = vusub(x37, x37);
    at<int32_t>(fr + 92) = 0;
    at<int32_t>(fr + 108) = 0;
    at<int32_t>(fr + 124) = 0;
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = g::q_001e0fd0;
    q128 q4 = at<q128>(fr + 96);
    q128 q5 = at<q128>(fr + 112);
    at<q128>(fr + 16) = q2;
    at<q128>(fr + 32) = q4;
    at<q128>(fr + 48) = q5;
    at<q128>(fr + 64) = q3;
    vu.hset(2, q2.hi);
    vu.hset(3, q4.hi);
    vu.hset(6, q5.hi);
    vu.hset(7, q3.hi);
    GetQuaternionFromMatrix((uint32_t)p1 + 160, fr + 16, fr);
    vu.set(21, x40);
    vu.set(22, x42);
    vu.set(23, x44);
}

// gamecore_sub_0137F508 (0x137f508)
void gamecore_sub_0137F508(gptr<S7469> p1, gptr<S7596> p2, gptr<S7597> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(4));
    const uint32_t fr = sp - 160;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, xd{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{};
    uint64_t w2{};
    uint32_t p4{}, p5{}, p6{}, p7{}, p8{}, nd{}, p9{}, p10{}, p11{}, p12{};
    int32_t n1{};
    q128 q1{}, q2{};
    x1 = p1->f32_00e4;
    x2 = p1->f32_00e8;
    x3 = p1->f32_00ec;
    x4 = p1->f32_00b4;
    x5 = p1->f32_00b8;
    x6 = p1->f32_00bc;
    at<float>(fr + 16) = vusub(fin(p1->f32_00e0), fin(p1->f32_00b0));
    at<float>(fr + 20) = vusub(fin(x1), fin(x4));
    at<float>(fr + 24) = vusub(fin(x2), fin(x5));
    at<float>(fr + 28) = vusub(fin(x3), fin(x6));
    x7 = fin(at<float>(fr + 16));
    x8 = fin(at<float>(fr + 20));
    x9 = fin(at<float>(fr + 24));
    x10 = fin(at<float>(fr + 16));
    x11 = fin(at<float>(fr + 20));
    x12 = fin(at<float>(fr + 24));
    x13 = at<float>(fr + 28);
    x14 = vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12)));
    x15 = vursqrt(1.0f, x14);
    at<float>(fr + 16) = vumul(x10, x15);
    at<float>(fr + 20) = vumul(x11, x15);
    at<float>(fr + 24) = vumul(x12, x15);
    at<float>(fr + 28) = x13;
    x16 = vuadd(0.0f, 1.0f);
    x17 = vumul(fin(at<float>(fr + 20)), fin(p1->f32_00c4));
    x18 = vumul(fin(at<float>(fr + 24)), fin(p1->f32_00c8));
    w2 = (uint64_t)(uint32_t)asint(x18) | sx64(asint(p1->f32_00cc)) << 32;
    x19 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 16)), fin(p1->f32_00c0))), vumul(x16, x17)), vumul(x16, x18))) | 0));
    x20 = fin(x19);
    if (x20 >= 0.0f)
    {
        if (x20 >= 0.99899995f)
            goto L_137f670;
    }
    else if (-0.99899995f >= x20)
        goto L_137f670;
    p4 = fr + 16;
    x21 = fin(at<float>(p4));
    x22 = fin(at<float>(p4 + 4));
    x23 = fin(at<float>(p4 + 8));
    p5 = (uint32_t)p1 + 192;
    x24 = fin(at<float>(p5));
    x25 = fin(at<float>(p5 + 4));
    x26 = fin(at<float>(p5 + 8));
    p6 = fr + 32;
    at<float>(p6) = vusub(vumul(x22, x26), vumul(x25, x23));
    at<float>(p6 + 4) = vusub(vumul(x23, x24), vumul(x26, x21));
    at<float>(p6 + 8) = vusub(vumul(x21, x25), vumul(x24, x22));
    at<float>(p6 + 12) = vusub(x14, x14);
    p7 = fr + 32;
    x27 = fin(at<float>(p7));
    x28 = fin(at<float>(p7 + 4));
    x29 = fin(at<float>(p7 + 8));
    x30 = at<float>(p7 + 12);
    x31 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x27, x27)), vumul(1.0f, vumul(x28, x28))), vumul(1.0f, vumul(x29, x29))));
    p8 = fr + 32;
    at<float>(p8) = vumul(x27, x31);
    at<float>(p8 + 4) = vumul(x28, x31);
    at<float>(p8 + 8) = vumul(x29, x31);
    at<float>(p8 + 12) = x30;
    n1 = fr + 32;
    goto L_137f71c;
L_137f670:;
    vu.hset(2, w2);
    vu.set(31, x14);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 48, g::a_001e0fb0, fr + 16, g::a_001e0fa0, fr, xd, nd, 0x137f678u);
    w2 = vu.hget(2);
    p9 = fr + 48;
    x32 = at<float>(p9 + 4);
    x33 = at<float>(p9 + 8);
    x34 = at<float>(p9 + 12);
    x35 = vusub(0.0f, 1.0f);
    at<float>(fr + 64) = vumul(fin(at<float>(p9)), x35);
    at<float>(fr + 68) = vumul(fin(x32), x35);
    at<float>(fr + 72) = vumul(fin(x33), x35);
    at<float>(fr + 76) = x34;
    q1 = g::q_001e0fc0;
    at<q128>(fr + 32) = q1;
    x36 = fin(at<float>(fr + 32));
    x37 = fin(at<float>(fr + 36));
    x38 = fin(at<float>(fr + 40));
    x39 = fin(at<float>(fr + 44));
    x40 = vuadd(0.0f, 1.0f);
    x41 = vuadd(0.0f, 1.0f);
    x42 = vuadd(0.0f, 1.0f);
    x43 = fin(at<float>(fr + 76));
    x44 = vumul(fin(at<float>(fr + 68)), x42);
    x45 = vumul(fin(at<float>(fr + 72)), x40);
    x46 = vumul(fin(at<float>(fr + 64)), x41);
    x47 = vuadd(x44, vumul(0.0f, 0.0f));
    x48 = vuadd(x45, vumul(0.0f, 0.0f));
    x49 = vuadd(x46, vumul(0.0f, 0.0f));
    x50 = vuadd(x44, vumul(x47, x40));
    x51 = vuadd(x45, vumul(x48, x41));
    x52 = vuadd(x46, vumul(x49, x42));
    x53 = vumul(x47, x50);
    x54 = vumul(x48, x51);
    x55 = vumul(x49, x52);
    x56 = vumul(x48, x52);
    x57 = vumul(x49, x50);
    x58 = vumul(x47, x51);
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x40, vuadd(vumul(x54, x42), vumul(x53, x40))), x36), vumul(vuadd(vumul(vuadd(x57, vumul(x51, x43)), x42), vumul(0.0f, 0.0f)), x37)), vumul(vusub(x56, vumul(x50, x43)), x38)), vumul(0.0f, x39));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x57, vumul(x51, x43)), x36), vumul(vusub(x41, vuadd(vumul(x55, x40), vumul(x54, x41))), x37)), vumul(vuadd(vumul(vuadd(x58, vumul(x52, x43)), x40), vumul(0.0f, 0.0f)), x38)), vumul(0.0f, x39));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x56, vumul(x50, x43)), x41), vumul(0.0f, 0.0f)), x36), vumul(vusub(x58, vumul(x52, x43)), x37)), vumul(vusub(x42, vuadd(vumul(x53, x41), vumul(x55, x42))), x38)), vumul(0.0f, x39));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x36), vumul(0.0f, x37)), vumul(0.0f, x38)), vumul(1.0f, x39));
    w1 = q1.hi;
    n1 = fr + 32;
L_137f71c:;
    vu.hset(2, w2);
    vu.hset(4, w1);
    slot::iosGetACosfExact(x19, fr, x59, nd, 0x137f724u);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, (int16_t)toint(fdiv(fin(x59) * 0.5f * 32768.0f, 3.1415925f)), n1, fr, xd, nd, 0x137f770u);
    p10 = (uint32_t)p1 + 192;
    x60 = fin(at<float>(p10));
    x61 = fin(at<float>(p10 + 4));
    x62 = fin(at<float>(p10 + 8));
    x63 = fin(at<float>(p10 + 12));
    x64 = vuadd(0.0f, 1.0f);
    x65 = vuadd(0.0f, 1.0f);
    x66 = vuadd(0.0f, 1.0f);
    p11 = fr;
    x67 = fin(at<float>(p11 + 12));
    x68 = vumul(fin(at<float>(p11 + 4)), x66);
    x69 = vumul(fin(at<float>(p11 + 8)), x64);
    x70 = vumul(fin(at<float>(p11)), x65);
    x71 = vuadd(x68, vumul(0.0f, 0.0f));
    x72 = vuadd(x69, vumul(0.0f, 0.0f));
    x73 = vuadd(x70, vumul(0.0f, 0.0f));
    x74 = vuadd(x68, vumul(x71, x64));
    x75 = vuadd(x69, vumul(x72, x65));
    x76 = vuadd(x70, vumul(x73, x66));
    x77 = vumul(x71, x74);
    x78 = vumul(x72, x75);
    x79 = vumul(x73, x76);
    x80 = vumul(x72, x76);
    x81 = vumul(x73, x74);
    x82 = vumul(x71, x75);
    p2->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x64, vuadd(vumul(x78, x66), vumul(x77, x64))), x60), vumul(vuadd(vumul(vuadd(x81, vumul(x75, x67)), x66), vumul(0.0f, 0.0f)), x61)), vumul(vusub(x80, vumul(x74, x67)), x62)), vumul(0.0f, x63));
    p2->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x81, vumul(x75, x67)), x60), vumul(vusub(x65, vuadd(vumul(x79, x64), vumul(x78, x65))), x61)), vumul(vuadd(vumul(vuadd(x82, vumul(x76, x67)), x64), vumul(0.0f, 0.0f)), x62)), vumul(0.0f, x63));
    p2->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x80, vumul(x74, x67)), x65), vumul(0.0f, 0.0f)), x60), vumul(vusub(x82, vumul(x76, x67)), x61)), vumul(vusub(x66, vuadd(vumul(x77, x65), vumul(x79, x66))), x62)), vumul(0.0f, x63));
    p2->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x60), vumul(0.0f, x61)), vumul(0.0f, x62)), vumul(1.0f, x63));
    x83 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9)))) * 0.5f;
    x84 = p2->f32_0004;
    x85 = p2->f32_0008;
    x86 = p2->f32_000c;
    p2->f32_0000 = vumul(fin(p2->f32_0000), x83);
    p2->f32_0004 = vumul(fin(x84), x83);
    p2->f32_0008 = vumul(fin(x85), x83);
    p2->f32_000c = vumul(fin(x86), x83);
    p12 = (uint32_t)p1 + 176;
    x87 = at<float>(p12 + 4);
    x88 = at<float>(p12 + 8);
    x89 = at<float>(p12 + 12);
    x90 = p2->f32_0004;
    x91 = p2->f32_0008;
    p2->f32_0000 = vuadd(fin(at<float>(p12)), fin(p2->f32_0000));
    p2->f32_0004 = vuadd(fin(x87), fin(x90));
    p2->f32_0008 = vuadd(fin(x88), fin(x91));
    p2->f32_000c = x89;
    q2 = at<q128>(fr + 16);
    p3->q_0000 = q2;
    vu.hset(2, q2.hi);
}

// gamecore_sub_0137FD70 (0x137fd70)
void gamecore_sub_0137FD70(gptr<S7469> p1, gptr<S7598> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    const float x1 = fdiv(fin(p1->f32_0354), fin(p1->f32_0350));
    const float x2 = vumul(fin(p2->f32_0094), x1);
    const float x3 = vumul(fin(p2->f32_0098), x1);
    const float x4 = vumul(fin(p2->f32_009c), x1);
    p2->f32_0030 = vumul(fin(p2->f32_0090), x1);
    p2->f32_0034 = x2;
    p2->f32_0038 = x3;
    p2->f32_003c = x4;
    q128 q1 = p2->q_0080;
    p2->q_0050 = q1;
    vu.hset(2, q1.hi);
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    uint32_t nd{};
    float xd{};
    slot::iosGetDRandomVector(fr, xd, nd, 0x137fdecu);
    slot::iosGetDRandomVector(fr + 16, xd, nd, 0x137fdf8u);
    at<int32_t>(fr + 4) = 0;
    const float x5 = fin(at<float>(fr));
    const float x6 = fin(at<float>(fr + 4));
    const float x7 = fin(at<float>(fr + 8));
    const float x8 = at<float>(fr + 12);
    const float x9 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7))));
    at<float>(fr) = vumul(x5, x9);
    at<float>(fr + 4) = vumul(x6, x9);
    at<float>(fr + 8) = vumul(x7, x9);
    at<float>(fr + 12) = x8;
    const float x10 = fin(at<float>(fr + 16));
    const float x11 = fin(at<float>(fr + 20));
    const float x12 = fin(at<float>(fr + 24));
    const float x13 = at<float>(fr + 28);
    const float x14 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12))));
    at<float>(fr + 16) = vumul(x10, x14);
    at<float>(fr + 20) = vumul(x11, x14);
    at<float>(fr + 24) = vumul(x12, x14);
    at<float>(fr + 28) = x13;
    const float x15 = at<float>(fr + 20);
    const float x16 = at<float>(fr + 24);
    const float x17 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), 0.19999999f);
    at<float>(fr + 20) = vumul(fin(x15), 0.19999999f);
    at<float>(fr + 24) = vumul(fin(x16), 0.19999999f);
    at<float>(fr + 28) = vumul(fin(x17), 0.19999999f);
    const float x18 = p1->f32_00e4;
    const float x19 = p1->f32_00e8;
    const float x20 = p1->f32_00ec;
    const float x21 = at<float>(fr + 20);
    const float x22 = at<float>(fr + 24);
    const float x23 = at<float>(fr + 28);
    p2->f32_0060 = vuadd(fin(p1->f32_00e0), fin(at<float>(fr + 16)));
    p2->f32_0064 = vuadd(fin(x18), fin(x21));
    p2->f32_0068 = vuadd(fin(x19), fin(x22));
    p2->f32_006c = vuadd(fin(x20), fin(x23));
    const float x24 = p2->f32_0064;
    const float x25 = p2->f32_0068;
    const float x26 = p2->f32_006c;
    const float x27 = p1->f32_00b4;
    const float x28 = p1->f32_00b8;
    p2->f32_0040 = vusub(fin(p2->f32_0060), fin(p1->f32_00b0));
    p2->f32_0044 = vusub(fin(x24), fin(x27));
    p2->f32_0048 = vusub(fin(x25), fin(x28));
    p2->f32_004c = x26;
    p2->i32_0044 = 0;
    const float x29 = fin(p2->f32_0040);
    const float x30 = fin(p2->f32_0044);
    const float x31 = fin(p2->f32_0048);
    const float x32 = p2->f32_004c;
    const float x33 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x29, x29)), vumul(1.0f, vumul(x30, x30))), vumul(1.0f, vumul(x31, x31))));
    p2->f32_0040 = vumul(x29, x33);
    p2->f32_0044 = vumul(x30, x33);
    p2->f32_0048 = vumul(x31, x33);
    p2->f32_004c = x32;
    const float x34 = p2->f32_0044;
    const float x35 = p2->f32_0048;
    const float x36 = at<float>(fr + 4);
    const float x37 = at<float>(fr + 8);
    const float x38 = vusub(1.0f, 0.79999995f);
    const float x39 = vuadd(vumul(fin(p2->f32_004c), 0.79999995f), vumul(fin(at<float>(fr + 12)), x38));
    p2->f32_0040 = vuadd(vumul(fin(p2->f32_0040), 0.79999995f), vumul(fin(at<float>(fr)), x38));
    p2->f32_0044 = vuadd(vumul(fin(x34), 0.79999995f), vumul(fin(x36), x38));
    p2->f32_0048 = vuadd(vumul(fin(x35), 0.79999995f), vumul(fin(x37), x38));
    p2->f32_004c = x39;
    p2->f32_0044 = 0.099999994f;
    const float x40 = fin(p2->f32_0040);
    const float x41 = fin(p2->f32_0044);
    const float x42 = fin(p2->f32_0048);
    const float x43 = fdiv(2.0f, vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x40, x40)), vumul(1.0f, vumul(x41, x41))), vumul(1.0f, vumul(x42, x42)))));
    const float x44 = vumul(fin(p2->f32_0044), x43);
    const float x45 = vumul(fin(p2->f32_0048), x43);
    const float x46 = vumul(fin(p2->f32_004c), x43);
    p2->f32_0040 = vumul(fin(p2->f32_0040), x43);
    p2->f32_0044 = x44;
    p2->f32_0048 = x45;
    p2->f32_004c = x46;
    p2->f32_0070 = 0.0f;
    p2->f32_0074 = 0.0f;
    p2->f32_0078 = 0.0f;
    p2->f32_007c = 1.0f;
    const float x47 = p1->f32_0044;
    p2->f32_00a0 = x47;
    p2->f32_00a4 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    const float x48 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    if (fin(x47) < x48)
        p2->f32_00a0 = x48;
    const float x49 = p2->f32_00a0;
    vu.set(21, x44);
    vu.set(22, x45);
    vu.set(23, x46);
    AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, x49, fr);
    AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    vu.set(39, x39);
}

// gamecore_sub_01380018 (0x1380018)
void gamecore_sub_01380018(gptr<S7469> p1, gptr<S7598> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    q128 q1 = p2->q_0080;
    float x1 = p1->f32_0358;
    const float x2 = fin(x1);
    p2->q_0050 = q1;
    const int32_t n1 = p1->i32_0008;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1380068u);
    p2->q_0060 = at<q128>(at<int32_t>(p3 + 308));
    const float x3 = fdiv(fin(p1->f32_0354), fin(p1->f32_0350));
    const float x4 = p2->f32_0094;
    const float x5 = p2->f32_0098;
    const float x6 = p2->f32_009c;
    p2->f32_0030 = vumul(fin(p2->f32_0090), x3);
    p2->f32_0034 = vumul(fin(x4), x3);
    p2->f32_0038 = vumul(fin(x5), x3);
    p2->f32_003c = vumul(fin(x6), x3);
    const float x7 = p2->f32_0064;
    const float x8 = p2->f32_0068;
    const float x9 = p2->f32_006c;
    const float x10 = p2->f32_0054;
    const float x11 = p2->f32_0058;
    const float x12 = p2->f32_005c;
    at<float>(fr) = vusub(fin(p2->f32_0060), fin(p2->f32_0050));
    at<float>(fr + 4) = vusub(fin(x7), fin(x10));
    at<float>(fr + 8) = vusub(fin(x8), fin(x11));
    at<float>(fr + 12) = vusub(fin(x9), fin(x12));
    const float x13 = fin(at<float>(fr));
    const float x14 = fin(at<float>(fr + 4));
    const float x15 = fin(at<float>(fr + 8));
    const float x16 = at<float>(fr + 12);
    const float x17 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15))));
    at<float>(fr) = vumul(x13, x17);
    at<float>(fr + 4) = vumul(x14, x17);
    at<float>(fr + 8) = vumul(x15, x17);
    at<float>(fr + 12) = x16;
    const float x18 = at<float>(fr + 4);
    const float x19 = at<float>(fr + 8);
    const float x20 = p1->f32_00f4;
    const float x21 = p1->f32_00f8;
    const float x22 = vusub(1.0f, 0.7f);
    const float x23 = vuadd(vumul(fin(at<float>(fr + 12)), 0.7f), vumul(fin(p1->f32_00fc), x22));
    p2->f32_0040 = vuadd(vumul(fin(at<float>(fr)), 0.7f), vumul(fin(p1->f32_00f0), x22));
    p2->f32_0044 = vuadd(vumul(fin(x18), 0.7f), vumul(fin(x20), x22));
    p2->f32_0048 = vuadd(vumul(fin(x19), 0.7f), vumul(fin(x21), x22));
    p2->f32_004c = x23;
    const float x24 = fin(p2->f32_0040);
    const float x25 = fin(p2->f32_0044);
    const float x26 = fin(p2->f32_0048);
    const float x27 = p2->f32_004c;
    const float x28 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26))));
    p2->f32_0040 = vumul(x24, x28);
    p2->f32_0044 = vumul(x25, x28);
    p2->f32_0048 = vumul(x26, x28);
    p2->f32_004c = x27;
    const float x29 = p2->f32_0044;
    const float x30 = p2->f32_0048;
    const float x31 = p2->f32_004c;
    p2->f32_0040 = vumul(fin(p2->f32_0040), x2);
    p2->f32_0044 = vumul(fin(x29), x2);
    p2->f32_0048 = vumul(fin(x30), x2);
    p2->f32_004c = vumul(fin(x31), x2);
    const float x32 = fin(p1->f32_0060);
    const float x33 = fin(p1->f32_0064);
    const float x34 = fin(p1->f32_0068);
    const float x35 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x32, x32)), vumul(1.0f, vumul(x33, x33))), vumul(1.0f, vumul(x34, x34))));
    if (0.0f < x35)
    {
        const float x36 = fdiv(1.0f, x35);
        const float x37 = p1->f32_0064;
        const float x38 = p1->f32_0068;
        const float x39 = p1->f32_006c;
        at<float>(fr + 16) = vumul(fin(p1->f32_0060), x36);
        at<float>(fr + 20) = vumul(fin(x37), x36);
        at<float>(fr + 24) = vumul(fin(x38), x36);
        at<float>(fr + 28) = vumul(fin(x39), x36);
    }
    const uint32_t p4 = fr + 16;
    const uint32_t p5 = fr;
    const float x40 = at<float>(p5 + 12);
    const float x41 = vuadd(0.0f, 1.0f);
    const float x42 = vumul(fin(at<float>(p4 + 4)), fin(at<float>(p5 + 4)));
    const float x43 = vumul(fin(at<float>(p4 + 8)), fin(at<float>(p5 + 8)));
    const float x44 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p4)), fin(at<float>(p5)))), vumul(x41, x42)), vumul(x41, x43))) | 0)));
    if (0.0f < x44)
        x1 = x2 + x35 * x44;
    const uint32_t p6 = (uint32_t)p2 + 112;
    at<float>(p6) = 0.0f;
    at<float>(p6 + 4) = 0.0f;
    at<float>(p6 + 8) = 0.0f;
    at<float>(p6 + 12) = 1.0f;
    const uint32_t p7 = (uint32_t)p2 + 80;
    const uint32_t p8 = (uint32_t)p2 + 96;
    const float x45 = vusub(fin(at<float>(p7)), fin(at<float>(p8)));
    const float x46 = vusub(fin(at<float>(p7 + 4)), fin(at<float>(p8 + 4)));
    const float x47 = vusub(fin(at<float>(p7 + 8)), fin(at<float>(p8 + 8)));
    p2->f32_00a0 = fdiv(vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x45, x45)), vumul(1.0f, vumul(x46, x46))), vumul(1.0f, vumul(x47, x47)))), fin(x1));
    const int32_t n2 = p1->i32_0008;
    vu.hset(2, (uint64_t)(uint32_t)asint(x43) | sx64(asint(x40)) << 32);
    const uint32_t p9 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1380234u);
    q128 q2 = p1->q_00d0;
    q128 q3 = at<q128>(at<int32_t>(p9 + 308));
    at<q128>(fr + 48) = q2;
    at<q128>(fr + 32) = q3;
    at<int32_t>(fr + 52) = 0;
    at<int32_t>(fr + 36) = 0;
    const float x48 = vusub(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)));
    const float x49 = vusub(fin(at<float>(fr + 36)), fin(at<float>(fr + 52)));
    const float x50 = vusub(fin(at<float>(fr + 40)), fin(at<float>(fr + 56)));
    const float x51 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x48, x48)), vumul(1.0f, vumul(x49, x49))), vumul(1.0f, vumul(x50, x50))));
    float x52{}, x53{};
    if (x51 <= 1.5e+02f)
    {
        x52 = p2->f32_00a0;
        x53 = 1.0f;
    }
    else
    {
        x53 = 2e+02f > x51 ? 1.0f - fdiv(x51 - 1.5e+02f, 5e+01f) : at<float>(fr + 36);
        x52 = p2->f32_00a0;
    }
    const float x54 = fin(x52) * fin(x53);
    p2->f32_00a0 = x54;
    p2->f32_00a4 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    const float x55 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    if (x54 < x55)
        p2->f32_00a0 = x55;
    const float x56 = p2->f32_00a0;
    vu.hset(2, q3.hi);
    vu.hset(3, q2.hi);
    AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, x56, fr);
    AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    vu.set(39, x23);
}

// gamecore_sub_013803B0 (0x13803b0)
void gamecore_sub_013803B0(gptr<S7469> p1, gptr<S7598> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x13803fcu);
    q128 q1 = at<q128>(at<int32_t>(p3 + 308));
    at<q128>(fr) = q1;
    const uint32_t p4 = at<int32_t>(p3 + 316);
    const float x1 = fin(g::f32_001e0fc0);
    const float x2 = fin(g::f32_001e0fc4);
    const float x3 = fin(g::f32_001e0fc8);
    const float x4 = fin(g::f32_001e0fcc);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(at<float>(p4 + 12));
    const float x9 = vumul(fin(at<float>(p4 + 4)), x7);
    const float x10 = vumul(fin(at<float>(p4 + 8)), x5);
    const float x11 = vumul(fin(at<float>(p4)), x6);
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vuadd(x10, vumul(x13, x6));
    const float x17 = vuadd(x11, vumul(x14, x7));
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x13, x17);
    const float x22 = vumul(x14, x15);
    const float x23 = vumul(x12, x16);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
    const float x24 = fin(at<float>(fr + 16));
    const float x25 = fin(at<float>(fr + 20));
    const float x26 = fin(at<float>(fr + 24));
    const float x27 = at<float>(fr + 28);
    const float x28 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26))));
    at<float>(fr + 16) = vumul(x24, x28);
    at<float>(fr + 20) = vumul(x25, x28);
    at<float>(fr + 24) = vumul(x26, x28);
    at<float>(fr + 28) = x27;
    const float x29 = p1->f32_0184;
    const float x30 = p1->f32_0188;
    const float x31 = p1->f32_018c;
    const float x32 = at<float>(fr + 4);
    const float x33 = at<float>(fr + 8);
    at<float>(fr + 80) = vusub(fin(p1->f32_0180), fin(at<float>(fr)));
    at<float>(fr + 84) = vusub(fin(x29), fin(x32));
    at<float>(fr + 88) = vusub(fin(x30), fin(x33));
    at<float>(fr + 92) = x31;
    const float x34 = fin(at<float>(fr + 80));
    const float x35 = fin(at<float>(fr + 84));
    const float x36 = fin(at<float>(fr + 88));
    const float x37 = at<float>(fr + 92);
    const float x38 = vuadd(vuadd(vumul(1.0f, vumul(x34, x34)), vumul(1.0f, vumul(x35, x35))), vumul(1.0f, vumul(x36, x36)));
    const float x39 = vursqrt(1.0f, x38);
    at<float>(fr + 80) = vumul(x34, x39);
    at<float>(fr + 84) = vumul(x35, x39);
    at<float>(fr + 88) = vumul(x36, x39);
    at<float>(fr + 92) = x37;
    vu.hset(3, q1.hi);
    vu.set(31, x38);
    const int32_t n1 = slot::AI_GetSideSignalFromDirLev(fr + 16, fr + 80, fr, xd, nd, 0x13804fcu);
    const float x40 = fin(vu.get(31));
    const int32_t n2 = 0.0f >= (float)n1 ? int32_t(g::a_001e0fb0) : int32_t(g::a_001e1000);
    const float x41 = fin(at<float>(n2));
    const float x42 = fin(at<float>(n2 + 4));
    const float x43 = fin(at<float>(n2 + 8));
    const uint32_t p5 = fr + 16;
    const float x44 = fin(at<float>(p5));
    const float x45 = fin(at<float>(p5 + 4));
    const float x46 = fin(at<float>(p5 + 8));
    const uint32_t p6 = fr + 64;
    at<float>(p6) = vusub(vumul(x42, x46), vumul(x45, x43));
    at<float>(p6 + 4) = vusub(vumul(x43, x44), vumul(x46, x41));
    at<float>(p6 + 8) = vusub(vumul(x41, x45), vumul(x44, x42));
    at<float>(p6 + 12) = vusub(x40, x40);
    const uint32_t p7 = fr + 64;
    const float x47 = fin(at<float>(p7));
    const float x48 = fin(at<float>(p7 + 4));
    const float x49 = fin(at<float>(p7 + 8));
    const float x50 = at<float>(p7 + 12);
    const float x51 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x47, x47)), vumul(1.0f, vumul(x48, x48))), vumul(1.0f, vumul(x49, x49))));
    const uint32_t p8 = fr + 64;
    at<float>(p8) = vumul(x47, x51);
    at<float>(p8 + 4) = vumul(x48, x51);
    at<float>(p8 + 8) = vumul(x49, x51);
    at<float>(p8 + 12) = x50;
    const uint32_t p9 = fr + 16;
    const uint32_t p10 = fr + 80;
    const float x52 = at<float>(p10 + 12);
    const float x53 = vuadd(0.0f, 1.0f);
    const float x54 = vumul(fin(at<float>(p9 + 4)), fin(at<float>(p10 + 4)));
    const float x55 = vumul(fin(at<float>(p9 + 8)), fin(at<float>(p10 + 8)));
    float x56 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p9)), fin(at<float>(p10)))), vumul(x53, x54)), vumul(x53, x55))) | 0));
    if (0.0f <= fin(x56))
    {
        vu.hset(2, (uint64_t)(uint32_t)asint(x55) | sx64(asint(x52)) << 32);
        AI_GetNegaVector(fr + 64, fr + 64);
        x56 = -x56;
    }
    const float x57 = fin(x56) * 0.29999998f + 0.79999995f;
    const uint32_t p11 = fr + 16;
    const float x58 = at<float>(p11 + 4);
    const float x59 = at<float>(p11 + 8);
    const uint32_t p12 = fr + 64;
    const float x60 = at<float>(p12 + 4);
    const float x61 = at<float>(p12 + 8);
    const float x62 = vusub(1.0f, x57);
    const float x63 = vuadd(vumul(fin(at<float>(p11 + 12)), x57), vumul(fin(at<float>(p12 + 12)), x62));
    at<float>(fr + 32) = vuadd(vumul(fin(at<float>(p11)), x57), vumul(fin(at<float>(p12)), x62));
    at<float>(fr + 36) = vuadd(vumul(fin(x58), x57), vumul(fin(x60), x62));
    at<float>(fr + 40) = vuadd(vumul(fin(x59), x57), vumul(fin(x61), x62));
    at<float>(fr + 44) = x63;
    const float x64 = fin(at<float>(fr + 32));
    const float x65 = fin(at<float>(fr + 36));
    const float x66 = fin(at<float>(fr + 40));
    const float x67 = at<float>(fr + 44);
    const float x68 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x64, x64)), vumul(1.0f, vumul(x65, x65))), vumul(1.0f, vumul(x66, x66))));
    at<float>(fr + 32) = vumul(x64, x68);
    at<float>(fr + 36) = vumul(x65, x68);
    at<float>(fr + 40) = vumul(x66, x68);
    at<float>(fr + 44) = x67;
    const float x69 = at<float>(fr + 36);
    const float x70 = at<float>(fr + 40);
    const float x71 = at<float>(fr + 44);
    at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), 2.0f);
    at<float>(fr + 36) = vumul(fin(x69), 2.0f);
    at<float>(fr + 40) = vumul(fin(x70), 2.0f);
    at<float>(fr + 44) = vumul(fin(x71), 2.0f);
    const uint32_t p13 = fr;
    const float x72 = at<float>(p13 + 4);
    const float x73 = at<float>(p13 + 8);
    const float x74 = at<float>(p13 + 12);
    const float x75 = at<float>(fr + 36);
    const float x76 = at<float>(fr + 40);
    const float x77 = at<float>(fr + 44);
    const uint32_t p14 = fr;
    at<float>(p14) = vuadd(fin(at<float>(p13)), fin(at<float>(fr + 32)));
    at<float>(p14 + 4) = vuadd(fin(x72), fin(x75));
    at<float>(p14 + 8) = vuadd(fin(x73), fin(x76));
    at<float>(p14 + 12) = vuadd(fin(x74), fin(x77));
    const float x78 = fin(-p1->f32_0358);
    const uint32_t p15 = fr + 64;
    const float x79 = at<float>(p15 + 4);
    const float x80 = at<float>(p15 + 8);
    const float x81 = at<float>(p15 + 12);
    at<float>(fr + 48) = vumul(fin(at<float>(p15)), x78);
    at<float>(fr + 52) = vumul(fin(x79), x78);
    at<float>(fr + 56) = vumul(fin(x80), x78);
    at<float>(fr + 60) = vumul(fin(x81), x78);
    const float x82 = fdiv(fin(p1->f32_0354), fin(p1->f32_0350));
    const float x83 = p2->f32_0094;
    const float x84 = p2->f32_0098;
    const float x85 = p2->f32_009c;
    p2->f32_0030 = vumul(fin(p2->f32_0090), x82);
    p2->f32_0034 = vumul(fin(x83), x82);
    p2->f32_0038 = vumul(fin(x84), x82);
    p2->f32_003c = vumul(fin(x85), x82);
    q128 q2 = at<q128>(fr);
    q128 q3 = p2->q_0080;
    p2->q_0040 = at<q128>(fr + 48);
    p2->q_0050 = q3;
    p2->q_0060 = q2;
    p2->f32_0070 = 0.0f;
    p2->f32_0074 = 0.0f;
    p2->f32_0078 = 0.0f;
    p2->f32_007c = 1.0f;
    const float x86 = p1->f32_0358;
    const float x87 = p2->f32_0064;
    const float x88 = p2->f32_0068;
    const float x89 = p2->f32_006c;
    const float x90 = p2->f32_0084;
    const float x91 = p2->f32_0088;
    const float x92 = p2->f32_008c;
    at<float>(fr + 128) = vusub(fin(p2->f32_0060), fin(p2->f32_0080));
    at<float>(fr + 132) = vusub(fin(x87), fin(x90));
    at<float>(fr + 136) = vusub(fin(x88), fin(x91));
    at<float>(fr + 140) = vusub(fin(x89), fin(x92));
    const float x93 = fin(at<float>(fr + 128));
    const float x94 = fin(at<float>(fr + 132));
    const float x95 = fin(at<float>(fr + 136));
    const float x96 = fin(at<float>(fr + 128));
    const float x97 = fin(at<float>(fr + 132));
    const float x98 = fin(at<float>(fr + 136));
    const float x99 = at<float>(fr + 140);
    const float x100 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x96, x96)), vumul(1.0f, vumul(x97, x97))), vumul(1.0f, vumul(x98, x98))));
    at<float>(fr + 128) = vumul(x96, x100);
    at<float>(fr + 132) = vumul(x97, x100);
    at<float>(fr + 136) = vumul(x98, x100);
    at<float>(fr + 140) = x99;
    const float x101 = fin(p2->f32_0030);
    const float x102 = fin(p2->f32_0034);
    const float x103 = fin(p2->f32_0038);
    const float x104 = p2->f32_003c;
    const float x105 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x101, x101)), vumul(1.0f, vumul(x102, x102))), vumul(1.0f, vumul(x103, x103))));
    at<float>(fr + 96) = vumul(x101, x105);
    at<float>(fr + 100) = vumul(x102, x105);
    at<float>(fr + 104) = vumul(x103, x105);
    at<float>(fr + 108) = x104;
    const float x106 = fin(p2->f32_0040);
    const float x107 = fin(p2->f32_0044);
    const float x108 = fin(p2->f32_0048);
    const float x109 = p2->f32_004c;
    const float x110 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x106, x106)), vumul(1.0f, vumul(x107, x107))), vumul(1.0f, vumul(x108, x108))));
    at<float>(fr + 112) = vumul(x106, x110);
    at<float>(fr + 116) = vumul(x107, x110);
    at<float>(fr + 120) = vumul(x108, x110);
    at<float>(fr + 124) = x109;
    const float x111 = fin(p2->f32_0030);
    const float x112 = fin(p2->f32_0034);
    const float x113 = fin(p2->f32_0038);
    const float x114 = at<float>(fr + 96);
    const float x115 = at<float>(fr + 104);
    const float x116 = at<float>(fr + 128);
    const float x117 = at<float>(fr + 136);
    const float x118 = vuadd(0.0f, 1.0f);
    const float x119 = vumul(fin(at<float>(fr + 100)), fin(at<float>(fr + 132)));
    const float x120 = fin(p2->f32_0040);
    const float x121 = fin(p2->f32_0044);
    const float x122 = fin(p2->f32_0048);
    const float x123 = at<float>(fr + 112);
    const float x124 = at<float>(fr + 128);
    const float x125 = vuadd(0.0f, 1.0f);
    const float x126 = vumul(fin(at<float>(fr + 116)), fin(at<float>(fr + 132)));
    const float x127 = vumul(fin(at<float>(fr + 120)), fin(at<float>(fr + 136)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x127) | sx64(asint(at<float>(fr + 140))) << 32);
    vu.hset(3, q2.hi);
    vu.hset(4, q3.hi);
    const float x128 = z2c::AI_GetTimeFromAccelC3(vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x111, x111)), vumul(1.0f, vumul(x112, x112))), vumul(1.0f, vumul(x113, x113)))) * fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x114), fin(x116))), vumul(x118, x119)), vumul(x118, vumul(fin(x115), fin(x117))))) | 0))), vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x120, x120)), vumul(1.0f, vumul(x121, x121))), vumul(1.0f, vumul(x122, x122)))) * fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x123), fin(x124))), vumul(x125, x126)), vumul(x125, x127))) | 0))), vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x93, x93)), vumul(1.0f, vumul(x94, x94))), vumul(1.0f, vumul(x95, x95)))), x86);
    p2->f32_00a0 = x128;
    p2->f32_00a4 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    const float x129 = fdiv(18.849554f, fin(p1->f32_0358));
    if (x129 < fin(x128))
        p2->f32_00a0 = x129;
    float x130 = p2->f32_00a0;
    const float x131 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    if (fin(x130) < x131)
    {
        p2->f32_00a0 = x131;
        x130 = x131;
    }
    AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, x130, fr);
    AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    vu.set(39, x63);
}

// gamecore_sub_01380900 (0x1380900)
void gamecore_sub_01380900(gptr<S7469> p1, gptr<S7598> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x138093cu);
    const uint64_t w1 = g::u64_014685c0;
    at<uint64_t>(fr + 40) = g::u64_014685c8;
    at<uint64_t>(fr + 32) = w1;
    at<q128>(fr) = at<q128>(at<int32_t>(p3 + 308));
    const uint32_t p4 = at<int32_t>(p3 + 316);
    const float x1 = fin(at<float>(fr + 32));
    const float x2 = fin(at<float>(fr + 36));
    const float x3 = fin(at<float>(fr + 40));
    const float x4 = fin(at<float>(fr + 44));
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(at<float>(p4 + 12));
    const float x9 = vumul(fin(at<float>(p4 + 4)), x7);
    const float x10 = vumul(fin(at<float>(p4 + 8)), x5);
    const float x11 = vumul(fin(at<float>(p4)), x6);
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vuadd(x10, vumul(x13, x6));
    const float x17 = vuadd(x11, vumul(x14, x7));
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x13, x17);
    const float x22 = vumul(x14, x15);
    const float x23 = vumul(x12, x16);
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
    const float x24 = at<float>(fr + 4);
    const float x25 = at<float>(fr + 8);
    const float x26 = at<float>(fr + 12);
    const float x27 = at<float>(fr + 36);
    const float x28 = at<float>(fr + 40);
    at<float>(fr) = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 32)));
    at<float>(fr + 4) = vuadd(fin(x24), fin(x27));
    at<float>(fr + 8) = vuadd(fin(x25), fin(x28));
    at<float>(fr + 12) = x26;
    q128 q1 = g::q_001e1010;
    at<q128>(fr + 16) = q1;
    const uint32_t p5 = at<int32_t>(p3 + 316);
    const float x29 = fin(at<float>(fr + 16));
    const float x30 = fin(at<float>(fr + 20));
    const float x31 = fin(at<float>(fr + 24));
    const float x32 = fin(at<float>(fr + 28));
    const float x33 = vuadd(0.0f, 1.0f);
    const float x34 = vuadd(0.0f, 1.0f);
    const float x35 = vuadd(0.0f, 1.0f);
    const float x36 = fin(at<float>(p5 + 12));
    const float x37 = vumul(fin(at<float>(p5 + 4)), x35);
    const float x38 = vumul(fin(at<float>(p5 + 8)), x33);
    const float x39 = vumul(fin(at<float>(p5)), x34);
    const float x40 = vuadd(x37, vumul(0.0f, 0.0f));
    const float x41 = vuadd(x38, vumul(0.0f, 0.0f));
    const float x42 = vuadd(x39, vumul(0.0f, 0.0f));
    const float x43 = vuadd(x37, vumul(x40, x33));
    const float x44 = vuadd(x38, vumul(x41, x34));
    const float x45 = vuadd(x39, vumul(x42, x35));
    const float x46 = vumul(x40, x43);
    const float x47 = vumul(x41, x44);
    const float x48 = vumul(x42, x45);
    const float x49 = vumul(x41, x45);
    const float x50 = vumul(x42, x43);
    const float x51 = vumul(x40, x44);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x33, vuadd(vumul(x47, x35), vumul(x46, x33))), x29), vumul(vuadd(vumul(vuadd(x50, vumul(x44, x36)), x35), vumul(0.0f, 0.0f)), x30)), vumul(vusub(x49, vumul(x43, x36)), x31)), vumul(0.0f, x32));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x50, vumul(x44, x36)), x29), vumul(vusub(x34, vuadd(vumul(x48, x33), vumul(x47, x34))), x30)), vumul(vuadd(vumul(vuadd(x51, vumul(x45, x36)), x33), vumul(0.0f, 0.0f)), x31)), vumul(0.0f, x32));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x49, vumul(x43, x36)), x34), vumul(0.0f, 0.0f)), x29), vumul(vusub(x51, vumul(x45, x36)), x30)), vumul(vusub(x35, vuadd(vumul(x46, x34), vumul(x48, x35))), x31)), vumul(0.0f, x32));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x29), vumul(0.0f, x30)), vumul(0.0f, x31)), vumul(1.0f, x32));
    at<float>(fr + 20) = 1.0f;
    const float x52 = fin(at<float>(fr + 16));
    const float x53 = fin(at<float>(fr + 20));
    const float x54 = fin(at<float>(fr + 24));
    const float x55 = at<float>(fr + 28);
    const float x56 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x52, x52)), vumul(1.0f, vumul(x53, x53))), vumul(1.0f, vumul(x54, x54))));
    at<float>(fr + 16) = vumul(x52, x56);
    at<float>(fr + 20) = vumul(x53, x56);
    at<float>(fr + 24) = vumul(x54, x56);
    at<float>(fr + 28) = x55;
    const float x57 = fdiv(fin(p1->f32_0354), fin(p1->f32_0350));
    const float x58 = p2->f32_0094;
    const float x59 = p2->f32_0098;
    const float x60 = p2->f32_009c;
    p2->f32_0030 = vumul(fin(p2->f32_0090), x57);
    p2->f32_0034 = vumul(fin(x58), x57);
    p2->f32_0038 = vumul(fin(x59), x57);
    p2->f32_003c = vumul(fin(x60), x57);
    const float x61 = fin(p1->f32_0358);
    const float x62 = at<float>(fr + 20);
    const float x63 = at<float>(fr + 24);
    const float x64 = at<float>(fr + 28);
    p2->f32_0040 = vumul(fin(at<float>(fr + 16)), x61);
    p2->f32_0044 = vumul(fin(x62), x61);
    p2->f32_0048 = vumul(fin(x63), x61);
    p2->f32_004c = vumul(fin(x64), x61);
    q128 q2 = p2->q_0080;
    p2->q_0060 = at<q128>(fr);
    p2->q_0050 = q2;
    p2->q_0070 = g::q_001e0f90;
    const float x65 = fin(p1->f32_0358);
    const float x66 = p2->f32_0064;
    const float x67 = p2->f32_0068;
    const float x68 = p2->f32_006c;
    const float x69 = p2->f32_0084;
    const float x70 = p2->f32_0088;
    const float x71 = p2->f32_008c;
    at<float>(fr + 80) = vusub(fin(p2->f32_0060), fin(p2->f32_0080));
    at<float>(fr + 84) = vusub(fin(x66), fin(x69));
    at<float>(fr + 88) = vusub(fin(x67), fin(x70));
    at<float>(fr + 92) = vusub(fin(x68), fin(x71));
    const float x72 = fin(at<float>(fr + 80));
    const float x73 = fin(at<float>(fr + 84));
    const float x74 = fin(at<float>(fr + 88));
    const float x75 = fin(at<float>(fr + 80));
    const float x76 = fin(at<float>(fr + 84));
    const float x77 = fin(at<float>(fr + 88));
    const float x78 = at<float>(fr + 92);
    const float x79 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x75, x75)), vumul(1.0f, vumul(x76, x76))), vumul(1.0f, vumul(x77, x77))));
    at<float>(fr + 80) = vumul(x75, x79);
    at<float>(fr + 84) = vumul(x76, x79);
    at<float>(fr + 88) = vumul(x77, x79);
    at<float>(fr + 92) = x78;
    const float x80 = fin(p2->f32_0030);
    const float x81 = fin(p2->f32_0034);
    const float x82 = fin(p2->f32_0038);
    const float x83 = p2->f32_003c;
    const float x84 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x80, x80)), vumul(1.0f, vumul(x81, x81))), vumul(1.0f, vumul(x82, x82))));
    at<float>(fr + 48) = vumul(x80, x84);
    at<float>(fr + 52) = vumul(x81, x84);
    at<float>(fr + 56) = vumul(x82, x84);
    at<float>(fr + 60) = x83;
    const float x85 = fin(p2->f32_0040);
    const float x86 = fin(p2->f32_0044);
    const float x87 = fin(p2->f32_0048);
    const float x88 = p2->f32_004c;
    const float x89 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x85, x85)), vumul(1.0f, vumul(x86, x86))), vumul(1.0f, vumul(x87, x87))));
    at<float>(fr + 64) = vumul(x85, x89);
    at<float>(fr + 68) = vumul(x86, x89);
    at<float>(fr + 72) = vumul(x87, x89);
    at<float>(fr + 76) = x88;
    const float x90 = fin(p2->f32_0030);
    const float x91 = fin(p2->f32_0034);
    const float x92 = fin(p2->f32_0038);
    const float x93 = at<float>(fr + 48);
    const float x94 = at<float>(fr + 56);
    const float x95 = at<float>(fr + 80);
    const float x96 = at<float>(fr + 88);
    const float x97 = vuadd(0.0f, 1.0f);
    const float x98 = vumul(fin(at<float>(fr + 52)), fin(at<float>(fr + 84)));
    const float x99 = fin(p2->f32_0040);
    const float x100 = fin(p2->f32_0044);
    const float x101 = fin(p2->f32_0048);
    const float x102 = at<float>(fr + 64);
    const float x103 = at<float>(fr + 80);
    const float x104 = vuadd(0.0f, 1.0f);
    const float x105 = vumul(fin(at<float>(fr + 68)), fin(at<float>(fr + 84)));
    const float x106 = vumul(fin(at<float>(fr + 72)), fin(at<float>(fr + 88)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x106) | sx64(asint(at<float>(fr + 92))) << 32);
    vu.hset(3, q2.hi);
    vu.hset(4, q1.hi);
    const float x107 = z2c::AI_GetTimeFromAccelC3(vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x90, x90)), vumul(1.0f, vumul(x91, x91))), vumul(1.0f, vumul(x92, x92)))) * fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x93), fin(x95))), vumul(x97, x98)), vumul(x97, vumul(fin(x94), fin(x96))))) | 0))), vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x99, x99)), vumul(1.0f, vumul(x100, x100))), vumul(1.0f, vumul(x101, x101)))) * fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x102), fin(x103))), vumul(x104, x105)), vumul(x104, x106))) | 0))), vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x72, x72)), vumul(1.0f, vumul(x73, x73))), vumul(1.0f, vumul(x74, x74)))), x65 + x65);
    p2->f32_00a0 = x107;
    p2->f32_00a4 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    const float x108 = fdiv(6.283185f, fin(p1->f32_0358));
    if (x108 < fin(x107))
        p2->f32_00a0 = x108;
    float x109 = p2->f32_00a0;
    const float x110 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    if (fin(x109) < x110)
    {
        p2->f32_00a0 = x110;
        x109 = x110;
    }
    AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, x109, fr);
    AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr);
}

// gamecore_sub_01380D78 (0x1380d78)
void gamecore_sub_01380D78(gptr<S7600> p1, gptr<S7598> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x1380db8u);
    const uint64_t w1 = g::u64_014685c0;
    at<uint64_t>(fr + 56) = g::u64_014685c8;
    at<uint64_t>(fr + 48) = w1;
    at<q128>(fr + 32) = at<q128>(at<int32_t>(p3 + 308));
    const uint32_t p4 = at<int32_t>(p3 + 316);
    const float x1 = fin(at<float>(fr + 48));
    const float x2 = fin(at<float>(fr + 52));
    const float x3 = fin(at<float>(fr + 56));
    const float x4 = fin(at<float>(fr + 60));
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(at<float>(p4 + 12));
    const float x9 = vumul(fin(at<float>(p4 + 4)), x7);
    const float x10 = vumul(fin(at<float>(p4 + 8)), x5);
    const float x11 = vumul(fin(at<float>(p4)), x6);
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vuadd(x10, vumul(x13, x6));
    const float x17 = vuadd(x11, vumul(x14, x7));
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x13, x17);
    const float x22 = vumul(x14, x15);
    const float x23 = vumul(x12, x16);
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
    const float x24 = at<float>(fr + 36);
    const float x25 = at<float>(fr + 40);
    const float x26 = at<float>(fr + 44);
    const float x27 = at<float>(fr + 52);
    const float x28 = at<float>(fr + 56);
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)));
    at<float>(fr + 36) = vuadd(fin(x24), fin(x27));
    at<float>(fr + 40) = vuadd(fin(x25), fin(x28));
    at<float>(fr + 44) = x26;
    q128 q1 = g::q_001e1010;
    at<q128>(fr + 16) = q1;
    const uint32_t p5 = at<int32_t>(p3 + 316);
    const float x29 = fin(at<float>(fr + 16));
    const float x30 = fin(at<float>(fr + 20));
    const float x31 = fin(at<float>(fr + 24));
    const float x32 = fin(at<float>(fr + 28));
    const float x33 = vuadd(0.0f, 1.0f);
    const float x34 = vuadd(0.0f, 1.0f);
    const float x35 = vuadd(0.0f, 1.0f);
    const float x36 = fin(at<float>(p5 + 12));
    const float x37 = vumul(fin(at<float>(p5 + 4)), x35);
    const float x38 = vumul(fin(at<float>(p5 + 8)), x33);
    const float x39 = vumul(fin(at<float>(p5)), x34);
    const float x40 = vuadd(x37, vumul(0.0f, 0.0f));
    const float x41 = vuadd(x38, vumul(0.0f, 0.0f));
    const float x42 = vuadd(x39, vumul(0.0f, 0.0f));
    const float x43 = vuadd(x37, vumul(x40, x33));
    const float x44 = vuadd(x38, vumul(x41, x34));
    const float x45 = vuadd(x39, vumul(x42, x35));
    const float x46 = vumul(x40, x43);
    const float x47 = vumul(x41, x44);
    const float x48 = vumul(x42, x45);
    const float x49 = vumul(x41, x45);
    const float x50 = vumul(x42, x43);
    const float x51 = vumul(x40, x44);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x33, vuadd(vumul(x47, x35), vumul(x46, x33))), x29), vumul(vuadd(vumul(vuadd(x50, vumul(x44, x36)), x35), vumul(0.0f, 0.0f)), x30)), vumul(vusub(x49, vumul(x43, x36)), x31)), vumul(0.0f, x32));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x50, vumul(x44, x36)), x29), vumul(vusub(x34, vuadd(vumul(x48, x33), vumul(x47, x34))), x30)), vumul(vuadd(vumul(vuadd(x51, vumul(x45, x36)), x33), vumul(0.0f, 0.0f)), x31)), vumul(0.0f, x32));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x49, vumul(x43, x36)), x34), vumul(0.0f, 0.0f)), x29), vumul(vusub(x51, vumul(x45, x36)), x30)), vumul(vusub(x35, vuadd(vumul(x46, x34), vumul(x48, x35))), x31)), vumul(0.0f, x32));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x29), vumul(0.0f, x30)), vumul(0.0f, x31)), vumul(1.0f, x32));
    at<float>(fr + 20) = 1.0f;
    const float x52 = fin(at<float>(fr + 16));
    const float x53 = fin(at<float>(fr + 20));
    const float x54 = fin(at<float>(fr + 24));
    const float x55 = at<float>(fr + 28);
    const float x56 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x52, x52)), vumul(1.0f, vumul(x53, x53))), vumul(1.0f, vumul(x54, x54))));
    at<float>(fr + 16) = vumul(x52, x56);
    at<float>(fr + 20) = vumul(x53, x56);
    at<float>(fr + 24) = vumul(x54, x56);
    at<float>(fr + 28) = x55;
    q128 q2 = p2->q_0080;
    p2->q_0060 = at<q128>(fr + 32);
    p2->q_0050 = q2;
    const float x57 = p2->f32_0064;
    const float x58 = p2->f32_0068;
    const float x59 = p2->f32_006c;
    const float x60 = p2->f32_0054;
    const float x61 = p2->f32_0058;
    const float x62 = p2->f32_005c;
    at<float>(fr) = vusub(fin(p2->f32_0060), fin(p2->f32_0050));
    at<float>(fr + 4) = vusub(fin(x57), fin(x60));
    at<float>(fr + 8) = vusub(fin(x58), fin(x61));
    at<float>(fr + 12) = vusub(fin(x59), fin(x62));
    const float x63 = fin(at<float>(fr));
    const float x64 = fin(at<float>(fr + 4));
    const float x65 = fin(at<float>(fr + 8));
    const float x66 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x63, x63)), vumul(1.0f, vumul(x64, x64))), vumul(1.0f, vumul(x65, x65))));
    const float x67 = fdiv(1.0f, x66);
    const float x68 = at<float>(fr + 4);
    const float x69 = at<float>(fr + 8);
    const float x70 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x67);
    at<float>(fr + 4) = vumul(fin(x68), x67);
    at<float>(fr + 8) = vumul(fin(x69), x67);
    at<float>(fr + 12) = vumul(fin(x70), x67);
    const float x71 = fin(p1->f32_0358);
    const float x72 = at<float>(fr + 4);
    const float x73 = at<float>(fr + 8);
    const float x74 = at<float>(fr + 12);
    p2->f32_0040 = vumul(fin(at<float>(fr)), x71);
    p2->f32_0044 = vumul(fin(x72), x71);
    p2->f32_0048 = vumul(fin(x73), x71);
    p2->f32_004c = vumul(fin(x74), x71);
    p2->q_0030 = p2->q_0090;
    q128 q3 = g::q_001e0f90;
    p2->q_0070 = q3;
    const float x75 = fdiv(x66, fin(p1->f32_0358));
    p2->f32_00a0 = x75;
    p2->f32_00a4 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    const float x76 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    if (x75 < x76)
        p2->f32_00a0 = x76;
    const float x77 = p2->f32_00a0;
    vu.hset(2, q3.hi);
    vu.hset(3, q2.hi);
    vu.hset(4, q1.hi);
    AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, x77, fr);
    AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr);
}

// gamecore_sub_013810A8 (0x13810a8)
void gamecore_sub_013810A8(gptr<S7601> p1, gptr<S7598> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x13810e8u);
    const uint64_t w1 = g::u64_014685c0;
    at<uint64_t>(fr + 56) = g::u64_014685c8;
    at<uint64_t>(fr + 48) = w1;
    q128 q1 = at<q128>(at<int32_t>(p3 + 308));
    at<q128>(fr + 16) = q1;
    const uint32_t p4 = at<int32_t>(p3 + 316);
    const float x1 = fin(at<float>(fr + 48));
    const float x2 = fin(at<float>(fr + 52));
    const float x3 = fin(at<float>(fr + 56));
    const float x4 = fin(at<float>(fr + 60));
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(at<float>(p4 + 12));
    const float x9 = vumul(fin(at<float>(p4 + 4)), x7);
    const float x10 = vumul(fin(at<float>(p4 + 8)), x5);
    const float x11 = vumul(fin(at<float>(p4)), x6);
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vuadd(x10, vumul(x13, x6));
    const float x17 = vuadd(x11, vumul(x14, x7));
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x13, x17);
    const float x22 = vumul(x14, x15);
    const float x23 = vumul(x12, x16);
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
    const float x24 = at<float>(fr + 20);
    const float x25 = at<float>(fr + 24);
    const float x26 = at<float>(fr + 28);
    const float x27 = at<float>(fr + 52);
    const float x28 = at<float>(fr + 56);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(fr + 48)));
    at<float>(fr + 20) = vuadd(fin(x24), fin(x27));
    at<float>(fr + 24) = vuadd(fin(x25), fin(x28));
    at<float>(fr + 28) = x26;
    q128 q2 = g::q_001e1010;
    at<q128>(fr + 32) = q2;
    const uint32_t p5 = at<int32_t>(p3 + 316);
    const float x29 = fin(at<float>(fr + 32));
    const float x30 = fin(at<float>(fr + 36));
    const float x31 = fin(at<float>(fr + 40));
    const float x32 = fin(at<float>(fr + 44));
    const float x33 = vuadd(0.0f, 1.0f);
    const float x34 = vuadd(0.0f, 1.0f);
    const float x35 = vuadd(0.0f, 1.0f);
    const float x36 = fin(at<float>(p5 + 12));
    const float x37 = vumul(fin(at<float>(p5 + 4)), x35);
    const float x38 = vumul(fin(at<float>(p5 + 8)), x33);
    const float x39 = vumul(fin(at<float>(p5)), x34);
    const float x40 = vuadd(x37, vumul(0.0f, 0.0f));
    const float x41 = vuadd(x38, vumul(0.0f, 0.0f));
    const float x42 = vuadd(x39, vumul(0.0f, 0.0f));
    const float x43 = vuadd(x37, vumul(x40, x33));
    const float x44 = vuadd(x38, vumul(x41, x34));
    const float x45 = vuadd(x39, vumul(x42, x35));
    const float x46 = vumul(x40, x43);
    const float x47 = vumul(x41, x44);
    const float x48 = vumul(x42, x45);
    const float x49 = vumul(x41, x45);
    const float x50 = vumul(x42, x43);
    const float x51 = vumul(x40, x44);
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x33, vuadd(vumul(x47, x35), vumul(x46, x33))), x29), vumul(vuadd(vumul(vuadd(x50, vumul(x44, x36)), x35), vumul(0.0f, 0.0f)), x30)), vumul(vusub(x49, vumul(x43, x36)), x31)), vumul(0.0f, x32));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x50, vumul(x44, x36)), x29), vumul(vusub(x34, vuadd(vumul(x48, x33), vumul(x47, x34))), x30)), vumul(vuadd(vumul(vuadd(x51, vumul(x45, x36)), x33), vumul(0.0f, 0.0f)), x31)), vumul(0.0f, x32));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x49, vumul(x43, x36)), x34), vumul(0.0f, 0.0f)), x29), vumul(vusub(x51, vumul(x45, x36)), x30)), vumul(vusub(x35, vuadd(vumul(x46, x34), vumul(x48, x35))), x31)), vumul(0.0f, x32));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x29), vumul(0.0f, x30)), vumul(0.0f, x31)), vumul(1.0f, x32));
    at<float>(fr + 36) = 1.0f;
    const float x52 = fin(at<float>(fr + 32));
    const float x53 = fin(at<float>(fr + 36));
    const float x54 = fin(at<float>(fr + 40));
    const float x55 = at<float>(fr + 44);
    const float x56 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x52, x52)), vumul(1.0f, vumul(x53, x53))), vumul(1.0f, vumul(x54, x54))));
    at<float>(fr + 32) = vumul(x52, x56);
    at<float>(fr + 36) = vumul(x53, x56);
    at<float>(fr + 40) = vumul(x54, x56);
    at<float>(fr + 44) = x55;
    p2->q_0060 = at<q128>(fr + 16);
    const float x57 = p2->f32_0064;
    const float x58 = p2->f32_0068;
    const float x59 = p2->f32_006c;
    const float x60 = p2->f32_0054;
    const float x61 = p2->f32_0058;
    const float x62 = p2->f32_005c;
    at<float>(fr) = vusub(fin(p2->f32_0060), fin(p2->f32_0050));
    at<float>(fr + 4) = vusub(fin(x57), fin(x60));
    at<float>(fr + 8) = vusub(fin(x58), fin(x61));
    at<float>(fr + 12) = vusub(fin(x59), fin(x62));
    const float x63 = fin(at<float>(fr));
    const float x64 = fin(at<float>(fr + 4));
    const float x65 = fin(at<float>(fr + 8));
    const float x66 = fdiv(1.0f, vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x63, x63)), vumul(1.0f, vumul(x64, x64))), vumul(1.0f, vumul(x65, x65)))));
    const float x67 = at<float>(fr + 4);
    const float x68 = at<float>(fr + 8);
    const float x69 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x66);
    at<float>(fr + 4) = vumul(fin(x67), x66);
    at<float>(fr + 8) = vumul(fin(x68), x66);
    at<float>(fr + 12) = vumul(fin(x69), x66);
    const float x70 = fin(p1->f32_0358);
    const float x71 = at<float>(fr + 4);
    const float x72 = at<float>(fr + 8);
    const float x73 = at<float>(fr + 12);
    p2->f32_0040 = vumul(fin(at<float>(fr)), x70);
    p2->f32_0044 = vumul(fin(x71), x70);
    p2->f32_0048 = vumul(fin(x72), x70);
    p2->f32_004c = vumul(fin(x73), x70);
    q128 q3 = p2->q_0090;
    float x74 = p2->f32_00a0;
    p2->q_0030 = q3;
    const float x75 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    if (fin(x74) < x75)
    {
        p2->f32_00a0 = x75;
        x74 = x75;
    }
    vu.hset(2, q3.hi);
    vu.hset(3, q1.hi);
    vu.hset(4, q2.hi);
    AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, x74, fr);
    AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr);
}

// gamecore_sub_013813A0 (0x13813a0)
void gamecore_sub_013813A0(gptr<S7469> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 112;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, xd{}, x14{}, x15{}, x16{}, x17{}, x18{};
    gptr<S7620> p2{};
    gptr<S9934> p3{};
    uint32_t p4{}, p5{}, nd{}, p6{};
    n1 = p1->i32_0038;
    if (!(n1 == p1->i32_003c))
    {
        p1->i32_0048 = 0;
        if ((uint32_t)(n1 - 1) < 10u)
        {
            switch (n1 - 1)
            {
            case 0:
            {
                p1->i32_0098 = 0;
                p1->i32_008c = 1;
                p1->i32_009c = 0;
                p1->i32_0094 = 0;
                p1->i32_0090 = 0;
                p1->i32_0088 = 0;
                gamecore_sub_0137EA00((uint32_t)p1 + 256);
                p1->i32_004c = 0;
                q1 = p1->q_00c0;
                x1 = fin(-p1->f32_007c);
                p1->i32_0080 = 2;
                p1->f32_0354 = 0.099999994f;
                p1->f32_0044 = 5.0f;
                at<q128>(fr) = q1;
                p1->f32_0350 = 0.099999994f;
                p1->i32_0358 = 0;
                p1->i32_035c = 0;
                p1->i32_0360 = 0;
                p2 = p1->p_0070;
                p3 = p1->p_0074;
                x2 = vumul(fin(at<float>(fr + 4)), x1);
                x3 = vumul(fin(at<float>(fr + 8)), x1);
                x4 = vumul(fin(at<float>(fr + 12)), x1);
                at<float>(fr) = vumul(fin(at<float>(fr)), x1);
                at<float>(fr + 4) = x2;
                at<float>(fr + 8) = x3;
                at<float>(fr + 12) = x4;
                p2->q_0000 = p1->q_00b0;
                p2->f32_000c = 0.5f;
                p4 = p2;
                n2 = p3;
                n3 = 1;
                for (;;)
                {
                    at<q128>(n2) = at<q128>(p4);
                    if (!(n3 < p1->i32_0084))
                        break;
                    x2 = at<float>(p4 + 4);
                    x3 = at<float>(p4 + 8);
                    x4 = at<float>(p4 + 12);
                    p5 = fr;
                    x5 = at<float>(p5 + 4);
                    x6 = at<float>(p5 + 8);
                    x7 = at<float>(p5 + 12);
                    at<float>(p4 + 16) = vuadd(fin(at<float>(p4)), fin(at<float>(p5)));
                    at<float>(p4 + 20) = vuadd(fin(x2), fin(x5));
                    at<float>(p4 + 24) = vuadd(fin(x3), fin(x6));
                    at<float>(p4 + 28) = vuadd(fin(x4), fin(x7));
                    at<float>(p4 + 28) = 0.5f;
                    p4 += 16;
                    n2 += 16;
                    n3 += 1;
                }
                q2 = p1->q_00c0;
                at<q128>((uint32_t)p1 + 256 + 48) = q2;
                q3 = p1->q_00b0;
                at<q128>((uint32_t)p1 + 256 + 80) = q3;
                p1->f32_0170 = 0.0f;
                p1->f32_0174 = 0.0f;
                p1->f32_0178 = 0.0f;
                p1->f32_017c = 1.0f;
                vu.hset(2, q3.hi);
                vu.hset(3, q2.hi);
                vu.set(21, x2);
                vu.set(22, x3);
                vu.set(23, x4);
                gamecore_sub_0137F508(p1, (uint32_t)p1 + 352, fr + 16, fr);
                x8 = vumul(fin(at<float>(fr + 20)), 2.0f);
                x9 = vumul(fin(at<float>(fr + 24)), 2.0f);
                x10 = vumul(fin(at<float>(fr + 28)), 2.0f);
                p1->f32_0140 = vumul(fin(at<float>(fr + 16)), 2.0f);
                p1->f32_0144 = x8;
                p1->f32_0148 = x9;
                p1->f32_014c = x10;
                at<q128>((uint32_t)p1 + 256 + 128) = p1->q_00b0;
                q4 = g::q_001e0f90;
                at<q128>((uint32_t)p1 + 256 + 144) = q4;
                x11 = p1->f32_0044;
                at<float>((uint32_t)p1 + 256 + 160) = x11;
                at<float>((uint32_t)p1 + 256 + 164) = fin(g::f32_014657e0) * fin(p1->f32_0350);
                x12 = fin(g::f32_014657e0) * fin(p1->f32_0350);
                if (fin(x11) < x12)
                    at<float>((uint32_t)p1 + 256 + 160) = x12;
                x13 = at<float>((uint32_t)p1 + 256 + 160);
                vu.hset(2, q4.hi);
                vu.set(21, x8);
                vu.set(22, x9);
                vu.set(23, x10);
                AI_GetAccelC3XYZ((uint32_t)p1 + 288, (uint32_t)p1 + 304, (uint32_t)p1 + 320, (uint32_t)p1 + 336, (uint32_t)p1 + 352, (uint32_t)p1 + 368, x13, fr);
                AI_GetAccelA3XYZ((uint32_t)p1 + 256, (uint32_t)p1 + 304, (uint32_t)p1 + 336, (uint32_t)p1 + 352, (uint32_t)p1 + 368, (uint32_t)p1 + 288, at<float>((uint32_t)p1 + 256 + 160), fr);
                AI_GetAccelB3XYZ((uint32_t)p1 + 272, (uint32_t)p1 + 304, (uint32_t)p1 + 320, (uint32_t)p1 + 336, (uint32_t)p1 + 352, (uint32_t)p1 + 288, at<float>((uint32_t)p1 + 256 + 160), fr);
                q5 = p1->q_0180;
                p1->q_0310 = q5;
                w1 = q5.hi;
                w2 = q2.hi;
                goto L_13817ec;
            }
            case 1:
            {
                p1->f32_0044 = 5.0f;
                gamecore_sub_0137FD70(p1, (uint32_t)p1 + 256, fr);
                w1 = vu.hget(2);
                goto L_13817f0;
            }
            case 2:
            {
                n4 = p1->i32_008c;
                p1->i32_0088 = 1;
                if (n4 != 0)
                    p1->i32_0090 = p1->i32_0340;
                p1->f32_035c = 3.0f;
                p1->f32_0044 = 5.0f;
                p1->f32_0350 = 3.0f;
                goto L_1381754;
            }
            case 3:
            {
                n5 = p1->i32_0008;
                q6 = p1->q_0180;
                p1->f32_0350 = 3.0f;
                p1->f32_035c = 3.0f;
                at<q128>(fr) = q6;
                vu.hset(2, q6.hi);
                p6 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1381684u);
                q7 = at<q128>(at<int32_t>(p6 + 308));
                at<q128>(fr + 16) = q7;
                vu.hset(2, q7.hi);
                slot::gamecore_sub_0137F850(p1, (uint32_t)p1 + 256, fr + 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 2.0f, 3.0f, fr, x14, nd, 0x13816acu);
                w2 = vu.hget(3);
                q8 = p1->q_0180;
                p1->f32_0044 = x14;
                at<q128>(fr) = q8;
                w1 = q8.hi;
                goto L_13817ec;
            }
            case 4:
            {
                p1->f32_0350 = 1.0f;
                p1->f32_0044 = 5.0f;
                p1->i32_008c = 0;
                p1->i32_0360 = 0;
                p1->i32_035c = 0;
                x15 = fin(p1->f32_0330);
                x16 = fin(p1->f32_0334);
                x17 = fin(p1->f32_0338);
                p1->f32_0358 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x15, x15)), vumul(1.0f, vumul(x16, x16))), vumul(1.0f, vumul(x17, x17)))) * fin(p1->f32_0354);
                goto L_13817ec;
            }
            case 5:
            {
                x18 = p1->f32_01a0;
                p1->f32_0350 = 1.0f;
                p1->f32_0044 = x18;
                goto L_13817ec;
            }
            case 6:
            {
                p1->f32_0044 = p1->f32_01a0;
                p1->f32_0350 = 1.0f;
                goto L_1381754;
            }
            case 7:
            {
                goto L_13817ec;
            }
            case 8:
            {
                p1->i32_0044 = 0;
                goto L_13817ec;
            }
            case 9:
            {
                p1->f32_0044 = 3.0f;
                goto L_13817ec;
            }
            default: __builtin_unreachable();
            }
L_1381754:;
            gamecore_sub_0137EB38(p1, (uint32_t)p1 + 256, fr, xd);
            p1->f32_01b0 = 0.0f;
            p1->f32_01b4 = 0.0f;
            p1->f32_01b8 = 0.0f;
            p1->f32_01bc = 1.0f;
            p1->f32_01c0 = 0.0f;
            p1->f32_01c4 = 0.0f;
            p1->f32_01c8 = 0.0f;
            p1->f32_01cc = 1.0f;
            p1->f32_01d0 = 0.0f;
            p1->f32_01d4 = 0.0f;
            p1->f32_01d8 = 0.0f;
            p1->f32_01dc = 1.0f;
            p1->f32_01e0 = 0.0f;
            p1->f32_01e4 = 0.0f;
            p1->f32_01e8 = 0.0f;
            p1->f32_01ec = 1.0f;
            p1->f32_01f0 = 0.0f;
            p1->f32_01f4 = 0.0f;
            p1->f32_01f8 = 0.0f;
            p1->f32_01fc = 1.0f;
            p1->f32_0200 = 0.0f;
            p1->f32_0204 = 0.0f;
            p1->f32_0208 = 0.0f;
            p1->f32_020c = 1.0f;
            p1->f32_0210 = 0.0f;
            p1->f32_0214 = 0.0f;
            p1->f32_0218 = 0.0f;
            p1->f32_021c = 1.0f;
            p1->f32_0220 = 0.0f;
            p1->f32_0224 = 0.0f;
            p1->f32_0228 = 0.0f;
            p1->f32_022c = 1.0f;
            p1->f32_0230 = 0.0f;
            p1->f32_0234 = 0.0f;
            p1->f32_0238 = 0.0f;
            p1->f32_023c = 1.0f;
            p1->f32_0240 = 0.0f;
            p1->f32_0244 = 0.0f;
            p1->f32_0248 = 0.0f;
            p1->f32_024c = 1.0f;
            p1->i32_0250 = 0;
            p1->f32_0254 = 0.0333667f;
            q9 = p1->q_0330;
            q10 = p1->q_0320;
            p1->q_0190 = q9;
            p1->q_0180 = q10;
            w1 = q9.hi;
            w2 = q10.hi;
        }
    }
L_13817ec:;
L_13817f0:;
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// gamecore_sub_01381820 (0x1381820)
void gamecore_sub_01381820(gptr<S7469> p1, gptr<S7598> p2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x4 = vu.get(21);
    float x5 = vu.get(22);
    float x6 = vu.get(23);
    const uint32_t fr = sp - 160;
    float x7 = p2->f32_00a4;
    if (fin(p2->f32_00a0) < fin(x7))
    {
        q128 q1 = p2->q_0090;
        at<q128>(fr) = q1;
        at<int32_t>(fr) = 0;
        at<int32_t>(fr + 4) = 0;
        vu.hset(2, q1.hi);
        float xd{};
        const int32_t n1 = AI_CheckNormZero(fr, xd);
        if (n1 == 0)
        {
            q128 q2 = g::q_001e0fc0;
            at<q128>(fr) = q2;
            w2 = q2.hi;
        }
        else
        {
            const float x8 = fin(at<float>(fr));
            const float x9 = fin(at<float>(fr + 4));
            const float x10 = fin(at<float>(fr + 8));
            x6 = at<float>(fr + 12);
            const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10))));
            x4 = vumul(x9, x11);
            x5 = vumul(x10, x11);
            at<float>(fr) = vumul(x8, x11);
            at<float>(fr + 4) = x4;
            at<float>(fr + 8) = x5;
            at<float>(fr + 12) = x6;
        }
        const uint32_t p3 = fr + 32;
        at<float>(p3) = 0.0f;
        at<float>(p3 + 4) = 0.0f;
        at<float>(p3 + 8) = 0.0f;
        at<float>(p3 + 12) = 1.0f;
        vu.hset(3, w2);
        vu.set(21, x4);
        vu.set(22, x5);
        vu.set(23, x6);
        uint32_t nd{};
        float x12{};
        slot::iosGetRandom(x12, nd, 0x13818e4u);
        const float x13 = fin(x12);
        const float x14 = fin(-x3);
        at<float>(fr + 32) = (x13 + x13 - 1.0f) * fin(x1);
        const uint32_t p4 = fr;
        const float x15 = at<float>(p4 + 4);
        const float x16 = at<float>(p4 + 8);
        const float x17 = at<float>(p4 + 12);
        at<float>(fr + 16) = vumul(fin(at<float>(p4)), x14);
        at<float>(fr + 20) = vumul(fin(x15), x14);
        at<float>(fr + 24) = vumul(fin(x16), x14);
        at<float>(fr + 28) = vumul(fin(x17), x14);
        q128 q3 = at<q128>(fr + 16);
        p2->q_0060 = at<q128>(fr + 32);
        p2->q_0040 = q3;
        p2->f32_0070 = 0.0f;
        p2->f32_0074 = 0.0f;
        p2->f32_0078 = 0.0f;
        p2->f32_007c = 1.0f;
        const float x18 = fdiv(fin(p1->f32_0354), fin(p1->f32_0350));
        const float x19 = p2->f32_0094;
        const float x20 = p2->f32_0098;
        const float x21 = p2->f32_009c;
        p2->f32_0030 = vumul(fin(p2->f32_0090), x18);
        p2->f32_0034 = vumul(fin(x19), x18);
        p2->f32_0038 = vumul(fin(x20), x18);
        p2->f32_003c = vumul(fin(x21), x18);
        q128 q4 = p2->q_0080;
        p2->f32_00a0 = x2;
        p2->q_0050 = q4;
        p2->f32_00a4 = fin(g::f32_014657e0) * fin(p1->f32_0350);
        const float x22 = fin(g::f32_014657e0) * fin(p1->f32_0350);
        if (fin(x2) < x22)
            p2->f32_00a0 = x22;
        const float x23 = p2->f32_00a0;
        vu.hset(2, q3.hi);
        vu.hset(3, q4.hi);
        AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, x23, fr);
        AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
        AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr);
        x7 = p2->f32_00a4;
        w1 = q3.hi;
        w2 = q4.hi;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    AI_GetPosition3XYZ((uint32_t)p2 + 128, p2, (uint32_t)p2 + 16, (uint32_t)p2 + 32, (uint32_t)p2 + 80, (uint32_t)p2 + 48, x7);
    AI_GetVelocity3XYZ((uint32_t)p2 + 144, p2, (uint32_t)p2 + 16, (uint32_t)p2 + 32, (uint32_t)p2 + 48, p2->f32_00a4);
}

// gamecore_sub_01381AA8 (0x1381aa8)
void gamecore_sub_01381AA8(gptr<S7469> p1)
{
    const float x1 = p1->f32_01a4;
    const float x2 = p1->f32_01a0;
    if (fin(x1) > fin(x2))
    {
        AI_GetPosition3XYZ((uint32_t)p1 + 384, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 336, (uint32_t)p1 + 304, x2);
        AI_GetVelocity3XYZ((uint32_t)p1 + 400, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 304, p1->f32_01a0);
        return;
    }
    AI_GetPosition3XYZ((uint32_t)p1 + 384, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 336, (uint32_t)p1 + 304, x1);
    AI_GetVelocity3XYZ((uint32_t)p1 + 400, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 304, p1->f32_01a4);
}

// gamecore_sub_01381BB8 (0x1381bb8)
void gamecore_sub_01381BB8(gptr<S7469> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t nd{}, p2{}, p3{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    q128 q1{}, q2{}, q3{};
    n1 = p1->i32_0340;
    slot::AI_UpdateVelocity((uint32_t)p1 + 856, 25.0f, 1e+01f, xd, nd, 0x1381bf0u);
    x1 = p1->f32_01a4;
    x2 = p1->f32_01a0;
    x3 = vusub(fin(p1->f32_0180), fin(p1->f32_0160));
    x4 = vusub(fin(p1->f32_0184), fin(p1->f32_0164));
    x5 = vusub(fin(p1->f32_0188), fin(p1->f32_0168));
    x6 = fin(p1->f32_0190);
    x7 = fin(p1->f32_0194);
    x8 = fin(p1->f32_0198);
    n2 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x3, x3)), vumul(1.0f, vumul(x4, x4))), vumul(1.0f, vumul(x5, x5)))) <= vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)))) * (fin(g::f32_014657e0) * fin(p1->f32_0350)) || fin(x2) < fin(x1) ? 1 : 0;
    if (n2 == 0)
        n3 = p1->i32_0340;
    else
    {
        p1->i32_0340 = p1->i32_0340 + 1;
        n3 = p1->i32_0340;
    }
    if (n3 < p1->i32_0084)
    {
        if (n3 == n1)
            gamecore_sub_01380D78(p1, (uint32_t)p1 + 256, fr);
        else
        {
            q1 = at<q128>((uint32_t)p1 + 256 + 144);
            at<q128>((uint32_t)p1 + 256 + 48) = q1;
            if (!(p1->i32_0340 < p1->i32_0084))
            {
                w1 = q1.hi;
                goto L_1381e20;
            }
            n4 = (uint32_t)p1 + 256 + 80;
            n5 = (uint32_t)p1 + 256 + 96;
            for (;;)
            {
                q2 = at<q128>((n3 << 4) + (uint32_t)p1->p_0070);
                at<q128>((uint32_t)p1 + 256 + 80) = q2;
                p2 = n4;
                p3 = n5;
                x9 = vusub(fin(at<float>(p2)), fin(at<float>(p3)));
                x10 = vusub(fin(at<float>(p2 + 4)), fin(at<float>(p3 + 4)));
                x11 = vusub(fin(at<float>(p2 + 8)), fin(at<float>(p3 + 8)));
                x12 = fdiv(vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)))), fin(p1->f32_0358));
                at<float>((uint32_t)p1 + 256 + 160) = x12;
                x13 = fin(g::f32_014657e0) * fin(p1->f32_0350);
                at<float>((uint32_t)p1 + 256 + 164) = x13;
                if (x13 <= x12)
                {
                    n6 = p1->i32_0340;
                    n7 = p1->i32_0084;
                    break;
                }
                n8 = p1->i32_0340;
                n7 = p1->i32_0084;
                p1->i32_0340 = n8 + 1;
                if (n8 + 1 >= n7)
                {
                    n6 = p1->i32_0340;
                    break;
                }
                n3 = n8 + 1;
            }
            if (n6 >= n7)
            {
                w1 = q1.hi;
                w2 = q2.hi;
                goto L_1381e20;
            }
            q3 = at<q128>(n4);
            p1->q_0310 = q3;
            vu.hset(2, q3.hi);
            vu.hset(3, q2.hi);
            gamecore_sub_013810A8(p1, (uint32_t)p1 + 256, fr);
        }
        gamecore_sub_01381AA8(p1);
        x14 = AI_GetRandomRange(0.29999998f, 0.59999996f);
        gamecore_sub_01381820(p1, (uint32_t)p1 + 608, x14, fdiv(fin(x14) * 3.1415925f, 2e+01f), 2e+01f, fr + 32);
        return;
    }
L_1381e20:;
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// gamecore_sub_01381E38 (0x1381e38)
int32_t gamecore_sub_01381E38(gptr<S7469> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    uint64_t w1{}, w2{};
    int32_t n1{}, n6{}, n5{}, n2{}, n3{}, n4{}, n7{}, n8{};
    float x1{}, xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{};
    q128 q1{}, q2{}, q3{}, q4{};
    gamecore_sub_0137EEE8(p1, fr);
    gamecore_sub_013813A0(p1, fr);
    w1 = vu.hget(2);
    w2 = vu.hget(3);
    n1 = p1->i32_0038;
    if ((uint32_t)(n1 - 1) < 8u)
    {
        switch (n1 - 1)
        {
        case 0:
        {
            x1 = AI_GetRandomRange(0.7f, 0.9f);
            slot::AI_UpdateVelocity((uint32_t)p1 + 848, 3.0f, 1e+01f, xd, nd, 0x1381ed4u);
            if (fin(p1->f32_0350) < 0.099999994f)
                p1->f32_0350 = 0.099999994f;
            gamecore_sub_01381AA8(p1);
            slot::AI_UpdateVelocity((uint32_t)p1 + 860, 2.0f, 2.0f, xd, nd, 0x1381f18u);
            x2 = p1->f32_035c;
            slot::AI_UpdateVelocity((uint32_t)p1 + 864, x1, 1.0f, xd, nd, 0x1381f30u);
            x3 = p1->f32_0360;
            x4 = fin(x3) * 3.1415925f;
            x5 = x2;
            goto L_1381ff0;
        }
        case 1:
        {
            x3 = AI_GetRandomRange(0.5f, 1.0f);
            slot::AI_UpdateVelocity((uint32_t)p1 + 860, 2.5f, 3.0f, xd, nd, 0x1381f90u);
            x2 = p1->f32_035c;
            slot::AI_UpdateVelocity((uint32_t)p1 + 848, 3.0f, 1e+01f, xd, nd, 0x1381facu);
            if (fin(p1->f32_0350) < 0.099999994f)
                p1->f32_0350 = 0.099999994f;
            gamecore_sub_01381AA8(p1);
            x4 = fin(x3) * 3.1415925f;
            x5 = x2;
            goto L_1381ff0;
        }
        case 2:
        {
            x6 = AI_GetRandomRange(1.3f, 1.3f);
            x7 = p1->f32_035c;
            if (fin(p1->f32_01a0) < fin(p1->f32_01a4))
            {
                x8 = fin(x6) * 6.0f;
                x9 = p1->f32_00e4;
                x10 = p1->f32_00e8;
                x11 = p1->f32_00ec;
                x12 = p1->f32_0324;
                x13 = p1->f32_0328;
                at<float>(fr + 16) = vusub(fin(p1->f32_00e0), fin(p1->f32_0320));
                at<float>(fr + 20) = vusub(fin(x9), fin(x12));
                at<float>(fr + 24) = vusub(fin(x10), fin(x13));
                at<float>(fr + 28) = x11;
                x14 = fin(at<float>(fr + 16));
                x15 = fin(at<float>(fr + 20));
                x16 = fin(at<float>(fr + 24));
                q1 = at<q128>(fr + 16);
                if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x14, x14)), vumul(1.0f, vumul(x15, x15))), vumul(1.0f, vumul(x16, x16)))) >= x8)
                    at<q128>(fr) = q1;
                else
                {
                    vu.hset(2, q1.hi);
                    vu.set(23, x11);
                    slot::iosGetDRandomVector(fr, xd, nd, 0x13820acu);
                }
                p2 = fr;
                x17 = fin(at<float>(p2));
                x18 = fin(at<float>(p2 + 4));
                x19 = fin(at<float>(p2 + 8));
                x20 = vuadd(vuadd(vumul(1.0f, vumul(x17, x17)), vumul(1.0f, vumul(x18, x18))), vumul(1.0f, vumul(x19, x19)));
                x21 = fdiv(x8, vusqrt(x20));
                p3 = fr;
                x22 = at<float>(p3 + 4);
                x23 = at<float>(p3 + 8);
                x24 = at<float>(p3 + 12);
                p4 = fr;
                at<float>(p4) = vumul(fin(at<float>(p3)), x21);
                at<float>(p4 + 4) = vumul(fin(x22), x21);
                at<float>(p4 + 8) = vumul(fin(x23), x21);
                at<float>(p4 + 12) = vumul(fin(x24), x21);
                p5 = (uint32_t)p1 + 800;
                x25 = at<float>(p5 + 4);
                x26 = at<float>(p5 + 8);
                x27 = at<float>(p5 + 12);
                p6 = fr;
                x28 = at<float>(p6 + 4);
                x29 = at<float>(p6 + 8);
                p7 = fr;
                at<float>(p7) = vuadd(fin(at<float>(p5)), fin(at<float>(p6)));
                at<float>(p7 + 4) = vuadd(fin(x25), fin(x28));
                at<float>(p7 + 8) = vuadd(fin(x26), fin(x29));
                at<float>(p7 + 12) = x27;
                at<float>(fr + 12) = 1.0f;
                vu.hset(2, q1.hi);
                vu.set(31, x20);
                slot::gamecore_sub_0137F850(p1, (uint32_t)p1 + 256, fr, n2, n3, n4, n5, n6, x6, x7, fr, xd, nd, 0x1382134u);
                w1 = vu.hget(2);
            }
            goto L_1382148;
        }
        case 3:
        {
            goto L_1382148;
        }
        case 4:
        {
            AI_GetRandomRange(0.79999995f, 1.0f);
            slot::AI_UpdateVelocity((uint32_t)p1 + 864, 1.0f, 3.0f, xd, nd, 0x13821a4u);
            x30 = p1->f32_0360;
            slot::AI_UpdateVelocity((uint32_t)p1 + 860, 15.0f, 5e+01f, xd, nd, 0x13821c0u);
            x31 = p1->f32_035c;
            slot::AI_UpdateVelocity((uint32_t)p1 + 856, 25.0f, 3.0f, xd, nd, 0x13821dcu);
            gamecore_sub_01380018(p1, (uint32_t)p1 + 256, fr);
            gamecore_sub_01381AA8(p1);
            gamecore_sub_01381820(p1, (uint32_t)p1 + 432, x30, fdiv(fin(x30) * 3.1415925f, fin(x31)), x31, fr);
            w2 = vu.hget(3);
            q2 = p1->q_0180;
            p1->q_0370 = q2;
            w1 = q2.hi;
            goto L_1382354;
        }
        case 5:
        {
            x32 = AI_GetRandomRange(0.29999998f, 0.59999996f);
            slot::AI_UpdateVelocity((uint32_t)p1 + 856, 25.0f, 1e+01f, xd, nd, 0x1382274u);
            gamecore_sub_013803B0(p1, (uint32_t)p1 + 256, fr);
            gamecore_sub_01381AA8(p1);
            x33 = fin(x32) * 3.1415925f;
            n7 = (uint32_t)p1 + 432;
            goto L_1382328;
        }
        case 6:
        {
            x32 = AI_GetRandomRange(0.29999998f, 0.59999996f);
            slot::AI_UpdateVelocity((uint32_t)p1 + 856, 25.0f, 1e+01f, xd, nd, 0x13822f4u);
            gamecore_sub_01380900(p1, (uint32_t)p1 + 256, fr);
            gamecore_sub_01381AA8(p1);
            x33 = fin(x32) * 3.1415925f;
            n7 = (uint32_t)p1 + 608;
            goto L_1382328;
        }
        case 7:
        {
            gamecore_sub_01381BB8(p1, fr);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            goto L_1382354;
        }
        default: __builtin_unreachable();
        }
L_1382328:;
        gamecore_sub_01381820(p1, n7, x32, fdiv(x33, 2e+01f), 2e+01f, fr);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        goto L_1382358;
L_1382148:;
        gamecore_sub_01381AA8(p1);
        q3 = p1->q_00d0;
        x34 = p1->f32_0184;
        p1->q_0370 = q3;
        p1->f32_0374 = x34;
        w2 = q3.hi;
        goto L_1382354;
L_1381ff0:;
        gamecore_sub_01381820(p1, (uint32_t)p1 + 432, x3, fdiv(x4, fin(x2)), x5, fr);
        w2 = vu.hget(3);
        q4 = p1->q_00d0;
        x35 = p1->f32_0184;
        p1->q_0370 = q4;
        p1->f32_0374 = x35;
        w1 = q4.hi;
    }
L_1382354:;
L_1382358:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    n8 = gamecore_sub_0137EB38(p1, (uint32_t)p1 + 256, fr, x36);
    r_f0 = x36;
    return n8;
}

// gamecore_sub_01382388 (0x1382388)
float gamecore_sub_01382388(gptr<S7617> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 256;
    const gptr<S9935> p2 = p1->p_0070;
    const int32_t n2 = p1->i32_0084;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::iosgluGetCameraContext(fr, xd, nd, 0x13823c0u);
    slot::iosCopyMatrix(fr + 96, n3 + 416, xd, nd, 0x13823d0u);
    q128 q1 = p2->q_0000;
    at<q128>(fr) = q1;
    at<float>(fr + 12) = 1.0f;
    const float x2 = fin(at<float>(fr));
    const float x3 = fin(at<float>(fr + 4));
    const float x4 = fin(at<float>(fr + 8));
    float x5 = at<float>(fr + 12);
    const float x6 = fin(x5);
    float x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 100)), x2), vumul(fin(at<float>(fr + 116)), x3)), vumul(fin(at<float>(fr + 132)), x4)), vumul(fin(at<float>(fr + 148)), x6));
    float x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 104)), x2), vumul(fin(at<float>(fr + 120)), x3)), vumul(fin(at<float>(fr + 136)), x4)), vumul(fin(at<float>(fr + 152)), x6));
    float x9 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 108)), x2), vumul(fin(at<float>(fr + 124)), x3)), vumul(fin(at<float>(fr + 140)), x4)), vumul(fin(at<float>(fr + 156)), x6));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x2), vumul(fin(at<float>(fr + 112)), x3)), vumul(fin(at<float>(fr + 128)), x4)), vumul(fin(at<float>(fr + 144)), x6));
    at<float>(fr + 20) = x7;
    at<float>(fr + 24) = x8;
    at<float>(fr + 28) = x9;
    float x10 = at<float>(fr + 24);
    at<int32_t>(fr + 24) = 0;
    uint64_t w2{};
    float x11{};
    if (n2 <= 0)
    {
        w2 = q1.hi;
        x11 = 1.0f;
    }
    else
    {
        int32_t n4 = 0;
        uint32_t p3 = p2;
        int32_t n5 = 0;
        int32_t n6 = 0;
        for (;;)
        {
            if (n4 != n2 - 1)
            {
                q128 q2 = at<q128>(p3 + 16);
                at<q128>(fr) = q2;
                at<float>(fr + 12) = 1.0f;
            }
            else
            {
                const float x12 = at<float>(p3 + 4);
                const float x13 = at<float>(p3 + 8);
                const float x14 = at<float>(p3 + 12);
                const float x15 = at<float>(p3 - 12);
                const float x16 = at<float>(p3 - 8);
                const uint32_t p4 = fr + 160;
                at<float>(p4) = vusub(fin(at<float>(p3)), fin(at<float>(p3 - 16)));
                at<float>(p4 + 4) = vusub(fin(x12), fin(x15));
                at<float>(p4 + 8) = vusub(fin(x13), fin(x16));
                at<float>(p4 + 12) = x14;
                const float x17 = at<float>(p3 + 4);
                const float x18 = at<float>(p3 + 8);
                const float x19 = at<float>(p3 + 12);
                const uint32_t p5 = fr + 160;
                const float x20 = at<float>(p5 + 4);
                const float x21 = at<float>(p5 + 8);
                const uint32_t p6 = fr;
                at<float>(p6) = vuadd(fin(at<float>(p3)), fin(at<float>(p5)));
                at<float>(p6 + 4) = vuadd(fin(x17), fin(x20));
                at<float>(p6 + 8) = vuadd(fin(x18), fin(x21));
                at<float>(p6 + 12) = x19;
                at<float>(fr + 12) = 1.0f;
            }
            const uint32_t p7 = fr;
            const float x22 = fin(at<float>(p7));
            const float x23 = fin(at<float>(p7 + 4));
            const float x24 = fin(at<float>(p7 + 8));
            x5 = at<float>(p7 + 12);
            const float x25 = fin(x5);
            const uint32_t p8 = fr + 96;
            x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 4)), x22), vumul(fin(at<float>(fr + 116)), x23)), vumul(fin(at<float>(fr + 132)), x24)), vumul(fin(at<float>(fr + 148)), x25));
            x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 8)), x22), vumul(fin(at<float>(fr + 120)), x23)), vumul(fin(at<float>(fr + 136)), x24)), vumul(fin(at<float>(fr + 152)), x25));
            x9 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 12)), x22), vumul(fin(at<float>(fr + 124)), x23)), vumul(fin(at<float>(fr + 140)), x24)), vumul(fin(at<float>(fr + 156)), x25));
            const uint32_t p9 = fr + 48;
            at<float>(p9) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8)), x22), vumul(fin(at<float>(fr + 112)), x23)), vumul(fin(at<float>(fr + 128)), x24)), vumul(fin(at<float>(fr + 144)), x25));
            at<float>(p9 + 4) = x7;
            at<float>(p9 + 8) = x8;
            at<float>(p9 + 12) = x9;
            const float x26 = at<float>(fr + 56);
            at<int32_t>(fr + 56) = 0;
            const uint32_t p10 = fr + 16;
            const float x27 = at<float>(p10 + 4);
            const float x28 = at<float>(p10 + 8);
            const float x29 = at<float>(p10 + 12);
            const uint32_t p11 = fr + 48;
            const float x30 = at<float>(p11 + 4);
            const float x31 = at<float>(p11 + 8);
            const uint32_t p12 = fr + 64;
            at<float>(p12) = vusub(fin(at<float>(p10)), fin(at<float>(p11)));
            at<float>(p12 + 4) = vusub(fin(x27), fin(x30));
            at<float>(p12 + 8) = vusub(fin(x28), fin(x31));
            at<float>(p12 + 12) = x29;
            const uint32_t p13 = fr + 64;
            const float x32 = fin(at<float>(p13));
            const float x33 = fin(at<float>(p13 + 4));
            const float x34 = fin(at<float>(p13 + 8));
            const float x35 = at<float>(p13 + 12);
            const float x36 = vuadd(vuadd(vumul(1.0f, vumul(x32, x32)), vumul(1.0f, vumul(x33, x33))), vumul(1.0f, vumul(x34, x34)));
            const float x37 = vursqrt(1.0f, x36);
            const uint32_t p14 = fr + 64;
            at<float>(p14) = vumul(x32, x37);
            at<float>(p14 + 4) = vumul(x33, x37);
            at<float>(p14 + 8) = vumul(x34, x37);
            at<float>(p14 + 12) = x35;
            const uint32_t p15 = g::a_001e0fc0;
            const float x38 = fin(at<float>(p15));
            const float x39 = fin(at<float>(p15 + 4));
            const float x40 = fin(at<float>(p15 + 8));
            const uint32_t p16 = fr + 64;
            const float x41 = fin(at<float>(p16));
            const float x42 = fin(at<float>(p16 + 4));
            const float x43 = fin(at<float>(p16 + 8));
            x1 = vusub(x36, x36);
            const uint32_t p17 = fr + 80;
            at<float>(p17) = vusub(vumul(x39, x43), vumul(x42, x40));
            at<float>(p17 + 4) = vusub(vumul(x40, x41), vumul(x43, x38));
            at<float>(p17 + 8) = vusub(vumul(x38, x42), vumul(x41, x39));
            at<float>(p17 + 12) = x1;
            x11 = fin(at<float>(p3 + 12)) * 0.5f;
            const uint32_t p18 = fr + 80;
            const float x44 = at<float>(p18 + 4);
            const float x45 = at<float>(p18 + 8);
            const float x46 = at<float>(p18 + 12);
            const uint32_t p19 = fr + 80;
            at<float>(p19) = vumul(fin(at<float>(p18)), x11);
            at<float>(p19 + 4) = vumul(fin(x44), x11);
            at<float>(p19 + 8) = vumul(fin(x45), x11);
            at<float>(p19 + 12) = vumul(fin(x46), x11);
            const int32_t n7 = (n6 << 4) + n1;
            int32_t n8 = (n5 + n4 << 4) + n1;
            int32_t n9 = 0;
            int32_t n10 = n8 + 8;
            for (;;)
            {
                if (n9 != 0)
                {
                    const uint32_t p20 = fr + 16;
                    const float x47 = at<float>(p20 + 4);
                    const float x48 = at<float>(p20 + 8);
                    const float x49 = at<float>(p20 + 12);
                    const uint32_t p21 = fr + 80;
                    const float x50 = at<float>(p21 + 4);
                    const float x51 = at<float>(p21 + 8);
                    at<float>(n8) = vusub(fin(at<float>(p20)), fin(at<float>(p21)));
                    at<float>(n8 + 4) = vusub(fin(x47), fin(x50));
                    at<float>(n8 + 8) = vusub(fin(x48), fin(x51));
                    at<float>(n8 + 12) = x49;
                }
                else
                {
                    const uint32_t p22 = fr + 16;
                    const float x52 = at<float>(p22 + 4);
                    const float x53 = at<float>(p22 + 8);
                    const float x54 = at<float>(p22 + 12);
                    const uint32_t p23 = fr + 80;
                    const float x55 = at<float>(p23 + 4);
                    const float x56 = at<float>(p23 + 8);
                    const uint32_t p24 = n7;
                    at<float>(p24) = vuadd(fin(at<float>(p22)), fin(at<float>(p23)));
                    at<float>(p24 + 4) = vuadd(fin(x52), fin(x55));
                    at<float>(p24 + 8) = vuadd(fin(x53), fin(x56));
                    at<float>(p24 + 12) = x54;
                }
                at<float>(n10) = x10;
                if (n9 + 1 >= 2)
                    break;
                n9 += 1;
                n8 += 16;
                n10 += 16;
            }
            q128 q3 = at<q128>(fr + 16);
            q128 q4 = at<q128>(fr + 48);
            at<q128>(fr + 32) = q3;
            at<q128>(fr + 16) = q4;
            at<int32_t>(fr + 40) = 0;
            if (n4 + 1 >= n2)
            {
                w2 = q3.hi;
                w1 = q4.hi;
                break;
            }
            n4 += 1;
            p3 += 16;
            n5 += 2;
            n6 += 3;
            x10 = x26;
        }
    }
    vu.set(31, x1);
    vu.set(35, x5);
    vu.set(41, x7);
    vu.set(42, x8);
    vu.set(43, x9);
    vu.hset(2, w2);
    vu.hset(3, w1);
    return x11;
}

// gamecore_sub_01382610 (0x1382610)
int32_t gamecore_sub_01382610(gptr<S7619> p1, uint32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(99);
    float x2 = vu.get(104);
    float x3 = vu.get(115);
    const uint32_t fr = sp - 144;
    const float x4 = fin(x3);
    const int32_t n2 = p1->i32_0340;
    const bool b1 = 0 < n2;
    int32_t n3 = b1 ? n2 - 1 : 0;
    const int32_t n4 = p1->p_0004->i32_0044;
    int32_t n5{};
    if (!(n2 < p1->i32_0098))
        n5 = (int32_t)(b1);
    else
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p2 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1382670u);
        const float x5 = vusub(0.0f, 1.0f);
        const float x6 = vumul(fin(at<float>(p2 + 464)), x5);
        const float x7 = vumul(fin(at<float>(p2 + 468)), x5);
        const float x8 = vumul(fin(at<float>(p2 + 472)), x5);
        const float x9 = vusub(x4, x4);
        q128 q1 = at<q128>(p2 + 416);
        q128 q2 = at<q128>(p2 + 432);
        q128 q3 = at<q128>(p2 + 448);
        const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
        const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
        const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
        const uint64_t w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
        const uint64_t w7 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
        const uint64_t w8 = q3.lo >> 32 | w1 >> 32 << 32;
        const uint64_t w9 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
        const uint64_t w10 = q3.hi >> 32 | w2 >> 32 << 32;
        const float x10 = asfloat((uint32_t)w3);
        const float x11 = asfloat((uint32_t)(w3 >> 32));
        const float x12 = asfloat((uint32_t)w7);
        x1 = asfloat((uint32_t)(w7 >> 32));
        const float x13 = asfloat((uint32_t)w4);
        const float x14 = asfloat((uint32_t)(w4 >> 32));
        const float x15 = asfloat((uint32_t)w8);
        const float x16 = asfloat((uint32_t)(w8 >> 32));
        x2 = asfloat((uint32_t)w5);
        const float x17 = asfloat((uint32_t)(w5 >> 32));
        const float x18 = asfloat((uint32_t)w9);
        const float x19 = asfloat((uint32_t)(w9 >> 32));
        const float x20 = vuadd(vuadd(vuadd(vumul(fin(x1), x6), vumul(fin(x16), x7)), vumul(fin(x19), x8)), vumul(1.0f, x9));
        at<float>(fr) = x10;
        at<float>(fr + 4) = x11;
        at<float>(fr + 8) = x12;
        at<float>(fr + 12) = x1;
        at<float>(fr + 16) = x13;
        at<float>(fr + 20) = x14;
        at<float>(fr + 24) = x15;
        at<float>(fr + 28) = x16;
        at<float>(fr + 32) = x2;
        at<float>(fr + 36) = x17;
        at<float>(fr + 40) = x18;
        at<float>(fr + 44) = x19;
        at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x10), x6), vumul(fin(x13), x7)), vumul(fin(x2), x8)), vumul(0.0f, x9));
        at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x11), x6), vumul(fin(x14), x7)), vumul(fin(x17), x8)), vumul(0.0f, x9));
        at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x12), x6), vumul(fin(x15), x7)), vumul(fin(x18), x8)), vumul(0.0f, x9));
        at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
        vu.hset(8, w7);
        vu.hset(9, w8);
        vu.hset(10, w9);
        vu.hset(11, w10);
        vu.hset(12, w4);
        vu.hset(13, w6);
        vu.hset(14, w8);
        vu.hset(15, w10);
        slot::iosDlPushLayer(0x17ull, w3, w4, w5, w6, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13826f8u);
        const int32_t n6 = slot::texSearchMopByName(g::a_01468620, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1382708u);
        slot::texTransRequest(n6, 0, 0, fr, xd, nd, 0x1382718u);
        slot::glEnable(3, xd, nd, 0x1382720u);
        glBegin(8, fr);
        const uint32_t p3 = iosGetCurrentDC();
        glSetReg(0x4eull, sx64(at<int32_t>(p3 + 356) | 0x31000000u) | 0x100000000ull);
        glBlendFunc(5, 6);
        slot::glDisable(4, xd, nd, 0x1382764u);
        vu.set(115, x9);
        slot::glEnd(fr, xd, nd, 0x138276cu);
        float x21 = vu.get(115);
        glZOffset(1.0f);
        slot::glDisable(8, xd, nd, 0x138277cu);
        slot::glEnable(7, xd, nd, 0x1382784u);
        slot::glEnable(0, xd, nd, 0x138278cu);
        slot::glLoadMatrixf(fr, fr, xd, nd, 0x1382794u);
        glBegin(5, fr);
        uint64_t w11 = vu.hget(8);
        uint64_t w12 = vu.hget(9);
        uint64_t w13 = vu.hget(10);
        uint64_t w14 = vu.hget(11);
        uint64_t w15 = vu.hget(12);
        uint64_t w16 = vu.hget(13);
        uint64_t w17 = vu.hget(14);
        uint64_t w18 = vu.hget(15);
        glNormal3f(0.0f, 0.0f, 1.0f, fr);
        if (p1->i32_0098 >= n3)
        {
            int32_t n7 = (n3 << 2) + n4;
            for (;;)
            {
                const float x22 = at<float>(n7);
                vu.hset(8, w11);
                vu.hset(9, w12);
                vu.hset(10, w13);
                vu.hset(11, w14);
                vu.hset(12, w15);
                vu.hset(13, w16);
                vu.hset(14, w17);
                vu.hset(15, w18);
                glColor4f(1.0f, 1.0f, 1.0f, x22, xd);
                const uint32_t p4 = n3 * 48 + n1;
                int32_t n8 = 1;
                uint32_t p5 = p4 + 36;
                float x23 = at<float>(p4 + 32);
                int32_t n9 = p4;
                for (;;)
                {
                    const float x24 = at<float>(p5);
                    vu.hset(8, w11);
                    vu.hset(9, w12);
                    vu.hset(10, w13);
                    vu.hset(11, w14);
                    vu.hset(12, w15);
                    vu.hset(13, w16);
                    vu.hset(14, w17);
                    vu.hset(15, w18);
                    const float x25 = glTexCoord2f(x23, x24);
                    vu.set(99, x1);
                    vu.set(104, x2);
                    vu.set(115, x21);
                    glVertex4fv(n9, x25, fr);
                    x1 = vu.get(99);
                    x2 = vu.get(104);
                    x21 = vu.get(115);
                    w11 = vu.hget(8);
                    w12 = vu.hget(9);
                    w13 = vu.hget(10);
                    w14 = vu.hget(11);
                    w15 = vu.hget(12);
                    w16 = vu.hget(13);
                    w17 = vu.hget(14);
                    w18 = vu.hget(15);
                    if (n8 - 1 < 0)
                        break;
                    n8 -= 1;
                    x23 = at<float>(p5 + 4);
                    p5 += 8;
                    n9 += 16;
                }
                if (p1->i32_0098 < n3 + 1)
                    break;
                n7 += 4;
                n3 += 1;
            }
        }
        slot::glEnd(fr, xd, nd, 0x1382830u);
        slot::glDisable(0, xd, nd, 0x1382838u);
        glBegin(8, fr);
        const uint32_t p6 = iosGetCurrentDC();
        glSetReg(0x4eull, sx64(at<int32_t>(p6 + 356) | 0x31000000u));
        glBlendFunc(5, 6);
        slot::glEnd(fr, xd, nd, 0x1382870u);
        n5 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1382878u);
    }
    vu.set(99, x1);
    vu.set(104, x2);
    return n5;
}

// gamecore_sub_013828A8 (0x13828a8)
float gamecore_sub_013828A8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 336;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, n15{}, p8{}, n19{}, p9{}, p10{}, n20{}, p11{}, p12{}, n21{}, p13{}, p14{}, p15{}, n22{}, p16{}, p17{}, n23{}, p18{}, p19{}, p20{}, n26{}, p21{}, p22{}, n27{}, p23{}, p24{}, n28{}, p25{}, p26{}, n29{}, p27{}, p28{}, n30{}, p29{}, p30{}, n34{}, p31{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n16{}, n17{}, n18{}, n24{}, n25{}, n31{}, n32{}, n33{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    uint64_t w2{}, w3{}, w4{};
    at<int32_t>(fr + 192) = n1;
    at<int32_t>(fr + 196) = n4;
    at<int32_t>(fr + 200) = n5;
    p1 = slot::GetMeshClass(n2, xd, nd, 0x1382900u);
    n6 = at<int32_t>(fr + 200);
    p2 = at<int32_t>(fr + 192);
    p3 = at<int32_t>(p2 + 4);
    n7 = at<int32_t>(p2 + 112);
    at<int32_t>(fr + 208) = 0;
    n8 = n7 + (n6 << 4);
    n9 = at<int32_t>(p3 + 68);
    at<int32_t>(fr + 212) = at<int32_t>(p1 + 12);
    n10 = slot::iosgluGetCameraContext(fr, xd, nd, 0x138293cu);
    slot::iosCopyMatrix(fr + 96, n10 + 416, xd, nd, 0x138294cu);
    if (n3 == 0)
        n11 = at<int32_t>(fr + 196);
    else
    {
        n12 = slot::GetMeshClass(n3, xd, nd, 0x138295cu);
        at<int32_t>(fr + 208) = n12;
        n11 = at<int32_t>(fr + 196);
    }
    if (n11 == 0)
    {
        q1 = at<q128>(n8);
        w2 = q1.lo;
        w3 = q1.hi;
    }
    else
    {
        slot::GetMeshClass(n11, xd, nd, 0x1382974u);
        q2 = at<q128>(n8);
        w2 = q2.lo;
        w3 = q2.hi;
    }
    at<q128>(fr) = q128{w2, w3};
    at<float>(fr + 12) = 1.0f;
    p4 = fr;
    x2 = fin(at<float>(p4));
    x3 = fin(at<float>(p4 + 4));
    x4 = fin(at<float>(p4 + 8));
    x5 = at<float>(p4 + 12);
    x6 = fin(x5);
    x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 100)), x2), vumul(fin(at<float>(fr + 116)), x3)), vumul(fin(at<float>(fr + 132)), x4)), vumul(fin(at<float>(fr + 148)), x6));
    x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 104)), x2), vumul(fin(at<float>(fr + 120)), x3)), vumul(fin(at<float>(fr + 136)), x4)), vumul(fin(at<float>(fr + 152)), x6));
    x9 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 108)), x2), vumul(fin(at<float>(fr + 124)), x3)), vumul(fin(at<float>(fr + 140)), x4)), vumul(fin(at<float>(fr + 156)), x6));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x2), vumul(fin(at<float>(fr + 112)), x3)), vumul(fin(at<float>(fr + 128)), x4)), vumul(fin(at<float>(fr + 144)), x6));
    at<float>(fr + 20) = x7;
    at<float>(fr + 24) = x8;
    at<float>(fr + 28) = x9;
    n13 = at<int32_t>(fr + 212);
    x10 = at<float>(fr + 24);
    at<int32_t>(fr + 204) = 0;
    at<int32_t>(fr + 24) = 0;
    if (n13 > 0)
    {
        at<int32_t>(fr + 220) = n9 + (n6 << 2);
        at<int32_t>(fr + 216) = n13 - 1;
        p5 = n8;
        for (;;)
        {
            if (at<int32_t>(fr + 204) != at<int32_t>(fr + 216))
            {
                q3 = at<q128>(p5 + 16);
                w4 = q3.lo;
                w3 = q3.hi;
            }
            else
            {
                if (at<int32_t>(fr + 196) == 0)
                {
                    x11 = at<float>(p5 + 4);
                    x12 = at<float>(p5 + 8);
                    x13 = at<float>(p5 + 12);
                    x14 = at<float>(p5 - 12);
                    x15 = at<float>(p5 - 8);
                    at<float>(fr + 160) = vusub(fin(at<float>(p5)), fin(at<float>(p5 - 16)));
                    at<float>(fr + 164) = vusub(fin(x11), fin(x14));
                    at<float>(fr + 168) = vusub(fin(x12), fin(x15));
                    at<float>(fr + 172) = x13;
                    x16 = at<float>(p5 + 4);
                    x17 = at<float>(p5 + 8);
                    x18 = at<float>(p5 + 12);
                    x19 = at<float>(fr + 164);
                    x20 = at<float>(fr + 168);
                    p6 = fr;
                    at<float>(p6) = vuadd(fin(at<float>(p5)), fin(at<float>(fr + 160)));
                    at<float>(p6 + 4) = vuadd(fin(x16), fin(x19));
                    at<float>(p6 + 8) = vuadd(fin(x17), fin(x20));
                    at<float>(p6 + 12) = x18;
                    goto L_1382a34;
                }
                q4 = at<q128>(p5 + 16);
                w4 = q4.lo;
                w3 = q4.hi;
            }
            at<q128>(fr) = q128{w4, w3};
L_1382a34:;
            at<float>(fr + 12) = 1.0f;
            p7 = fr;
            x21 = fin(at<float>(p7));
            x22 = fin(at<float>(p7 + 4));
            x23 = fin(at<float>(p7 + 8));
            x5 = at<float>(p7 + 12);
            x24 = fin(x5);
            x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 100)), x21), vumul(fin(at<float>(fr + 116)), x22)), vumul(fin(at<float>(fr + 132)), x23)), vumul(fin(at<float>(fr + 148)), x24));
            x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 104)), x21), vumul(fin(at<float>(fr + 120)), x22)), vumul(fin(at<float>(fr + 136)), x23)), vumul(fin(at<float>(fr + 152)), x24));
            x9 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 108)), x21), vumul(fin(at<float>(fr + 124)), x22)), vumul(fin(at<float>(fr + 140)), x23)), vumul(fin(at<float>(fr + 156)), x24));
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x21), vumul(fin(at<float>(fr + 112)), x22)), vumul(fin(at<float>(fr + 128)), x23)), vumul(fin(at<float>(fr + 144)), x24));
            at<float>(fr + 36) = x7;
            at<float>(fr + 40) = x8;
            at<float>(fr + 44) = x9;
            x25 = at<float>(fr + 40);
            at<int32_t>(fr + 40) = 0;
            x26 = at<float>(fr + 20);
            x27 = at<float>(fr + 24);
            x28 = at<float>(fr + 28);
            x29 = at<float>(fr + 36);
            x30 = at<float>(fr + 40);
            at<float>(fr + 64) = vusub(fin(at<float>(fr + 16)), fin(at<float>(fr + 32)));
            at<float>(fr + 68) = vusub(fin(x26), fin(x29));
            at<float>(fr + 72) = vusub(fin(x27), fin(x30));
            at<float>(fr + 76) = x28;
            x31 = fin(at<float>(fr + 64));
            x32 = fin(at<float>(fr + 68));
            x33 = fin(at<float>(fr + 72));
            x34 = at<float>(fr + 76);
            x35 = vuadd(vuadd(vumul(1.0f, vumul(x31, x31)), vumul(1.0f, vumul(x32, x32))), vumul(1.0f, vumul(x33, x33)));
            x36 = vursqrt(1.0f, x35);
            at<float>(fr + 64) = vumul(x31, x36);
            at<float>(fr + 68) = vumul(x32, x36);
            at<float>(fr + 72) = vumul(x33, x36);
            at<float>(fr + 76) = x34;
            x37 = fin(g::f32_001e0fc0);
            x38 = fin(g::f32_001e0fc4);
            x39 = fin(g::f32_001e0fc8);
            x40 = fin(at<float>(fr + 64));
            x41 = fin(at<float>(fr + 68));
            x42 = fin(at<float>(fr + 72));
            x1 = vusub(x35, x35);
            at<float>(fr + 80) = vusub(vumul(x38, x42), vumul(x41, x39));
            at<float>(fr + 84) = vusub(vumul(x39, x40), vumul(x42, x37));
            at<float>(fr + 88) = vusub(vumul(x37, x41), vumul(x40, x38));
            at<float>(fr + 92) = x1;
            x43 = fin(at<float>(p5 + 12)) * 0.5f;
            x44 = at<float>(fr + 84);
            x45 = at<float>(fr + 88);
            x46 = at<float>(fr + 92);
            at<float>(fr + 80) = vumul(fin(at<float>(fr + 80)), x43);
            at<float>(fr + 84) = vumul(fin(x44), x43);
            at<float>(fr + 88) = vumul(fin(x45), x43);
            at<float>(fr + 92) = vumul(fin(x46), x43);
            n14 = at<int32_t>(fr + 204);
            if (at<int32_t>(fr + 204) != 0 || n3 == 0)
            {
                n15 = n14 << 6;
                n16 = at<int32_t>(fr + 220);
                n17 = at<int32_t>(fr + 200) + n14;
                n18 = 0;
                for (;;)
                {
                    p8 = at<int32_t>(fr + 192);
                    if (n17 < at<int32_t>(at<int32_t>(fr + 192) + 832) - 2 || at<int32_t>(p8 + 152) < n17)
                    {
                        vu.hset(2, w3);
                        vu.hset(3, w1);
                        n19 = slot::GetMeshClass(n2, xd, nd, 0x1382da0u);
                        p9 = slot::GetMeshClass(n2, xd, nd, 0x1382dacu);
                        p10 = slot::GetMeshClass(n2, xd, nd, 0x1382db8u);
                        at<float>(n15 + at<int32_t>(n19 + (at<int32_t>(p9 + 16) << 2)) + n18 * ((at<int32_t>(p10 + 12) << 6) + 16) + 236) = 0.0f;
                    }
                    else
                    {
                        vu.hset(2, w3);
                        vu.hset(3, w1);
                        n20 = slot::GetMeshClass(n2, xd, nd, 0x1382d48u);
                        p11 = slot::GetMeshClass(n2, xd, nd, 0x1382d54u);
                        p12 = slot::GetMeshClass(n2, xd, nd, 0x1382d60u);
                        at<float>(n15 + at<int32_t>(n20 + (at<int32_t>(p11 + 16) << 2)) + n18 * ((at<int32_t>(p12 + 12) << 6) + 16) + 236) = fin(at<float>(n16)) * 128.0f;
                    }
                    if (n18 != 0)
                    {
                        vu.hset(2, w3);
                        vu.hset(3, w1);
                        n21 = slot::GetMeshClass(n2, xd, nd, 0x1382e50u);
                        p13 = slot::GetMeshClass(n2, xd, nd, 0x1382e5cu);
                        p14 = slot::GetMeshClass(n2, xd, nd, 0x1382e68u);
                        p15 = n15 + at<int32_t>(n21 + (at<int32_t>(p13 + 16) << 2)) + n18 * ((at<int32_t>(p14 + 12) << 6) + 16);
                        x47 = at<float>(fr + 20);
                        x48 = at<float>(fr + 24);
                        x49 = at<float>(fr + 28);
                        x50 = at<float>(fr + 84);
                        x51 = at<float>(fr + 88);
                        at<float>(p15 + 176) = vusub(fin(at<float>(fr + 16)), fin(at<float>(fr + 80)));
                        at<float>(p15 + 180) = vusub(fin(x47), fin(x50));
                        at<float>(p15 + 184) = vusub(fin(x48), fin(x51));
                        at<float>(p15 + 188) = x49;
                    }
                    else
                    {
                        vu.hset(2, w3);
                        vu.hset(3, w1);
                        n22 = slot::GetMeshClass(n2, xd, nd, 0x1382df4u);
                        p16 = slot::GetMeshClass(n2, xd, nd, 0x1382e00u);
                        slot::GetMeshClass(n2, xd, nd, 0x1382e0cu);
                        p17 = n15 + at<int32_t>(n22 + (at<int32_t>(p16 + 16) << 2));
                        x52 = at<float>(fr + 20);
                        x53 = at<float>(fr + 24);
                        x54 = at<float>(fr + 28);
                        x55 = at<float>(fr + 84);
                        x56 = at<float>(fr + 88);
                        at<float>(p17 + 176) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(fr + 80)));
                        at<float>(p17 + 180) = vuadd(fin(x52), fin(x55));
                        at<float>(p17 + 184) = vuadd(fin(x53), fin(x56));
                        at<float>(p17 + 188) = x54;
                    }
                    n23 = slot::GetMeshClass(n2, xd, nd, 0x1382eb4u);
                    p18 = slot::GetMeshClass(n2, xd, nd, 0x1382ec0u);
                    p19 = slot::GetMeshClass(n2, xd, nd, 0x1382eccu);
                    at<float>(n15 + at<int32_t>(n23 + (at<int32_t>(p18 + 16) << 2)) + n18 * ((at<int32_t>(p19 + 12) << 6) + 16) + 184) = x10;
                    if (n18 + 1 >= 2)
                        break;
                    n18 += 1;
                }
                at<q128>(fr + 176) = at<q128>(fr + 80);
                n24 = at<int32_t>(fr + 204);
            }
            else
            {
                n25 = 0;
                for (;;)
                {
                    p20 = at<int32_t>(fr + 192);
                    if (at<int32_t>(fr + 200) < at<int32_t>(at<int32_t>(fr + 192) + 832) - 2 || at<int32_t>(p20 + 152) < at<int32_t>(fr + 200))
                    {
                        vu.hset(2, w3);
                        vu.hset(3, w1);
                        n26 = slot::GetMeshClass(n2, xd, nd, 0x1382c08u);
                        p21 = slot::GetMeshClass(n2, xd, nd, 0x1382c14u);
                        p22 = slot::GetMeshClass(n2, xd, nd, 0x1382c20u);
                        at<float>(at<int32_t>(n26 + (at<int32_t>(p21 + 16) << 2)) + n25 * ((at<int32_t>(p22 + 12) << 6) + 16) + 236) = 0.0f;
                    }
                    else
                    {
                        vu.hset(2, w3);
                        vu.hset(3, w1);
                        n27 = slot::GetMeshClass(n2, xd, nd, 0x1382b60u);
                        p23 = slot::GetMeshClass(n2, xd, nd, 0x1382b6cu);
                        p24 = slot::GetMeshClass(n2, xd, nd, 0x1382b78u);
                        n28 = slot::GetMeshClass(n3, xd, nd, 0x1382b84u);
                        p25 = slot::GetMeshClass(n3, xd, nd, 0x1382b90u);
                        p26 = slot::GetMeshClass(n3, xd, nd, 0x1382b9cu);
                        at<float>(at<int32_t>(n27 + (at<int32_t>(p23 + 16) << 2)) + n25 * ((at<int32_t>(p24 + 12) << 6) + 16) + 236) = at<float>((at<int32_t>(at<int32_t>(fr + 208) + 12) << 6) + at<int32_t>(n28 + (at<int32_t>(p25 + 16) << 2)) + n25 * ((at<int32_t>(p26 + 12) << 6) + 16) + 172);
                    }
                    vu.hset(2, w3);
                    vu.hset(3, w1);
                    n29 = slot::GetMeshClass(n2, xd, nd, 0x1382c50u);
                    p27 = slot::GetMeshClass(n2, xd, nd, 0x1382c5cu);
                    p28 = slot::GetMeshClass(n2, xd, nd, 0x1382c68u);
                    n30 = slot::GetMeshClass(n3, xd, nd, 0x1382c74u);
                    p29 = slot::GetMeshClass(n3, xd, nd, 0x1382c80u);
                    p30 = slot::GetMeshClass(n3, xd, nd, 0x1382c8cu);
                    q5 = at<q128>((at<int32_t>(at<int32_t>(fr + 208) + 12) << 6) + at<int32_t>(n30 + (at<int32_t>(p29 + 16) << 2)) + n25 * ((at<int32_t>(p30 + 12) << 6) + 16) + 112);
                    at<q128>(at<int32_t>(n29 + (at<int32_t>(p27 + 16) << 2)) + n25 * ((at<int32_t>(p28 + 12) << 6) + 16) + 176) = q5;
                    if (n25 + 1 >= 2)
                        break;
                    w3 = q5.hi;
                    n25 += 1;
                }
                n24 = at<int32_t>(fr + 204);
            }
            q6 = at<q128>(fr + 16);
            n31 = at<int32_t>(fr + 212);
            at<int32_t>(fr + 204) = n24 + 1;
            at<q128>(fr + 48) = q6;
            n32 = at<int32_t>(fr + 204);
            n33 = at<int32_t>(fr + 220);
            q7 = at<q128>(fr + 32);
            at<q128>(fr + 16) = q7;
            at<int32_t>(fr + 220) = n33 + 4;
            at<int32_t>(fr + 24) = 0;
            if (n32 >= n31)
            {
                w3 = q6.hi;
                w1 = q7.hi;
                break;
            }
            p5 += 16;
            w3 = q6.hi;
            w1 = q7.hi;
            x10 = x25;
        }
    }
    vu.hset(2, w3);
    vu.hset(3, w1);
    n34 = slot::GetMeshClass(n2, xd, nd, 0x1382f58u);
    p31 = slot::GetMeshClass(n2, xd, nd, 0x1382f64u);
    slot::iosCopyMatrix(at<int32_t>(n34 + (at<int32_t>(p31 + 16) << 2)) + 64, g::a_001e0f00, x57, nd, 0x1382f84u);
    vu.set(31, x1);
    vu.set(35, x5);
    vu.set(41, x7);
    vu.set(42, x8);
    vu.set(43, x9);
    return x57;
}

// gamecore_sub_01382FC8 (0x1382fc8)
int32_t gamecore_sub_01382FC8(gptr<S7469> p1, int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n2 = p1->i32_0084;
    if (n1 >= n2)
        return n2;
    const int32_t n3 = p1->i32_0010;
    if (n3 != 0)
    {
        if (n3 != 1)
            return 1;
        tick(8);
        gamecore_sub_01382388(p1, p1->i32_0034, fr);
        const int32_t n4 = p1->i32_0034;
        n2 = gamecore_sub_01382610(p1, n4, fr);
    }
    else
    {
        const int32_t n5 = p1->p_0004->i32_0050;
        const bool b1 = n3 < n5;
        if (!b1)
            n2 = (int32_t)(b1);
        else
        {
            int32_t n6 = 0;
            uint32_t p2 = (uint32_t)p1 + 20;
            int32_t n7 = 0;
            int32_t n8 = 0;
            for (;;)
            {
                tick(32);
                int32_t n9{}, n10{};
                if (n6 != n5 - 1)
                {
                    n9 = at<int32_t>(p2 + 4);
                    n10 = 1;
                }
                else
                {
                    n9 = 0;
                    n10 = 0;
                }
                const int32_t n11 = at<int32_t>(p2);
                if (n11 == 0)
                    n8 = n11;
                else
                {
                    tick(8);
                    gamecore_sub_013828A8(p1, n11, n8, n9, n7, fr);
                    n8 = at<int32_t>(p2);
                }
                const bool b2 = n6 + 1 < n5;
                if (!b2)
                {
                    w2 = sx64(n10);
                    n2 = (int32_t)(b2);
                    break;
                }
                n6 += 1;
                p2 += 4;
                n7 += 29;
            }
        }
        if (n5 > 0)
        {
            int32_t n12 = p1->p_0014;
            int32_t n13 = (uint32_t)p1 + 20;
            int32_t n14 = 0;
            bool b3{};
            for (;;)
            {
                tick(32);
                if (n12 != 0)
                {
                    uint32_t nd{};
                    float xd{};
                    slot::iosDlPushLayer(0x12ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13830a8u);
                    slot::modelResetSurface(18, xd, nd, 0x13830b0u);
                    const int32_t n15 = slot::texSearchMopByName(g::a_01468620, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13830b8u);
                    slot::texTransRequest(n15, 0, 0, fr, xd, nd, 0x13830c8u);
                    tick(8);
                    gsRegBegin();
                    slot::gsReg(0x47ull, 0x51001ull, xd, nd, 0x13830e0u);
                    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x13830f4u);
                    slot::gsRegEnd(fr, xd, nd, 0x13830fcu);
                    slot::transMicroCode(10, fr, xd, nd, 0x1383104u);
                    slot::meshDisp(n12, fr, xd, nd, 0x138310cu);
                    slot::meshFlip(n12, xd, nd, 0x1383114u);
                    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x138311cu);
                }
                b3 = n14 + 1 < n5;
                if (!b3)
                    break;
                n12 = at<int32_t>(n13 + 4);
                n13 += 4;
                n14 += 1;
            }
            return (int32_t)(b3);
        }
    }
    return n2;
}

// gamecore_sub_01383180 (0x1383180)
int32_t gamecore_sub_01383180(gptr<S7469> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    float x2 = vu.get(35);
    float x3 = vu.get(41);
    float x4 = vu.get(42);
    float x5 = vu.get(43);
    const uint32_t fr = sp - 496;
    float x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, xd{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{};
    uint32_t n2{}, n4{}, n5{}, n7{}, p2{}, p3{}, p4{}, p5{}, p6{}, nd{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{};
    int32_t n3{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{};
    bool b1{}, b2{}, b3{};
    uint64_t w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{};
    x6 = fin(p1->f32_0350);
    x7 = fin(g::f32_014657e0) * x6;
    n2 = p1->p_0070;
    if (x7 != 0.0f)
        x8 = x7;
    else
    {
        x7 = x6 * 0.0333667f;
        x8 = 0.0333667f;
    }
    if (n1 > 0)
    {
        n3 = 0;
        n4 = 0;
        n5 = n2;
        for (;;)
        {
            q1 = p1->q_0160;
            at<q128>(n4 + n5) = q1;
            if (n3 + 1 >= n1)
            {
                w2 = q1.hi;
                break;
            }
            n4 = n3 + 1 << 4;
            n3 += 1;
            n5 = p1->p_0070;
        }
    }
    b1 = n1 < p1->i32_0084;
    if (!b1)
        n6 = (int32_t)(b1);
    else
    {
        n7 = n1 << 4;
        if (n1 > 0)
        {
            q2 = p1->q_0160;
            at<q128>(n2 + n7 - 16) = q2;
            w1 = q2.hi;
        }
        p2 = n7 + n2;
        at<q128>(fr + 64) = p1->q_0320;
        x9 = at<float>(fr + 68);
        x10 = at<float>(fr + 72);
        x11 = at<float>(p2 + 4);
        x12 = at<float>(p2 + 8);
        x1 = vusub(fin(at<float>(fr + 76)), fin(at<float>(p2 + 12)));
        at<float>(fr + 112) = vusub(fin(at<float>(fr + 64)), fin(at<float>(p2)));
        at<float>(fr + 116) = vusub(fin(x9), fin(x11));
        at<float>(fr + 120) = vusub(fin(x10), fin(x12));
        at<float>(fr + 124) = x1;
        x13 = fdiv(1.0f, x7);
        x14 = at<float>(fr + 116);
        x15 = at<float>(fr + 120);
        x16 = at<float>(fr + 124);
        at<float>(fr + 112) = vumul(fin(at<float>(fr + 112)), x13);
        at<float>(fr + 116) = vumul(fin(x14), x13);
        at<float>(fr + 120) = vumul(fin(x15), x13);
        at<float>(fr + 124) = vumul(fin(x16), x13);
        q3 = at<q128>(fr + 64);
        at<q128>(p2) = q3;
        x17 = (float)0;
        at<int32_t>(fr + 316) = n1 + 1;
        b2 = n1 + 1 < p1->i32_0084;
        x8 = fdiv(fin(p1->f32_0344), fin(p1->f32_007c)) - x17;
        at<float>(fr + 288) = asfloat((uint32_t)toint(x8));
        if (!b2)
        {
            w2 = q3.hi;
            n6 = (int32_t)(b2);
        }
        else
        {
            n8 = (n1 + 1 << 4) + n2;
            at<int32_t>(fr + 292) = (uint32_t)p1 + 256;
            at<int32_t>(fr + 296) = (uint32_t)p1 + 272;
            at<int32_t>(fr + 300) = (uint32_t)p1 + 288;
            at<int32_t>(fr + 304) = (uint32_t)p1 + 304;
            at<int32_t>(fr + 308) = (uint32_t)p1 + 160;
            at<int32_t>(fr + 312) = (uint32_t)p1 + 320;
            n9 = n1 + 1;
            p3 = n8;
            w3 = q3.hi;
            n10 = n8 - 16;
            for (;;)
            {
                n11 = at<int32_t>(fr + 288);
                n12 = at<int32_t>(fr + 288);
                if (n9 < n11)
                {
                    if (n12 <= 0)
                    {
                        q4 = at<q128>(p3);
                        w4 = q4.lo;
                        w5 = q4.hi;
                        goto L_138363c;
                    }
                    x18 = fdiv(x7 * (float)(n9 + 1), (float)(n12 + 1));
                    vu.hset(2, w1);
                    vu.hset(3, w3);
                    lib::memset(fr + 160, 0, 16);
                    w3 = vu.hget(3);
                    p4 = at<int32_t>(fr + 292);
                    n13 = at<int32_t>(fr + 296);
                    x19 = at<float>(p4 + 164);
                    n14 = at<int32_t>(fr + 300);
                    n15 = at<int32_t>(fr + 304);
                    vu.set(31, x1);
                    AI_GetPosition3XYZ(fr + 160, p4, n13, n14, (uint32_t)p1 + 336, n15, fin(x19) - x18);
                    p5 = at<int32_t>(fr + 292);
                    AI_GetVelocity3XYZ(fr + 192, p5, at<int32_t>(fr + 296), at<int32_t>(fr + 300), at<int32_t>(fr + 304), fin(at<float>(p5 + 164)) - x18);
                    if (!(x17 < fin(p1->f32_0250)))
                    {
                        at<float>(fr + 176) = 0.0f;
                        at<float>(fr + 180) = 0.0f;
                        at<float>(fr + 184) = 0.0f;
                        at<float>(fr + 188) = 1.0f;
                    }
                    else
                        AI_GetPosition3XYZ(fr + 176, (uint32_t)p1 + 432, (uint32_t)p1 + 448, (uint32_t)p1 + 464, (uint32_t)p1 + 512, (uint32_t)p1 + 480, fin(p1->f32_0254) - x18);
                    p6 = fr + 192;
                    x20 = fin(at<float>(p6));
                    x21 = fin(at<float>(p6 + 4));
                    x22 = fin(at<float>(p6 + 8));
                    x23 = at<float>(p6 + 12);
                    x24 = vuadd(vuadd(vumul(1.0f, vumul(x20, x20)), vumul(1.0f, vumul(x21, x21))), vumul(1.0f, vumul(x22, x22)));
                    x25 = vursqrt(1.0f, x24);
                    at<float>(fr + 208) = vumul(x20, x25);
                    at<float>(fr + 212) = vumul(x21, x25);
                    at<float>(fr + 216) = vumul(x22, x25);
                    at<float>(fr + 220) = x23;
                    x26 = fin(p1->f32_00c0);
                    if (x26 >= x17)
                    {
                        if (x26 >= 0.5f)
                            goto L_1383538;
                    }
                    else if (-0.5f >= x26)
                        goto L_1383538;
                    q5 = g::q_001e0fa0;
                    w6 = q5.lo;
                    w7 = q5.hi;
                    goto L_1383540;
L_1383538:;
                    q6 = g::q_001e0fb0;
                    w6 = q6.lo;
                    w7 = q6.hi;
L_1383540:;
                    at<q128>(fr + 240) = q128{w6, w7};
                    vu.hset(2, w7);
                    vu.set(31, x24);
                    slot::GetDifferencialQuaternionWithNoRegularize(fr + 256, fr + 208, (uint32_t)p1 + 192, fr + 240, fr, xd, nd, 0x1383558u);
                    p7 = at<int32_t>(fr + 308);
                    p8 = fr + 256;
                    x27 = fin(at<float>(p8));
                    x28 = fin(at<float>(p8 + 4));
                    x29 = fin(at<float>(p8 + 8));
                    x30 = fin(at<float>(p8 + 12));
                    x31 = fin(at<float>(p7));
                    x32 = fin(at<float>(p7 + 4));
                    x33 = fin(at<float>(p7 + 8));
                    x34 = fin(at<float>(p7 + 12));
                    p9 = fr + 256;
                    at<float>(p9) = vuadd(vuadd(vumul(x31, x30), vumul(x27, x34)), vusub(vumul(x32, x29), vumul(x28, x33)));
                    at<float>(p9 + 4) = vuadd(vuadd(vumul(x32, x30), vumul(x28, x34)), vusub(vumul(x33, x27), vumul(x29, x31)));
                    at<float>(p9 + 8) = vuadd(vuadd(vumul(x33, x30), vumul(x29, x34)), vusub(vumul(x31, x28), vumul(x27, x32)));
                    at<float>(p9 + 12) = vusub(vumul(x30, x34), vuadd(vuadd(vumul(x27, x31), vumul(x28, x32)), vumul(x29, x33)));
                    p10 = fr + 256;
                    x35 = at<float>(p10 + 4);
                    x36 = at<float>(p10 + 8);
                    x37 = at<float>(p10 + 12);
                    x38 = vusub(0.0f, 1.0f);
                    at<float>(fr + 272) = vumul(fin(at<float>(p10)), x38);
                    at<float>(fr + 276) = vumul(fin(x35), x38);
                    at<float>(fr + 280) = vumul(fin(x36), x38);
                    at<float>(fr + 284) = x37;
                    p11 = fr + 176;
                    x39 = fin(at<float>(p11));
                    x40 = fin(at<float>(p11 + 4));
                    x41 = fin(at<float>(p11 + 8));
                    x42 = fin(at<float>(p11 + 12));
                    x43 = vuadd(0.0f, 1.0f);
                    x44 = vuadd(0.0f, 1.0f);
                    x45 = vuadd(0.0f, 1.0f);
                    p12 = fr + 256;
                    x46 = fin(at<float>(p12 + 12));
                    x47 = vumul(fin(at<float>(p12 + 4)), x45);
                    x48 = vumul(fin(at<float>(p12 + 8)), x43);
                    x49 = vumul(fin(at<float>(p12)), x44);
                    x50 = vuadd(x47, vumul(0.0f, 0.0f));
                    x51 = vuadd(x48, vumul(0.0f, 0.0f));
                    x52 = vuadd(x49, vumul(0.0f, 0.0f));
                    x53 = vuadd(x47, vumul(x50, x43));
                    x54 = vuadd(x48, vumul(x51, x44));
                    x55 = vuadd(x49, vumul(x52, x45));
                    x56 = vumul(x50, x53);
                    x57 = vumul(x51, x54);
                    x58 = vumul(x52, x55);
                    x59 = vumul(x51, x55);
                    x60 = vumul(x52, x53);
                    x61 = vumul(x50, x54);
                    at<float>(fr + 224) = vuadd(vuadd(vuadd(vumul(vusub(x43, vuadd(vumul(x57, x45), vumul(x56, x43))), x39), vumul(vuadd(vumul(vuadd(x60, vumul(x54, x46)), x45), vumul(0.0f, 0.0f)), x40)), vumul(vusub(x59, vumul(x53, x46)), x41)), vumul(0.0f, x42));
                    at<float>(fr + 228) = vuadd(vuadd(vuadd(vumul(vusub(x60, vumul(x54, x46)), x39), vumul(vusub(x44, vuadd(vumul(x58, x43), vumul(x57, x44))), x40)), vumul(vuadd(vumul(vuadd(x61, vumul(x55, x46)), x43), vumul(0.0f, 0.0f)), x41)), vumul(0.0f, x42));
                    at<float>(fr + 232) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x59, vumul(x53, x46)), x44), vumul(0.0f, 0.0f)), x39), vumul(vusub(x61, vumul(x55, x46)), x40)), vumul(vusub(x45, vuadd(vumul(x56, x44), vumul(x58, x45))), x41)), vumul(0.0f, x42));
                    at<float>(fr + 236) = vuadd(vuadd(vuadd(vumul(0.0f, x39), vumul(0.0f, x40)), vumul(0.0f, x41)), vumul(1.0f, x42));
                    p13 = fr + 160;
                    x62 = at<float>(p13 + 4);
                    x63 = at<float>(p13 + 8);
                    x64 = at<float>(p13 + 12);
                    x65 = at<float>(fr + 228);
                    x66 = at<float>(fr + 232);
                    at<float>(p3) = vuadd(fin(at<float>(p13)), fin(at<float>(fr + 224)));
                    at<float>(p3 + 4) = vuadd(fin(x62), fin(x65));
                    at<float>(p3 + 8) = vuadd(fin(x63), fin(x66));
                    at<float>(p3 + 12) = x64;
                    at<float>(p3 + 12) = 1.0f;
                }
                else
                {
                    if (n11 <= 0)
                    {
                        q7 = at<q128>(p3);
                        w4 = q7.lo;
                        w5 = q7.hi;
                        goto L_138363c;
                    }
                    at<q128>(p3) = at<q128>((n9 - n11 << 4) + (uint32_t)p1->p_0074);
                }
                q8 = at<q128>(p3);
                w4 = q8.lo;
                w5 = q8.hi;
L_138363c:;
                at<q128>(fr + 48) = q128{w4, w5};
                x67 = at<float>(p3 + 4);
                x68 = at<float>(p3 + 8);
                x69 = at<float>(p3 + 12);
                x70 = at<float>(n10 + 4);
                x71 = at<float>(n10 + 8);
                x72 = at<float>(n10 + 12);
                at<float>(fr + 16) = vusub(fin(at<float>(p3)), fin(at<float>(n10)));
                at<float>(fr + 20) = vusub(fin(x67), fin(x70));
                at<float>(fr + 24) = vusub(fin(x68), fin(x71));
                at<float>(fr + 28) = vusub(fin(x69), fin(x72));
                x73 = fin(at<float>(fr + 16));
                x74 = fin(at<float>(fr + 20));
                x75 = fin(at<float>(fr + 24));
                x76 = at<float>(fr + 28);
                x77 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x73, x73)), vumul(1.0f, vumul(x74, x74))), vumul(1.0f, vumul(x75, x75))));
                p14 = fr;
                at<float>(p14) = vumul(x73, x77);
                at<float>(p14 + 4) = vumul(x74, x77);
                at<float>(p14 + 8) = vumul(x75, x77);
                at<float>(p14 + 12) = x76;
                x78 = fin(p1->f32_007c);
                p15 = fr;
                x79 = at<float>(p15 + 4);
                x80 = at<float>(p15 + 8);
                x81 = at<float>(p15 + 12);
                at<float>(fr + 16) = vumul(fin(at<float>(p15)), x78);
                at<float>(fr + 20) = vumul(fin(x79), x78);
                at<float>(fr + 24) = vumul(fin(x80), x78);
                at<float>(fr + 28) = vumul(fin(x81), x78);
                x82 = at<float>(n10 + 4);
                x83 = at<float>(n10 + 8);
                x84 = at<float>(n10 + 12);
                x85 = at<float>(fr + 20);
                x86 = at<float>(fr + 24);
                x87 = at<float>(fr + 28);
                at<float>(p3) = vuadd(fin(at<float>(n10)), fin(at<float>(fr + 16)));
                at<float>(p3 + 4) = vuadd(fin(x82), fin(x85));
                at<float>(p3 + 8) = vuadd(fin(x83), fin(x86));
                at<float>(p3 + 12) = vuadd(fin(x84), fin(x87));
                if (n9 != at<int32_t>(fr + 316))
                {
                    x88 = at<float>(n10 + 4);
                    x89 = at<float>(n10 + 8);
                    x90 = at<float>(n10 + 12);
                    x91 = at<float>(p3 - 28);
                    x92 = at<float>(p3 - 24);
                    x93 = at<float>(p3 - 20);
                    at<float>(fr + 80) = vusub(fin(at<float>(n10)), fin(at<float>(p3 - 32)));
                    at<float>(fr + 84) = vusub(fin(x88), fin(x91));
                    at<float>(fr + 88) = vusub(fin(x89), fin(x92));
                    at<float>(fr + 92) = vusub(fin(x90), fin(x93));
                    x94 = fin(at<float>(fr + 80));
                    x95 = fin(at<float>(fr + 84));
                    x96 = fin(at<float>(fr + 88));
                    x97 = at<float>(fr + 92);
                    x98 = vuadd(vuadd(vumul(1.0f, vumul(x94, x94)), vumul(1.0f, vumul(x95, x95))), vumul(1.0f, vumul(x96, x96)));
                    x99 = vursqrt(1.0f, x98);
                    at<float>(fr + 80) = vumul(x94, x99);
                    at<float>(fr + 84) = vumul(x95, x99);
                    at<float>(fr + 88) = vumul(x96, x99);
                    at<float>(fr + 92) = x97;
                }
                else
                {
                    if (p1->i32_0038 < 8)
                    {
                        q9 = p1->q_0330;
                        at<q128>(fr + 80) = q9;
                    }
                    else
                    {
                        p16 = at<int32_t>(fr + 312);
                        x100 = fin(at<float>(p16));
                        x101 = fin(at<float>(p16 + 4));
                        x102 = fin(at<float>(p16 + 8));
                        x103 = at<float>(p16 + 12);
                        x104 = vuadd(vuadd(vumul(1.0f, vumul(x100, x100)), vumul(1.0f, vumul(x101, x101))), vumul(1.0f, vumul(x102, x102)));
                        x105 = vursqrt(1.0f, x104);
                        at<float>(fr + 208) = vumul(x100, x105);
                        at<float>(fr + 212) = vumul(x101, x105);
                        at<float>(fr + 216) = vumul(x102, x105);
                        at<float>(fr + 220) = x103;
                        x106 = fin(p1->f32_00c0);
                        if (x106 >= x17)
                        {
                            if (x106 >= 0.5f)
                                goto L_1383748;
                        }
                        else if (-0.5f >= x106)
                            goto L_1383748;
                        q10 = g::q_001e0fa0;
                        w8 = q10.lo;
                        w9 = q10.hi;
                        goto L_1383750;
L_1383748:;
                        q11 = g::q_001e0fb0;
                        w8 = q11.lo;
                        w9 = q11.hi;
L_1383750:;
                        at<q128>(fr + 240) = q128{w8, w9};
                        vu.hset(2, w9);
                        vu.hset(3, w3);
                        vu.set(31, x104);
                        slot::GetDifferencialQuaternionWithNoRegularize(fr + 256, fr + 208, (uint32_t)p1 + 192, fr + 240, fr, xd, nd, 0x1383768u);
                        p17 = at<int32_t>(fr + 308);
                        p18 = fr + 256;
                        x107 = fin(at<float>(p18));
                        x108 = fin(at<float>(p18 + 4));
                        x109 = fin(at<float>(p18 + 8));
                        x110 = fin(at<float>(p18 + 12));
                        x111 = fin(at<float>(p17));
                        x112 = fin(at<float>(p17 + 4));
                        x113 = fin(at<float>(p17 + 8));
                        x114 = fin(at<float>(p17 + 12));
                        p19 = fr + 256;
                        at<float>(p19) = vuadd(vuadd(vumul(x111, x110), vumul(x107, x114)), vusub(vumul(x112, x109), vumul(x108, x113)));
                        at<float>(p19 + 4) = vuadd(vuadd(vumul(x112, x110), vumul(x108, x114)), vusub(vumul(x113, x107), vumul(x109, x111)));
                        at<float>(p19 + 8) = vuadd(vuadd(vumul(x113, x110), vumul(x109, x114)), vusub(vumul(x111, x108), vumul(x107, x112)));
                        at<float>(p19 + 12) = vusub(vumul(x110, x114), vuadd(vuadd(vumul(x107, x111), vumul(x108, x112)), vumul(x109, x113)));
                        p20 = fr + 256;
                        x115 = at<float>(p20 + 4);
                        x116 = at<float>(p20 + 8);
                        x117 = at<float>(p20 + 12);
                        x118 = vusub(0.0f, 1.0f);
                        at<float>(fr + 272) = vumul(fin(at<float>(p20)), x118);
                        at<float>(fr + 276) = vumul(fin(x115), x118);
                        at<float>(fr + 280) = vumul(fin(x116), x118);
                        at<float>(fr + 284) = x117;
                        p21 = (uint32_t)p1 + 752;
                        x119 = fin(at<float>(p21));
                        x120 = fin(at<float>(p21 + 4));
                        x121 = fin(at<float>(p21 + 8));
                        x122 = fin(at<float>(p21 + 12));
                        x123 = vuadd(0.0f, 1.0f);
                        x124 = vuadd(0.0f, 1.0f);
                        x125 = vuadd(0.0f, 1.0f);
                        p22 = fr + 256;
                        x126 = fin(at<float>(p22 + 12));
                        x127 = vumul(fin(at<float>(p22 + 4)), x125);
                        x128 = vumul(fin(at<float>(p22 + 8)), x123);
                        x129 = vumul(fin(at<float>(p22)), x124);
                        x130 = vuadd(x127, vumul(0.0f, 0.0f));
                        x131 = vuadd(x128, vumul(0.0f, 0.0f));
                        x132 = vuadd(x129, vumul(0.0f, 0.0f));
                        x133 = vuadd(x127, vumul(x130, x123));
                        x134 = vuadd(x128, vumul(x131, x124));
                        x135 = vuadd(x129, vumul(x132, x125));
                        x136 = vumul(x130, x133);
                        x137 = vumul(x131, x134);
                        x138 = vumul(x132, x135);
                        x139 = vumul(x131, x135);
                        x140 = vumul(x132, x133);
                        x141 = vumul(x130, x134);
                        at<float>(fr + 224) = vuadd(vuadd(vuadd(vumul(vusub(x123, vuadd(vumul(x137, x125), vumul(x136, x123))), x119), vumul(vuadd(vumul(vuadd(x140, vumul(x134, x126)), x125), vumul(0.0f, 0.0f)), x120)), vumul(vusub(x139, vumul(x133, x126)), x121)), vumul(0.0f, x122));
                        at<float>(fr + 228) = vuadd(vuadd(vuadd(vumul(vusub(x140, vumul(x134, x126)), x119), vumul(vusub(x124, vuadd(vumul(x138, x123), vumul(x137, x124))), x120)), vumul(vuadd(vumul(vuadd(x141, vumul(x135, x126)), x123), vumul(0.0f, 0.0f)), x121)), vumul(0.0f, x122));
                        at<float>(fr + 232) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x139, vumul(x133, x126)), x124), vumul(0.0f, 0.0f)), x119), vumul(vusub(x141, vumul(x135, x126)), x120)), vumul(vusub(x125, vuadd(vumul(x136, x124), vumul(x138, x125))), x121)), vumul(0.0f, x122));
                        at<float>(fr + 236) = vuadd(vuadd(vuadd(vumul(0.0f, x119), vumul(0.0f, x120)), vumul(0.0f, x121)), vumul(1.0f, x122));
                        p23 = g::a_001e0f90;
                        x142 = at<float>(p23 + 4);
                        x143 = at<float>(p23 + 8);
                        x144 = at<float>(p23 + 12);
                        x145 = at<float>(fr + 228);
                        x146 = at<float>(fr + 232);
                        p24 = fr + 80;
                        at<float>(p24) = vuadd(fin(at<float>(p23)), fin(at<float>(fr + 224)));
                        at<float>(p24 + 4) = vuadd(fin(x142), fin(x145));
                        at<float>(p24 + 8) = vuadd(fin(x143), fin(x146));
                        at<float>(p24 + 12) = x144;
                        at<float>(fr + 92) = 1.0f;
                    }
                    x147 = fin(at<float>(fr + 80));
                    x148 = fin(at<float>(fr + 84));
                    x149 = fin(at<float>(fr + 88));
                    x150 = at<float>(fr + 92);
                    x98 = vuadd(vuadd(vumul(1.0f, vumul(x147, x147)), vumul(1.0f, vumul(x148, x148))), vumul(1.0f, vumul(x149, x149)));
                    x151 = vursqrt(1.0f, x98);
                    at<float>(fr + 80) = vumul(x147, x151);
                    at<float>(fr + 84) = vumul(x148, x151);
                    at<float>(fr + 88) = vumul(x149, x151);
                    at<float>(fr + 92) = x150;
                    x152 = at<float>(fr + 84);
                    x153 = at<float>(fr + 88);
                    at<float>(fr + 80) = -at<float>(fr + 80);
                    at<float>(fr + 84) = -x152;
                    at<float>(fr + 88) = -x153;
                }
                q12 = at<q128>(fr);
                at<q128>(fr + 96) = q12;
                x154 = vuadd(0.0f, 1.0f);
                x155 = vumul(fin(at<float>(fr + 84)), fin(at<float>(fr + 100)));
                x156 = vumul(fin(at<float>(fr + 88)), fin(at<float>(fr + 104)));
                w1 = (uint64_t)(uint32_t)asint(x156) | sx64(asint(at<float>(fr + 108))) << 32;
                x157 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 80)), fin(at<float>(fr + 96)))), vumul(x154, x155)), vumul(x154, x156))) | 0));
                vu.hset(2, w1);
                vu.hset(3, q12.hi);
                slot::iosGetACosfExact(x157, fr, x158, nd, 0x1383920u);
                x159 = 0.45f + (1.0f - 0.45f) * fin(x157);
                x160 = 1e+04f * (1.0f - (x159 + 1.0f) * 0.5f);
                if (p1->i32_0038 < 5)
                {
                    x161 = p1->f32_0358;
                    x162 = p1->f32_0350;
                }
                else
                {
                    x163 = fin(p1->f32_0190);
                    x164 = fin(p1->f32_0194);
                    x165 = fin(p1->f32_0198);
                    x98 = vuadd(vuadd(vumul(1.0f, vumul(x163, x163)), vumul(1.0f, vumul(x164, x164))), vumul(1.0f, vumul(x165, x165)));
                    x161 = vusqrt(x98);
                    x162 = p1->f32_0350;
                }
                x166 = fin(x161) * fin(x162) * 0.099999994f;
                if (x166 < 1.0f)
                    x166 = 1.0f;
                x167 = 1.0999999f >= x166 ? x160 * x166 : x160 * 1.0999999f;
                if (9e+02f < x167)
                    x167 = 9e+02f;
                x168 = x167 * 0.5f * 0.0333667f * 0.0333667f;
                if (x159 != 1.0f)
                {
                    if (x159 != -1.0f)
                    {
                        x169 = fin(at<float>(fr + 80));
                        x170 = fin(at<float>(fr + 84));
                        x171 = fin(at<float>(fr + 88));
                        x172 = fin(at<float>(fr + 96));
                        x173 = fin(at<float>(fr + 100));
                        x174 = fin(at<float>(fr + 104));
                        at<float>(fr + 128) = vusub(vumul(x170, x174), vumul(x173, x171));
                        at<float>(fr + 132) = vusub(vumul(x171, x172), vumul(x174, x169));
                        at<float>(fr + 136) = vusub(vumul(x169, x173), vumul(x172, x170));
                        at<float>(fr + 140) = vusub(x98, x98);
                        x175 = fin(at<float>(fr + 128));
                        x176 = fin(at<float>(fr + 132));
                        x177 = fin(at<float>(fr + 136));
                        x178 = at<float>(fr + 140);
                        x179 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x175, x175)), vumul(1.0f, vumul(x176, x176))), vumul(1.0f, vumul(x177, x177))));
                        at<float>(fr + 128) = vumul(x175, x179);
                        at<float>(fr + 132) = vumul(x176, x179);
                        at<float>(fr + 136) = vumul(x177, x179);
                        at<float>(fr + 140) = x178;
                    }
                    else
                    {
                        at<float>(fr + 128) = 0.0f;
                        at<float>(fr + 132) = 0.0f;
                        at<float>(fr + 136) = 0.0f;
                        at<float>(fr + 140) = 1.0f;
                        x168 = 0.0f;
                    }
                }
                if (fin(x158) < x168)
                    x168 = x158;
                slot::iosGetCosf(x168, x180, nd, 0x1383a68u);
                SetQuaternionByCosineAxisRotateVWithNoRegularize(fr + 144, fr + 128, x180, xd);
                x181 = fin(at<float>(fr + 16));
                x182 = fin(at<float>(fr + 20));
                x183 = fin(at<float>(fr + 24));
                x2 = at<float>(fr + 28);
                x184 = fin(x2);
                x185 = vuadd(0.0f, 1.0f);
                x186 = vuadd(0.0f, 1.0f);
                x187 = vuadd(0.0f, 1.0f);
                x188 = fin(at<float>(fr + 156));
                x189 = vumul(fin(at<float>(fr + 148)), x187);
                x190 = vumul(fin(at<float>(fr + 152)), x185);
                x191 = vumul(fin(at<float>(fr + 144)), x186);
                x192 = vuadd(x189, vumul(0.0f, 0.0f));
                x193 = vuadd(x190, vumul(0.0f, 0.0f));
                x194 = vuadd(x191, vumul(0.0f, 0.0f));
                x195 = vuadd(x189, vumul(x192, x185));
                x196 = vuadd(x190, vumul(x193, x186));
                x197 = vuadd(x191, vumul(x194, x187));
                x198 = vumul(x192, x195);
                x199 = vumul(x193, x196);
                x200 = vumul(x194, x197);
                x201 = vumul(x193, x197);
                x202 = vumul(x194, x195);
                x203 = vumul(x192, x196);
                x3 = vuadd(vuadd(vuadd(vumul(vusub(x202, vumul(x196, x188)), x181), vumul(vusub(x186, vuadd(vumul(x200, x185), vumul(x199, x186))), x182)), vumul(vuadd(vumul(vuadd(x203, vumul(x197, x188)), x185), vumul(0.0f, 0.0f)), x183)), vumul(0.0f, x184));
                x4 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x201, vumul(x195, x188)), x186), vumul(0.0f, 0.0f)), x181), vumul(vusub(x203, vumul(x197, x188)), x182)), vumul(vusub(x187, vuadd(vumul(x198, x186), vumul(x200, x187))), x183)), vumul(0.0f, x184));
                x5 = vuadd(vuadd(vuadd(vumul(0.0f, x181), vumul(0.0f, x182)), vumul(0.0f, x183)), vumul(1.0f, x184));
                at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x185, vuadd(vumul(x199, x187), vumul(x198, x185))), x181), vumul(vuadd(vumul(vuadd(x202, vumul(x196, x188)), x187), vumul(0.0f, 0.0f)), x182)), vumul(vusub(x201, vumul(x195, x188)), x183)), vumul(0.0f, x184));
                at<float>(fr + 36) = x3;
                at<float>(fr + 40) = x4;
                at<float>(fr + 44) = x5;
                x204 = at<float>(n10 + 4);
                x205 = at<float>(n10 + 8);
                x206 = at<float>(n10 + 12);
                x207 = at<float>(fr + 36);
                x208 = at<float>(fr + 40);
                x209 = at<float>(fr + 44);
                at<float>(p3) = vuadd(fin(at<float>(n10)), fin(at<float>(fr + 32)));
                at<float>(p3 + 4) = vuadd(fin(x204), fin(x207));
                at<float>(p3 + 8) = vuadd(fin(x205), fin(x208));
                at<float>(p3 + 12) = vuadd(fin(x206), fin(x209));
                x210 = at<float>(p3 + 4);
                x211 = at<float>(p3 + 8);
                x212 = at<float>(fr + 52);
                x213 = at<float>(fr + 56);
                x1 = vusub(fin(at<float>(p3 + 12)), fin(at<float>(fr + 60)));
                at<float>(fr + 112) = vusub(fin(at<float>(p3)), fin(at<float>(fr + 48)));
                at<float>(fr + 116) = vusub(fin(x210), fin(x212));
                at<float>(fr + 120) = vusub(fin(x211), fin(x213));
                at<float>(fr + 124) = x1;
                x8 = fdiv(1.0f, x7);
                x214 = at<float>(fr + 116);
                x215 = at<float>(fr + 120);
                x216 = at<float>(fr + 124);
                at<float>(fr + 112) = vumul(fin(at<float>(fr + 112)), x8);
                at<float>(fr + 116) = vumul(fin(x214), x8);
                at<float>(fr + 120) = vumul(fin(x215), x8);
                at<float>(fr + 124) = vumul(fin(x216), x8);
                b3 = n9 + 1 < p1->i32_0084;
                if (!b3)
                    break;
                n9 += 1;
                p3 += 16;
                w3 = q12.hi;
                n10 += 16;
            }
            w2 = q12.hi;
            n6 = (int32_t)(b3);
        }
    }
    vu.set(31, x1);
    vu.set(35, x2);
    vu.set(41, x3);
    vu.set(42, x4);
    vu.set(43, x5);
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x8;
    return n6;
}

// gamecore_sub_01383E28 (0x1383e28)
int32_t gamecore_sub_01383E28(gptr<S7469> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::gamecore_sub_01383BD0(p1, fr + 48, p1->i32_0098, fr, xd, nd, 0x1383e44u);
    float x1 = vu.get(31);
    const bool b1 = n1 < p1->i32_0084;
    int32_t n2 = (int32_t)(b1);
    p1->i32_0098 = n1;
    if (b1)
    {
        if (n1 <= 0)
        {
            vu.set(31, x1);
            return n2;
        }
        if (p1->i32_008c == 0)
            n2 = fr + 16;
        else
        {
            const gptr<S7620> p2 = p1->p_0070;
            const uint32_t p3 = (uint32_t)p2 + (n1 << 4);
            const float x2 = at<float>(p3 - 12);
            const float x3 = at<float>(p3 - 8);
            const float x4 = at<float>(p3 - 4);
            const float x5 = at<float>(p3 + 4);
            const float x6 = at<float>(p3 + 8);
            const float x7 = at<float>(p3 + 12);
            at<float>(fr + 16) = vusub(fin(at<float>(p3 - 16)), fin(at<float>(p3)));
            at<float>(fr + 20) = vusub(fin(x2), fin(x5));
            at<float>(fr + 24) = vusub(fin(x3), fin(x6));
            at<float>(fr + 28) = vusub(fin(x4), fin(x7));
            const float x8 = fin(at<float>(fr + 16));
            const float x9 = fin(at<float>(fr + 20));
            const float x10 = fin(at<float>(fr + 24));
            const float x11 = at<float>(fr + 28);
            const float x12 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10))));
            at<float>(fr + 16) = vumul(x8, x12);
            at<float>(fr + 20) = vumul(x9, x12);
            at<float>(fr + 24) = vumul(x10, x12);
            at<float>(fr + 28) = x11;
            const float x13 = fin(at<float>(fr + 48));
            const float x14 = at<float>(fr + 20);
            const float x15 = at<float>(fr + 24);
            const float x16 = at<float>(fr + 28);
            at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x13);
            at<float>(fr + 20) = vumul(fin(x14), x13);
            at<float>(fr + 24) = vumul(fin(x15), x13);
            at<float>(fr + 28) = vumul(fin(x16), x13);
            const uint32_t p4 = (p1->i32_0098 << 4) + (uint32_t)p2;
            const float x17 = at<float>(p4 + 4);
            const float x18 = at<float>(p4 + 8);
            const float x19 = at<float>(p4 + 12);
            const float x20 = at<float>(fr + 20);
            const float x21 = at<float>(fr + 24);
            const float x22 = at<float>(fr + 28);
            at<float>(fr + 32) = vuadd(fin(at<float>(p4)), fin(at<float>(fr + 16)));
            at<float>(fr + 36) = vuadd(fin(x17), fin(x20));
            at<float>(fr + 40) = vuadd(fin(x18), fin(x21));
            at<float>(fr + 44) = vuadd(fin(x19), fin(x22));
            const float x23 = p1->f32_00b4;
            const float x24 = p1->f32_00b8;
            const float x25 = at<float>(fr + 36);
            const float x26 = at<float>(fr + 40);
            x1 = vusub(fin(p1->f32_00bc), fin(at<float>(fr + 44)));
            at<float>(fr) = vusub(fin(p1->f32_00b0), fin(at<float>(fr + 32)));
            at<float>(fr + 4) = vusub(fin(x23), fin(x25));
            at<float>(fr + 8) = vusub(fin(x24), fin(x26));
            at<float>(fr + 12) = x1;
            const float x27 = p1->f32_0154;
            const float x28 = p1->f32_0158;
            const float x29 = p1->f32_015c;
            const float x30 = at<float>(fr + 4);
            const float x31 = at<float>(fr + 8);
            p1->f32_0150 = vuadd(fin(p1->f32_0150), fin(at<float>(fr)));
            p1->f32_0154 = vuadd(fin(x27), fin(x30));
            p1->f32_0158 = vuadd(fin(x28), fin(x31));
            p1->f32_015c = x29;
            const float x32 = p1->f32_0184;
            const float x33 = p1->f32_0188;
            const float x34 = p1->f32_018c;
            const float x35 = at<float>(fr + 4);
            const float x36 = at<float>(fr + 8);
            p1->f32_0180 = vuadd(fin(p1->f32_0180), fin(at<float>(fr)));
            p1->f32_0184 = vuadd(fin(x32), fin(x35));
            p1->f32_0188 = vuadd(fin(x33), fin(x36));
            p1->f32_018c = x34;
            const float x37 = p1->f32_0324;
            const float x38 = p1->f32_0328;
            const float x39 = p1->f32_032c;
            const float x40 = at<float>(fr + 4);
            const float x41 = at<float>(fr + 8);
            p1->f32_0320 = vuadd(fin(p1->f32_0320), fin(at<float>(fr)));
            p1->f32_0324 = vuadd(fin(x37), fin(x40));
            p1->f32_0328 = vuadd(fin(x38), fin(x41));
            p1->f32_032c = x39;
            if (p1->i32_0084 <= 0)
                n2 = (uint32_t)p1 + 800;
            else
            {
                int32_t n3 = p2;
                int32_t n4 = 0;
                for (;;)
                {
                    const float x42 = at<float>(n3 + 4);
                    const float x43 = at<float>(n3 + 8);
                    const uint32_t p5 = fr;
                    const float x44 = at<float>(p5 + 4);
                    const float x45 = at<float>(p5 + 8);
                    x1 = vuadd(fin(at<float>(n3 + 12)), fin(at<float>(p5 + 12)));
                    at<float>(n3) = vuadd(fin(at<float>(n3)), fin(at<float>(p5)));
                    at<float>(n3 + 4) = vuadd(fin(x42), fin(x44));
                    at<float>(n3 + 8) = vuadd(fin(x43), fin(x45));
                    at<float>(n3 + 12) = x1;
                    const bool b2 = n4 + 1 < p1->i32_0084;
                    if (!b2)
                    {
                        n2 = (int32_t)(b2);
                        break;
                    }
                    n3 += 16;
                    n4 += 1;
                }
            }
        }
    }
    vu.set(31, x1);
    return n2;
}

// gamecore_sub_01383F80 (0x1383f80)
int32_t gamecore_sub_01383F80(gptr<S7469> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    int32_t n1{};
    uint32_t nd{};
    float xd{};
    if (fin(g::f32_014657e0) == 0.0f)
        n1 = p1->i32_0340;
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x1383fbcu);
        const uint32_t p3 = at<int32_t>(p2 + 308);
        const float x9 = fin(g::f32_014657e0) * fin(p1->f32_0350);
        float x10 = at<float>(p3 + 4);
        float x11 = at<float>(p3 + 8);
        float x12 = at<float>(p3 + 12);
        const float x13 = p1->f32_0054;
        const float x14 = p1->f32_0058;
        const float x15 = vusub(fin(x12), fin(p1->f32_005c));
        p1->f32_0060 = vusub(fin(at<float>(p3)), fin(p1->f32_0050));
        p1->f32_0064 = vusub(fin(x10), fin(x13));
        p1->f32_0068 = vusub(fin(x11), fin(x14));
        p1->f32_006c = x15;
        if (0.0f >= x9)
        {
            p1->f32_0060 = 0.0f;
            p1->f32_0064 = 0.0f;
            p1->f32_0068 = 0.0f;
            p1->f32_006c = 1.0f;
        }
        else
        {
            const float x16 = fdiv(1.0f, x9);
            x10 = vumul(fin(p1->f32_0064), x16);
            x11 = vumul(fin(p1->f32_0068), x16);
            x12 = vumul(fin(p1->f32_006c), x16);
            p1->f32_0060 = vumul(fin(p1->f32_0060), x16);
            p1->f32_0064 = x10;
            p1->f32_0068 = x11;
            p1->f32_006c = x12;
        }
        vu.set(21, x10);
        vu.set(22, x11);
        vu.set(23, x12);
        vu.set(31, x15);
        tick(8);
        gamecore_sub_01381E38(p1, fr, xd);
        tick(8);
        gamecore_sub_01383180(p1, p1->i32_0340, fr, xd);
        tick(8);
        gamecore_sub_01383E28(p1, fr);
        const int32_t n2 = p1->p_0070;
        const int32_t n3 = p1->i32_0084;
        const int32_t n4 = toint(p1->f32_0094);
        const int32_t n5 = p1->i32_0098;
        const int32_t n6 = n4 + 1;
        const int32_t n7 = n6 >= n3 ? n4 : n6;
        if (n3 <= 0)
        {
            n1 = p1->i32_0340;
            w1 = sx64(n7);
            w2 = sx64(n5);
        }
        else
        {
            int32_t n8 = 0;
            int32_t n9 = n2 + 12;
            for (;;)
            {
                tick(32);
                if (n8 >= n7)
                {
                    if (n8 >= n5)
                        at<float>(n9) = 0.5f;
                    else
                    {
                        const float x17 = fin(p1->f32_0094);
                        const float x18 = fdiv((float)n8 - x17, fin(p1->f32_009c) - x17);
                        at<float>(n9) = x18 * 0.5f + (1.0f - x18) * 0.099999994f;
                    }
                }
                else
                    at<float>(n9) = 0.099999994f;
                if (!(n8 + 1 < p1->i32_0084))
                    break;
                n8 += 1;
                n9 += 16;
            }
            n1 = p1->i32_0340;
            w1 = sx64(n7);
            w2 = sx64(n5);
        }
    }
    tick(8);
    gamecore_sub_01382FC8(p1, n1, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    uint64_t w5 = vu.hget(3);
    int32_t n10{};
    if (fin(g::f32_014657e0) == 0.0f)
    {
        n10 = 0;
        vu.hset(3, w5);
        return n10;
    }
    tick(8);
    lib::memcpy(p1->p_0074, p1->p_0070, p1->i32_0084 << 4);
    const float x19 = p1->f32_0350;
    const float x20 = fin(x19);
    p1->i32_003c = p1->i32_0038;
    p1->f32_0354 = x19;
    const float x21 = p1->f32_0040;
    const int32_t n11 = p1->i32_0008;
    p1->f32_0048 = fin(p1->f32_0048) + fin(g::f32_014657e0) * x20;
    p1->f32_0040 = fin(x21) + fin(g::f32_014657e0) * x20;
    const uint32_t p4 = slot::GetLayoutClass(n11, fr, xd, nd, 0x1384188u);
    const float x22 = p1->f32_0350;
    p1->q_0050 = at<q128>(at<int32_t>(p4 + 308));
    const float x23 = p1->f32_01a4;
    const float x24 = fin(g::f32_014657e0) * fin(x22);
    const float x25 = p1->f32_0304;
    const float x26 = p1->f32_0254;
    q128 q1 = p1->q_0320;
    p1->q_0310 = q1;
    p1->f32_0304 = fin(x25) + x24;
    p1->f32_01a4 = fin(x23) + x24;
    p1->f32_0254 = fin(x26) + x24;
    if (p1->i32_0038 == 7)
    {
        w5 = q1.hi;
        n10 = 1;
        vu.hset(3, w5);
        return n10;
    }
    w5 = q1.hi;
    n10 = 0;
    vu.hset(3, w5);
    return n10;
}

// gamecore_sub_01384200 (0x1384200)
void gamecore_sub_01384200(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(5));
    const uint32_t fr = sp - 128;
    const uint64_t w2 = g::u64_01468630;
    at<uint64_t>(fr + 8) = g::u64_01468638;
    at<int32_t>(fr + 16) = 0;
    at<uint64_t>(fr) = w2;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetMeshClass(n1, xd, nd, 0x1384264u);
    int32_t n3 = at<int32_t>(p1 + 8);
    uint32_t n4 = 0;
    for (;;)
    {
        if (n3 > 0)
        {
            int32_t n5 = at<int32_t>(p1 + 12);
            int32_t n6 = 0;
            for (;;)
            {
                if (n5 > 0)
                {
                    const float x1 = (float)n6;
                    int32_t n7 = 0;
                    int32_t n8 = 0;
                    q128 q2{};
                    for (;;)
                    {
                        int32_t n14{};
                        uint32_t n15{};
                        if (n7 != 0 || n2 != 0)
                        {
                            vu.hset(5, w1);
                            const uint32_t n9 = slot::GetMeshClass(n1, xd, nd, 0x1384380u);
                            const uint32_t p2 = slot::GetMeshClass(n1, xd, nd, 0x138438cu);
                            at<float>(n8 + at<int32_t>(n9 + n4) + n6 * ((at<int32_t>(p2 + 12) << 6) + 16) + 208) = x1;
                            const uint32_t n10 = slot::GetMeshClass(n1, xd, nd, 0x13843b8u);
                            const uint32_t p3 = slot::GetMeshClass(n1, xd, nd, 0x13843c4u);
                            const uint32_t n11 = n7 + n2;
                            at<float>(n8 + at<int32_t>(n10 + n4) + n6 * ((at<int32_t>(p3 + 12) << 6) + 16) + 212) = 0.98999995f - (float)(int32_t)(n11 - (((int32_t)(n11 + (n11 >> 31)) >> 1) << 1)) * 0.5f;
                            const uint32_t n12 = slot::GetMeshClass(n1, xd, nd, 0x138442cu);
                            const uint32_t p4 = slot::GetMeshClass(n1, xd, nd, 0x1384438u);
                            at<float>(n8 + at<int32_t>(n12 + n4) + n6 * ((at<int32_t>(p4 + 12) << 6) + 16) + 216) = 1.0f;
                            const uint32_t n13 = slot::GetMeshClass(n1, xd, nd, 0x1384464u);
                            const uint32_t p5 = slot::GetMeshClass(n1, xd, nd, 0x1384470u);
                            n14 = (at<int32_t>(p5 + 12) << 6) + 16;
                            n15 = n8 + at<int32_t>(n13 + n4);
                        }
                        else
                        {
                            vu.hset(5, w1);
                            const uint32_t n16 = slot::GetMeshClass(n1, xd, nd, 0x13842b8u);
                            const uint32_t p6 = slot::GetMeshClass(n1, xd, nd, 0x13842c4u);
                            at<float>(at<int32_t>(n16 + n4) + n6 * ((at<int32_t>(p6 + 12) << 6) + 16) + 208) = x1;
                            const uint32_t n17 = slot::GetMeshClass(n1, xd, nd, 0x13842ecu);
                            const uint32_t p7 = slot::GetMeshClass(n1, xd, nd, 0x13842f8u);
                            at<int32_t>(at<int32_t>(n17 + n4) + n6 * ((at<int32_t>(p7 + 12) << 6) + 16) + 212) = 0;
                            const uint32_t n18 = slot::GetMeshClass(n1, xd, nd, 0x1384320u);
                            const uint32_t p8 = slot::GetMeshClass(n1, xd, nd, 0x138432cu);
                            at<float>(at<int32_t>(n18 + n4) + n6 * ((at<int32_t>(p8 + 12) << 6) + 16) + 216) = 1.0f;
                            const uint32_t n19 = slot::GetMeshClass(n1, xd, nd, 0x1384354u);
                            const uint32_t p9 = slot::GetMeshClass(n1, xd, nd, 0x1384360u);
                            n14 = (at<int32_t>(p9 + 12) << 6) + 16;
                            n15 = at<int32_t>(n19 + n4);
                        }
                        at<int32_t>(n15 + n6 * n14 + 220) = 0;
                        vu.hset(5, w1);
                        const uint32_t n20 = slot::GetMeshClass(n1, xd, nd, 0x13844a0u);
                        const uint32_t p10 = slot::GetMeshClass(n1, xd, nd, 0x13844acu);
                        q128 q1 = at<q128>(fr);
                        at<q128>(n8 + at<int32_t>(n20 + n4) + n6 * ((at<int32_t>(p10 + 12) << 6) + 16) + 224) = q1;
                        vu.hset(5, q1.hi);
                        const uint32_t n21 = slot::GetMeshClass(n1, xd, nd, 0x13844dcu);
                        const uint32_t p11 = slot::GetMeshClass(n1, xd, nd, 0x13844e8u);
                        q2 = g::q_001e0fc0;
                        at<q128>(n8 + at<int32_t>(n21 + n4) + n6 * ((at<int32_t>(p11 + 12) << 6) + 16) + 192) = q2;
                        n5 = at<int32_t>(p1 + 12);
                        if (n7 + 1 >= n5)
                            break;
                        n7 += 1;
                        w1 = q2.hi;
                        n8 += 64;
                    }
                    n3 = at<int32_t>(p1 + 8);
                    w1 = q2.hi;
                }
                if (n6 + 1 >= n3)
                    break;
                n6 += 1;
            }
        }
        const int32_t n22 = at<int32_t>(fr + 16);
        at<int32_t>(fr + 16) = n22 + 1;
        if (n22 + 1 >= 2)
        {
            vu.hset(5, w1);
            return;
        }
        n4 += 4;
    }
}

// gamecore_sub_01384590 (0x1384590)
void gamecore_sub_01384590(gptr<S7594> p1, int32_t n1, gptr<S7595> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 128;
    at<int32_t>(fr + 16) = n2;
    const int32_t n7 = p2;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        tick(32);
        vu.hset(2, w1);
        const int32_t n8 = slot::SCRGetFirstObj(g::a_01465900, n7, n2, n3, n4, n5, n6, fr, xd, nd, 0x13845e8u);
        p1->i32_0008 = n8;
        if (n8 != 0)
            break;
        vu.set(21, x1);
        vu.set(22, x2);
        vu.set(23, x3);
        vu.set(31, x4);
        slot::scrRun(fr, xd, nd, 0x13845e0u);
        w1 = vu.hget(2);
        x1 = vu.get(21);
        x2 = vu.get(22);
        x3 = vu.get(23);
        x4 = vu.get(31);
    }
    p1->i32_0000 = n1;
    const int32_t n9 = p2->i32_0014;
    p1->i32_0080 = 0;
    p1->i32_0084 = n9;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    const int32_t n10 = slot::iosMallocAlign(n1, n9 << 4, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1384610u);
    const int32_t n11 = p1->i32_0084;
    p1->p_0070 = n10;
    const int32_t n12 = slot::iosMallocAlign(n1, n11 << 4, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1384628u);
    float x5 = vu.get(21);
    float x6 = vu.get(22);
    float x7 = vu.get(23);
    float x8 = vu.get(31);
    p1->i32_0384 = 0;
    p1->p_0074 = n12;
    p1->f32_007c = 0.5f;
    p1->i32_004c = 0;
    p1->i32_0004 = p2;
    const int32_t n13 = p1->i32_0008;
    p1->i32_000c = p2->i32_0010;
    const uint32_t p3 = slot::GetLayoutClass(n13, fr, xd, nd, 0x1384654u);
    q128 q1 = at<q128>(at<int32_t>(p3 + 308));
    p1->q_0050 = q1;
    p1->f32_0060 = 0.0f;
    p1->f32_0064 = 0.0f;
    p1->f32_0068 = 0.0f;
    p1->f32_006c = 1.0f;
    uint64_t w2{};
    if (!(at<int32_t>(fr + 16) < p2->i32_001c))
    {
        const int32_t n14 = p1->i32_0084;
        const int32_t n15 = p2->i32_0050;
        p1->i32_0010 = 0;
        if (n15 <= 0)
            w2 = q1.hi;
        else
        {
            at<int32_t>(fr + 20) = n15 - 1;
            int32_t n16 = 0;
            uint32_t n17 = n14 << 1;
            w2 = q1.hi;
            int32_t n18 = 0;
            int32_t n19 = (uint32_t)p1 + 20;
            for (;;)
            {
                tick(32);
                int32_t n20{}, n21{};
                if (n16 != at<int32_t>(fr + 20))
                {
                    n20 = 30;
                    n21 = n17 - 58;
                }
                else
                {
                    n20 = (int32_t)(n17 + (n17 >> 31)) >> 1;
                    n21 = n17;
                }
                vu.hset(2, w2);
                vu.set(21, x5);
                vu.set(22, x6);
                vu.set(23, x7);
                vu.set(31, x8);
                tick(8);
                int32_t n23{}, n22{};
                const int32_t n24 = meshCreate(g::a_001e0c88, 2ull, sx64(n20), 1, 0, n22, n23, fr);
                x5 = vu.get(21);
                x6 = vu.get(22);
                x7 = vu.get(23);
                x8 = vu.get(31);
                w2 = vu.hget(2);
                if (n24 != 0)
                {
                    tick(8);
                    gamecore_sub_01384200(n24, n18, fr);
                }
                at<int32_t>(n19) = n24;
                if (n16 + 1 >= n15)
                    break;
                n16 += 1;
                n17 = n21;
                n18 += 29;
                n19 += 4;
            }
        }
        p1->i32_0034 = 0;
    }
    else
    {
        int32_t n25 = p2->i32_0050;
        p1->i32_0010 = 1;
        if (n25 > 0)
        {
            int32_t n26 = (uint32_t)p1 + 20;
            for (;;)
            {
                tick(32);
                at<int32_t>(n26) = 0;
                if (n25 - 1 == 0)
                    break;
                n25 -= 1;
                n26 += 4;
            }
        }
        p1->i32_0034 = p2->i32_0048;
        w2 = q1.hi;
    }
    const int32_t n27 = at<int32_t>(fr + 16);
    vu.hset(2, w2);
    tick(8);
    gamecore_sub_0137F288(p1, p2, n27, fr);
    q128 q2 = p1->q_00d0;
    const float x9 = p1->f32_00b4;
    p1->q_0370 = q2;
    p1->f32_0374 = x9;
    vu.hset(2, q2.hi);
    float x10{};
    slot::iosGetRandom(x10, nd, 0x1384784u);
    const float x11 = fin(x10);
    p1->f32_00f0 = x11 + x11 - 1.0f;
    float x12{};
    slot::iosGetRandom(x12, nd, 0x1384794u);
    const float x13 = fin(x12);
    p1->f32_00f4 = x13 + x13 - 1.0f;
    float x14{};
    slot::iosGetRandom(x14, nd, 0x13847a4u);
    const float x15 = fin(x14);
    p1->f32_00f8 = x15 + x15 - 1.0f;
    const float x16 = fin(p1->f32_00f0);
    const float x17 = fin(p1->f32_00f4);
    const float x18 = fin(p1->f32_00f8);
    const float x19 = p1->f32_00fc;
    float x20 = vuadd(vuadd(vumul(1.0f, vumul(x16, x16)), vumul(1.0f, vumul(x17, x17))), vumul(1.0f, vumul(x18, x18)));
    const float x21 = vursqrt(1.0f, x20);
    const float x22 = vumul(x17, x21);
    const float x23 = vumul(x18, x21);
    p1->f32_00f0 = vumul(x16, x21);
    p1->f32_00f4 = x22;
    p1->f32_00f8 = x23;
    p1->f32_00fc = x19;
    vu.set(21, x22);
    vu.set(22, x23);
    vu.set(23, x19);
    float x24{};
    slot::iosGetRandom(x24, nd, 0x13847e0u);
    const float x25 = fin(x24);
    q128 q3 = p1->q_00c0;
    const float x26 = fin(-p1->f32_007c);
    p1->i32_0038 = 1;
    p1->f32_0044 = 1e+01f;
    p1->f32_0350 = 1.0f;
    at<q128>(fr) = q3;
    p1->i32_003c = 0;
    p1->f32_00fc = x25 + x25 - 1.0f;
    p1->i32_0040 = 0;
    p1->i32_0048 = 0;
    const gptr<S9937> p4 = p1->p_0070;
    const gptr<S9938> p5 = p1->p_0074;
    const uint32_t p6 = fr;
    float x27 = vumul(fin(at<float>(p6 + 4)), x26);
    float x28 = vumul(fin(at<float>(p6 + 8)), x26);
    float x29 = vumul(fin(at<float>(p6 + 12)), x26);
    const uint32_t p7 = fr;
    at<float>(p7) = vumul(fin(at<float>(p6)), x26);
    at<float>(p7 + 4) = x27;
    at<float>(p7 + 8) = x28;
    at<float>(p7 + 12) = x29;
    p4->q_0000 = p1->q_00b0;
    p4->f32_000c = 0.5f;
    uint32_t p8 = p4;
    int32_t n28 = p5;
    int32_t n29 = 1;
    q128 q4{};
    for (;;)
    {
        tick(32);
        q4 = at<q128>(p8);
        at<q128>(n28) = q4;
        if (!(n29 < p1->i32_0084))
            break;
        x27 = at<float>(p8 + 4);
        x28 = at<float>(p8 + 8);
        x29 = at<float>(p8 + 12);
        const uint32_t p9 = fr;
        const float x30 = at<float>(p9 + 4);
        const float x31 = at<float>(p9 + 8);
        x20 = vuadd(fin(x29), fin(at<float>(p9 + 12)));
        at<float>(p8 + 16) = vuadd(fin(at<float>(p8)), fin(at<float>(p9)));
        at<float>(p8 + 20) = vuadd(fin(x27), fin(x30));
        at<float>(p8 + 24) = vuadd(fin(x28), fin(x31));
        at<float>(p8 + 28) = x20;
        at<float>(p8 + 28) = 0.5f;
        p8 += 16;
        n28 += 16;
        n29 += 1;
    }
    vu.set(21, x27);
    vu.set(22, x28);
    vu.set(23, x29);
    vu.set(31, x20);
    vu.hset(2, q4.hi);
}

// CreateDeathTentacle (0x1384c60)
int32_t CreateDeathTentacle(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 16) = 0;
    int32_t n2 = 202;
    int32_t n3 = 1;
    while (60 < n2 - 58)
    {
        tick(32);
        n2 -= 58;
        n3 += 1;
    }
    at<int32_t>(fr + 4) = n3 + 1;
    at<int32_t>(fr) = 0;
    tick(8);
    const int32_t n4 = effectGetDamageWork(fr + 16);
    tick(8);
    float xd{};
    const int32_t n5 = createScriptObj(g::a_01384ec0, 0, g::a_001e0c88, 8192, 618, 8, n1, 0, slot::freg(0), fr, xd);
    uint64_t w1 = vu.hget(2);
    int32_t n8{};
    if (n5 != 0)
    {
        g::i32_014664f0 = 0;
        uint32_t nd{};
        const uint32_t p1 = slot::iosMallocAlign(at<int32_t>(n5), 96, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x1384d1cu);
        const int32_t n6 = slot::iosMallocAlign(at<int32_t>(n5), 404, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1384d30u);
        at<int32_t>(p1 + 68) = n6;
        at<int32_t>(p1 + 72) = 0;
        at<int32_t>(p1 + 64) = 10;
        at<int32_t>(p1 + 20) = 101;
        at<int32_t>(p1 + 32) = n4;
        at<int32_t>(p1 + 16) = n1;
        at<int32_t>(p1 + 24) = 0;
        at<int32_t>(p1 + 28) = 0;
        at<un64>(p1 + 76) = at<un64>(fr);
        const int32_t n7 = at<int32_t>(fr + 16);
        at<int32_t>(p1 + 84) = 0;
        at<int32_t>(p1 + 36) = n7;
        at<int32_t>(p1 + 88) = 0;
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1384d80u);
        q128 q1 = at<q128>(at<int32_t>(p2 + 308));
        at<q128>(p1 + 48) = q1;
        at<q128>(p1) = q1;
        vu.hset(2, q1.hi);
        tick(8);
        SetScriptObjDeleteCallBackFunc(n5, g::a_01384ee0, p1, fr);
        tick(8);
        setScriptObjArgument(n5, p1, fr);
        tick(8);
        GAMEUTIL_set_auto_get_flag_boss_interest_position(0);
        w1 = q1.hi;
        n8 = GAMEUTIL_set_custom_boss_interest_position(p1 + 48);
        vu.hset(2, w1);
        return n8;
    }
    g::i32_014664f0 = 1;
    n8 = 1;
    vu.hset(2, w1);
    return n8;
}

// gamecore_sub_01384E08 (0x1384e08)
int32_t gamecore_sub_01384E08(int32_t n1, gptr<S3235> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const gptr<S9941> p2 = p1->p_0004;
    int32_t n8 = p2->i32_0050;
    if (n8 <= 0)
    {
        r_f0 = x1;
        return n1;
    }
    int32_t n9 = p1->i32_0014;
    int32_t n10 = (uint32_t)p1 + 20;
    const int32_t n11 = p1;
    int32_t n12 = 0;
    for (;;)
    {
        tick(32);
        if (n9 != 0)
        {
            tick(8);
            x1 = meshObjectFree(n9, n11, n2, n3, n4, n5, n6, n7, x2, x3, x4, x5, x6, x7, x8, x9, fr);
            n8 = p2->i32_0050;
        }
        const bool b1 = n12 + 1 < n8;
        if (!b1)
        {
            r_f0 = x1;
            return (int32_t)(b1);
        }
        n9 = at<int32_t>(n10 + 4);
        n10 += 4;
        n12 += 1;
    }
}

// gamecore_sub_01384E78 (0x1384e78)
void gamecore_sub_01384E78(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::isysJumpSubThread(g::a_01384f58, n1, sp, xd, nd, 0x0u);
}

// gamecore_sub_01384EE0 (0x1384ee0)
int32_t gamecore_sub_01384EE0()
{
    return GAMEUTIL_set_auto_get_flag_boss_interest_position(1);
}

// GetMeshObjInfo (0x1384ef8)
int32_t GetMeshObjInfo(gptr<S7637> p1, int32_t n1, int32_t n2)
{
    const bool b1 = n1 < n2;
    int32_t n3{}, n4{};
    if (!b1)
    {
        n3 = 1;
        n4 = (int32_t)(b1);
    }
    else
    {
        int32_t n5 = 1;
        for (;;)
        {
            const int32_t n6 = n2 - n1 + 2;
            const bool b2 = n1 < n6;
            if (!b2)
            {
                n3 = n5 + 1;
                n4 = (int32_t)(b2);
                break;
            }
            n2 = n6;
            n5 += 1;
        }
    }
    p1->i32_0004 = n3;
    p1->i32_0000 = 0;
    return n4;
}

// gamecore_sub_01384F58 (0x1384f58)
void gamecore_sub_01384F58(gptr<S7469> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S9933> p2 = p1->p_0004;
    uint32_t nd{};
    float xd{};
    if (p2->i32_0058 == 0)
    {
        do
        {
            tick(32);
            slot::scrRunM(1, fr, xd, nd, 0x1384f88u);
        } while (p2->i32_0058 == 0);
    }
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n1 = gamecore_sub_01383F80(p1, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr);
        p1->i32_0384 = n1;
        slot::scrRunM(1, fr, xd, nd, 0x1384facu);
    }
}

// dischargeInit (0x1384fb8)
int32_t dischargeInit(gptr<S7257> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const uint32_t p2 = getSpecialEffectObjWork(p1);
    tick(8);
    const uint32_t p3 = getEditWorkInitData(p1->p_001c->i32_0008);
    at<int32_t>(p2 + 12) = p2 + 32;
    int32_t n1 = toint(at<float>(p3 + 16));
    at<int32_t>(p2 + 8) = n1;
    uint32_t nd{};
    float xd{};
    if (n1 > 0)
    {
        uint32_t p4 = p2 + 32;
        int32_t n2 = 0;
        for (;;)
        {
            tick(32);
            const float x1 = fdiv((float)n2, (float)n1) * 6.283185f;
            float x2{};
            slot::iosGetSinf(x1, x2, nd, 0x1385060u);
            at<int32_t>(p4 + 36) = 0;
            at<float>(p4 + 32) = -x2;
            float x3{};
            slot::iosGetCosf(x1, x3, nd, 0x1385074u);
            at<float>(p4 + 44) = 1.0f;
            at<float>(p4 + 40) = x3;
            at<float>(p4) = 1.0f;
            at<int32_t>(p4 + 4) = 0;
            at<int32_t>(p4 + 8) = 0;
            at<int32_t>(p4 + 12) = 0;
            at<float>(p4 + 16) = 1.0f;
            at<int32_t>(p4 + 20) = 0;
            at<int32_t>(p4 + 24) = 0;
            at<int32_t>(p4 + 28) = 0;
            tick(8);
            iosUnitMatrix(p4 + 48);
            tick(8);
            iosRotMatrixY(p4 + 48, -x1, fr, xd);
            n1 = at<int32_t>(p2 + 8);
            if (n2 + 1 >= n1)
                break;
            p4 += 112;
            n2 += 1;
        }
    }
    tick(8);
    const int32_t n3 = _SCRSetupLWS(at<int32_t>(linked<0x13850c4u, 0x13850ccu>()), 0, g::a_001e0fd0, g::a_001e0f40, 0, fr, xd);
    at<int32_t>(p2 + 16) = n3;
    float x4{};
    const int32_t n4 = slot::_SCRStartLWS(n3, -1, 1, 0, fr + 64, x4, nd, 0x0u);
    r_f0 = x4;
    return n4;
}

// setDischargeParam (0x1385578)
void setDischargeParam(gptr<S7257> p1, gptr<S7258> p2, float x1, float x2)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t p3 = getSpecialEffectObjWork(p1);
    at<float>(p3 + 4) = x2;
    at<float>(p3) = x1;
    q128 q1 = p2->q_0000;
    p1->q_0020 = q1;
    vu.hset(2, q1.hi);
}

// getDischargeSize (0x13855d0)
int32_t getDischargeSize(gptr<S6394> p1, float &r_f0)
{
    const uint32_t p2 = getEditWorkInitData(p1->i32_0008);
    const int32_t n1 = toint(fin(at<float>(p2 + 16)) * 112.0f + 32.0f);
    r_f0 = asfloat((uint32_t)n1);
    return n1;
}

// dischargeTerm (0x1385610)
void dischargeTerm(gptr<S7257> p1, uint32_t sp)
{
    tick(8);
    const uint32_t p2 = getSpecialEffectObjWork(p1);
    uint32_t nd{};
    float xd{};
    slot::isysRequestDeleteObj(at<int32_t>(p2 + 16), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// nico_dorminStart (0x1385630)
void nico_dorminStart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x138564cu);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 83, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1385660u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x138566cu);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x1385680u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x1385688u);
    tick(8);
    const int32_t n3 = _SCRMallocAlign(n2, 32, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    float x1{};
    slot::getPlayerMaxHp(fr, x1, nd, 0x13856b4u);
    tick(8);
    setPlayerHp(x1, fr);
    tick(8);
    const float x2 = getPlayerMaxGrip();
    tick(8);
    setPlayerGrip(x2, fr);
    tick(8);
    createArrowThrustWork(n3 + 16, linked<0x13856ccu, 0x13856dcu>());
    slot::scrRunM(1, fr, xd, nd, 0x13856e8u);
    slot::isysJumpSubThread(g::a_01385710, n3, sp, xd, nd, 0x0u);
}

// gamecore_sub_01385710 (0x1385710)
void gamecore_sub_01385710(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x1385738u);
    for (;;)
    {
        tick(32);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x1385748u);
        const int32_t n3 = slot::GetDamageClass(n2, fr, xd, nd, 0x1385750u);
        if (at<int32_t>(n3) == 3)
        {
            tick(8);
            addPlayerHp(-1.0f, fr);
            tick(8);
            const float x1 = getPlayerHp();
            if (fin(x1) < 0.0f)
            {
                tick(8);
                setPlayerHp(1.0f, fr);
            }
        }
        tick(8);
        updateArrowThrustWork(n2, n1 + 16, fr);
        slot::scrRunM(1, fr, xd, nd, 0x13857a4u);
    }
}

// nico_balltest (0x13857b0)
int32_t nico_balltest(uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 384;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1385800u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x138581cu);
    tick(8);
    lib::memset(fr + 32, 0, 16);
    at<float>(fr + 40) = 1.0f;
    slot::UpdateLayoutClassPastSimpleGeometry(p1, fr, xd, nd, 0x1385850u);
    tick(8);
    InitCollisionFinder(fr, at<int32_t>(n1), 128, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
    uint64_t w1 = vu.hget(2);
    uint64_t w2 = vu.hget(3);
    float x1 = 0.0f;
    int32_t n2 = 299;
    for (;;)
    {
        tick(32);
        const float x2 = fin(g::f32_014657d0);
        vu.hset(2, w1);
        vu.hset(3, w2);
        slot::UpdateLayoutClassPastSimpleGeometry(p1, fr, xd, nd, 0x13858a0u);
        at<float>(p1 + 52) = fin(at<float>(p1 + 52)) + fin(g::f32_014664f8) * -14.699999f * x2;
        const uint32_t p2 = p1 + 48;
        const float x3 = at<float>(p2 + 4);
        const float x4 = at<float>(p2 + 8);
        const float x5 = at<float>(p2 + 12);
        const uint32_t p3 = fr + 48;
        at<float>(p3) = vumul(fin(at<float>(p2)), x2);
        at<float>(p3 + 4) = vumul(fin(x3), x2);
        at<float>(p3 + 8) = vumul(fin(x4), x2);
        at<float>(p3 + 12) = x5;
        const uint32_t p4 = at<int32_t>(p1 + 308);
        const float x6 = at<float>(p4 + 4);
        const float x7 = at<float>(p4 + 8);
        const float x8 = at<float>(p4 + 12);
        const uint32_t p5 = fr + 48;
        const float x9 = at<float>(p5 + 4);
        const float x10 = at<float>(p5 + 8);
        at<float>(p4) = vuadd(fin(at<float>(p4)), fin(at<float>(p5)));
        at<float>(p4 + 4) = vuadd(fin(x6), fin(x9));
        at<float>(p4 + 8) = vuadd(fin(x7), fin(x10));
        at<float>(p4 + 12) = x8;
        const uint32_t p6 = at<int32_t>(p1 + 308);
        at<float>(p6 + 4) = fin(at<float>(p6 + 4)) + fin(g::f32_014664f8) * -14.699999f * 0.5f * x2 * x2;
        tick(8);
        GetCollisionDB(fr, g::a_01465880, at<int32_t>(p1 + 308), at<int32_t>(p1 + 312), 0.5f, fr);
        const int32_t n3 = slot::SlideCollisionFinder4D(fr + 64, at<int32_t>(p1 + 312), at<int32_t>(p1 + 308), fr, 0, 0.5f, 0.0009999999f, fr, xd, nd, 0x1385954u);
        uint64_t w3 = vu.hget(2);
        uint64_t w4 = vu.hget(3);
        if (n3 == 0)
        {
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 192, (int16_t)toint(fdiv(x1 * fin(g::f32_014657d0) * 32768.0f, 3.1415925f)), fr + 32, fr, xd, nd, 0x1385a9cu);
            const uint32_t p7 = at<int32_t>(p1 + 316);
            const uint32_t p8 = fr + 192;
            const float x11 = fin(at<float>(p8));
            const float x12 = fin(at<float>(p8 + 4));
            const float x13 = fin(at<float>(p8 + 8));
            const float x14 = fin(at<float>(p8 + 12));
            const float x15 = fin(at<float>(p7));
            const float x16 = fin(at<float>(p7 + 4));
            const float x17 = fin(at<float>(p7 + 8));
            const float x18 = fin(at<float>(p7 + 12));
            at<float>(p7) = vuadd(vuadd(vumul(x15, x14), vumul(x11, x18)), vusub(vumul(x16, x13), vumul(x12, x17)));
            at<float>(p7 + 4) = vuadd(vuadd(vumul(x16, x14), vumul(x12, x18)), vusub(vumul(x17, x11), vumul(x13, x15)));
            at<float>(p7 + 8) = vuadd(vuadd(vumul(x17, x14), vumul(x13, x18)), vusub(vumul(x15, x12), vumul(x11, x16)));
            at<float>(p7 + 12) = vusub(vumul(x14, x18), vuadd(vuadd(vumul(x11, x15), vumul(x12, x16)), vumul(x13, x17)));
        }
        else
        {
            q128 q1 = at<q128>(fr + 64);
            at<q128>(at<int32_t>(p1 + 308)) = q1;
            const uint32_t p9 = at<int32_t>(p1 + 308);
            const uint32_t p10 = at<int32_t>(p1 + 312);
            const float x19 = at<float>(p9 + 4);
            const float x20 = at<float>(p9 + 8);
            const float x21 = at<float>(p9 + 12);
            const float x22 = at<float>(p10 + 4);
            const float x23 = at<float>(p10 + 8);
            const float x24 = at<float>(p10 + 12);
            const uint32_t p11 = fr + 208;
            at<float>(p11) = vusub(fin(at<float>(p9)), fin(at<float>(p10)));
            at<float>(p11 + 4) = vusub(fin(x19), fin(x22));
            at<float>(p11 + 8) = vusub(fin(x20), fin(x23));
            at<float>(p11 + 12) = vusub(fin(x21), fin(x24));
            const uint32_t p12 = fr + 208;
            const float x25 = fin(at<float>(p12));
            const float x26 = fin(at<float>(p12 + 4));
            const float x27 = fin(at<float>(p12 + 8));
            const float x28 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x25, x25)), vumul(1.0f, vumul(x26, x26))), vumul(1.0f, vumul(x27, x27))));
            const float x29 = x28 + x28;
            const uint32_t p13 = fr + 208;
            const float x30 = fin(at<float>(p13));
            const float x31 = fin(at<float>(p13 + 4));
            const float x32 = fin(at<float>(p13 + 8));
            const float x33 = at<float>(p13 + 12);
            const float x34 = vuadd(vuadd(vumul(1.0f, vumul(x30, x30)), vumul(1.0f, vumul(x31, x31))), vumul(1.0f, vumul(x32, x32)));
            const float x35 = vursqrt(1.0f, x34);
            const uint32_t p14 = fr + 208;
            at<float>(p14) = vumul(x30, x35);
            at<float>(p14 + 4) = vumul(x31, x35);
            at<float>(p14 + 8) = vumul(x32, x35);
            at<float>(p14 + 12) = x33;
            const uint32_t p15 = fr + 208;
            const float x36 = fin(at<float>(p15));
            const float x37 = fin(at<float>(p15 + 4));
            const float x38 = fin(at<float>(p15 + 8));
            const float x39 = fin(g::f32_001e0fb0);
            const float x40 = fin(g::f32_001e0fb4);
            const float x41 = fin(g::f32_001e0fb8);
            const uint32_t p16 = fr + 192;
            at<float>(p16) = vusub(vumul(x37, x41), vumul(x40, x38));
            at<float>(p16 + 4) = vusub(vumul(x38, x39), vumul(x41, x36));
            at<float>(p16 + 8) = vusub(vumul(x36, x40), vumul(x39, x37));
            at<float>(p16 + 12) = vusub(x34, x34);
            vu.hset(2, q1.hi);
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 224, (int16_t)toint(fdiv(x29 * 32768.0f, 3.1415925f)), fr + 192, fr, xd, nd, 0x1385a20u);
            const uint32_t p17 = at<int32_t>(p1 + 316);
            const uint32_t p18 = fr + 224;
            const float x42 = fin(at<float>(p18));
            const float x43 = fin(at<float>(p18 + 4));
            const float x44 = fin(at<float>(p18 + 8));
            const float x45 = fin(at<float>(p18 + 12));
            const float x46 = fin(at<float>(p17));
            const float x47 = fin(at<float>(p17 + 4));
            const float x48 = fin(at<float>(p17 + 8));
            const float x49 = fin(at<float>(p17 + 12));
            at<float>(p17) = vuadd(vuadd(vumul(x46, x45), vumul(x42, x49)), vusub(vumul(x47, x44), vumul(x43, x48)));
            at<float>(p17 + 4) = vuadd(vuadd(vumul(x47, x45), vumul(x43, x49)), vusub(vumul(x48, x42), vumul(x44, x46)));
            at<float>(p17 + 8) = vuadd(vuadd(vumul(x48, x45), vumul(x44, x49)), vusub(vumul(x46, x43), vumul(x42, x47)));
            at<float>(p17 + 12) = vusub(vumul(x45, x49), vuadd(vuadd(vumul(x42, x46), vumul(x43, x47)), vumul(x44, x48)));
            q128 q2 = at<q128>(fr + 192);
            const float x50 = g::f32_014657d4;
            at<q128>(fr + 32) = q2;
            w3 = q1.hi;
            w4 = q2.hi;
            x1 = x29 * fin(x50);
        }
        const uint32_t p19 = at<int32_t>(p1 + 316);
        const float x51 = fin(at<float>(p19));
        const float x52 = fin(at<float>(p19 + 4));
        const float x53 = fin(at<float>(p19 + 8));
        const float x54 = fin(at<float>(p19 + 12));
        const float x55 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x51, x51), vumul(x52, x52)), vumul(x53, x53)), vumul(x54, x54)));
        at<float>(p19) = vumul(x51, x55);
        at<float>(p19 + 4) = vumul(x52, x55);
        at<float>(p19 + 8) = vumul(x53, x55);
        at<float>(p19 + 12) = vumul(x54, x55);
        const int32_t n4 = at<int32_t>(p1 + 312);
        const int32_t n5 = at<int32_t>(p1 + 308);
        const float x56 = g::f32_014657d4;
        vu.hset(2, w3);
        vu.hset(3, w4);
        tick(8);
        charrootdyn_getvelocity(p1 + 48, n5, n4, x56);
        slot::UpdateLayoutClassSimpleGeometry(p1, g::f32_014657d4, fr, xd, nd, 0x1385b20u);
        const int32_t n6 = at<int32_t>(p1 + 344);
        tick(8);
        iosTransMatrixF(n6, n6, 0.0f, 0.5f, 0.0f, fr, xd);
        slot::UpdateLayoutClassGeometry(p1, fr, xd, nd, 0x1385b44u);
        float x57{};
        slot::scrRun(fr, x57, nd, 0x1385b4cu);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        if (n2 - 1 == -1)
        {
            r_f0 = x57;
            return -1;
        }
        n2 -= 1;
    }
}

// gamecore_sub_01386308 (0x1386308)
int32_t gamecore_sub_01386308(uint32_t p1, gptr<S7645> p2, gptr<S7646> p3, gptr<S7647> p4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    at<int32_t>(fr) = p1;
    at<int32_t>(p1) = 0;
    at<int32_t>(p1 + 4) = 0;
    uint32_t n1 = p3->i32_0000;
    uint32_t p5{};
    if ((n1 >> 24 & 0x60u) == 96)
        p5 = p3;
    else
    {
        int32_t n2 = (uint32_t)p3 + 4;
        for (;;)
        {
            n1 = at<int32_t>(n2);
            if ((n1 >> 24 & 0x60u) == 96)
            {
                p5 = n2;
                break;
            }
            n2 += 4;
        }
    }
    const uint32_t n3 = n1 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n3 & 3) << 2) + 21399120) * (((n3 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n1 >> 16);
    const int32_t n4 = at<int32_t>(fr + 4);
    p2->i32_0000 = at<int32_t>(p5 + 4) & 0x7fffu;
    const uint32_t p6 = p5 + 4 + (n4 << 2);
    uint32_t n5 = at<int32_t>(p6);
    int32_t n6{};
    if ((n5 >> 24 & 0x60u) == 96)
        n6 = p6;
    else
    {
        n6 = p6 + 4;
        for (;;)
        {
            n5 = at<int32_t>(n6);
            if ((n5 >> 24 & 0x60u) == 96)
                break;
            n6 += 4;
        }
    }
    const uint32_t n7 = n5 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n7 & 3) << 2) + g::a_01468650) * (((n7 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n5 >> 16);
    at<int32_t>(p1 + 8) = n6 + 4;
    const uint64_t w1 = p4->u64_0018;
    const uint32_t p7 = n6 + 4 + (at<int32_t>(fr + 4) << 2);
    int32_t n8{};
    if ((w1 & 0x30ull) == 0ull)
        n8 = p7;
    else
    {
        uint32_t n9 = at<int32_t>(p7);
        int32_t n10{};
        if ((n9 >> 24 & 0x60u) == 96)
            n10 = p7;
        else
        {
            n10 = p7 + 4;
            for (;;)
            {
                n9 = at<int32_t>(n10);
                if ((n9 >> 24 & 0x60u) == 96)
                    break;
                n10 += 4;
            }
        }
        const uint32_t n11 = n9 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n11 & 3) << 2) + g::a_01468650) * (((n11 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n9 >> 16);
        n8 = n10 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if (p4->i32_001c != 0)
    {
        uint32_t n12 = at<int32_t>(n8);
        if ((n12 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n12 = at<int32_t>(n8);
                if ((n12 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n13 = n12 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n13 & 3) << 2) + g::a_01468650) * (((n13 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n12 >> 16);
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if (((uint64_t)((int64_t)(w1 << 30) >> 32) & 1ull) != 0ull)
    {
        uint32_t n14 = at<int32_t>(n8);
        if ((n14 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n14 = at<int32_t>(n8);
                if ((n14 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n15 = n14 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n15 & 3) << 2) + g::a_01468650) * (((n15 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n14 >> 16);
        at<int32_t>(p1) = n8 + 4;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if ((at<int32_t>(at<int32_t>(p1 + 12) + 24) & 1) != 0)
    {
        uint32_t n16 = at<int32_t>(n8);
        if ((n16 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n16 = at<int32_t>(n8);
                if ((n16 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n17 = n16 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n17 & 3) << 2) + g::a_01468650) * (((n17 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n16 >> 16);
        at<int32_t>(p1 + 4) = n8 + 4;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if ((uint32_t)p4->i32_001c < 2u && ((uint64_t)((int64_t)(p4->u64_0018 << 27) >> 32) & 1ull) == 0ull)
        return n8;
    uint32_t n18 = at<int32_t>(n8);
    if ((n18 >> 24 & 0x60u) != 96)
    {
        n8 += 4;
        for (;;)
        {
            n18 = at<int32_t>(n8);
            if ((n18 >> 24 & 0x60u) == 96)
                break;
            n8 += 4;
        }
    }
    const uint32_t n19 = n18 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n19 & 3) << 2) + g::a_01468650) * (((n19 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n18 >> 16);
    return n8 + 4 + (at<int32_t>(fr + 4) << 2);
}

// gamecore_sub_01386B98 (0x1386b98)
void gamecore_sub_01386B98()
{
    int32_t n1 = 0;
    uint32_t p1 = 18768528;
    int32_t n2 = 0;
    for (;;)
    {
        uint32_t p2 = (n1 << 3) + 18768556;
        int32_t n3 = 3;
        for (;;)
        {
            if (at<int32_t>(p2) == 0)
                at<int32_t>(p1 + 108) = 0;
            else
            {
                at<int32_t>(p2) = 0;
                at<int32_t>(p2 + 4) = 0;
                at<int32_t>(p2 + 8) = 0;
                at<int32_t>(p1 + 108) = 0;
            }
            int32_t n4 = at<int32_t>(p1 + 28);
            uint32_t p3 = p1 + 28;
            int32_t n5 = 0;
            while (n4 == 0)
            {
                if (n5 + 1 >= 4)
                {
                    const float x1 = g::f32_014657c8;
                    at<int32_t>(p1 + 4) = 0;
                    at<float>(p1 + 24) = x1;
                    at<int32_t>(p1 + 8) = n2;
                    at<int32_t>(p1 + 12) = 0;
                    at<int32_t>(p1 + 16) = 0;
                    at<int32_t>(p1 + 20) = 0;
                    break;
                }
                n4 = at<int32_t>(p3 + 16);
                p3 += 16;
                n5 += 1;
            }
            if (n3 - 1 < 0)
                break;
            p2 += 16;
            n3 -= 1;
        }
        if (n2 + 1 >= 8)
            return;
        n1 += 15;
        p1 += 120;
        n2 += 1;
    }
}

// gamecore_sub_01386EF8 (0x1386ef8)
void gamecore_sub_01386EF8(gptr<S7662> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n2 = at<int32_t>(linked<0x1386f00u, 0x1386f30u>());
    const int32_t n3 = at<int32_t>(linked<0x1386f04u, 0x1386f34u>());
    const int32_t n4 = at<int32_t>(linked<0x1386f0cu, 0x1386f38u>());
    const int32_t n5 = at<int32_t>(linked<0x1386f10u, 0x1386f3cu>());
    const int32_t n6 = at<int32_t>(linked<0x1386f14u, 0x1386f40u>());
    const int32_t n7 = at<int32_t>(linked<0x1386f18u, 0x1386f44u>());
    const int32_t n8 = at<int32_t>(linked<0x1386f08u, 0x1386f48u>());
    at<int32_t>(fr + 32) = at<int32_t>(linked<0x1386efcu, 0x1386f28u>());
    at<int32_t>(fr + 36) = n2;
    at<int32_t>(fr + 40) = n3;
    at<int32_t>(fr + 44) = n8;
    at<int32_t>(fr + 48) = n4;
    at<int32_t>(fr + 52) = n5;
    at<int32_t>(fr + 56) = n6;
    at<int32_t>(fr + 60) = n7;
    const uint64_t w1 = at<un64>(fr + 40);
    const uint64_t w2 = at<un64>(fr + 48);
    const uint64_t w3 = at<un64>(fr + 56);
    at<un64>(fr) = at<un64>(fr + 32);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    uint32_t p2 = (uint32_t)p1 + 28;
    int32_t n9 = 0;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p2) != 0)
        {
            uint32_t nd{};
            float xd{};
            if (n1 != 0)
            {
                slot::SetGeometryPointerGlobalState(at<int32_t>(p2 + 4) + 208, g::a_001e0fd0, g::a_001e0f40, xd, nd, 0x1386ffcu);
                slot::get_particle_effect_id_from_sheet(at<int32_t>(fr + ((p1->i32_0000 << 2) + n9 << 2)), xd, nd, 0x1387018u);
                slot::stop_particle_emitter_geometry_pointer_reference(at<int32_t>(p2), fr, xd, nd, 0x1387024u);
            }
            slot::get_particle_effect_id_from_sheet(at<int32_t>(fr + ((p1->i32_0000 << 2) + n9 << 2)), xd, nd, 0x1387040u);
            slot::end_particle_emitter(at<int32_t>(p2), 0, fr, xd, nd, 0x1387050u);
            at<int32_t>(p2 + 8) = 3;
            at<int32_t>(p2 + 12) = p1;
        }
        if (n9 + 1 >= 4)
            return;
        p2 += 16;
        n9 += 1;
    }
}

// gamecore_sub_01387270 (0x1387270)
int32_t gamecore_sub_01387270(uint32_t p1, gptr<S7677> p2, gptr<S7678> p3, gptr<S7679> p4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    at<int32_t>(fr) = p1;
    at<int32_t>(p1) = 0;
    at<int32_t>(p1 + 8) = 0;
    at<int32_t>(p1 + 4) = 0;
    uint32_t n1 = p3->i32_0000;
    uint32_t p5{};
    if ((n1 >> 24 & 0x60u) == 96)
        p5 = p3;
    else
    {
        int32_t n2 = (uint32_t)p3 + 4;
        for (;;)
        {
            n1 = at<int32_t>(n2);
            if ((n1 >> 24 & 0x60u) == 96)
            {
                p5 = n2;
                break;
            }
            n2 += 4;
        }
    }
    const uint32_t n3 = n1 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n3 & 3) << 2) + 21399296) * (((n3 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n1 >> 16);
    const int32_t n4 = at<int32_t>(fr + 4);
    p2->i32_0000 = at<int32_t>(p5 + 4) & 0x7fffu;
    const uint32_t p6 = p5 + 4 + (n4 << 2);
    uint32_t n5 = at<int32_t>(p6);
    int32_t n6{};
    if ((n5 >> 24 & 0x60u) == 96)
        n6 = p6;
    else
    {
        n6 = p6 + 4;
        for (;;)
        {
            n5 = at<int32_t>(n6);
            if ((n5 >> 24 & 0x60u) == 96)
                break;
            n6 += 4;
        }
    }
    const uint32_t n7 = n5 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n7 & 3) << 2) + g::a_01468700) * (((n7 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n5 >> 16);
    at<int32_t>(p1 + 12) = n6 + 4;
    uint64_t w1 = p4->u64_0018;
    const uint32_t p7 = n6 + 4 + (at<int32_t>(fr + 4) << 2);
    int32_t n8{};
    if ((w1 & 0x30ull) == 0ull)
        n8 = p7;
    else
    {
        uint32_t n9 = at<int32_t>(p7);
        int32_t n10{};
        if ((n9 >> 24 & 0x60u) == 96)
            n10 = p7;
        else
        {
            n10 = p7 + 4;
            for (;;)
            {
                n9 = at<int32_t>(n10);
                if ((n9 >> 24 & 0x60u) == 96)
                    break;
                n10 += 4;
            }
        }
        const uint32_t n11 = n9 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n11 & 3) << 2) + g::a_01468700) * (((n11 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n9 >> 16);
        n8 = n10 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if (p4->i32_001c != 0)
    {
        uint32_t n12 = at<int32_t>(n8);
        if ((n12 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n12 = at<int32_t>(n8);
                if ((n12 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n13 = n12 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n13 & 3) << 2) + g::a_01468700) * (((n13 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n12 >> 16);
        at<int32_t>(p1 + 8) = n8 + 4;
        w1 = p4->u64_0018;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if (((uint64_t)((int64_t)(w1 << 30) >> 32) & 1ull) != 0ull)
    {
        uint32_t n14 = at<int32_t>(n8);
        if ((n14 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n14 = at<int32_t>(n8);
                if ((n14 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n15 = n14 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n15 & 3) << 2) + g::a_01468700) * (((n15 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n14 >> 16);
        at<int32_t>(p1 + 4) = n8 + 4;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if ((at<int32_t>(at<int32_t>(p1 + 16) + 24) & 1) != 0)
    {
        uint32_t n16 = at<int32_t>(n8);
        if ((n16 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n16 = at<int32_t>(n8);
                if ((n16 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n17 = n16 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n17 & 3) << 2) + g::a_01468700) * (((n17 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n16 >> 16);
        at<int32_t>(p1) = n8 + 4;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if ((uint32_t)p4->i32_001c < 2u && ((uint64_t)((int64_t)(p4->u64_0018 << 27) >> 32) & 1ull) == 0ull)
        return n8;
    uint32_t n18 = at<int32_t>(n8);
    if ((n18 >> 24 & 0x60u) != 96)
    {
        n8 += 4;
        for (;;)
        {
            n18 = at<int32_t>(n8);
            if ((n18 >> 24 & 0x60u) == 96)
                break;
            n8 += 4;
        }
    }
    const uint32_t n19 = n18 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n19 & 3) << 2) + g::a_01468700) * (((n19 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n18 >> 16);
    return n8 + 4 + (at<int32_t>(fr + 4) << 2);
}

// gamecore_sub_013876E0 (0x13876e0)
int32_t gamecore_sub_013876E0(int32_t n1, gptr<S7685> p1, gptr<S7686> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(7);
    float x2 = vu.get(99);
    float x3 = vu.get(104);
    const uint32_t fr = sp - 256;
    gptr<S9944> p3{};
    int32_t n2{}, n3{}, n4{}, n6{}, n9{}, n13{}, n16{};
    uint32_t p4{}, n5{}, p5{}, p6{}, n7{}, n8{}, p7{}, n10{}, p8{}, p9{}, p10{}, p11{}, p12{}, n11{}, n12{}, p13{}, p14{}, p15{}, p16{}, n14{}, n15{}, p17{}, p18{}, n17{};
    float x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, xd{};
    uint64_t w2{}, w3{};
    at<int32_t>(fr + 132) = n1;
    at<int32_t>(fr + 16) = p1;
    at<int32_t>(fr + 140) = 0;
    p3 = p1->p_0060;
    at<int32_t>(fr + 136) = p1->i32_0050;
    n2 = p3->i32_0000;
    if (n2 != 0)
    {
        p4 = p3;
        x4 = 5e+01f;
        for (;;)
        {
            n3 = at<int32_t>(p4 + 8);
            n4 = at<int32_t>(p4 + 16);
            n5 = at<int32_t>(fr + 136);
            at<int32_t>(fr + 144) = n4 + n2;
            p5 = n5 + n3 * 288;
            if (((uint64_t)((int64_t)(at<uint64_t>(p5 + 24) << 15) >> 32) & 1ull) != 0ull)
            {
L_1387780:;
                for (;;)
                {
                    vu.hset(2, w1);
                    p6 = gamecore_sub_01387270(fr, fr + 128, n4, p5, fr);
                    if (at<int32_t>(fr + 128) != 0)
                    {
                        n6 = 0;
                        n7 = 0;
                        for (;;)
                        {
                            n8 = n6 << 4;
                            n9 = at<int32_t>(n8 + at<int32_t>(fr) + 12);
                            p7 = n8 + at<int32_t>(fr);
                            at<float>(fr + 80) = at<float>(p7);
                            at<float>(fr + 84) = at<float>(p7 + 4);
                            x5 = at<float>(p7 + 8);
                            at<int32_t>(fr + 92) = 0;
                            at<float>(fr + 88) = x5;
                            w2 = at<uint64_t>(fr + 88);
                            at<uint64_t>(fr + 64) = at<uint64_t>(fr + 80);
                            n10 = at<int32_t>(fr + 12);
                            at<uint64_t>(fr + 72) = w2;
                            p8 = n7 + n10;
                            at<float>(fr + 112) = at<float>(p8);
                            at<float>(fr + 116) = at<float>(p8 + 4);
                            x6 = at<float>(p8 + 8);
                            at<float>(fr + 124) = 1.0f;
                            at<float>(fr + 120) = x6;
                            w3 = at<uint64_t>(fr + 120);
                            at<uint64_t>(fr + 96) = at<uint64_t>(fr + 112);
                            at<uint64_t>(fr + 104) = w3;
                            p9 = fr + 80;
                            at<float>(p9) = 0.0f;
                            at<float>(p9 + 4) = 0.0f;
                            at<float>(p9 + 8) = 0.0f;
                            at<float>(p9 + 12) = 1.0f;
                            p10 = fr + 64;
                            x7 = at<float>(p10);
                            x8 = at<float>(p10 + 4);
                            x9 = at<float>(p10 + 8);
                            x10 = at<float>(p10 + 12);
                            x11 = asfloat((uint32_t)toint(x7));
                            x12 = asfloat((uint32_t)toint(x8));
                            x13 = asfloat((uint32_t)toint(x9));
                            x14 = asfloat((uint32_t)toint(x10));
                            x3 = vuitof(asint(x11));
                            p11 = fr + 32;
                            at<float>(p11) = x11;
                            at<float>(p11 + 4) = x12;
                            at<float>(p11 + 8) = x13;
                            at<float>(p11 + 12) = x14;
                            p12 = fr + 48;
                            at<float>(p12) = vusub(fin(x7), x3);
                            at<float>(p12 + 4) = vusub(fin(x8), vuitof(asint(x12)));
                            at<float>(p12 + 8) = vusub(fin(x9), vuitof(asint(x13)));
                            at<float>(p12 + 12) = vusub(fin(x10), vuitof(asint(x14)));
                            if (n9 <= 0)
                            {
                                x15 = vusub(0.0f, 0.0f);
                                x16 = vusub(0.0f, 0.0f);
                                x17 = vusub(0.0f, 0.0f);
                                x2 = vusub(1.0f, 1.0f);
                            }
                            else
                            {
                                n11 = at<int32_t>(at<int32_t>(fr + 132) + 352);
                                n12 = 0;
                                n13 = 0;
                                for (;;)
                                {
                                    x3 = at<float>(fr + 48 + n12);
                                    x18 = fin(x3);
                                    p13 = (at<int32_t>(fr + 32 + n12) << 6) + n11;
                                    p14 = fr + 80;
                                    p15 = fr + 96;
                                    x19 = fin(at<float>(p15));
                                    x20 = fin(at<float>(p15 + 4));
                                    x21 = fin(at<float>(p15 + 8));
                                    x22 = fin(at<float>(p15 + 12));
                                    x1 = at<float>(p13 + 12);
                                    x15 = vuadd(fin(at<float>(p14)), vumul(vuadd(vuadd(vuadd(vumul(fin(at<float>(p13)), x19), vumul(fin(at<float>(p13 + 16)), x20)), vumul(fin(at<float>(p13 + 32)), x21)), vumul(fin(at<float>(p13 + 48)), x22)), x18));
                                    x16 = vuadd(fin(at<float>(p14 + 4)), vumul(vuadd(vuadd(vuadd(vumul(fin(at<float>(p13 + 4)), x19), vumul(fin(at<float>(p13 + 20)), x20)), vumul(fin(at<float>(p13 + 36)), x21)), vumul(fin(at<float>(p13 + 52)), x22)), x18));
                                    x17 = vuadd(fin(at<float>(p14 + 8)), vumul(vuadd(vuadd(vuadd(vumul(fin(at<float>(p13 + 8)), x19), vumul(fin(at<float>(p13 + 24)), x20)), vumul(fin(at<float>(p13 + 40)), x21)), vumul(fin(at<float>(p13 + 56)), x22)), x18));
                                    x2 = vuadd(fin(at<float>(p14 + 12)), vumul(vuadd(vuadd(vuadd(vumul(fin(x1), x19), vumul(fin(at<float>(p13 + 28)), x20)), vumul(fin(at<float>(p13 + 44)), x21)), vumul(fin(at<float>(p13 + 60)), x22)), x18));
                                    p16 = fr + 80;
                                    at<float>(p16) = x15;
                                    at<float>(p16 + 4) = x16;
                                    at<float>(p16 + 8) = x17;
                                    at<float>(p16 + 12) = x2;
                                    if (n13 + 1 >= n9)
                                        break;
                                    n12 = n13 + 1 << 2;
                                    n13 += 1;
                                }
                            }
                            x23 = p2->f32_000c;
                            x24 = vusub(x15, fin(p2->f32_0000));
                            x25 = vusub(x16, fin(p2->f32_0004));
                            x26 = vusub(x17, fin(p2->f32_0008));
                            x27 = vumul(x25, x25);
                            x28 = vumul(x26, x26);
                            x29 = asfloat((uint32_t)(asint(vuadd(0.0f, vusqrt(vuadd(vuadd(vumul(x24, x24), x27), x28)))) | 0));
                            if (fin(x29) >= fin(x4))
                                n14 = at<int32_t>(fr + 128);
                            else
                            {
                                at<int32_t>(fr + 140) = at<int32_t>(fr + 8) + (n6 * at<int32_t>(p5 + 28) << 2);
                                n14 = at<int32_t>(fr + 128);
                                x4 = x29;
                            }
                            if ((uint32_t)(n6 + 1) >= n14)
                            {
                                w1 = (uint64_t)(uint32_t)asint(x28) | sx64(asint(x23)) << 32;
                                break;
                            }
                            n6 += 1;
                            n7 += 12;
                        }
                    }
                    if ((at<uint8_t>(p6 + 3) & 0x60u) != 96)
                    {
                        n15 = at<int32_t>(fr + 144);
                        p17 = p6 + 4;
                        while (p17 < n15)
                        {
                            if ((at<uint8_t>(p17 + 3) & 0x60u) == 96)
                            {
                                n4 = p17;
                                goto L_1387780;
                            }
                            p17 += 4;
                        }
                        break;
                    }
                    n4 = p6;
                }
            }
            n2 = at<int32_t>(p4 + 32);
            if (n2 == 0)
                break;
            p4 += 32;
        }
    }
    p18 = at<int32_t>(fr + 140);
    if (p18 == 0)
        n16 = 0;
    else
    {
        n17 = at<int32_t>(p18);
        vu.hset(2, w1);
        setBossDeathEffect((uint16_t)n17, n17 >> 16, 0.049999997f, xd);
        n16 = 1;
    }
    vu.set(7, x1);
    vu.set(99, x2);
    vu.set(104, x3);
    vu.hset(2, w1);
    return n16;
}

// effectSetDamageWork (0x1387a10)
void effectSetDamageWork(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    n2 = slot::GetDamageClass(n1, fr, xd, nd, 0x1387a50u);
    slot::CopyGeometryPointer(18768464, n2 + 16, xd, nd, 0x1387a64u);
    n3 = g::i32_011e6248;
    if (n3 >= 10)
    {
        x2 = g::f32_011e6220;
        if (!xle(x2, x1))
            goto L_1387ac8;
        g::f32_011e6220 = x1;
        slot::CopyGeometryPointer(18767776, n2 + 16, xd, nd, 0x1387ac4u);
    }
    else
    {
        at<float>((n3 << 2) + 18768416) = x1;
        slot::CopyGeometryPointer((g::i32_011e6248 << 6) + 18767776, n2 + 16, xd, nd, 0x1387a94u);
        g::i32_011e6248 = g::i32_011e6248 + 1;
    }
L_1387ac8:;
    if (g::i32_011e6248 <= 0)
        return;
    n4 = 0;
    n5 = 640;
    for (;;)
    {
        if (n4 < g::i32_011e6248)
        {
            n6 = (n4 << 6) + 18767776;
            n7 = (n4 << 2) + 18768416;
            n8 = n6;
            n9 = n4;
            for (;;)
            {
                x3 = at<float>(n5 + 18767776);
                x4 = at<float>(n7);
                if (!xlt(x4, x3))
                    n10 = g::i32_011e6248;
                else
                {
                    at<float>(n5 + 18767776) = x4;
                    at<float>(n7) = (float)toint(x3);
                    slot::CopyGeometryPointer(fr, n6, xd, nd, 0x1387b50u);
                    slot::CopyGeometryPointer(n6, n8, xd, nd, 0x1387b5cu);
                    slot::CopyGeometryPointer(n8, fr, xd, nd, 0x1387b68u);
                    n10 = g::i32_011e6248;
                }
                if (n9 + 1 >= n10)
                    break;
                n7 += 4;
                n8 += 64;
                n9 += 1;
            }
        }
        if (n4 + 1 >= g::i32_011e6248)
            return;
        n4 += 1;
        n5 += 4;
    }
}

// gamecore_sub_01387BC8 (0x1387bc8)
int32_t gamecore_sub_01387BC8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const uint32_t n2 = linkhi<0x1387c04u>();
    tick(8);
    const int32_t n3 = _SCRSetupLWSIgnorePause(at<int32_t>(linked<0x1387bc8u, 0x1387bd8u>()), 0, g::a_001e0fd0, g::a_001e0f40, n1, fr);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::texSearchMopByName(g::a_01468710, 0, 0, 0, 0, fr, xd, nd, 0x1387c34u);
    const uint32_t p2 = at<int32_t>(p1 + 32);
    const uint32_t p3 = at<int32_t>(p2 + 12);
    at<int32_t>(p2 + 100) = 255;
    at<int32_t>(p2 + 112) = 1;
    at<int32_t>(p2 + 104) = 1;
    at<int32_t>(p2 + 96) = 0;
    at<int16_t>(p3 + 8) = 0;
    at<int16_t>(p3 + 10) = 0;
    tick(8);
    texClutReset(p1);
    tick(8);
    PauseGame(1, sx64(0));
    slot::sePlaySystemSound(at<int32_t>(linked<0x1387c7cu, 0x1387c84u>()), 0, fr, xd, nd, 0x1387c88u);
    slot::_SCRStartLWSIgnorePause(n3, -1, 3, 0, fr, xd, nd, 0x1387c9cu);
    float x1 = 0.0f;
    for (;;)
    {
        tick(32);
        tick(8);
        fsEffectSetParam(at<int32_t>(n2 + linklo<0x1387cacu>()));
        const float x2 = g::f32_014657c0;
        at<int32_t>(p2 + 32 + 76) = 16;
        const float x3 = x1 + fin(x2);
        const int32_t n4 = slot::texClutScrollOne(p2, p2 + 32, p3, toint((float)toint(x3 * 3e+01f) - (float)toint(x1 * 3e+01f)), 1, fr, xd, nd, 0x1387d08u);
        if (n4 != 0)
            break;
        at<int32_t>(p2 + 32 + 76) = 0;
        slot::scrRun(fr, xd, nd, 0x1387d38u);
        x1 = x3;
    }
    at<int32_t>(p2 + 32 + 76) = 0;
    tick(8);
    fadeOut(0, 0, 1.0f, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n5 = fadeCheck();
        if (n5 == 0)
            break;
        tick(8);
        fsEffectSetParam(at<int32_t>(n2 + linklo<0x1387d44u>()));
        slot::scrRun(fr, xd, nd, 0x1387d50u);
    }
    slot::scrRunM(90, fr, xd, nd, 0x1387d68u);
    tick(8);
    fadeIn(1, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 0.39999998f, fr);
    return ReleaseGame(1);
}

// effect_blood_init (0x1387db8)
int32_t effect_blood_init(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::iosMallocAlign(n1, n2 * 48, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x1387e10u);
    g::f32_01466528 = x3;
    g::f32_01466518 = x6;
    g::f32_01466510 = x4;
    g::f32_01466514 = x5;
    g::i32_0146651c = n2;
    g::f32_01466520 = x1;
    g::f32_01466524 = x2;
    if (n2 > 0)
    {
        int32_t n9 = n8 + 36;
        for (;;)
        {
            tick(32);
            at<int32_t>(n9) = 0;
            if (n2 - 1 == 0)
                break;
            n2 -= 1;
            n9 += 48;
        }
    }
    slot::CopyGeometryPointer(18768464, g::a_0118cf90, xd, nd, 0x1387e88u);
    return n8;
}

// effect_blood_free (0x1387eb8)
float effect_blood_free(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    uint32_t nd{};
    float x1{};
    slot::iosFree(n1, n2, n3, n4, n5, n6, n7, n8, sp, x1, nd, 0x0u);
    return x1;
}

// effect_blood_frame (0x1387ed0)
void effect_blood_frame(gptr<S7653> p1, uint32_t n1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(10));
    float x1 = vu.get(99);
    float x2 = vu.get(104);
    if (g::i32_0146651c > 0)
    {
        uint32_t p2 = p1;
        int32_t n2 = 0;
        for (;;)
        {
            const uint32_t n3 = at<int32_t>(p2 + 36);
            if (n3 != 0)
            {
                x1 = at<float>(p2 + 12);
                const uint64_t w5 = mmi_psrlw(mmi_pceqw(0ull, 0ull), 24u);
                w3 = mmi_psrlw(mmi_pceqw(0ull, 0ull), 24u);
                const float x3 = vx::min(vx::max(vx::add(at<float>(p2), at<float>(p2 + 16)), 0.0f), vx::itof(asint(asfloat((uint32_t)w5)), 0x1.0000000000000p+0f));
                const float x4 = vx::min(vx::max(vx::add(at<float>(p2 + 4), at<float>(p2 + 20)), 0.0f), vx::itof(asint(asfloat((uint32_t)(w5 >> 32))), 0x1.0000000000000p+0f));
                const float x5 = vx::min(vx::max(vx::add(at<float>(p2 + 8), at<float>(p2 + 24)), 0.0f), vx::itof(asint(asfloat((uint32_t)w3)), 0x1.0000000000000p+0f));
                at<float>(p2) = x3;
                at<float>(p2 + 4) = x4;
                at<float>(p2 + 8) = x5;
                at<float>(p2 + 12) = x1;
                x2 = asfloat((uint32_t)vx::ftoi(x3, 0x1.0000000000000p+0f));
                w2 = (uint64_t)(uint32_t)asint(asfloat((uint32_t)vx::ftoi(x5, 0x1.0000000000000p+0f))) | sx64(asint(asfloat((uint32_t)vx::ftoi(x1, 0x1.0000000000000p+0f)))) << 32;
                w4 = mmi_pach(0ull, 0ull);
                w1 = mmi_pacb(0ull, 0ull);
                at<int32_t>(n3 + n1) = (uint32_t)mmi_pacb(mmi_pach((uint64_t)(uint32_t)asint(x2) | sx64(asint(asfloat((uint32_t)vx::ftoi(x4, 0x1.0000000000000p+0f)))) << 32, w2), w4);
                const int32_t n4 = at<int32_t>(p2 + 32);
                at<int32_t>(p2 + 32) = n4 - 1;
                if (n4 - 1 <= 0)
                    at<int32_t>(p2 + 36) = 0;
            }
            if (!(n2 + 1 < at<int32_t>(g::a_0146651c)))
                break;
            p2 += 48;
            n2 += 1;
        }
    }
    vu.set(99, x1);
    vu.set(104, x2);
    vu.hset(2, w1);
    vu.hset(8, w2);
    vu.hset(9, w3);
    vu.hset(10, w4);
}

// effect_blood_set (0x1387f70)
void effect_blood_set(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1387f98u);
    const int32_t n3 = slot::GetDamageClass(n1, fr, xd, nd, 0x1387fa4u);
    if (at<int32_t>(n3) != 3)
        return;
    slot::GetGeometryPointerPosition(fr, 18768464, fr, xd, nd, 0x1387fc4u);
    slot::gamecore_sub_01386770(n2, p1, at<int32_t>(at<int32_t>(at<int32_t>(p1 + 324)) + 32), fr, g::f32_01466510, x1, fr, xd, nd, 0x1387ff8u);
}

// createBossBloodParamMenu (0x1388018)
int32_t createBossBloodParamMenu(float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const int32_t n1 = g::i32_014666e0;
    if (n1 != 0)
        return n1;
    float xd{};
    return createParamMenu(g::a_014666b0, 0, x1, x2, x3, x4, x5, x6, x7, x8, sp, xd);
}

// boot_weakpoint_effect (0x13880a8)
void boot_weakpoint_effect(gptr<S7656> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t p2 = p1->i32_0004 * 120;
    const int32_t n1 = p2 + 18768528;
    if (g::i32_014666f0 == 0)
        return;
    if (at<int32_t>(p2 + 18768540) != 0)
    {
        at<float>(p2 + 18768544) = x1;
        at<float>(p2 + 18768552) = g::f32_014657c8;
        return;
    }
    if (fin(x1) == 0.0f)
        return;
    const int32_t n2 = p1->i32_0000;
    at<int32_t>(p2 + 18768540) = 1;
    at<int32_t>(p2 + 18768528) = n2;
    at<int32_t>(p2 + 18768536) = p1->i32_0004;
    uint32_t nd{};
    float x4{};
    slot::gamecore_sub_01386C60(n1, (uint32_t)p1 + 16, fr, x4, nd, 0x1388134u);
    tick(8);
    float xd{};
    gcCreateScriptObj(g::a_01388790, n1, g::a_001e0c88, 4096, 0, 8, x4, fr, xd);
    const float x5 = g::f32_014657c8;
    at<float>(p2 + 18768644) = x3;
    at<float>(p2 + 18768552) = x5;
    at<float>(p2 + 18768544) = x1;
    at<float>(p2 + 18768640) = x2;
}

// boot_weakpoint_hit_effect (0x13881a8)
void boot_weakpoint_hit_effect(gptr<S7687> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    if (g::i32_014666f0 != 0)
    {
        const int32_t n1 = p1->i32_0000;
        const uint32_t p2 = p1->i32_0004 * 120;
        const int32_t n2 = at<int32_t>(linked<0x13881dcu, 0x1388200u>());
        const int32_t n3 = at<int32_t>(linked<0x13881d4u, 0x1388204u>());
        at<int32_t>(p2 + 18768528) = n1;
        at<int32_t>(fr + 16) = n3;
        at<int32_t>(fr + 20) = n2;
        const int32_t n4 = at<int32_t>(p2 + 18768620);
        at<un64>(fr) = at<un64>(fr + 16);
        if (n4 != 0)
            return;
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::get_particle_effect_id_from_sheet(at<int32_t>(fr + (n1 << 2)), xd, nd, 0x138823cu);
        const int32_t n6 = slot::boot_particle_emitter(n5, (uint32_t)p1 + 16, g::a_013888e0, p2 + 18768528, fr, xd, nd, 0x1388254u);
        at<int32_t>(p2 + 18768620) = n6;
        const int32_t n7 = slot::get_particle_emitter_from_emitter_id(n6, xd, nd, 0x1388260u);
        at<int32_t>(p2 + 18768628) = 1;
        at<int32_t>(p2 + 18768624) = n7;
    }
}

// init_weakpoint_effect (0x1388288)
void init_weakpoint_effect(uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const uint32_t n1 = linkhi<0x13882c0u>();
    const uint32_t n2 = linkhi<0x13882c8u>();
    uint32_t p1 = 18768528;
    int32_t n3 = 7;
    for (;;)
    {
        tick(32);
        tick(8);
        gamecore_sub_01386EF8(p1, 1, fr);
        const int32_t n4 = at<int32_t>(n1 + linklo<0x13882e4u>());
        at<int32_t>(fr + 16) = at<int32_t>(n2 + linklo<0x13882e0u>());
        at<int32_t>(fr + 20) = n4;
        const int32_t n5 = at<int32_t>(p1 + 92);
        at<un64>(fr) = at<un64>(fr + 16);
        if (n5 != 0)
        {
            uint32_t nd{};
            float xd{};
            slot::SetGeometryPointerGlobalState(at<int32_t>(p1 + 96) + 208, g::a_001e0fd0, g::a_001e0f40, xd, nd, 0x1388318u);
            slot::get_particle_effect_id_from_sheet(at<int32_t>(fr + (at<int32_t>(p1) << 2)), xd, nd, 0x138832cu);
            slot::stop_particle_emitter_geometry_pointer_reference(at<int32_t>(p1 + 92), fr, xd, nd, 0x1388338u);
            slot::get_particle_effect_id_from_sheet(at<int32_t>(fr + (at<int32_t>(p1) << 2)), xd, nd, 0x138834cu);
            slot::end_particle_emitter(at<int32_t>(p1 + 92), 0, fr, xd, nd, 0x138835cu);
            at<int32_t>(p1 + 100) = 3;
            at<int32_t>(p1 + 104) = p1;
        }
        if (n3 - 1 < 0)
            break;
        p1 += 120;
        n3 -= 1;
    }
    tick(8);
    gamecore_sub_01386B98();
    g::i32_014666f0 = 1;
}

// fadeout_weakpoint_effect (0x13883b0)
int32_t fadeout_weakpoint_effect()
{
    if (g::i32_014666f0 == 0)
        return 21364736;
    int32_t n2 = 7;
    uint32_t p1 = 18768528;
    for (;;)
    {
        at<int32_t>(p1 + 16) = 0;
        at<int32_t>(p1 + 4) = 2;
        if (n2 - 1 < 0)
            return p1 + 120;
        n2 -= 1;
        p1 += 120;
    }
}

// cancel_fadeout_weakpoint_effect (0x13883f8)
int32_t cancel_fadeout_weakpoint_effect()
{
    if (g::i32_014666f0 == 0)
        return 18743296;
    uint32_t p1 = 18768528;
    int32_t n2 = 7;
    for (;;)
    {
        const bool b1 = (uint32_t)(at<int32_t>(p1 + 4) - 2) < 2u;
        if (b1)
            at<int32_t>(p1 + 4) = 0;
        if (n2 - 1 < 0)
            return (int32_t)(b1);
        p1 += 120;
        n2 -= 1;
    }
}

// end_weakpoint_effect (0x1388440)
int32_t end_weakpoint_effect(uint32_t sp)
{
    const uint32_t fr = sp - 112;
    int32_t n1 = g::i32_014666f0;
    if (n1 == 0)
        return n1;
    const uint32_t n2 = linkhi<0x1388478u>();
    const uint32_t n3 = linkhi<0x1388480u>();
    uint32_t p1 = 18768528;
    int32_t n4 = 7;
    for (;;)
    {
        tick(32);
        tick(8);
        gamecore_sub_01386EF8(p1, 1, fr);
        const int32_t n5 = at<int32_t>(n3 + linklo<0x13884acu>());
        at<int32_t>(fr + 16) = at<int32_t>(n2 + linklo<0x13884a8u>());
        at<int32_t>(fr + 20) = n5;
        n1 = at<int32_t>(p1 + 92);
        at<un64>(fr) = at<un64>(fr + 16);
        if (n1 != 0)
        {
            uint32_t nd{};
            float xd{};
            slot::SetGeometryPointerGlobalState(at<int32_t>(p1 + 96) + 208, g::a_001e0fd0, g::a_001e0f40, xd, nd, 0x13884e0u);
            slot::get_particle_effect_id_from_sheet(at<int32_t>(fr + (at<int32_t>(p1) << 2)), xd, nd, 0x13884f4u);
            slot::stop_particle_emitter_geometry_pointer_reference(at<int32_t>(p1 + 92), fr, xd, nd, 0x1388500u);
            slot::get_particle_effect_id_from_sheet(at<int32_t>(fr + (at<int32_t>(p1) << 2)), xd, nd, 0x1388514u);
            n1 = slot::end_particle_emitter(at<int32_t>(p1 + 92), 0, fr, xd, nd, 0x1388524u);
            at<int32_t>(p1 + 100) = 3;
            at<int32_t>(p1 + 104) = p1;
        }
        if (n4 - 1 < 0)
            break;
        p1 += 120;
        n4 -= 1;
    }
    g::i32_014666f0 = 0;
    return n1;
}

// effect_death (0x1388568)
void effect_death(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1388580u);
    slot::GetGeometryPointerPosition(fr, 18768464, fr, xd, nd, 0x1388594u);
    tick(8);
    const int32_t n2 = gamecore_sub_013876E0(p1, at<int32_t>(at<int32_t>(at<int32_t>(p1 + 324)) + 32), fr, fr);
    if (n2 == 0)
        return;
    tick(8);
    const int32_t n3 = bossStatGetActiveBoss();
    tick(8);
    fsEffectCreateSetScriptSheetSeg(n1, n3 + 64, fr);
}

// gamecore_sub_013886E8 (0x13886e8)
int32_t gamecore_sub_013886E8(gptr<S7698> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S9946> p2 = p1->p_000c;
    if (p1->i32_0000 != 0)
    {
        p1->i32_0008 = 0;
        p1->i32_0000 = 0;
        p1->i32_0004 = 0;
    }
    const int32_t n8 = p2->i32_006c;
    const int32_t n9 = p2->i32_0008;
    if (n8 != 0)
    {
        float xd{};
        uint32_t nd{};
        slot::isysRequestDeleteObj(n8, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1388724u);
        p2->i32_006c = 0;
    }
    int32_t n10 = p2->i32_001c;
    uint32_t p3 = (uint32_t)p2 + 28;
    int32_t n11 = 0;
    for (;;)
    {
        tick(32);
        if (n10 != 0)
            return n10;
        if (n11 + 1 >= 4)
        {
            p2->i32_0008 = n9;
            p2->i32_0004 = 0;
            p2->i32_000c = 0;
            p2->i32_0010 = 0;
            p2->i32_0014 = 0;
            p2->f32_0018 = g::f32_014657c8;
            return 21364736;
        }
        n10 = at<int32_t>(p3 + 16);
        p3 += 16;
        n11 += 1;
    }
}

// gamecore_sub_01388790 (0x1388790)
int32_t gamecore_sub_01388790(gptr<S7662> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const float x1 = p1->i32_0000 != 0 ? g::f32_014666ec : g::f32_014666e8;
    const float x2 = fin(x1);
    p1->i32_0004 = 0;
    const int32_t n1 = p1->i32_000c;
    float x3 = g::f32_014657c8;
    p1->f32_0018 = x3;
    if (n1 == 0)
    {
        r_f0 = x3;
        return g::a_01465650;
    }
    int32_t n3 = p1->i32_0004;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        if (n3 == 1)
        {
            slot::gamecore_sub_01387090(p1, fr, xd, nd, 0x1388860u);
            if (x2 < fin(g::f32_014657c8) - fin(p1->f32_0018))
            {
                p1->i32_0010 = 0;
                p1->i32_0004 = 2;
            }
        }
        else if (n3 >= 2)
        {
            if (n3 == 2)
            {
                const int32_t n4 = slot::gamecore_sub_01387090(p1, fr, xd, nd, 0x1388890u);
                if (n4 != 0)
                {
                    tick(8);
                    gamecore_sub_01386EF8(p1, 0, fr);
                    p1->i32_0004 = 3;
                }
            }
        }
        else if (n3 == 0)
        {
            const int32_t n5 = slot::gamecore_sub_01387090(p1, fr, xd, nd, 0x1388840u);
            if (n5 != 0)
            {
                const float x4 = g::f32_014657c8;
                p1->i32_0004 = 1;
                p1->f32_0018 = x4;
            }
        }
        slot::scrRun(fr, x3, nd, 0x13888acu);
        const int32_t n2 = p1->i32_000c;
        if (n2 == 0)
        {
            r_f0 = x3;
            return n2;
        }
        n3 = p1->i32_0004;
    }
}

// StartFilmBurn (0x1388908)
int32_t StartFilmBurn(uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n1 = gcCreateScriptObj(g::a_01387bc8, 0, g::a_001e0c88, 8192, 0, 8, slot::freg(0), sp, x1);
    r_f0 = x1;
    return n1;
}

// gamecore_sub_01388948 (0x1388948)
void gamecore_sub_01388948(gptr<S6887> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t p2 = linked<0x1388950u, 0x1388960u>();
    tick(8);
    endingflowEndAdpcmSeq(p1->i32_000c, n1, n2, n3, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    tick(8);
    PauseGame(1, sx64(0));
    tick(8);
    fadeOut(1, 0, 0.39999998f, fr);
    tick(8);
    setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, 0, fr);
    tick(8);
    ReleaseGame(1);
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p2) + 8), 0, 0, 0.0f, fr);
    const uint32_t p3 = linked<0x13889ccu, 0x13889d8u>();
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p2) + 8), xd, nd, 0x13889dcu);
    at<int32_t>(p4 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p3) + 8), 0, 0, 0.0f, fr);
    const uint32_t p5 = linked<0x13889fcu, 0x1388a08u>();
    const uint32_t p6 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p3) + 8), xd, nd, 0x1388a0cu);
    at<int32_t>(p6 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p5) + 8), 0, 0, 0.0f, fr);
    const uint32_t p7 = linked<0x1388a2cu, 0x1388a38u>();
    const uint32_t p8 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p5) + 8), xd, nd, 0x1388a3cu);
    at<int32_t>(p8 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p7) + 8), 0, 0, 0.0f, fr);
    const uint32_t p9 = linked<0x1388a5cu, 0x1388a68u>();
    const uint32_t p10 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p7) + 8), xd, nd, 0x1388a6cu);
    at<int32_t>(p10 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p9) + 8), 0, 0, 0.0f, fr);
    const uint32_t p11 = linked<0x1388a8cu, 0x1388a98u>();
    const uint32_t p12 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p9) + 8), xd, nd, 0x1388a9cu);
    at<int32_t>(p12 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p11) + 8), 0, 0, 0.0f, fr);
    const uint32_t p13 = linked<0x1388abcu, 0x1388ac8u>();
    const uint32_t p14 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p11) + 8), xd, nd, 0x1388accu);
    at<int32_t>(p14 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p13) + 8), 0, 0, 0.0f, fr);
    const uint32_t p15 = linked<0x1388aecu, 0x1388af8u>();
    const uint32_t p16 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p13) + 8), xd, nd, 0x1388afcu);
    at<int32_t>(p16 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p15) + 8), 0, 0, 0.0f, fr);
    const uint32_t p17 = linked<0x1388b1cu, 0x1388b28u>();
    const uint32_t p18 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p15) + 8), xd, nd, 0x1388b2cu);
    at<int32_t>(p18 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p17) + 8), 0, 0, 0.0f, fr);
    const uint32_t p19 = linked<0x1388b4cu, 0x1388b58u>();
    const uint32_t p20 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p17) + 8), xd, nd, 0x1388b5cu);
    at<int32_t>(p20 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p19) + 8), 0, 0, 0.0f, fr);
    const uint32_t p21 = linked<0x1388b7cu, 0x1388b88u>();
    const uint32_t p22 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p19) + 8), xd, nd, 0x1388b8cu);
    at<int32_t>(p22 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p21) + 8), 0, 0, 0.0f, fr);
    const uint32_t p23 = linked<0x1388bacu, 0x1388bb8u>();
    const uint32_t p24 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p21) + 8), xd, nd, 0x1388bbcu);
    at<int32_t>(p24 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p23) + 8), 0, 0, 0.0f, fr);
    const uint32_t p25 = linked<0x1388bdcu, 0x1388be8u>();
    const uint32_t p26 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p23) + 8), xd, nd, 0x1388becu);
    at<int32_t>(p26 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p25) + 8), 0, 0, 0.0f, fr);
    const uint32_t p27 = linked<0x1388c0cu, 0x1388c18u>();
    const uint32_t p28 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p25) + 8), xd, nd, 0x1388c1cu);
    at<int32_t>(p28 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p27) + 8), 0, 0, 0.0f, fr);
    const uint32_t p29 = linked<0x1388c3cu, 0x1388c48u>();
    const uint32_t p30 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p27) + 8), xd, nd, 0x1388c4cu);
    at<int32_t>(p30 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p29) + 8), 0, 0, 0.0f, fr);
    const uint32_t p31 = linked<0x1388c6cu, 0x1388c78u>();
    const uint32_t p32 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p29) + 8), xd, nd, 0x1388c7cu);
    at<int32_t>(p32 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p31) + 8), 0, 0, 0.0f, fr);
    const uint32_t p33 = linked<0x1388c9cu, 0x1388ca8u>();
    const uint32_t p34 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p31) + 8), xd, nd, 0x1388cacu);
    at<int32_t>(p34 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p33) + 8), 0, 0, 0.0f, fr);
    const uint32_t p35 = linked<0x1388cccu, 0x1388cd8u>();
    const uint32_t p36 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p33) + 8), xd, nd, 0x1388cdcu);
    at<int32_t>(p36 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p35) + 8), 0, 0, 0.0f, fr);
    const uint32_t p37 = linked<0x1388cfcu, 0x1388d08u>();
    const uint32_t p38 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p35) + 8), xd, nd, 0x1388d0cu);
    at<int32_t>(p38 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p37) + 8), 0, 0, 0.0f, fr);
    const uint32_t p39 = linked<0x1388d2cu, 0x1388d38u>();
    const uint32_t p40 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p37) + 8), xd, nd, 0x1388d3cu);
    at<int32_t>(p40 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p39) + 8), 0, 0, 1e+01f, fr);
    const uint32_t p41 = linked<0x1388d5cu, 0x1388d68u>();
    const uint32_t p42 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p39) + 8), xd, nd, 0x1388d6cu);
    at<int32_t>(p42 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p41) + 8), 0, 0, 1e+01f, fr);
    const uint32_t p43 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p41) + 8), xd, nd, 0x1388d94u);
    at<int32_t>(p43 + 4612) = 0;
    slot::isysRequestDeleteObj(p1->i32_0004, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1388da0u);
    tick(8);
    FinishDemoCameraOrient(p1->p_0000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    const int32_t n4 = get_main_cameraman();
    const int32_t n5 = slot::get_game_camera(n4, xd, nd, 0x1388db8u);
    tick(8);
    end_stream_lws_movie_playing_game_camera(n5);
    tick(8);
    demoManEnd(at<int32_t>(at<int32_t>(linked<0x1388dc0u, 0x1388dc4u>()) + 8), fr);
    endingflowDemoEnd();
}

// demo_end (0x1388df0)
int32_t demo_end(uint32_t sp)
{
    const uint32_t fr = sp - 176;
    int32_t n1{}, n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{};
    uint32_t n3{}, p1{}, nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, n9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{}, p36{}, p37{}, p38{}, p39{}, p40{}, p41{}, p42{}, p43{}, p44{}, p45{}, p46{}, p47{}, p48{}, p49{}, p50{}, p51{}, p52{}, p53{}, p54{}, p55{}, p56{}, p57{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    float xd{}, x1{};
    n1 = at<int32_t>(linked<0x1388df4u, 0x1388dfcu>());
    n2 = at<int32_t>(linked<0x1388df8u, 0x1388e00u>());
    n3 = linkhi<0x1388e3cu>();
    at<int32_t>(fr + 56) = at<int32_t>(linked<0x1388df0u, 0x1388e08u>());
    at<int32_t>(fr + 68) = n1;
    at<int32_t>(fr + 64) = 44;
    at<int32_t>(fr + 72) = 44;
    at<int32_t>(fr + 76) = 99999;
    at<int32_t>(fr + 48) = 0;
    at<int32_t>(fr + 52) = 12;
    at<int32_t>(fr + 60) = 12;
    at<int32_t>(fr + 80) = n2;
    at<int32_t>(fr + 88) = 999;
    at<int32_t>(fr + 84) = 0;
    at<int32_t>(fr + 92) = 0;
    p1 = at<int32_t>(linked<0x1388e3cu, 0x1388e7cu>());
    w1 = at<un64>(fr + 56);
    w2 = at<un64>(fr + 64);
    w3 = at<un64>(fr + 72);
    at<un64>(fr) = at<un64>(fr + 48);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    w4 = at<un64>(fr + 88);
    at<un64>(fr + 32) = at<un64>(fr + 80);
    at<un64>(fr + 40) = w4;
    n4 = at<int32_t>(p1 + 8);
    n5 = slot::isysGetThisSubThread(xd, nd, 0x1388ee8u);
    n6 = slot::iosCreatePartition(g::a_001e0c88, 67, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1388efcu);
    p2 = slot::GetScriptLayoutClass(n5, fr, xd, nd, 0x1388f08u);
    at<int32_t>(p2 + 724) = n6;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n5, 1);
    p3 = slot::GetScriptLayoutClass(n5, fr, xd, nd, 0x1388f20u);
    tick(8);
    p4 = _SCRMallocAlign(n6, 16, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p3 + 728) = p4;
    at<int32_t>(p4 + 12) = 0;
    tick(8);
    endingflowStartAdpcmSeq(fr, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    tick(8);
    demoManBootRequest(n4, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n7 = demoManBootChk(n4, fr);
        if (n7 == 1)
            break;
        slot::scrRun(fr, xd, nd, 0x1388f60u);
    }
    if (g::i32_014657fc != 0)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1388f90u);
        } while (g::i32_014657fc != 0);
    }
    p5 = n3 + linklo<0x1388fa0u>();
    tick(8);
    n8 = get_main_cameraman_camera_obj();
    p6 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1388fb0u);
    p7 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p5) + 8), fr, xd, nd, 0x1388fc0u);
    if (at<int32_t>(p7 + 732) == 0)
        x1 = 1.0f;
    else
    {
        p8 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p5) + 8), fr, xd, nd, 0x1388fd8u);
        p9 = at<int32_t>(p8 + 732);
        n9 = at<int32_t>(p9);
        n10 = n9 & 0x3ffffu;
        p10 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 - n10));
        if (p10 != 0 && p10 != g::i32_001e0ed4)
            p11 = at<int32_t>(p10 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
        else
            p11 = 0;
        x1 = at<float>(p11 + 16);
    }
    p12 = n3 + linklo<0x1389050u>();
    tick(8);
    n11 = PlayDemoCameraOrient(n8, at<int32_t>(linked<0x1389054u, 0x1389060u>()) + 4, at<int32_t>(p6 + 308), n5, at<int32_t>(at<int32_t>(p12) + 8), x1, fr);
    at<int32_t>(p4) = n11;
    tick(8);
    n12 = get_main_cameraman();
    n13 = slot::get_game_camera(n12, xd, nd, 0x1389090u);
    tick(8);
    begin_stream_lws_movie_playing_game_camera(n13);
    n14 = at<int32_t>(at<int32_t>(linked<0x1389098u, 0x138909cu>()) + 8);
    p13 = slot::GetScriptCharacterClass(n14, xd, nd, 0x13890acu);
    at<int32_t>(p13 + 4612) = 1;
    p14 = slot::GetLayoutClass(n5, fr, xd, nd, 0x13890b8u);
    tick(8);
    SetCharacterObjDemoMotionMode(n14, at<int32_t>(linked<0x13890b8u, 0x13890bcu>()) + 4, at<int32_t>(p14 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n14, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13890e8u);
    n15 = at<int32_t>(at<int32_t>(linked<0x13890e8u, 0x13890ecu>()) + 8);
    p15 = slot::GetScriptCharacterClass(n15, xd, nd, 0x13890fcu);
    at<int32_t>(p15 + 4612) = 1;
    p16 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1389108u);
    tick(8);
    SetCharacterObjDemoMotionMode(n15, at<int32_t>(linked<0x1389108u, 0x138910cu>()) + 4, at<int32_t>(p16 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n15, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1389138u);
    n16 = at<int32_t>(at<int32_t>(linked<0x1389138u, 0x138913cu>()) + 8);
    p17 = slot::GetScriptCharacterClass(n16, xd, nd, 0x138914cu);
    at<int32_t>(p17 + 4612) = 1;
    p18 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1389158u);
    tick(8);
    SetCharacterObjDemoMotionMode(n16, at<int32_t>(linked<0x1389158u, 0x138915cu>()) + 4, at<int32_t>(p18 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n16, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1389188u);
    n17 = at<int32_t>(at<int32_t>(linked<0x1389188u, 0x138918cu>()) + 8);
    p19 = slot::GetScriptCharacterClass(n17, xd, nd, 0x138919cu);
    at<int32_t>(p19 + 4612) = 1;
    p20 = slot::GetLayoutClass(n5, fr, xd, nd, 0x13891a8u);
    tick(8);
    SetCharacterObjDemoMotionMode(n17, at<int32_t>(linked<0x13891a8u, 0x13891acu>()) + 4, at<int32_t>(p20 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n17, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13891d8u);
    n18 = at<int32_t>(at<int32_t>(linked<0x13891d8u, 0x13891dcu>()) + 8);
    p21 = slot::GetScriptCharacterClass(n18, xd, nd, 0x13891ecu);
    at<int32_t>(p21 + 4612) = 1;
    p22 = slot::GetLayoutClass(n5, fr, xd, nd, 0x13891f8u);
    tick(8);
    SetCharacterObjDemoMotionMode(n18, at<int32_t>(linked<0x13891f8u, 0x13891fcu>()) + 4, at<int32_t>(p22 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n18, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1389228u);
    n19 = at<int32_t>(at<int32_t>(linked<0x1389228u, 0x138922cu>()) + 8);
    p23 = slot::GetScriptCharacterClass(n19, xd, nd, 0x138923cu);
    at<int32_t>(p23 + 4612) = 1;
    p24 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1389248u);
    tick(8);
    SetCharacterObjDemoMotionMode(n19, at<int32_t>(linked<0x1389248u, 0x138924cu>()) + 4, at<int32_t>(p24 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n19, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1389278u);
    n20 = at<int32_t>(at<int32_t>(linked<0x1389278u, 0x138927cu>()) + 8);
    p25 = slot::GetScriptCharacterClass(n20, xd, nd, 0x138928cu);
    at<int32_t>(p25 + 4612) = 1;
    p26 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1389298u);
    tick(8);
    SetCharacterObjDemoMotionMode(n20, at<int32_t>(linked<0x1389298u, 0x138929cu>()) + 4, at<int32_t>(p26 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n20, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13892c8u);
    n21 = at<int32_t>(at<int32_t>(linked<0x13892c8u, 0x13892ccu>()) + 8);
    p27 = slot::GetScriptCharacterClass(n21, xd, nd, 0x13892dcu);
    at<int32_t>(p27 + 4612) = 1;
    p28 = slot::GetLayoutClass(n5, fr, xd, nd, 0x13892e8u);
    tick(8);
    SetCharacterObjDemoMotionMode(n21, at<int32_t>(linked<0x13892e8u, 0x13892ecu>()) + 4, at<int32_t>(p28 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n21, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1389318u);
    n22 = at<int32_t>(at<int32_t>(linked<0x1389318u, 0x138931cu>()) + 8);
    p29 = slot::GetScriptCharacterClass(n22, xd, nd, 0x138932cu);
    at<int32_t>(p29 + 4612) = 1;
    p30 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1389338u);
    tick(8);
    SetCharacterObjDemoMotionMode(n22, at<int32_t>(linked<0x1389338u, 0x138933cu>()) + 4, at<int32_t>(p30 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n22, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1389368u);
    n23 = at<int32_t>(at<int32_t>(linked<0x1389368u, 0x138936cu>()) + 8);
    p31 = slot::GetScriptCharacterClass(n23, xd, nd, 0x138937cu);
    at<int32_t>(p31 + 4612) = 1;
    p32 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1389388u);
    tick(8);
    SetCharacterObjDemoMotionMode(n23, at<int32_t>(linked<0x1389388u, 0x138938cu>()) + 4, at<int32_t>(p32 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n23, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13893b8u);
    n24 = at<int32_t>(at<int32_t>(linked<0x13893b8u, 0x13893bcu>()) + 8);
    p33 = slot::GetScriptCharacterClass(n24, xd, nd, 0x13893ccu);
    at<int32_t>(p33 + 4612) = 1;
    p34 = slot::GetLayoutClass(n5, fr, xd, nd, 0x13893d8u);
    tick(8);
    SetCharacterObjDemoMotionMode(n24, at<int32_t>(linked<0x13893d8u, 0x13893dcu>()) + 4, at<int32_t>(p34 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n24, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1389408u);
    n25 = at<int32_t>(at<int32_t>(linked<0x1389408u, 0x138940cu>()) + 8);
    p35 = slot::GetScriptCharacterClass(n25, xd, nd, 0x138941cu);
    at<int32_t>(p35 + 4612) = 1;
    p36 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1389428u);
    tick(8);
    SetCharacterObjDemoMotionMode(n25, at<int32_t>(linked<0x1389428u, 0x138942cu>()) + 4, at<int32_t>(p36 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n25, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1389458u);
    n26 = at<int32_t>(at<int32_t>(linked<0x1389458u, 0x138945cu>()) + 8);
    p37 = slot::GetScriptCharacterClass(n26, xd, nd, 0x138946cu);
    at<int32_t>(p37 + 4612) = 1;
    p38 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1389478u);
    tick(8);
    SetCharacterObjDemoMotionMode(n26, at<int32_t>(linked<0x1389478u, 0x138947cu>()) + 4, at<int32_t>(p38 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n26, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13894a8u);
    n27 = at<int32_t>(at<int32_t>(linked<0x13894a8u, 0x13894acu>()) + 8);
    p39 = slot::GetScriptCharacterClass(n27, xd, nd, 0x13894bcu);
    at<int32_t>(p39 + 4612) = 1;
    p40 = slot::GetLayoutClass(n5, fr, xd, nd, 0x13894c8u);
    tick(8);
    SetCharacterObjDemoMotionMode(n27, at<int32_t>(linked<0x13894c8u, 0x13894ccu>()) + 4, at<int32_t>(p40 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n27, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13894f8u);
    n28 = at<int32_t>(at<int32_t>(linked<0x13894f8u, 0x13894fcu>()) + 8);
    p41 = slot::GetScriptCharacterClass(n28, xd, nd, 0x138950cu);
    at<int32_t>(p41 + 4612) = 1;
    p42 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1389518u);
    tick(8);
    SetCharacterObjDemoMotionMode(n28, at<int32_t>(linked<0x1389518u, 0x138951cu>()) + 4, at<int32_t>(p42 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n28, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1389548u);
    n29 = at<int32_t>(at<int32_t>(linked<0x1389548u, 0x138954cu>()) + 8);
    p43 = slot::GetScriptCharacterClass(n29, xd, nd, 0x138955cu);
    at<int32_t>(p43 + 4612) = 1;
    p44 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1389568u);
    tick(8);
    SetCharacterObjDemoMotionMode(n29, at<int32_t>(linked<0x1389568u, 0x138956cu>()) + 4, at<int32_t>(p44 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n29, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1389598u);
    n30 = at<int32_t>(at<int32_t>(linked<0x1389598u, 0x138959cu>()) + 8);
    p45 = slot::GetScriptCharacterClass(n30, xd, nd, 0x13895acu);
    at<int32_t>(p45 + 4612) = 1;
    p46 = slot::GetLayoutClass(n5, fr, xd, nd, 0x13895b8u);
    tick(8);
    SetCharacterObjDemoMotionMode(n30, at<int32_t>(linked<0x13895b8u, 0x13895bcu>()) + 4, at<int32_t>(p46 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n30, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13895e8u);
    n31 = at<int32_t>(at<int32_t>(linked<0x13895e8u, 0x13895ecu>()) + 8);
    p47 = slot::GetScriptCharacterClass(n31, xd, nd, 0x13895fcu);
    at<int32_t>(p47 + 4612) = 1;
    p48 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1389608u);
    tick(8);
    SetCharacterObjDemoMotionMode(n31, at<int32_t>(linked<0x1389608u, 0x138960cu>()) + 4, at<int32_t>(p48 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n31, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1389638u);
    n32 = at<int32_t>(at<int32_t>(linked<0x1389638u, 0x138963cu>()) + 8);
    p49 = slot::GetScriptCharacterClass(n32, xd, nd, 0x138964cu);
    at<int32_t>(p49 + 4612) = 1;
    p50 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1389658u);
    tick(8);
    SetCharacterObjDemoMotionMode(n32, at<int32_t>(linked<0x1389658u, 0x138965cu>()) + 4, at<int32_t>(p50 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n32, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1389688u);
    n33 = at<int32_t>(at<int32_t>(linked<0x1389688u, 0x138968cu>()) + 8);
    p51 = slot::GetScriptCharacterClass(n33, xd, nd, 0x138969cu);
    at<int32_t>(p51 + 4612) = 1;
    p52 = slot::GetLayoutClass(n5, fr, xd, nd, 0x13896a8u);
    tick(8);
    SetCharacterObjDemoMotionMode(n33, at<int32_t>(linked<0x13896a8u, 0x13896acu>()) + 4, at<int32_t>(p52 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n33, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13896d8u);
    n34 = at<int32_t>(at<int32_t>(linked<0x13896d8u, 0x13896dcu>()) + 8);
    p53 = slot::GetScriptCharacterClass(n34, xd, nd, 0x13896ecu);
    at<int32_t>(p53 + 4612) = 1;
    p54 = slot::GetLayoutClass(n5, fr, xd, nd, 0x13896f8u);
    tick(8);
    SetCharacterObjDemoMotionMode(n34, at<int32_t>(linked<0x13896f8u, 0x13896fcu>()) + 4, at<int32_t>(p54 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n34, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1389728u);
    p55 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1389730u);
    tick(8);
    n35 = _SCRStartLwsDemoOrient(at<int32_t>(p4), at<int32_t>(linked<0x1389730u, 0x1389734u>()) + 4, at<int32_t>(p55 + 308), n5, fr);
    n36 = at<int32_t>(p4);
    at<int32_t>(p4 + 4) = n35;
    tick(8);
    demoManStart(at<int32_t>(at<int32_t>(p12) + 8), n36, fr);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n5, g::a_01388948, p4, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n37 = CheckDemoCameraOrientFinished(at<int32_t>(p4));
        if (n37 == 0)
        {
            tick(8);
            n38 = demoscrCheckDemoFinish();
            at<int32_t>(p4 + 12) = n38;
            if (n38 == 0)
            {
                tick(8);
                n39 = demoscrCheckDemoCutSkip();
                p56 = n3 + linklo<0x138978cu>();
                if (n39 != 0)
                {
                    tick(8);
                    n40 = demoManChkLoadFinish(at<int32_t>(at<int32_t>(p56) + 8), fr);
                    if (n40 == 0)
                    {
                        p57 = at<int32_t>(p4);
                        goto L_13897b8;
                    }
                    tick(8);
                    demoManSkip(at<int32_t>(at<int32_t>(p56) + 8), at<int32_t>(p4), fr);
                }
                p57 = at<int32_t>(p4);
L_13897b8:;
                tick(8);
                endingflowTickAdpcmSeq(at<int32_t>(p57 + 64));
                slot::scrRun(fr, xd, nd, 0x13897c8u);
                continue;
            }
            break;
        }
L_13897ec:;
        tick(8);
        gamecore_sub_01388948(p4, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        tick(8);
        n41 = SetScriptObjDeleteCallBackFunc(n5, 0, 0, fr);
        return n41;
    }
    goto L_13897ec;
}

// demo_end_setHorseBridle (0x1389830)
int32_t demo_end_setHorseBridle(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd{};
    nico_setHorseRidingStatusForHorseIndep(at<int32_t>(at<int32_t>(linked<0x1389834u, 0x1389848u>()) + 8), at<int32_t>(at<int32_t>(linked<0x1389838u, 0x1389850u>()) + 8), at<int32_t>(at<int32_t>(linked<0x138983cu, 0x1389858u>()) + 8), g::a_01468730, at<int32_t>(at<int32_t>(linked<0x1389840u, 0x1389860u>()) + 8), g::a_01468740, fr, xd);
    nico_setHorseRidingStatusForHorseIndep(at<int32_t>(at<int32_t>(linked<0x138987cu, 0x138988cu>()) + 8), at<int32_t>(at<int32_t>(linked<0x1389880u, 0x1389890u>()) + 8), at<int32_t>(at<int32_t>(linked<0x1389884u, 0x1389898u>()) + 8), g::a_01468750, at<int32_t>(at<int32_t>(linked<0x1389888u, 0x13898a0u>()) + 8), g::a_01468760, fr, xd);
    nico_setHorseRidingStatusForHorseIndep(at<int32_t>(at<int32_t>(linked<0x13898c0u, 0x13898d0u>()) + 8), at<int32_t>(at<int32_t>(linked<0x13898c4u, 0x13898d4u>()) + 8), at<int32_t>(at<int32_t>(linked<0x13898c8u, 0x13898dcu>()) + 8), g::a_01468770, at<int32_t>(at<int32_t>(linked<0x13898ccu, 0x13898e4u>()) + 8), g::a_01468780, fr, xd);
    nico_setHorseRidingStatusForHorseIndep(at<int32_t>(at<int32_t>(linked<0x1389904u, 0x1389914u>()) + 8), at<int32_t>(at<int32_t>(linked<0x1389908u, 0x1389918u>()) + 8), at<int32_t>(at<int32_t>(linked<0x138990cu, 0x1389920u>()) + 8), g::a_01468790, at<int32_t>(at<int32_t>(linked<0x1389910u, 0x1389928u>()) + 8), g::a_014687a0, fr, xd);
    nico_setHorseRidingStatusForHorseIndep(at<int32_t>(at<int32_t>(linked<0x1389948u, 0x1389958u>()) + 8), at<int32_t>(at<int32_t>(linked<0x138994cu, 0x138995cu>()) + 8), at<int32_t>(at<int32_t>(linked<0x1389950u, 0x1389964u>()) + 8), g::a_014687b0, at<int32_t>(at<int32_t>(linked<0x1389954u, 0x138996cu>()) + 8), g::a_014687c0, fr, xd);
    const int32_t n1 = at<int32_t>(at<int32_t>(linked<0x138998cu, 0x138999cu>()) + 8);
    const int32_t n2 = at<int32_t>(at<int32_t>(linked<0x1389990u, 0x13899a0u>()) + 8);
    const int32_t n3 = at<int32_t>(at<int32_t>(linked<0x1389994u, 0x13899a8u>()) + 8);
    const int32_t n4 = at<int32_t>(at<int32_t>(linked<0x1389998u, 0x13899b0u>()) + 8);
    return nico_setHorseRidingStatusForHorseIndep(n1, n2, n3, g::a_014687d0, n4, g::a_014687e0, sp, xd);
}

// demo_end_resetHorseBridle (0x13899d8)
int32_t demo_end_resetHorseBridle(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float xd{};
    nico_resetHorseRidingStatusForHorse(at<int32_t>(at<int32_t>(linked<0x13899dcu, 0x13899e4u>()) + 8), fr, xd);
    tick(8);
    nico_resetHorseRidingStatusForHorse(at<int32_t>(at<int32_t>(linked<0x13899f0u, 0x13899f4u>()) + 8), fr, xd);
    tick(8);
    nico_resetHorseRidingStatusForHorse(at<int32_t>(at<int32_t>(linked<0x1389a00u, 0x1389a04u>()) + 8), fr, xd);
    tick(8);
    nico_resetHorseRidingStatusForHorse(at<int32_t>(at<int32_t>(linked<0x1389a10u, 0x1389a14u>()) + 8), fr, xd);
    tick(8);
    nico_resetHorseRidingStatusForHorse(at<int32_t>(at<int32_t>(linked<0x1389a20u, 0x1389a24u>()) + 8), fr, xd);
    const int32_t n1 = at<int32_t>(at<int32_t>(linked<0x1389a30u, 0x1389a34u>()) + 8);
    return nico_resetHorseRidingStatusForHorse(n1, sp, xd);
}

// demo_PlayerDeathEffectStart (0x1389a48)
int32_t demo_PlayerDeathEffectStart(float &r_f0)
{
    float x1{};
    const int32_t n1 = setBossDeathEffect(2048, 2048, 0.023239434f, x1);
    r_f0 = x1;
    return n1;
}

// demo_PlayerDeathEffectEnd (0x1389a70)
int32_t demo_PlayerDeathEffectEnd()
{
    return endBossDeathEffect();
}

// gamecore_sub_01389A88 (0x1389a88)
void gamecore_sub_01389A88(gptr<S6887> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t p2 = linked<0x1389a90u, 0x1389aa0u>();
    tick(8);
    endingflowEndAdpcmSeq(p1->i32_000c, n1, n2, n3, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    tick(8);
    PauseGame(1, sx64(0));
    tick(8);
    fadeWhiteOut(1, 0, 0.39999998f, fr);
    tick(8);
    ReleaseGame(1);
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p2) + 8), 0, 0, 0.0f, fr);
    const uint32_t p3 = linked<0x1389b04u, 0x1389b10u>();
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p2) + 8), xd, nd, 0x1389b14u);
    at<int32_t>(p4 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p3) + 8), 0, 0, 0.0f, fr);
    const uint32_t p5 = linked<0x1389b34u, 0x1389b40u>();
    const uint32_t p6 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p3) + 8), xd, nd, 0x1389b44u);
    at<int32_t>(p6 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p5) + 8), 0, 0, 0.0f, fr);
    const uint32_t p7 = linked<0x1389b64u, 0x1389b70u>();
    const uint32_t p8 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p5) + 8), xd, nd, 0x1389b74u);
    at<int32_t>(p8 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p7) + 8), 0, 0, 0.0f, fr);
    const uint32_t p9 = linked<0x1389b94u, 0x1389ba0u>();
    const uint32_t p10 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p7) + 8), xd, nd, 0x1389ba4u);
    at<int32_t>(p10 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p9) + 8), 0, 0, 0.0f, fr);
    const uint32_t p11 = linked<0x1389bc4u, 0x1389bd0u>();
    const uint32_t p12 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p9) + 8), xd, nd, 0x1389bd4u);
    at<int32_t>(p12 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p11) + 8), 0, 0, 0.0f, fr);
    const uint32_t p13 = linked<0x1389bf4u, 0x1389c00u>();
    const uint32_t p14 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p11) + 8), xd, nd, 0x1389c04u);
    at<int32_t>(p14 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p13) + 8), 0, 0, 0.0f, fr);
    const uint32_t p15 = linked<0x1389c24u, 0x1389c30u>();
    const uint32_t p16 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p13) + 8), xd, nd, 0x1389c34u);
    at<int32_t>(p16 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p15) + 8), 0, 0, 0.0f, fr);
    const uint32_t p17 = linked<0x1389c54u, 0x1389c60u>();
    const uint32_t p18 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p15) + 8), xd, nd, 0x1389c64u);
    at<int32_t>(p18 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p17) + 8), 0, 0, 1e+01f, fr);
    const uint32_t p19 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p17) + 8), xd, nd, 0x1389c8cu);
    at<int32_t>(p19 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(p1->p_0008, 0, 0, 1e+01f, fr);
    const uint32_t p20 = slot::GetScriptCharacterClass(p1->p_0008, xd, nd, 0x1389cacu);
    at<int32_t>(p20 + 4612) = 0;
    slot::isysRequestDeleteObj(p1->i32_0004, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1389cb8u);
    tick(8);
    FinishDemoCameraOrient(p1->p_0000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    const int32_t n4 = get_main_cameraman();
    const int32_t n5 = slot::get_game_camera(n4, xd, nd, 0x1389cd0u);
    tick(8);
    end_stream_lws_movie_playing_game_camera(n5);
    tick(8);
    demoManEnd(at<int32_t>(at<int32_t>(linked<0x1389cd8u, 0x1389cdcu>()) + 8), fr);
    endingflowDemoEnd();
}

// demo_end2 (0x1389d08)
int32_t demo_end2(uint32_t sp)
{
    const uint32_t fr = sp - 160;
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n12{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n36{};
    uint32_t n2{}, p1{}, nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, n9{}, p10{}, p11{}, p12{}, n11{}, n13{}, n14{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{}, p36{}, n35{}, p37{}, p38{};
    uint64_t w1{}, w2{};
    float xd{}, x1{};
    n1 = at<int32_t>(linked<0x1389d08u, 0x1389d10u>());
    n2 = linkhi<0x1389d3cu>();
    at<int32_t>(fr + 36) = 99999;
    at<int32_t>(fr + 40) = n1;
    at<int32_t>(fr + 32) = 0;
    at<int32_t>(fr + 48) = 999;
    at<int32_t>(fr + 44) = 0;
    at<int32_t>(fr + 52) = 0;
    p1 = at<int32_t>(linked<0x1389d3cu, 0x1389d6cu>());
    w1 = at<un64>(fr + 40);
    w2 = at<un64>(fr + 48);
    at<un64>(fr) = at<un64>(fr + 32);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    n3 = at<int32_t>(p1 + 8);
    n4 = slot::isysGetThisSubThread(xd, nd, 0x1389da8u);
    n5 = slot::iosCreatePartition(g::a_001e0c88, 71, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1389dbcu);
    p2 = slot::GetScriptLayoutClass(n4, fr, xd, nd, 0x1389dc8u);
    at<int32_t>(p2 + 724) = n5;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n4, 1);
    p3 = slot::GetScriptLayoutClass(n4, fr, xd, nd, 0x1389de0u);
    tick(8);
    p4 = _SCRMallocAlign(n5, 20, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p3 + 728) = p4;
    at<int32_t>(p4 + 12) = 0;
    tick(8);
    endingflowStartAdpcmSeq(fr, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    at<int32_t>(p4 + 16) = 0;
    tick(8);
    demoManBootRequest(n3, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n6 = demoManBootChk(n3, fr);
        if (n6 == 1)
            break;
        slot::scrRun(fr, xd, nd, 0x1389e28u);
    }
    n7 = g::i32_01465b54 | 2;
    g::i32_01465b54 = n7;
    if (n7 != 3)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1389e60u);
        } while (g::i32_01465b54 != 3);
    }
    p5 = n2 + linklo<0x1389e70u>();
    tick(8);
    n8 = get_main_cameraman_camera_obj();
    p6 = slot::GetLayoutClass(n4, fr, xd, nd, 0x1389e80u);
    p7 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p5) + 8), fr, xd, nd, 0x1389e90u);
    if (at<int32_t>(p7 + 732) == 0)
        x1 = 1.0f;
    else
    {
        p8 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p5) + 8), fr, xd, nd, 0x1389ea8u);
        p9 = at<int32_t>(p8 + 732);
        n9 = at<int32_t>(p9);
        n10 = n9 & 0x3ffffu;
        p10 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 - n10));
        if (p10 != 0 && p10 != g::i32_001e0ed4)
            p11 = at<int32_t>(p10 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
        else
            p11 = 0;
        x1 = at<float>(p11 + 16);
    }
    p12 = n2 + linklo<0x1389f20u>();
    n11 = linkhi<0x1389f3cu>();
    tick(8);
    n12 = PlayDemoCameraOrient(n8, at<int32_t>(linked<0x1389f24u, 0x1389f30u>()) + 4, at<int32_t>(p6 + 308), n4, at<int32_t>(at<int32_t>(p12) + 8), x1, fr);
    n13 = linkhi<0x1389f54u>();
    at<int32_t>(p4) = n12;
    n14 = linkhi<0x1389f60u>();
    tick(8);
    n15 = get_main_cameraman();
    n16 = slot::get_game_camera(n15, xd, nd, 0x1389f6cu);
    tick(8);
    begin_stream_lws_movie_playing_game_camera(n16);
    n17 = at<int32_t>(at<int32_t>(linked<0x1389f74u, 0x1389f78u>()) + 8);
    p13 = slot::GetScriptCharacterClass(n17, xd, nd, 0x1389f88u);
    at<int32_t>(p13 + 4612) = 1;
    p14 = slot::GetLayoutClass(n4, fr, xd, nd, 0x1389f94u);
    tick(8);
    SetCharacterObjDemoMotionMode(n17, at<int32_t>(linked<0x1389f94u, 0x1389f98u>()) + 4, at<int32_t>(p14 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n17, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1389fc4u);
    tick(8);
    n18 = gStatGetHorseDemoISYSObj();
    at<int32_t>(p4 + 8) = n18;
    p15 = slot::GetScriptCharacterClass(n18, xd, nd, 0x1389fdcu);
    at<int32_t>(p15 + 4612) = 1;
    p16 = slot::GetLayoutClass(n4, fr, xd, nd, 0x1389fe8u);
    tick(8);
    SetCharacterObjDemoMotionMode(n18, at<int32_t>(linked<0x1389fe8u, 0x1389fecu>()) + 4, at<int32_t>(p16 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n18, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138a018u);
    n19 = at<int32_t>(at<int32_t>(linked<0x138a018u, 0x138a01cu>()) + 8);
    p17 = slot::GetScriptCharacterClass(n19, xd, nd, 0x138a02cu);
    at<int32_t>(p17 + 4612) = 1;
    p18 = slot::GetLayoutClass(n4, fr, xd, nd, 0x138a038u);
    tick(8);
    SetCharacterObjDemoMotionMode(n19, at<int32_t>(linked<0x138a038u, 0x138a03cu>()) + 4, at<int32_t>(p18 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n19, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138a068u);
    n20 = at<int32_t>(at<int32_t>(linked<0x1389f3cu, 0x138a068u>()) + 8);
    p19 = slot::GetScriptCharacterClass(n20, xd, nd, 0x138a078u);
    at<int32_t>(p19 + 4612) = 1;
    p20 = slot::GetLayoutClass(n4, fr, xd, nd, 0x138a084u);
    tick(8);
    SetCharacterObjDemoMotionMode(n20, at<int32_t>(linked<0x138a084u, 0x138a088u>()) + 4, at<int32_t>(p20 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n20, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138a0b4u);
    n21 = at<int32_t>(at<int32_t>(linked<0x138a0b4u, 0x138a0b8u>()) + 8);
    p21 = slot::GetScriptCharacterClass(n21, xd, nd, 0x138a0c8u);
    at<int32_t>(p21 + 4612) = 1;
    p22 = slot::GetLayoutClass(n4, fr, xd, nd, 0x138a0d4u);
    tick(8);
    SetCharacterObjDemoMotionMode(n21, at<int32_t>(linked<0x138a0d4u, 0x138a0d8u>()) + 4, at<int32_t>(p22 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n21, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138a104u);
    n22 = at<int32_t>(at<int32_t>(linked<0x138a104u, 0x138a108u>()) + 8);
    p23 = slot::GetScriptCharacterClass(n22, xd, nd, 0x138a118u);
    at<int32_t>(p23 + 4612) = 1;
    p24 = slot::GetLayoutClass(n4, fr, xd, nd, 0x138a124u);
    tick(8);
    SetCharacterObjDemoMotionMode(n22, at<int32_t>(linked<0x138a124u, 0x138a128u>()) + 4, at<int32_t>(p24 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n22, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138a154u);
    n23 = at<int32_t>(at<int32_t>(linked<0x138a154u, 0x138a158u>()) + 8);
    p25 = slot::GetScriptCharacterClass(n23, xd, nd, 0x138a168u);
    at<int32_t>(p25 + 4612) = 1;
    p26 = slot::GetLayoutClass(n4, fr, xd, nd, 0x138a174u);
    tick(8);
    SetCharacterObjDemoMotionMode(n23, at<int32_t>(linked<0x138a174u, 0x138a178u>()) + 4, at<int32_t>(p26 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n23, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138a1a4u);
    n24 = at<int32_t>(at<int32_t>(linked<0x138a1a4u, 0x138a1a8u>()) + 8);
    p27 = slot::GetScriptCharacterClass(n24, xd, nd, 0x138a1b8u);
    at<int32_t>(p27 + 4612) = 1;
    p28 = slot::GetLayoutClass(n4, fr, xd, nd, 0x138a1c4u);
    tick(8);
    SetCharacterObjDemoMotionMode(n24, at<int32_t>(linked<0x138a1c4u, 0x138a1c8u>()) + 4, at<int32_t>(p28 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n24, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138a1f4u);
    n25 = at<int32_t>(at<int32_t>(linked<0x138a1f4u, 0x138a1f8u>()) + 8);
    p29 = slot::GetScriptCharacterClass(n25, xd, nd, 0x138a208u);
    at<int32_t>(p29 + 4612) = 1;
    p30 = slot::GetLayoutClass(n4, fr, xd, nd, 0x138a214u);
    tick(8);
    SetCharacterObjDemoMotionMode(n25, at<int32_t>(linked<0x138a214u, 0x138a218u>()) + 4, at<int32_t>(p30 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n25, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138a244u);
    n26 = at<int32_t>(at<int32_t>(linked<0x138a244u, 0x138a248u>()) + 8);
    p31 = slot::GetScriptCharacterClass(n26, xd, nd, 0x138a258u);
    at<int32_t>(p31 + 4612) = 1;
    p32 = slot::GetLayoutClass(n4, fr, xd, nd, 0x138a264u);
    tick(8);
    SetCharacterObjDemoMotionMode(n26, at<int32_t>(linked<0x138a264u, 0x138a268u>()) + 4, at<int32_t>(p32 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n26, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138a294u);
    p33 = slot::GetLayoutClass(n4, fr, xd, nd, 0x138a29cu);
    tick(8);
    n27 = _SCRStartLwsDemoOrient(at<int32_t>(p4), at<int32_t>(linked<0x138a29cu, 0x138a2a0u>()) + 4, at<int32_t>(p33 + 308), n4, fr);
    n28 = at<int32_t>(p4);
    at<int32_t>(p4 + 4) = n27;
    tick(8);
    demoManStart(at<int32_t>(at<int32_t>(p12) + 8), n28, fr);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n4, g::a_01389a88, p4, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n29 = CheckDemoCameraOrientFinished(at<int32_t>(p4));
        if (n29 == 0)
        {
            tick(8);
            n30 = demoscrCheckDemoFinish();
            at<int32_t>(p4 + 12) = n30;
            if (n30 == 0)
            {
                n31 = at<int32_t>(at<int32_t>(p4) + 64);
                tick(8);
                n32 = demoscrCheckDemoCutSkip();
                p34 = n2 + linklo<0x138a2f8u>();
                if (n32 != 0)
                {
                    tick(8);
                    n33 = demoManChkLoadFinish(at<int32_t>(at<int32_t>(p34) + 8), fr);
                    if (n33 == 0)
                    {
                        p35 = at<int32_t>(p4);
                        goto L_138a324;
                    }
                    tick(8);
                    demoManSkip(at<int32_t>(at<int32_t>(p34) + 8), at<int32_t>(p4), fr);
                }
                p35 = at<int32_t>(p4);
L_138a324:;
                tick(8);
                endingflowTickAdpcmSeq(at<int32_t>(p35 + 64));
                n34 = at<int32_t>(p4 + 16);
                if (n31 >= 10)
                {
                    p36 = at<int32_t>(n11 + linklo<0x138a41cu>());
                    if (n34 != 0)
                    {
                        tick(8);
                        SetCharacterObjScriptKeyEnableFlagOnDemoOrient(at<int32_t>(p36 + 8), 0);
                        at<int32_t>(p4 + 16) = 0;
                    }
                }
                else
                {
                    if (n34 == 0)
                    {
                        tick(8);
                        SetCharacterObjScriptKeyEnableFlagOnDemoOrient(at<int32_t>(at<int32_t>(n11 + linklo<0x138a340u>()) + 8), 1);
                        at<int32_t>(p4 + 16) = 1;
                    }
                    n35 = g::i32_0118d688;
                    p37 = at<int32_t>(n13 + linklo<0x138a36cu>());
                    if ((n35 & 0x20u) != 0)
                    {
                        tick(8);
                        CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(at<int32_t>(n11 + linklo<0x138a370u>()) + 8), at<int32_t>(p37 + 4), fr);
                        n35 = g::i32_0118d688;
                    }
                    p38 = at<int32_t>(n14 + linklo<0x138a38cu>());
                    if ((n35 & 0x40u) != 0)
                    {
                        tick(8);
                        CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(at<int32_t>(n11 + linklo<0x138a390u>()) + 8), at<int32_t>(p38 + 4), fr);
                        n35 = g::i32_0118d688;
                    }
                    if ((n35 & 0x10u) != 0)
                    {
                        tick(8);
                        CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(at<int32_t>(n11 + linklo<0x138a3b0u>()) + 8), at<int32_t>(at<int32_t>(linked<0x138a3acu, 0x138a3b4u>()) + 4), fr);
                        n35 = g::i32_0118d688;
                    }
                    if ((n35 & 0x80u) != 0)
                    {
                        tick(8);
                        CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(at<int32_t>(n11 + linklo<0x138a3d4u>()) + 8), at<int32_t>(at<int32_t>(linked<0x138a3d0u, 0x138a3d8u>()) + 4), fr);
                        n35 = g::i32_0118d688;
                    }
                    if ((n35 & 8) != 0)
                    {
                        tick(8);
                        CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(at<int32_t>(n11 + linklo<0x138a3f8u>()) + 8), at<int32_t>(at<int32_t>(linked<0x138a3f4u, 0x138a3fcu>()) + 4), fr);
                    }
                }
                slot::scrRun(fr, xd, nd, 0x138a438u);
                continue;
            }
            break;
        }
L_138a45c:;
        tick(8);
        gamecore_sub_01389A88(p4, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        tick(8);
        n36 = SetScriptObjDeleteCallBackFunc(n4, 0, 0, fr);
        return n36;
    }
    goto L_138a45c;
}

// gamecore_sub_0138A4A8 (0x138a4a8)
void gamecore_sub_0138A4A8(gptr<S6887> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t p2 = linked<0x138a4b0u, 0x138a4c0u>();
    tick(8);
    endingflowEndAdpcmSeq(p1->p_0010, n1, n2, n3, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p2) + 8), 0, 0, 0.0f, fr);
    const uint32_t p3 = linked<0x138a4fcu, 0x138a508u>();
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p2) + 8), xd, nd, 0x138a50cu);
    at<int32_t>(p4 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p3) + 8), 0, 0, 0.0f, fr);
    const uint32_t p5 = linked<0x138a52cu, 0x138a538u>();
    const uint32_t p6 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p3) + 8), xd, nd, 0x138a53cu);
    at<int32_t>(p6 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p5) + 8), 0, 0, 0.0f, fr);
    const uint32_t p7 = linked<0x138a55cu, 0x138a568u>();
    const uint32_t p8 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p5) + 8), xd, nd, 0x138a56cu);
    at<int32_t>(p8 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p7) + 8), 0, 0, 0.0f, fr);
    const uint32_t p9 = linked<0x138a58cu, 0x138a598u>();
    const uint32_t p10 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p7) + 8), xd, nd, 0x138a59cu);
    at<int32_t>(p10 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p9) + 8), 0, 0, 0.0f, fr);
    const uint32_t p11 = linked<0x138a5bcu, 0x138a5c8u>();
    const uint32_t p12 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p9) + 8), xd, nd, 0x138a5ccu);
    at<int32_t>(p12 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p11) + 8), 0, 0, 0.0f, fr);
    const uint32_t p13 = linked<0x138a5ecu, 0x138a5f8u>();
    const uint32_t p14 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p11) + 8), xd, nd, 0x138a5fcu);
    at<int32_t>(p14 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p13) + 8), 0, 0, 0.0f, fr);
    const uint32_t p15 = linked<0x138a61cu, 0x138a628u>();
    const uint32_t p16 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p13) + 8), xd, nd, 0x138a62cu);
    at<int32_t>(p16 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p15) + 8), 0, 0, 0.0f, fr);
    const uint32_t p17 = linked<0x138a64cu, 0x138a658u>();
    const uint32_t p18 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p15) + 8), xd, nd, 0x138a65cu);
    at<int32_t>(p18 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p17) + 8), 0, 0, 0.0f, fr);
    const uint32_t p19 = linked<0x138a67cu, 0x138a688u>();
    const uint32_t p20 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p17) + 8), xd, nd, 0x138a68cu);
    at<int32_t>(p20 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p19) + 8), 0, 0, 0.0f, fr);
    const uint32_t p21 = linked<0x138a6acu, 0x138a6b8u>();
    const uint32_t p22 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p19) + 8), xd, nd, 0x138a6bcu);
    at<int32_t>(p22 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p21) + 8), 0, 0, 0.0f, fr);
    const uint32_t p23 = linked<0x138a6dcu, 0x138a6e8u>();
    const uint32_t p24 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p21) + 8), xd, nd, 0x138a6ecu);
    at<int32_t>(p24 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p23) + 8), 0, 0, 0.0f, fr);
    const uint32_t p25 = linked<0x138a70cu, 0x138a718u>();
    const uint32_t p26 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p23) + 8), xd, nd, 0x138a71cu);
    at<int32_t>(p26 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p25) + 8), 0, 0, 0.0f, fr);
    const uint32_t p27 = linked<0x138a73cu, 0x138a748u>();
    const uint32_t p28 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p25) + 8), xd, nd, 0x138a74cu);
    at<int32_t>(p28 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p27) + 8), 0, 0, 0.0f, fr);
    const uint32_t p29 = linked<0x138a76cu, 0x138a778u>();
    const uint32_t p30 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p27) + 8), xd, nd, 0x138a77cu);
    at<int32_t>(p30 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p29) + 8), 0, 0, 0.0f, fr);
    const uint32_t p31 = linked<0x138a79cu, 0x138a7a8u>();
    const uint32_t p32 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p29) + 8), xd, nd, 0x138a7acu);
    at<int32_t>(p32 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p31) + 8), 0, 0, 0.0f, fr);
    const uint32_t p33 = linked<0x138a7ccu, 0x138a7d8u>();
    const uint32_t p34 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p31) + 8), xd, nd, 0x138a7dcu);
    at<int32_t>(p34 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p33) + 8), 0, 0, 0.0f, fr);
    const uint32_t p35 = linked<0x138a7fcu, 0x138a808u>();
    const uint32_t p36 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p33) + 8), xd, nd, 0x138a80cu);
    at<int32_t>(p36 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p35) + 8), 0, 0, 0.0f, fr);
    const uint32_t p37 = linked<0x138a82cu, 0x138a838u>();
    const uint32_t p38 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p35) + 8), xd, nd, 0x138a83cu);
    at<int32_t>(p38 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p37) + 8), 0, 0, 0.0f, fr);
    const uint32_t p39 = linked<0x138a85cu, 0x138a868u>();
    const uint32_t p40 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p37) + 8), xd, nd, 0x138a86cu);
    at<int32_t>(p40 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p39) + 8), 0, 0, 0.0f, fr);
    const uint32_t p41 = linked<0x138a88cu, 0x138a898u>();
    const uint32_t p42 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p39) + 8), xd, nd, 0x138a89cu);
    at<int32_t>(p42 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p41) + 8), 0, 0, 0.0f, fr);
    const uint32_t p43 = linked<0x138a8bcu, 0x138a8c8u>();
    const uint32_t p44 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p41) + 8), xd, nd, 0x138a8ccu);
    at<int32_t>(p44 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p43) + 8), 0, 0, 0.0f, fr);
    const uint32_t p45 = linked<0x138a8ecu, 0x138a8f8u>();
    const uint32_t p46 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p43) + 8), xd, nd, 0x138a8fcu);
    at<int32_t>(p46 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p45) + 8), 0, 0, 0.0f, fr);
    const uint32_t p47 = linked<0x138a91cu, 0x138a928u>();
    const uint32_t p48 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p45) + 8), xd, nd, 0x138a92cu);
    at<int32_t>(p48 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p47) + 8), 0, 0, 1e+01f, fr);
    const uint32_t p49 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p47) + 8), xd, nd, 0x138a954u);
    at<int32_t>(p49 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(p1->p_0008, 0, 0, 1e+01f, fr);
    const uint32_t p50 = slot::GetScriptCharacterClass(p1->p_0008, xd, nd, 0x138a974u);
    at<int32_t>(p50 + 4612) = 0;
    slot::isysRequestDeleteObj(p1->i32_0004, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x138a980u);
    tick(8);
    FinishDemoCameraOrient(p1->p_0000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    const int32_t n4 = get_main_cameraman();
    const int32_t n5 = slot::get_game_camera(n4, xd, nd, 0x138a998u);
    tick(8);
    end_stream_lws_movie_playing_game_camera(n5);
    tick(8);
    demoManEnd(at<int32_t>(at<int32_t>(linked<0x138a9a0u, 0x138a9a4u>()) + 8), fr);
    endingflowDemoEnd();
}

// demo_end3 (0x138a9d0)
int32_t demo_end3(uint32_t sp)
{
    const uint32_t fr = sp - 224;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n55{};
    uint32_t p1{}, nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, n12{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{}, p36{}, p37{}, p38{}, p39{}, p40{}, p41{}, p42{}, p43{}, p44{}, p45{}, p46{}, p47{}, p48{}, p49{}, p50{}, p51{}, p52{}, p53{}, p54{}, p55{}, p56{}, p57{}, p58{}, p59{}, p60{}, p61{}, p62{}, p63{}, p64{}, n54{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{};
    float xd{}, x1{};
    n1 = at<int32_t>(linked<0x138a9d0u, 0x138a9e0u>());
    n2 = at<int32_t>(linked<0x138a9d4u, 0x138a9e8u>());
    n3 = at<int32_t>(linked<0x138a9d8u, 0x138a9f0u>());
    n4 = at<int32_t>(linked<0x138a9dcu, 0x138a9f8u>());
    at<int32_t>(fr + 68) = 999;
    at<int32_t>(fr + 80) = 54;
    at<int32_t>(fr + 88) = 53;
    at<int32_t>(fr + 92) = 59;
    at<int32_t>(fr + 100) = 58;
    at<int32_t>(fr + 104) = 999;
    at<int32_t>(fr + 116) = 999;
    at<int32_t>(fr + 72) = n1;
    at<int32_t>(fr + 64) = 0;
    at<int32_t>(fr + 76) = 38;
    at<int32_t>(fr + 84) = n2;
    at<int32_t>(fr + 96) = n3;
    at<int32_t>(fr + 108) = n4;
    at<int32_t>(fr + 112) = 0;
    at<int32_t>(fr + 120) = 0;
    p1 = at<int32_t>(linked<0x138aa30u, 0x138aa7cu>());
    w1 = at<un64>(fr + 72);
    w2 = at<un64>(fr + 80);
    w3 = at<un64>(fr + 88);
    at<un64>(fr) = at<un64>(fr + 64);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    w4 = at<un64>(fr + 104);
    w5 = at<un64>(fr + 112);
    n5 = at<int32_t>(fr + 120);
    at<un64>(fr + 32) = at<un64>(fr + 96);
    at<un64>(fr + 40) = w4;
    at<un64>(fr + 48) = w5;
    at<int32_t>(fr + 56) = n5;
    n6 = at<int32_t>(p1 + 8);
    n7 = slot::isysGetThisSubThread(xd, nd, 0x138ab00u);
    n8 = slot::iosCreatePartition(g::a_001e0c88, 71, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x138ab14u);
    p2 = slot::GetScriptLayoutClass(n7, fr, xd, nd, 0x138ab20u);
    at<int32_t>(p2 + 724) = n8;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n7, 1);
    p3 = slot::GetScriptLayoutClass(n7, fr, xd, nd, 0x138ab38u);
    tick(8);
    p4 = _SCRMallocAlign(n8, 20, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p3 + 728) = p4;
    at<int32_t>(p4 + 12) = 0;
    at<int32_t>(p4 + 16) = 0;
    tick(8);
    endingflowStartAdpcmSeq(fr, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    tick(8);
    demoManBootRequest(n6, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n9 = demoManBootChk(n6, fr);
        if (n9 == 1)
            break;
        slot::scrRun(fr, xd, nd, 0x138ab80u);
    }
    n10 = g::i32_01465b54 | 2;
    g::i32_01465b54 = n10;
    if (n10 != 3)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x138abb8u);
        } while (g::i32_01465b54 != 3);
    }
    tick(8);
    n11 = get_main_cameraman_camera_obj();
    p5 = linked<0x138abd0u, 0x138abdcu>();
    p6 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138abe0u);
    p7 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p5) + 8), fr, xd, nd, 0x138abf0u);
    if (at<int32_t>(p7 + 732) == 0)
        x1 = 1.0f;
    else
    {
        p8 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p5) + 8), fr, xd, nd, 0x138ac08u);
        p9 = at<int32_t>(p8 + 732);
        n12 = at<int32_t>(p9);
        n13 = n12 & 0x3ffffu;
        p10 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 - n13));
        if (p10 != 0 && p10 != g::i32_001e0ed4)
            p11 = at<int32_t>(p10 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
        else
            p11 = 0;
        x1 = at<float>(p11 + 16);
    }
    p12 = linked<0x138ac80u, 0x138ac88u>();
    tick(8);
    n14 = PlayDemoCameraOrient(n11, at<int32_t>(linked<0x138ac84u, 0x138ac98u>()) + 4, at<int32_t>(p6 + 308), n7, at<int32_t>(at<int32_t>(p12) + 8), x1, fr);
    at<int32_t>(p4) = n14;
    tick(8);
    n15 = get_main_cameraman();
    n16 = slot::get_game_camera(n15, xd, nd, 0x138acc4u);
    tick(8);
    begin_stream_lws_movie_playing_game_camera(n16);
    n17 = at<int32_t>(at<int32_t>(linked<0x138acccu, 0x138acd0u>()) + 8);
    p13 = slot::GetScriptCharacterClass(n17, xd, nd, 0x138ace0u);
    at<int32_t>(p13 + 4612) = 1;
    p14 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138acecu);
    tick(8);
    SetCharacterObjDemoMotionMode(n17, at<int32_t>(linked<0x138acecu, 0x138acf0u>()) + 4, at<int32_t>(p14 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n17, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138ad1cu);
    tick(8);
    n18 = gStatGetHorseDemoISYSObj();
    at<int32_t>(p4 + 8) = n18;
    p15 = slot::GetScriptCharacterClass(n18, xd, nd, 0x138ad34u);
    at<int32_t>(p15 + 4612) = 1;
    p16 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138ad40u);
    tick(8);
    SetCharacterObjDemoMotionMode(n18, at<int32_t>(linked<0x138ad40u, 0x138ad44u>()) + 4, at<int32_t>(p16 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n18, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138ad70u);
    n19 = at<int32_t>(at<int32_t>(linked<0x138ad70u, 0x138ad74u>()) + 8);
    p17 = slot::GetScriptCharacterClass(n19, xd, nd, 0x138ad84u);
    at<int32_t>(p17 + 4612) = 1;
    p18 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138ad90u);
    tick(8);
    SetCharacterObjDemoMotionMode(n19, at<int32_t>(linked<0x138ad90u, 0x138ad94u>()) + 4, at<int32_t>(p18 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n19, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138adc0u);
    n20 = at<int32_t>(at<int32_t>(linked<0x138adc0u, 0x138adc4u>()) + 8);
    p19 = slot::GetScriptCharacterClass(n20, xd, nd, 0x138add4u);
    at<int32_t>(p19 + 4612) = 1;
    p20 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138ade0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n20, at<int32_t>(linked<0x138ade0u, 0x138ade4u>()) + 4, at<int32_t>(p20 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n20, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138ae10u);
    n21 = at<int32_t>(at<int32_t>(linked<0x138ae10u, 0x138ae14u>()) + 8);
    p21 = slot::GetScriptCharacterClass(n21, xd, nd, 0x138ae24u);
    at<int32_t>(p21 + 4612) = 1;
    p22 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138ae30u);
    tick(8);
    SetCharacterObjDemoMotionMode(n21, at<int32_t>(linked<0x138ae30u, 0x138ae34u>()) + 4, at<int32_t>(p22 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n21, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138ae60u);
    n22 = at<int32_t>(at<int32_t>(linked<0x138ae60u, 0x138ae64u>()) + 8);
    p23 = slot::GetScriptCharacterClass(n22, xd, nd, 0x138ae74u);
    at<int32_t>(p23 + 4612) = 1;
    p24 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138ae80u);
    tick(8);
    SetCharacterObjDemoMotionMode(n22, at<int32_t>(linked<0x138ae80u, 0x138ae84u>()) + 4, at<int32_t>(p24 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n22, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138aeb0u);
    n23 = at<int32_t>(at<int32_t>(linked<0x138aeb0u, 0x138aeb4u>()) + 8);
    p25 = slot::GetScriptCharacterClass(n23, xd, nd, 0x138aec4u);
    at<int32_t>(p25 + 4612) = 1;
    p26 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138aed0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n23, at<int32_t>(linked<0x138aed0u, 0x138aed4u>()) + 4, at<int32_t>(p26 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n23, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138af00u);
    n24 = at<int32_t>(at<int32_t>(linked<0x138af00u, 0x138af04u>()) + 8);
    p27 = slot::GetScriptCharacterClass(n24, xd, nd, 0x138af14u);
    at<int32_t>(p27 + 4612) = 1;
    p28 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138af20u);
    tick(8);
    SetCharacterObjDemoMotionMode(n24, at<int32_t>(linked<0x138af20u, 0x138af24u>()) + 4, at<int32_t>(p28 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n24, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138af50u);
    n25 = at<int32_t>(at<int32_t>(linked<0x138af50u, 0x138af54u>()) + 8);
    p29 = slot::GetScriptCharacterClass(n25, xd, nd, 0x138af64u);
    at<int32_t>(p29 + 4612) = 1;
    p30 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138af70u);
    tick(8);
    SetCharacterObjDemoMotionMode(n25, at<int32_t>(linked<0x138af70u, 0x138af74u>()) + 4, at<int32_t>(p30 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n25, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138afa0u);
    n26 = at<int32_t>(at<int32_t>(linked<0x138afa0u, 0x138afa4u>()) + 8);
    p31 = slot::GetScriptCharacterClass(n26, xd, nd, 0x138afb4u);
    at<int32_t>(p31 + 4612) = 1;
    p32 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138afc0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n26, at<int32_t>(linked<0x138afc0u, 0x138afc4u>()) + 4, at<int32_t>(p32 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n26, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138aff0u);
    n27 = at<int32_t>(at<int32_t>(linked<0x138aff0u, 0x138aff4u>()) + 8);
    p33 = slot::GetScriptCharacterClass(n27, xd, nd, 0x138b004u);
    at<int32_t>(p33 + 4612) = 1;
    p34 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138b010u);
    tick(8);
    SetCharacterObjDemoMotionMode(n27, at<int32_t>(linked<0x138b010u, 0x138b014u>()) + 4, at<int32_t>(p34 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n27, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138b040u);
    n28 = at<int32_t>(at<int32_t>(linked<0x138b040u, 0x138b044u>()) + 8);
    p35 = slot::GetScriptCharacterClass(n28, xd, nd, 0x138b054u);
    at<int32_t>(p35 + 4612) = 1;
    p36 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138b060u);
    tick(8);
    SetCharacterObjDemoMotionMode(n28, at<int32_t>(linked<0x138b060u, 0x138b064u>()) + 4, at<int32_t>(p36 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n28, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138b090u);
    n29 = at<int32_t>(at<int32_t>(linked<0x138b090u, 0x138b094u>()) + 8);
    p37 = slot::GetScriptCharacterClass(n29, xd, nd, 0x138b0a4u);
    at<int32_t>(p37 + 4612) = 1;
    p38 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138b0b0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n29, at<int32_t>(linked<0x138b0b0u, 0x138b0b4u>()) + 4, at<int32_t>(p38 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n29, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138b0e0u);
    n30 = at<int32_t>(at<int32_t>(linked<0x138b0e0u, 0x138b0e4u>()) + 8);
    p39 = slot::GetScriptCharacterClass(n30, xd, nd, 0x138b0f4u);
    at<int32_t>(p39 + 4612) = 1;
    p40 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138b100u);
    tick(8);
    SetCharacterObjDemoMotionMode(n30, at<int32_t>(linked<0x138b100u, 0x138b104u>()) + 4, at<int32_t>(p40 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n30, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138b130u);
    n31 = at<int32_t>(at<int32_t>(linked<0x138b130u, 0x138b134u>()) + 8);
    p41 = slot::GetScriptCharacterClass(n31, xd, nd, 0x138b144u);
    at<int32_t>(p41 + 4612) = 1;
    p42 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138b150u);
    tick(8);
    SetCharacterObjDemoMotionMode(n31, at<int32_t>(linked<0x138b150u, 0x138b154u>()) + 4, at<int32_t>(p42 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n31, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138b180u);
    n32 = at<int32_t>(at<int32_t>(linked<0x138b180u, 0x138b184u>()) + 8);
    p43 = slot::GetScriptCharacterClass(n32, xd, nd, 0x138b194u);
    at<int32_t>(p43 + 4612) = 1;
    p44 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138b1a0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n32, at<int32_t>(linked<0x138b1a0u, 0x138b1a4u>()) + 4, at<int32_t>(p44 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n32, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138b1d0u);
    n33 = at<int32_t>(at<int32_t>(linked<0x138b1d0u, 0x138b1d4u>()) + 8);
    p45 = slot::GetScriptCharacterClass(n33, xd, nd, 0x138b1e4u);
    at<int32_t>(p45 + 4612) = 1;
    p46 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138b1f0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n33, at<int32_t>(linked<0x138b1f0u, 0x138b1f4u>()) + 4, at<int32_t>(p46 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n33, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138b220u);
    n34 = at<int32_t>(at<int32_t>(linked<0x138b220u, 0x138b224u>()) + 8);
    p47 = slot::GetScriptCharacterClass(n34, xd, nd, 0x138b234u);
    at<int32_t>(p47 + 4612) = 1;
    p48 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138b240u);
    tick(8);
    SetCharacterObjDemoMotionMode(n34, at<int32_t>(linked<0x138b240u, 0x138b244u>()) + 4, at<int32_t>(p48 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n34, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138b270u);
    n35 = at<int32_t>(at<int32_t>(linked<0x138b270u, 0x138b274u>()) + 8);
    p49 = slot::GetScriptCharacterClass(n35, xd, nd, 0x138b284u);
    at<int32_t>(p49 + 4612) = 1;
    p50 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138b290u);
    tick(8);
    SetCharacterObjDemoMotionMode(n35, at<int32_t>(linked<0x138b290u, 0x138b294u>()) + 4, at<int32_t>(p50 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n35, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138b2c0u);
    n36 = at<int32_t>(at<int32_t>(linked<0x138b2c0u, 0x138b2c4u>()) + 8);
    p51 = slot::GetScriptCharacterClass(n36, xd, nd, 0x138b2d4u);
    at<int32_t>(p51 + 4612) = 1;
    p52 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138b2e0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n36, at<int32_t>(linked<0x138b2e0u, 0x138b2e4u>()) + 4, at<int32_t>(p52 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n36, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138b310u);
    n37 = at<int32_t>(at<int32_t>(linked<0x138b310u, 0x138b314u>()) + 8);
    p53 = slot::GetScriptCharacterClass(n37, xd, nd, 0x138b324u);
    at<int32_t>(p53 + 4612) = 1;
    p54 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138b330u);
    tick(8);
    SetCharacterObjDemoMotionMode(n37, at<int32_t>(linked<0x138b330u, 0x138b334u>()) + 4, at<int32_t>(p54 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n37, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138b360u);
    n38 = at<int32_t>(at<int32_t>(linked<0x138b360u, 0x138b364u>()) + 8);
    p55 = slot::GetScriptCharacterClass(n38, xd, nd, 0x138b374u);
    at<int32_t>(p55 + 4612) = 1;
    p56 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138b380u);
    tick(8);
    SetCharacterObjDemoMotionMode(n38, at<int32_t>(linked<0x138b380u, 0x138b384u>()) + 4, at<int32_t>(p56 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n38, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138b3b0u);
    n39 = at<int32_t>(at<int32_t>(linked<0x138b3b0u, 0x138b3b4u>()) + 8);
    p57 = slot::GetScriptCharacterClass(n39, xd, nd, 0x138b3c4u);
    at<int32_t>(p57 + 4612) = 1;
    p58 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138b3d0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n39, at<int32_t>(linked<0x138b3d0u, 0x138b3d4u>()) + 4, at<int32_t>(p58 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n39, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138b400u);
    n40 = at<int32_t>(at<int32_t>(linked<0x138b400u, 0x138b404u>()) + 8);
    p59 = slot::GetScriptCharacterClass(n40, xd, nd, 0x138b414u);
    at<int32_t>(p59 + 4612) = 1;
    p60 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138b420u);
    tick(8);
    SetCharacterObjDemoMotionMode(n40, at<int32_t>(linked<0x138b420u, 0x138b424u>()) + 4, at<int32_t>(p60 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n40, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138b450u);
    n41 = at<int32_t>(at<int32_t>(linked<0x138b450u, 0x138b454u>()) + 8);
    p61 = slot::GetScriptCharacterClass(n41, xd, nd, 0x138b464u);
    at<int32_t>(p61 + 4612) = 1;
    p62 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138b470u);
    tick(8);
    SetCharacterObjDemoMotionMode(n41, at<int32_t>(linked<0x138b470u, 0x138b474u>()) + 4, at<int32_t>(p62 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n41, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138b4a0u);
    p63 = slot::GetLayoutClass(n7, fr, xd, nd, 0x138b4a8u);
    tick(8);
    n42 = _SCRStartLwsDemoOrient(at<int32_t>(p4), at<int32_t>(linked<0x138b4a8u, 0x138b4acu>()) + 4, at<int32_t>(p63 + 308), n7, fr);
    n43 = at<int32_t>(p4);
    at<int32_t>(p4 + 4) = n42;
    tick(8);
    demoManStart(at<int32_t>(at<int32_t>(p12) + 8), n43, fr);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n7, g::a_0138a4a8, p4, fr);
    n44 = linked<0x138b4ecu, 0x138b500u>();
    n45 = linked<0x138b4f0u, 0x138b504u>();
    n46 = linked<0x138b4f4u, 0x138b508u>();
    n47 = linked<0x138b4f8u, 0x138b50cu>();
    n48 = linked<0x138b4fcu, 0x138b514u>();
    for (;;)
    {
        tick(32);
        tick(8);
        n49 = CheckDemoCameraOrientFinished(at<int32_t>(p4));
        if (n49 != 0)
            break;
        n50 = at<int32_t>(at<int32_t>(p4) + 64);
        tick(8);
        n51 = demoscrCheckDemoCutSkip();
        if (n51 != 0)
        {
            p64 = linked<0x138b528u, 0x138b52cu>();
            tick(8);
            n52 = demoManChkLoadFinish(at<int32_t>(at<int32_t>(p64) + 8), fr);
            if (n52 == 0)
            {
                n53 = (int32_t)(n50 < 48);
                goto L_138b558;
            }
            tick(8);
            demoManSkip(at<int32_t>(at<int32_t>(p64) + 8), at<int32_t>(p4), fr);
        }
        n53 = (int32_t)(n50 < 48);
L_138b558:;
        if (n53 == 0)
        {
            if (at<int32_t>(p4 + 12) == 0)
            {
                tick(8);
                SetCharacterObjScriptKeyEnableFlagOnDemoOrient(at<int32_t>(at<int32_t>(linked<0x138b56cu, 0x138b574u>()) + 8), 1);
                tick(8);
                SetCharacterObjScriptKeyEnableFlagOnDemoOrient(at<int32_t>(at<int32_t>(linked<0x138b580u, 0x138b584u>()) + 8), 1);
                at<int32_t>(p4 + 12) = 1;
            }
            n54 = g::i32_0118d688;
            if ((n54 & 0x20u) != 0)
            {
                tick(8);
                CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x138b5b0u, 0x138b5b8u>()) + 8), at<int32_t>(at<int32_t>(n44) + 4), fr);
                tick(8);
                CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x138b5c8u, 0x138b5ccu>()) + 8), at<int32_t>(at<int32_t>(n44) + 4), fr);
                n54 = g::i32_0118d688;
            }
            if ((n54 & 0x40u) != 0)
            {
                tick(8);
                CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x138b5ecu, 0x138b5f4u>()) + 8), at<int32_t>(at<int32_t>(n45) + 4), fr);
                tick(8);
                CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x138b604u, 0x138b608u>()) + 8), at<int32_t>(at<int32_t>(n45) + 4), fr);
                n54 = g::i32_0118d688;
            }
            if ((n54 & 0x10u) != 0)
            {
                tick(8);
                CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x138b628u, 0x138b630u>()) + 8), at<int32_t>(at<int32_t>(n46) + 4), fr);
                tick(8);
                CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x138b640u, 0x138b644u>()) + 8), at<int32_t>(at<int32_t>(n46) + 4), fr);
                n54 = g::i32_0118d688;
            }
            if ((n54 & 0x80u) != 0)
            {
                tick(8);
                CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x138b664u, 0x138b66cu>()) + 8), at<int32_t>(at<int32_t>(n47) + 4), fr);
                tick(8);
                CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x138b67cu, 0x138b680u>()) + 8), at<int32_t>(at<int32_t>(n47) + 4), fr);
                n54 = g::i32_0118d688;
            }
            if ((n54 & 8) != 0)
            {
                tick(8);
                CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x138b6a0u, 0x138b6a8u>()) + 8), at<int32_t>(at<int32_t>(n48) + 4), fr);
                tick(8);
                CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x138b6b8u, 0x138b6bcu>()) + 8), at<int32_t>(at<int32_t>(n48) + 4), fr);
            }
        }
        slot::scrRun(fr, xd, nd, 0x138b6d8u);
        tick(8);
        endingflowTickAdpcmSeq(at<int32_t>(at<int32_t>(p4) + 64));
    }
    tick(8);
    gamecore_sub_0138A4A8(p4, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    tick(8);
    n55 = SetScriptObjDeleteCallBackFunc(n7, 0, 0, fr);
    return n55;
}

// demo_EndTitleStart (0x138b740)
int32_t demo_EndTitleStart(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n3 = StartEndTelop(n1, n2, 3e+01f, sp, x1);
    r_f0 = x1;
    return n3;
}

// EndMessageScript (0x138b760)
int32_t EndMessageScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x138b78cu);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    at<int32_t>(fr + 16) = 1;
    const float x1 = fin(g::f32_014657b8);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    const float x2 = fin(at<float>(at<int32_t>(fr + 8)));
    slot::SpriteMenuSetDispFlagAll(n2, 1, fr, xd, nd, 0x138b7d0u);
    tick(8);
    SpriteMenuSetLayer(n2, 0);
    if (at<int32_t>(fr + 16) != 0)
    {
        do
        {
            tick(32);
            if (0.0f < x2 && x2 <= fin(g::f32_014657b8) - x1)
                at<int32_t>(fr + 16) = 0;
            const float x3 = g::f32_014657c0;
            const int32_t n3 = x2 <= 0.0f ? 1 : 0;
            int32_t n6{}, n7{}, n5{}, n4{};
            float x4{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{};
            slot::dyn(at<int32_t>(p1 + 40), n2, n3, g::a_0138b8e8, fr + 16, n4, n5, n6, n7, x3, x4, x5, x6, x7, x8, x9, x10, fr, xd, 0x138b840u);
            slot::dyn(at<int32_t>(p1 + 44), n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x138b84cu);
            slot::scrRun(fr, xd, nd, 0x138b854u);
        } while (at<int32_t>(fr + 16) != 0);
    }
    slot::SpriteMenuSetDispFlagAll(n2, 0, fr, xd, nd, 0x138b868u);
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n8 = SpriteMenuIsFadeCheckAllLayer(n2);
        if (n8 == 0)
            break;
        slot::dyn(at<int32_t>(p1 + 40), n2, 0, 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x138b884u);
        slot::dyn(at<int32_t>(p1 + 44), n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x138b890u);
        slot::scrRun(fr, xd, nd, 0x138b898u);
    }
    tick(8);
    const int32_t n9 = ScrSpriteParamEnd(fr, 1, fr);
    return n9;
}

// StartEndTelop (0x138b900)
int32_t StartEndTelop(int32_t n1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = at<int32_t>(linked<0x138b900u, 0x138b908u>());
    at<float>(fr + 4) = x1;
    at<int32_t>(fr) = 0;
    tick(8);
    float x2{};
    _SCRStartSpriteMenuAnim(n3, 0, 0, fr, 0, fr + 4, n1, n2, fr, x2);
    int32_t n4 = at<int32_t>(fr);
    if (n4 != 0)
    {
        r_f0 = x2;
        return n4;
    }
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        slot::scrRun(fr, x2, nd, 0x138b948u);
        n4 = at<int32_t>(fr);
        if (n4 != 0)
        {
            r_f0 = x2;
            return n4;
        }
    }
}

// init_expression (0x138b960)
void init_expression(gptr<S7713> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_0000 = n1;
    GAMEUTIL_reset_status_manager((uint32_t)p1 + 4, 0);
    GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 20, fr);
    p1->i32_0034 = 0;
    p1->i32_0040 = 0;
    p1->i32_003c = 0;
    const float x1 = p1->f32_0040;
    p1->i32_0038 = 0;
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 68, x1);
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 80, 0.0f);
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 92, 0.0f);
    p1->i32_0068 = 0;
    p1->i32_0074 = 0;
    p1->i32_0070 = 0;
    const float x2 = p1->f32_0074;
    p1->i32_006c = 0;
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 120, x2);
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 132, 0.0f);
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 144, 0.0f);
    p1->i32_009c = 0;
    uint32_t p2 = p1;
    int32_t n2 = 29;
    for (;;)
    {
        at<int32_t>(p2 + 172) = 0;
        at<int32_t>(p2 + 160) = 0;
        const float x3 = at<float>(p2 + 172);
        at<int32_t>(p2 + 168) = 0;
        at<int32_t>(p2 + 164) = 0;
        GAMEUTIL_reset_interp_value_cntrl(p2 + 176, x3);
        GAMEUTIL_reset_interp_value_cntrl(p2 + 188, 0.0f);
        GAMEUTIL_reset_interp_value_cntrl(p2 + 200, 0.0f);
        at<int32_t>(p2 + 212) = 0;
        if (n2 - 1 < 0)
            return;
        p2 += 56;
        n2 -= 1;
    }
}

// add_node_expression (0x138bd40)
void add_node_expression(gptr<S7715> p1, int32_t n1)
{
    const int32_t n2 = p1->i32_009c;
    if (n2 >= 30)
        return;
    const uint32_t p2 = n2 * 56 + (uint32_t)p1;
    at<int32_t>(p2 + 172) = 0;
    at<int32_t>(p2 + 160) = 0;
    const float x1 = at<float>(p2 + 172);
    at<int32_t>(p2 + 168) = 0;
    at<int32_t>(p2 + 164) = 0;
    GAMEUTIL_reset_interp_value_cntrl(p2 + 176, x1);
    GAMEUTIL_reset_interp_value_cntrl(p2 + 188, 0.0f);
    GAMEUTIL_reset_interp_value_cntrl(p2 + 200, 0.0f);
    at<int32_t>(p2 + 212) = 0;
    at<int32_t>(p2 + 160) = n1;
    p1->i32_009c = p1->i32_009c + 1;
}

// update_type_expression (0x138bde8)
void update_type_expression(int32_t n1, int32_t n2, float x1)
{
    GAMEUTIL_doit_status_manager(n1 + 4, n2, 0, slot::freg(0), x1);
}

}

#ifndef NB_UNITTEST // the function table's entries
void SCRSetScriptKeyToWallObject_0x137e2b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e2b8u); e.sl(2, nb::SCRSetScriptKeyToWallObject(e.i(4), e.i(5), e.i(29))); }
void nico_optBoneParentScaleUpdateScript_0x137e378(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e378u); nb::nico_optBoneParentScaleUpdateScript(e.i(29)); }
void lift_d1::nico_updatescript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e458u); nb::nico_updatescript(e.i(29)); }
void nico_updatescript_0x137e458(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_updatescript(m, c, r); }
void a7ad::SCRSetMyOwnGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e4d0u); e.si(2, nb::SCRSetMyOwnGameFlag(e.i(4), e.i(29))); }
void SCRSetMyOwnGameFlag_0x137e4d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRSetMyOwnGameFlag(m, c, r); }
void a7ad::SCRResetMyOwnGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e558u); e.si(2, nb::SCRResetMyOwnGameFlag(e.i(4), e.i(29))); }
void SCRResetMyOwnGameFlag_0x137e558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRResetMyOwnGameFlag(m, c, r); }
void a6ad::SCRResetCharacterObj4DDynamicsInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e5e0u); e.si(2, nb::SCRResetCharacterObj4DDynamicsInfo(e.i(4))); }
void SCRResetCharacterObj4DDynamicsInfo_0x137e5e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRResetCharacterObj4DDynamicsInfo(m, c, r); }
void nico_demoCharaScaleSync_0x137e600(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e600u); nb::nico_demoCharaScaleSync(e.i(29)); }
void lift_d1::nico_parentSync(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e648u); nb::nico_parentSync(e.i(29)); }
void nico_parentSync_0x137e648(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_parentSync(m, c, r); }
void gamecore_sub_0137E6B8_0x137e6b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e6b8u); e.si(2, nb::gamecore_sub_0137E6B8(e.i(4), e.i(29))); }
void lift_d1::controllerAlertScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e6d0u); nb::controllerAlertScript(e.i(29)); }
void controllerAlertScript_0x137e6d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::controllerAlertScript(m, c, r); }
void lift_d1::controllerAlertDisable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e828u); e.si(2, nb::controllerAlertDisable(e.i(4))); }
void controllerAlertDisable_0x137e828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::controllerAlertDisable(m, c, r); }
void lift_d1::NICO_is_quake_attack_hit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e868u); e.si(2, nb::NICO_is_quake_attack_hit(e.i(4), e.i(29))); }
void NICO_is_quake_attack_hit_0x137e868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::NICO_is_quake_attack_hit(m, c, r); }
void lift_d1::NICO_is_quake_attack_hit_except_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e898u); e.si(2, nb::NICO_is_quake_attack_hit_except_boss(e.i(4), e.i(29))); }
void NICO_is_quake_attack_hit_except_boss_0x137e898(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::NICO_is_quake_attack_hit_except_boss(m, c, r); }
void a7ad::NICO_is_quake_attack_hit_only_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e8e0u); e.si(2, nb::NICO_is_quake_attack_hit_only_boss(e.i(4), e.i(29))); }
void NICO_is_quake_attack_hit_only_boss_0x137e8e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::NICO_is_quake_attack_hit_only_boss(m, c, r); }
void a7ad::NICO_is_hit_except_underwater(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e928u); e.si(2, nb::NICO_is_hit_except_underwater(e.i(4))); }
void NICO_is_hit_except_underwater_0x137e928(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::NICO_is_hit_except_underwater(m, c, r); }
void a7ad::NICO_is_hit_except_underwater_or_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e978u); e.si(2, nb::NICO_is_hit_except_underwater_or_boss(e.i(4))); }
void NICO_is_hit_except_underwater_or_boss_0x137e978(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::NICO_is_hit_except_underwater_or_boss(m, c, r); }
void lift_d1::is_LwsOrientObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e9f0u); e.si(2, nb::is_LwsOrientObj(e.i(4))); }
void is_LwsOrientObj_0x137e9f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_LwsOrientObj(m, c, r); }
void lift_d1::gamecore_sub_0137EA00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137ea00u); nb::gamecore_sub_0137EA00(e.i(4)); }
void gamecore_sub_0137EA00_0x137ea00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137EA00(m, c, r); }
void lift_d1::gamecore_sub_0137EB38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137eb38u); float r1; e.si(2, nb::gamecore_sub_0137EB38(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0137EB38_0x137eb38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137EB38(m, c, r); }
void lift_d1::gamecore_sub_0137EEE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137eee8u); nb::gamecore_sub_0137EEE8(e.i(4), e.i(29)); }
void gamecore_sub_0137EEE8_0x137eee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137EEE8(m, c, r); }
void lift_d1::gamecore_sub_0137F288(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137f288u); nb::gamecore_sub_0137F288(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_0137F288_0x137f288(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137F288(m, c, r); }
void lift_d1::gamecore_sub_0137F508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137f508u); nb::gamecore_sub_0137F508(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_0137F508_0x137f508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137F508(m, c, r); }
void lift_d1::gamecore_sub_0137FD70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137fd70u); nb::gamecore_sub_0137FD70(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0137FD70_0x137fd70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137FD70(m, c, r); }
void lift_d1::gamecore_sub_01380018(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1380018u); nb::gamecore_sub_01380018(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01380018_0x1380018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01380018(m, c, r); }
void lift_d1::gamecore_sub_013803B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13803b0u); nb::gamecore_sub_013803B0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013803B0_0x13803b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013803B0(m, c, r); }
void lift_d1::gamecore_sub_01380900(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1380900u); nb::gamecore_sub_01380900(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01380900_0x1380900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01380900(m, c, r); }
void lift_d1::gamecore_sub_01380D78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1380d78u); nb::gamecore_sub_01380D78(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01380D78_0x1380d78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01380D78(m, c, r); }
void lift_d1::gamecore_sub_013810A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13810a8u); nb::gamecore_sub_013810A8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013810A8_0x13810a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013810A8(m, c, r); }
void lift_d1::gamecore_sub_013813A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13813a0u); nb::gamecore_sub_013813A0(e.i(4), e.i(29)); }
void gamecore_sub_013813A0_0x13813a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013813A0(m, c, r); }
void lift_d1::gamecore_sub_01381820(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1381820u); nb::gamecore_sub_01381820(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void gamecore_sub_01381820_0x1381820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01381820(m, c, r); }
void lift_d1::gamecore_sub_01381AA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1381aa8u); nb::gamecore_sub_01381AA8(e.i(4)); }
void gamecore_sub_01381AA8_0x1381aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01381AA8(m, c, r); }
void lift_d1::gamecore_sub_01381BB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1381bb8u); nb::gamecore_sub_01381BB8(e.i(4), e.i(29)); }
void gamecore_sub_01381BB8_0x1381bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01381BB8(m, c, r); }
void lift_d1::gamecore_sub_01381E38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1381e38u); float r1; e.si(2, nb::gamecore_sub_01381E38(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01381E38_0x1381e38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01381E38(m, c, r); }
void a8ad::gamecore_sub_01382388(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1382388u); e.sf(0, nb::gamecore_sub_01382388(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_01382388_0x1382388(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::gamecore_sub_01382388(m, c, r); }
void gamecore_sub_01382610_0x1382610(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1382610u); e.si(2, nb::gamecore_sub_01382610(e.i(4), e.i(5), e.i(29))); }
void lift_d1::gamecore_sub_013828A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13828a8u); e.sf(0, nb::gamecore_sub_013828A8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_013828A8_0x13828a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013828A8(m, c, r); }
void lift_d1::gamecore_sub_01382FC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1382fc8u); e.si(2, nb::gamecore_sub_01382FC8(e.i(4), e.i(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_01382FC8_0x1382fc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01382FC8(m, c, r); }
void lift_d1::gamecore_sub_01383180(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1383180u); float r1; e.si(2, nb::gamecore_sub_01383180(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01383180_0x1383180(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01383180(m, c, r); }
void lift_d1::gamecore_sub_01383E28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1383e28u); e.si(2, nb::gamecore_sub_01383E28(e.i(4), e.i(29))); }
void gamecore_sub_01383E28_0x1383e28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01383E28(m, c, r); }
void lift_d1::gamecore_sub_01383F80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1383f80u); e.si(2, nb::gamecore_sub_01383F80(e.i(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_01383F80_0x1383f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01383F80(m, c, r); }
void lift_d1::gamecore_sub_01384200(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384200u); nb::gamecore_sub_01384200(e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01384200_0x1384200(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01384200(m, c, r); }
void lift_d1::gamecore_sub_01384590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384590u); nb::gamecore_sub_01384590(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_01384590_0x1384590(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01384590(m, c, r); }
void lift_d1::CreateDeathTentacle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384c60u); e.si(2, nb::CreateDeathTentacle(e.i(4), e.i(29))); }
void CreateDeathTentacle_0x1384c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateDeathTentacle(m, c, r); }
void lift_d1::CheckDeathTentacle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384de0u); e.si(2, nb::CheckDeathTentacle()); }
void CheckDeathTentacle_0x1384de0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckDeathTentacle(m, c, r); }
void lift_d1::gamecore_sub_01384E08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384e08u); float r1; e.si(2, nb::gamecore_sub_01384E08(e.i(2), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01384E08_0x1384e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01384E08(m, c, r); }
void lift_d1::gamecore_sub_01384E78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384e78u); nb::gamecore_sub_01384E78(e.i(4), e.i(29)); }
void gamecore_sub_01384E78_0x1384e78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01384E78(m, c, r); }
void a6ad::AI_GetDeathTentWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384e98u); e.si(2, nb::AI_GetDeathTentWorkSize(e.i(4), e.i(5))); }
void AI_GetDeathTentWorkSize_0x1384e98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetDeathTentWorkSize(m, c, r); }
void lift_d1::gamecore_sub_01384EE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384ee0u); e.si(2, nb::gamecore_sub_01384EE0()); }
void gamecore_sub_01384EE0_0x1384ee0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01384EE0(m, c, r); }
void a6ad::GetMeshObjInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384ef8u); e.si(2, nb::GetMeshObjInfo(e.i(4), e.i(5), e.i(6))); }
void GetMeshObjInfo_0x1384ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMeshObjInfo(m, c, r); }
void a6ad::AI_GetBaseWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384f30u); e.si(2, nb::AI_GetBaseWorkSize(e.i(4), e.i(5))); }
void AI_GetBaseWorkSize_0x1384f30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetBaseWorkSize(m, c, r); }
void lift_d1::gamecore_sub_01384F58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384f58u); nb::gamecore_sub_01384F58(e.i(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_01384F58_0x1384f58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01384F58(m, c, r); }
void lift_d1::dischargeInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384fb8u); float r1; e.si(2, nb::dischargeInit(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void dischargeInit_0x1384fb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::dischargeInit(m, c, r); }
void lift_d1::setDischargeParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1385578u); nb::setDischargeParam(e.i(4), e.i(5), e.f(12), e.f(13)); }
void setDischargeParam_0x1385578(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDischargeParam(m, c, r); }
void lift_d1::getDischargeSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13855d0u); float r1; e.si(2, nb::getDischargeSize(e.i(4), r1)); e.sf(0, r1); }
void getDischargeSize_0x13855d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDischargeSize(m, c, r); }
void lift_d1::dischargeTerm(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1385610u); nb::dischargeTerm(e.i(4), e.i(29)); }
void dischargeTerm_0x1385610(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::dischargeTerm(m, c, r); }
void nico_dorminStart_0x1385630(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1385630u); nb::nico_dorminStart(e.i(29)); }
void gamecore_sub_01385710_0x1385710(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1385710u); nb::gamecore_sub_01385710(e.i(4), e.i(29)); }
void nico_balltest_0x13857b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13857b0u); float r1; e.si(2, nb::nico_balltest(e.i(29), r1)); e.sf(0, r1); }
void a6ad::getDynamicsTestType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862c0u); e.si(2, nb::getDynamicsTestType()); }
void getDynamicsTestType_0x13862c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDynamicsTestType(m, c, r); }
void a6ad::getPendulumGravityRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862d0u); e.si(2, nb::getPendulumGravityRatio()); }
void getPendulumGravityRatio_0x13862d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPendulumGravityRatio(m, c, r); }
void a6ad::getPendulumAirResistRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862e0u); e.si(2, nb::getPendulumAirResistRatio()); }
void getPendulumAirResistRatio_0x13862e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPendulumAirResistRatio(m, c, r); }
void a6ad::getPendulumSideFriction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862f0u); e.si(2, nb::getPendulumSideFriction()); }
void getPendulumSideFriction_0x13862f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPendulumSideFriction(m, c, r); }
void a6ad::dynamicstest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1386300u); nb::dynamicstest(); }
void dynamicstest_0x1386300(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::dynamicstest(m, c, r); }
void lift_d1::gamecore_sub_01386308(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1386308u); e.si(2, nb::gamecore_sub_01386308(e.i(2), e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01386308_0x1386308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01386308(m, c, r); }
void lift_d1::gamecore_sub_01386B98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1386b98u); nb::gamecore_sub_01386B98(); }
void gamecore_sub_01386B98_0x1386b98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01386B98(m, c, r); }
void gamecore_sub_01386EF8_0x1386ef8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1386ef8u); nb::gamecore_sub_01386EF8(e.i(4), e.i(5), e.i(29)); }
void lift_d1::gamecore_sub_01387270(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1387270u); e.si(2, nb::gamecore_sub_01387270(e.i(2), e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01387270_0x1387270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01387270(m, c, r); }
void lift_d1::gamecore_sub_013876E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13876e0u); e.si(2, nb::gamecore_sub_013876E0(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013876E0_0x13876e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013876E0(m, c, r); }
void lift_d1::effectSetDamageWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1387a10u); nb::effectSetDamageWork(e.i(4), e.f(12), e.i(29)); }
void effectSetDamageWork_0x1387a10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::effectSetDamageWork(m, c, r); }
void gamecore_sub_01387BC8_0x1387bc8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1387bc8u); e.si(2, nb::gamecore_sub_01387BC8(e.i(4), e.i(29))); }
void lift_d1::effect_blood_init(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1387db8u); e.si(2, nb::effect_blood_init(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.i(29))); }
void effect_blood_init_0x1387db8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::effect_blood_init(m, c, r); }
void lift_d1::effect_blood_free(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1387eb8u); e.sf(0, nb::effect_blood_free(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void effect_blood_free_0x1387eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::effect_blood_free(m, c, r); }
void lift_d1::effect_blood_frame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1387ed0u); nb::effect_blood_frame(e.i(4), e.i(5)); }
void effect_blood_frame_0x1387ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::effect_blood_frame(m, c, r); }
void lift_d1::effect_blood_set(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1387f70u); nb::effect_blood_set(e.i(4), e.i(5), e.f(12), e.i(29)); }
void effect_blood_set_0x1387f70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::effect_blood_set(m, c, r); }
void createBossBloodParamMenu_0x1388018(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388018u); e.si(2, nb::createBossBloodParamMenu(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::getEffectBloodWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388048u); e.si(2, nb::getEffectBloodWorkSize(e.i(4))); }
void getEffectBloodWorkSize_0x1388048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getEffectBloodWorkSize(m, c, r); }
void lift_d1::getWeakPointEffectIntensity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388060u); e.sf(0, nb::getWeakPointEffectIntensity(e.i(4))); }
void getWeakPointEffectIntensity_0x1388060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getWeakPointEffectIntensity(m, c, r); }
void lift_d1::getTriggerPointEffectIntensity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388080u); e.sf(0, nb::getTriggerPointEffectIntensity(e.i(4))); }
void getTriggerPointEffectIntensity_0x1388080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getTriggerPointEffectIntensity(m, c, r); }
void lift_d1::boot_weakpoint_effect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13880a8u); nb::boot_weakpoint_effect(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29)); }
void boot_weakpoint_effect_0x13880a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::boot_weakpoint_effect(m, c, r); }
void boot_weakpoint_hit_effect_0x13881a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13881a8u); nb::boot_weakpoint_hit_effect(e.i(4), e.i(29)); }
void init_weakpoint_effect_0x1388288(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388288u); nb::init_weakpoint_effect(e.i(29)); }
void lift_d1::fadeout_weakpoint_effect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13883b0u); e.si(2, nb::fadeout_weakpoint_effect()); }
void fadeout_weakpoint_effect_0x13883b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fadeout_weakpoint_effect(m, c, r); }
void lift_d1::cancel_fadeout_weakpoint_effect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13883f8u); e.si(2, nb::cancel_fadeout_weakpoint_effect()); }
void cancel_fadeout_weakpoint_effect_0x13883f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::cancel_fadeout_weakpoint_effect(m, c, r); }
void end_weakpoint_effect_0x1388440(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388440u); e.si(2, nb::end_weakpoint_effect(e.i(29))); }
void lift_d1::effect_death(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388568u); nb::effect_death(e.i(4), e.i(29)); }
void effect_death_0x1388568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::effect_death(m, c, r); }
void lift_d1::effectClearDamageWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13885f0u); nb::effectClearDamageWork(); }
void effectClearDamageWork_0x13885f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::effectClearDamageWork(m, c, r); }
void lift_d1::effectGetDamageWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388600u); e.si(2, nb::effectGetDamageWork(e.i(4))); }
void effectGetDamageWork_0x1388600(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::effectGetDamageWork(m, c, r); }
void a6ad::getBloodEffectEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388618u); e.si(2, nb::getBloodEffectEnableFlag()); }
void getBloodEffectEnableFlag_0x1388618(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBloodEffectEnableFlag(m, c, r); }
void a6ad::gamecore_sub_01388628(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388628u); e.si(2, nb::gamecore_sub_01388628()); }
void gamecore_sub_01388628_0x1388628(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01388628(m, c, r); }
void a6ad::gamecore_sub_01388638(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388638u); e.si(2, nb::gamecore_sub_01388638()); }
void gamecore_sub_01388638_0x1388638(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01388638(m, c, r); }
void a6ad::gamecore_sub_01388648(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388648u); e.si(2, nb::gamecore_sub_01388648()); }
void gamecore_sub_01388648_0x1388648(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01388648(m, c, r); }
void a6ad::gamecore_sub_01388658(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388658u); e.si(2, nb::gamecore_sub_01388658()); }
void gamecore_sub_01388658_0x1388658(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01388658(m, c, r); }
void a6ad::gamecore_sub_01388668(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388668u); e.si(2, nb::gamecore_sub_01388668()); }
void gamecore_sub_01388668_0x1388668(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01388668(m, c, r); }
void a6ad::gamecore_sub_01388678(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388678u); e.si(2, nb::gamecore_sub_01388678()); }
void gamecore_sub_01388678_0x1388678(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01388678(m, c, r); }
void a6ad::getWeakGlowSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388688u); e.si(2, nb::getWeakGlowSpeed()); }
void getWeakGlowSpeed_0x1388688(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getWeakGlowSpeed(m, c, r); }
void a6ad::getWeakGlowTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388698u); e.si(2, nb::getWeakGlowTime()); }
void getWeakGlowTime_0x1388698(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getWeakGlowTime(m, c, r); }
void a6ad::getTrigGlowTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13886a8u); e.si(2, nb::getTrigGlowTime()); }
void getTrigGlowTime_0x13886a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getTrigGlowTime(m, c, r); }
void lift_d1::gamecore_sub_013886B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13886b8u); float r1; e.si(2, nb::gamecore_sub_013886B8(e.i(4), r1)); e.sf(0, r1); }
void gamecore_sub_013886B8_0x13886b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013886B8(m, c, r); }
void lift_d1::gamecore_sub_013886E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13886e8u); e.si(2, nb::gamecore_sub_013886E8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_013886E8_0x13886e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013886E8(m, c, r); }
void lift_d1::gamecore_sub_01388790(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388790u); float r1; e.si(2, nb::gamecore_sub_01388790(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01388790_0x1388790(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01388790(m, c, r); }
void a6ad::gamecore_sub_013888E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13888e0u); e.si(2, nb::gamecore_sub_013888E0(e.i(4))); }
void gamecore_sub_013888E0_0x13888e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013888E0(m, c, r); }
void StartFilmBurn_0x1388908(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388908u); float r1; e.si(2, nb::StartFilmBurn(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01388948_0x1388948(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388948u); nb::gamecore_sub_01388948(e.i(5), e.i(9), e.i(10), e.i(11), e.f(0), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void demo_end_0x1388df0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388df0u); e.si(2, nb::demo_end(e.i(29))); }
void demo_end_setHorseBridle_0x1389830(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1389830u); e.si(2, nb::demo_end_setHorseBridle(e.i(29))); }
void demo_end_resetHorseBridle_0x13899d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13899d8u); e.si(2, nb::demo_end_resetHorseBridle(e.i(29))); }
void a6ad::demo_PlayerDeathEffectStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1389a48u); float r1; e.si(2, nb::demo_PlayerDeathEffectStart(r1)); e.sf(0, r1); }
void demo_PlayerDeathEffectStart_0x1389a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::demo_PlayerDeathEffectStart(m, c, r); }
void a6ad::demo_PlayerDeathEffectEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1389a70u); e.si(2, nb::demo_PlayerDeathEffectEnd()); }
void demo_PlayerDeathEffectEnd_0x1389a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::demo_PlayerDeathEffectEnd(m, c, r); }
void gamecore_sub_01389A88_0x1389a88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1389a88u); nb::gamecore_sub_01389A88(e.i(5), e.i(9), e.i(10), e.i(11), e.f(0), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void demo_end2_0x1389d08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1389d08u); e.si(2, nb::demo_end2(e.i(29))); }
void gamecore_sub_0138A4A8_0x138a4a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138a4a8u); nb::gamecore_sub_0138A4A8(e.i(5), e.i(9), e.i(10), e.i(11), e.f(0), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void demo_end3_0x138a9d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138a9d0u); e.si(2, nb::demo_end3(e.i(29))); }
void demo_EndTitleStart_0x138b740(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138b740u); float r1; e.si(2, nb::demo_EndTitleStart(e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void EndMessageScript_0x138b760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138b760u); e.si(2, nb::EndMessageScript(e.i(4), e.i(29))); }
void a6ad::gamecore_sub_0138B8E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138b8e8u); nb::gamecore_sub_0138B8E8(e.i(5), e.i(6)); }
void gamecore_sub_0138B8E8_0x138b8e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0138B8E8(m, c, r); }
void StartEndTelop_0x138b900(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138b900u); float r1; e.si(2, nb::StartEndTelop(e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::init_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138b960u); nb::init_expression(e.i(4), e.i(5), e.i(29)); }
void init_expression_0x138b960(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_expression(m, c, r); }
void lift_d1::add_node_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138bd40u); nb::add_node_expression(e.i(4), e.i(5)); }
void add_node_expression_0x138bd40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::add_node_expression(m, c, r); }
void lift_d1::update_type_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138bde8u); nb::update_type_expression(e.i(4), e.i(5), e.f(12)); }
void update_type_expression_0x138bde8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::update_type_expression(m, c, r); }
void a6ad::set_root_node_data_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138be08u); nb::set_root_node_data_expression(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17)); }
void set_root_node_data_expression_0x138be08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::set_root_node_data_expression(m, c, r); }
#endif
