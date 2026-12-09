// nb_native_26.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = n1;
    GetStageContext(sx64(fr), x1, fr);
    p1->q_0000 = at<q128>(fr + 48);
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
    z2c::PauseCamFinalizer(1);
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
    z2c::SetCamFinalizerGeometry(fr, g::a_001e0fc0);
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
int32_t gamecore_sub_01367328(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const float x2 = gamecore_sub_013619A0(n1, x1, fr);
    tick(8);
    gamecore_sub_01360EA0(n1, x2, fr);
    tick(8);
    float xd{};
    const int32_t n2 = createScriptObj(g::a_01360ad8, n1, g::i32_01465958, 4096, 0, 1, 0, 0, fr, xd);
    uint32_t nd{};
    slot::isysAddGroupWithLinkParam(n2, 18759696, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1367388u);
    return gamecore_sub_01361248(n1, sp);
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
    uint32_t n1{}, p1{}, p2{}, nd{}, p3{}, p4{}, n15{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, n39{}, p19{}, p20{}, n44{}, n45{}, p21{}, p22{}, p23{};
    int32_t n2{}, n3{}, n4{}, n5{}, n11{}, n12{}, n6{}, n10{}, n7{}, n9{}, n8{}, n13{}, n14{}, n16{}, n17{}, n18{}, n19{}, n24{}, n22{}, n26{}, n20{}, n25{}, n23{}, n21{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n40{}, n41{}, n42{}, n43{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{};
    float x1{}, xd{}, x2{}, x3{}, x11{}, x4{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{}, x12{};
    tick(8);
    w1 = getPlayerLastAttrStatus();
    w2 = w1 & 0x600000000000000ull;
    w3 = w1 & 0xd00000000ull;
    tick(8);
    n1 = z2c::soundGetRevMode();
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
            if (fin(at<float>(g::i32_014664b0 + 52)) == x1)
                n4 = 21364736;
            else
            {
                if (g::i32_014664a0 == 0)
                {
                    g::i32_014664a0 = 1;
                    n5 = slot::SCRGetFirstObj(g::a_01465908, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1368ddcu);
                    g::i32_014664a8 = n5;
                }
                if (n3 == g::i32_014664a8)
                    n4 = 21364736;
                else
                {
                    if (g::i32_014664a4 == 0)
                    {
                        g::i32_014664a4 = 1;
                        n12 = slot::SCRGetFirstObj(g::a_01465904, n6, n7, n8, n9, n10, n11, fr, xd, nd, 0x1368e14u);
                        g::i32_014664ac = n12;
                    }
                    n4 = g::i32_014664ac;
                    if (n3 != n4)
                    {
                        at<float>(at<int32_t>(g::a_014664b0) + 52) = x1;
                        p3 = at<int32_t>(g::a_014664b0);
                        n13 = at<int32_t>(p3 + 24);
                        x2 = at<float>(at<int32_t>(p3 + 28) + 36);
                        n4 = z2c::bgmChangeVol(n13, x1, x2);
                    }
                }
            }
            tick(8);
            z2c::testGetCamPos(n4, fr, fr + 16);
            slot::iosInverseMatrix(fr + 16, fr + 16, xd, nd, 0x1368e64u);
            slot::iosApplyRotMatrix(fr + 80, fr + 16, fr, xd, nd, 0x1368e78u);
            tick(8);
            z2c::iosGetStabXZVector(fr + 80, fr + 80);
            slot::adpcmSetPan(at<int32_t>(at<int32_t>(g::i32_014664b0 + 24)), fin(at<float>(fr + 80)) * 0.5f, x3, nd, 0x1368ea4u);
            if (n2 == 0)
            {
                p4 = g::i32_014664b0;
                if (w2 == at<uint64_t>(p4 + 56) || w3 != 0ull)
                {
                    tick(8);
                    n14 = z2c::soundGetRevMode();
                    n15 = at<int32_t>(p2 + 68);
                    if (n14 != 0)
                    {
                        p5 = g::i32_014664b0;
                        if ((n15 >> 2 & 3) != 2)
                        {
                            slot::adpcmSetPitch(at<int32_t>(at<int32_t>(p5 + 24)), 1e+02f, 5.0f, x3, nd, 0x136921cu);
                            goto L_136921c;
                        }
                        slot::adpcmSetPitch(at<int32_t>(at<int32_t>(g::i32_014664b0 + 24)), 5e+01f, 2.0f, x3, nd, 0x1369120u);
                        p6 = g::i32_014664b0;
                        if (at<int32_t>(p6) != 4)
                            goto L_1369220;
                        x3 = fin(g::f32_014657c8) - fin(at<float>(p6 + 16));
                        if (1.0f >= x3)
                            goto L_1369220;
                        w4 = g::u64_011e40b0;
                        p7 = 18759856;
                        n16 = 0;
                        for (;;)
                        {
                            tick(32);
                            if (w4 == 0x100000006ull)
                                goto L_136921c;
                            if (n16 + 1 >= 3)
                                break;
                            w4 = at<uint64_t>(p7 + 64);
                            p7 += 64;
                            n16 += 1;
                        }
                        p8 = g::i32_014664b0;
                    }
                    else
                    {
                        if ((n15 >> 2 & 3) != 1)
                            goto L_1369220;
                        p9 = g::i32_014664b0;
                        if (at<int32_t>(p9) != 4)
                            goto L_1369224;
                        x3 = fin(g::f32_014657c8) - fin(at<float>(p9 + 16));
                        if (1.0f >= x3)
                            return x3;
                        w5 = g::u64_011e40b0;
                        p10 = 18759856;
                        n17 = 0;
                        for (;;)
                        {
                            tick(32);
                            if (w5 == 0x100000006ull)
                                goto L_136921c;
                            if (n17 + 1 >= 3)
                                break;
                            w5 = at<uint64_t>(p10 + 64);
                            p10 += 64;
                            n17 += 1;
                        }
                        p8 = g::i32_014664b0;
                    }
                }
                else
                {
                    if (at<int32_t>(p4) != 4)
                        goto L_1369220;
                    x3 = fin(g::f32_014657c8) - fin(at<float>(p4 + 16));
                    if (1.0f >= x3)
                        goto L_1369224;
                    tick(8);
                    n18 = getPlayerLastParentObj();
                    if (n18 == 0)
                        goto L_136921c;
                    if (g::i32_014664a0 == 0)
                    {
                        g::i32_014664a0 = 1;
                        n19 = slot::SCRGetFirstObj(g::a_01465908, 0, 0, 0, 0, 0, 0, fr, x3, nd, 0x1368fb0u);
                        g::i32_014664a8 = n19;
                    }
                    if (n18 == g::i32_014664a8)
                        goto L_136921c;
                    if (g::i32_014664a4 == 0)
                    {
                        g::i32_014664a4 = 1;
                        n26 = slot::SCRGetFirstObj(g::a_01465904, n20, n21, n22, n23, n24, n25, fr, x3, nd, 0x1368fe4u);
                        g::i32_014664ac = n26;
                    }
                    if (n18 == g::i32_014664ac)
                        goto L_136921c;
                    w6 = g::u64_011e40b0;
                    p11 = 18759856;
                    n27 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (w6 == 0x100000006ull)
                            goto L_136921c;
                        if (n27 + 1 >= 3)
                            break;
                        w6 = at<uint64_t>(p11 + 64);
                        p11 += 64;
                        n27 += 1;
                    }
                    p8 = g::i32_014664b0;
                }
            }
            else
            {
                p12 = g::i32_014664b0;
                if (at<int32_t>(p12) != 4)
                    goto L_1369220;
                x3 = fin(g::f32_014657c8) - fin(at<float>(p12 + 16));
                if (1.0f >= x3)
                    goto L_1369224;
                w7 = g::u64_011e40b0;
                p13 = 18759856;
                n28 = 0;
                for (;;)
                {
                    tick(32);
                    if (w7 == 0x100000006ull)
                        goto L_136921c;
                    if (n28 + 1 >= 3)
                        break;
                    w7 = at<uint64_t>(p13 + 64);
                    p13 += 64;
                    n28 += 1;
                }
                p8 = g::i32_014664b0;
            }
            if ((uint32_t)(at<int32_t>(p8) - 5) < 2u)
            {
                n29 = at<int32_t>(p8 + 48);
                n30 = (uint32_t)0x100000006ull;
            }
            else
            {
                p14 = at<int32_t>(p8 + 28);
                at<int32_t>(p14 + 68) = at<int32_t>(p14 + 68) & 0xfffffffdu & 0xfffffffeu;
                at<int32_t>(p8) = 5;
                at<int32_t>(at<int32_t>(p8 + 28) + 64) = 0;
                n29 = at<int32_t>(p8 + 48);
                n30 = p14;
                n20 = 5;
            }
            if (n29 == 0)
                goto L_1369220;
            slot::dyn(n29, p8, n30, n20, n21, n22, n23, n24, n25, x4, x5, x6, x7, x8, x9, x10, x11, fr, x3, 0x13691f4u);
            goto L_1369220;
        }
        if (n2 != 0)
            goto L_1369220;
        n31 = n1 & 1;
        n32 = slot::SCRGetFirstObj(g::a_01465900, n1, 0, 0, 0, 0, 0, fr, x3, nd, 0x1368b10u);
        if (n32 == 0)
            n33 = 0;
        else
        {
            p15 = slot::GetLayoutClass(n32, fr, x12, nd, 0x1368b24u);
            tick(8);
            n33 = GetStageAreaNumberByPos(at<int32_t>(p15 + 308), x12, fr, x3);
        }
        if (n32 == 0)
            n34 = 0;
        else
        {
            n35 = 18760064;
            n34 = 0;
            n36 = 3;
            for (;;)
            {
                tick(32);
                p16 = at<int32_t>(n35);
                if (p16 != 0 && at<int32_t>(p16 + 12) == n33)
                {
                    n37 = at<int32_t>(p16 + 4) & 0x3ffffu;
                    p17 = n37 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p16 + 4 - n37));
                    if (p17 == 0)
                        n38 = 0;
                    else
                    {
                        if (p17 == at<int32_t>(g::a_001e0ed4))
                        {
                            p18 = at<int32_t>(n35);
                            n38 = 0;
                            goto L_1368bb0;
                        }
                        n38 = at<int32_t>(p17 + 12);
                    }
                    p18 = at<int32_t>(n35);
L_1368bb0:;
                    n39 = at<int32_t>(p18 + 4);
                    n40 = n39 & 0x3ffffu;
                    p19 = n40 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p18 + 4 - n40));
                    if (p19 == 0)
                        n41 = 0;
                    else if (p19 == at<int32_t>(g::a_001e0ed4))
                        n41 = 0;
                    else
                        n41 = at<int32_t>(p19 + 16) + (n39 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
                    if (n38 > 0)
                    {
                        if (n34 >= 64)
                            goto L_1368cd0;
                        p20 = n41;
                        n42 = n38 - 1;
                        n43 = (n34 << 2) + fr;
                        for (;;)
                        {
                            tick(32);
                            n44 = at<int32_t>(p20 + 68);
                            if (w3 != 0ull)
                            {
                                if ((n44 >> 4 & 7) != 7)
                                    goto L_1368cb4;
                            }
                            else if (!(w2 == at<uint64_t>((n44 >> 1 & 0x38u) + g::a_01466480)))
                                goto L_1368cb8;
                            n45 = n44 >> 2;
                            if (n31 == 0)
                            {
                                n46 = n45 & 3;
                                if (n46 == 0)
                                    at<int32_t>(n43) = p20;
                                else
                                {
                                    if (n46 != 2)
                                        goto L_1368cb4;
                                    at<int32_t>(n43) = p20;
                                }
                            }
                            else
                            {
                                if ((n45 & 3) >= 2u)
                                    goto L_1368cb4;
                                at<int32_t>(n43) = p20;
                            }
                            n34 += 1;
                            n43 += 4;
L_1368cb4:;
L_1368cb8:;
                            if (n42 <= 0 || n34 >= 64)
                                break;
                            p20 += 80;
                            n42 -= 1;
                        }
                    }
                }
L_1368cd0:;
                if (n36 - 1 < 0)
                    break;
                n35 += 4;
                n36 -= 1;
            }
        }
        if (n34 == 0)
            goto L_1369220;
        n47 = slot::rand_(fr, x3, nd, 0x1368ce8u);
        if (n34 == 0)
            trap(0x1368cecu);
        p21 = at<int32_t>(fr + (irem(n47, n34) << 2));
        n48 = at<uint8_t>((uint32_t)((uint64_t)((int64_t)(w1 & 0x1800000000000000ull) >> g::i32_011e40a8 & 0x3fu)) + p21 + 69);
        if (at<int32_t>(p21 + 64) != 0)
            goto L_1369220;
        tick(8);
        n49 = gamecore_sub_01368050(p21, 1, 0, 0, 0, g::a_0136a388, x3, (float)n48, fr);
        g::i32_014664b0 = n49;
L_136921c:;
    }
    else
    {
        p22 = g::i32_014664b0;
        if (p22 != 0)
        {
            if ((uint32_t)(at<int32_t>(p22) - 5) < 2u)
            {
                n50 = at<int32_t>(p22 + 48);
                n51 = n1;
            }
            else
            {
                p23 = at<int32_t>(p22 + 28);
                at<int32_t>(p23 + 68) = at<int32_t>(p23 + 68) & 0xfffffffdu & 0xfffffffeu;
                at<int32_t>(p22) = 5;
                at<int32_t>(at<int32_t>(p22 + 28) + 64) = 0;
                n50 = at<int32_t>(p22 + 48);
                n52 = p23;
                n51 = 5;
            }
            if (n50 != 0)
                slot::dyn(n50, p22, n52, n51, p22, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x3, 0x1368ad8u);
        }
    }
L_1369220:;
L_1369224:;
    return x3;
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
    uint32_t p1{}, nd{}, p2{}, n11{}, p3{}, n15{}, p4{}, p5{}, p6{}, n19{}, p7{}, p8{}, p9{}, p10{}, p11{}, n29{}, p12{}, p13{}, n33{}, p14{};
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
                n8 = slot::bgmChkStandbyComplete(at<int32_t>(p1 + 24), fr, x1, nd, 0x1369628u);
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
                z2c::bgmPlay(n10, 0.0f);
                tick(8);
                z2c::bgmChangeVol(at<int32_t>(p1 + 24), at<float>(p1 + 52), at<float>(at<int32_t>(p1 + 28) + 36));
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
                    z2c::bgmChangeVol(at<int32_t>(p1 + 24), x16 * (float)asint(at<float>(p9 + 4)), at<float>(p9 + 8));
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
                z2c::bgmStop(at<int32_t>(p1 + 24), p1 + 12, at<float>(p1 + 36));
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

// CreateWindThread (0x136ab40)
int32_t CreateWindThread(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n3 = createScriptObj(g::a_0136ab80, n1, n2, 4096, 0, 1, 0, 0, sp, x1);
    r_f0 = x1;
    return n3;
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
    const int32_t n14 = z2c::get_main_cameraman();
    const int32_t n15 = slot::get_game_camera(n14, xd, nd, 0x136b370u);
    tick(8);
    z2c::end_stream_lws_movie_playing_game_camera(n15);
    tick(8);
    int32_t n16 = activedemoflowDemoEnd();
    const int32_t n17 = p1->i32_0008;
    if (n17 == 0)
        return n16;
    n16 = slot::dyn(n17, n17, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x136b394u);
    return n16;
}

// demo_brige_resetHorseParent (0x136b498)
int32_t demo_brige_resetHorseParent(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x136b4acu);
    float x1{};
    const int32_t n8 = slot::nico_ResetPlayerHorseRidingControl(n7, sp, x1, nd, 0x0u);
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
    const int32_t n8 = slot::nico_resetHorseRidingStatusForHorse(n7, sp, x1, nd, 0x0u);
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
    slot::nico_ResetPlayerHorseRidingControl(n7, fr, xd, nd, 0x136b574u);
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

// gamecore_sub_0136B5F8 (0x136b5f8)
float gamecore_sub_0136B5F8(gptr<S7383> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    float xd{}, x9{};
    uint32_t nd{}, p2{}, p3{}, p4{};
    n8 = p1->p_0090;
    if (n8 == 0)
        n9 = p1->i16_00a8;
    else if (p1->i32_009c != 0)
        n9 = p1->i16_00a8;
    else
    {
        slot::isysRequestDeleteObj(n8, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x136b628u);
        n9 = p1->i16_00a8;
    }
    p1->p_0090 = 0;
    p1->i32_009c = 0;
    if (n9 != 0)
    {
        tick(8);
        z2c::EndArrowWater(p1->p_0094);
    }
    slot::isysRequestDeleteObj(p1->p_0094, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, x9, nd, 0x136b648u);
    if (p1 == 0)
        return x9;
    n10 = g::i32_011e56d4;
    if (n10 == 0)
        n11 = 0;
    else
    {
        p2 = n10;
        p3 = 0;
        while (p2 != (uint32_t)p1)
        {
            tick(32);
            n12 = at<int32_t>(p2 + 192);
            if (n12 == 0)
            {
                n11 = 0;
                goto L_136b6c8;
            }
            p3 = p2;
            p2 = n12;
        }
        if (p3 != 0)
        {
            at<int32_t>(p3 + 192) = p1->i32_00c0;
            n10 = g::i32_011e56d4;
        }
        if (n10 != (uint32_t)p1)
            n13 = g::i32_011e56d8;
        else
        {
            g::i32_011e56d4 = p1->i32_00c0;
            n13 = g::i32_011e56d8;
        }
        if (n13 == (uint32_t)p1)
            g::i32_011e56d8 = p3;
        at<int32_t>(18765520) = at<int32_t>(18765520) - 1;
        n11 = 1;
    }
L_136b6c8:;
    if (n11 == 0)
        return x9;
    if (p1 != 0)
    {
        p4 = g::i32_011e56e4;
        if (p4 == 0)
            g::i32_011e56e0 = p1;
        else
            at<int32_t>(p4 + 192) = p1;
        p1->i32_00c0 = 0;
        g::i32_011e56e4 = p1;
        at<int32_t>(18765532) = at<int32_t>(18765532) + 1;
    }
    p1->p_0094 = 0;
    return x9;
}

// gamecore_sub_0136D940 (0x136d940)
void gamecore_sub_0136D940(gptr<S1722> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{};
    slot::GetGeometryPointerPosition(fr + 80, n1, fr, xd, nd, 0x136d978u);
    n2 = p1->p_0094;
    p1->f32_00b4 = at<float>(fr + 84);
    slot::SetLayoutObjAccessSwitchThisObjOnly(n2, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x136d990u);
    slot::SetGeometryPointerNodePosState(fr + 16, p1->p_0094, 0, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x136d9acu);
    slot::GetStabYRotQuaternion(fr, p1, fr, xd, nd, 0x136d9b8u);
    tick(8);
    n3 = _SCRSetupLWS(at<int32_t>(linked<0x136d9b8u, 0x136d9bcu>()), 0, fr + 80, g::a_001e0f40, 0, fr, xd);
    tick(8);
    _SCRStartLWS(n3, -1, 3, 0, fr);
    n4 = p1->p_0090;
    p1->i16_00a6 = 1;
    p1->i32_004c = -1;
    if (n4 != 0)
    {
        if (p1->i32_009c != 0)
        {
            p1->p_0090 = 0;
            goto L_136da18;
        }
        slot::isysRequestDeleteObj(n4, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x136da14u);
    }
    p1->p_0090 = 0;
L_136da18:;
    p1->i32_009c = 0;
    tick(8);
    n5 = _SCRSetupLWS(at<int32_t>(linked<0x136da18u, 0x136da2cu>()), fr + 16, g::a_001e0fd0, g::a_001e0f40, 0, fr, xd);
    p1->p_0090 = n5;
    tick(8);
    _SCRStartLWS(n5, -1, 5, 0, fr);
}

// arrowFilter (0x136dfe0)
int32_t arrowFilter(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x136dff0u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0x7c000000ull;
    const uint64_t w3 = w1 & 0xf80000000ull;
    if (w2 != 0x4000000ull && w2 != 0x64000000ull && w2 != 0x68000000ull && w2 != 0x6c000000ull)
    {
        if (w2 == 0x24000000ull || w3 == 0x200000000ull || w3 == 0xb80000000ull || w3 == 0x300000000ull || w3 == 0x500000000ull || w3 == 0x380000000ull || w3 == 0x280000000ull)
            return 0;
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
            return 1;
    }
    return 0;
}

// allArrowRelease (0x136e340)
void allArrowRelease(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = g::i32_011e56d4;
    if (n8 == 0)
        return;
    uint32_t p1 = n8;
    for (;;)
    {
        tick(32);
        const int32_t n9 = at<int32_t>(p1 + 192);
        tick(8);
        gamecore_sub_0136B5F8(p1, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
        if (n9 == 0)
            return;
        p1 = n9;
    }
}

// arrowObjThrustParent (0x136e380)
void arrowObjThrustParent(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p1{}, p2{}, p3{}, nd{};
    int32_t n2{}, n3{}, n4{};
    float xd{};
    p1 = g::i32_011e56d4;
    if (p1 != 0)
    {
        n2 = at<int32_t>(p1 + 148);
        for (;;)
        {
            p2 = at<int32_t>(p1 + 192);
            p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x136e3d0u);
            if (at<int32_t>(p3 + 292) != 0)
            {
                n3 = slot::GetGeometryPointerObject(p3 + 192, xd, nd, 0x136e3e4u);
                if (n1 == n3)
                {
                    n4 = at<int16_t>(p1 + 160);
                    if (n4 == 2)
                        break;
                    if (n4 != 5)
                        goto L_136e414;
                    at<float>(p1 + 152) = 1.8e+02f;
L_136e404:;
                    return;
                }
            }
L_136e414:;
            if (p2 == 0)
                goto L_136e41c;
            p1 = p2;
            n2 = at<int32_t>(p2 + 148);
        }
        at<float>(p1 + 152) = 1.8e+02f;
        goto L_136e404;
    }
L_136e41c:;
}

// getArrowObjParent (0x136e448)
int32_t getArrowObjParent(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p1{}, p2{}, p3{}, nd{};
    int32_t n3{}, n2{}, n4{}, n5{};
    float xd{};
    p1 = g::i32_011e56d4;
    if (p1 == 0)
        return 0;
    n3 = at<int32_t>(p1 + 148);
    n2 = 0;
    for (;;)
    {
        p2 = at<int32_t>(p1 + 192);
        p3 = slot::GetLayoutClass(n3, fr, xd, nd, 0x136e490u);
        if (at<int32_t>(p3 + 292) != 0)
        {
            n4 = slot::GetGeometryPointerObject(p3 + 192, xd, nd, 0x136e4a4u);
            if (n1 != n4)
                goto L_136e4c8;
            n5 = at<int16_t>(p1 + 160);
            if (n5 == 2)
                n2 += 1;
            else
            {
                if (n5 != 5)
                    goto L_136e4c8;
                n2 += 1;
            }
        }
L_136e4c8:;
        if (p2 == 0)
            return n2;
        p1 = p2;
        n3 = at<int32_t>(p2 + 148);
    }
}

// gamecore_sub_0136E5F8 (0x136e5f8)
void gamecore_sub_0136E5F8(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetLayoutClass(at<int32_t>(p1 + 148), fr, xd, nd, 0x136e608u);
    slot::UpdateLayoutClassPastGeometry(n1, sp, xd, nd, 0x0u);
}

// gamecore_sub_0136E6B0 (0x136e6b0)
int32_t gamecore_sub_0136E6B0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n9 = slot::ClipCollisionVariableXZSurface(fr, n2, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x136e6c8u);
    if (n9 == 0)
        return n9;
    slot::CopyGeometryPointer(n1, fr, xd, nd, 0x136e6dcu);
    return 1;
}

// gamecore_sub_0136E6F0 (0x136e6f0)
void gamecore_sub_0136E6F0(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p1->p_0098 = 0;
    uint32_t nd{};
    float xd{};
    slot::SetLayoutObjAccessSwitchThisObjOnly(p1->p_0094, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x136e710u);
    const int32_t n7 = p1->i32_004c;
    if (n7 == 1)
    {
        const int32_t n8 = p1->i32_0048;
        if (n8 == 4 || n8 == 6)
            p1->i16_00a0 = 2;
        else if (n8 != 7)
        {
            if (n8 == 5)
                p1->i16_00a0 = n8;
        }
        else
            p1->i16_00a0 = 4;
    }
    else
    {
        if (n7 >= 2)
        {
            if (n7 != 2)
                return;
        }
        else if (n7 != 0)
            return;
        p1->i16_00a0 = 1;
    }
}

// SCRFuncBirdSetAttainPosForPathData (0x136e8c8)
int32_t SCRFuncBirdSetAttainPosForPathData(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    n4 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136e904u);
    p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x136e910u);
    p2 = getPathInfo(n4 + 16);
    n5 = getPointDataFromEvent(n4 + 16, n2, fr + 16);
    at<int32_t>(fr) = n5;
    n6 = getPointDataFromEvent(n4 + 16, n3, fr + 20);
    n7 = at<int32_t>(fr);
    at<int32_t>(fr + 4) = n6;
    if (n7 != 0)
    {
        if (n6 != 0)
        {
            n8 = 0;
            p3 = fr;
            for (;;)
            {
                p4 = fr + 16 + (n8 << 2);
                n9 = getConnectLineArray(at<int32_t>(p2 + 4), at<int32_t>(p4));
                p5 = getLineData(at<int32_t>(p2 + 8), at<int16_t>(n9));
                if (p5 == 0)
                    return p5;
                n10 = at<int16_t>(p5);
                if (at<int32_t>(p4) == n10)
                    n10 = at<int16_t>(p5 + 2);
                n11 = getPointData(at<int32_t>(p2 + 4), n10);
                p6 = at<int32_t>(p3);
                p7 = at<int32_t>(p1 + 308);
                x1 = at<float>(p6 + 4);
                x2 = at<float>(p6 + 8);
                x3 = at<float>(p6 + 12);
                x4 = at<float>(p7 + 4);
                x5 = at<float>(p7 + 8);
                x6 = at<float>(p7 + 12);
                p8 = fr + 48;
                at<float>(p8) = fin(at<float>(p6)) - fin(at<float>(p7));
                at<float>(p8 + 4) = fin(x1) - fin(x4);
                at<float>(p8 + 8) = fin(x2) - fin(x5);
                at<float>(p8 + 12) = fin(x3) - fin(x6);
                p9 = at<int32_t>(p3);
                x7 = at<float>(n11 + 4);
                x8 = at<float>(n11 + 8);
                x9 = at<float>(n11 + 12);
                x10 = at<float>(p9 + 4);
                x11 = at<float>(p9 + 8);
                x12 = at<float>(p9 + 12);
                p10 = fr + 64;
                at<float>(p10) = fin(at<float>(n11)) - fin(at<float>(p9));
                at<float>(p10 + 4) = fin(x7) - fin(x10);
                at<float>(p10 + 8) = fin(x8) - fin(x11);
                at<float>(p10 + 12) = fin(x9) - fin(x12);
                p11 = fr + 48;
                x13 = fin(at<float>(p11));
                x14 = fin(at<float>(p11 + 4));
                x15 = fin(at<float>(p11 + 8));
                x16 = at<float>(p11 + 12);
                x17 = frsqrt(1.0f, 1.0f * (x13 * x13) + 1.0f * (x14 * x14) + 1.0f * (x15 * x15));
                p12 = fr + 48;
                at<float>(p12) = x13 * x17;
                at<float>(p12 + 4) = x14 * x17;
                at<float>(p12 + 8) = x15 * x17;
                at<float>(p12 + 12) = x16;
                p13 = fr + 64;
                x18 = fin(at<float>(p13));
                x19 = fin(at<float>(p13 + 4));
                x20 = fin(at<float>(p13 + 8));
                x21 = at<float>(p13 + 12);
                x22 = frsqrt(1.0f, 1.0f * (x18 * x18) + 1.0f * (x19 * x19) + 1.0f * (x20 * x20));
                p14 = fr + 64;
                at<float>(p14) = x18 * x22;
                at<float>(p14 + 4) = x19 * x22;
                at<float>(p14 + 8) = x20 * x22;
                at<float>(p14 + 12) = x21;
                p15 = fr + 48;
                p16 = fr + 64;
                x23 = 0.0f + 1.0f;
                x24 = fin(at<float>(p15 + 4)) * fin(at<float>(p16 + 4));
                at<float>(p3 + 32) = asfloat((uint32_t)(asint(0.0f + fin(at<float>(p15)) * fin(at<float>(p16)) + x23 * x24 + x23 * (fin(at<float>(p15 + 8)) * fin(at<float>(p16 + 8)))) | 0));
                if (n8 + 1 >= 2)
                    break;
                n8 += 1;
                p3 += 4;
            }
            n12 = at<int32_t>(fr + 4);
            if (!(fin(at<float>(fr + 36)) < fin(at<float>(fr + 32))))
            {
                n6 = setAttainmentPos(n4 + 16, n12);
                goto L_136ea98;
            }
            n7 = at<int32_t>(fr);
        }
        n6 = setAttainmentPos(n4 + 16, n7);
        return n6;
    }
L_136ea98:;
    return n6;
}

// SCRFuncBirdSetLandingPos (0x136eb78)
uint64_t SCRFuncBirdSetLandingPos(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136eb98u);
    const int32_t n5 = getPointPosFromEvent(n4 + 16, n2, fr);
    if (n5 == 0)
        return sx64(n5);
    const int32_t n6 = getPointPosFromEvent(n4 + 16, n3, fr + 16);
    if (n6 == 0)
        return sx64(n6);
    const float x1 = at<float>(fr + 4);
    const float x2 = at<float>(fr + 8);
    const float x3 = at<float>(fr + 12);
    const float x4 = at<float>(fr + 20);
    const float x5 = at<float>(fr + 24);
    const float x6 = at<float>(fr + 28);
    at<float>(fr + 32) = fin(at<float>(fr)) - fin(at<float>(fr + 16));
    at<float>(fr + 36) = fin(x1) - fin(x4);
    at<float>(fr + 40) = fin(x2) - fin(x5);
    at<float>(fr + 44) = fin(x3) - fin(x6);
    at<int32_t>(fr + 36) = 0;
    const float x7 = fin(at<float>(fr + 32));
    const float x8 = fin(at<float>(fr + 36));
    const float x9 = fin(at<float>(fr + 40));
    const float x10 = at<float>(fr + 44);
    const float x11 = frsqrt(1.0f, 1.0f * (x7 * x7) + 1.0f * (x8 * x8) + 1.0f * (x9 * x9));
    at<float>(fr + 32) = x7 * x11;
    at<float>(fr + 36) = x8 * x11;
    at<float>(fr + 40) = x9 * x11;
    at<float>(fr + 44) = x10;
    at<float>(fr + 44) = 1.0f;
    return setAttainmentPosAndDir(n4 + 16, fr, fr + 32);
}

// SCRFuncBirdInitRotMode (0x136ec38)
uint32_t SCRFuncBirdInitRotMode(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136ec48u);
    at<int32_t>(p1 + 16848) = 1;
    return p1;
}

// SCRBirdStartBreath (0x136ef58)
int32_t SCRBirdStartBreath(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0136f238);
}

// SCRBirdStopBreath (0x136ef78)
int32_t SCRBirdStopBreath(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0136f268);
}

// SCRBirdStartFlap (0x136ef98)
int32_t SCRBirdStartFlap(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0136f298);
}

// SCRFuncBirdSetAttainNearPosForPathData (0x136efb8)
int32_t SCRFuncBirdSetAttainNearPosForPathData(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136efe0u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x136efecu);
    const int32_t n5 = getPointDataFromEvent(n4 + 16, n2, fr + 16);
    at<int32_t>(fr) = n5;
    int32_t n6 = getPointDataFromEvent(n4 + 16, n3, fr + 20);
    const uint32_t p2 = at<int32_t>(fr);
    at<int32_t>(fr + 4) = n6;
    if (p2 != 0)
    {
        if (n6 == 0)
        {
            n6 = setAttainmentPos(n4 + 16, p2);
            return n6;
        }
        const uint32_t p3 = at<int32_t>(p1 + 308);
        const float x1 = fin(at<float>(p2)) - fin(at<float>(p3));
        const float x2 = fin(at<float>(p2 + 8)) - fin(at<float>(p3 + 8));
        const float x3 = fin(at<float>(n6)) - fin(at<float>(p3));
        const float x4 = fin(at<float>(n6 + 8)) - fin(at<float>(p3 + 8));
        if (fin(asfloat((uint32_t)(asint(x1 * x1 + x2 * x2) | 0))) < fin(asfloat((uint32_t)(asint(x3 * x3 + x4 * x4) | 0))))
        {
            n6 = setAttainmentPos(n4 + 16, p2);
            return n6;
        }
        n6 = setAttainmentPos(n4 + 16, n6);
    }
    return n6;
}

// SCRConditionBirdPassingEachOther (0x136f0c0)
int32_t SCRConditionBirdPassingEachOther(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136f0d0u);
    const float x1 = at<float>(p1 + 16856);
    int32_t n2{};
    if (fin(x1) < fin(at<float>(p1 + 16852)))
    {
        n2 = 1;
        r_f0 = x1;
        return n2;
    }
    n2 = 0;
    r_f0 = x1;
    return n2;
}

// SCRConditionBirdBeginningApproaching (0x136f0f8)
int32_t SCRConditionBirdBeginningApproaching(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136f108u);
    const float x1 = at<float>(p1 + 16856);
    int32_t n2{};
    if (fin(at<float>(p1 + 16852)) < fin(x1))
    {
        n2 = 1;
        r_f0 = x1;
        return n2;
    }
    n2 = 0;
    r_f0 = x1;
    return n2;
}

// SCRFuncBirdSetAttainFarPosForPathData (0x136f130)
int32_t SCRFuncBirdSetAttainFarPosForPathData(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136f158u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x136f164u);
    const int32_t n5 = getPointDataFromEvent(n4 + 16, n2, fr + 16);
    at<int32_t>(fr) = n5;
    int32_t n6 = getPointDataFromEvent(n4 + 16, n3, fr + 20);
    const uint32_t p2 = at<int32_t>(fr);
    at<int32_t>(fr + 4) = n6;
    if (p2 != 0)
    {
        if (n6 == 0)
        {
            n6 = setAttainmentPos(n4 + 16, p2);
            return n6;
        }
        const uint32_t p3 = at<int32_t>(p1 + 308);
        const float x1 = fin(at<float>(p2)) - fin(at<float>(p3));
        const float x2 = fin(at<float>(p2 + 8)) - fin(at<float>(p3 + 8));
        const float x3 = fin(at<float>(n6)) - fin(at<float>(p3));
        const float x4 = fin(at<float>(n6 + 8)) - fin(at<float>(p3 + 8));
        if (fin(asfloat((uint32_t)(asint(x3 * x3 + x4 * x4) | 0))) < fin(asfloat((uint32_t)(asint(x1 * x1 + x2 * x2) | 0))))
        {
            n6 = setAttainmentPos(n4 + 16, p2);
            return n6;
        }
        n6 = setAttainmentPos(n4 + 16, n6);
    }
    return n6;
}

// gamecore_sub_0136F238 (0x136f238)
int32_t gamecore_sub_0136F238(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136f248u);
    const int32_t n2 = at<int32_t>(p1 + 16816);
    return _SCRStartLWS(n2, -1, 4, 0, sp);
}

// gamecore_sub_0136F268 (0x136f268)
int32_t gamecore_sub_0136F268(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136f278u);
    const int32_t n2 = at<int32_t>(p1 + 16816);
    return _SCRStartLWS(n2, -1, 1, 0, sp);
}

// gamecore_sub_0136F2A0 (0x136f2a0)
void gamecore_sub_0136F2A0(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 416;
    uint64_t w6{}, w7{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    float xd{};
    uint32_t p1{};
    w6 = at<un64>(g::a_01468438);
    w7 = at<un64>(g::a_01468440);
    at<un64>(fr) = at<un64>(g::a_01468430);
    at<un64>(fr + 8) = w6;
    at<un64>(fr + 16) = w7;
    at<int32_t>(fr + 324) = 0;
    if (n1 > 0)
    {
        n2 = 0;
        n3 = g::a_01468430;
        for (;;)
        {
            tick(32);
            tick(8);
            n4 = mcGetInfo(n2, 0ull, sx64(n3), w1, w2, w3, w4, w5, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
            if (n4 != 0)
                n1 = n1 >> 1;
            else
            {
                if ((n1 & 1) != 0)
                {
                    n5 = 0;
                    for (;;)
                    {
                        tick(32);
                        tick(8);
                        n6 = mcReqGetDir(n2, 0ull, 0x1468448ull, sx64(n5), 5ull, sx64(fr + 32), sx64(fr + 320), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                        if (n6 != 0)
                            break;
                        n7 = at<int32_t>(fr + 320);
                        if (n7 > 0)
                        {
                            n8 = fr + 56;
                            n9 = 0;
                            for (;;)
                            {
                                tick(32);
                                p1 = fr;
                                n10 = at<int32_t>(fr);
                                n11 = 0;
                                for (;;)
                                {
                                    tick(32);
                                    tick(8);
                                    n12 = lib::strcmp(n10, n8);
                                    if (n12 == 0)
                                        goto L_136f3a4;
                                    if ((uint32_t)(n11 + 1) >= 6u)
                                        break;
                                    n10 = at<int32_t>(p1 + 4);
                                    p1 += 4;
                                    n11 += 1;
                                }
                                n7 = at<int32_t>(fr + 320);
                                if (n9 + 1 >= n7)
                                    goto L_136f3d0;
                                n8 += 56;
                                n9 += 1;
                            }
L_136f3a4:;
                            at<int32_t>(fr + 324) = 1;
                            goto L_136f3e4;
                        }
L_136f3d0:;
                        if (n7 != 5)
                            goto L_136f3d8;
                        n5 += n7;
                    }
                    n1 = n1 >> 1;
                    goto L_136f3dc;
                }
L_136f3d8:;
                n1 = n1 >> 1;
            }
L_136f3dc:;
            if (n1 <= 0)
                break;
            n2 += 1;
        }
    }
L_136f3e4:;
    tick(8);
    gstatBootMcSetExistIcoData(at<int32_t>(fr + 324));
}

// bootmccheckscript (0x136fd38)
void bootmccheckscript(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    float xd{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x136fd3cu, 0x136fd48u>()), 0, 0, n1, 0, n2, n3, n4, sp, xd);
}

// bootscelogoscript (0x136ff50)
float bootscelogoscript(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    float x1{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x136ff54u, 0x136ff60u>()), 0, 0, n1, n2, 0, n3, n4, sp, x1);
    return x1;
}

// SCRBossDebugDeath (0x136ff80)
int32_t SCRBossDebugDeath(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0136ffc0);
}

// SCRMammothBreaksWall (0x136ffa0)
int32_t SCRMammothBreaksWall(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, 20381696);
}

// gamecore_sub_0136FFC0 (0x136ffc0)
uint64_t gamecore_sub_0136FFC0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const uint32_t p1 = SCRGetBossWork(n1, fr);
    at<int32_t>(p1 + 68) = 0;
    tick(8);
    const uint32_t p2 = SCRGetBossWork(n1, fr);
    at<int32_t>(p2 + 236) = 1;
    const int32_t n2 = at<int32_t>(linked<0x136ffe8u, 0x136fff0u>());
    return scriptIntrSignal(n2, 0, 0, 0, 0, 0, 0, sp);
}

// gamecore_sub_01370000 (0x1370000)
int32_t gamecore_sub_01370000(uint32_t sp)
{
    const int32_t n1 = at<int32_t>(at<int32_t>(linked<0x1370004u, 0x1370010u>()) + 8);
    return _SCRStartLWS(n1, -1, 6, 0, sp);
}

// nico_IK_footPosCalc_AimPositionXZ (0x1373f90)
int32_t nico_IK_footPosCalc_AimPositionXZ(gptr<S7429> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    slot::gamecore_sub_01373520(fr, fr + 16, p1, fr, xd, nd, 0x1373fb8u);
    const gptr<S9919> p2 = p1->p_0018;
    const uint32_t n1 = p2->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    int32_t n3{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = at<int32_t>(n3) & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n4));
    int32_t n5{};
    if (p4 == 0)
        n5 = 0;
    else if (p4 == g::i32_001e0ed4)
        n5 = 0;
    else
        n5 = at<int32_t>(p4 + 16) + ((uint32_t)at<int32_t>(n3) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    float x1{};
    const int32_t n6 = slot::gamecore_sub_01372068(p1, 0, n5, fr + 16, 1, fr, x1, nd, 0x137409cu);
    r_f0 = x1;
    return n6;
}

// nico_IK_footPosCalcLeafDirectConnect_AimPositionXZ (0x13740b0)
int32_t nico_IK_footPosCalcLeafDirectConnect_AimPositionXZ(gptr<S7429> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    slot::gamecore_sub_01373520(fr, fr + 16, p1, fr, xd, nd, 0x13740d8u);
    const gptr<S9919> p2 = p1->p_0018;
    const uint32_t n1 = p2->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    int32_t n3{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = at<int32_t>(n3) & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n4));
    int32_t n5{};
    if (p4 == 0)
        n5 = 0;
    else if (p4 == g::i32_001e0ed4)
        n5 = 0;
    else
        n5 = at<int32_t>(p4 + 16) + ((uint32_t)at<int32_t>(n3) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    float x1{};
    const int32_t n6 = slot::gamecore_sub_01372068(p1, 1, n5, fr + 16, 1, fr, x1, nd, 0x13741bcu);
    r_f0 = x1;
    return n6;
}

// nico_neckFitToParentInvDirIK (0x1374d98)
void nico_neckFitToParentInvDirIK(gptr<S7440> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(p1->i32_0000, xd, nd, 0x1374dbcu);
    if (at<int32_t>(p2 + 292) == 0)
        return;
    const int32_t n1 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x1374dd4u);
    const int32_t n2 = GetGeometryPointerObjectParentNodeId(p2 + 192);
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x1374decu);
    if (p3 == 0 || n2 == -1)
        return;
    const int32_t n3 = at<int32_t>((n2 << 6) + at<int32_t>(at<int32_t>(p3 + 856) + 8) + 56);
    if (n3 == -1)
        return;
    const uint32_t p4 = (n3 << 4) + at<int32_t>(p3 + 340);
    const int32_t n4 = at<int32_t>((p1->i32_0014 << 6) + (uint32_t)p1->p_0010->i32_0008 + 56);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, -32768, g::a_001e0fa0, fr, xd, nd, 0x1374e50u);
    const float x1 = fin(at<float>(p4));
    const float x2 = fin(at<float>(p4 + 4));
    const float x3 = fin(at<float>(p4 + 8));
    const float x4 = fin(at<float>(p4 + 12));
    const float x5 = fin(at<float>(fr + 16));
    const float x6 = fin(at<float>(fr + 20));
    const float x7 = fin(at<float>(fr + 24));
    const float x8 = fin(at<float>(fr + 28));
    at<float>(fr) = x5 * x4 + x1 * x8 + (x6 * x3 - x2 * x7);
    at<float>(fr + 4) = x6 * x4 + x2 * x8 + (x7 * x1 - x3 * x5);
    at<float>(fr + 8) = x7 * x4 + x3 * x8 + (x5 * x2 - x1 * x6);
    at<float>(fr + 12) = x4 * x8 - (x1 * x5 + x2 * x6 + x3 * x7);
    const uint32_t p5 = (n4 << 4) + p1->i32_000c;
    const float x9 = at<float>(p5 + 4);
    const float x10 = at<float>(p5 + 8);
    const float x11 = at<float>(p5 + 12);
    const float x12 = 0.0f - 1.0f;
    at<float>(fr + 32) = fin(at<float>(p5)) * x12;
    at<float>(fr + 36) = fin(x9) * x12;
    at<float>(fr + 40) = fin(x10) * x12;
    at<float>(fr + 44) = x11;
    const uint32_t p6 = (p1->i32_0014 << 4) + p1->i32_0004;
    const float x13 = fin(at<float>(fr + 32));
    const float x14 = fin(at<float>(fr + 36));
    const float x15 = fin(at<float>(fr + 40));
    const float x16 = fin(at<float>(fr + 44));
    const float x17 = fin(at<float>(fr));
    const float x18 = fin(at<float>(fr + 4));
    const float x19 = fin(at<float>(fr + 8));
    const float x20 = fin(at<float>(fr + 12));
    at<float>(p6) = x17 * x16 + x13 * x20 + (x18 * x15 - x14 * x19);
    at<float>(p6 + 4) = x18 * x16 + x14 * x20 + (x19 * x13 - x15 * x17);
    at<float>(p6 + 8) = x19 * x16 + x15 * x20 + (x17 * x14 - x13 * x18);
    at<float>(p6 + 12) = x16 * x20 - (x13 * x17 + x14 * x18 + x15 * x19);
}

// getPinAttackIKWorkSize (0x1375000)
int32_t getPinAttackIKWorkSize(gptr<S3757> p1)
{
    const int32_t n1 = GetCharacterClassInitParamNbOptionNodes(p1);
    return n1 << 6;
}

// initPinAttackIKWork (0x1375020)
uint64_t initPinAttackIKWork(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1375034u);
    int32_t n3 = at<int32_t>(at<int32_t>(p1 + 856) + 32);
    if (n3 <= 0)
        return sx64(p1);
    uint32_t p2 = n2;
    q128 q2{};
    for (;;)
    {
        at<q128>(p2) = at<q128>(g::a_001e0fd0);
        q128 q1 = at<q128>(g::a_001e0f90);
        at<float>(p2 + 56) = -1.0f;
        at<q128>(p2 + 16) = q1;
        at<float>(p2 + 52) = -1.0f;
        at<int32_t>(p2 + 48) = -1;
        at<int32_t>(p2 + 60) = 0;
        q2 = at<q128>(g::a_001e0fd0);
        at<q128>(p2 + 32) = q2;
        if (n3 - 1 == 0)
            break;
        n3 -= 1;
        p2 += 64;
    }
    return q2.lo;
}

// SCRSetCharacterObjPinAttackIKTargetInfo (0x13750a8)
uint64_t SCRSetCharacterObjPinAttackIKTargetInfo(int32_t n1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13750d4u);
    const uint32_t p2 = linked<0x13750dcu, 0x13750e4u>();
    uint32_t p3{};
    int32_t n6{};
    if (g::i32_001e0ed4 == p2)
    {
        p3 = 0;
        n6 = 1966080;
    }
    else
    {
        n6 = at<int32_t>(p1 + 4352);
        if (n6 != at<int32_t>(p2))
            p3 = 0;
        else
        {
            n6 = (n2 & 0xfffeffffu) << 6;
            p3 = at<int32_t>(p1 + 4368) + n6;
        }
    }
    if (p3 == 0)
        return sx64(n6);
    const int32_t n7 = n4 == 0 ? int32_t(-1) : int32_t((uint32_t)at<int32_t>(n4) >> 18 & 0xfffu);
    at<int32_t>(p3 + 48) = n7;
    at<int32_t>(p3 + 60) = n5;
    q128 q1 = at<q128>(n3);
    at<q128>(p3 + 32) = q1;
    return q1.lo;
}

// gamecore_sub_01375160 (0x1375160)
uint64_t gamecore_sub_01375160(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1375170u);
    return at<uint64_t>(n2) >> 46 & 1ull;
}

// GetVolumeClippedTargetPos (0x1375188)
void GetVolumeClippedTargetPos(gptr<S7448> p1, int32_t n1, gptr<S7449> p2, gptr<S1724> p3, uint32_t sp)
{
    const uint32_t fr = sp - 288;
    uint32_t nd{}, p6{}, p7{}, p4{}, p5{};
    float xd{}, x1{}, x2{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n10{}, n13{}, n14{}, n15{};
    uint64_t w4{}, w5{}, w6{}, w1{}, w2{}, w3{};
    n2 = slot::GetCharacterClass(n1, xd, nd, 0x13751c4u);
    n3 = (uint32_t)p2->i32_0000 >> 18 & 0xfffu;
    if (n3 >= 0)
    {
        tick(8);
        n4 = GetJudgeVolumeClassObjectGroupById(n2 + 672, n3);
        n5 = slot::isysGroupForFirst(n4, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1375204u);
        n6 = 1;
        x1 = 0.0f;
        n7 = 0;
        for (;;)
        {
            tick(32);
            if (n5 == 0)
            {
                n8 = p3;
                break;
            }
            n7 = at<int32_t>(n5);
            tick(8);
            n9 = ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(fr + 96, n7, p3, fr, xd);
            if (n9 != 0)
            {
                p1->q_0000 = p3->q_0000;
                p6 = fr + 96;
                p7 = fr;
                for (;;)
                {
                    tick(32);
                    w4 = at<uint64_t>(p6 + 8);
                    w5 = at<uint64_t>(p6 + 16);
                    w6 = at<uint64_t>(p6 + 24);
                    at<uint64_t>(p7) = at<uint64_t>(p6);
                    at<uint64_t>(p7 + 8) = w4;
                    at<uint64_t>(p7 + 16) = w5;
                    at<uint64_t>(p7 + 24) = w6;
                    if (p6 + 32 == fr + 192)
                    {
                        n8 = (uint32_t)w4;
                        n11 = (uint32_t)w5;
                        n12 = (uint32_t)w6;
                        goto L_137530c;
                    }
                    p6 += 32;
                    p7 += 32;
                }
            }
            slot::ClipJudgeVolumeInfo(fr + 192, fr + 96, p3, fr, x2, nd, 0x1375224u);
            if (n6 == 0)
            {
                if (fin(x2) >= fin(x1))
                {
                    n10 = 0;
                    goto L_1375248;
                }
            }
            else
                n6 = 0;
            n10 = 1;
L_1375248:;
            if (n10 != 0)
            {
                p1->q_0000 = at<q128>(fr + 192);
                p4 = fr + 96;
                p5 = fr;
                for (;;)
                {
                    tick(32);
                    w1 = at<uint64_t>(p4 + 8);
                    w2 = at<uint64_t>(p4 + 16);
                    w3 = at<uint64_t>(p4 + 24);
                    at<uint64_t>(p5) = at<uint64_t>(p4);
                    at<uint64_t>(p5 + 8) = w1;
                    at<uint64_t>(p5 + 16) = w2;
                    at<uint64_t>(p5 + 24) = w3;
                    if (p4 + 32 == fr + 192)
                    {
                        x1 = x2;
                        break;
                    }
                    p4 += 32;
                    p5 += 32;
                }
            }
            n5 = slot::isysGroupForNext(n5, xd, nd, 0x13752a4u);
        }
L_137530c:;
        if (n7 == 0)
            return;
        slot::isysGroupForExit(n7, 0, n8, n11, n12, n13, n14, n15, fr, xd, nd, 0x137531cu);
        return;
    }
    p1->q_0000 = p3->q_0000;
}

// nico_IK_getParentPoint (0x1375348)
uint64_t nico_IK_getParentPoint(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(at<int32_t>(n1), fr, xd, nd, 0x1375358u);
    float x1{};
    slot::GetGeometryPointerPosition(18767296, n2 + 192, fr, x1, nd, 0x1375368u);
    q128 q1 = g::q_001e0fd0;
    g::q_011e5dd0 = q1;
    r_f0 = x1;
    return q1.lo;
}

// nico_IK_getAddSubPosition (0x1375390)
int32_t nico_IK_getAddSubPosition(gptr<S3773> p1, gptr<S7450> p2, gptr<S7451> p3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n1 = p2->i32_0000;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13753c0u);
    const int32_t n3 = p2->i32_0014;
    uint32_t p4{};
    if (n3 <= 0)
        p4 = p2->i32_0010;
    else
    {
        if ((n3 & 0x10000u) != 0)
        {
            const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x13753f8u);
            const int32_t n5 = slot::GetCharacterClassOptionNodeLocalQuaternionPos(fr, p1, n4, n3 & 0xfffeffffu, xd, nd, 0x1375410u);
            return n5;
        }
        p4 = p2->i32_0010;
    }
    const uint32_t p5 = (n3 << 6) + at<int32_t>(p4 + 8);
    const float x1 = at<float>(p5 + 20);
    const float x2 = at<float>(p5 + 24);
    const float x3 = at<float>(p5 + 28);
    const uint32_t p6 = n2 + 144;
    const float x4 = at<float>(p6 + 4);
    const float x5 = at<float>(p6 + 8);
    const uint32_t p7 = fr + 16;
    at<float>(p7) = fin(at<float>(p5 + 16)) * fin(at<float>(p6));
    at<float>(p7 + 4) = fin(x1) * fin(x4);
    at<float>(p7 + 8) = fin(x2) * fin(x5);
    at<float>(p7 + 12) = x3;
    const uint32_t n6 = p2->i32_0004;
    const uint32_t p8 = (p2->i32_0014 << 4) + n6;
    const float x6 = fin(p3->f32_0000);
    const float x7 = fin(p3->f32_0004);
    const float x8 = fin(p3->f32_0008);
    const float x9 = fin(p3->f32_000c);
    const uint32_t p9 = fr + 16;
    const float x10 = at<float>(p9 + 4);
    const float x11 = at<float>(p9 + 8);
    const float x12 = 0.0f + 1.0f;
    const float x13 = 0.0f + 1.0f;
    const float x14 = 0.0f + 1.0f;
    const float x15 = fin(at<float>(p8 + 12));
    const float x16 = fin(at<float>(p8 + 4)) * x14;
    const float x17 = fin(at<float>(p8 + 8)) * x12;
    const float x18 = fin(at<float>(p8)) * x13;
    const float x19 = x16 + 0.0f * 0.0f;
    const float x20 = x17 + 0.0f * 0.0f;
    const float x21 = x18 + 0.0f * 0.0f;
    const float x22 = x16 + x19 * x12;
    const float x23 = x17 + x20 * x13;
    const float x24 = x18 + x21 * x14;
    const float x25 = x19 * x22;
    const float x26 = x20 * x23;
    const float x27 = x21 * x24;
    const float x28 = x20 * x24;
    const float x29 = x21 * x22;
    const float x30 = x19 * x23;
    p1->f32_0000 = (x12 - (x26 * x14 + x25 * x12)) * x6 + ((x29 + x23 * x15) * x14 + 0.0f * 0.0f) * x7 + (x28 - x22 * x15) * x8 + fin(at<float>(p9)) * x9;
    p1->f32_0004 = (x29 - x23 * x15) * x6 + (x13 - (x27 * x12 + x26 * x13)) * x7 + ((x30 + x24 * x15) * x12 + 0.0f * 0.0f) * x8 + fin(x10) * x9;
    p1->f32_0008 = ((x28 + x22 * x15) * x13 + 0.0f * 0.0f) * x6 + (x30 - x24 * x15) * x7 + (x14 - (x25 * x13 + x27 * x14)) * x8 + fin(x11) * x9;
    p1->f32_000c = 0.0f * x6 + 0.0f * x7 + 0.0f * x8 + 1.0f * x9;
    return n6;
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void stagemanager_createsubthread_0x13662d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13662d8u); float r1; e.si(2, nb::stagemanager_createsubthread(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void stagemanager_loadstage_0x1366348(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366348u); float r1; e.si(2, nb::stagemanager_loadstage(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void stagemanager_unloadstage_0x1366390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366390u); float r1; e.si(2, nb::stagemanager_unloadstage(e.i(4), e.i(29), r1)); e.sf(0, r1); }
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
void lift_d1::initWorldLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366d00u); e.si(2, nb::initWorldLayout(e.i(4))); }
void initWorldLayout_0x1366d00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initWorldLayout(m, c, r); }
void a6ad::deleteWorldLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366d10u); e.si(2, nb::deleteWorldLayout()); }
void deleteWorldLayout_0x1366d10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteWorldLayout(m, c, r); }
void lift_d1::initGameObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366d20u); e.si(2, nb::initGameObject(e.i(4))); }
void initGameObject_0x1366d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initGameObject(m, c, r); }
void lift_d1::deleteGameObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366de0u); e.si(2, nb::deleteGameObject(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void deleteGameObject_0x1366de0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteGameObject(m, c, r); }
void gamecore_sub_01367288_0x1367288(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367288u); e.si(2, nb::gamecore_sub_01367288(e.i(4), e.f(0), e.i(29))); }
void lift_d1::gamecore_sub_013672B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13672b0u); e.si(2, nb::gamecore_sub_013672B0(e.i(4), e.i(29))); }
void gamecore_sub_013672B0_0x13672b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013672B0(m, c, r); }
void lift_d1::gamecore_sub_01367328(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367328u); e.si(2, nb::gamecore_sub_01367328(e.i(4), e.f(0), e.i(29))); }
void gamecore_sub_01367328_0x1367328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01367328(m, c, r); }
void lift_d1::gamecore_sub_01367778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367778u); e.si(2, nb::gamecore_sub_01367778(e.i(4), e.i(29))); }
void gamecore_sub_01367778_0x1367778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01367778(m, c, r); }
void lift_d1::gamecore_sub_01367890(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367890u); e.si(2, nb::gamecore_sub_01367890(e.i(4), e.i(29))); }
void gamecore_sub_01367890_0x1367890(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01367890(m, c, r); }
void lift_d1::PauseStageBoundaryManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13678e8u); nb::PauseStageBoundaryManager(e.i(4)); }
void PauseStageBoundaryManager_0x13678e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PauseStageBoundaryManager(m, c, r); }
void lift_d1::CreateStageBoundaryManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367978u); nb::CreateStageBoundaryManager(e.i(4), e.i(29)); }
void CreateStageBoundaryManager_0x1367978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateStageBoundaryManager(m, c, r); }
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
void lift_d1::bgmScriptSetStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1369eb0u); nb::bgmScriptSetStatus(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void bgmScriptSetStatus_0x1369eb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmScriptSetStatus(m, c, r); }
void bgmPlayerDemoEndTypeAllClose_0x1369f70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1369f70u); nb::bgmPlayerDemoEndTypeAllClose(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void lift_d1::bgmMinPriorityForceClose(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a040u); e.sf(0, nb::bgmMinPriorityForceClose(e.i(4), e.f(0), e.i(29))); }
void bgmMinPriorityForceClose_0x136a040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmMinPriorityForceClose(m, c, r); }
void lift_d1::bgmScriptTickProc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a138u); e.sf(0, nb::bgmScriptTickProc(e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void bgmScriptTickProc_0x136a138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmScriptTickProc(m, c, r); }
void lift_d1::bgmScriptBossTickProc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a180u); nb::bgmScriptBossTickProc(e.i(4), e.f(0), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void bgmScriptBossTickProc_0x136a180(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmScriptBossTickProc(m, c, r); }
void a6ad::bgmDemoPackagePlay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a1f0u); nb::bgmDemoPackagePlay(e.i(4)); }
void bgmDemoPackagePlay_0x136a1f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bgmDemoPackagePlay(m, c, r); }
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
void a6ad::demoNormalHook(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a410u); e.si(2, nb::demoNormalHook(e.i(8))); }
void demoNormalHook_0x136a410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::demoNormalHook(m, c, r); }
void lift_d1::deleteAdpcmOrient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a428u); e.si(2, nb::deleteAdpcmOrient(e.i(4), e.i(29))); }
void deleteAdpcmOrient_0x136a428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteAdpcmOrient(m, c, r); }
void gamecore_sub_0136A4F0_0x136a4f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a4f0u); e.si(2, nb::gamecore_sub_0136A4F0(e.i(29))); }
void lift_d1::bgmStandbyWithPri(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a830u); e.si(2, nb::bgmStandbyWithPri(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(0), e.i(29))); }
void bgmStandbyWithPri_0x136a830(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmStandbyWithPri(m, c, r); }
void lift_d1::bgmStandby(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a918u); e.si(2, nb::bgmStandby(e.i(4), e.i(5), e.i(6), e.i(7), e.f(0), e.i(29))); }
void bgmStandby_0x136a918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmStandby(m, c, r); }
void CreateWindThread_0x136ab40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ab40u); float r1; e.si(2, nb::CreateWindThread(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0136B248_0x136b248(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b248u); e.si(2, nb::gamecore_sub_0136B248(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void demo_brige_resetHorseParent_0x136b498(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b498u); float r1; e.si(2, nb::demo_brige_resetHorseParent(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void demo_brige_resetHorseBridle_0x136b4c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b4c0u); float r1; e.si(2, nb::demo_brige_resetHorseBridle(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void demo_bridge_setHorseBridle_0x136b4e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b4e8u); float r1; e.si(2, nb::demo_bridge_setHorseBridle(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0136B558_0x136b558(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b558u); float r1; e.si(2, nb::gamecore_sub_0136B558(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0136B5A8_0x136b5a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b5a8u); float r1; e.si(2, nb::gamecore_sub_0136B5A8(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_0136B5F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136b5f8u); e.sf(0, nb::gamecore_sub_0136B5F8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_0136B5F8_0x136b5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136B5F8(m, c, r); }
void lift_d1::gamecore_sub_0136D940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136d940u); nb::gamecore_sub_0136D940(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0136D940_0x136d940(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136D940(m, c, r); }
void lift_d1::arrowFilter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136dfe0u); e.si(2, nb::arrowFilter(e.i(4), e.i(29))); }
void arrowFilter_0x136dfe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::arrowFilter(m, c, r); }
void lift_d1::allArrowRelease(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e340u); nb::allArrowRelease(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void allArrowRelease_0x136e340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::allArrowRelease(m, c, r); }
void lift_d1::arrowObjThrustParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e380u); nb::arrowObjThrustParent(e.i(4), e.i(29)); }
void arrowObjThrustParent_0x136e380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::arrowObjThrustParent(m, c, r); }
void lift_d1::getArrowObjParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e448u); e.si(2, nb::getArrowObjParent(e.i(4), e.i(29))); }
void getArrowObjParent_0x136e448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getArrowObjParent(m, c, r); }
void lift_d1::gamecore_sub_0136E4F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e4f8u); nb::gamecore_sub_0136E4F8(e.i(4)); }
void gamecore_sub_0136E4F8_0x136e4f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136E4F8(m, c, r); }
void lift_d1::gamecore_sub_0136E5F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e5f8u); nb::gamecore_sub_0136E5F8(e.i(4), e.i(29)); }
void gamecore_sub_0136E5F8_0x136e5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136E5F8(m, c, r); }
void lift_d1::gamecore_sub_0136E6B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e6b0u); e.si(2, nb::gamecore_sub_0136E6B0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0136E6B0_0x136e6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136E6B0(m, c, r); }
void lift_d1::gamecore_sub_0136E6F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e6f0u); nb::gamecore_sub_0136E6F0(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0136E6F0_0x136e6f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136E6F0(m, c, r); }
void lift_d1::gamecore_sub_0136E7A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e7a0u); nb::gamecore_sub_0136E7A0(e.i(5)); }
void gamecore_sub_0136E7A0_0x136e7a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136E7A0(m, c, r); }
void SCRFuncBirdSetAttainPosForPathData_0x136e8c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e8c8u); e.si(2, nb::SCRFuncBirdSetAttainPosForPathData(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::SCRFuncBirdSetLandingPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136eb78u); e.sl(2, nb::SCRFuncBirdSetLandingPos(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SCRFuncBirdSetLandingPos_0x136eb78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncBirdSetLandingPos(m, c, r); }
void lift_d1::SCRFuncBirdInitRotMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ec38u); e.si(2, nb::SCRFuncBirdInitRotMode(e.i(4), e.i(29))); }
void SCRFuncBirdInitRotMode_0x136ec38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncBirdInitRotMode(m, c, r); }
void a6ad::SCRBirdStartBreath(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ef58u); e.si(2, nb::SCRBirdStartBreath(e.i(4))); }
void SCRBirdStartBreath_0x136ef58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBirdStartBreath(m, c, r); }
void a6ad::SCRBirdStopBreath(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ef78u); e.si(2, nb::SCRBirdStopBreath(e.i(4))); }
void SCRBirdStopBreath_0x136ef78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBirdStopBreath(m, c, r); }
void a6ad::SCRBirdStartFlap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ef98u); e.si(2, nb::SCRBirdStartFlap(e.i(4))); }
void SCRBirdStartFlap_0x136ef98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBirdStartFlap(m, c, r); }
void SCRFuncBirdSetAttainNearPosForPathData_0x136efb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136efb8u); e.si(2, nb::SCRFuncBirdSetAttainNearPosForPathData(e.i(4), e.i(5), e.i(6), e.i(29))); }
void a7ad::SCRConditionBirdPassingEachOther(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f0c0u); float r1; e.si(2, nb::SCRConditionBirdPassingEachOther(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionBirdPassingEachOther_0x136f0c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionBirdPassingEachOther(m, c, r); }
void a7ad::SCRConditionBirdBeginningApproaching(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f0f8u); float r1; e.si(2, nb::SCRConditionBirdBeginningApproaching(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionBirdBeginningApproaching_0x136f0f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionBirdBeginningApproaching(m, c, r); }
void SCRFuncBirdSetAttainFarPosForPathData_0x136f130(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f130u); e.si(2, nb::SCRFuncBirdSetAttainFarPosForPathData(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_0136F238_0x136f238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f238u); e.si(2, nb::gamecore_sub_0136F238(e.i(4), e.i(29))); }
void gamecore_sub_0136F268_0x136f268(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f268u); e.si(2, nb::gamecore_sub_0136F268(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_0136F2A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f2a0u); nb::gamecore_sub_0136F2A0(e.i(4), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_0136F2A0_0x136f2a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136F2A0(m, c, r); }
void lift_d1::bootmccheckscript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136fd38u); nb::bootmccheckscript(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29)); }
void bootmccheckscript_0x136fd38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootmccheckscript(m, c, r); }
void a6ad::bootmccheckscriptNoBoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136fd68u); nb::bootmccheckscriptNoBoot(); }
void bootmccheckscriptNoBoot_0x136fd68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bootmccheckscriptNoBoot(m, c, r); }
void lift_d1::bootscelogoscript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ff50u); e.sf(0, nb::bootscelogoscript(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29))); }
void bootscelogoscript_0x136ff50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootscelogoscript(m, c, r); }
void a6ad::SCRBossDebugDeath(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ff80u); e.si(2, nb::SCRBossDebugDeath(e.i(4))); }
void SCRBossDebugDeath_0x136ff80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBossDebugDeath(m, c, r); }
void a6ad::SCRMammothBreaksWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ffa0u); e.si(2, nb::SCRMammothBreaksWall(e.i(4))); }
void SCRMammothBreaksWall_0x136ffa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMammothBreaksWall(m, c, r); }
void gamecore_sub_0136FFC0_0x136ffc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ffc0u); e.sl(2, nb::gamecore_sub_0136FFC0(e.i(4), e.i(29))); }
void gamecore_sub_01370000_0x1370000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1370000u); e.si(2, nb::gamecore_sub_01370000(e.i(29))); }
void lift_d1::nico_IK_footPosCalc_AimPositionXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1373f90u); float r1; e.si(2, nb::nico_IK_footPosCalc_AimPositionXZ(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_IK_footPosCalc_AimPositionXZ_0x1373f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_footPosCalc_AimPositionXZ(m, c, r); }
void nico_IK_footPosCalcLeafDirectConnect_AimPositionXZ_0x13740b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13740b0u); float r1; e.si(2, nb::nico_IK_footPosCalcLeafDirectConnect_AimPositionXZ(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::nico_neckFitToParentInvDirIK(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1374d98u); nb::nico_neckFitToParentInvDirIK(e.i(4), e.i(29)); }
void nico_neckFitToParentInvDirIK_0x1374d98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_neckFitToParentInvDirIK(m, c, r); }
void lift_d1::getPinAttackIKWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375000u); e.si(2, nb::getPinAttackIKWorkSize(e.i(4))); }
void getPinAttackIKWorkSize_0x1375000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPinAttackIKWorkSize(m, c, r); }
void lift_d1::initPinAttackIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375020u); e.sl(2, nb::initPinAttackIKWork(e.i(4), e.i(6))); }
void initPinAttackIKWork_0x1375020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initPinAttackIKWork(m, c, r); }
void lift_d1::SCRSetCharacterObjPinAttackIKTargetInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13750a8u); e.sl(2, nb::SCRSetCharacterObjPinAttackIKTargetInfo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8))); }
void SCRSetCharacterObjPinAttackIKTargetInfo_0x13750a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetCharacterObjPinAttackIKTargetInfo(m, c, r); }
void a7ad::gamecore_sub_01375160(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375160u); e.sl(2, nb::gamecore_sub_01375160(e.i(4), e.i(29))); }
void gamecore_sub_01375160_0x1375160(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01375160(m, c, r); }
void GetVolumeClippedTargetPos_0x1375188(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375188u); nb::GetVolumeClippedTargetPos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void nico_IK_getParentPoint_0x1375348(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375348u); float r1; e.sl(2, nb::nico_IK_getParentPoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::nico_IK_getAddSubPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375390u); e.si(2, nb::nico_IK_getAddSubPosition(e.i(4), e.i(5), e.i(6), e.i(29))); }
void nico_IK_getAddSubPosition_0x1375390(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_getAddSubPosition(m, c, r); }
#endif
