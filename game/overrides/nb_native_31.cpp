// nb_native_31.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_013B3498 (0x13b3498)
int32_t gamecore_sub_013B3498(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b34b4u);
    const int32_t n2 = at<int32_t>(p1 + 120);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 100);
    else
    {
        slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b34d0u);
        at<int32_t>(p1 + 120) = 0;
        n3 = at<int32_t>(p1 + 100);
    }
    int32_t n4{};
    if (n3 == 0)
        n4 = at<int32_t>(p1 + 96);
    else
    {
        if (at<uint8_t>(p1 + 96 + 21) != 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3510u);
        else if (at<int32_t>(p1 + 96 + 12) == 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3500u);
        at<int32_t>(p1 + 96 + 4) = 0;
        at<int32_t>(p1 + 96 + 12) = 1;
        at<int8_t>(p1 + 96 + 21) = 0;
        n4 = at<int32_t>(p1 + 96);
    }
    int32_t n5{};
    if (n4 == 0)
        n5 = at<int32_t>(p1 + 112);
    else
    {
        if (at<uint8_t>(p1 + 96 + 20) != 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3560u);
        else if (at<int32_t>(p1 + 96 + 8) == 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b354cu);
        at<int8_t>(p1 + 96 + 20) = 0;
        at<int32_t>(p1 + 96 + 8) = 1;
        at<int32_t>(p1 + 96) = 0;
        n5 = at<int32_t>(p1 + 112);
    }
    uint32_t n6{};
    int32_t n7{};
    if (n5 != 4)
    {
        if (n5 != 6)
        {
            n6 = linkhi<0x13b35a8u>();
            n7 = at<int32_t>(linked<0x13b3594u, 0x13b35acu>());
        }
        else
        {
            n6 = linkhi<0x13b359cu>();
            n7 = at<int32_t>(linked<0x13b3598u, 0x13b35a4u>());
        }
    }
    else
    {
        n6 = linkhi<0x13b3584u>();
        n7 = at<int32_t>(linked<0x13b3580u, 0x13b358cu>());
    }
    tick(8);
    const int32_t n8 = _SCRSetupLWSWithTargetNodeParent(n7, n1, at<int32_t>(n6 + linklo<0x13b35b8u>()), fr, xd);
    at<int32_t>(p1 + 96) = n8;
    tick(8);
    const int32_t n9 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x13b35c4u, 0x13b35d4u>()), n1, at<int32_t>(linked<0x13b35c0u, 0x13b35c8u>()), fr, xd);
    const int32_t n10 = at<int32_t>(p1 + 96);
    at<int32_t>(p1 + 100) = n9;
    tick(8);
    _SCRStartLWS(n10, -1, 5, p1 + 104, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 100), -1, 5, p1 + 108, fr);
    at<int8_t>(p1 + 117) = 1;
    at<int8_t>(p1 + 116) = 1;
    return gamecore_sub_013B04C8(p1, fr + 32);
}

// gamecore_sub_013B37A8 (0x13b37a8)
int32_t gamecore_sub_013B37A8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b37c4u);
    const int32_t n2 = at<int32_t>(p1 + 120);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 100);
    else
    {
        slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b37e0u);
        at<int32_t>(p1 + 120) = 0;
        n3 = at<int32_t>(p1 + 100);
    }
    int32_t n4{};
    if (n3 == 0)
        n4 = at<int32_t>(p1 + 96);
    else
    {
        if (at<uint8_t>(p1 + 96 + 21) != 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3820u);
        else if (at<int32_t>(p1 + 96 + 12) == 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3810u);
        at<int32_t>(p1 + 96 + 4) = 0;
        at<int32_t>(p1 + 96 + 12) = 1;
        at<int8_t>(p1 + 96 + 21) = 0;
        n4 = at<int32_t>(p1 + 96);
    }
    if (n4 != 0)
    {
        if (at<uint8_t>(p1 + 96 + 20) != 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3870u);
        else if (at<int32_t>(p1 + 96 + 8) == 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b385cu);
        at<int8_t>(p1 + 96 + 20) = 0;
        at<int32_t>(p1 + 96 + 8) = 1;
        at<int32_t>(p1 + 96) = 0;
    }
    at<int32_t>(p1 + 112) = 5;
    tick(8);
    const int32_t n5 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x13b388cu, 0x13b3894u>()), n1, at<int32_t>(linked<0x13b3884u, 0x13b389cu>()), fr, xd);
    at<int32_t>(p1 + 96) = n5;
    tick(8);
    _SCRStartLWS(n5, -1, 3, p1 + 104, fr);
    return gamecore_sub_013B04C8(p1, fr + 32);
}

// gamecore_sub_013B38D8 (0x13b38d8)
int32_t gamecore_sub_013B38D8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b38f4u);
    const int32_t n2 = at<int32_t>(p1 + 120);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 100);
    else
    {
        slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3910u);
        at<int32_t>(p1 + 120) = 0;
        n3 = at<int32_t>(p1 + 100);
    }
    int32_t n4{};
    if (n3 == 0)
        n4 = at<int32_t>(p1 + 96);
    else
    {
        if (at<uint8_t>(p1 + 96 + 21) != 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3950u);
        else if (at<int32_t>(p1 + 96 + 12) == 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b3940u);
        at<int32_t>(p1 + 96 + 4) = 0;
        at<int32_t>(p1 + 96 + 12) = 1;
        at<int8_t>(p1 + 96 + 21) = 0;
        n4 = at<int32_t>(p1 + 96);
    }
    uint32_t n5{};
    if (n4 == 0)
        n5 = linkhi<0x13b3968u>();
    else
    {
        if (at<uint8_t>(p1 + 96 + 20) != 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b39a0u);
        else if (at<int32_t>(p1 + 96 + 8) == 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b398cu);
        at<int8_t>(p1 + 96 + 20) = 0;
        at<int32_t>(p1 + 96 + 8) = 1;
        at<int32_t>(p1 + 96) = 0;
        n5 = linkhi<0x13b39b0u>();
    }
    tick(8);
    const int32_t n6 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x13b39b4u, 0x13b39c4u>()), n1, at<int32_t>(n5 + linklo<0x13b39b8u>()), fr, xd);
    at<int32_t>(p1 + 96) = n6;
    tick(8);
    _SCRStartLWS(n6, -1, 5, p1 + 104, fr);
    at<int8_t>(p1 + 116) = 1;
    return gamecore_sub_013B04C8(p1, fr + 32);
}

// gamecore_sub_013B3A08 (0x13b3a08)
int32_t gamecore_sub_013B3A08(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b3a24u);
    tick(8);
    _SCRGetCollisionTwoBoneRay(n2 + 160, at<int32_t>(at<int32_t>(linked<0x13b3a24u, 0x13b3a2cu>()) + 8), at<int32_t>(at<int32_t>(linked<0x13b3a28u, 0x13b3a34u>()) + 8), g::a_01465880, n1, g::a_013b5ab0, 0, fr, xd);
    const uint64_t w1 = slot::GetGeometryPointerCharColAttr(n2 + 160, fr, xd, nd, 0x13b3a68u);
    if ((w1 & 8ull) == 0ull)
        slot::resetAttackPower(xd, nd, 0x13b3a7cu);
    at<int32_t>(n2 + 160 + 64) = 1;
    const int32_t n3 = slot::GetGeometryPointerObject(n2 + 160, xd, nd, 0x13b3a8cu);
    tick(8);
    const int32_t n4 = getSelectWeapon();
    tick(8);
    const int32_t n5 = SendCharaAttackMsg(n1, n3, n2 + 160, 0, (float)n4, fr, xd);
    at<int32_t>(n2 + 160 + 64) = 0;
    return n5;
}

// gamecore_sub_013B3AD0 (0x13b3ad0)
int32_t gamecore_sub_013B3AD0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b3aecu);
    tick(8);
    _SCRGetCollisionTwoBoneRay(n2 + 160, at<int32_t>(at<int32_t>(linked<0x13b3aecu, 0x13b3af4u>()) + 8), at<int32_t>(at<int32_t>(linked<0x13b3af0u, 0x13b3afcu>()) + 8), g::a_01465880, n1, g::a_013b5ab0, 0, fr, xd);
    const uint64_t w1 = slot::GetGeometryPointerCharColAttr(n2 + 160, fr, xd, nd, 0x13b3b30u);
    if ((w1 & 8ull) == 0ull)
        slot::resetAttackPower(xd, nd, 0x13b3b44u);
    at<int32_t>(n2 + 160 + 64) = 1;
    const int32_t n3 = slot::GetGeometryPointerObject(n2 + 160, xd, nd, 0x13b3b54u);
    tick(8);
    const int32_t n4 = getSelectWeapon();
    tick(8);
    const int32_t n5 = SendCharaAttackMsg(n1, n3, n2 + 160, 5, (float)n4, fr, xd);
    at<int32_t>(n2 + 160 + 64) = 0;
    return n5;
}

// gamecore_sub_013B3B98 (0x13b3b98)
int32_t gamecore_sub_013B3B98(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b3bb4u);
    slot::CopyGeometryPointer(p1 + 160, p1 + 240, xd, nd, 0x13b3bc8u);
    at<int32_t>(p1 + 368) = 1;
    const uint64_t w1 = slot::nico_GetGeometryPointerAttr(p1 + 160, fr, xd, nd, 0x13b3bd8u);
    const int32_t n2 = at<int32_t>(p1 + 112);
    at<uint64_t>(p1 + 376) = w1;
    if (n2 != 9)
    {
        if (n2 != 3)
        {
            if (at<int32_t>(linklo<0x13b3c9cu>() + 1966080) == linked<0x13b3c98u, 0x13b3ca0u>())
            {
                const int32_t n3 = at<int32_t>(linked<0x13b3cd8u, 0x13b3ce8u>());
                return slot::ExecEff(n3, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
            }
            const int32_t n4 = at<int32_t>(linked<0x13b3ca8u, 0x13b3cb8u>());
            return slot::ExecEff(n4, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
        }
        if (g::i32_001e0ed4 == linked<0x13b3c28u, 0x13b3c30u>())
        {
            const int32_t n5 = at<int32_t>(linked<0x13b3c68u, 0x13b3c78u>());
            return slot::ExecEff(n5, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
        }
        const int32_t n6 = at<int32_t>(linked<0x13b3c38u, 0x13b3c48u>());
        return slot::ExecEff(n6, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
    }
    const int32_t n7 = at<int32_t>(linked<0x13b3bfcu, 0x13b3c04u>());
    return slot::ExecEff(n7, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
}

// gamecore_sub_013B3D08 (0x13b3d08)
int32_t gamecore_sub_013B3D08(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b3d24u);
    at<int32_t>(p1 + 368) = 1;
    const uint64_t w1 = slot::nico_GetGeometryPointerAttr(p1 + 160, fr, xd, nd, 0x13b3d3cu);
    const int32_t n2 = at<int32_t>(p1 + 112);
    at<uint64_t>(p1 + 376) = w1;
    if (n2 != 9)
    {
        if (n2 != 3)
        {
            if (at<int32_t>(linklo<0x13b3dfcu>() + 1966080) == linked<0x13b3df8u, 0x13b3e00u>())
            {
                const int32_t n3 = at<int32_t>(linked<0x13b3e38u, 0x13b3e48u>());
                return slot::ExecEff(n3, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
            }
            const int32_t n4 = at<int32_t>(linked<0x13b3e08u, 0x13b3e18u>());
            return slot::ExecEff(n4, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
        }
        if (g::i32_001e0ed4 == linked<0x13b3d88u, 0x13b3d90u>())
        {
            const int32_t n5 = at<int32_t>(linked<0x13b3dc8u, 0x13b3dd8u>());
            return slot::ExecEff(n5, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
        }
        const int32_t n6 = at<int32_t>(linked<0x13b3d98u, 0x13b3da8u>());
        return slot::ExecEff(n6, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
    }
    const int32_t n7 = at<int32_t>(linked<0x13b3d60u, 0x13b3d68u>());
    return slot::ExecEff(n7, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
}

// gamecore_sub_013B3E68 (0x13b3e68)
int32_t gamecore_sub_013B3E68(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b3e84u);
    at<int32_t>(p1 + 368) = 1;
    const uint64_t w1 = slot::nico_GetGeometryPointerAttr(p1 + 160, fr, xd, nd, 0x13b3e9cu);
    const int32_t n2 = at<int32_t>(p1 + 112);
    at<uint64_t>(p1 + 376) = w1;
    if (n2 != 9)
    {
        if (n2 != 3)
        {
            if (at<int32_t>(linklo<0x13b3f5cu>() + 1966080) == linked<0x13b3f58u, 0x13b3f60u>())
            {
                const int32_t n3 = at<int32_t>(linked<0x13b3f98u, 0x13b3fa8u>());
                return slot::ExecEff(n3, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
            }
            const int32_t n4 = at<int32_t>(linked<0x13b3f68u, 0x13b3f78u>());
            return slot::ExecEff(n4, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
        }
        if (g::i32_001e0ed4 == linked<0x13b3ee8u, 0x13b3ef0u>())
        {
            const int32_t n5 = at<int32_t>(linked<0x13b3f28u, 0x13b3f38u>());
            return slot::ExecEff(n5, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
        }
        const int32_t n6 = at<int32_t>(linked<0x13b3ef8u, 0x13b3f08u>());
        return slot::ExecEff(n6, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
    }
    const int32_t n7 = at<int32_t>(linked<0x13b3ec0u, 0x13b3ec8u>());
    return slot::ExecEff(n7, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
}

// gamecore_sub_013B3FC8 (0x13b3fc8)
int32_t gamecore_sub_013B3FC8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b3fe4u);
    at<int32_t>(p1 + 368) = 1;
    const uint64_t w1 = slot::nico_GetGeometryPointerAttr(p1 + 160, fr, xd, nd, 0x13b3ffcu);
    const int32_t n2 = at<int32_t>(p1 + 112);
    at<uint64_t>(p1 + 376) = w1;
    if (n2 != 9)
    {
        if (n2 != 3)
        {
            if (at<int32_t>(linklo<0x13b40bcu>() + 1966080) == linked<0x13b40b8u, 0x13b40c0u>())
            {
                const int32_t n3 = at<int32_t>(linked<0x13b40f8u, 0x13b4108u>());
                return slot::ExecEff(n3, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
            }
            const int32_t n4 = at<int32_t>(linked<0x13b40c8u, 0x13b40d8u>());
            return slot::ExecEff(n4, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
        }
        if (g::i32_001e0ed4 == linked<0x13b4048u, 0x13b4050u>())
        {
            const int32_t n5 = at<int32_t>(linked<0x13b4088u, 0x13b4098u>());
            return slot::ExecEff(n5, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
        }
        const int32_t n6 = at<int32_t>(linked<0x13b4058u, 0x13b4068u>());
        return slot::ExecEff(n6, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
    }
    const int32_t n7 = at<int32_t>(linked<0x13b4020u, 0x13b4028u>());
    return slot::ExecEff(n7, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
}

// gamecore_sub_013B4128 (0x13b4128)
int32_t gamecore_sub_013B4128(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b413cu);
    const int32_t n2 = linked<0x13b4140u, 0x13b4148u>();
    if (at<int32_t>(p1 + 112) != 3)
    {
        if (g::i32_001e0ed4 == n2)
        {
            const int32_t n3 = at<int32_t>(linked<0x13b41f0u, 0x13b41f8u>());
            return slot::ExecEff(n3, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
        }
        const int32_t n4 = at<int32_t>(linked<0x13b41c4u, 0x13b41ccu>());
        return slot::ExecEff(n4, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
    }
    if (g::i32_001e0ed4 == n2)
    {
        const int32_t n5 = at<int32_t>(linked<0x13b4190u, 0x13b4198u>());
        return slot::ExecEff(n5, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
    }
    const int32_t n6 = at<int32_t>(linked<0x13b4164u, 0x13b416cu>());
    return slot::ExecEff(n6, 0, n1, 0, p1 + 160, sp, xd, nd, 0x0u);
}

// gamecore_sub_013B44A0 (0x13b44a0)
float gamecore_sub_013B44A0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 304;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x13b44ccu);
    const int32_t n2 = at<int32_t>(p1 + 336);
    if (n2 != 0)
    {
        slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x13b44e4u);
        at<int32_t>(p1 + 336) = 0;
    }
    if (g::i32_001e0ed4 == linked<0x13b44e8u, 0x13b44f0u>())
        return x1;
    const uint32_t p2 = linked<0x13b44f8u, 0x13b4504u>();
    const uint32_t p3 = at<int32_t>(p2);
    at<float>(fr + 144) = at<float>(p3 + 48);
    at<float>(fr + 148) = at<float>(p3 + 52);
    const float x2 = at<float>(p3 + 56);
    at<float>(fr + 156) = 1.0f;
    at<float>(fr + 152) = x2;
    const uint64_t w1 = at<uint64_t>(fr + 152);
    at<uint64_t>(fr + 128) = at<uint64_t>(fr + 144);
    at<uint64_t>(fr + 136) = w1;
    at<float>(fr + 96) = -at<float>(p3 + 24);
    at<float>(fr + 100) = at<float>(p3 + 28);
    const float x3 = at<float>(p3 + 32);
    at<float>(fr + 108) = 1.0f;
    at<float>(fr + 104) = -x3;
    float xd{};
    slot::GetQuaternionByDegEulerYXZ(fr + 112, at<float>(p3 + 36), -at<float>(p3 + 40), at<float>(p3 + 44), fr, xd, nd, 0x13b4578u);
    const uint32_t p4 = at<int32_t>(p2);
    at<int32_t>(fr + 4) = fr + 96;
    at<int32_t>(fr + 8) = fr + 112;
    at<int32_t>(fr + 12) = fr + 128;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 32) = 0;
    at<int32_t>(fr + 16) = at<int32_t>(p4 + 8);
    const uint32_t n3 = at<int32_t>(p4 + 60);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p5 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 60 - n4));
    const int32_t n5 = g::i32_001e0ed4;
    int32_t n6{};
    if (p5 != 0 && p5 != n5)
        n6 = at<int32_t>(p5 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n6 = 0;
    at<int32_t>(fr + 20) = n6;
    const uint32_t p6 = linkhi<0x13b44f8u>() + linklo<0x13b4604u>();
    const uint32_t p7 = at<int32_t>(p6);
    const uint32_t p8 = at<int32_t>(linked<0x13b4600u, 0x13b4614u>());
    at<float>(fr + 24) = at<float>(p7 + 64);
    const int32_t n7 = at<int32_t>(p7 + 68);
    at<int32_t>(fr + 36) = 0;
    at<int32_t>(fr + 28) = n7;
    at<int32_t>(fr + 40) = 0;
    at<int32_t>(fr + 44) = 1;
    const int32_t n8 = at<int32_t>(p7 + 20);
    at<int32_t>(fr + 52) = 0;
    at<int32_t>(fr + 48) = n8;
    at<int32_t>(fr + 56) = 0;
    slot::GetMotionNodeQuaternionPos(fr + 80, fr + 64, n1, at<int32_t>(p8 + 8), 1, fr, xd, nd, 0x13b4660u);
    const uint32_t p9 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b4668u);
    const int32_t n9 = slot::GetCharacterClass(n1, xd, nd, 0x13b4674u);
    const int32_t n10 = slot::ClipCollisionFinder(fr + 160, at<int32_t>(p9 + 308), fr + 64, n9 + 3616, fr, xd, nd, 0x13b4688u);
    int32_t n11{};
    if (n10 == 0)
        n11 = at<int32_t>(p6);
    else
    {
        const uint32_t p10 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b4698u);
        at<q128>(fr + 64) = at<q128>(at<int32_t>(p10 + 308));
        n11 = at<int32_t>(p6);
    }
    at<int32_t>(fr) = g::a_001e0fd0;
    at<int32_t>(fr + 4) = fr + 64;
    at<int32_t>(fr + 8) = fr + 80;
    at<int32_t>(fr + 16) = 1;
    at<float>(fr + 24) = 5.0f;
    const int32_t n12 = slot::loadObj(n11 + 4, fr, g::a_001e0c88, g::a_014658d0, 0, 4, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x13b46f0u);
    at<int32_t>(p1 + 336) = n12;
    return x1;
}

// gamecore_sub_013B4720 (0x13b4720)
int32_t gamecore_sub_013B4720(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4744u);
    const int32_t n3 = at<int32_t>(p1 + 100);
    int32_t n4{};
    if (n3 == 0)
        n4 = at<int32_t>(p1 + 96);
    else
    {
        if (at<uint8_t>(p1 + 117) != 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b4788u);
        else if (at<int32_t>(p1 + 108) == 0)
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b4778u);
        at<int32_t>(p1 + 96 + 4) = 0;
        at<int32_t>(p1 + 96 + 12) = 1;
        at<int8_t>(p1 + 96 + 21) = 0;
        n4 = at<int32_t>(p1 + 96);
    }
    int32_t n5{};
    if (n4 == 0)
        n5 = at<int32_t>(p1 + 96 + 24);
    else
    {
        if (at<uint8_t>(p1 + 96 + 20) != 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b47d8u);
        else if (at<int32_t>(p1 + 96 + 8) == 0)
            slot::isysRequestDeleteObj(n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b47c4u);
        at<int32_t>(p1 + 96) = 0;
        at<int32_t>(p1 + 96 + 8) = 1;
        at<int8_t>(p1 + 96 + 20) = 0;
        n5 = at<int32_t>(p1 + 96 + 24);
    }
    if (n5 != 0)
    {
        slot::isysRequestDeleteObj(n5, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b47fcu);
        at<int32_t>(p1 + 96 + 24) = 0;
        n5 = 0;
    }
    if (n5 == 0)
    {
        tick(8);
        const int32_t n6 = SCRSetupWeaponPlayer(n1, at<int32_t>(p1 + 96 + 16), fr);
        at<int32_t>(p1 + 96 + 24) = n6;
    }
    int32_t n7{};
    if (n2 != 9)
        n7 = at<int32_t>(p1 + 112);
    else
    {
        tick(8);
        int32_t n11{}, n12{}, n9{}, n10{}, n8{}, n13{};
        SCRPlayerLostWeapon(9, n8, n9, n10, n11, n12, n13, fr);
        tick(8);
        _omakeGetFlagCls(16);
        tick(8);
        _omakeSelectFlagCls(16, fr);
        if (at<int32_t>(p1 + 336) != 0)
            n7 = at<int32_t>(p1 + 112);
        else
        {
            tick(8);
            gamecore_sub_013B44A0(n1, fr);
            n7 = at<int32_t>(p1 + 112);
        }
    }
    return checkChangeWeaponTypeSwordToOther(n2, n7);
}

// gamecore_sub_013B4878 (0x13b4878)
int32_t gamecore_sub_013B4878(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4890u);
    if (at<int32_t>(p1 + 112) != 9)
        return 9;
    tick(8);
    gamecore_sub_013B44A0(n1, fr);
    int32_t n2 = at<int32_t>(p1 + 120);
    if (n2 != 0)
    {
        const int32_t n3 = at<int32_t>(p1 + 120);
        uint32_t n4{};
        if (n3 == 0)
            n4 = linkhi<0x13b48c0u>();
        else
        {
            slot::isysRequestDeleteObj(n3, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13b48ccu);
            at<int32_t>(p1 + 120) = 0;
            n4 = linkhi<0x13b48d0u>();
        }
        const uint32_t p2 = at<int32_t>(n4 + linklo<0x13b48dcu>());
        const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x13b48e0u);
        const uint32_t n5 = at<int32_t>(p2 + 20);
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 20 - n6));
        int32_t n7{};
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            n7 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n7 = 0;
        at<int32_t>(p3 + 4380) = n7;
        const uint32_t p5 = slot::GetCharacterClass(n1, xd, nd, 0x13b4950u);
        const uint32_t n8 = at<int32_t>(p2 + 24);
        const int32_t n9 = n8 & 0x3ffffu;
        const uint32_t p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 24 - n9));
        if (p6 != 0 && p6 != g::i32_001e0ed4)
            n2 = at<int32_t>(p6 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n2 = 0;
        at<int32_t>(p5 + 4384) = n2;
    }
    return n2;
}

// gamecore_sub_013B49D0 (0x13b49d0)
int32_t gamecore_sub_013B49D0(int32_t n1, gptr<S7911> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{}, p2{}, p3{}, p4{};
    float xd{};
    tick(8);
    n3 = z2c::get_main_cameraman();
    n4 = slot::get_game_camera(n3, xd, nd, 0x13b4a00u);
    tick(8);
    n5 = z2c::get_boss_interest_position_game_camera(n1, n4);
    if (n5 != 1)
    {
        n6 = p1->i32_04b0;
        if (n6 != 1)
        {
            tick(8);
            p2 = GAMEUTIL_get_motion_kind(n2);
            n7 = p2 == 0 ? int32_t(0) : int32_t((uint32_t)at<int32_t>(p2 + 108) >> 15 & 7);
            if (n7 != 2)
                goto L_13b4a94;
            tick(8);
            n8 = z2c::get_object_interest_mode_target_game_camera(n4);
            if (n8 != 1)
                goto L_13b4a94;
        }
        tick(8);
        n9 = GAMEUTIL_get_boss_interest_position(n1, 1, 0, 0, 0, 0, 0, 0, fr);
        if (n9 == 1)
            return n9;
L_13b4a94:;
        tick(8);
        n10 = z2c::get_game_camera_cur_mode(n4);
        if (n10 != 5)
        {
            tick(8);
            p3 = GAMEUTIL_get_motion_kind(n2);
            n11 = p3 == 0 ? int32_t(0) : int32_t((uint32_t)at<int32_t>(p3 + 108) >> 15 & 7);
            if (n11 != 2)
            {
                n9 = 0;
                goto L_13b4b08;
            }
            tick(8);
            n12 = z2c::get_object_interest_mode_target_game_camera(n4);
            if (n12 != 0)
            {
                n9 = 0;
                goto L_13b4b08;
            }
        }
        tick(8);
        n13 = GAMEUTIL_get_horse_obj(0, 0, 0, 0, 0, 0, fr, xd);
        if (n13 == 0)
            n9 = 0;
        else
        {
            p4 = slot::GetLayoutClass(n13, fr, xd, nd, 0x13b4af8u);
            at<q128>(n1) = at<q128>(at<int32_t>(p4 + 308));
            n9 = 1;
        }
    }
    else
    {
        slot::CharaCtrlSetOutsideScriptCtrlStatus(n2, at<int32_t>(at<int32_t>(linked<0x13b4a1cu, 0x13b4a24u>()) + 4), fr, xd, nd, 0x13b4a30u);
        n9 = 1;
    }
L_13b4b08:;
    return n9;
}

// SCRPlayerLostWeapon (0x13b4bd8)
float SCRPlayerLostWeapon(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465900, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x13b4c00u);
    if (n8 == 0)
        return x1;
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n8, fr, xd, nd, 0x13b4c14u);
    const int32_t n9 = at<int32_t>(p1 + 112);
    tick(8);
    const int32_t n10 = setIsWeapon(n1, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p1 + 112) = n10;
    if (n10 == n1 || n10 == -1)
        return 0.0f;
    float x2{};
    slot::gamecore_sub_013B4720(n8, n9, sp, x2, nd, 0x0u);
    return x2;
}

// nico_playerGetSightOn (0x13b4c80)
int32_t nico_playerGetSightOn(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 != 1)
        return 0;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4ca8u);
    return n4 + 400;
}

// nico_playerIsActingSightOn (0x13b4cc8)
int32_t nico_playerIsActingSightOn(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 != 1)
        return 0;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4cf0u);
    return is_doing_nico_sight_on(n3 + 400);
}

// nico_playerSightOnDirection (0x13b4d20)
float nico_playerSightOnDirection(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n3 = GAMEUTIL_is_player_obj(n2);
    if (n3 != 1)
    {
        SCRGetLocalDirZ(n1, n2, sp);
        return 0.0f;
    }
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetSCRCharaAIWorkPtr(n2, fr, xd, nd, 0x13b4d64u);
    const int32_t n5 = is_doing_nico_sight_on(n4 + 400);
    if (n5 != n3)
    {
        SCRGetLocalDirZ(n1, n2, sp);
        return 0.0f;
    }
    float x1{};
    slot::get_hope_camera_direction_nico_sight_on(n1, n4 + 400, sp, x1, nd, 0x0u);
    return x1;
}

// nico_playerSetAttentionHeadActFlag (0x13b4dd8)
void nico_playerSetAttentionHeadActFlag(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = GAMEUTIL_is_player_obj(n1);
    if (n3 != 1)
        return;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4e08u);
    at<int32_t>(p1 + 1200) = n2;
}

// nico_playerIsSwimmingNow (0x13b4e20)
int32_t nico_playerIsSwimmingNow(int32_t n1)
{
    int32_t n2{}, n3{}, n4{};
    uint32_t nd{}, p1{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4ea0u);
    return n2 + 1504;
}

// nico_playerGetExpressionChange (0x13b4eb0)
int32_t nico_playerGetExpressionChange(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4ec0u);
    return n2 + 3344;
}

// nico_playerActForseStandReset (0x13b4ed0)
int32_t nico_playerActForseStandReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 != 1)
        return 0;
    tick(8);
    SCRRequestMotionDirect(linkhi<0x13b4ef0u>(), n1, at<int32_t>(linked<0x13b4ef0u, 0x13b4ef8u>()), fr);
    tick(8);
    CancelSwordEffect(0, 0, 0, 0, 0, 0, fr);
    return 1;
}

// nico_playerBeginHoistSword (0x13b4f28)
float nico_playerBeginHoistSword(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4f4cu);
    tick(8);
    gamecore_sub_013B3050(n1, n2, fr);
    tick(8);
    const float x1 = GetWeaponRange(fr);
    return begin_nico_sight_on(n2 + 400, n1, g::a_01465880, x1, sp);
}

// nico_playerEndHoistSword (0x13b4f90)
void nico_playerEndHoistSword(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4fa4u);
    const int32_t n3 = is_doing_nico_sight_on(n2 + 400);
    if (n3 != 1)
        return;
    end_nico_sight_on(n2 + 400);
}

// torchExtinguished (0x13b4fe0)
void torchExtinguished(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4ff4u);
    const int32_t n2 = at<int32_t>(p1 + 140);
    if (n2 == 0)
        return;
    tick(8);
    _SCRStartLWS(n2, -1, 3, p1 + 144, fr);
    at<int8_t>(p1 + 149) = 1;
    at<int32_t>(p1 + 136) = 0;
}

// getTorchInfo (0x13b5038)
int32_t getTorchInfo(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5048u);
    if (at<int32_t>(p1 + 112) != 9)
        return 0;
    return (int32_t)(at<uint8_t>(p1 + 148) != 0);
}

// getCurWeapon (0x13b5078)
int32_t getCurWeapon(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5088u);
    return at<int32_t>(p1 + 112);
}

// getPlayerMVHIST (0x13b5098)
int32_t getPlayerMVHIST(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b50a8u);
    return n2 + 3584;
}

// nico_returnPlayerRidingFlag (0x13b5138)
int32_t nico_returnPlayerRidingFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5148u);
    return at<int32_t>(p1 + 3480);
}

// IsHorseCalled_withFlgOff (0x13b5158)
int32_t IsHorseCalled_withFlgOff(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b51a0u);
    return at<uint8_t>(p1 + 3485);
}

// player_IsHorseHang (0x13b51b0)
int32_t player_IsHorseHang(int32_t n1)
{
    uint32_t nd{};
    float xd{};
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

// getPlayerPosAfterXSeconds (0x13b5220)
uint32_t getPlayerPosAfterXSeconds(int32_t n1, gptr<S7924> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5244u);
    const float x3 = at<float>(p2 + 6468);
    const float x4 = at<float>(p2 + 6472);
    const float x5 = at<float>(p2 + 6476);
    p1->f32_0000 = fin(at<float>(p2 + 6464)) * x2;
    p1->f32_0004 = fin(x3) * x2;
    p1->f32_0008 = fin(x4) * x2;
    p1->f32_000c = fin(x5) * x2;
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b5264u);
    const uint32_t p4 = at<int32_t>(p3 + 308);
    const float x6 = p1->f32_0004;
    const float x7 = p1->f32_0008;
    const float x8 = at<float>(p4 + 4);
    const float x9 = at<float>(p4 + 8);
    p1->f32_0000 = fin(p1->f32_0000) + fin(at<float>(p4));
    p1->f32_0004 = fin(x6) + fin(x8);
    p1->f32_0008 = fin(x7) + fin(x9);
    p1->f32_000c = 1.0f;
    return p3;
}

// getArrowPos (0x13b5298)
void getArrowPos(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (n1 == 0)
        return;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5350u);
    return at<int32_t>(p1 + 112);
}

// getPlayerColCont (0x13b5370)
int32_t getPlayerColCont(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5380u);
    return n2 + 3520;
}

// playerPlaneJudgeFunc (0x13b53d0)
int32_t playerPlaneJudgeFunc(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    const int32_t n3 = at<int32_t>(p1 + 16);
    return parseHydeObject(n1, n3, n2, w1, 3, sp);
}

// nico_hydePlayerByNearClip (0x13b56e8)
int32_t nico_hydePlayerByNearClip(int32_t n1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = linked<0x13b56e8u, 0x13b56f0u>();
    const int32_t n2 = at<int32_t>(p1 + 12);
    if (n2 == 0)
        return 0;
    tick(8);
    parseHydeObject(n1, at<int32_t>(p1 + 16), n2, w1, 7, fr);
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

// isWeaponTargetReady (0x13b5c00)
int32_t isWeaponTargetReady(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x13b5c24u);
    if (n8 == 0)
    {
        r_f0 = x1;
        return 0;
    }
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13b5c34u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b5c40u);
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const uint32_t p4 = at<int32_t>(p1 + 308);
    const float x2 = fin(at<float>(p4)) - fin(at<float>(p3));
    const float x3 = fin(at<float>(p4 + 4)) - fin(at<float>(p3 + 4));
    const float x4 = fin(at<float>(p4 + 8)) - fin(at<float>(p3 + 8));
    tick(8);
    x1 = GetWeaponRange(fr);
    if (fsqrt(1.0f * (x2 * x2) + 1.0f * (x3 * x3) + 1.0f * (x4 * x4)) >= fin(x1))
    {
        const uint32_t p5 = slot::GetCharacterClass(n1, x1, nd, 0x13b5c90u);
        if ((at<uint64_t>(p5 + 1680) & 1ull) == 0ull)
        {
            r_f0 = x1;
            return 0;
        }
    }
    r_f0 = x1;
    return 1;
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

// nico_deletePlayerParachute (0x13b5db8)
uint64_t nico_deletePlayerParachute(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5dd0u);
    const int32_t n2 = at<int32_t>(p1 + 7264);
    if (n2 != 0)
    {
        tick(8);
        unloadObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd);
        at<int32_t>(p1 + 7264) = 0;
    }
    return nico_ResetCharacterObjFallDownInfo(n1);
}

// gamecore_sub_013B5E08 (0x13b5e08)
int32_t gamecore_sub_013B5E08(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5e24u);
    tick(8);
    ColCont2_Release(n2 + 3536);
    tick(8);
    player_resetHangPointWork(n2 + 6848);
    tick(8);
    player_resetAvoidDangerCliffWork(n1, n2 + 7088, fr);
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5e4cu);
    const int32_t n3 = at<int32_t>(p1 + 7264);
    if (n3 != 0)
    {
        tick(8);
        unloadObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd);
        at<int32_t>(p1 + 7264) = 0;
    }
    tick(8);
    nico_ResetCharacterObjFallDownInfo(n1);
    return player_resetSlipEffect(n2 + 7272, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 32);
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

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::gamecore_sub_013B3498(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3498u); e.si(2, nb::gamecore_sub_013B3498(e.i(4), e.i(29))); }
void gamecore_sub_013B3498_0x13b3498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3498(m, c, r); }
void gamecore_sub_013B37A8_0x13b37a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b37a8u); e.si(2, nb::gamecore_sub_013B37A8(e.i(4), e.i(29))); }
void gamecore_sub_013B38D8_0x13b38d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b38d8u); e.si(2, nb::gamecore_sub_013B38D8(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B3A08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3a08u); e.si(2, nb::gamecore_sub_013B3A08(e.i(4), e.i(29))); }
void gamecore_sub_013B3A08_0x13b3a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3A08(m, c, r); }
void lift_d1::gamecore_sub_013B3AD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3ad0u); e.si(2, nb::gamecore_sub_013B3AD0(e.i(4), e.i(29))); }
void gamecore_sub_013B3AD0_0x13b3ad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3AD0(m, c, r); }
void gamecore_sub_013B3B98_0x13b3b98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3b98u); e.si(2, nb::gamecore_sub_013B3B98(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B3D08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3d08u); e.si(2, nb::gamecore_sub_013B3D08(e.i(4), e.i(29))); }
void gamecore_sub_013B3D08_0x13b3d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3D08(m, c, r); }
void gamecore_sub_013B3E68_0x13b3e68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3e68u); e.si(2, nb::gamecore_sub_013B3E68(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B3FC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3fc8u); e.si(2, nb::gamecore_sub_013B3FC8(e.i(4), e.i(29))); }
void gamecore_sub_013B3FC8_0x13b3fc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3FC8(m, c, r); }
void lift_d1::gamecore_sub_013B4128(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4128u); e.si(2, nb::gamecore_sub_013B4128(e.i(4), e.i(29))); }
void gamecore_sub_013B4128_0x13b4128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B4128(m, c, r); }
void gamecore_sub_013B44A0_0x13b44a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b44a0u); e.sf(0, nb::gamecore_sub_013B44A0(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B4720(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4720u); e.si(2, nb::gamecore_sub_013B4720(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013B4720_0x13b4720(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B4720(m, c, r); }
void lift_d1::gamecore_sub_013B4878(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4878u); e.si(2, nb::gamecore_sub_013B4878(e.i(4), e.i(29))); }
void gamecore_sub_013B4878_0x13b4878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B4878(m, c, r); }
void lift_d1::gamecore_sub_013B49D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b49d0u); e.si(2, nb::gamecore_sub_013B49D0(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013B49D0_0x13b49d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B49D0(m, c, r); }
void SCRPlayerLostWeapon_0x13b4bd8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4bd8u); e.sf(0, nb::SCRPlayerLostWeapon(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::nico_playerGetSightOn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4c80u); e.si(2, nb::nico_playerGetSightOn(e.i(4), e.i(29))); }
void nico_playerGetSightOn_0x13b4c80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerGetSightOn(m, c, r); }
void lift_d1::nico_playerIsActingSightOn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4cc8u); e.si(2, nb::nico_playerIsActingSightOn(e.i(4), e.i(29))); }
void nico_playerIsActingSightOn_0x13b4cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerIsActingSightOn(m, c, r); }
void lift_d1::nico_playerSightOnDirection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4d20u); e.sf(0, nb::nico_playerSightOnDirection(e.i(4), e.i(5), e.i(29))); }
void nico_playerSightOnDirection_0x13b4d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerSightOnDirection(m, c, r); }
void lift_d1::nico_playerSetAttentionHeadActFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4dd8u); nb::nico_playerSetAttentionHeadActFlag(e.i(4), e.i(5), e.i(29)); }
void nico_playerSetAttentionHeadActFlag_0x13b4dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerSetAttentionHeadActFlag(m, c, r); }
void a7ad::nico_playerIsSwimmingNow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4e20u); e.si(2, nb::nico_playerIsSwimmingNow(e.i(4))); }
void nico_playerIsSwimmingNow_0x13b4e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::nico_playerIsSwimmingNow(m, c, r); }
void lift_d1::nico_playerGetExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4e90u); e.si(2, nb::nico_playerGetExpression(e.i(4), e.i(29))); }
void nico_playerGetExpression_0x13b4e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerGetExpression(m, c, r); }
void lift_d1::nico_playerGetExpressionChange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4eb0u); e.si(2, nb::nico_playerGetExpressionChange(e.i(4), e.i(29))); }
void nico_playerGetExpressionChange_0x13b4eb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerGetExpressionChange(m, c, r); }
void nico_playerActForseStandReset_0x13b4ed0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4ed0u); e.si(2, nb::nico_playerActForseStandReset(e.i(4), e.i(29))); }
void lift_d1::nico_playerBeginHoistSword(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4f28u); e.sf(0, nb::nico_playerBeginHoistSword(e.i(4), e.i(29))); }
void nico_playerBeginHoistSword_0x13b4f28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerBeginHoistSword(m, c, r); }
void lift_d1::nico_playerEndHoistSword(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4f90u); nb::nico_playerEndHoistSword(e.i(4), e.i(29)); }
void nico_playerEndHoistSword_0x13b4f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerEndHoistSword(m, c, r); }
void torchExtinguished_0x13b4fe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4fe0u); nb::torchExtinguished(e.i(4), e.i(29)); }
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
void a7ad::getPlayerPosAfterXSeconds(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5220u); e.si(2, nb::getPlayerPosAfterXSeconds(e.i(4), e.i(5), e.f(12), e.i(29))); }
void getPlayerPosAfterXSeconds_0x13b5220(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getPlayerPosAfterXSeconds(m, c, r); }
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
void isWeaponTargetReady_0x13b5c00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5c00u); float r1; e.si(2, nb::isWeaponTargetReady(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013B5CC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5cc8u); e.si(2, nb::gamecore_sub_013B5CC8(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013B5CC8_0x13b5cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B5CC8(m, c, r); }
void lift_d1::nico_deletePlayerParachute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5db8u); e.sl(2, nb::nico_deletePlayerParachute(e.i(4), e.i(29))); }
void nico_deletePlayerParachute_0x13b5db8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_deletePlayerParachute(m, c, r); }
void lift_d1::gamecore_sub_013B5E08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5e08u); e.si(2, nb::gamecore_sub_013B5E08(e.i(4), e.i(29))); }
void gamecore_sub_013B5E08_0x13b5e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B5E08(m, c, r); }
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
#endif
