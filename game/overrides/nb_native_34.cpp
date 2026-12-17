// nb_native_34.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// CreateStageManager (0x1365d88)
void CreateStageManager(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_014663a8 = 0;
    g::i32_014663ac = 0;
    int32_t n2 = 4;
    int32_t n3 = 18759496;
    for (;;)
    {
        tick(32);
        at<int32_t>(n3) = -1;
        if (n2 - 1 < 0)
            break;
        n2 -= 1;
        n3 += 4;
    }
    int32_t n4 = 4;
    int32_t n5 = 18759472;
    for (;;)
    {
        tick(32);
        at<int32_t>(n5) = -1;
        if (n4 - 1 < 0)
            break;
        n4 -= 1;
        n5 += 4;
    }
    int32_t n6 = 4;
    int32_t n7 = 18759704;
    for (;;)
    {
        tick(32);
        at<int32_t>(n7) = -1;
        if (n6 - 1 < 0)
            break;
        n6 -= 1;
        n7 += 4;
    }
    tick(8);
    isysInitGroup(18759696);
    tick(8);
    gamecore_sub_013658E8(-1, 0, fr);
    float xd{};
    gcCreateScriptObj(g::a_013650e0, 0, g::a_001e0c88, 6144, 0, n1, fr + 16, xd);
}

// SetupStageManager (0x1365e88)
void SetupStageManager(int32_t n1, uint32_t sp)
{
    gamecore_sub_013658E8(n1, 0, sp);
}

// SetupStageManagerWithVariationId (0x1365ea0)
void SetupStageManagerWithVariationId(int32_t n1, int32_t n2, uint32_t sp)
{
    gamecore_sub_013658E8(n1, n2, sp);
}

// CheckStageManagerLoadArea (0x1365eb8)
int32_t CheckStageManagerLoadArea(int32_t n1, int32_t n2, int32_t n3)
{
    const uint32_t p1 = g::i32_014663a8;
    if (p1 == 0)
        return 0;
    const uint32_t n4 = g::i32_014663ac;
    if (n4 == 0)
        return 0;
    const uint32_t p2 = (n2 * at<int32_t>(p1 + 52) + n1) * 156 + n4;
    const uint32_t n5 = at<int32_t>(p2 + 8);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 8 - n6));
    uint32_t n7{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n7 = 0;
    if (n7 == 0)
        return 0;
    const uint32_t n8 = at<int32_t>(n3 * 60 + n7 + 4);
    return n8 >> 2 & 1 | n8 & 2;
}

// GetStageCenter (0x1365f98)
void GetStageCenter(gptr<S7326> p1, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = n1;
    GetStageContext(sx64(fr), x1, fr);
    q128 q1 = at<q128>(fr + 48);
    p1->q_0000 = q1;
    vu.hset(3, q1.hi);
}

// GetStageName (0x1365fd0)
void GetStageName(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = g::a_01465990;
    GetStageContext(sx64(fr), x1, fr);
    lib::strcpy(n1, fr);
}

// GetStageAreaNumber (0x1366010)
int32_t GetStageAreaNumber(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = g::a_01465990;
    GetStageContext(sx64(fr), x1, fr);
    if (g::i32_014663a8 == 0 || g::i32_014663ac == 0)
        return -1;
    return at<int32_t>(fr + 32);
}

// GetStageAreaNumberByPos (0x1366060)
int32_t GetStageAreaNumberByPos(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = n1;
    const float x2 = GetStageContext(sx64(fr), x1, fr);
    int32_t n2{};
    if (g::i32_014663a8 == 0 || g::i32_014663ac == 0)
    {
        n2 = -1;
        r_f0 = x2;
        return n2;
    }
    n2 = at<int32_t>(fr + 32);
    r_f0 = x2;
    return n2;
}

// GetStageNumberByPos (0x13660a0)
int32_t GetStageNumberByPos(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = g::a_01465990;
    GetStageContext(sx64(fr), x1, fr);
    int32_t n1{};
    if (g::i32_014663a8 == 0)
        n1 = -1;
    else
    {
        if (g::i32_014663ac == 0)
            return -1;
        const int32_t n2 = getstagenumber(at<int32_t>(fr + 32) << 5 | at<int32_t>(fr + 36) & 0x1fu);
        const int32_t n3 = at<int32_t>(fr + 32);
        const uint32_t n4 = at<int32_t>(fr + 36);
        n1 = getstagenumber(n2 << 15 | (n3 << 5 | n4 & 0x1fu));
    }
    return n1;
}

// SetStageManagerAreaPreload (0x1366120)
void SetStageManagerAreaPreload(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    PauseCamFinalizer(1);
    const uint32_t p1 = g::i32_014663a8;
    const int32_t n2 = at<int32_t>(p1 + 52);
    if (n2 == 0)
        trap(0x1366170u);
    const float x1 = fin(at<float>(p1 + 20));
    at<int32_t>(fr + 4) = 0;
    at<float>(fr) = -(((float)irem(n1, n2) - (float)n2 * 0.5f) * x1 + x1 * 0.5f);
    const float x2 = at<float>(p1 + 56);
    const float x3 = fin(at<float>(p1 + 24));
    at<float>(fr + 12) = 1.0f;
    at<float>(fr + 8) = ((float)idiv(n1, n2) - (float)asint(x2) * 0.5f) * x3 + x3 * 0.5f;
    SetCamFinalizerGeometry(fr, g::a_001e0fc0);
}

// SetStageManagerAreaPreloadWithAreaOffset (0x13661f0)
void SetStageManagerAreaPreloadWithAreaOffset(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    PauseCamFinalizer(1);
    const uint32_t p1 = g::i32_014663a8;
    const int32_t n3 = at<int32_t>(p1 + 52);
    if (n3 == 0)
        trap(0x136623cu);
    const float x1 = fin(at<float>(p1 + 20));
    at<int32_t>(fr + 4) = 0;
    at<float>(fr) = -(((float)irem(n1, n3) - (float)n3 * 0.5f) * x1 + x1 * 0.5f);
    const float x2 = at<float>(p1 + 56);
    const float x3 = fin(at<float>(p1 + 24));
    at<float>(fr + 12) = 1.0f;
    at<float>(fr + 8) = ((float)idiv(n1, n3) - (float)asint(x2) * 0.5f) * x3 + x3 * 0.5f;
    const uint32_t p2 = fr;
    const float x4 = at<float>(p2 + 4);
    const float x5 = at<float>(p2 + 8);
    const float x6 = at<float>(p2 + 12);
    const float x7 = at<float>(n2 + 4);
    const float x8 = at<float>(n2 + 8);
    const uint32_t p3 = fr;
    at<float>(p3) = vuadd(fin(at<float>(p2)), fin(at<float>(n2)));
    at<float>(p3 + 4) = vuadd(fin(x4), fin(x7));
    at<float>(p3 + 8) = vuadd(fin(x5), fin(x8));
    at<float>(p3 + 12) = x6;
    SetCamFinalizerGeometry(fr, g::a_001e0fc0);
}

// stagemanager_createsubthread (0x13662d8)
int32_t stagemanager_createsubthread(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float x1{};
    const int32_t n4 = createScriptObj(n1, n2, g::i32_01465958, 4096, 0, 1, 0, 0, fr, x1);
    if (n3 == 0)
    {
        r_f0 = x1;
        return n4;
    }
    uint32_t nd{};
    slot::isysAddGroupWithLinkParam(n4, 18759696, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1366330u);
    r_f0 = x1;
    return n4;
}

// stagemanager_loadstage (0x1366348)
int32_t stagemanager_loadstage(int32_t n1, uint32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float x1{};
    const int32_t n3 = createScriptObj(g::a_013673a0, n1 << 16 | n2, g::i32_01465958, 4096, 0, 1, 0, 0, fr, x1);
    r_f0 = x1;
    return n3;
}

// stagemanager_unloadstage (0x1366390)
int32_t stagemanager_unloadstage(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float x1{};
    const int32_t n2 = createScriptObj(g::a_013674b0, n1, g::i32_01465958, 4096, 0, 1, 0, 0, fr, x1);
    r_f0 = x1;
    return n2;
}

// stagemanager_loadstagecore (0x1366478)
float stagemanager_loadstagecore(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n7 = linkhi<0x136647cu>();
    const int32_t n8 = linked<0x136647cu, 0x1366484u>();
    const uint32_t p1 = g::i32_001e0ed4 == n8 ? 0 : n8;
    const uint32_t p2 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16) + n2 * 20);
    const int32_t n9 = at<uint16_t>(p2 + 16);
    at<int16_t>(p2 + 16) = n9 + 1;
    if ((uint16_t)(n9 + 1) != 1)
        return x1;
    uint32_t nd{};
    float xd{};
    slot::sheetMgrLoadSegmentIndex(n7 + linklo<0x13664fcu>(), n2, fr, n4, p1, n7, n5, n6, fr, xd, nd, 0x136650cu);
    slot::sheetMgrNopSegmentIndex(0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1366514u);
    int32_t n10 = at<int32_t>(fr);
    if ((uint32_t)(n10 - 57007) >= 2u)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, x1, nd, 0x1366540u);
            n10 = at<int32_t>(fr);
        } while ((uint32_t)(n10 - 57007) >= 2u);
    }
    if (n10 == 57008)
        return x1;
    tick(8);
    initstage(n1, n2, n3, -1, n4, 0, fr);
    return 0.0f;
}

// stagemanager_unloadstagecore (0x1366598)
int32_t stagemanager_unloadstagecore(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n6 = linkhi<0x136659cu>();
    const int32_t n7 = linked<0x136659cu, 0x13665a4u>();
    const uint32_t p1 = g::i32_001e0ed4 == n7 ? 0 : n7;
    const uint32_t p2 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16) + n1 * 20);
    const int32_t n8 = at<uint16_t>(p2 + 16);
    at<int16_t>(p2 + 16) = n8 + 65535;
    int32_t n9{};
    if ((uint16_t)(n8 + 65535) != 0)
        n9 = n8 + 65535;
    else
    {
        uint32_t nd{};
        float xd{};
        slot::sheetMgrUnloadSegmentIndex(n6 + linklo<0x1366608u>(), n1, fr, n6, n2, n3, n4, n5, fr, xd, nd, 0x136660cu);
        const bool b1 = (uint32_t)(at<int32_t>(fr) - 57007) < 2u;
        if (b1)
            return (int32_t)(b1);
        for (;;)
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1366638u);
            const bool b2 = (uint32_t)(at<int32_t>(fr) - 57007) < 2u;
            if (b2)
            {
                n9 = (int32_t)(b2);
                break;
            }
        }
    }
    return n9;
}

// GetStageNumberNumber (0x1366670)
int32_t GetStageNumberNumber(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = g::a_01465990;
    GetStageContext(sx64(fr), x1, fr);
    if (g::i32_014663a8 == 0)
        return -1;
    const int32_t n2 = at<int32_t>(fr + 32);
    if (g::i32_014663ac == 0)
        return -1;
    const int32_t n3 = getstagenumber(n2 << 5 | at<int32_t>(fr + 36) & 0x1fu);
    const int32_t n1 = getstagenumber(n3 << 15 | (at<int32_t>(fr + 32) << 5 | at<int32_t>(fr + 36) & 0x1fu));
    return n1;
}

// stagemanager_refleshCurrentArea (0x13666f8)
int32_t stagemanager_refleshCurrentArea(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_011e3f48 < 0)
        return 21364736;
    uint32_t p1 = 18759496;
    int32_t n2 = g::i32_011e3f48;
    for (;;)
    {
        tick(32);
        tick(8);
        float xd{};
        const int32_t n3 = createScriptObj(g::a_01367288, n2, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
        uint32_t nd{};
        const int32_t n1 = slot::isysAddGroupWithLinkParam(n3, 18759696, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1366770u);
        if (at<int32_t>(p1 + 4) < 0)
            return n1;
        n2 = at<int32_t>(p1 + 4);
        p1 += 4;
    }
}

// stagemanager_restartstagecore (0x1366798)
void stagemanager_restartstagecore(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    initstage(n1, n2, n3, -1, n4, 1, sp);
}

// stagemanager_getCenterFromAreaId (0x13667b8)
void stagemanager_getCenterFromAreaId(gptr<S7329> p1, int32_t n1)
{
    const uint32_t p2 = g::i32_014663a8;
    const int32_t n2 = at<int32_t>(p2 + 52);
    if (n2 == 0)
        trap(0x13667e8u);
    const float x1 = fin(at<float>(p2 + 20));
    p1->i32_0004 = 0;
    p1->f32_0000 = -(((float)irem(n1, n2) - (float)n2 * 0.5f) * x1 + x1 * 0.5f);
    const uint32_t p3 = at<int32_t>(g::a_014663a8);
    const float x2 = at<float>(p3 + 56);
    const float x3 = fin(at<float>(p3 + 24));
    p1->f32_000c = 1.0f;
    p1->f32_0008 = ((float)idiv(n1, n2) - (float)asint(x2) * 0.5f) * x3 + x3 * 0.5f;
}

// stagemanager_checkstageAlreadyLoadRequested (0x1366890)
int32_t stagemanager_checkstageAlreadyLoadRequested(int32_t n1)
{
    const int32_t n2 = linked<0x1366894u, 0x13668a0u>();
    const uint32_t p1 = g::i32_001e0ed4 == n2 ? 0 : n2;
    uint32_t p2{};
    if (p1 == 0)
    {
        p2 = 0;
        return at<uint16_t>(p2 + 16);
    }
    p2 = at<int32_t>(p1 + 16) + n1 * 20;
    return at<uint16_t>(p2 + 16);
}

// stagemanager_checkstageAlreadyLoaded (0x13668d8)
int32_t stagemanager_checkstageAlreadyLoaded(int32_t n1)
{
    return sheetMgrChkStageIndexResolve(n1);
}

// stagemanager_checkstageAlreadyLoadedByStrptr (0x13668f0)
int32_t stagemanager_checkstageAlreadyLoadedByStrptr(gptr<S7330> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    int32_t n4{};
    if (n3 == 0)
        n4 = -1;
    else
    {
        const int32_t n5 = linked<0x136695cu, 0x1366964u>();
        const uint32_t p3 = g::i32_001e0ed4 == n5 ? 0 : n5;
        const int32_t n6 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        n4 = (n3 - n6 >> 2) * -858993459;
    }
    const int32_t n7 = sheetMgrChkStageIndexResolve(n4);
    return n7;
}

// stagemanager_checkstageAlreadyLoadedByStageData (0x13669b0)
int32_t stagemanager_checkstageAlreadyLoadedByStageData(int32_t n1)
{
    const int32_t n2 = linked<0x13669b4u, 0x13669c0u>();
    const uint32_t p1 = g::i32_001e0ed4 == n2 ? 0 : n2;
    const int32_t n3 = p1 == 0 ? int32_t(0) : int32_t(at<int32_t>(p1 + 16));
    const int32_t n4 = sheetMgrChkStageIndexResolve((n1 - n3 >> 2) * -858993459);
    return n4;
}

// stagemanager_unloadstageByStrptr (0x1366a00)
int32_t stagemanager_unloadstageByStrptr(gptr<S7332> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    int32_t n4{};
    if (n3 == 0)
        n4 = -1;
    else
    {
        const int32_t n5 = linked<0x1366a6cu, 0x1366a74u>();
        const uint32_t p3 = g::i32_001e0ed4 == n5 ? 0 : n5;
        const int32_t n6 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        n4 = (n3 - n6 >> 2) * -858993459;
    }
    tick(8);
    float x1{};
    const int32_t n7 = createScriptObj(g::a_013674b0, n4, g::i32_01465958, 4096, 0, 1, 0, 0, fr, x1);
    r_f0 = x1;
    return n7;
}

// FlushStageManager (0x1366b70)
void FlushStageManager(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (g::i32_014663bc == n1)
        return;
    tick(8);
    float xd{};
    const int32_t n2 = createScriptObj(g::a_01361ce8, n1, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
    uint32_t nd{};
    slot::isysAddGroupWithLinkParam(n2, 18759696, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1366bd8u);
    g::i32_014663bc = n1;
}

// stagemanager_unloadstageByStrptr_nowait_norefcount (0x1366c18)
int32_t stagemanager_unloadstageByStrptr_nowait_norefcount(gptr<S7333> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t n6 = p1->i32_0000;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p2 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n7));
    int32_t n8{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n8 = at<int32_t>(p2 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n8 = 0;
    int32_t n9{}, n10{};
    if (n8 == 0)
    {
        n9 = linkhi<0x1366cc4u>();
        n10 = -1;
    }
    else
    {
        const int32_t n11 = linked<0x1366c84u, 0x1366c8cu>();
        const uint32_t p3 = g::i32_001e0ed4 == n11 ? 0 : n11;
        const int32_t n12 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        n9 = linkhi<0x1366c84u>();
        n10 = (n8 - n12 >> 2) * -858993459;
    }
    uint32_t nd{};
    float x1{};
    const int32_t n13 = slot::sheetMgrUnloadSegmentIndex(n9 + linklo<0x1366cccu>(), n10, 0, n1, n2, n3, n4, n5, fr + 16, x1, nd, 0x0u);
    r_f0 = x1;
    return n13;
}

// initGameObject (0x1366d20)
int32_t initGameObject(gptr<S7341> p1)
{
    int32_t n1 = p1->i32_000c;
    const gptr<S7098> p2 = p1->p_0010;
    if (n1 <= 0)
        return n1;
    uint32_t p3 = p2;
    for (;;)
    {
        const uint32_t n2 = at<int32_t>(p3 + 16);
        const int32_t n3 = n2 & 0x3ffffu;
        const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n3));
        int32_t n4 = g::i32_001e0ed4;
        int32_t n5{};
        if (p4 != 0 && p4 != n4)
        {
            n4 = at<int32_t>(at<int32_t>(p4 + 8) + 12);
            n5 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * n4;
        }
        else
            n5 = 0;
        at<int32_t>(p3 + 8) = 0;
        if (n5 != 0)
            gStatSetGObjAdrs(n5, p3);
        if (n1 - 1 == 0)
            return n4;
        p3 += 20;
        n1 -= 1;
    }
}

// deleteGameObject (0x1366de0)
int32_t deleteGameObject(gptr<S7342> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8 = p1->i32_000c;
    const gptr<S9912> p2 = p1->p_0010;
    if (n8 <= 0)
        return n8;
    uint32_t p3 = p2;
    for (;;)
    {
        tick(32);
        const uint32_t n9 = at<int32_t>(p3 + 16);
        const int32_t n10 = n9 & 0x3ffffu;
        const uint32_t p4 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n10));
        int32_t n11 = g::i32_001e0ed4;
        int32_t n12{};
        if (p4 != 0 && p4 != n11)
        {
            const uint32_t p5 = at<int32_t>(p4 + 8);
            n11 = at<int32_t>(p5 + 12);
            n1 = p5;
            n12 = at<int32_t>(p4 + 16) + (n9 >> 18 & 0xfffu) * n11;
        }
        else
            n12 = 0;
        const int32_t n13 = at<int32_t>(p3 + 8);
        if (n13 != 0)
        {
            tick(8);
            float xd{};
            n11 = unloadObj(n13, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
            at<int32_t>(p3 + 8) = 0;
        }
        if (n12 != 0)
        {
            tick(8);
            gStatSetGObjAdrs(n12, 0);
        }
        if (n8 - 1 == 0)
            return n11;
        p3 += 20;
        n8 -= 1;
    }
}

// gamecore_sub_01366EC0 (0x1366ec0)
int32_t gamecore_sub_01366EC0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n7 = linked<0x1366ec4u, 0x1366ed4u>();
    const uint32_t p1 = g::i32_001e0ed4 != n7 ? n7 : 0;
    const uint32_t p2 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16) + n1 * 20);
    const int32_t n8 = at<uint16_t>(p2 + 16);
    at<int16_t>(p2 + 16) = n8 + 1;
    if ((uint16_t)(n8 + 1) != 1)
        return n8 + 1;
    uint32_t nd{};
    float xd{};
    slot::sheetMgrLoadSegmentIndex(linkhi<0x1366ec4u>() + linklo<0x1366f34u>(), n1, fr, n2, n3, n4, n5, n6, fr, xd, nd, 0x1366f44u);
    slot::sheetMgrNopSegmentIndex(0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1366f4cu);
    int32_t n10 = at<int32_t>(fr);
    if ((uint32_t)(n10 - 57007) >= 2u)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1366f78u);
            n10 = at<int32_t>(fr);
        } while ((uint32_t)(n10 - 57007) >= 2u);
    }
    if (n10 == 57008)
        return 57008;
    return initstage(g::a_001e0c88, n1, -1, -1, 1, 0, fr);
}

// gamecore_sub_01366FC8 (0x1366fc8)
int32_t gamecore_sub_01366FC8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n6 = linkhi<0x1366fccu>();
    const int32_t n7 = linked<0x1366fccu, 0x1366fd4u>();
    const uint32_t p1 = g::i32_001e0ed4 == n7 ? 0 : n7;
    const uint32_t p2 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16) + n1 * 20);
    const int32_t n8 = at<uint16_t>(p2 + 16);
    at<int16_t>(p2 + 16) = n8 + 65535;
    int32_t n9{};
    if ((uint16_t)(n8 + 65535) != 0)
        n9 = n8 + 65535;
    else
    {
        uint32_t nd{};
        float xd{};
        slot::sheetMgrUnloadSegmentIndex(n6 + linklo<0x1367038u>(), n1, fr, n6, n2, n3, n4, n5, fr, xd, nd, 0x136703cu);
        const bool b1 = (uint32_t)(at<int32_t>(fr) - 57007) < 2u;
        if (b1)
            return (int32_t)(b1);
        for (;;)
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1367068u);
            const bool b2 = (uint32_t)(at<int32_t>(fr) - 57007) < 2u;
            if (b2)
            {
                n9 = (int32_t)(b2);
                break;
            }
        }
    }
    return n9;
}

// gamecore_sub_01367090 (0x1367090)
int32_t gamecore_sub_01367090(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n5 = linkhi<0x1367094u>();
    const int32_t n6 = linked<0x1367094u, 0x13670a0u>();
    const uint32_t p1 = g::i32_001e0ed4 == n6 ? 0 : n6;
    const int32_t n7 = n1 >> 15 & 0x3fffu;
    const uint32_t p2 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16) + n7 * 20);
    const int32_t n8 = at<uint16_t>(p2 + 16);
    at<int16_t>(p2 + 16) = n8 + 1;
    if ((uint16_t)(n8 + 1) != 1)
        return n8 + 1;
    uint32_t nd{};
    float xd{};
    slot::sheetMgrLoadSegmentIndex(n5 + linklo<0x136711cu>(), n7, fr, 1966080, n5, n2, n3, n4, fr, xd, nd, 0x136712cu);
    slot::sheetMgrNopSegmentIndex(0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1367134u);
    int32_t n10 = at<int32_t>(fr);
    if ((uint32_t)(n10 - 57007) >= 2u)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1367160u);
            n10 = at<int32_t>(fr);
        } while ((uint32_t)(n10 - 57007) >= 2u);
    }
    if (n10 == 57008)
        return 57008;
    return initstage(g::a_001e0c88, n7, n1 >> 5 & 0x3ffu, n1 << 27 >> 27, 1, 0, fr);
}

// gamecore_sub_013671B8 (0x13671b8)
int32_t gamecore_sub_013671B8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n6 = linkhi<0x13671bcu>();
    const int32_t n7 = linked<0x13671bcu, 0x13671c8u>();
    const uint32_t p1 = g::i32_001e0ed4 != n7 ? n7 : 0;
    const int32_t n8 = n1 >> 15 & 0x3fffu;
    const uint32_t p2 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16) + n8 * 20);
    const int32_t n9 = at<uint16_t>(p2 + 16);
    at<int16_t>(p2 + 16) = n9 + 65535;
    int32_t n10{};
    if ((uint16_t)(n9 + 65535) != 0)
        n10 = n9 + 65535;
    else
    {
        uint32_t nd{};
        float xd{};
        slot::sheetMgrUnloadSegmentIndex(n6 + linklo<0x1367230u>(), n8, fr, n6, n2, n3, n4, n5, fr, xd, nd, 0x1367234u);
        const bool b1 = (uint32_t)(at<int32_t>(fr) - 57007) < 2u;
        if (b1)
            return (int32_t)(b1);
        for (;;)
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1367260u);
            const bool b2 = (uint32_t)(at<int32_t>(fr) - 57007) < 2u;
            if (b2)
            {
                n10 = (int32_t)(b2);
                break;
            }
        }
    }
    return n10;
}

// gamecore_sub_01367288 (0x1367288)
int32_t gamecore_sub_01367288(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    gamecore_sub_01360EA0(n1, x1, fr);
    return gamecore_sub_01360C68(n1, sp);
}

// gamecore_sub_013672B0 (0x13672b0)
int32_t gamecore_sub_013672B0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    gamecore_sub_013610D8(n1, fr);
    tick(8);
    float xd{};
    const int32_t n2 = createScriptObj(g::a_013608e8, n1, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
    uint32_t nd{};
    slot::isysAddGroupWithLinkParam(n2, 18759696, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1367308u);
    tick(8);
    gamecore_sub_01360C68(n1, fr);
    return gamecore_sub_01361798(n1, sp);
}

// gamecore_sub_01367328 (0x1367328)
int32_t gamecore_sub_01367328(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    gamecore_sub_013619A0(n1, fr);
    tick(8);
    gamecore_sub_01360EA0(n1, 0.0f, fr);
    tick(8);
    float xd{};
    const int32_t n2 = createScriptObj(g::a_01360ad8, n1, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
    uint32_t nd{};
    slot::isysAddGroupWithLinkParam(n2, 18759696, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1367388u);
    return gamecore_sub_01361248(n1, sp);
}

// gamecore_sub_013673A0 (0x13673a0)
int32_t gamecore_sub_013673A0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n7 = linked<0x13673a4u, 0x13673b0u>();
    const uint32_t p1 = g::i32_001e0ed4 == n7 ? 0 : n7;
    const int32_t n8 = n1 >> 16;
    const uint32_t p2 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16) + n8 * 20);
    const int32_t n9 = at<uint16_t>(p2 + 16);
    at<int16_t>(p2 + 16) = n9 + 1;
    if ((uint16_t)(n9 + 1) != 1)
        return n9 + 1;
    uint32_t nd{};
    float xd{};
    slot::sheetMgrLoadSegmentIndex(linkhi<0x13673a4u>() + linklo<0x136741cu>(), n8, fr, n2, n3, n4, n5, n6, fr, xd, nd, 0x136742cu);
    slot::sheetMgrNopSegmentIndex(0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1367434u);
    int32_t n11 = at<int32_t>(fr);
    if ((uint32_t)(n11 - 57007) >= 2u)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1367460u);
            n11 = at<int32_t>(fr);
        } while ((uint32_t)(n11 - 57007) >= 2u);
    }
    if (n11 == 57008)
        return 57008;
    return initstage(g::a_001e0c88, n8, (uint16_t)n1, -1, 1, 0, fr);
}

// gamecore_sub_013674B0 (0x13674b0)
int32_t gamecore_sub_013674B0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n6 = linkhi<0x13674b4u>();
    const int32_t n7 = linked<0x13674b4u, 0x13674bcu>();
    const uint32_t p1 = g::i32_001e0ed4 == n7 ? 0 : n7;
    const uint32_t p2 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16) + n1 * 20);
    const int32_t n8 = at<uint16_t>(p2 + 16);
    at<int16_t>(p2 + 16) = n8 + 65535;
    int32_t n9{};
    if ((uint16_t)(n8 + 65535) != 0)
        n9 = n8 + 65535;
    else
    {
        uint32_t nd{};
        float xd{};
        slot::sheetMgrUnloadSegmentIndex(n6 + linklo<0x1367520u>(), n1, fr, n6, n2, n3, n4, n5, fr, xd, nd, 0x1367524u);
        const bool b1 = (uint32_t)(at<int32_t>(fr) - 57007) < 2u;
        if (b1)
            return (int32_t)(b1);
        for (;;)
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1367550u);
            const bool b2 = (uint32_t)(at<int32_t>(fr) - 57007) < 2u;
            if (b2)
            {
                n9 = (int32_t)(b2);
                break;
            }
        }
    }
    return n9;
}

// st_stageboundary (0x1367578)
void st_stageboundary(uint32_t sp)
{
    const uint32_t fr = sp - 192;
    int32_t n1 = g::i32_014663d0;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        if (n1 == 0)
        {
            tick(8);
            const int32_t n2 = get_main_cameraman();
            const int32_t n3 = slot::get_cur_camera_target(n2, xd, nd, 0x13675c8u);
            float x1{};
            const int32_t n4 = slot::iosgluGetCameraContext(fr, x1, nd, 0x13675d0u);
            tick(8);
            const int32_t n5 = GetStageContextByPos(sx64(fr), n4 + 320, x1, fr);
            if (n5 != -1)
            {
                const uint64_t w1 = at<uint64_t>(fr + 32);
                if (at<int32_t>(fr + 32) != g::i32_01466400)
                {
                    const uint64_t w2 = g::u64_01466400;
                    g::u64_01466400 = w1;
                    const uint64_t w3 = g::u64_014663e8;
                    const uint64_t w4 = g::u64_014663f0;
                    const uint64_t w5 = g::u64_014663f8;
                    const uint64_t w6 = g::u64_01466408;
                    const uint64_t w7 = g::u64_01466410;
                    const uint64_t w8 = g::u64_01466418;
                    const int32_t n6 = g::i32_01466400;
                    const uint64_t w9 = at<uint64_t>(fr);
                    const uint64_t w10 = at<uint64_t>(fr + 8);
                    const uint64_t w11 = at<uint64_t>(fr + 16);
                    const uint64_t w12 = at<uint64_t>(fr + 24);
                    const uint64_t w13 = at<uint64_t>(fr + 40);
                    const uint64_t w14 = at<uint64_t>(fr + 48);
                    const uint64_t w15 = at<uint64_t>(fr + 56);
                    at<uint64_t>(fr + 64) = g::u64_014663e0;
                    at<uint64_t>(fr + 72) = w3;
                    at<uint64_t>(fr + 80) = w4;
                    at<uint64_t>(fr + 88) = w5;
                    at<uint64_t>(fr + 96) = w2;
                    at<uint64_t>(fr + 104) = w6;
                    at<uint64_t>(fr + 112) = w7;
                    at<uint64_t>(fr + 120) = w8;
                    g::u64_014663e0 = w9;
                    g::u64_014663e8 = w10;
                    g::u64_014663f0 = w11;
                    g::u64_014663f8 = w12;
                    g::u64_01466408 = w13;
                    g::u64_01466410 = w14;
                    g::u64_01466418 = w15;
                    if (n6 != -1)
                    {
                        int32_t n7 = g::i32_014663d8;
                        int32_t n8 = g::a_014663d8;
                        const int32_t n9 = (uint32_t)w6;
                        const int32_t n10 = (uint32_t)w7;
                        const int32_t n11 = (uint32_t)w8;
                        const int32_t n12 = (uint32_t)w9;
                        const int32_t n13 = (uint32_t)w10;
                        const int32_t n14 = (uint32_t)w11;
                        int32_t n15 = 0;
                        for (;;)
                        {
                            tick(32);
                            if (n7 != 0)
                            {
                                float x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
                                slot::dyn(n7, g::a_014663e0, fr + 64, n9, n10, n11, n12, n13, n14, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, 0x13676a4u);
                            }
                            if ((uint32_t)(n15 + 1) >= 2u)
                                break;
                            n7 = at<int32_t>(n8 + 4);
                            n8 += 4;
                            n15 += 1;
                        }
                    }
                }
            }
            if (n3 != 0)
            {
                float x10{};
                const uint32_t p1 = slot::GetLayoutClass(n3, fr, x10, nd, 0x13676c4u);
                tick(8);
                const int32_t n16 = GetStageContextByPos(sx64(fr), at<int32_t>(p1 + 308), x10, fr);
                if (n16 != -1)
                {
                    const uint64_t w16 = at<uint64_t>(fr);
                    if (at<int32_t>(fr + 32) != g::i32_01466440)
                    {
                        const uint64_t w17 = g::u64_01466428;
                        const uint64_t w18 = g::u64_01466430;
                        const uint64_t w19 = g::u64_01466438;
                        const uint64_t w20 = g::u64_01466440;
                        const uint64_t w21 = g::u64_01466448;
                        const uint64_t w22 = g::u64_01466450;
                        const uint64_t w23 = g::u64_01466458;
                        const uint64_t w24 = at<uint64_t>(fr + 8);
                        const uint64_t w25 = at<uint64_t>(fr + 16);
                        const uint64_t w26 = at<uint64_t>(fr + 24);
                        const uint64_t w27 = at<uint64_t>(fr + 32);
                        const uint64_t w28 = at<uint64_t>(fr + 40);
                        const uint64_t w29 = at<uint64_t>(fr + 48);
                        const uint64_t w30 = at<uint64_t>(fr + 56);
                        at<uint64_t>(fr + 64) = g::u64_01466420;
                        g::u64_01466458 = w30;
                        at<uint64_t>(fr + 72) = w17;
                        at<uint64_t>(fr + 80) = w18;
                        at<uint64_t>(fr + 88) = w19;
                        at<uint64_t>(fr + 96) = w20;
                        at<uint64_t>(fr + 104) = w21;
                        at<uint64_t>(fr + 112) = w22;
                        at<uint64_t>(fr + 120) = w23;
                        g::u64_01466420 = w16;
                        g::u64_01466428 = w24;
                        g::u64_01466430 = w25;
                        g::u64_01466438 = w26;
                        g::u64_01466440 = w27;
                        g::u64_01466448 = w28;
                        g::u64_01466450 = w29;
                    }
                }
            }
        }
        slot::scrRun(fr, xd, nd, 0x1367770u);
        n1 = g::i32_014663d0;
    }
}

// gamecore_sub_01367778 (0x1367778)
int32_t gamecore_sub_01367778(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const uint32_t p2 = GetWorldLayoutSheetSegHeader();
    if (p2 == 0)
        return 0;
    const uint32_t p3 = at<int32_t>(p2 + 16) + at<int32_t>(p1 + 32) * 156;
    lib::memset(fr + 48, 0, 40);
    at<float>(fr + 52) = at<float>(p3 + 32);
    at<float>(fr + 56) = at<float>(p3 + 36);
    at<float>(fr + 60) = at<float>(p3 + 40);
    const float x1 = at<float>(p3 + 44);
    at<float>(fr + 68) = 1.0f;
    at<float>(fr + 64) = x1;
    at<int32_t>(fr + 72) = at<uint8_t>(p3 + 48);
    at<int32_t>(fr + 76) = at<uint8_t>(p3 + 49);
    at<int32_t>(fr + 80) = at<uint8_t>(p3 + 50);
    at<int32_t>(fr + 84) = at<uint8_t>(p3 + 51);
    const uint64_t w1 = at<un64>(fr + 56);
    const uint64_t w2 = at<un64>(fr + 64);
    const uint64_t w3 = at<un64>(fr + 72);
    at<un64>(fr) = at<un64>(fr + 48);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    at<un64>(fr + 32) = at<un64>(fr + 80);
    SetInitFogColClassFromStageData(fr);
    SeemlessInitFogTargetParamWorldLayout(p3);
    return 0;
}

// gamecore_sub_01367890 (0x1367890)
int32_t gamecore_sub_01367890(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p2 = GetWorldLayoutSheetSegHeader();
    if (p2 == 0)
        return 0;
    setLightParam(at<int32_t>(p2 + 16) + at<int32_t>(p1 + 32) * 156, fr);
    return 0;
}

// PauseStageBoundaryManager (0x13678e8)
void PauseStageBoundaryManager(int32_t n1)
{
    g::i32_014663d0 = n1;
    if (n1 != 0)
        return;
    const uint64_t w1 = g::u64_01468298;
    const uint64_t w2 = g::u64_01468260;
    const uint64_t w3 = g::u64_01468268;
    const uint64_t w4 = g::u64_01468270;
    const uint64_t w5 = g::u64_01468278;
    const uint64_t w6 = g::u64_01468280;
    const uint64_t w7 = g::u64_01468288;
    const uint64_t w8 = g::u64_01468290;
    g::u64_01466458 = w1;
    g::u64_01466418 = w1;
    g::u64_01466420 = w2;
    g::u64_01466428 = w3;
    g::u64_01466430 = w4;
    g::u64_01466438 = w5;
    g::u64_01466440 = w6;
    g::u64_01466448 = w7;
    g::u64_01466450 = w8;
    g::u64_014663e0 = w2;
    g::u64_014663e8 = w3;
    g::u64_014663f0 = w4;
    g::u64_014663f8 = w5;
    g::u64_01466400 = w6;
    g::u64_01466408 = w7;
    g::u64_01466410 = w8;
}

// CreateStageBoundaryManager (0x1367978)
void CreateStageBoundaryManager(int32_t n1, uint32_t sp)
{
    float xd{};
    gcCreateScriptObj(g::a_01367578, 0, g::a_001e0c88, 8192, 0, n1, sp, xd);
}

// st_controltarget (0x13679b8)
void st_controltarget(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t nd{}, p1{}, p2{}, p3{};
    float xd{}, x1{};
    for (;;)
    {
        tick(32);
        tick(8);
        n1 = get_main_cameraman();
        if (n1 != 0)
        {
            tick(8);
            n2 = get_main_cameraman_camera_obj();
            n3 = slot::isysGroupForFirst(g::a_014658c0, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1367a18u);
            if (n3 == 0)
                n4 = 0;
            else
            {
                n4 = at<int32_t>(n3);
                for (;;)
                {
                    tick(32);
                    n5 = slot::GetLayoutClass(n4, fr, xd, nd, 0x1367a3cu);
                    if (n5 != 0)
                    {
                        p1 = slot::GetCharacterClass(n4, xd, nd, 0x1367a4cu);
                        if (p1 != 0)
                            at<int32_t>(p1 + 2380) = 0;
                        n6 = slot::get_cur_camera_target(n1, xd, nd, 0x1367a60u);
                        if (n4 != n6 || (g::i32_01465d30 & 1) != 0)
                            n7 = 0;
                        else if (p1 == 0)
                            n7 = 1;
                        else
                        {
                            at<int32_t>(p1 + 2380) = 1;
                            n7 = 1;
                        }
                        if (n7 != 0)
                        {
                            slot::DebugControl(n4, n2, g::a_01465964, g::i32_01466464, g::f32_014657d8, g::f32_014657e0, fr, xd, nd, 0x1367aacu);
                            goto L_1367b44;
                        }
                        if (p1 != 0)
                        {
                            if (at<int16_t>(p1 + 880) == 4)
                            {
                                if (g::i32_01466460 == 0)
                                {
                                    p2 = slot::GetScriptCharacterClass(n4, xd, nd, 0x1367b10u);
                                    at<int32_t>(p2 + 4612) = 0;
                                    slot::CharaCtrlAIControl(n4, n2, g::f32_014657d8, g::f32_014657e0, fr, xd, nd, 0x1367b28u);
                                    goto L_1367b44;
                                }
                                p3 = slot::GetScriptCharacterClass(n4, xd, nd, 0x1367ae0u);
                                at<int32_t>(p3 + 4612) = 1;
                                slot::CharaCtrlPlayableControlExt(n4, n2, g::a_01465964, g::f32_014657e0, fr, xd, nd, 0x1367afcu);
                                goto L_1367b44;
                            }
                            x1 = g::f32_014657d8;
                            slot::CharaCtrlAIControl(n4, n2, x1, g::f32_014657e0, fr, xd, nd, 0x1367b40u);
                        }
                    }
L_1367b44:;
                    n8 = slot::isysGroupForNext(n3, xd, nd, 0x1367b4cu);
                    if (n8 == 0)
                        break;
                    n4 = at<int32_t>(n8);
                    n3 = n8;
                }
            }
            if (n4 != 0)
                slot::isysGroupForExit(n4, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1367b68u);
        }
        slot::scrRun(fr, xd, nd, 0x1367b70u);
    }
}

// time_attack_search (0x1367b98)
int32_t time_attack_search(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1367bd0u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1367bdcu);
    const int32_t n2 = slot::GetGeometryPointerObject(p1 + 3824, xd, nd, 0x1367be8u);
    const int32_t n3 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x1367bf4u);
    int32_t n4{};
    if (n2 == 0 || at<int32_t>(p1 + 3900) == 0)
        n4 = 0;
    else
    {
        const uint32_t p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1367c10u);
        n4 = at<int32_t>(p3 + 420);
    }
    int32_t n5{};
    if (n3 == 0 || at<int32_t>(p2 + 292) == 0)
        n5 = 0;
    else
    {
        const uint32_t p4 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1367c30u);
        n5 = at<int32_t>(p4 + 420);
    }
    int32_t n6{};
    if (n4 == 0)
        n6 = 0;
    else
    {
        tick(8);
        n6 = bossStatGetFromIconGObj(n4, 18759832, 18759836, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    }
    if (n6 == 0)
    {
        tick(8);
        int32_t n9{}, n10{}, n7{}, n8{};
        n6 = bossStatGetFromIconGObj(n5, 18759832, 18759836, n7, n8, n9, n10, fr);
    }
    const int32_t n11 = g::i32_001e0ed4;
    const int32_t n12 = linked<0x1367c80u, 0x1367c8cu>();
    g::i32_0146646c = n6;
    if (236 == 0)
        trap(0x1367ca4u);
    const int32_t n13 = (uint32_t)(n6 - at<int32_t>((n11 == n12 ? 0 : n12) + 16)) / (uint32_t)236;
    g::i32_011e40a0 = n13;
    tick(8);
    const float x1 = getBossIndexTimeAttackBestTime(n13);
    const int32_t n14 = g::i32_011e40a0;
    g::f32_01466468 = x1;
    tick(8);
    setBossIndexTimeAttackBestTime(n14, x1);
    const int32_t n15 = g::i32_011e409c;
    g::i32_01465d2c = n15;
    return n15;
}

// time_attack_init_gstat_adrs (0x1367d18)
void time_attack_init_gstat_adrs()
{
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t p1{}, n6{}, p2{}, p3{};
    n1 = linked<0x1367d1cu, 0x1367d24u>();
    p1 = g::i32_001e0ed4 != n1 ? n1 : 0;
    n2 = at<int32_t>(p1 + 12);
    n3 = at<int32_t>(p1 + 16);
    if (n2 <= 0)
        return;
    n4 = linkhi<0x1367d54u>();
    n5 = 0;
    for (;;)
    {
        n6 = at<int32_t>(n3);
        n7 = n6 & 0x3ffffu;
        n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>(n3 - n7));
        if (n8 != 0)
        {
            n9 = at<int32_t>(g::a_001e0ed4);
            if (n8 != n9)
                goto L_1367d90;
        }
        n9 = at<int32_t>(g::a_001e0ed4);
        n8 = 0;
L_1367d90:;
        n10 = n4 + linklo<0x1367d90u>();
        if (n9 == n10)
        {
            if (n8 != 0)
                goto L_1367e18;
            n11 = n6 & 0x3ffffu;
        }
        else
        {
            if (n8 != n10)
                goto L_1367e18;
            n11 = n6 & 0x3ffffu;
        }
        p2 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n11));
        if (p2 == 0)
            p3 = 0;
        else if (p2 == at<int32_t>(g::a_001e0ed4))
            p3 = 0;
        else
            p3 = at<int32_t>(p2 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
        at<int32_t>(p3 + 16) = n3;
        n2 = at<int32_t>(p1 + 12);
L_1367e18:;
        if (n5 + 1 >= n2)
            return;
        n3 += 20;
        n5 += 1;
    }
}

// time_attack_set_best_time (0x1367e40)
void time_attack_set_best_time(float x1)
{
    const int32_t n1 = g::i32_011e40a0;
    g::f32_01466468 = x1;
    setBossIndexTimeAttackBestTime(n1, x1);
}

// time_attack_start (0x1367e90)
void time_attack_start(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    slot::getPlayerMaxHp(fr, x1, nd, 0x1367eb0u);
    tick(8);
    const float x2 = getPlayerMaxGrip();
    tick(8);
    gStatCheckPointSave(fr);
    const int32_t n1 = g::i32_011e409c;
    g::i32_01465d38 = 1;
    g::i32_01465d3c = n1;
    tick(8);
    gStatInitNotOmakeInit(fr);
    if (g::i32_01465d3c != 0)
    {
        tick(8);
        setPlayerMaxHp(x1);
        tick(8);
        setPlayerMaxGrip(x2);
    }
    else
    {
        tick(8);
        const int32_t n2 = gstatBootMcChkExistIcoData();
        float xd{};
        const int32_t n3 = slot::getGameHardMode(xd, nd, 0x1367ef8u);
        tick(8);
        omakeStatInit(n2, 0, n3, fr);
    }
    tick(8);
    setSmallManagerSystemLock(1);
    bossStatTimeAttackJumpSekiban(g::i32_011e4098, fr + 32);
}

// time_attack_retry (0x1367f48)
void time_attack_retry(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    slot::getPlayerMaxHp(fr, x1, nd, 0x1367f60u);
    tick(8);
    const float x2 = getPlayerMaxGrip();
    tick(8);
    gStatInitNotOmakeInit(fr);
    tick(8);
    omakeGetAndSelectCls(16, fr);
    if (g::i32_01465d3c != 0)
    {
        tick(8);
        setPlayerMaxHp(x1);
        tick(8);
        setPlayerMaxGrip(x2);
    }
    bossStatTimeAttackJumpSekiban(g::i32_011e4098, fr + 32);
}

// time_attack_get_clear_num (0x1367fb8)
int32_t time_attack_get_clear_num()
{
    const int32_t n1 = linked<0x1367fbcu, 0x1367fc8u>();
    const uint32_t p1 = g::i32_001e0ed4 == n1 ? 0 : n1;
    int32_t n2 = at<int32_t>(p1 + 12);
    const int32_t n3 = at<int32_t>(p1 + 16);
    if (n2 <= 0)
        return 0;
    uint32_t p2 = n3;
    int32_t n4 = 0;
    for (;;)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::_gameFlagChk(at<int32_t>(p2 + 204), xd, nd, 0x1368008u);
        n4 = n5 != 0 ? n4 + 1 : n4;
        if (n2 - 1 == 0)
            return n4;
        p2 += 236;
        n2 -= 1;
    }
}

// time_attack_begin (0x1368030)
uint64_t time_attack_begin(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const int32_t n7 = at<int32_t>(linked<0x1368034u, 0x136803cu>());
    return scriptIntrSignal(n7, n1, n2, n3, n4, n5, n6, sp);
}

// gamecore_sub_01368050 (0x1368050)
int32_t gamecore_sub_01368050(gptr<S5979> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{};
    uint32_t p2{}, n9{}, p3{}, p4{}, p5{}, nd{}, p6{}, p7{}, p8{};
    float x3{}, xd{};
    uint64_t w1{};
    if (g::i32_01466470 != 0)
        n6 = 0;
    else
    {
        n6 = p1->p_0040;
        if (n6 != 0)
            return n6;
        n7 = 18759856;
        p2 = 18759856;
        n8 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n7) == 0)
            {
                n9 = p1->i32_0000;
                n10 = n9 & 0x3ffffu;
                p3 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n10));
                if (p3 != 0 && p3 != g::i32_001e0ed4)
                    n11 = at<int32_t>(p3 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
                else
                    n11 = 0;
                tick(8);
                n6 = bgmStandbyWithPri(n11, 0, n4, p2, n1, x1, fr);
                at<int32_t>(p2 + 24) = n6;
                if (n6 == 0)
                    goto L_1368318;
                p1->i32_0044 = p1->i32_0044 & 0xfffffffdu & 0xfffffffeu;
                at<int32_t>(p2 + 4) = n1;
                at<int32_t>(p2 + 28) = p1;
                at<int32_t>(p2 + 40) = 0;
                at<int32_t>(p2 + 44) = 0;
                x3 = p1->f32_003c;
                at<int32_t>(p2 + 48) = n5;
                at<float>(p2 + 36) = x3;
                at<int32_t>(p2) = 1;
                at<int32_t>(p2 + 8) = n2;
                at<int32_t>(p2 + 32) = n3;
                at<int32_t>(p2 + 20) = 0;
                w1 = at<uint64_t>(((uint32_t)p1->i32_0044 >> 1 & 0x38u) + 21390464);
                at<float>(p2 + 52) = x2;
                at<uint64_t>(p2 + 56) = w1;
                p1->p_0040 = p2;
                p4 = 18759856;
                n12 = 0;
                for (;;)
                {
                    tick(32);
                    if (at<int32_t>(p4) == 0)
                    {
                        g::i32_01466478 = 0;
                        break;
                    }
                    n13 = at<int32_t>(p4 + 4);
                    n14 = g::i32_01466478;
                    g::i32_01466478 = n13 < n14 ? n13 : n14;
                    if (n12 + 1 >= 3)
                        break;
                    p4 += 64;
                    n12 += 1;
                }
                n6 = p2;
                goto L_1368318;
            }
            if (n8 + 1 >= 3)
                break;
            n7 += 64;
            p2 += 64;
            n8 += 1;
        }
        n15 = 18759856;
        n16 = 0;
        p5 = 18759856;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n15) == 6)
            {
                slot::adpcmCloseFadeSetVol(at<int32_t>(at<int32_t>(p5 + 24)), 1e+02f, xd, nd, 0x13680ccu);
                n6 = 0;
                goto L_1368318;
            }
            if (n16 + 1 >= 3)
                break;
            n15 += 64;
            n16 += 1;
            p5 += 64;
        }
        p6 = 18759856;
        n17 = 2;
        n18 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p6) == 0)
                p7 = n18;
            else
            {
                n19 = at<int32_t>(p6 + 4);
                if (n19 >= n1)
                    p7 = n18;
                else
                {
                    n1 = n19;
                    p7 = p6;
                }
            }
            if (n17 - 1 < 0)
                break;
            p6 += 64;
            n17 -= 1;
            n18 = p7;
        }
        if (p7 == 0)
            n6 = 0;
        else
        {
            n20 = at<int32_t>(p7);
            at<int32_t>(p7 + 36) = 0;
            if ((uint32_t)(n20 - 5) < 2u)
                n21 = n17 - 1;
            else
            {
                p8 = at<int32_t>(p7 + 28);
                at<int32_t>(p8 + 68) = at<int32_t>(p8 + 68) & 0xfffffffdu & 0xfffffffeu;
                at<int32_t>(p7) = 5;
                at<int32_t>(at<int32_t>(p7 + 28) + 64) = 0;
                n1 = p8;
                n21 = 5;
            }
            n22 = at<int32_t>(p7 + 48);
            if (n22 == 0)
                n6 = 0;
            else
            {
                slot::dyn(n22, p7, n1, n21, p7, 6, n5, 0, 0, x2, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13681e0u);
                n6 = 0;
            }
        }
    }
L_1368318:;
    return n6;
}

// gamecore_sub_01368340 (0x1368340)
void gamecore_sub_01368340(gptr<S5979> p1, int32_t n1, int32_t n2, int32_t n3, gptr<S7343> p2, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    gptr<S9913> p3{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{};
    uint32_t p4{}, p5{}, n13{}, nd{}, p6{}, p7{}, p8{};
    float xd{};
    at<int32_t>(fr + 4) = p2;
    p3 = p2->p_0000;
    at<int32_t>(fr) = n2;
    at<int32_t>(fr + 8) = n5;
    at<int32_t>(fr + 12) = n6;
    if (p3 != 0 && (p3->i32_0000 == 1 || n2 < p3->i32_0004))
        return;
    if (n1 <= 0)
        n7 = p3;
    else
    {
        p4 = p1;
        n8 = 0;
        p5 = p3;
        for (;;)
        {
            tick(32);
            n9 = at<int32_t>(p4 + 8) & 0x3ffffu;
            n10 = n9 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4 + 8 - n9));
            if (n10 == 0)
                n7 = p5;
            else
            {
                n11 = at<int32_t>(p4 + 8) & 0x3ffffu;
                n12 = n11 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4 + 8 - n11));
                if (n12 == g::i32_001e0ed4)
                    n7 = p5;
                else
                {
                    if (n3 == 0 || !(n3 == at<int32_t>(p4 + 64)))
                    {
                        if (p5 == 0)
                            n13 = at<int32_t>(p4 + 68);
                        else if (at<int32_t>(p5 + 28) != p4)
                            n13 = at<int32_t>(p4 + 68);
                        else
                        {
                            if (at<int32_t>(p4 + 12) != 0)
                            {
                                n14 = at<int32_t>(fr + 4);
                                n7 = p5;
                                goto L_13685a0;
                            }
                            n15 = slot::execCondition(n4, p4 + 8, x2, x3, x4, x5, x6, fr, xd, nd, 0x1368464u);
                            if (n15 != 0)
                                break;
                            x1 = fin(at<float>(p5 + 40)) + fin(g::f32_014657d0);
                            at<float>(p5 + 40) = x1;
                            if (fin(at<float>(p4 + 16)) >= x1)
                            {
                                n14 = at<int32_t>(fr + 4);
                                n7 = p5;
                                goto L_13685a0;
                            }
                            if ((uint32_t)(at<int32_t>(p5) - 5) >= 2u)
                            {
                                p6 = at<int32_t>(p5 + 28);
                                at<int32_t>(p6 + 68) = at<int32_t>(p6 + 68) & 0xfffffffdu & 0xfffffffeu;
                                at<int32_t>(p5) = 5;
                                at<int32_t>(at<int32_t>(p5 + 28) + 64) = 0;
                            }
                            n13 = at<int32_t>(p4 + 68);
                            p5 = 0;
                        }
                        n16 = at<int32_t>(p4 + 64);
                        if ((n13 >> 1 & 1) == 0)
                        {
                            if (n16 != 0)
                            {
                                n7 = p5;
                                goto L_1368590;
                            }
                            n17 = slot::execCondition(n4, p4 + 8, x2, x3, x4, x5, x6, fr, x1, nd, 0x13684fcu);
                            if (n17 == 0)
                            {
                                n7 = p5;
                                goto L_1368590;
                            }
                        }
                        if (p5 != 0 && (uint32_t)(at<int32_t>(p5) - 5) >= 2u)
                        {
                            p7 = at<int32_t>(p5 + 28);
                            at<int32_t>(p7 + 68) = at<int32_t>(p7 + 68) & 0xfffffffdu & 0xfffffffeu;
                            at<int32_t>(p5) = 5;
                            at<int32_t>(at<int32_t>(p5 + 28) + 64) = 0;
                        }
                        tick(8);
                        n7 = gamecore_sub_01368050(p4, at<int32_t>(fr), 1, n4, at<int32_t>(fr + 8), at<int32_t>(fr + 12), x1, 1e+02f, fr);
                        p8 = at<int32_t>(fr + 4);
                        if (n7 != 0)
                        {
                            n14 = p8;
                            goto L_13685a0;
                        }
                        if (at<int32_t>(p4 + 12) == 0)
                        {
                            at<int32_t>(p8) = n7;
                            goto L_13685a4;
                        }
                        at<int32_t>(p4 + 68) = at<int32_t>(p4 + 68) | 2;
                        goto L_136859c;
                    }
                    n7 = p5;
                }
            }
L_1368590:;
            if (n8 + 1 >= n1)
                goto L_136859c;
            p4 += 80;
            n8 += 1;
            p5 = n7;
        }
        at<int32_t>(p5 + 40) = 0;
        n7 = p5;
    }
L_136859c:;
    n14 = at<int32_t>(fr + 4);
L_13685a0:;
    at<int32_t>(n14) = n7;
L_13685a4:;
}

// gamecore_sub_013685D8 (0x13685d8)
void gamecore_sub_013685D8(gptr<S5979> p1, int32_t n1, int32_t n2, gptr<S7344> p2, gptr<S7345> p3, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    gptr<S9915> p4{};
    uint32_t p5{}, p6{}, n8{}, nd{}, p7{}, p8{}, p9{};
    int32_t n7{}, n9{}, n6{}, n10{}, n11{};
    float xd{};
    at<int32_t>(fr + 4) = p2;
    p4 = p2->p_0000;
    at<int32_t>(fr) = n2;
    at<int32_t>(fr + 8) = n4;
    at<int32_t>(fr + 12) = n5;
    if (p4 == 0 || p4->i32_0000 != 1)
    {
        if (n1 > 0)
        {
            p5 = p4;
            p6 = p1;
            n7 = 0;
            for (;;)
            {
                tick(32);
                if (p5 == 0)
                    n8 = at<int32_t>(p6 + 68);
                else if (at<int32_t>(p5 + 28) != p6)
                    n8 = at<int32_t>(p6 + 68);
                else
                {
                    if (at<int32_t>(p6 + 24) != 0)
                        break;
                    n9 = slot::execCondition(n3, p6 + 20, x2, x3, x4, x5, x6, fr, xd, nd, 0x136867cu);
                    if (n9 != 0)
                    {
                        at<int32_t>(p5 + 44) = 0;
                        n6 = p5;
                        goto L_13687ec;
                    }
                    x1 = fin(at<float>(p5 + 44)) + fin(g::f32_014657d0);
                    at<float>(p5 + 44) = x1;
                    if (fin(at<float>(p6 + 28)) >= x1)
                    {
                        n10 = at<int32_t>(fr + 4);
                        n6 = p5;
                        goto L_13687f0;
                    }
                    if ((uint32_t)(at<int32_t>(p5) - 5) >= 2u)
                    {
                        p7 = at<int32_t>(p5 + 28);
                        at<int32_t>(p7 + 68) = at<int32_t>(p7 + 68) & 0xfffffffdu & 0xfffffffeu;
                        at<int32_t>(p5) = 5;
                        at<int32_t>(at<int32_t>(p5 + 28) + 64) = 0;
                    }
                    n8 = at<int32_t>(p6 + 68);
                    p5 = 0;
                }
                p8 = at<int32_t>(p6 + 64);
                if ((n8 & 1) == 0)
                {
                    if (!(p8 != 0 && p8 != p3->i32_0000))
                    {
                        n11 = slot::execCondition(n3, p6 + 20, x2, x3, x4, x5, x6, fr, x1, nd, 0x1368718u);
                        if (n11 != 0)
                            goto L_1368720;
                    }
                    if (n7 + 1 < n1)
                    {
                        p6 += 80;
                        n7 += 1;
                        continue;
                    }
                    n6 = p5;
                    goto L_13687ec;
                }
L_1368720:;
                if (p5 != 0 && (uint32_t)(at<int32_t>(p5) - 5) >= 2u)
                {
                    p9 = at<int32_t>(p5 + 28);
                    at<int32_t>(p9 + 68) = at<int32_t>(p9 + 68) & 0xfffffffdu & 0xfffffffeu;
                    at<int32_t>(p5) = 5;
                    at<int32_t>(at<int32_t>(p5 + 28) + 64) = 0;
                }
                if (p8 == 0 || p8 != p3->i32_0000)
                {
                    tick(8);
                    n6 = gamecore_sub_01368050(p6, at<int32_t>(fr), 0, n3, at<int32_t>(fr + 8), at<int32_t>(fr + 12), x1, 1e+02f, fr);
                    if (n6 != 0)
                    {
                        n10 = at<int32_t>(fr + 4);
                        goto L_13687f0;
                    }
                    if (at<int32_t>(p6 + 24) == 0)
                    {
                        n10 = at<int32_t>(fr + 4);
                        goto L_13687f0;
                    }
                    at<int32_t>(p6 + 68) = at<int32_t>(p6 + 68) | 1;
                    goto L_13687ec;
                }
                at<int32_t>(p8 + 8) = 0;
                p3->i32_0000 = 0;
                at<int32_t>(p6 + 68) = at<int32_t>(p6 + 68) & 0xfffffffdu & 0xfffffffeu;
                n6 = p8;
                goto L_13687ec;
            }
            n10 = at<int32_t>(fr + 4);
            n6 = p5;
            goto L_13687f0;
        }
        n6 = p4;
L_13687ec:;
        n10 = at<int32_t>(fr + 4);
L_13687f0:;
        at<int32_t>(n10) = n6;
        return;
    }
}

// gamecore_sub_01368828 (0x1368828)
void gamecore_sub_01368828(int32_t n1, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n2{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t p1{}, n3{}, p2{}, n4{}, p3{}, p4{}, p5{};
    if (18760080 != 0)
    {
        n2 = 0;
        for (;;)
        {
            tick(32);
            p1 = n2 << 2;
            n3 = g::i32_011e4190;
            p2 = p1 + n3;
            n4 = at<int32_t>(p2 + 4);
            n5 = n4 & 0x3ffffu;
            p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n5));
            n6 = g::i32_001e0ed4;
            if (p3 != 0 && p3 != n6)
                n7 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            else
                n7 = 0;
            n8 = 4 - n2;
            if (n7 != 0)
            {
                if (n8 < g::i32_01466478)
                    goto L_13689d4;
                p4 = p1 + n3;
                n9 = at<int32_t>(p4 + 4) & 0x3ffffu;
                p5 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n9));
                n10 = g::i32_001e0ed4;
                if (p5 == 0)
                    n11 = 0;
                else
                    n11 = p5 == n10 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
                tick(8);
                gamecore_sub_01368340(n7, n11, n8, at<int32_t>(p1 + 18760112), g::a_01466474, n1, g::a_0136a378, g::a_0136a328, x1, x2, x3, x4, x5, x6, fr);
                tick(8);
                gamecore_sub_013685D8(n7, n11, n8, p1 + 18760112, g::a_01466474, n1, g::a_0136a378, g::a_0136a328, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            }
L_13689d4:;
            if (n2 + 1 >= 2)
                return;
            n2 += 1;
        }
    }
    g::i32_01466474 = 0;
    g::i32_011e41b0 = 0;
    g::i32_011e41b4 = 0;
}

// gamecore_sub_01368A10 (0x1368a10)
float gamecore_sub_01368A10(uint32_t sp)
{
    const uint32_t fr = sp - 336;
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{};
    uint32_t n1{}, p1{}, p2{}, nd{}, p3{}, p4{}, n13{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, n37{}, p19{}, p20{}, n42{}, n43{}, p21{}, p22{}, p23{};
    int32_t n2{}, n3{}, n4{}, n11{}, n6{}, n10{}, n7{}, n5{}, n9{}, n8{}, n12{}, n14{}, n15{}, n16{}, n17{}, n24{}, n22{}, n19{}, n20{}, n18{}, n23{}, n21{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n38{}, n39{}, n40{}, n41{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{};
    float x1{}, xd{}, x2{}, x4{}, x3{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{}, x11{};
    tick(8);
    w1 = getPlayerLastAttrStatus();
    w2 = w1 & 0x600000000000000ull;
    w3 = w1 & 0xd00000000ull;
    tick(8);
    n1 = soundGetRevMode();
    n2 = n1 & 2;
    if (g::i32_014664b4 == 0)
    {
        p1 = g::i32_014664b0;
        if (p1 != 0)
        {
            p2 = at<int32_t>(p1 + 28);
            x1 = (float)at<uint8_t>((uint32_t)((uint64_t)((int64_t)(w1 & 0x1800000000000000ull) >> g::i32_011e40a8 & 0x3fu)) + p2 + 69);
            tick(8);
            n3 = getPlayerLastParentObj();
            if (fin(at<float>(g::i32_014664b0 + 52)) != x1)
            {
                if (g::i32_014664a0 == 0)
                {
                    g::i32_014664a0 = 1;
                    n4 = slot::SCRGetFirstObj(g::a_01465908, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1368ddcu);
                    g::i32_014664a8 = n4;
                }
                if (n3 != g::i32_014664a8)
                {
                    if (g::i32_014664a4 == 0)
                    {
                        g::i32_014664a4 = 1;
                        n11 = slot::SCRGetFirstObj(g::a_01465904, n5, n6, n7, n8, n9, n10, fr, xd, nd, 0x1368e14u);
                        g::i32_014664ac = n11;
                    }
                    if (n3 != g::i32_014664ac)
                    {
                        at<float>(at<int32_t>(g::a_014664b0) + 52) = x1;
                        p3 = at<int32_t>(g::a_014664b0);
                        tick(8);
                        bgmChangeVol(at<int32_t>(p3 + 24), x1, at<float>(at<int32_t>(p3 + 28) + 36));
                    }
                }
            }
            tick(8);
            testGetCamPos(fr, fr + 16, fr);
            slot::iosInverseMatrix(fr + 16, fr + 16, xd, nd, 0x1368e64u);
            slot::iosApplyRotMatrix(fr + 80, fr + 16, fr, xd, nd, 0x1368e78u);
            tick(8);
            iosGetStabXZVector(fr + 80, fr + 80);
            slot::adpcmSetPan(at<int32_t>(at<int32_t>(g::i32_014664b0 + 24)), fin(at<float>(fr + 80)) * 0.5f, x2, nd, 0x1368ea4u);
            if (n2 == 0)
            {
                p4 = g::i32_014664b0;
                if (w2 == at<uint64_t>(p4 + 56) || w3 != 0ull)
                {
                    tick(8);
                    n12 = soundGetRevMode();
                    n13 = at<int32_t>(p2 + 68);
                    if (n12 != 0)
                    {
                        p5 = g::i32_014664b0;
                        if ((n13 >> 2 & 3) != 2)
                        {
                            slot::adpcmSetPitch(at<int32_t>(at<int32_t>(p5 + 24)), 1e+02f, 5.0f, x2, nd, 0x136921cu);
                            goto L_136921c;
                        }
                        slot::adpcmSetPitch(at<int32_t>(at<int32_t>(g::i32_014664b0 + 24)), 5e+01f, 2.0f, x2, nd, 0x1369120u);
                        p6 = g::i32_014664b0;
                        if (at<int32_t>(p6) != 4)
                            goto L_1369220;
                        x2 = fin(g::f32_014657c8) - fin(at<float>(p6 + 16));
                        if (1.0f >= x2)
                            goto L_1369220;
                        w4 = g::u64_011e40b0;
                        p7 = 18759856;
                        n14 = 0;
                        for (;;)
                        {
                            tick(32);
                            if (w4 == 0x100000006ull)
                                goto L_136921c;
                            if (n14 + 1 >= 3)
                                break;
                            w4 = at<uint64_t>(p7 + 64);
                            p7 += 64;
                            n14 += 1;
                        }
                        p8 = g::i32_014664b0;
                    }
                    else
                    {
                        if ((n13 >> 2 & 3) != 1)
                            goto L_1369220;
                        p9 = g::i32_014664b0;
                        if (at<int32_t>(p9) != 4)
                            goto L_1369224;
                        x2 = fin(g::f32_014657c8) - fin(at<float>(p9 + 16));
                        if (1.0f >= x2)
                            return x2;
                        w5 = g::u64_011e40b0;
                        p10 = 18759856;
                        n15 = 0;
                        for (;;)
                        {
                            tick(32);
                            if (w5 == 0x100000006ull)
                                goto L_136921c;
                            if (n15 + 1 >= 3)
                                break;
                            w5 = at<uint64_t>(p10 + 64);
                            p10 += 64;
                            n15 += 1;
                        }
                        p8 = g::i32_014664b0;
                    }
                }
                else
                {
                    if (at<int32_t>(p4) != 4)
                        goto L_1369220;
                    x2 = fin(g::f32_014657c8) - fin(at<float>(p4 + 16));
                    if (1.0f >= x2)
                        goto L_1369224;
                    tick(8);
                    n16 = getPlayerLastParentObj();
                    if (n16 == 0)
                        goto L_136921c;
                    if (g::i32_014664a0 == 0)
                    {
                        g::i32_014664a0 = 1;
                        n17 = slot::SCRGetFirstObj(g::a_01465908, 0, 0, 0, 0, 0, 0, fr, x2, nd, 0x1368fb0u);
                        g::i32_014664a8 = n17;
                    }
                    if (n16 == g::i32_014664a8)
                        goto L_136921c;
                    if (g::i32_014664a4 == 0)
                    {
                        g::i32_014664a4 = 1;
                        n24 = slot::SCRGetFirstObj(g::a_01465904, n18, n19, n20, n21, n22, n23, fr, x2, nd, 0x1368fe4u);
                        g::i32_014664ac = n24;
                    }
                    if (n16 == g::i32_014664ac)
                        goto L_136921c;
                    w6 = g::u64_011e40b0;
                    p11 = 18759856;
                    n25 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (w6 == 0x100000006ull)
                            goto L_136921c;
                        if (n25 + 1 >= 3)
                            break;
                        w6 = at<uint64_t>(p11 + 64);
                        p11 += 64;
                        n25 += 1;
                    }
                    p8 = g::i32_014664b0;
                }
            }
            else
            {
                p12 = g::i32_014664b0;
                if (at<int32_t>(p12) != 4)
                    goto L_1369220;
                x2 = fin(g::f32_014657c8) - fin(at<float>(p12 + 16));
                if (1.0f >= x2)
                    goto L_1369224;
                w7 = g::u64_011e40b0;
                p13 = 18759856;
                n26 = 0;
                for (;;)
                {
                    tick(32);
                    if (w7 == 0x100000006ull)
                        goto L_136921c;
                    if (n26 + 1 >= 3)
                        break;
                    w7 = at<uint64_t>(p13 + 64);
                    p13 += 64;
                    n26 += 1;
                }
                p8 = g::i32_014664b0;
            }
            if ((uint32_t)(at<int32_t>(p8) - 5) < 2u)
            {
                n27 = at<int32_t>(p8 + 48);
                n28 = (uint32_t)0x100000006ull;
            }
            else
            {
                p14 = at<int32_t>(p8 + 28);
                at<int32_t>(p14 + 68) = at<int32_t>(p14 + 68) & 0xfffffffdu & 0xfffffffeu;
                at<int32_t>(p8) = 5;
                at<int32_t>(at<int32_t>(p8 + 28) + 64) = 0;
                n27 = at<int32_t>(p8 + 48);
                n28 = p14;
                n18 = 5;
            }
            if (n27 == 0)
                goto L_1369220;
            slot::dyn(n27, p8, n28, n18, n19, n20, n21, n22, n23, x3, x4, x5, x6, x7, x8, x9, x10, fr, x2, 0x13691f4u);
            goto L_1369220;
        }
        if (n2 != 0)
            goto L_1369220;
        n29 = n1 & 1;
        n30 = slot::SCRGetFirstObj(g::a_01465900, n1, 0, 0, 0, 0, 0, fr, x2, nd, 0x1368b10u);
        if (n30 == 0)
            n31 = 0;
        else
        {
            p15 = slot::GetLayoutClass(n30, fr, x11, nd, 0x1368b24u);
            tick(8);
            n31 = GetStageAreaNumberByPos(at<int32_t>(p15 + 308), x11, fr, x2);
        }
        if (n30 == 0)
            n32 = 0;
        else
        {
            n33 = 18760064;
            n32 = 0;
            n34 = 3;
            for (;;)
            {
                tick(32);
                p16 = at<int32_t>(n33);
                if (p16 != 0 && at<int32_t>(p16 + 12) == n31)
                {
                    n35 = at<int32_t>(p16 + 4) & 0x3ffffu;
                    p17 = n35 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p16 + 4 - n35));
                    if (p17 == 0)
                        n36 = 0;
                    else
                    {
                        if (p17 == at<int32_t>(g::a_001e0ed4))
                        {
                            p18 = at<int32_t>(n33);
                            n36 = 0;
                            goto L_1368bb0;
                        }
                        n36 = at<int32_t>(p17 + 12);
                    }
                    p18 = at<int32_t>(n33);
L_1368bb0:;
                    n37 = at<int32_t>(p18 + 4);
                    n38 = n37 & 0x3ffffu;
                    p19 = n38 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p18 + 4 - n38));
                    if (p19 == 0)
                        n39 = 0;
                    else if (p19 == at<int32_t>(g::a_001e0ed4))
                        n39 = 0;
                    else
                        n39 = at<int32_t>(p19 + 16) + (n37 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
                    if (n36 > 0)
                    {
                        if (n32 >= 64)
                            goto L_1368cd0;
                        p20 = n39;
                        n40 = n36 - 1;
                        n41 = (n32 << 2) + fr;
                        for (;;)
                        {
                            tick(32);
                            n42 = at<int32_t>(p20 + 68);
                            if (w3 != 0ull)
                            {
                                if ((n42 >> 4 & 7) != 7)
                                    goto L_1368cb4;
                            }
                            else if (!(w2 == at<uint64_t>((n42 >> 1 & 0x38u) + g::a_01466480)))
                                goto L_1368cb8;
                            n43 = n42 >> 2;
                            if (n29 == 0)
                            {
                                n44 = n43 & 3;
                                if (n44 == 0)
                                    at<int32_t>(n41) = p20;
                                else
                                {
                                    if (n44 != 2)
                                        goto L_1368cb4;
                                    at<int32_t>(n41) = p20;
                                }
                            }
                            else
                            {
                                if ((n43 & 3) >= 2u)
                                    goto L_1368cb4;
                                at<int32_t>(n41) = p20;
                            }
                            n32 += 1;
                            n41 += 4;
L_1368cb4:;
L_1368cb8:;
                            if (n40 <= 0 || n32 >= 64)
                                break;
                            p20 += 80;
                            n40 -= 1;
                        }
                    }
                }
L_1368cd0:;
                if (n34 - 1 < 0)
                    break;
                n33 += 4;
                n34 -= 1;
            }
        }
        if (n32 == 0)
            goto L_1369220;
        n45 = slot::rand_(fr, x2, nd, 0x1368ce8u);
        if (n32 == 0)
            trap(0x1368cecu);
        p21 = at<int32_t>(fr + (irem(n45, n32) << 2));
        n46 = at<uint8_t>((uint32_t)((uint64_t)((int64_t)(w1 & 0x1800000000000000ull) >> g::i32_011e40a8 & 0x3fu)) + p21 + 69);
        if (at<int32_t>(p21 + 64) != 0)
            goto L_1369220;
        tick(8);
        n47 = gamecore_sub_01368050(p21, 1, 0, 0, 0, g::a_0136a388, x2, (float)n46, fr);
        g::i32_014664b0 = n47;
L_136921c:;
    }
    else
    {
        p22 = g::i32_014664b0;
        if (p22 != 0)
        {
            if ((uint32_t)(at<int32_t>(p22) - 5) < 2u)
            {
                n48 = at<int32_t>(p22 + 48);
                n49 = n1;
            }
            else
            {
                p23 = at<int32_t>(p22 + 28);
                at<int32_t>(p23 + 68) = at<int32_t>(p23 + 68) & 0xfffffffdu & 0xfffffffeu;
                at<int32_t>(p22) = 5;
                at<int32_t>(at<int32_t>(p22 + 28) + 64) = 0;
                n48 = at<int32_t>(p22 + 48);
                n50 = p23;
                n49 = 5;
            }
            if (n48 != 0)
                slot::dyn(n48, p22, n50, n49, p22, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x2, 0x1368ad8u);
        }
    }
L_1369220:;
L_1369224:;
    return x2;
}

// soundScriptTickProc (0x1369250)
void soundScriptTickProc(int32_t n1, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t p1{}, n4{}, p2{}, p3{}, p4{};
    n2 = 18760088;
    n3 = 4;
    for (;;)
    {
        tick(32);
        p1 = at<int32_t>(n2);
        if (p1 != 0)
        {
            n4 = at<int32_t>(p1 + 4);
            n5 = n4 & 0x3ffffu;
            p2 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 4 - n5));
            n6 = g::i32_001e0ed4;
            if (p2 != 0 && p2 != n6)
                n7 = at<int32_t>(p2 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
            else
                n7 = 0;
            if (n7 != 0)
            {
                if (8 < g::i32_01466478)
                    goto L_13693c4;
                p3 = at<int32_t>(n2);
                n8 = at<int32_t>(p3 + 4) & 0x3ffffu;
                p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 4 - n8));
                n9 = g::i32_001e0ed4;
                if (p4 == 0)
                    n10 = 0;
                else
                    n10 = p4 == n9 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
                tick(8);
                gamecore_sub_01368340(n7, n10, 8, g::i32_011e41b8, g::a_01466474, n1, g::a_0136a3f8, g::a_0136a3a8, x1, x2, x3, x4, x5, x6, fr);
                tick(8);
                gamecore_sub_013685D8(n7, n10, 8, 18760120, g::a_01466474, n1, g::a_0136a3f8, g::a_0136a3a8, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            }
        }
L_13693c4:;
        if (n3 - 1 < 0)
            return;
        n2 += 4;
        n3 -= 1;
    }
}

// bgmDemoPackagePreload (0x1369400)
int32_t bgmDemoPackagePreload(gptr<S7354> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t p2{}, n3{}, p3{}, p4{}, p5{};
    n1 = p1->i32_0004 & 0x3ffffu;
    p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n1));
    if (p2 == 0)
        n2 = 0;
    else
        n2 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    n3 = at<int32_t>((uint32_t)p1 + 4);
    n4 = n3 & 0x3ffffu;
    p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n4));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    if (n2 <= 0)
        n5 = 1;
    else
    {
        p5 = p4;
        n6 = n2;
        n5 = 1;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p5 + 64) == 0)
            {
                tick(8);
                gamecore_sub_01368050(p5, 5, 1, 0, g::a_0136a410, g::a_0136a408, x1, 1e+02f, fr);
                n5 = 0;
            }
            if (n6 - 1 == 0)
                break;
            p5 += 80;
            n6 -= 1;
        }
    }
    if (n5 != 0)
    {
        if (n2 > 0)
        {
            n7 = at<int32_t>(p4 + 64);
            n8 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(n7) != 2)
                    goto L_1369530;
                if (n8 + 1 >= n2)
                    break;
                n7 = at<int32_t>(p4 + 144);
                p4 += 80;
                n8 += 1;
            }
        }
        return 1;
    }
L_1369530:;
    return 0;
}

// gamecore_sub_013695A0 (0x13695a0)
float gamecore_sub_013695A0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n16{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n30{}, n31{}, n32{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{};
    uint32_t p1{}, p2{}, n11{}, p3{}, nd{}, n15{}, p4{}, p5{}, p6{}, n19{}, p7{}, p8{}, p9{}, p10{}, p11{}, n29{}, p12{}, p13{}, n33{}, p14{};
    float x10{}, x11{}, x12{}, xd{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{};
    n6 = 0;
    for (;;)
    {
        tick(32);
        p1 = (n6 << 6) + 18759856;
        n7 = at<int32_t>(p1);
        if (n7 != 0 && (uint32_t)(n7 - 1) < 6u)
        {
            switch (n7 - 1)
            {
            case 0:
            {
                tick(8);
                n8 = bgmChkStandbyComplete(at<int32_t>(p1 + 24));
                if (n8 == 0)
                    goto L_1369c00;
                if (at<int32_t>(p1 + 8) == 0)
                    goto L_1369654;
                at<int32_t>(p1) = 2;
                goto L_1369bfc;
            }
            case 1:
            {
                if (at<int32_t>(p1 + 8) != 0)
                    goto L_1369c00;
                goto L_1369654;
            }
            case 2:
            {
                x10 = fin(at<float>(at<int32_t>(p1 + 28) + 32));
                if (x10 == 0.0f)
                {
                    n9 = 1;
                    x1 = 0.0f;
                }
                else
                {
                    x1 = fin(g::f32_014657c8) - fin(at<float>(p1 + 16));
                    n9 = x1 < x10 ? 0 : 1;
                }
                if (n9 == 0)
                    goto L_1369bfc;
                n10 = at<int32_t>(p1 + 24);
                at<float>(p1 + 16) = g::f32_014657c8;
                tick(8);
                bgmPlay(n10, 0.0f);
                tick(8);
                bgmChangeVol(at<int32_t>(p1 + 24), at<float>(p1 + 52), at<float>(at<int32_t>(p1 + 28) + 36));
                p2 = at<int32_t>(p1 + 28);
                at<int32_t>(p1) = 4;
                n11 = at<int32_t>(p2 + 40);
                n12 = n11 & 0x3ffffu;
                p3 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 40 - n12));
                if (p3 != 0 && p3 != g::i32_001e0ed4)
                    n13 = at<int32_t>(p3 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
                else
                    n13 = 0;
                if (n13 == 0)
                {
                    n1 = p2 + 4;
                    n14 = n11;
                    n2 = p2;
                }
                else
                {
                    slot::execSCRBaseFunc(at<int32_t>(p1 + 32), p2 + 40, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, nd, 0x1369758u);
                    n1 = at<int32_t>(p1 + 28) + 4;
                }
                n15 = at<int32_t>(n1);
                n16 = n15 & 0x3ffffu;
                p4 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n1 - n16));
                if (p4 != 0 && p4 != g::i32_001e0ed4)
                {
                    p5 = at<int32_t>(p4 + 8);
                    n17 = at<int32_t>(p4 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(p5 + 12);
                    n1 = p5;
                }
                else
                    n17 = 0;
                if (n17 == 0)
                    goto L_1369bfc;
                if (g::i32_014664a0 == 0)
                {
                    g::i32_014664a0 = 1;
                    n18 = slot::SCRGetFirstObj(g::a_01465908, n15, n14, n2, n3, n4, n5, fr, x1, nd, 0x13697e8u);
                    g::i32_014664a8 = n18;
                }
                n1 = g::i32_014664a8;
                if (n1 == 0)
                    goto L_1369bfc;
                if (g::i32_01465d3c != 0)
                    goto L_1369c00;
                tick(8);
                x1 = DisplayCaptionTableChild(at<int32_t>(p1 + 28) + 4, n1, 1, n14, n2, n3, n4, n5, fr);
                goto L_1369c00;
            }
            case 3:
            {
                p6 = at<int32_t>(p1 + 28);
                n19 = at<int32_t>(p6 + 44);
                n20 = n19 & 0x3ffffu;
                p7 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 44 - n20));
                if (p7 != 0 && p7 != g::i32_001e0ed4)
                {
                    p8 = at<int32_t>(p7 + 8);
                    p9 = at<int32_t>(p7 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(p8 + 12);
                    n1 = p8;
                }
                else
                    p9 = 0;
                if (p9 == 0)
                {
                    x11 = at<float>(p6 + 56);
                    n21 = n19;
                }
                else
                {
                    if (at<int32_t>(p9) != 0)
                    {
                        n22 = p6 + 48;
                        n23 = p6;
                        x12 = 0.0f;
                    }
                    else
                    {
                        if (g::i32_014664a0 != 0)
                        {
                            n1 = g::a_014664a0;
                            n24 = p6;
                            n21 = n19;
                        }
                        else
                        {
                            g::i32_014664a0 = 1;
                            n25 = slot::SCRGetFirstObj(g::a_01465908, p6, n19, n2, n3, n4, n5, fr, x1, nd, 0x13698c4u);
                            g::i32_014664a8 = n25;
                        }
                        n26 = g::i32_014664a8;
                        if (n26 == 0)
                        {
                            n27 = at<int32_t>(p1);
                            if ((uint32_t)(n27 - 5) < 2u)
                            {
                                n28 = at<int32_t>(p1 + 48);
                                goto L_1369b68;
                            }
                            p10 = at<int32_t>(p1 + 28);
                            at<int32_t>(p10 + 68) = at<int32_t>(p10 + 68) & 0xfffffffdu & 0xfffffffeu;
                            at<int32_t>(p1) = 5;
                            n1 = p10;
                            n24 = 5;
                            goto L_1369b5c;
                        }
                        p11 = slot::getSCRDataCtrlWork(n26, fr, xd, nd, 0x13698e0u);
                        n23 = at<int32_t>(p1 + 28);
                        x12 = at<float>(p11 + 16512);
                        n22 = n23 + 48;
                    }
                    x13 = fin(x12);
                    n29 = at<int32_t>(n22);
                    n30 = n29 & 0x3ffffu;
                    p12 = n30 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n22 - n30));
                    if (p12 != 0 && p12 != g::i32_001e0ed4)
                        n31 = at<int32_t>(p12 + 16) + (n29 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
                    else
                        n31 = 0;
                    if (n31 == 0)
                        x14 = at<float>(p9 + 12);
                    else
                    {
                        slot::execSCRBaseFunc(at<int32_t>(p1 + 32), n23 + 48, x6, x7, x8, x9, fr, xd, nd, 0x13699a0u);
                        x14 = at<float>(p9 + 12);
                    }
                    x15 = fin(x14);
                    if (x13 < x15)
                        x16 = 1.0f;
                    else
                    {
                        x17 = fin(at<float>(p9 + 16));
                        if (x17 <= x13)
                        {
                            x16 = 0.0f;
                            goto L_13699f4;
                        }
                        x16 = 1.0f - fdiv(x13 - x15, x17 - x15);
                    }
L_13699f4:;
                    p13 = p9 + 20;
                    n32 = 2;
                    for (;;)
                    {
                        tick(32);
                        n33 = at<int32_t>(p13);
                        n34 = n33 & 0x3ffffu;
                        n35 = n34 == 0 ? int32_t(0) : int32_t(at<int32_t>(p13 - n34));
                        n36 = n33 & 0x3ffffu;
                        if (n35 != 0)
                        {
                            n37 = n36 == 0 ? int32_t(0) : int32_t(at<int32_t>(p13 - n36));
                            if (n37 == g::i32_001e0ed4)
                                goto L_1369a68;
                            n38 = slot::execCondition(at<int32_t>(p1 + 32), p13, x5, x6, x7, x8, x9, fr, xd, nd, 0x1369a54u);
                            if (n38 == 0)
                                goto L_1369a68;
                            x16 = x16 * fin(at<float>(p13 + 4));
                        }
L_1369a68:;
                        if (n32 - 1 < 0)
                            break;
                        p13 += 8;
                        n32 -= 1;
                    }
                    tick(8);
                    bgmChangeVol(at<int32_t>(p1 + 24), x16 * (float)asint(at<float>(p9 + 4)), at<float>(p9 + 8));
                    p6 = at<int32_t>(p1 + 28);
                    x11 = at<float>(p6 + 56);
                }
                x18 = fin(x11);
                if (x18 == 0.0f)
                {
                    x1 = 0.0f;
                    goto L_1369bfc;
                }
                n39 = at<int32_t>(p6 + 52);
                if (n39 == 3)
                {
                    x1 = fin(g::f32_014657c8) - fin(at<float>(p1 + 16));
                    if (x18 > x1)
                        goto L_1369c00;
                    n40 = at<int32_t>(p1);
                }
                else if (n39 >= 4)
                {
                    if (n39 != 4)
                    {
                        x1 = 0.0f;
                        goto L_1369c00;
                    }
                    n41 = at<int32_t>(p1 + 20);
                    if (n41 <= 0)
                    {
                        x1 = 0.0f;
                        goto L_1369c00;
                    }
                    n40 = at<int32_t>(p1);
                    x1 = 0.0f;
                }
                else
                {
                    if (n39 != 2)
                    {
                        x1 = 0.0f;
                        goto L_1369c00;
                    }
                    x1 = (float)asint(at<float>(p1 + 20));
                    if (x18 > x1)
                        goto L_1369c00;
                    n40 = at<int32_t>(p1);
                }
                if ((uint32_t)(n40 - 5) < 2u)
                {
                    n28 = at<int32_t>(p1 + 48);
                    n24 = p6;
                    goto L_1369b68;
                }
                at<int32_t>(p6 + 68) = at<int32_t>(p6 + 68) & 0xfffffffdu & 0xfffffffeu;
                at<int32_t>(p1) = 5;
                n1 = 5;
                n24 = p6;
L_1369b5c:;
                at<int32_t>(at<int32_t>(p1 + 28) + 64) = 0;
                n28 = at<int32_t>(p1 + 48);
L_1369b68:;
                if (n28 == 0)
                    goto L_1369c00;
                slot::dyn(n28, p1, n1, n24, n21, n2, n3, n4, n5, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x1369b78u);
                goto L_1369c00;
            }
            case 4:
            {
                tick(8);
                bgmStop(at<int32_t>(p1 + 24), p1 + 12, at<float>(p1 + 36));
                at<int32_t>(p1) = 6;
                goto L_1369bfc;
            }
            case 5:
            {
                if (at<int32_t>(p1 + 12) == 0)
                    goto L_1369bfc;
                at<int32_t>(p1 + 4) = 0;
                at<int32_t>(p1) = 0;
                at<int32_t>(p1 + 28) = 0;
                p14 = 18759856;
                n2 = 0;
                while (at<int32_t>(p14) != 0)
                {
                    tick(32);
                    n42 = at<int32_t>(p14 + 4);
                    n43 = g::i32_01466478;
                    g::i32_01466478 = n42 < n43 ? n42 : n43;
                    if (n2 + 1 >= 3)
                    {
                        n2 += 1;
                        n3 = 21364736;
                        n4 = 21364736;
                        n1 = g::a_01466478;
                        goto L_1369bfc;
                    }
                    p14 += 64;
                    n2 += 1;
                    n1 = g::a_01466478;
                }
                g::i32_01466478 = 0;
                n3 = 21364736;
                n4 = 21364736;
                goto L_1369bfc;
            }
            default: __builtin_unreachable();
            }
L_1369654:;
            x1 = g::f32_014657c8;
            at<int32_t>(p1) = 3;
            at<float>(p1 + 16) = x1;
L_1369bfc:;
        }
L_1369c00:;
        if (n6 + 1 >= 3)
            return x1;
        n6 += 1;
    }
}

// initAdpcmPackage (0x1369c40)
int32_t initAdpcmPackage(gptr<S7363> p1)
{
    const gptr<S9916> p2 = p1->p_0010;
    const int32_t n1 = p2->i32_0000;
    const bool b1 = n1 < 2;
    if (n1 == 1)
    {
        if (g::i32_011e4190 == 0)
        {
            g::i32_011e4190 = p2;
            g::i32_011e41c0 = 0;
            return 18743296;
        }
        trap(0x1369cdcu);
        g::i32_011e41c0 = 0;
        return 18743296;
    }
    int32_t n3{}, n5{};
    if (!b1)
    {
        if (n1 == 2)
        {
            int32_t n2 = 18760064;
            n3 = 18760064;
            int32_t n4 = 0;
            for (;;)
            {
                n5 = at<int32_t>(n2);
                if (n5 == 0)
                {
                    at<int32_t>(n3) = p2;
                    return n5;
                }
                const bool b2 = n4 + 1 < 4;
                if (!b2)
                {
                    trap(0x1369d24u);
                    return (int32_t)(b2);
                }
                n2 += 4;
                n3 += 4;
                n4 += 1;
            }
        }
        if (n1 == 3)
        {
            int32_t n6 = 18760088;
            int32_t n7 = 0;
            n3 = 18760088;
            for (;;)
            {
                n5 = at<int32_t>(n6);
                if (n5 == 0)
                {
                    at<int32_t>(n3) = p2;
                    return n5;
                }
                const bool b3 = n7 + 1 < 5;
                if (!b3)
                {
                    trap(0x1369d6cu);
                    return (int32_t)(b3);
                }
                n6 += 4;
                n7 += 1;
                n3 += 4;
            }
        }
        return 3;
    }
    if (n1 == 0)
    {
        int32_t n8 = 18760048;
        n3 = 18760048;
        int32_t n9 = 0;
        for (;;)
        {
            n5 = at<int32_t>(n8);
            if (n5 == 0)
            {
                at<int32_t>(n3) = p2;
                return n5;
            }
            const bool b4 = n9 + 1 < 4;
            if (!b4)
            {
                trap(0x1369cbcu);
                return (int32_t)(b4);
            }
            n8 += 4;
            n3 += 4;
            n9 += 1;
        }
    }
    return (int32_t)(b1);
}

// deleteAdpcmPackage (0x1369d78)
int32_t deleteAdpcmPackage(gptr<S7364> p1)
{
    const gptr<S9917> p2 = p1->p_0010;
    const int32_t n1 = p2->i32_0000;
    const bool b1 = n1 < 2;
    if (n1 == 1)
    {
        if (g::i32_011e4190 == (uint32_t)p2)
        {
            g::i32_011e4190 = 0;
            return 18760080;
        }
        trap(0x1369e14u);
        return 18760080;
    }
    int32_t n3{}, n5{};
    if (!b1)
    {
        if (n1 == 2)
        {
            int32_t n2 = 18760064;
            n3 = 18760064;
            int32_t n4 = 0;
            for (;;)
            {
                n5 = at<int32_t>(n2);
                if (n5 == (uint32_t)p2)
                {
                    at<int32_t>(n3) = 0;
                    return n5;
                }
                const bool b2 = n4 + 1 < 4;
                if (!b2)
                {
                    trap(0x1369e54u);
                    return (int32_t)(b2);
                }
                n2 += 4;
                n3 += 4;
                n4 += 1;
            }
        }
        if (n1 == 3)
        {
            int32_t n6 = 18760088;
            int32_t n7 = 0;
            n3 = 18760088;
            for (;;)
            {
                n5 = at<int32_t>(n6);
                if (n5 == (uint32_t)p2)
                {
                    at<int32_t>(n3) = 0;
                    return n5;
                }
                const bool b3 = n7 + 1 < 5;
                if (!b3)
                {
                    trap(0x1369ea4u);
                    return (int32_t)(b3);
                }
                n6 += 4;
                n7 += 1;
                n3 += 4;
            }
        }
        return 3;
    }
    if (n1 == 0)
    {
        int32_t n8 = 18760048;
        n3 = 18760048;
        int32_t n9 = 0;
        for (;;)
        {
            n5 = at<int32_t>(n8);
            if (n5 == (uint32_t)p2)
            {
                at<int32_t>(n3) = 0;
                return n5;
            }
            const bool b4 = n9 + 1 < 4;
            if (!b4)
            {
                trap(0x1369df4u);
                return (int32_t)(b4);
            }
            n8 += 4;
            n3 += 4;
            n9 += 1;
        }
    }
    return (int32_t)(b1);
}

// bgmScriptSetStatus (0x1369eb0)
void bgmScriptSetStatus(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p1{}, p2{};
    int32_t n9{}, n10{}, n11{};
    float xd{};
    g::i32_01466470 = n1;
    if (n1 != 1)
        return;
    p1 = 18759856;
    n9 = 2;
    for (;;)
    {
        tick(32);
        n10 = at<int32_t>(p1);
        if (n10 != 0)
        {
            if ((uint32_t)(n10 - 5) < 2u)
                n11 = at<int32_t>(p1 + 48);
            else
            {
                p2 = at<int32_t>(p1 + 28);
                at<int32_t>(p2 + 68) = at<int32_t>(p2 + 68) & 0xfffffffdu & 0xfffffffeu;
                at<int32_t>(p1) = 5;
                at<int32_t>(at<int32_t>(p1 + 28) + 64) = 0;
                n11 = at<int32_t>(p1 + 48);
            }
            if (n11 == 0)
                goto L_1369f48;
            slot::dyn(n11, p1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1369f44u);
        }
L_1369f48:;
        if (n9 - 1 < 0)
            return;
        p1 += 64;
        n9 -= 1;
    }
}

// bgmPlayerDemoEndTypeAllClose (0x1369f70)
void bgmPlayerDemoEndTypeAllClose(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p1 = 18759856;
    int32_t n8 = 2;
    for (;;)
    {
        tick(32);
        const int32_t n9 = at<int32_t>(p1);
        if (n9 != 0)
        {
            const uint32_t p2 = at<int32_t>(p1 + 28);
            if (at<int32_t>(p2 + 52) == 4)
            {
                at<float>(p1 + 36) = at<float>(p2 + 56);
                if ((uint32_t)(n9 - 5) >= 2u)
                {
                    at<int32_t>(p2 + 68) = at<int32_t>(p2 + 68) & 0xfffffffdu & 0xfffffffeu;
                    at<int32_t>(p1) = 5;
                    at<int32_t>(at<int32_t>(p1 + 28) + 64) = 0;
                }
                const int32_t n10 = at<int32_t>(p1 + 48);
                if (n10 != 0)
                {
                    float xd{};
                    slot::dyn(n10, p1, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x136a010u);
                }
            }
        }
        if (n8 - 1 < 0)
            return;
        p1 += 64;
        n8 -= 1;
    }
}

// bgmMinPriorityForceClose (0x136a040)
float bgmMinPriorityForceClose(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t p1 = 18759856;
    int32_t n2 = 0;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p1) == 6)
        {
            uint32_t nd{};
            slot::adpcmCloseFadeSetVol(at<int32_t>(at<int32_t>(p1 + 24)), 1e+02f, x1, nd, 0x136a080u);
            return x1;
        }
        if (n2 + 1 >= 3)
        {
            uint32_t p2 = 18759856;
            int32_t n3 = 2;
            int32_t n4 = 0;
            uint32_t p3{};
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p2) == 0)
                    p3 = n4;
                else
                {
                    const int32_t n5 = at<int32_t>(p2 + 4);
                    if (n5 >= n1)
                        p3 = n4;
                    else
                    {
                        n1 = n5;
                        p3 = p2;
                    }
                }
                if (n3 - 1 < 0)
                    break;
                p2 += 64;
                n3 -= 1;
                n4 = p3;
            }
            if (p3 == 0)
                return x1;
            const int32_t n6 = at<int32_t>(p3);
            at<int32_t>(p3 + 36) = 0;
            int32_t n7{}, n8{};
            if ((uint32_t)(n6 - 5) < 2u)
            {
                n7 = p2 + 64;
                n8 = n3 - 1;
            }
            else
            {
                const uint32_t p4 = at<int32_t>(p3 + 28);
                at<int32_t>(p4 + 68) = at<int32_t>(p4 + 68) & 0xfffffffdu & 0xfffffffeu;
                at<int32_t>(p3) = 5;
                at<int32_t>(at<int32_t>(p3 + 28) + 64) = 0;
                n7 = p4;
                n8 = 5;
            }
            const int32_t n9 = at<int32_t>(p3 + 48);
            if (n9 == 0)
                return x1;
            slot::dyn(n9, p3, n7, n8, p3, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, 0x136a128u);
            return x1;
        }
        p1 += 64;
        n2 += 1;
    }
}

// bgmScriptTickProc (0x136a138)
float bgmScriptTickProc(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_014664a4 = 0;
    g::i32_014664a0 = 0;
    tick(8);
    const float x10 = gamecore_sub_013695A0(n1, n2, n3, n4, n5, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
    if (g::i32_01466478 >= 3)
        return x10;
    return gamecore_sub_01368A10(sp);
}

// bgmScriptBossTickProc (0x136a180)
void bgmScriptBossTickProc(int32_t n1, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp)
{
    gamecore_sub_01368828(n1, x1, x2, x3, x4, x5, x6, sp);
}

// bgmDemoPackagePlay (0x136a1f0)
void bgmDemoPackagePlay(gptr<S7365> p1)
{
    const int32_t n1 = p1->i32_0004 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n1));
    int32_t n2{};
    if (p2 == 0)
        n2 = 0;
    else
        n2 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    const uint32_t n3 = at<int32_t>((uint32_t)p1 + 4);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n4));
    int32_t n5{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    if (n2 <= 0)
        return;
    uint32_t p4 = n5;
    for (;;)
    {
        at<int32_t>(at<int32_t>(p4 + 64) + 8) = 0;
        if (n2 - 1 == 0)
            return;
        p4 += 80;
        n2 -= 1;
    }
}

// initBgmScript (0x136a2e0)
void initBgmScript()
{
    g::i32_011e40a8 = 0;
    uint64_t w1 = 0x1800000000000000ull;
    int32_t n1 = 0;
    for (;;)
    {
        const uint64_t w2 = (uint64_t)((int64_t)w1 >> 1);
        if ((w2 & 1ull) != 0ull)
        {
            at<int32_t>(18759848) = n1 + 1;
            return;
        }
        w1 = w2;
        n1 += 1;
    }
}

// gamecore_sub_0136A328 (0x136a328)
int32_t gamecore_sub_0136A328(int32_t n1)
{
    int32_t n2 = 18760112;
    int32_t n3 = 1;
    for (;;)
    {
        if (at<int32_t>(n2) == n1)
            at<int32_t>(n2) = 0;
        if (n3 - 1 < 0)
            break;
        n2 += 4;
        n3 -= 1;
    }
    if (g::i32_01466474 == n1)
    {
        g::i32_01466474 = 0;
        return g::a_01466474;
    }
    return g::a_01466474;
}

// gamecore_sub_0136A3A8 (0x136a3a8)
int32_t gamecore_sub_0136A3A8(int32_t n1)
{
    int32_t n2 = 18760120;
    int32_t n3 = 1;
    for (;;)
    {
        if (at<int32_t>(n2) == n1)
            at<int32_t>(n2) = 0;
        if (n3 - 1 < 0)
            break;
        n2 += 4;
        n3 -= 1;
    }
    if (g::i32_01466474 == n1)
    {
        g::i32_01466474 = 0;
        return g::a_01466474;
    }
    return g::a_01466474;
}

// deleteAdpcmOrient (0x136a428)
int32_t deleteAdpcmOrient(gptr<S5985> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1 = p1->i32_000c;
    const gptr<S9918> p2 = p1->p_0010;
    if (n1 <= 0)
        return n1;
    uint32_t p3 = p2;
    for (;;)
    {
        tick(32);
        const uint32_t p4 = at<int32_t>(p3 + 64);
        int32_t n2{};
        if (p4 == 0)
            n2 = p4;
        else
        {
            float xd{};
            uint32_t nd{};
            slot::adpcmDeleteAdpcmSeq(at<int32_t>(at<int32_t>(p4 + 24)), xd, nd, 0x136a478u);
            const uint32_t p5 = at<int32_t>(p3 + 64);
            if ((uint32_t)(at<int32_t>(p5) - 5) >= 2u)
            {
                const uint32_t p6 = at<int32_t>(p5 + 28);
                at<int32_t>(p6 + 68) = at<int32_t>(p6 + 68) & 0xfffffffdu & 0xfffffffeu;
                at<int32_t>(p5) = 5;
                at<int32_t>(at<int32_t>(p5 + 28) + 64) = 0;
            }
            n2 = at<int32_t>(p5 + 48);
            if (n2 != 0)
                n2 = slot::dyn(n2, p5, p5, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x136a4c4u);
        }
        if (n1 - 1 == 0)
            return n2;
        p3 += 80;
        n1 -= 1;
    }
}

// gamecore_sub_0136A4F0 (0x136a4f0)
int32_t gamecore_sub_0136A4F0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n11{}, n12{}, n9{}, n13{}, n15{}, n16{}, n6{}, n7{}, n5{}, n8{}, n4{}, n18{}, n19{};
    uint32_t p1{}, n10{}, nd{}, n14{}, n17{}, p2{};
    float xd{};
    bool b1{};
    tick(8);
    initBgmScript();
    tick(8);
    bgmScriptTickProc(0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    n1 = 0;
    n2 = 0;
    for (;;)
    {
        tick(32);
        p1 = ((n1 + n2 << 2) + n2 << 2) + 18760136;
        n3 = at<int32_t>(p1 + 8);
        if (n3 != 0)
        {
            if (n3 == 1)
                n10 = n3 - 1;
            else if (((uint32_t)at<int32_t>(p1 + 36) >> 1 & 1) == 0)
                n10 = n3 - 1;
            else
            {
                slot::adpcmSetVol(at<int32_t>(p1), at<float>(p1 + 16), at<float>(p1 + 20), xd, nd, 0x136a570u);
                n11 = at<int32_t>(p1 + 8);
                at<int32_t>(p1 + 36) = at<int32_t>(p1 + 36) & 0xfffffffdu;
                n10 = n11 - 1;
            }
            if (n10 >= 9u)
                goto L_136a734;
            switch (n10)
            {
            case 0:
            {
                n12 = slot::_adpcmOpenReq(at<int32_t>(p1 + 40), sx64(at<uint8_t>(p1 + 4)), at<int32_t>(p1 + 44), at<int32_t>(p1 + 48), n9, fr, xd, nd, 0x136a5c4u);
                at<int32_t>(p1 + 8) = 2;
                at<int32_t>(p1) = n12;
                goto L_136a730;
            }
            case 1:
            {
                n13 = slot::adpcmOpenChkComplete(at<int32_t>(p1), xd, nd, 0x136a5e0u);
                if (n13 == 0)
                    goto L_136a730;
                at<int32_t>(p1 + 8) = (at<int32_t>(p1 + 4) & 1) == 0 ? 3 : 4;
                goto L_136a730;
            }
            case 2:
            {
                n14 = at<int32_t>(p1 + 36);
                if ((n14 & 1) != 0)
                    at<int32_t>(p1 + 8) = 4;
                if ((n14 >> 2 & 1) != 0)
                {
                    n15 = 7;
                    goto L_136a660;
                }
                if ((at<int32_t>(p1 + 4) & 0x100u) == 0)
                    goto L_136a734;
                n16 = slot::SCRGetFirstObj(g::a_01465908, n4, n5, n6, n7, n8, n9, fr, xd, nd, 0x136a640u);
                if (n16 != 0)
                    goto L_136a734;
                n15 = 7;
                goto L_136a660;
            }
            case 3:
            {
                slot::adpcmPlay(at<int32_t>(p1), at<float>(p1 + 12), fr, xd, nd, 0x136a65cu);
                n15 = 5;
                goto L_136a660;
            }
            case 4:
            {
                if ((at<int32_t>(p1 + 4) & 0x100u) == 0)
                    n17 = at<int32_t>(p1 + 36);
                else
                {
                    n18 = slot::SCRGetFirstObj(g::a_01465908, n4, n5, n6, n7, n8, n9, fr, xd, nd, 0x136a684u);
                    n17 = at<int32_t>(p1 + 36);
                    if (n18 == 0)
                    {
                        at<float>(p1 + 24) = 0.19999999f;
                        at<int32_t>(p1 + 36) = n17 | 4;
                        n17 = at<int32_t>(p1 + 36);
                    }
                }
                if ((n17 >> 2 & 1) == 0)
                    goto L_136a734;
                if (fin(at<float>(p1 + 24)) != 0.0f)
                {
                    n15 = 6;
                    goto L_136a660;
                }
                n15 = 7;
                goto L_136a660;
            }
            case 5:
            {
                slot::adpcmCloseFadeReq(at<int32_t>(p1), p1 + 28, at<float>(p1 + 24), xd, nd, 0x136a6e8u);
                n15 = 8;
                goto L_136a660;
            }
            case 6:
            {
                slot::adpcmCloseReq(at<int32_t>(p1), p1 + 28, xd, nd, 0x136a6fcu);
                n15 = 8;
                goto L_136a660;
            }
            case 7:
            {
                n19 = slot::adpcmCloseChkComplete(at<int32_t>(p1 + 28), xd, nd, 0x136a710u);
                if (n19 == 0)
                    goto L_136a730;
                at<int32_t>(p1 + 8) = 9;
                goto L_136a71c;
            }
            case 8:
            {
                goto L_136a71c;
            }
            default: __builtin_unreachable();
            }
L_136a71c:;
            p2 = at<int32_t>(p1 + 32);
            if (p2 != 0)
                at<int32_t>(p2) = 1;
            at<int32_t>(p1 + 8) = 0;
            goto L_136a730;
L_136a660:;
            at<int32_t>(p1 + 8) = n15;
        }
L_136a730:;
L_136a734:;
        b1 = n2 + 1 < 3;
        if (!b1)
            return (int32_t)(b1);
        n1 = n2 + 1 << 1;
        n2 += 1;
    }
}

// bgmAutoStart (0x136a758)
int32_t bgmAutoStart(int32_t n1, uint32_t n2, int32_t n3, int32_t n4)
{
    int32_t n5 = 18760144;
    int32_t n6 = 0;
    int32_t n7 = 0;
    uint32_t p1{};
    for (;;)
    {
        if (at<int32_t>(n5) == 0)
        {
            lib::memset(n6 + 18760136, 0, 52);
            at<int32_t>(n6 + 18760136 + 40) = n1;
            at<int32_t>(n6 + 18760136 + 4) = n2 | 1;
            at<int32_t>(n6 + 18760136 + 44) = n3;
            at<int32_t>(n6 + 18760136 + 48) = n4;
            p1 = n6 + 18760136;
            break;
        }
        if (n7 + 1 >= 3)
        {
            p1 = 0;
            break;
        }
        n5 += 52;
        n6 += 52;
        n7 += 1;
    }
    if (p1 == 0)
        return 0;
    at<int32_t>(p1 + 8) = 1;
    at<float>(p1 + 12) = 1e+02f;
    return p1;
}

// bgmStandbyWithPri (0x136a830)
int32_t bgmStandbyWithPri(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n6 = 18760144;
    int32_t n7 = 0;
    int32_t n8 = 0;
    uint32_t p1{};
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n6) == 0)
        {
            tick(8);
            lib::memset(n7 + 18760136, 0, 52);
            at<int32_t>(n7 + 18760136 + 40) = n1;
            at<int32_t>(n7 + 18760136 + 4) = n2;
            at<int32_t>(n7 + 18760136 + 44) = n3;
            at<int32_t>(n7 + 18760136 + 48) = n4;
            p1 = n7 + 18760136;
            break;
        }
        if (n8 + 1 >= 3)
        {
            p1 = 0;
            break;
        }
        n6 += 52;
        n7 += 52;
        n8 += 1;
    }
    if (p1 != 0)
    {
        at<int32_t>(p1 + 8) = 1;
        return p1;
    }
    tick(8);
    bgmMinPriorityForceClose(n5, x1, fr);
    return 0;
}

// bgmStandby (0x136a918)
int32_t bgmStandby(int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n5 = 18760144;
    int32_t n6 = 0;
    int32_t n7 = 0;
    uint32_t p1{};
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n5) == 0)
        {
            tick(8);
            lib::memset(n6 + 18760136, 0, 52);
            at<int32_t>(n6 + 18760136 + 40) = n1;
            at<int32_t>(n6 + 18760136 + 4) = n2;
            at<int32_t>(n6 + 18760136 + 44) = n3;
            at<int32_t>(n6 + 18760136 + 48) = n4;
            p1 = n6 + 18760136;
            break;
        }
        if (n7 + 1 >= 3)
        {
            p1 = 0;
            break;
        }
        n5 += 52;
        n6 += 52;
        n7 += 1;
    }
    if (p1 != 0)
    {
        at<int32_t>(p1 + 8) = 1;
        return p1;
    }
    tick(8);
    bgmMinPriorityForceClose(100, x1, fr);
    return 0;
}

// bgmChkStandbyComplete (0x136a9f8)
int32_t bgmChkStandbyComplete(gptr<S7355> p1)
{
    if (p1->i32_0008 == 1)
        return 0;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    return slot::adpcmOpenChkComplete(n1, xd, nd, 0x0u);
}

// bgmStopAllAttr (0x136aa78)
int32_t bgmStopAllAttr(uint32_t n1, int32_t n2)
{
    uint32_t p1 = 18760136;
    int32_t n3 = 2;
    for (;;)
    {
        int32_t n4 = at<int32_t>(p1 + 8);
        if (n4 != 0)
        {
            n4 = at<int32_t>(p1 + 4) & n1;
            if (n4 != 0)
            {
                const uint32_t n5 = at<int32_t>(p1 + 36);
                at<int32_t>(p1 + 32) = 0;
                n4 = n5 | 4;
                at<int32_t>(p1 + 36) = n4;
                at<float>(p1 + 24) = (float)n2;
            }
        }
        if (n3 - 1 < 0)
            return n4;
        p1 += 52;
        n3 -= 1;
    }
}

// CreateBgmThread (0x136ab00)
void CreateBgmThread()
{
    g::i32_0118fafc = g::a_0136a4f0;
    lib::memset(18760136, 0, 156);
}

// CreateWindThread (0x136ab40)
int32_t CreateWindThread(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n3 = createScriptObj(g::a_0136ab80, n1, n2, 4096, 0, 1, 0, 0, sp, x1);
    r_f0 = x1;
    return n3;
}

// st_activedemo (0x136ab88)
int32_t st_activedemo(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x136abbcu);
    tick(8);
    const uint32_t p2 = getActivedemoStage();
    const uint32_t n2 = at<int32_t>(p2 + 4);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n3));
    int32_t n4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n4 = 0;
    const int32_t n5 = at<int32_t>(n4) & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n5));
    uint32_t p5{};
    if (p4 == 0)
        p5 = 0;
    else if (p4 == g::i32_001e0ed4)
        p5 = 0;
    else
        p5 = at<int32_t>(p4 + 16) + ((uint32_t)at<int32_t>(n4) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    const uint32_t n6 = at<int32_t>(p5 + 4);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n7));
    uint32_t p7{};
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        p7 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        p7 = 0;
    g::i32_011e4264 = at<int32_t>(p7 + 8);
    const int32_t n8 = at<int32_t>(p7) & 0x3ffffu;
    const uint32_t p8 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 - n8));
    uint32_t p9{};
    if (p8 == 0)
        p9 = 0;
    else if (p8 == g::i32_001e0ed4)
        p9 = 0;
    else
        p9 = at<int32_t>(p8 + 16) + ((uint32_t)at<int32_t>(p7) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    const uint32_t n9 = at<int32_t>(p9 + 48);
    const int32_t n10 = n9 & 0x3ffffu;
    const uint32_t p10 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 48 - n10));
    uint32_t p11{};
    if (p10 != 0 && p10 != g::i32_001e0ed4)
        p11 = at<int32_t>(p10 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    else
        p11 = 0;
    const uint32_t n11 = at<int32_t>(p11 + 4);
    const int32_t n12 = n11 & 0x3ffffu;
    const uint32_t p12 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p11 + 4 - n12));
    int32_t n13{};
    if (p12 != 0 && p12 != g::i32_001e0ed4)
        n13 = at<int32_t>(p12 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        n13 = 0;
    const int32_t n14 = at<int32_t>(p11 + 4) & 0x3ffffu;
    const uint32_t p13 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p11 + 4 - n14));
    int32_t n15{};
    if (p13 == 0)
        n15 = 0;
    else
        n15 = p13 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p13 + 12));
    const float x1 = at<float>(p11 + 16);
    const int32_t n16 = g::i32_011e4264;
    g::i32_011e426c = n13 + n15 * 12 - 12;
    g::f32_011e4278 = x1;
    g::i32_011e4274 = n15 < 2 ? 0 : n15 - 2;
    g::i32_011e4270 = n13 + 12;
    g::i32_011e4268 = n13;
    tick(8);
    demoManBootRequest(n16, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n17 = demoManBootChk(g::i32_011e4264, fr);
        if (n17 == 1)
            break;
        slot::scrRun(fr, xd, nd, 0x136aed0u);
    }
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n18 = chkActiveDemoStart();
        if (n18 != 0)
            break;
        slot::scrRun(fr, xd, nd, 0x136aef0u);
    }
    tick(8);
    const int32_t n19 = get_main_cameraman_camera_obj();
    const uint32_t p14 = slot::GetLayoutClass(n1, fr, xd, nd, 0x136af14u);
    tick(8);
    const int32_t n20 = PlayDemoCameraOrient(n19, g::i32_011e4268 + 4, at<int32_t>(p14 + 308), n1, g::i32_011e4264, g::f32_011e4278, fr);
    at<int32_t>(p1) = n20;
    tick(8);
    const int32_t n21 = get_main_cameraman();
    const int32_t n22 = slot::get_game_camera(n21, xd, nd, 0x136af44u);
    tick(8);
    begin_stream_lws_movie_playing_game_camera(n22);
    if (g::i32_011e4274 > 0)
    {
        uint32_t n23 = 0;
        int32_t n24 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p15 = g::i32_011e4270 + n23;
            const uint32_t n25 = at<int32_t>(p15 + 8);
            const int32_t n26 = n25 & 0x3ffffu;
            const uint32_t p16 = n26 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p15 + 8 - n26));
            uint32_t p17{};
            if (p16 != 0 && p16 != g::i32_001e0ed4)
                p17 = at<int32_t>(p16 + 16) + (n25 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
            else
                p17 = 0;
            int32_t n32{};
            if (p17 == 0)
            {
                int32_t n30{}, n27{}, n29{}, n31{}, n28{};
                n32 = slot::SCRGetFirstObj(g::a_01465904, n27, 21364736, n28, n29, n30, n31, fr, xd, nd, 0x136afe8u);
            }
            else
                n32 = at<int32_t>(p17 + 8);
            const uint32_t p18 = slot::GetScriptCharacterClass(n32, xd, nd, 0x136aff8u);
            at<int32_t>(p18 + 4612) = 1;
            const uint32_t p19 = slot::GetLayoutClass(n1, fr, xd, nd, 0x136b00cu);
            tick(8);
            SetCharacterObjDemoMotionMode(n32, p15 + 4, at<int32_t>(p19 + 308), 0.0f, fr);
            slot::isysAddGroupWithLinkParam(n32, at<int32_t>(p1), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x136b034u);
            if (n24 + 1 >= g::i32_011e4274)
                break;
            n23 += 12;
            n24 += 1;
        }
    }
    const uint32_t p20 = slot::GetLayoutClass(n1, fr, xd, nd, 0x136b04cu);
    tick(8);
    const int32_t n33 = _SCRStartLwsDemoOrient(at<int32_t>(p1), g::i32_011e426c + 4, at<int32_t>(p20 + 308), n1, fr);
    const int32_t n34 = at<int32_t>(p1);
    at<int32_t>(p1 + 4) = n33;
    tick(8);
    demoManStart(g::i32_011e4264, n34, fr);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n1, g::a_0136b248, p1, fr);
    int32_t n36{};
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n35 = CheckDemoCameraOrientFinished(at<int32_t>(p1));
        n36 = g::i32_011e4274;
        if (n35 != 0)
            break;
        tick(8);
        const int32_t n37 = demoscrCheckDemoCutSkip();
        if (n37 != 0)
        {
            tick(8);
            const int32_t n38 = demoManChkLoadFinish(g::i32_011e4264, fr);
            if (n38 != 0)
            {
                tick(8);
                demoManSkip(g::i32_011e4264, at<int32_t>(p1), fr);
            }
        }
        slot::scrRun(fr, xd, nd, 0x136b0ccu);
    }
    if (n36 > 0)
    {
        uint32_t n39 = 0;
        int32_t n40 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p21 = g::i32_011e4270 + n39;
            const uint32_t n41 = at<int32_t>(p21 + 8);
            const int32_t n42 = n41 & 0x3ffffu;
            const uint32_t p22 = n42 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p21 + 8 - n42));
            const int32_t n43 = g::i32_001e0ed4;
            uint32_t p23{};
            if (p22 != 0 && p22 != n43)
                p23 = at<int32_t>(p22 + 16) + (n41 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p22 + 8) + 12);
            else
                p23 = 0;
            int32_t n50{};
            if (p23 == 0)
            {
                int32_t n46{}, n45{}, n47{}, n44{}, n48{}, n49{};
                n50 = slot::SCRGetFirstObj(g::a_01465904, n44, n45, n46, n47, n48, n49, fr, xd, nd, 0x136b170u);
            }
            else
                n50 = at<int32_t>(p23 + 8);
            tick(8);
            SetCharacterObjDemoMotionMode(n50, 0, 0, 0.0f, fr);
            const uint32_t p24 = slot::GetScriptCharacterClass(n50, xd, nd, 0x136b190u);
            at<int32_t>(p24 + 4612) = 0;
            if (n40 + 1 >= g::i32_011e4274)
                break;
            n39 += 12;
            n40 += 1;
        }
    }
    int32_t n57{}, n52{}, n54{}, n56{}, n51{}, n55{}, n53{};
    float x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
    slot::isysRequestDeleteObj(at<int32_t>(p1 + 4), n51, n52, n53, n54, n55, n56, n57, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x136b1b0u);
    tick(8);
    FinishDemoCameraOrient(at<int32_t>(p1), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    const int32_t n58 = get_main_cameraman();
    const int32_t n59 = slot::get_game_camera(n58, xd, nd, 0x136b1c8u);
    tick(8);
    end_stream_lws_movie_playing_game_camera(n59);
    tick(8);
    activedemoflowDemoEnd();
    const int32_t n60 = at<int32_t>(p1 + 8);
    if (n60 != 0)
        slot::dyn(n60, n60, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x136b1ecu);
    return SetScriptObjDeleteCallBackFunc(n1, 0, 0, fr + 80);
}

// active_demo_end (0x136b228)
void active_demo_end(uint32_t sp)
{
    demoManEnd(g::i32_011e4264, sp);
}

// gamecore_sub_0136B248 (0x136b248)
int32_t gamecore_sub_0136B248(gptr<S7382> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n7{};
    uint32_t nd{};
    float xd{};
    if (g::i32_011e4274 <= 0)
        n7 = p1;
    else
    {
        uint32_t n8 = 0;
        int32_t n9 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p2 = g::i32_011e4270 + n8;
            const uint32_t n10 = at<int32_t>(p2 + 8);
            const int32_t n11 = n10 & 0x3ffffu;
            const uint32_t p3 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 8 - n11));
            const int32_t n12 = g::i32_001e0ed4;
            uint32_t p4{};
            if (p3 != 0 && p3 != n12)
                p4 = at<int32_t>(p3 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            else
                p4 = 0;
            int32_t n13{};
            if (p4 == 0)
                n13 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x136b318u);
            else
                n13 = at<int32_t>(p4 + 8);
            tick(8);
            SetCharacterObjDemoMotionMode(n13, 0, 0, 0.0f, fr);
            const uint32_t p5 = slot::GetScriptCharacterClass(n13, xd, nd, 0x136b338u);
            at<int32_t>(p5 + 4612) = 0;
            if (n9 + 1 >= g::i32_011e4274)
                break;
            n8 += 12;
            n9 += 1;
        }
    }
    slot::isysRequestDeleteObj(p1->i32_0004, n7, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x136b358u);
    tick(8);
    FinishDemoCameraOrient(p1->i32_0000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    const int32_t n14 = get_main_cameraman();
    const int32_t n15 = slot::get_game_camera(n14, xd, nd, 0x136b370u);
    tick(8);
    end_stream_lws_movie_playing_game_camera(n15);
    tick(8);
    int32_t n16 = activedemoflowDemoEnd();
    const int32_t n17 = p1->i32_0008;
    if (n17 == 0)
        return n16;
    n16 = slot::dyn(n17, n17, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x136b394u);
    return n16;
}

// st_unload_horse_char (0x136b3c8)
int32_t st_unload_horse_char(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x136b3dcu);
    tick(8);
    gStatUnloadHorseChara(slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    float x1{};
    const int32_t n2 = slot::isysRequestDeleteObj(n1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// demo_last_battle1 (0x136b3f8)
void demo_last_battle1(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x136b410u);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 67, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x136b424u);
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x136b430u);
    at<int32_t>(p1 + 724) = n2;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n1, 1);
    const uint32_t p2 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x136b448u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 16, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 728) = p3;
    at<int32_t>(p3 + 12) = g::a_0136b5a8;
    at<int32_t>(p3 + 8) = g::a_0136b558;
    isysJumpSubThread(g::a_0136ab88, p3);
}

// demo_brige_resetHorseParent (0x136b498)
int32_t demo_brige_resetHorseParent(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x136b4acu);
    float x1{};
    const int32_t n8 = nico_ResetPlayerHorseRidingControl(n7, sp, x1);
    r_f0 = x1;
    return n8;
}

// demo_brige_resetHorseBridle (0x136b4c0)
int32_t demo_brige_resetHorseBridle(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x136b4d4u);
    float x1{};
    const int32_t n8 = nico_resetHorseRidingStatusForHorse(n7, sp, x1);
    r_f0 = x1;
    return n8;
}

// demo_bridge_setHorseBridle (0x136b4e8)
int32_t demo_bridge_setHorseBridle(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x136b508u);
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x136b514u);
    float x1{};
    const int32_t n9 = nico_setHorseRidingStatusForHorseIndep(n7, n8, at<int32_t>(at<int32_t>(linked<0x136b514u, 0x136b51cu>()) + 8), g::a_01468310, at<int32_t>(at<int32_t>(linked<0x136b518u, 0x136b524u>()) + 8), g::a_01468320, sp, x1);
    r_f0 = x1;
    return n9;
}

// gamecore_sub_0136B558 (0x136b558)
int32_t gamecore_sub_0136B558(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x136b56cu);
    tick(8);
    nico_ResetPlayerHorseRidingControl(n7, fr, xd);
    float x1{};
    const int32_t n8 = createScriptObj(g::a_0136b3c8, 0, g::a_001e0c88, 4096, 0, 1, 0, 1, sp, x1);
    r_f0 = x1;
    return n8;
}

// gamecore_sub_0136B5A8 (0x136b5a8)
int32_t gamecore_sub_0136B5A8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x136b5bcu);
    float x1{};
    const int32_t n8 = slot::gameflowSetPos(n7, 348.0f, -59.0f, -2047.0f, 0.0f, 0.0f, 0.0f, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n8;
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::gcGetNbStages(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365d58u); e.si(2, nb::gcGetNbStages()); }
void gcGetNbStages_0x1365d58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gcGetNbStages(m, c, r); }
void lift_d1::CreateStageManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365d88u); nb::CreateStageManager(e.i(4), e.i(29)); }
void CreateStageManager_0x1365d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateStageManager(m, c, r); }
void lift_d1::SetupStageManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365e88u); nb::SetupStageManager(e.i(4), e.i(29)); }
void SetupStageManager_0x1365e88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetupStageManager(m, c, r); }
void lift_d1::SetupStageManagerWithVariationId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365ea0u); nb::SetupStageManagerWithVariationId(e.i(4), e.i(5), e.i(29)); }
void SetupStageManagerWithVariationId_0x1365ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetupStageManagerWithVariationId(m, c, r); }
void a6ad::CheckStageManagerLoadArea(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365eb8u); e.si(2, nb::CheckStageManagerLoadArea(e.i(4), e.i(5), e.i(6))); }
void CheckStageManagerLoadArea_0x1365eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CheckStageManagerLoadArea(m, c, r); }
void GetStageCenter_0x1365f98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365f98u); nb::GetStageCenter(e.i(4), e.i(5), e.f(0), e.i(29)); }
void GetStageName_0x1365fd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365fd0u); nb::GetStageName(e.i(4), e.f(0), e.i(29)); }
void GetStageAreaNumber_0x1366010(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366010u); e.si(2, nb::GetStageAreaNumber(e.f(0), e.i(29))); }
void lift_d1::GetStageAreaNumberByPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366060u); float r1; e.si(2, nb::GetStageAreaNumberByPos(e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void GetStageAreaNumberByPos_0x1366060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetStageAreaNumberByPos(m, c, r); }
void GetStageNumberByPos_0x13660a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13660a0u); e.si(2, nb::GetStageNumberByPos(e.f(0), e.i(29))); }
void lift_d1::SetStageManagerAreaPreload(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366120u); nb::SetStageManagerAreaPreload(e.i(4), e.i(29)); }
void SetStageManagerAreaPreload_0x1366120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetStageManagerAreaPreload(m, c, r); }
void lift_d1::SetStageManagerAreaPreloadWithAreaOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13661f0u); nb::SetStageManagerAreaPreloadWithAreaOffset(e.i(4), e.i(5), e.i(29)); }
void SetStageManagerAreaPreloadWithAreaOffset_0x13661f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetStageManagerAreaPreloadWithAreaOffset(m, c, r); }
void stagemanager_createsubthread_0x13662d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13662d8u); float r1; e.si(2, nb::stagemanager_createsubthread(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void stagemanager_loadstage_0x1366348(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366348u); float r1; e.si(2, nb::stagemanager_loadstage(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void stagemanager_unloadstage_0x1366390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366390u); float r1; e.si(2, nb::stagemanager_unloadstage(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::stagemanager_loadstagecore(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366478u); e.sf(0, nb::stagemanager_loadstagecore(e.i(4), e.i(5), e.i(6), e.i(7), e.i(10), e.i(11), e.f(0), e.i(29))); }
void stagemanager_loadstagecore_0x1366478(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_loadstagecore(m, c, r); }
void lift_d1::stagemanager_unloadstagecore(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366598u); e.si(2, nb::stagemanager_unloadstagecore(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void stagemanager_unloadstagecore_0x1366598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_unloadstagecore(m, c, r); }
void a6ad::stagemanager_GetStageAlignParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366660u); e.si(2, nb::stagemanager_GetStageAlignParam()); }
void stagemanager_GetStageAlignParam_0x1366660(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::stagemanager_GetStageAlignParam(m, c, r); }
void lift_d1::GetStageNumberNumber(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366670u); e.si(2, nb::GetStageNumberNumber(e.f(0), e.i(29))); }
void GetStageNumberNumber_0x1366670(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetStageNumberNumber(m, c, r); }
void stagemanager_refleshCurrentArea_0x13666f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13666f8u); e.si(2, nb::stagemanager_refleshCurrentArea(e.i(29))); }
void lift_d1::stagemanager_restartstagecore(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366798u); nb::stagemanager_restartstagecore(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void stagemanager_restartstagecore_0x1366798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_restartstagecore(m, c, r); }
void stagemanager_getCenterFromAreaId_0x13667b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13667b8u); nb::stagemanager_getCenterFromAreaId(e.i(4), e.i(5)); }
void a6ad::stagemanager_getNbWorldLayoutDatas(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366858u); e.si(2, nb::stagemanager_getNbWorldLayoutDatas()); }
void stagemanager_getNbWorldLayoutDatas_0x1366858(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::stagemanager_getNbWorldLayoutDatas(m, c, r); }
void a6ad::stagemanager_checkstageAlreadyLoadRequested(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366890u); e.si(2, nb::stagemanager_checkstageAlreadyLoadRequested(e.i(4))); }
void stagemanager_checkstageAlreadyLoadRequested_0x1366890(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::stagemanager_checkstageAlreadyLoadRequested(m, c, r); }
void a6ad::stagemanager_checkstageAlreadyLoaded(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13668d8u); e.si(2, nb::stagemanager_checkstageAlreadyLoaded(e.i(4))); }
void stagemanager_checkstageAlreadyLoaded_0x13668d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::stagemanager_checkstageAlreadyLoaded(m, c, r); }
void lift_d1::stagemanager_checkstageAlreadyLoadedByStrptr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13668f0u); e.si(2, nb::stagemanager_checkstageAlreadyLoadedByStrptr(e.i(4))); }
void stagemanager_checkstageAlreadyLoadedByStrptr_0x13668f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_checkstageAlreadyLoadedByStrptr(m, c, r); }
void lift_d1::stagemanager_checkstageAlreadyLoadedByStageData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13669b0u); e.si(2, nb::stagemanager_checkstageAlreadyLoadedByStageData(e.i(4))); }
void stagemanager_checkstageAlreadyLoadedByStageData_0x13669b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_checkstageAlreadyLoadedByStageData(m, c, r); }
void lift_d1::stagemanager_unloadstageByStrptr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366a00u); float r1; e.si(2, nb::stagemanager_unloadstageByStrptr(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void stagemanager_unloadstageByStrptr_0x1366a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_unloadstageByStrptr(m, c, r); }
void lift_d1::stagemanager_getSegmentVariation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366b60u); e.si(2, nb::stagemanager_getSegmentVariation()); }
void stagemanager_getSegmentVariation_0x1366b60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_getSegmentVariation(m, c, r); }
void lift_d1::FlushStageManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366b70u); nb::FlushStageManager(e.i(4), e.i(29)); }
void FlushStageManager_0x1366b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushStageManager(m, c, r); }
void lift_d1::stagemanager_unloadstageByStrptr_nowait_norefcount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366c18u); float r1; e.si(2, nb::stagemanager_unloadstageByStrptr_nowait_norefcount(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void stagemanager_unloadstageByStrptr_nowait_norefcount_0x1366c18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_unloadstageByStrptr_nowait_norefcount(m, c, r); }
void a6ad::getWorldLayoutHead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366ce0u); e.si(2, nb::getWorldLayoutHead()); }
void getWorldLayoutHead_0x1366ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getWorldLayoutHead(m, c, r); }
void lift_d1::initStageLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366cf0u); nb::initStageLayout(); }
void initStageLayout_0x1366cf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initStageLayout(m, c, r); }
void lift_d1::deleteStageLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366cf8u); nb::deleteStageLayout(); }
void deleteStageLayout_0x1366cf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteStageLayout(m, c, r); }
void lift_d1::initWorldLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366d00u); e.si(2, nb::initWorldLayout(e.i(4))); }
void initWorldLayout_0x1366d00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initWorldLayout(m, c, r); }
void a6ad::deleteWorldLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366d10u); e.si(2, nb::deleteWorldLayout()); }
void deleteWorldLayout_0x1366d10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteWorldLayout(m, c, r); }
void lift_d1::initGameObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366d20u); e.si(2, nb::initGameObject(e.i(4))); }
void initGameObject_0x1366d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initGameObject(m, c, r); }
void lift_d1::deleteGameObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366de0u); e.si(2, nb::deleteGameObject(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void deleteGameObject_0x1366de0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteGameObject(m, c, r); }
void lift_d1::gamecore_sub_01366EC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366ec0u); e.si(2, nb::gamecore_sub_01366EC0(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01366EC0_0x1366ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01366EC0(m, c, r); }
void lift_d1::gamecore_sub_01366FC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366fc8u); e.si(2, nb::gamecore_sub_01366FC8(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01366FC8_0x1366fc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01366FC8(m, c, r); }
void lift_d1::gamecore_sub_01367090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367090u); e.si(2, nb::gamecore_sub_01367090(e.i(4), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01367090_0x1367090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01367090(m, c, r); }
void lift_d1::gamecore_sub_013671B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13671b8u); e.si(2, nb::gamecore_sub_013671B8(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013671B8_0x13671b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013671B8(m, c, r); }
void gamecore_sub_01367288_0x1367288(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367288u); e.si(2, nb::gamecore_sub_01367288(e.i(4), e.f(0), e.i(29))); }
void lift_d1::gamecore_sub_013672B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13672b0u); e.si(2, nb::gamecore_sub_013672B0(e.i(4), e.i(29))); }
void gamecore_sub_013672B0_0x13672b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013672B0(m, c, r); }
void lift_d1::gamecore_sub_01367328(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367328u); e.si(2, nb::gamecore_sub_01367328(e.i(4), e.i(29))); }
void gamecore_sub_01367328_0x1367328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01367328(m, c, r); }
void lift_d1::gamecore_sub_013673A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13673a0u); e.si(2, nb::gamecore_sub_013673A0(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013673A0_0x13673a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013673A0(m, c, r); }
void lift_d1::gamecore_sub_013674B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13674b0u); e.si(2, nb::gamecore_sub_013674B0(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013674B0_0x13674b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013674B0(m, c, r); }
void lift_d1::st_stageboundary(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367578u); nb::st_stageboundary(e.i(29)); }
void st_stageboundary_0x1367578(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_stageboundary(m, c, r); }
void lift_d1::gamecore_sub_01367778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367778u); e.si(2, nb::gamecore_sub_01367778(e.i(4), e.i(29))); }
void gamecore_sub_01367778_0x1367778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01367778(m, c, r); }
void lift_d1::gamecore_sub_01367890(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367890u); e.si(2, nb::gamecore_sub_01367890(e.i(4), e.i(29))); }
void gamecore_sub_01367890_0x1367890(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01367890(m, c, r); }
void lift_d1::PauseStageBoundaryManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13678e8u); nb::PauseStageBoundaryManager(e.i(4)); }
void PauseStageBoundaryManager_0x13678e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PauseStageBoundaryManager(m, c, r); }
void lift_d1::CreateStageBoundaryManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367978u); nb::CreateStageBoundaryManager(e.i(4), e.i(29)); }
void CreateStageBoundaryManager_0x1367978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateStageBoundaryManager(m, c, r); }
void lift_d1::st_controltarget(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13679b8u); nb::st_controltarget(e.i(29)); }
void st_controltarget_0x13679b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_controltarget(m, c, r); }
void a6ad::getBossExtControl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367b78u); e.si(2, nb::getBossExtControl()); }
void getBossExtControl_0x1367b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBossExtControl(m, c, r); }
void a6ad::getTargetAIControlMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367b88u); e.si(2, nb::getTargetAIControlMode()); }
void getTargetAIControlMode_0x1367b88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getTargetAIControlMode(m, c, r); }
void time_attack_search_0x1367b98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367b98u); e.si(2, nb::time_attack_search(e.i(4), e.i(29))); }
void lift_d1::time_attack_init_gstat_adrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367d18u); nb::time_attack_init_gstat_adrs(); }
void time_attack_init_gstat_adrs_0x1367d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::time_attack_init_gstat_adrs(m, c, r); }
void a6ad::time_attack_get_best_time(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367e30u); e.sf(0, nb::time_attack_get_best_time()); }
void time_attack_get_best_time_0x1367e30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::time_attack_get_best_time(m, c, r); }
void a7ad::time_attack_set_best_time(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367e40u); nb::time_attack_set_best_time(e.f(12)); }
void time_attack_set_best_time_0x1367e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::time_attack_set_best_time(m, c, r); }
void a6ad::time_attack_get_boss_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367e68u); e.si(2, nb::time_attack_get_boss_status()); }
void time_attack_get_boss_status_0x1367e68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::time_attack_get_boss_status(m, c, r); }
void a6ad::time_attack_end(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367e78u); nb::time_attack_end(); }
void time_attack_end_0x1367e78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::time_attack_end(m, c, r); }
void time_attack_start_0x1367e90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367e90u); nb::time_attack_start(e.i(29)); }
void time_attack_retry_0x1367f48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367f48u); nb::time_attack_retry(e.i(29)); }
void time_attack_get_clear_num_0x1367fb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367fb8u); e.si(2, nb::time_attack_get_clear_num()); }
void time_attack_begin_0x1368030(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1368030u); e.sl(2, nb::time_attack_begin(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::gamecore_sub_01368050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1368050u); e.si(2, nb::gamecore_sub_01368050(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(0), e.f(12), e.i(29))); }
void gamecore_sub_01368050_0x1368050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01368050(m, c, r); }
void lift_d1::gamecore_sub_01368340(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1368340u); nb::gamecore_sub_01368340(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_01368340_0x1368340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01368340(m, c, r); }
void lift_d1::gamecore_sub_013685D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13685d8u); nb::gamecore_sub_013685D8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_013685D8_0x13685d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013685D8(m, c, r); }
void lift_d1::gamecore_sub_01368828(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1368828u); nb::gamecore_sub_01368828(e.i(4), e.f(0), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_01368828_0x1368828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01368828(m, c, r); }
void gamecore_sub_01368A10_0x1368a10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1368a10u); e.sf(0, nb::gamecore_sub_01368A10(e.i(29))); }
void lift_d1::soundScriptTickProc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1369250u); nb::soundScriptTickProc(e.i(4), e.f(0), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void soundScriptTickProc_0x1369250(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::soundScriptTickProc(m, c, r); }
void bgmDemoPackagePreload_0x1369400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1369400u); e.si(2, nb::bgmDemoPackagePreload(e.i(4), e.f(0), e.i(29))); }
void gamecore_sub_013695A0_0x13695a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13695a0u); e.sf(0, nb::gamecore_sub_013695A0(e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::initAdpcmPackage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1369c40u); e.si(2, nb::initAdpcmPackage(e.i(4))); }
void initAdpcmPackage_0x1369c40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAdpcmPackage(m, c, r); }
void lift_d1::deleteAdpcmPackage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1369d78u); e.si(2, nb::deleteAdpcmPackage(e.i(4))); }
void deleteAdpcmPackage_0x1369d78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteAdpcmPackage(m, c, r); }
void lift_d1::bgmScriptSetStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1369eb0u); nb::bgmScriptSetStatus(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void bgmScriptSetStatus_0x1369eb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmScriptSetStatus(m, c, r); }
void bgmPlayerDemoEndTypeAllClose_0x1369f70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1369f70u); nb::bgmPlayerDemoEndTypeAllClose(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void lift_d1::bgmMinPriorityForceClose(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a040u); e.sf(0, nb::bgmMinPriorityForceClose(e.i(4), e.f(0), e.i(29))); }
void bgmMinPriorityForceClose_0x136a040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmMinPriorityForceClose(m, c, r); }
void lift_d1::bgmScriptTickProc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a138u); e.sf(0, nb::bgmScriptTickProc(e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void bgmScriptTickProc_0x136a138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmScriptTickProc(m, c, r); }
void lift_d1::bgmScriptBossTickProc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a180u); nb::bgmScriptBossTickProc(e.i(4), e.f(0), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void bgmScriptBossTickProc_0x136a180(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmScriptBossTickProc(m, c, r); }
void a6ad::bgmScriptSendSoundSignal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a198u); e.si(2, nb::bgmScriptSendSoundSignal(e.i(4))); }
void bgmScriptSendSoundSignal_0x136a198(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bgmScriptSendSoundSignal(m, c, r); }
void a6ad::bgmScriptRecvSoundSignal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a1b8u); e.si(2, nb::bgmScriptRecvSoundSignal(e.i(4))); }
void bgmScriptRecvSoundSignal_0x136a1b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bgmScriptRecvSoundSignal(m, c, r); }
void a6ad::bgmDemoPackagePlay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a1f0u); nb::bgmDemoPackagePlay(e.i(4)); }
void bgmDemoPackagePlay_0x136a1f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bgmDemoPackagePlay(m, c, r); }
void lift_d1::bgmEnvTickProckMask(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a2d0u); nb::bgmEnvTickProckMask(e.i(4)); }
void bgmEnvTickProckMask_0x136a2d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmEnvTickProckMask(m, c, r); }
void lift_d1::initBgmScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a2e0u); nb::initBgmScript(); }
void initBgmScript_0x136a2e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initBgmScript(m, c, r); }
void lift_d1::gamecore_sub_0136A328(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a328u); e.si(2, nb::gamecore_sub_0136A328(e.i(4))); }
void gamecore_sub_0136A328_0x136a328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136A328(m, c, r); }
void lift_d1::bossNormalHook(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a378u); e.si(2, nb::bossNormalHook(e.i(8))); }
void bossNormalHook_0x136a378(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossNormalHook(m, c, r); }
void lift_d1::gamecore_sub_0136A388(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a388u); e.si(2, nb::gamecore_sub_0136A388(e.i(4))); }
void gamecore_sub_0136A388_0x136a388(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136A388(m, c, r); }
void a6ad::gamecore_sub_0136A3A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a3a8u); e.si(2, nb::gamecore_sub_0136A3A8(e.i(4))); }
void gamecore_sub_0136A3A8_0x136a3a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0136A3A8(m, c, r); }
void a6ad::scriptNormalHook(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a3f8u); e.si(2, nb::scriptNormalHook(e.i(8))); }
void scriptNormalHook_0x136a3f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::scriptNormalHook(m, c, r); }
void a6ad::gamecore_sub_0136A408(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a408u); nb::gamecore_sub_0136A408(); }
void gamecore_sub_0136A408_0x136a408(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0136A408(m, c, r); }
void a6ad::demoNormalHook(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a410u); e.si(2, nb::demoNormalHook(e.i(8))); }
void demoNormalHook_0x136a410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::demoNormalHook(m, c, r); }
void lift_d1::initAdpcmOrient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a420u); nb::initAdpcmOrient(); }
void initAdpcmOrient_0x136a420(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAdpcmOrient(m, c, r); }
void lift_d1::deleteAdpcmOrient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a428u); e.si(2, nb::deleteAdpcmOrient(e.i(4), e.i(29))); }
void deleteAdpcmOrient_0x136a428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteAdpcmOrient(m, c, r); }
void gamecore_sub_0136A4F0_0x136a4f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a4f0u); e.si(2, nb::gamecore_sub_0136A4F0(e.i(29))); }
void a6ad::bgmAutoStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a758u); e.si(2, nb::bgmAutoStart(e.i(4), e.i(5), e.i(6), e.i(7))); }
void bgmAutoStart_0x136a758(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bgmAutoStart(m, c, r); }
void lift_d1::bgmStandbyWithPri(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a830u); e.si(2, nb::bgmStandbyWithPri(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(0), e.i(29))); }
void bgmStandbyWithPri_0x136a830(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmStandbyWithPri(m, c, r); }
void lift_d1::bgmStandby(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a918u); e.si(2, nb::bgmStandby(e.i(4), e.i(5), e.i(6), e.i(7), e.f(0), e.i(29))); }
void bgmStandby_0x136a918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmStandby(m, c, r); }
void bgmChkStandbyComplete_0x136a9f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a9f8u); e.si(2, nb::bgmChkStandbyComplete(e.i(4))); }
void lift_d1::bgmPlay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136aa38u); nb::bgmPlay(e.i(4), e.f(12)); }
void bgmPlay_0x136aa38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmPlay(m, c, r); }
void lift_d1::bgmStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136aa50u); e.si(2, nb::bgmStop(e.i(4), e.i(5), e.f(12))); }
void bgmStop_0x136aa50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmStop(m, c, r); }
void lift_d1::bgmStopChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136aa70u); e.si(2, nb::bgmStopChk(e.i(4))); }
void bgmStopChk_0x136aa70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmStopChk(m, c, r); }
void a6ad::bgmStopAllAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136aa78u); e.si(2, nb::bgmStopAllAttr(e.i(4), e.i(5))); }
void bgmStopAllAttr_0x136aa78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bgmStopAllAttr(m, c, r); }
void lift_d1::bgmChangeVol(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136aad0u); nb::bgmChangeVol(e.i(4), e.f(12), e.f(13)); }
void bgmChangeVol_0x136aad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmChangeVol(m, c, r); }
void lift_d1::bgmStartGameOver(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136aae8u); nb::bgmStartGameOver(); }
void bgmStartGameOver_0x136aae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmStartGameOver(m, c, r); }
void a6ad::bgmEndGameOver(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136aaf0u); nb::bgmEndGameOver(); }
void bgmEndGameOver_0x136aaf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bgmEndGameOver(m, c, r); }
void lift_d1::bgmStageInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136aaf8u); nb::bgmStageInit(); }
void bgmStageInit_0x136aaf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmStageInit(m, c, r); }
void lift_d1::CreateBgmThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ab00u); nb::CreateBgmThread(); }
void CreateBgmThread_0x136ab00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateBgmThread(m, c, r); }
void CreateWindThread_0x136ab40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ab40u); float r1; e.si(2, nb::CreateWindThread(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void a6ad::gamecore_sub_0136AB80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ab80u); nb::gamecore_sub_0136AB80(); }
void gamecore_sub_0136AB80_0x136ab80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0136AB80(m, c, r); }
void st_activedemo_0x136ab88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ab88u); e.si(2, nb::st_activedemo(e.i(4), e.i(29))); }
void active_demo_end_0x136b228(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b228u); nb::active_demo_end(e.i(29)); }
void gamecore_sub_0136B248_0x136b248(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b248u); e.si(2, nb::gamecore_sub_0136B248(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void st_unload_horse_char_0x136b3c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b3c8u); float r1; e.si(2, nb::st_unload_horse_char(e.i(29), r1)); e.sf(0, r1); }
void demo_last_battle1_0x136b3f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b3f8u); nb::demo_last_battle1(e.i(29)); }
void demo_brige_resetHorseParent_0x136b498(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b498u); float r1; e.si(2, nb::demo_brige_resetHorseParent(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void demo_brige_resetHorseBridle_0x136b4c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b4c0u); float r1; e.si(2, nb::demo_brige_resetHorseBridle(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void demo_bridge_setHorseBridle_0x136b4e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b4e8u); float r1; e.si(2, nb::demo_bridge_setHorseBridle(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0136B558_0x136b558(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b558u); float r1; e.si(2, nb::gamecore_sub_0136B558(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0136B5A8_0x136b5a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b5a8u); float r1; e.si(2, nb::gamecore_sub_0136B5A8(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
#endif
