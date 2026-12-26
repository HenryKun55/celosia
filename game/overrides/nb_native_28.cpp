// nb_native_28.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_013447C0 (0x13447c0)
void gamecore_sub_013447C0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n2 = getDrawScreenWidth();
    tick(8);
    const int32_t n3 = getDrawScreenHeight();
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::create_cameraman(g::a_001e0c88, g::a_014658c4, g::a_0146587c, g::a_01465880, g::a_01465880, n2, n3, 0, 45.0f, fr, x1, nd, 0x1344818u);
    tick(8);
    float xd{};
    gcCreateScriptObj(g::a_013451c0, 0, g::a_001e0c88, 12288, 0, n1, x1, fr, xd);
    tick(8);
    init_cameraman_manager(0, 0, fr);
    tick(8);
    const int32_t n5 = get_camera_obj(n4);
    tick(8);
    const int32_t n6 = get_clip_screen(n5);
    const int32_t n7 = g::i32_014659d0;
    tick(8);
    set_scissor_screen_size(n6, 0, n7, n7);
    const int32_t n8 = g::i32_014659d4;
    tick(8);
    set_scissor_screen_size(n6, 1, n8, n8);
    slot::update_clip_screen(n6, fr, xd, nd, 0x1344898u);
    tick(8);
    const int32_t n9 = employ_cameraman(n4);
    change_main_cameraman(n9);
}

// gamecore_sub_01344B28 (0x1344b28)
int32_t gamecore_sub_01344B28(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    const uint64_t w1 = at<un64>(g::a_01467c48);
    const uint64_t w2 = at<un64>(g::a_01467c50);
    at<un64>(fr) = at<un64>(g::a_01467c40);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    const uint64_t w3 = at<un64>(g::a_01467c60);
    const int32_t n1 = g::i32_01467c68;
    at<un64>(fr + 24) = at<un64>(g::a_01467c58);
    at<un64>(fr + 32) = w3;
    at<int32_t>(fr + 40) = n1;
    tick(8);
    SetScriptAnimationGlobalBaseInfo(fr);
    tick(8);
    SetScriptCharDefaultScriptFunc(g::a_01344e00);
    uint32_t nd{};
    float xd{};
    slot::createBinaryMemoryInfoWindow(xd, nd, 0x1344bc4u);
    tick(8);
    initSortDisplayObj(slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    float x1{};
    gcCreateScriptObj(g::a_01344f60, 0, g::a_001e0c88, 4096, 0, 9, slot::freg(0), fr, x1);
    tick(8);
    float x2{};
    gcCreateScriptObj(g::a_01350880, 0, g::a_001e0c88, 8192, 0, 1, x1, fr, x2);
    tick(8);
    gcCreateScriptObj(g::a_013679b8, 0, g::a_001e0c88, 16384, 0, 2, x2, fr, xd);
    tick(8);
    gamecore_sub_013447C0(7, fr);
    tick(8);
    gcCreateScriptObj(g::a_01345390, 0, g::a_001e0c88, 8192, 0, 8, slot::freg(0), fr, xd);
    tick(8);
    initdefaultaitask(fr);
    tick(8);
    float x3{};
    gcCreateScriptObj(g::a_0134a7f0, 0, g::a_001e0c88, 4096, 0, 7, slot::freg(0), fr, x3);
    tick(8);
    float x4{};
    gcCreateScriptObj(g::a_013450c8, 0, g::a_001e0c88, 4096, 0, 2, x3, fr, x4);
    tick(8);
    gcCreateScriptObj(g::a_01345110, 0, g::a_001e0c88, 10240, 0, 8, x4, fr, xd);
    tick(8);
    CreateStageManager(2, fr);
    tick(8);
    CreateStageBoundaryManager(8, fr);
    tick(8);
    float x5{};
    gcCreateScriptObj(g::a_01345310, 0, g::a_001e0c88, 4096, 0, 3, slot::freg(0), fr, x5);
    tick(8);
    float x6{};
    gcCreateScriptObj(g::a_01345360, 0, g::a_001e0c88, 4096, 0, 5, x5, fr, x6);
    tick(8);
    gcCreateScriptObj(g::a_013f6250, 0, g::a_001e0c88, 8192, 0, 4, x6, fr, xd);
    tick(8);
    CreateBgmThread();
    tick(8);
    gcCreateScriptObj(g::a_01345268, 0, g::a_001e0c88, 4096, 0, 1, slot::freg(0), fr, xd);
    tick(8);
    scrDemoInit();
    tick(8);
    setBossPathColiGroup(g::a_01465894);
    tick(8);
    setHorsePathColiGroup(g::a_014658ac);
    tick(8);
    float x7{};
    const int32_t n2 = gcCreateScriptObj(g::a_013561f0, 0, g::a_001e0c88, 8192, 0, 1, slot::freg(0), fr, x7);
    r_f0 = x7;
    return n2;
}

// st_defaultAI (0x1344e00)
void st_defaultAI(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1344e1cu);
    slot::GetLayoutClass(n1, fr, xd, nd, 0x1344e28u);
    float x1 = g::f32_014657c8;
    float x2 = 0.0f;
    for (;;)
    {
        tick(32);
        if (1e+01f < fin(x1) - fin(x2))
            x2 = x1;
        slot::scrRun(fr, xd, nd, 0x1344e58u);
        x1 = g::f32_014657c8;
    }
}

// testGetCamPos (0x1344e60)
int32_t testGetCamPos(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const int32_t n2 = get_main_cameraman_camera_obj();
    uint64_t w1{}, w2{};
    if (n2 == 0)
    {
        q128 q1 = g::q_001e0f90;
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1344ea0u);
        slot::iosCopyMatrix(n1, at<int32_t>(p2 + 344), xd, nd, 0x1344eb0u);
        q128 q2 = at<q128>(at<int32_t>(p2 + 308));
        w1 = q2.lo;
        w2 = q2.hi;
    }
    p1->q_0000 = q128{w1, w2};
    vu.hset(2, w2);
    return n2;
}

// nico_kimurateststart (0x1344ee8)
void nico_kimurateststart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1344f00u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1344f08u);
    slot::scrRun(fr, xd, nd, 0x1344f10u);
    uint32_t n2 = g::i32_0118e618;
    for (;;)
    {
        tick(32);
        if ((n2 & 2) != 0)
        {
            tick(8);
            iosSetCurrentMatrix(at<int32_t>(p1 + 344));
            tick(8);
            iosRotCurrentMatrixZ(0.0034888885f, fr);
            tick(8);
            iosGetCurrentMatrix(at<int32_t>(p1 + 344));
        }
        slot::scrRun(fr, xd, nd, 0x1344f58u);
        n2 = g::i32_0118e618;
    }
}

// gamecore_sub_01344F60 (0x1344f60)
void gamecore_sub_01344F60(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1344f90u);
        g::u64_01465680 = w1;
        tick(8);
        const float x1 = getFadeValue();
        if (fin(x1) != 1.0f)
        {
            tick(8);
            const int32_t n1 = get_main_cameraman_camera_obj();
            slot::DispDispObjGroupModel(n1, fr, xd, nd, 0x1344fb4u);
        }
        const uint64_t w2 = slot::iosGetTCountExtension(xd, nd, 0x1344fbcu);
        const uint32_t n2 = g::i32_01465d30;
        g::u64_01465688 = w2;
        if ((n2 & 0x10u) != 0)
        {
            do
            {
                tick(32);
                slot::scrRun(fr, xd, nd, 0x1344fd8u);
            } while ((g::i32_01465d30 & 0x10u) != 0);
        }
        slot::scrRun(fr, xd, nd, 0x1344ff0u);
    }
}

// nico_clothdrive (0x1344ff8)
void nico_clothdrive(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1345018u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1345024u);
    int32_t n2 = at<int32_t>(p1 + 292);
    for (;;)
    {
        tick(32);
        if (n2 != 0)
        {
            slot::UpdateLayoutClassPastSimpleGeometry(p1, fr, xd, nd, 0x1345048u);
            slot::UpdateLayoutClassParentGeometry(p1, 0, 0, fr, xd, nd, 0x1345058u);
            slot::UpdateLayoutClassSimpleGeometry(p1, g::f32_014657d4, fr, xd, nd, 0x1345064u);
        }
        slot::GetLayoutClassWindGeometry(p1, p1 + 48, fr, xd, nd, 0x1345070u);
        slot::GetClothDynamics(n1, 1, 0, g::f32_014657d0, g::f32_014657d4, fr, xd, nd, 0x1345088u);
        slot::scrRun(fr, xd, nd, 0x1345090u);
        n2 = at<int32_t>(p1 + 292);
    }
}

// nico_individualClothOverSurfDetectFunc (0x1345098)
int32_t nico_individualClothOverSurfDetectFunc(gptr<S6605> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n6 = p1->p_000c->i32_0010;
    tick(8);
    float x1{};
    const uint32_t n7 = CheckUnderVariableXZSurface(fr, n6, n6, n1, n2, n3, n4, n5, slot::freg(0), fr, x1);
    r_f0 = x1;
    return (int32_t)(n7 == 0);
}

// gamecore_sub_013450C8 (0x13450c8)
void gamecore_sub_013450C8(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x13450e8u);
        const float x1 = g::f32_014657d0;
        g::u64_014656f0 = w1;
        slot::doit_wind_manager(x1, fr, xd, nd, 0x13450f4u);
        const uint64_t w2 = slot::iosGetTCountExtension(xd, nd, 0x13450fcu);
        g::u64_014656f8 = w2;
        slot::scrRun(fr, xd, nd, 0x1345104u);
    }
}

// gamecore_sub_01345110 (0x1345110)
void gamecore_sub_01345110(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    for (;;)
    {
        tick(32);
        tick(8);
        ptclmanFrameInit(fr);
        uint32_t nd{};
        float xd{};
        const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1345138u);
        g::u64_014656a0 = w1;
        tick(8);
        const int32_t n1 = GAMEUTIL_get_player_obj(slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        tick(8);
        const int32_t n2 = gamecore_sub_01345410(0, 0, 0, 0, 0, 0, fr);
        slot::doit_particle_manager(g::a_01465880, g::a_01465890, n1, n2, g::f32_014657d0, g::f32_014657c0, fr, xd, nd, 0x1345164u);
        slot::disp_particle_manager(fr, xd, nd, 0x134516cu);
        const uint64_t w2 = slot::iosGetTCountExtension(xd, nd, 0x1345174u);
        g::u64_014656a8 = w2;
        slot::updateSpecialEffectManager__pfc0(fr, xd, nd, 0x134517cu);
        slot::scrRun(fr, xd, nd, 0x1345184u);
    }
}

// gamecore_sub_01345268 (0x1345268)
void gamecore_sub_01345268(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n7 = GAMEUTIL_get_boss_obj(n1, n2, n3, n4, n5, n6, fr);
        if (n7 == 0)
        {
            tick(8);
            GAMEUTIL_set_auto_get_flag_boss_interest_position(1);
        }
        uint32_t nd{};
        float xd{};
        slot::scrRun(fr, xd, nd, 0x1345290u);
    }
}

// nico_defaultAI (0x1345298)
void nico_defaultAI(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        slot::scrRun(fr, xd, nd, 0x13452a8u);
    }
}

// nico_volatileDefaultAI (0x13452b0)
void nico_volatileDefaultAI(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        slot::scrRun(fr, xd, nd, 0x13452c0u);
    }
}

// nico_deleteMyself (0x13452c8)
int32_t nico_deleteMyself(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013454a0);
}

// nico_ResetScriptCtrlAI (0x13452e8)
void nico_ResetScriptCtrlAI(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13452f8u);
        slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x1345300u);
        slot::scrRun(fr, xd, nd, 0x1345308u);
    }
}

// gamecore_sub_01345310 (0x1345310)
void gamecore_sub_01345310(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = GetScriptPriorityGroup(4);
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        int32_t n6{}, n7{}, n5{}, n2{}, n3{}, n4{};
        float xd{};
        slot::gamecore_sub_013448C0(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1345340u);
        tick(8);
        updatePathInfo(slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1345350u);
        g::u64_014656c0 = w1;
        slot::scrRun(fr, xd, nd, 0x1345358u);
    }
}

// gamecore_sub_01345360 (0x1345360)
void gamecore_sub_01345360(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1345380u);
        g::u64_014656c8 = w1;
        slot::scrRun(fr, xd, nd, 0x1345388u);
    }
}

// gamecore_sub_01345390 (0x1345390)
void gamecore_sub_01345390(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    InitFogColMan();
    tick(8);
    CreateFogColMan(g::a_001e0c88, 0, 0, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n1 = get_main_cameraman_camera_obj();
        uint32_t nd{};
        float xd{};
        slot::ExecFogColMan(n1, fr, xd, nd, 0x13453c0u);
        slot::scrRun(fr, xd, nd, 0x13453c8u);
    }
}

// initgcchartest (0x13453d0)
float initgcchartest(uint32_t sp)
{
    float x1{};
    gcCreateScriptObj(g::a_01344b28, 0, g::i32_01465958, 65536, 0, 1, slot::freg(0), sp, x1);
    return x1;
}

// gamecore_sub_01345410 (0x1345410)
int32_t gamecore_sub_01345410(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n7 = g::i32_001e0ed4;
    const uint32_t p1 = linked<0x1345418u, 0x1345424u>();
    int32_t n8{};
    if (n7 == p1)
        n8 = 1;
    else
    {
        const uint32_t p2 = linked<0x1345438u, 0x134543cu>();
        if (n7 == p2 || at<int32_t>(at<int32_t>(p1) + 8) == 0)
            return 1;
        tick(8);
        const int32_t n9 = GAMEUTIL_get_player_obj(n1, n2, n3, n4, n5, n6, fr);
        uint32_t nd{};
        float xd{};
        const uint32_t p3 = slot::GetLayoutClass(n9, fr, xd, nd, 0x1345468u);
        tick(8);
        const uint32_t n10 = CheckPositionInsideOfJudgeVolumeObjectByLabel(fr, at<int32_t>(at<int32_t>(p1) + 8), at<int32_t>(p2), at<int32_t>(p3 + 308), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        n8 = (int32_t)((n10 ^ 1) != 0);
    }
    return n8;
}

// gamecore_sub_013454A0 (0x13454a0)
int32_t gamecore_sub_013454A0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

// gamecore_sub_013454B8 (0x13454b8)
void gamecore_sub_013454B8(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (g::i32_014659e8 == 2)
    {
        float x2{}, x3{};
        if (g::i32_014659f8 == 0)
        {
            const uint64_t w1 = g::u64_014659f0;
            if ((int64_t)w1 < 0)
            {
                const float x1 = fin((float)(int64_t)(w1 & 1ull | w1 >> 1));
                x2 = x1 + x1;
            }
            else
                x2 = (float)(int64_t)w1;
            x3 = 14999999.0f;
        }
        else
        {
            const uint64_t w2 = g::u64_014659f0;
            if ((int64_t)w2 < 0)
            {
                const float x4 = fin((float)(int64_t)(w2 & 1ull | w2 >> 1));
                x2 = x4 + x4;
            }
            else
                x2 = (float)(int64_t)w2;
            x3 = 4999999.5f;
        }
        const uint64_t w3 = __fixunssfdi(fin(x2) + x3, fr);
        at<uint64_t>(g::a_014659f0) = w3;
        g::i32_014659f8 = (int32_t)(g::i32_014659f8 == 0);
        return;
    }
    const uint64_t w4 = g::u64_014659f0;
    float x6{};
    if ((int64_t)w4 < 0)
    {
        const float x5 = fin((float)(int64_t)(w4 & 1ull | w4 >> 1));
        x6 = x5 + x5;
    }
    else
        x6 = (float)(int64_t)w4;
    const uint64_t w5 = __fixunssfdi(fin(x6) + 4999999.5f, fr);
    at<uint64_t>(g::a_014659f0) = w5;
}

// gamecore_sub_013457F0 (0x13457f0)
void gamecore_sub_013457F0(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    gamecore_sub_013454B8(fr);
    uint64_t w1{}, w2{};
    if (g::i32_014659e8 != 0)
    {
        w1 = g::u64_014659f0;
        w2 = w1;
    }
    else
    {
        w1 = iosGetTCount();
        w2 = w1;
    }
    g::u64_01465790 = w1;
    g::u64_01465770 = w1;
    g::u64_014657a8 = w1;
    g::u64_01465788 = w1;
    g::u64_01465768 = w1;
    g::u64_01465798 = 0ull;
    g::u64_01465778 = 0ull;
    g::u64_01465758 = 0ull;
    const float x1 = iosGetSecondFromTCount(w2, sx64(0));
    const uint64_t w3 = g::u64_01465798;
    const uint64_t w4 = g::u64_014657b0;
    g::f32_014657c8 = x1;
    const float x2 = iosGetSecondFromTCount(w3 + w4, sx64(0));
    const uint64_t w5 = g::u64_01465758;
    const uint64_t w6 = g::u64_01465770;
    g::f32_014657d8 = x2;
    const float x3 = iosGetSecondFromTCount(w5 + w6, sx64(0));
    g::f32_014657b8 = x3;
    uint32_t nd{};
    float xd{};
    slot::gamecore_sub_013455F8(sx64(0), fr + 16, xd, nd, 0x0u);
}

// gamecore_sub_013458A0 (0x13458a0)
float gamecore_sub_013458A0(uint64_t w1, float x1)
{
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{};
    bool b1{};
    uint64_t w2{}, w3{}, w4{}, w5{};
    x2 = g::f32_014657f8;
    x3 = fin(x2);
    x4 = fin(g::f32_014657f0);
    x5 = x3 - x4;
    x6 = fin(g::f32_014657f4);
    if (x5 != 0.0f)
    {
        x7 = x4 + x6 * fin(g::f32_014657d0);
        if (0.0f >= x5)
        {
            if (0.0f <= x6)
                goto L_1345920;
            b1 = x7 < x3;
        }
        else
        {
            if (x6 <= 0.0f)
                goto L_1345920;
            b1 = x3 < x7;
        }
        if (!b1)
            x2 = x7;
L_1345920:;
        w2 = g::u64_014657b0;
        w3 = g::u64_01465798;
        w4 = g::u64_01465650;
        g::f32_014657f0 = x2;
        g::u64_014657b0 = w3 + w2;
        w5 = __muldi3(w4 << 8 >> 8, sx64(toint(fin(x2) * 256.0f)), w1);
        g::u64_01465798 = 0ull;
        g::u64_014657a8 = w5 >> 8;
        return 0.0f;
    }
    g::f32_014657f4 = 0.0f;
    return x1;
}

// gamecore_sub_01345980 (0x1345980)
uint64_t gamecore_sub_01345980(uint64_t w1)
{
    const float x1 = g::f32_014657f0;
    const uint64_t w2 = g::u64_014657b0;
    const uint64_t w3 = g::u64_01465798;
    const uint64_t w4 = g::u64_01465650 << 8 >> 8;
    g::u64_01465790 = g::u64_01465778 + g::u64_01465790;
    g::u64_01465788 = w4;
    g::u64_014657b0 = w3 + w2;
    g::u64_01465778 = 0ull;
    const uint64_t w5 = __muldi3(w4, sx64(toint(fin(x1) * 256.0f)), w1);
    g::u64_01465798 = 0ull;
    const uint64_t w6 = w5 >> 8;
    g::u64_014657a8 = w6;
    return w6;
}

// gamecore_sub_01345A08 (0x1345a08)
void gamecore_sub_01345A08(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1 = g::a_01465878;
    int32_t n2 = 17;
    int32_t n3 = g::a_01465878;
    for (;;)
    {
        isysInitGroup(n3);
        if (n2 - 1 < 0)
            break;
        n2 -= 1;
        n3 = n1 + 4;
        n1 += 4;
    }
    uint32_t nd{};
    float xd{};
    const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1345a4cu);
    g::u64_01465658 = w1;
    int32_t n4 = 14;
    uint32_t p1 = g::a_01465660;
    for (;;)
    {
        const uint64_t w2 = at<uint64_t>(g::a_01465658);
        at<uint64_t>(p1) = w2;
        at<uint64_t>(p1 + 8) = w2;
        if (n4 - 1 < 0)
            break;
        n4 -= 1;
        p1 += 16;
    }
    g::f32_014657f0 = 1.0f;
    g::u64_01465648 = 0ull;
    g::f32_014657ec = 1.0f;
    g::i32_014657fc = 0;
    g::i32_014657e8 = 0;
    g::u64_01465800 = 0ull;
    gamecore_sub_013457F0(fr);
    g::i32_01465960 = 0;
    g::i32_0146595c = -1;
    isysInitGroup(g::a_014658c0);
    isysInitGroup(g::a_014658c4);
    isysInitGroup(g::a_014658c8);
    isysInitGroup(g::a_014658d0);
    isysInitGroup(g::a_014658d4);
    isysInitGroup(g::a_014658cc);
    InitObjectManagerResourceInfo(g::a_01465818);
    int32_t n5 = g::a_014658d8;
    int32_t n6 = 7;
    int32_t n7 = g::a_014658d8;
    for (;;)
    {
        isysInitGroup(n7);
        if (n6 - 1 < 0)
            break;
        n6 -= 1;
        n7 = n5 + 4;
        n5 += 4;
    }
    int32_t n8 = g::a_0146593c;
    int32_t n9 = 3;
    int32_t n10 = g::a_0146593c;
    for (;;)
    {
        isysInitGroup(n10);
        if (n9 - 1 < 0)
            break;
        n9 -= 1;
        n10 = n8 + 4;
        n8 += 4;
    }
    isysInitGroup(g::a_0146594c);
    isysInitGroup(g::a_01465950);
    isysInitGroup(g::a_01465954);
}

// PauseGame (0x1345cb8)
uint64_t PauseGame(uint32_t n1, uint64_t w1)
{
    g::i32_014657fc = g::i32_014657fc | n1;
    return gamecore_sub_01345980(w1);
}

// ChangeGameTimeScale (0x1345d00)
uint64_t ChangeGameTimeScale(int32_t n1, uint64_t w1)
{
    g::i32_014657e8 = n1;
    return gamecore_sub_01345980(w1);
}

// ChangeGameTimeScaleRatio (0x1345d20)
void ChangeGameTimeScaleRatio(uint64_t w1, float x1)
{
    g::f32_014657ec = x1;
    gamecore_sub_01345980(w1);
}

// gcCreateScriptObj (0x1345d78)
int32_t gcCreateScriptObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp, float &r_f0)
{
    float x2{};
    const int32_t n7 = createScriptObj(n1, n2, n3, n4, n5, n6, 0, 0, x1, sp, x2);
    r_f0 = x2;
    return n7;
}

// _gcCreateChildScriptObj (0x1345d98)
int32_t _gcCreateChildScriptObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    float x2{};
    const int32_t n8 = createScriptObj(n1, n2, n3, n4, n5, n6, n7, 0, x1, sp, x2);
    r_f0 = x2;
    return n8;
}

// ChangeGameAnimeTimeScaleRatio (0x1345db8)
uint64_t ChangeGameAnimeTimeScaleRatio(uint64_t w1, float x1, float x2)
{
    g::f32_014657f8 = x1;
    g::f32_014657f4 = x2;
    if (fin(x2) != 0.0f)
        return 0x1460000ull;
    const uint64_t w3 = g::u64_014657b0;
    const uint64_t w4 = g::u64_01465798;
    const uint64_t w5 = g::u64_01465650;
    g::f32_014657f0 = x1;
    g::u64_014657b0 = w4 + w3;
    const uint64_t w6 = __muldi3(w5 << 8 >> 8, sx64(toint(fin(x1) * 256.0f)), w1);
    g::u64_01465798 = 0ull;
    const uint64_t w2 = w6 >> 8;
    g::u64_014657a8 = w2;
    return w2;
}

// setGameAnimeTimeScaleRatio (0x1345ea0)
uint64_t setGameAnimeTimeScaleRatio(uint64_t w1)
{
    const float x1 = g::f32_014659e4;
    return ChangeGameAnimeTimeScaleRatio(w1, x1, 0.0f);
}

// setFrameRateMode (0x1345ee0)
uint64_t setFrameRateMode()
{
    const uint64_t w1 = iosGetTCount();
    g::u64_014659f0 = w1;
    g::u64_01465650 = w1;
    return gamecore_sub_01346090(sx64(0));
}

// gamecore_sub_01345F60 (0x1345f60)
int32_t gamecore_sub_01345F60(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::texTransResolve(fr, xd, nd, 0x1345f74u);
    const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1345f7cu);
    g::u64_01465668 = w1;
    tick(8);
    const float x1 = iosUsedPacketBufferSize();
    g::f32_01465810 = x1;
    tick(8);
    const int32_t n1 = ptclCounterGet();
    g::i32_01465814 = n1;
    float x2{};
    const int32_t n2 = slot::ptclCounterInit(x2, nd, 0x1345f94u);
    g::u64_01465800 = g::u64_01465800 + 1ull;
    r_f0 = x2;
    return n2;
}

// gamecore_sub_01345FB0 (0x1345fb0)
uint64_t gamecore_sub_01345FB0()
{
    g::u64_01465670 = g::u64_01465a00;
    uint32_t nd{};
    float xd{};
    const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1345fd4u);
    g::u64_01465678 = w1;
    const uint64_t w2 = g::u64_01465648 + 1ull;
    g::u64_01465648 = w2;
    return w2;
}

// gamecore_sub_01346000 (0x1346000)
uint64_t gamecore_sub_01346000()
{
    uint32_t nd{};
    float xd{};
    const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1346010u);
    g::u64_01465a00 = w1;
    return w1;
}

// setDefaultPlayerControlButton (0x1346028)
int32_t setDefaultPlayerControlButton(gptr<S6632> p1)
{
    const uint32_t p2 = p1->i32_0010;
    const uint64_t w1 = at<un64>(p2 + 8);
    const uint64_t w2 = at<un64>(p2 + 16);
    at<un64>(g::a_01465964) = at<un64>(p2);
    at<un64>(g::a_0146596c) = w1;
    at<un64>(g::a_01465974) = w2;
    const uint64_t w3 = at<un64>(p2 + 32);
    at<un64>(g::a_0146597c) = at<un64>(p2 + 24);
    at<un64>(g::a_01465984) = w3;
    return 21364736;
}

// gamecore_sub_01346090 (0x1346090)
uint64_t gamecore_sub_01346090(uint64_t w1)
{
    const float x1 = g::f32_014657f0;
    const uint64_t w2 = g::u64_01465650;
    g::u64_014657b0 = g::u64_01465798 + g::u64_014657b0;
    const uint64_t w3 = __muldi3(w2 << 8 >> 8, sx64(toint(fin(x1) * 256.0f)), w1);
    g::u64_01465798 = 0ull;
    const uint64_t w4 = w3 >> 8;
    g::u64_014657a8 = w4;
    return w4;
}

// initgcmaingp (0x1346100)
void initgcmaingp(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float x1{};
    gcCreateScriptObj(g::a_01346318, 0, g::a_001e0c88, 4096, 0, 1, slot::freg(0), fr, x1);
    tick(8);
    float x2{};
    gcCreateScriptObj(g::a_013463d0, 0, g::a_001e0c88, 8192, 0, 10, x1, fr, x2);
    tick(8);
    float x3{};
    gcCreateScriptObj(g::a_01346368, 0, g::a_001e0c88, 4096, 0, 11, x2, fr, x3);
    float xd{};
    gcCreateScriptObj(g::a_01346420, 0, g::a_001e0c88, 4096, 0, 2, x3, sp, xd);
}

// setFade (0x13461d0)
void setFade(float x1, float x2)
{
    float xd{};
    uint32_t nd{};
    slot::setFadeParam(g::a_01465a40, 27, x1, x2, xd, nd, 0x0u);
}

// getFade (0x13461f0)
int32_t getFade()
{
    float xd{};
    return checkFadeParam(g::a_01465a40, xd);
}

// setDemoBar (0x1346240)
void setDemoBar(float x1, float x2)
{
    if (fin(x1) == 0.0f)
    {
        RestoreDefaultGameAnimeTimeScaleRatio();
        const float x3 = GetGameAnimeTimeScaleRatio();
        ChangeGameAnimeTimeScaleRatio(sx64(0), x3, 0.0f);
    }
    else
    {
        SetDefaultGameAnimeTimeScaleRatio(1.0f);
        const float x4 = GetGameAnimeTimeScaleRatio();
        ChangeGameAnimeTimeScaleRatio(sx64(0), x4, 0.0f);
    }
    float xd{};
    uint32_t nd{};
    slot::setFadeParam(g::a_01465a58, 24, x1, x2, xd, nd, 0x0u);
}

// getDemoBar (0x13462e0)
int32_t getDemoBar(float &r_f0)
{
    float x1{};
    const int32_t n1 = checkFadeParam(g::a_01465a58, x1);
    r_f0 = x1;
    return n1;
}

// gamecore_sub_01346318 (0x1346318)
void gamecore_sub_01346318(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1346338u);
        const float x1 = g::f32_014657d0;
        g::u64_014656d0 = w1;
        slot::graphFrameInit(x1, fr, xd, nd, 0x1346344u);
        slot::InitLayoutObjMatrix(fr, xd, nd, 0x134634cu);
        const uint64_t w2 = slot::iosGetTCountExtension(xd, nd, 0x1346354u);
        g::u64_014656d8 = w2;
        slot::scrRun(fr, xd, nd, 0x134635cu);
    }
}

// gamecore_sub_01346368 (0x1346368)
void gamecore_sub_01346368(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    for (;;)
    {
        tick(32);
        tick(8);
        calcFadeParam(g::a_01465a40);
        tick(8);
        setFadeLayer(g::i32_01465a54);
        tick(8);
        fadeScreen(g::f32_01465a50, fr);
        tick(8);
        calcFadeParam(g::a_01465a58);
        tick(8);
        drawDemoBar(0x1bull, 64, g::f32_01465a68, fr);
        uint32_t nd{};
        float xd{};
        slot::graphFrameFinish(sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13463c0u);
        slot::scrRun(fr, xd, nd, 0x13463c8u);
    }
}

// gamecore_sub_013463D0 (0x13463d0)
void gamecore_sub_013463D0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::u64_01465738 = 0ull;
    uint64_t w1 = 0ull;
    for (;;)
    {
        tick(32);
        g::u64_01465730 = w1;
        uint32_t nd{};
        float xd{};
        const uint64_t w2 = slot::iosGetTCountExtension(xd, nd, 0x1346400u);
        tick(8);
        windowDraw(slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
        const uint64_t w3 = slot::iosGetTCountExtension(xd, nd, 0x1346410u);
        slot::scrRun(fr, xd, nd, 0x1346418u);
        g::u64_01465738 = w3;
        w1 = w2;
    }
}

// gamecore_sub_01346420 (0x1346420)
void gamecore_sub_01346420(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    InitLightColMan();
    tick(8);
    CreateLightColMan(g::a_001e0c88, 0, 0, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        TaskExecLightColMan();
        uint32_t nd{};
        float xd{};
        slot::scrRun(fr, xd, nd, 0x1346450u);
    }
}

// initgcmain (0x1346458)
void initgcmain(uint32_t sp)
{
    float xd{};
    gcCreateScriptObj(g::a_01346498, 0, g::a_001e0c88, 4096, 0, 1, slot::freg(0), sp, xd);
}

// gamecore_sub_01346498 (0x1346498)
void gamecore_sub_01346498(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::scrRun(fr, xd, nd, 0x13464a8u);
    for (;;)
    {
        tick(32);
        slot::usbdevFrameInit(fr, xd, nd, 0x13464b0u);
        slot::scrRun(fr, xd, nd, 0x13464b8u);
    }
}

// constructor_nico_yaw_pitch_cntrl (0x13464c0)
void constructor_nico_yaw_pitch_cntrl(gptr<S6654> p1)
{
    reset_nico_yaw_pitch_cntrl(p1);
    p1->f32_0070 = 1.0f;
    p1->f32_0078 = 1.0f;
    p1->f32_0080 = 1.3962634f;
    p1->f32_0084 = -1.3962634f;
    p1->i32_006c = 0;
    p1->i32_0074 = 0;
    p1->i32_007c = 0;
    GAMEUTIL_constructor_move_angle((uint32_t)p1 + 136);
    p1->i32_00a4 = 0;
    p1->f32_00a8 = 1.3962634f;
    p1->f32_00ac = -1.3962634f;
    GAMEUTIL_constructor_move_angle((uint32_t)p1 + 176);
    p1->i32_00cc = 0;
    p1->f32_0138 = 1.0f;
    p1->f32_013c = 1.0f;
    p1->f32_00d8 = 0.8726646f;
    p1->f32_00ec = 0.08726646f;
    p1->f32_00f0 = 0.17453292f;
    p1->f32_00f4 = 0.52359873f;
    p1->f32_00f8 = 0.6981317f;
    p1->f32_00fc = 0.34906584f;
    p1->f32_0100 = 0.79999995f;
    p1->f32_0120 = 1.4835298f;
    p1->f32_0124 = -1.4835298f;
    p1->f32_0128 = 1.5533429f;
    p1->f32_012c = -1.5533429f;
    p1->f32_00d0 = 0.08726646f;
    p1->f32_00d4 = 0.17453292f;
    p1->f32_00dc = 0.6981317f;
    p1->f32_00e0 = 0.34906584f;
    p1->f32_00e4 = 0.79999995f;
    p1->i32_00e8 = 0;
    p1->i32_010c = 0;
    p1->i32_0108 = 0;
    p1->i32_0104 = 0;
    p1->i32_0110 = 0;
    p1->i32_0114 = 0;
    p1->i32_0118 = 0;
    p1->i32_011c = 0;
    p1->i32_0134 = 0;
    p1->i32_0130 = 0;
}

// gamecore_sub_01346650 (0x1346650)
void gamecore_sub_01346650(gptr<S2788> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, xd{}, x8{}, x9{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    x2 = p1->f32_005c;
    x3 = p1->f32_0080;
    x4 = p1->f32_0084;
    n1 = p1->i32_0108 == 1 || p1->i32_010c == 1 ? 1 : 0;
    if (n1 != 1)
        x5 = p1->f32_006c;
    else
    {
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_0110, x2, x6);
        n2 = xle(0.0f, x6) ? 1 : 0;
        if (n2 != 1)
        {
            n3 = p1->i32_010c;
            if (n3 != 1)
            {
                x5 = p1->f32_006c;
                goto L_1346784;
            }
            x7 = GAMEUTIL_increase_yaw(0, x2, p1->f32_0084);
            n4 = GAMEUTIL_is_between_yaw_and_yaw(x7, p1->f32_0110, p1->f32_0118, xd);
            if (n4 != 0)
            {
                x5 = p1->f32_006c;
                goto L_1346784;
            }
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x2, p1->f32_0118, x4);
            if (xlt(0.0f, x4))
                x4 = 0.0f;
        }
        else
        {
            if (p1->i32_0108 != 1)
            {
                x5 = p1->f32_006c;
                goto L_1346784;
            }
            x8 = GAMEUTIL_increase_yaw(0, x2, p1->f32_0080);
            n5 = GAMEUTIL_is_between_yaw_and_yaw(x8, p1->f32_0110, p1->f32_0114, xd);
            if (n5 != 0)
            {
                x5 = p1->f32_006c;
                goto L_1346784;
            }
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x2, p1->f32_0114, x3);
            if (!xlt(x3, 0.0f))
            {
                x5 = p1->f32_006c;
                goto L_1346784;
            }
            x3 = 0.0f;
        }
        x5 = p1->f32_006c;
    }
L_1346784:;
    x9 = gamecore_sub_01347CF0((uint32_t)p1 + 60, (uint32_t)p1 + 136, x5, p1->f32_0070, x1, p1->f32_0040, p1->f32_007c, x3, x4, fr);
    p1->i32_0038 = 0;
    p1->f32_0040 = x9;
    p1->i32_0034 = 0;
    if (!xle(xsub(x3, 0.017453292f), x9))
    {
        if (!xle(x9, xadd(x4, 0.017453292f)))
            return;
        p1->i32_0038 = 1;
    }
    else
        p1->i32_0034 = 1;
}

// gamecore_sub_01346818 (0x1346818)
void gamecore_sub_01346818(gptr<S2788> p1, gptr<S2789> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    bool b1{};
    x2 = p1->f32_005c;
    n1 = p1->i32_0108 == 1 || p1->i32_010c == 1 ? 1 : 0;
    if (n1 != 1)
    {
        x3 = 0.0f;
        x4 = 1.0f;
    }
    else
    {
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_0110, x2, x5);
        n2 = xle(0.0f, x5) ? 1 : 0;
        if (n2 != 1)
        {
            n3 = p1->i32_010c;
            if (n3 != 1)
            {
                x3 = 0.0f;
                goto L_1346910;
            }
            x6 = gamecore_sub_01347EE8(p1, x2, fr);
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x2, x6, x3);
            b1 = xlt(0.0f, x3);
        }
        else
        {
            if (p1->i32_0108 != 1)
            {
                x3 = 0.0f;
                goto L_1346910;
            }
            x7 = gamecore_sub_01347E40(p1, x2, fr);
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x2, x7, x3);
            b1 = xlt(x3, 0.0f);
        }
        if (b1)
            x3 = 0.0f;
L_1346910:;
        if (xeq(x3, 0.0f))
            x4 = 1.0f;
        else
        {
            x8 = !xlt(x3, 0.0f) ? x3 : -x3;
            x9 = GAMEUTIL_get_dist_ratio(x8, 0.0f, p1->f32_00e0);
            powf_(x9, p1->f32_00e4, fr, x4);
        }
    }
    GAMEUTIL_get_cur_velocity_move_angle((uint32_t)p1 + 136);
    x10 = p2->f32_000c;
    n4 = p1->i32_00cc;
    n5 = p1->i32_0030;
    n6 = p1->i32_0034;
    n7 = p1->i32_0038;
    x11 = p2->f32_0000;
    x12 = p2->f32_0004;
    x13 = p2->f32_0008;
    x14 = p1->f32_0070;
    x15 = p1->f32_0054;
    at<float>(fr) = x3;
    at<float>(fr + 8) = x4;
    x16 = gamecore_sub_01348008((uint32_t)p1 + 84, n4, n5, n6, n7, x14, x1, x15, x11, x12, x13, x10, fr);
    p1->f32_0058 = x16;
    x17 = update_base_yaw_nico_yaw_pitch_cntrl(p1, x16, fr);
    p1->f32_0058 = x17;
}

// gamecore_sub_013469D0 (0x13469d0)
void gamecore_sub_013469D0(gptr<S2788> p1, gptr<S6662> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x2 = p1->f32_0068;
    const float x3 = gamecore_sub_01347F88(p1, x2, fr);
    float x4 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(x2, x3);
    const float x5 = gamecore_sub_01347FC8(p1, x2, fr);
    float x6 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(x2, x5);
    if (xlt(x4, 0.0f))
        x4 = 0.0f;
    if (xlt(0.0f, x6))
        x6 = 0.0f;
    if (!xle(x4, -x6))
        x4 = x6;
    const float x7 = !xlt(x4, 0.0f) ? x4 : -x4;
    const float x8 = GAMEUTIL_get_dist_ratio(x7, 0.0f, p1->f32_00fc);
    float x9{};
    powf_(x8, p1->f32_0100, fr, x9);
    GAMEUTIL_get_cur_velocity_move_angle((uint32_t)p1 + 176);
    const float x10 = p2->f32_001c;
    const int32_t n1 = p1->i32_00e8;
    const int32_t n2 = p1->i32_0030;
    const int32_t n3 = p1->i32_0044;
    const int32_t n4 = p1->i32_0048;
    const float x11 = p2->f32_0010;
    const float x12 = p2->f32_0014;
    const float x13 = p2->f32_0018;
    const float x14 = p1->f32_0078;
    const float x15 = p1->f32_0060;
    at<float>(fr) = x4;
    at<float>(fr + 8) = x9;
    const float x16 = gamecore_sub_01348008((uint32_t)p1 + 96, n1, n2, n3, n4, x14, x1, x15, x11, x12, x13, x10, fr);
    p1->f32_0064 = x16;
    const float x17 = update_base_pitch_nico_yaw_pitch_cntrl(p1, x16, fr);
    p1->f32_0064 = x17;
}

// is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl (0x1346b20)
int32_t is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl(gptr<S6669> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 12) = 0;
    n1 = GAMEUTIL_check_and_get_normalize_vector(fr, 0, fr, xd);
    if (n1 != 1)
    {
        at<float>(fr + 16) = x1;
        at<float>(fr + 20) = x2;
    }
    else
    {
        x3 = at<float>(fr);
        if (xlt(x3, 0.0f))
            x3 = -x3;
        x4 = at<float>(fr + 4);
        if (!xlt(x4, 0.0f))
        {
            if (!xlt(x3, x4))
                goto L_1346bd8;
        }
        else if (!xlt(x3, -x4))
            goto L_1346bd8;
        x3 = xlt(x4, 0.0f) ? -x4 : x4;
L_1346bd8:;
        x5 = fdiv(1.0f, fin(x3));
        at<float>(fr + 16) = xmul(x5, x1);
        at<float>(fr + 20) = xmul(x5, x2);
        x6 = at<float>(fr + 16);
        if (!xlt(x6, 0.0f))
        {
            if (!xlt(1.0f, x6))
            {
                x7 = at<float>(fr + 20);
                goto L_1346c70;
            }
        }
        else if (!xlt(x6, -1.0f))
        {
            x7 = at<float>(fr + 20);
            goto L_1346c70;
        }
        if (!xle(0.0f, x6))
            at<float>(fr + 16) = -1.0f;
        else
            at<float>(fr + 16) = 1.0f;
        x7 = at<float>(fr + 20);
L_1346c70:;
        if (!xlt(x7, 0.0f))
        {
            if (!xlt(1.0f, x7))
            {
                n2 = p1->i32_00cc;
                goto L_1346cf0;
            }
        }
        else if (!xlt(x7, -1.0f))
        {
            n2 = p1->i32_00cc;
            goto L_1346cf0;
        }
        if (xle(0.0f, x7))
            at<float>(fr + 20) = 1.0f;
        else
            at<float>(fr + 20) = -1.0f;
    }
    n2 = p1->i32_00cc;
L_1346cf0:;
    x8 = p1->f32_0070;
    n3 = p1->i32_0030;
    n4 = p1->i32_0034;
    n5 = p1->i32_0038;
    x9 = at<float>(fr + 16);
    if (n2 != 1 || n3 != 0 || (n4 != n2 && n5 != n2))
        x10 = 0.0f;
    else
    {
        if (xlt(x9, 0.0f))
            x9 = -x9;
        x10 = GAMEUTIL_get_dist_ratio(x9, x8, 1.0f);
    }
    if (xlt(0.0f, x10))
        return 1;
    return 0;
}

// reset_nico_yaw_pitch_cntrl (0x1346d88)
void reset_nico_yaw_pitch_cntrl(gptr<S6654> p1)
{
    gamecore_sub_01347920(p1);
    p1->i32_0068 = 0;
    p1->i32_002c = 0;
    p1->i32_0030 = 0;
    p1->i32_0038 = 0;
    p1->i32_0034 = 0;
    p1->i32_003c = 0;
    p1->i32_0040 = 0;
    p1->i32_0048 = 0;
    p1->i32_0044 = 0;
    p1->i32_004c = 0;
    p1->i32_0050 = 0;
    p1->i32_0054 = 0;
    p1->i32_0058 = 0;
    p1->i32_005c = 0;
    p1->i32_0060 = 0;
    p1->i32_0064 = 0;
}

// set_offset_yaw_parameter_nico_yaw_pitch_cntrl (0x1346e08)
void set_offset_yaw_parameter_nico_yaw_pitch_cntrl(gptr<S6679> p1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const float x9 = xmul(x1, 0.017453292f);
    p1->f32_007c = x9;
    const float x10 = at<float>(sp);
    const float x11 = GAMEUTIL_increase_yaw(0, x9, xmul(x2, 0.017453292f));
    const float x12 = p1->f32_007c;
    p1->f32_0080 = x11;
    const float x13 = GAMEUTIL_increase_yaw(0, x12, xmul(x3, 0.017453292f));
    p1->f32_0084 = x13;
    GAMEUTIL_set_parameter_move_angle((uint32_t)p1 + 136, x4, x5, x6, x7, x8, x10);
}

// set_offset_pitch_parameter_nico_yaw_pitch_cntrl (0x1346ed8)
void set_offset_pitch_parameter_nico_yaw_pitch_cntrl(gptr<S6680> p1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const float x9 = xmul(x1, 0.017453292f);
    p1->f32_00a4 = x9;
    const float x10 = at<float>(sp);
    const float x11 = GAMEUTIL_increase_pitch(0, 0, x9, xmul(x2, 0.017453292f), 1.4835298f, -1.4835298f);
    const float x12 = p1->f32_00a4;
    p1->f32_00a8 = x11;
    const float x13 = GAMEUTIL_increase_pitch(0, 0, x12, xmul(x3, 0.017453292f), 1.4835298f, -1.4835298f);
    p1->f32_00ac = x13;
    GAMEUTIL_set_parameter_move_angle((uint32_t)p1 + 176, x4, x5, x6, x7, x8, x10);
}

// set_max_min_yaw_parameter_nico_yaw_pitch_cntrl (0x1347068)
float set_max_min_yaw_parameter_nico_yaw_pitch_cntrl(gptr<S6683> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3)
{
    const float x4 = fin(x1) * 0.017453292f;
    p1->i32_0104 = n1;
    p1->i32_0108 = n2;
    p1->i32_010c = n3;
    p1->f32_0110 = x4;
    if (89.0f < fin(x2))
        x2 = 89.0f;
    if (fin(x3) < -89.0f)
        x3 = -89.0f;
    const float x5 = GAMEUTIL_increase_yaw(0, x4, fin(x2) * 0.017453292f);
    const float x6 = p1->f32_0110;
    p1->f32_0114 = x5;
    const float x7 = GAMEUTIL_increase_yaw(0, x6, fin(x3) * 0.017453292f);
    p1->f32_0118 = x7;
    return x7;
}

// set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl (0x1347110)
float set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl(gptr<S6684> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float x5)
{
    const float x6 = fin(x1) * 0.017453292f;
    p1->i32_0104 = n1;
    p1->i32_0108 = n2;
    p1->i32_010c = n3;
    p1->f32_0110 = x6;
    if (89.0f < fin(x2))
        x2 = 89.0f;
    if (fin(x3) < -89.0f)
        x3 = -89.0f;
    const float x7 = GAMEUTIL_increase_yaw(0, x6, fin(x2) * 0.017453292f);
    p1->f32_0114 = x7;
    const float x8 = GAMEUTIL_increase_yaw(0, p1->f32_0110, fin(x3) * 0.017453292f);
    p1->f32_0118 = x8;
    if (89.0f < fin(x4))
        x4 = 89.0f;
    if (fin(x5) < -89.0f)
        x5 = -89.0f;
    const float x9 = fin(x5) * 0.017453292f;
    p1->f32_012c = x9;
    p1->f32_0128 = fin(x4) * 0.017453292f;
    return x9;
}

// set_max_min_pitch_parameter_nico_yaw_pitch_cntrl (0x1347208)
void set_max_min_pitch_parameter_nico_yaw_pitch_cntrl(gptr<S6685> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_011c = 0;
    float x3{};
    GAMEUTIL_increase_pitch_limit_clip(0, 0, p1->f32_011c, xmul(x1, 0.017453292f), 1.4835298f, -1.4835298f, fr, x3);
    const float x4 = p1->f32_011c;
    p1->f32_0120 = x3;
    float x5{};
    GAMEUTIL_increase_pitch_limit_clip(0, 0, x4, xmul(x2, 0.017453292f), 1.4835298f, -1.4835298f, fr, x5);
    p1->f32_0124 = x5;
}

// set_reverse_input_yaw_flag_nico_yaw_pitch_cntrl (0x13472b8)
void set_reverse_input_yaw_flag_nico_yaw_pitch_cntrl(gptr<S6686> p1, int32_t n1)
{
    if (p1->i32_0130 == n1)
        return;
    p1->i32_0000 = 0;
    lib::memset((uint32_t)p1 + 4, 0, 40);
    p1->i32_0130 = n1;
}

// set_reverse_input_pitch_flag_nico_yaw_pitch_cntrl (0x1347308)
void set_reverse_input_pitch_flag_nico_yaw_pitch_cntrl(gptr<S6694> p1, int32_t n1)
{
    if (p1->i32_0134 == n1)
        return;
    p1->i32_0000 = 0;
    lib::memset((uint32_t)p1 + 4, 0, 40);
    p1->i32_0134 = n1;
}

// begin_nico_yaw_pitch_cntrl (0x1347378)
void begin_nico_yaw_pitch_cntrl(gptr<S6654> p1, float x1, float x2)
{
    gamecore_sub_01347920(p1);
    const float x3 = p1->f32_007c;
    const float x4 = p1->f32_00a4;
    p1->i32_002c = 1;
    p1->f32_0040 = x3;
    p1->f32_0050 = x4;
    p1->f32_005c = x1;
    p1->f32_0068 = x2;
    p1->i32_0030 = 0;
    p1->i32_0038 = 0;
    p1->i32_0034 = 0;
    p1->i32_003c = 0;
    p1->i32_0048 = 0;
    p1->i32_0044 = 0;
    p1->i32_004c = 0;
    p1->i32_0054 = 0;
    p1->i32_0058 = 0;
    p1->i32_0060 = 0;
    p1->i32_0064 = 0;
    GAMEUTIL_begin_move_angle((uint32_t)p1 + 136);
    GAMEUTIL_begin_move_angle((uint32_t)p1 + 176);
}

// doit_nico_yaw_pitch_cntrl (0x1347410)
void doit_nico_yaw_pitch_cntrl(gptr<S2788> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->i32_002c;
    if (n1 != 1)
        return;
    const float x3 = p1->f32_0138;
    float x4 = -x2;
    const float x5 = p1->f32_00dc;
    const float x6 = p1->f32_00d4;
    const float x7 = p1->f32_00d8;
    const float x8 = p1->f32_013c;
    const float x9 = p1->f32_00ec;
    const float x10 = p1->f32_00f0;
    const float x11 = p1->f32_00f4;
    const float x12 = p1->f32_00f8;
    const int32_t n2 = p1->i32_0130;
    at<float>(fr) = xmul(x3, p1->f32_00d0);
    at<float>(fr + 4) = xmul(x3, x6);
    at<float>(fr + 8) = xmul(x3, x7);
    at<float>(fr + 12) = xmul(x3, x5);
    at<float>(fr + 16) = xmul(x8, x9);
    at<float>(fr + 20) = xmul(x8, x10);
    at<float>(fr + 24) = xmul(x8, x11);
    at<float>(fr + 28) = xmul(x8, x12);
    if (n2 == n1)
        x1 = -x1;
    if (p1->i32_0134 == n1)
        x4 = -x4;
    gamecore_sub_01347948(fr + 32, fr + 36, x1, x4, fr);
    gamecore_sub_01347B28(p1, at<float>(fr + 32), at<float>(fr + 36));
    gamecore_sub_01347B88(fr + 40, fr + 44, p1);
    gamecore_sub_01346650(p1, at<float>(fr + 40), fr);
    gamecore_sub_01347BF0(p1, at<float>(fr + 44), fr);
    gamecore_sub_01346818(p1, fr, at<float>(fr + 32), fr);
    gamecore_sub_013469D0(p1, fr, at<float>(fr + 36), fr);
}

// end_nico_yaw_pitch_cntrl (0x1347528)
int32_t end_nico_yaw_pitch_cntrl(gptr<S6654> p1)
{
    const int32_t n1 = gamecore_sub_01347920(p1);
    p1->i32_0068 = 0;
    p1->i32_002c = 0;
    p1->i32_0030 = 0;
    p1->i32_0038 = 0;
    p1->i32_0034 = 0;
    p1->i32_003c = 0;
    p1->i32_0040 = 0;
    p1->i32_0048 = 0;
    p1->i32_0044 = 0;
    p1->i32_004c = 0;
    p1->i32_0050 = 0;
    p1->i32_0054 = 0;
    p1->i32_0058 = 0;
    p1->i32_005c = 0;
    p1->i32_0060 = 0;
    p1->i32_0064 = 0;
    return n1;
}

// update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl (0x13475a0)
int32_t update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(gptr<S2788> p1, float x1, float x2, float &r_f0)
{
    float x3{};
    const int32_t n1 = GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_005c, x1, x3);
    const float x4 = p1->f32_0068;
    p1->f32_0040 = x3;
    const float x5 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(x4, x2);
    p1->f32_0050 = x5;
    r_f0 = x5;
    return n1;
}

// update_base_yaw_nico_yaw_pitch_cntrl (0x13475f0)
float update_base_yaw_nico_yaw_pitch_cntrl(gptr<S2788> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = is_enable_base_yaw_rot_nico_yaw_pitch_cntrl(p1);
    if (n1 != 1)
        return 0.0f;
    const float x2 = p1->f32_005c;
    const float x3 = gamecore_sub_01348298(p1, x2, x1, x2, fr);
    p1->f32_005c = x3;
    float x4{};
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x2, x3, x4);
    return x4;
}

// update_base_pitch_nico_yaw_pitch_cntrl (0x1347668)
float update_base_pitch_nico_yaw_pitch_cntrl(gptr<S2788> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = is_enable_base_pitch_rot_nico_yaw_pitch_cntrl(p1);
    if (n1 != 1)
        return 0.0f;
    const float x2 = p1->f32_0068;
    const float x3 = gamecore_sub_01348218(p1, x2, x1, x2, fr);
    p1->f32_0068 = x3;
    return GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(x2, x3);
}

// get_max_min_clip_base_yaw_nico_yaw_pitch_cntrl (0x13476e0)
float get_max_min_clip_base_yaw_nico_yaw_pitch_cntrl(gptr<S2788> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->i32_0104;
    const float x2 = p1->f32_0110;
    float x3{};
    if (n1 != 1)
    {
        x3 = GAMEUTIL_increase_yaw(0, x1, 0.0f);
        return x3;
    }
    float x5{};
    if (p1->i32_0108 != n1)
    {
        const float x4 = p1->f32_0128;
        x5 = GAMEUTIL_increase_yaw(0, x2, x4);
    }
    else
        x5 = gamecore_sub_01347E40(p1, x2, fr);
    float x8{};
    if (p1->i32_010c != 1)
    {
        const float x6 = p1->f32_012c;
        const float x7 = p1->f32_0110;
        x8 = GAMEUTIL_increase_yaw(0, x7, x6);
    }
    else
        x8 = gamecore_sub_01347EE8(p1, x2, fr);
    GAMEUTIL_increase_yaw_limit_clip(0, 0, x1, 0.0f, x5, x8, fr, x3);
    return x3;
}

// get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl (0x13477c0)
int32_t get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl(gptr<S2788> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const float x2 = gamecore_sub_01347F88(p1, 0.0f, fr);
    const float x3 = gamecore_sub_01347FC8(p1, 0.0f, fr);
    float x4{};
    const int32_t n1 = GAMEUTIL_increase_pitch_limit_clip(0, 0, x1, 0.0f, x2, x3, fr, x4);
    r_f0 = x4;
    return n1;
}

// get_merge_yaw_nico_yaw_pitch_cntrl (0x1347878)
float get_merge_yaw_nico_yaw_pitch_cntrl(gptr<S6730> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0108;
    const int32_t n2 = n1 == 1 || p1->i32_010c == 1 ? 1 : 0;
    const float x1 = p1->f32_0040;
    if (n2 != 1)
    {
        const float x2 = p1->f32_005c;
        return GAMEUTIL_increase_yaw(0, x2, x1);
    }
    float x3{};
    GAMEUTIL_increase_yaw_limit_clip_extend(0, n1, p1->i32_010c, 0, p1->f32_005c, x1, p1->f32_0114, p1->f32_0118, fr + 16, x3);
    return x3;
}

// get_merge_pitch_nico_yaw_pitch_cntrl (0x13478f0)
float get_merge_pitch_nico_yaw_pitch_cntrl(gptr<S6737> p1)
{
    const float x1 = p1->f32_0124;
    const float x2 = p1->f32_0068;
    const float x3 = p1->f32_0050;
    const float x4 = p1->f32_0120;
    return GAMEUTIL_increase_pitch(0, 0, x2, x3, x4, x1);
}

// gamecore_sub_01347920 (0x1347920)
int32_t gamecore_sub_01347920(gptr<S6654> p1)
{
    p1->i32_0000 = 0;
    return lib::memset((uint32_t)p1 + 4, 0, 40);
}

// gamecore_sub_01347948 (0x1347948)
void gamecore_sub_01347948(gptr<S6738> p1, gptr<S6698> p2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{};
    int32_t n1{};
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 12) = 0;
    n1 = GAMEUTIL_check_and_get_normalize_vector(fr, 0, fr, xd);
    if (n1 != 1)
    {
        p1->f32_0000 = x1;
        p2->f32_0000 = x2;
    }
    else
    {
        x3 = at<float>(fr);
        if (xlt(x3, 0.0f))
            x3 = -x3;
        x4 = at<float>(fr + 4);
        if (!xlt(x4, 0.0f))
        {
            if (!xlt(x3, x4))
                goto L_13479f8;
        }
        else if (!xlt(x3, -x4))
            goto L_13479f8;
        x3 = xlt(x4, 0.0f) ? -x4 : x4;
L_13479f8:;
        x5 = fdiv(1.0f, fin(x3));
        p1->f32_0000 = xmul(x5, x1);
        p2->f32_0000 = xmul(x5, x2);
        x6 = p1->f32_0000;
        if (!xlt(x6, 0.0f))
        {
            if (!xlt(1.0f, x6))
            {
                x7 = p2->f32_0000;
                goto L_1347a90;
            }
        }
        else if (!xlt(x6, -1.0f))
        {
            x7 = p2->f32_0000;
            goto L_1347a90;
        }
        if (!xle(0.0f, x6))
            p1->f32_0000 = -1.0f;
        else
            p1->f32_0000 = 1.0f;
        x7 = p2->f32_0000;
L_1347a90:;
        if (!xlt(x7, 0.0f))
        {
            if (!xlt(1.0f, x7))
                goto L_1347b10;
        }
        else if (!xlt(x7, -1.0f))
            return;
        if (xle(0.0f, x7))
            p2->f32_0000 = 1.0f;
        else
            p2->f32_0000 = -1.0f;
    }
L_1347b10:;
}

// gamecore_sub_01347B28 (0x1347b28)
void gamecore_sub_01347B28(gptr<S2788> p1, float x1, float x2)
{
    int32_t n1 = p1->i32_0000;
    if (n1 >= 5)
        n1 -= 1;
    else
        p1->i32_0000 = n1 + 1;
    if (n1 <= 0)
    {
        p1->f32_0008 = x2;
        p1->f32_0004 = x1;
        return;
    }
    uint32_t p2 = (n1 << 3) + ((uint32_t)p1 + 4);
    for (;;)
    {
        const float x3 = at<float>(p2 - 4);
        at<float>(p2) = at<float>(p2 - 8);
        at<float>(p2 + 4) = x3;
        if (n1 - 1 <= 0)
            break;
        p2 -= 8;
        n1 -= 1;
    }
    p1->f32_0008 = x2;
    p1->f32_0004 = x1;
}

// gamecore_sub_01347B88 (0x1347b88)
void gamecore_sub_01347B88(gptr<S6739> p1, gptr<S6740> p2, gptr<S2788> p3)
{
    const int32_t n1 = p3->i32_0000;
    float x1{}, x2{};
    if (n1 <= 0)
    {
        x1 = 0.0f;
        x2 = 0.0f;
    }
    else
    {
        uint32_t p4 = (uint32_t)p3 + 4;
        int32_t n2 = n1;
        float x3 = 0.0f;
        float x4 = 0.0f;
        for (;;)
        {
            x1 = xadd(x3, at<float>(p4));
            x2 = xadd(x4, at<float>(p4 + 4));
            if (n2 - 1 == 0)
                break;
            p4 += 8;
            n2 -= 1;
            x3 = x1;
            x4 = x2;
        }
    }
    p1->f32_0000 = fdiv(x1, (float)n1);
    p2->f32_0000 = fdiv(x2, (float)asint(p3->f32_0000));
}

// gamecore_sub_01347BF0 (0x1347bf0)
void gamecore_sub_01347BF0(gptr<S2788> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x2 = p1->f32_0068;
    float x3 = p1->f32_00a8;
    const float x4 = p1->f32_0120;
    float x5 = p1->f32_00ac;
    if (xlt(x4, xadd(x2, x3)))
    {
        x3 = xsub(x4, x2);
        if (xlt(x3, 0.0f))
            x3 = 0.0f;
    }
    const float x6 = p1->f32_0124;
    float x7{};
    if (!xlt(xadd(x2, x5), x6))
        x7 = p1->f32_0074;
    else
    {
        x5 = xsub(x6, x2);
        if (xlt(0.0f, x5))
            x5 = 0.0f;
        x7 = p1->f32_0074;
    }
    const float x8 = gamecore_sub_01347CF0((uint32_t)p1 + 76, (uint32_t)p1 + 176, x7, p1->f32_0078, x1, p1->f32_0050, p1->f32_00a4, x3, x5, fr);
    p1->i32_0048 = 0;
    p1->f32_0050 = x8;
    p1->i32_0044 = 0;
    if (!xle(xsub(x3, 0.017453292f), x8))
    {
        if (!xle(x8, xadd(x5, 0.017453292f)))
            return;
        p1->i32_0048 = 1;
    }
    else
        p1->i32_0044 = 1;
}

// gamecore_sub_01347CF0 (0x1347cf0)
float gamecore_sub_01347CF0(gptr<S6747> p1, gptr<S2509> p2, float x1, float x2, float x3, float x4, float x5, float x6, float x7, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x8{}, x9{}, x10{}, x11{}, x12{};
    int32_t n1{};
    x8 = !xlt(x3, 0.0f) ? x3 : -x3;
    x9 = GAMEUTIL_get_dist_ratio(x8, x1, x2);
    if (!xle(0.0f, x3))
    {
        if (xle(x5, x7))
        {
            x6 = x7;
            goto L_1347d90;
        }
        x10 = xsub(x7, x5);
    }
    else
    {
        if (xle(x6, x5))
            goto L_1347d90;
        x10 = xsub(x6, x5);
    }
    x6 = xadd(x5, xmul(x9, x10));
L_1347d90:;
    x11 = xsub(x6, x4);
    if (!xlt(x11, 0.0f))
    {
        if (xlt(x11, 0.0017453291f))
        {
            p1->i32_0000 = 0;
            goto L_1347e00;
        }
    }
    else if (xlt(-0.0017453291f, x11))
    {
        p1->i32_0000 = 0;
        goto L_1347e00;
    }
    n1 = !xlt(0.0f, x11) ? -1 : 1;
    p1->i32_0000 = n1;
L_1347e00:;
    x12 = GAMEUTIL_update_and_get_move_angle(p2, x11, g::f32_014657d0, fr);
    return xadd(x4, x12);
}

// gamecore_sub_01347E40 (0x1347e40)
float gamecore_sub_01347E40(gptr<S2788> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float x2{};
    if (p1->i32_0108 != 1)
        x2 = p1->f32_0080;
    else
    {
        float x3{};
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_0110, x1, x3);
        const int32_t n1 = xle(0.0f, x3) ? 1 : 0;
        x2 = p1->f32_0080;
        if (n1 == 1)
        {
            const float x4 = p1->f32_0114;
            float x5{};
            GAMEUTIL_increase_yaw_limit_clip(0, 0, x4, -x2, x4, x1, fr + 32, x5);
            return x5;
        }
    }
    const float x6 = p1->f32_0114;
    return GAMEUTIL_increase_yaw(0, x6, -x2);
}

// gamecore_sub_01347EE8 (0x1347ee8)
float gamecore_sub_01347EE8(gptr<S2788> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float x2{};
    if (p1->i32_010c != 1)
        x2 = p1->f32_0084;
    else
    {
        float x3{};
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_0110, x1, x3);
        const int32_t n1 = xle(0.0f, x3) ? 1 : 0;
        x2 = p1->f32_0084;
        if (n1 == 0)
        {
            const float x4 = p1->f32_0118;
            float x5{};
            GAMEUTIL_increase_yaw_limit_clip(0, 0, x4, -x2, x4, x1, fr + 32, x5);
            return x5;
        }
    }
    const float x6 = p1->f32_0118;
    return GAMEUTIL_increase_yaw(0, x6, -x2);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::gamecore_sub_013447C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13447c0u); nb::gamecore_sub_013447C0(e.i(4), e.i(29)); }
void gamecore_sub_013447C0_0x13447c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_013447C0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_013447C0(m, c, r); })
void lift_d1::gamecore_sub_01344B28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344b28u); float r1; e.si(2, nb::gamecore_sub_01344B28(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01344B28_0x1344b28(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01344B28EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01344B28(m, c, r); })
void st_defaultAI_0x1344e00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344e00u); nb::st_defaultAI(e.i(29)); }
void lift_d1::testGetCamPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344e60u); e.si(2, nb::testGetCamPos(e.i(4), e.i(5), e.i(29))); }
void testGetCamPos_0x1344e60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d113testGetCamPosEPhP12R5900ContextP10PS2Runtime", { lift_d1::testGetCamPos(m, c, r); })
void lift_d1::nico_kimurateststart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344ee8u); nb::nico_kimurateststart(e.i(29)); }
void nico_kimurateststart_0x1344ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120nico_kimurateststartEPhP12R5900ContextP10PS2Runtime", { lift_d1::nico_kimurateststart(m, c, r); })
void lift_d1::gamecore_sub_01344F60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344f60u); nb::gamecore_sub_01344F60(e.i(29)); }
void gamecore_sub_01344F60_0x1344f60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01344F60EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01344F60(m, c, r); })
void nico_clothdrive_0x1344ff8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344ff8u); nb::nico_clothdrive(e.i(29)); }
void lift_d1::nico_individualClothOverSurfDetectFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345098u); float r1; e.si(2, nb::nico_individualClothOverSurfDetectFunc(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void nico_individualClothOverSurfDetectFunc_0x1345098(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d138nico_individualClothOverSurfDetectFuncEPhP12R5900ContextP10PS2Runtime", { lift_d1::nico_individualClothOverSurfDetectFunc(m, c, r); })
void lift_d1::gamecore_sub_013450C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13450c8u); nb::gamecore_sub_013450C8(e.i(29)); }
void gamecore_sub_013450C8_0x13450c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_013450C8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_013450C8(m, c, r); })
void lift_d1::gamecore_sub_01345110(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345110u); nb::gamecore_sub_01345110(e.i(29)); }
void gamecore_sub_01345110_0x1345110(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01345110EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01345110(m, c, r); })
void a6ad::getCullingScreenSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345190u); e.si(2, nb::getCullingScreenSize()); }
void getCullingScreenSize_0x1345190(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad20getCullingScreenSizeEPhP12R5900ContextP10PS2Runtime", { a6ad::getCullingScreenSize(m, c, r); })
void a6ad::getScissoringScreenSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13451a0u); e.si(2, nb::getScissoringScreenSize()); }
void getScissoringScreenSize_0x13451a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad23getScissoringScreenSizeEPhP12R5900ContextP10PS2Runtime", { a6ad::getScissoringScreenSize(m, c, r); })
void a6ad::getPlayerAliveInPauseFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13451b0u); e.si(2, nb::getPlayerAliveInPauseFlag()); }
void getPlayerAliveInPauseFlag_0x13451b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad25getPlayerAliveInPauseFlagEPhP12R5900ContextP10PS2Runtime", { a6ad::getPlayerAliveInPauseFlag(m, c, r); })
void lift_d1::gamecore_sub_01345268(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345268u); nb::gamecore_sub_01345268(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_01345268_0x1345268(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01345268EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01345268(m, c, r); })
void lift_d1::nico_defaultAI(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345298u); nb::nico_defaultAI(e.i(29)); }
void nico_defaultAI_0x1345298(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114nico_defaultAIEPhP12R5900ContextP10PS2Runtime", { lift_d1::nico_defaultAI(m, c, r); })
void lift_d1::nico_volatileDefaultAI(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13452b0u); nb::nico_volatileDefaultAI(e.i(29)); }
void nico_volatileDefaultAI_0x13452b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122nico_volatileDefaultAIEPhP12R5900ContextP10PS2Runtime", { lift_d1::nico_volatileDefaultAI(m, c, r); })
void a6ad::nico_deleteMyself(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13452c8u); e.si(2, nb::nico_deleteMyself(e.i(4))); }
void nico_deleteMyself_0x13452c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad17nico_deleteMyselfEPhP12R5900ContextP10PS2Runtime", { a6ad::nico_deleteMyself(m, c, r); })
void nico_ResetScriptCtrlAI_0x13452e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13452e8u); nb::nico_ResetScriptCtrlAI(e.i(29)); }
void lift_d1::gamecore_sub_01345310(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345310u); nb::gamecore_sub_01345310(e.i(29)); }
void gamecore_sub_01345310_0x1345310(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01345310EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01345310(m, c, r); })
void lift_d1::gamecore_sub_01345360(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345360u); nb::gamecore_sub_01345360(e.i(29)); }
void gamecore_sub_01345360_0x1345360(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01345360EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01345360(m, c, r); })
void lift_d1::gamecore_sub_01345390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345390u); nb::gamecore_sub_01345390(e.i(29)); }
void gamecore_sub_01345390_0x1345390(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01345390EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01345390(m, c, r); })
void lift_d1::initgcchartest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13453d0u); e.sf(0, nb::initgcchartest(e.i(29))); }
void initgcchartest_0x13453d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114initgcchartestEPhP12R5900ContextP10PS2Runtime", { lift_d1::initgcchartest(m, c, r); })
void lift_d1::gamecore_sub_01345410(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345410u); e.si(2, nb::gamecore_sub_01345410(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01345410_0x1345410(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01345410EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01345410(m, c, r); })
void gamecore_sub_013454A0_0x13454a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13454a0u); float r1; e.si(2, nb::gamecore_sub_013454A0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013454B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13454b8u); nb::gamecore_sub_013454B8(e.i(29)); }
void gamecore_sub_013454B8_0x13454b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_013454B8EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_013454B8(m, c, r); })
void lift_d1::gamecore_sub_013457F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13457f0u); nb::gamecore_sub_013457F0(e.i(29)); }
void gamecore_sub_013457F0_0x13457f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_013457F0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_013457F0(m, c, r); })
void lift_d1::gamecore_sub_013458A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13458a0u); e.sf(0, nb::gamecore_sub_013458A0(e.l(9), e.f(0))); }
void gamecore_sub_013458A0_0x13458a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_013458A0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_013458A0(m, c, r); })
void lift_d1::gamecore_sub_01345980(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345980u); e.sl(2, nb::gamecore_sub_01345980(e.l(9))); }
void gamecore_sub_01345980_0x1345980(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01345980EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01345980(m, c, r); })
void lift_d1::gamecore_sub_01345A08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345a08u); nb::gamecore_sub_01345A08(e.i(29)); }
void gamecore_sub_01345A08_0x1345a08(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01345A08EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01345A08(m, c, r); })
void lift_d1::PauseGame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345cb8u); e.sl(2, nb::PauseGame(e.i(4), e.l(9))); }
void PauseGame_0x1345cb8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d19PauseGameEPhP12R5900ContextP10PS2Runtime", { lift_d1::PauseGame(m, c, r); })
void lift_d1::ReleaseGame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345ce0u); e.si(2, nb::ReleaseGame(e.i(4))); }
void ReleaseGame_0x1345ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d111ReleaseGameEPhP12R5900ContextP10PS2Runtime", { lift_d1::ReleaseGame(m, c, r); })
void ChangeGameTimeScale_0x1345d00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d00u); e.sl(2, nb::ChangeGameTimeScale(e.i(4), e.l(9))); }
void lift_d1::ChangeGameTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d20u); nb::ChangeGameTimeScaleRatio(e.l(9), e.f(12)); }
void ChangeGameTimeScaleRatio_0x1345d20(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124ChangeGameTimeScaleRatioEPhP12R5900ContextP10PS2Runtime", { lift_d1::ChangeGameTimeScaleRatio(m, c, r); })
void lift_d1::GetGameTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d40u); e.sf(0, nb::GetGameTimeScaleRatio()); }
void GetGameTimeScaleRatio_0x1345d40(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121GetGameTimeScaleRatioEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetGameTimeScaleRatio(m, c, r); })
void a6ad::PauseAI(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d50u); e.si(2, nb::PauseAI()); }
void PauseAI_0x1345d50(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad7PauseAIEPhP12R5900ContextP10PS2Runtime", { a6ad::PauseAI(m, c, r); })
void a6ad::ReleaseAI(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d60u); e.si(2, nb::ReleaseAI()); }
void ReleaseAI_0x1345d60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad9ReleaseAIEPhP12R5900ContextP10PS2Runtime", { a6ad::ReleaseAI(m, c, r); })
void a6ad::SwitchPadAct(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d70u); nb::SwitchPadAct(); }
void SwitchPadAct_0x1345d70(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad12SwitchPadActEPhP12R5900ContextP10PS2Runtime", { a6ad::SwitchPadAct(m, c, r); })
void lift_d1::gcCreateScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d78u); float r1; e.si(2, nb::gcCreateScriptObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void gcCreateScriptObj_0x1345d78(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d117gcCreateScriptObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::gcCreateScriptObj(m, c, r); })
void lift_d1::_gcCreateChildScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345d98u); float r1; e.si(2, nb::_gcCreateChildScriptObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void _gcCreateChildScriptObj_0x1345d98(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123_gcCreateChildScriptObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::_gcCreateChildScriptObj(m, c, r); })
void lift_d1::ChangeGameAnimeTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345db8u); e.sl(2, nb::ChangeGameAnimeTimeScaleRatio(e.l(9), e.f(12), e.f(13))); }
void ChangeGameAnimeTimeScaleRatio_0x1345db8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129ChangeGameAnimeTimeScaleRatioEPhP12R5900ContextP10PS2Runtime", { lift_d1::ChangeGameAnimeTimeScaleRatio(m, c, r); })
void lift_d1::GetCurrentGameAnimeTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345e38u); e.sf(0, nb::GetCurrentGameAnimeTimeScaleRatio()); }
void GetCurrentGameAnimeTimeScaleRatio_0x1345e38(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133GetCurrentGameAnimeTimeScaleRatioEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetCurrentGameAnimeTimeScaleRatio(m, c, r); })
void lift_d1::GetGameAnimeTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345e48u); e.sf(0, nb::GetGameAnimeTimeScaleRatio()); }
void GetGameAnimeTimeScaleRatio_0x1345e48(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126GetGameAnimeTimeScaleRatioEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetGameAnimeTimeScaleRatio(m, c, r); })
void lift_d1::GetPlayerControlButtonContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345e58u); e.si(2, nb::GetPlayerControlButtonContext()); }
void GetPlayerControlButtonContext_0x1345e58(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129GetPlayerControlButtonContextEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetPlayerControlButtonContext(m, c, r); })
void a6ad::getGameAnimeTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345e68u); e.si(2, nb::getGameAnimeTimeScaleRatio()); }
void getGameAnimeTimeScaleRatio_0x1345e68(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad26getGameAnimeTimeScaleRatioEPhP12R5900ContextP10PS2Runtime", { a6ad::getGameAnimeTimeScaleRatio(m, c, r); })
void lift_d1::RestoreDefaultGameAnimeTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345e78u); nb::RestoreDefaultGameAnimeTimeScaleRatio(); }
void RestoreDefaultGameAnimeTimeScaleRatio_0x1345e78(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d137RestoreDefaultGameAnimeTimeScaleRatioEPhP12R5900ContextP10PS2Runtime", { lift_d1::RestoreDefaultGameAnimeTimeScaleRatio(m, c, r); })
void lift_d1::SetDefaultGameAnimeTimeScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345e90u); nb::SetDefaultGameAnimeTimeScaleRatio(e.f(12)); }
void SetDefaultGameAnimeTimeScaleRatio_0x1345e90(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133SetDefaultGameAnimeTimeScaleRatioEPhP12R5900ContextP10PS2Runtime", { lift_d1::SetDefaultGameAnimeTimeScaleRatio(m, c, r); })
void setGameAnimeTimeScaleRatio_0x1345ea0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345ea0u); e.sl(2, nb::setGameAnimeTimeScaleRatio(e.l(9))); }
void a6ad::getDummyCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345ec0u); e.sl(2, nb::getDummyCount()); }
void getDummyCount_0x1345ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad13getDummyCountEPhP12R5900ContextP10PS2Runtime", { a6ad::getDummyCount(m, c, r); })
void lift_d1::getFrameRateMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345ed0u); e.si(2, nb::getFrameRateMode()); }
void getFrameRateMode_0x1345ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d116getFrameRateModeEPhP12R5900ContextP10PS2Runtime", { lift_d1::getFrameRateMode(m, c, r); })
void lift_d1::setFrameRateMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345ee0u); e.sl(2, nb::setFrameRateMode()); }
void setFrameRateMode_0x1345ee0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d116setFrameRateModeEPhP12R5900ContextP10PS2Runtime", { lift_d1::setFrameRateMode(m, c, r); })
void lift_d1::gamecore_sub_01345F60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345f60u); float r1; e.si(2, nb::gamecore_sub_01345F60(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01345F60_0x1345f60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01345F60EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01345F60(m, c, r); })
void lift_d1::gamecore_sub_01345FB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1345fb0u); e.sl(2, nb::gamecore_sub_01345FB0()); }
void gamecore_sub_01345FB0_0x1345fb0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01345FB0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01345FB0(m, c, r); })
void lift_d1::gamecore_sub_01346000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346000u); e.sl(2, nb::gamecore_sub_01346000()); }
void gamecore_sub_01346000_0x1346000(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01346000EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01346000(m, c, r); })
void lift_d1::setDefaultPlayerControlButton(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346028u); e.si(2, nb::setDefaultPlayerControlButton(e.i(4))); }
void setDefaultPlayerControlButton_0x1346028(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129setDefaultPlayerControlButtonEPhP12R5900ContextP10PS2Runtime", { lift_d1::setDefaultPlayerControlButton(m, c, r); })
void gamecore_sub_01346090_0x1346090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346090u); e.sl(2, nb::gamecore_sub_01346090(e.l(9))); }
void lift_d1::initgcmaingp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346100u); nb::initgcmaingp(e.i(29)); }
void initgcmaingp_0x1346100(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d112initgcmaingpEPhP12R5900ContextP10PS2Runtime", { lift_d1::initgcmaingp(m, c, r); })
void a6ad::setLayerFade(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13461c0u); nb::setLayerFade(e.i(4)); }
void setLayerFade_0x13461c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad12setLayerFadeEPhP12R5900ContextP10PS2Runtime", { a6ad::setLayerFade(m, c, r); })
void lift_d1::setFade(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13461d0u); nb::setFade(e.f(12), e.f(13)); }
void setFade_0x13461d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d17setFadeEPhP12R5900ContextP10PS2Runtime", { lift_d1::setFade(m, c, r); })
void lift_d1::getFade(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13461f0u); e.si(2, nb::getFade()); }
void getFade_0x13461f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d17getFadeEPhP12R5900ContextP10PS2Runtime", { lift_d1::getFade(m, c, r); })
void lift_d1::getFadeValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346210u); e.sf(0, nb::getFadeValue()); }
void getFadeValue_0x1346210(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d112getFadeValueEPhP12R5900ContextP10PS2Runtime", { lift_d1::getFadeValue(m, c, r); })
void a6ad::setFadeValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346220u); e.si(2, nb::setFadeValue(e.f(12))); }
void setFadeValue_0x1346220(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad12setFadeValueEPhP12R5900ContextP10PS2Runtime", { a6ad::setFadeValue(m, c, r); })
void a6ad::getDemoBarSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346230u); e.si(2, nb::getDemoBarSw()); }
void getDemoBarSw_0x1346230(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad12getDemoBarSwEPhP12R5900ContextP10PS2Runtime", { a6ad::getDemoBarSw(m, c, r); })
void lift_d1::setDemoBar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346240u); nb::setDemoBar(e.f(12), e.f(13)); }
void setDemoBar_0x1346240(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d110setDemoBarEPhP12R5900ContextP10PS2Runtime", { lift_d1::setDemoBar(m, c, r); })
void a6ad::getDemoBar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13462e0u); float r1; e.si(2, nb::getDemoBar(r1)); e.sf(0, r1); }
void getDemoBar_0x13462e0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad10getDemoBarEPhP12R5900ContextP10PS2Runtime", { a6ad::getDemoBar(m, c, r); })
void lift_d1::getDemoBarFade(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346300u); e.sf(0, nb::getDemoBarFade()); }
void getDemoBarFade_0x1346300(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114getDemoBarFadeEPhP12R5900ContextP10PS2Runtime", { lift_d1::getDemoBarFade(m, c, r); })
void lift_d1::gamecore_sub_01346318(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346318u); nb::gamecore_sub_01346318(e.i(29)); }
void gamecore_sub_01346318_0x1346318(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01346318EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01346318(m, c, r); })
void lift_d1::gamecore_sub_01346368(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346368u); nb::gamecore_sub_01346368(e.i(29)); }
void gamecore_sub_01346368_0x1346368(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01346368EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01346368(m, c, r); })
void lift_d1::gamecore_sub_013463D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13463d0u); nb::gamecore_sub_013463D0(e.i(29)); }
void gamecore_sub_013463D0_0x13463d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_013463D0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_013463D0(m, c, r); })
void lift_d1::gamecore_sub_01346420(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346420u); nb::gamecore_sub_01346420(e.i(29)); }
void gamecore_sub_01346420_0x1346420(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01346420EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01346420(m, c, r); })
void lift_d1::initgcmain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346458u); nb::initgcmain(e.i(29)); }
void initgcmain_0x1346458(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d110initgcmainEPhP12R5900ContextP10PS2Runtime", { lift_d1::initgcmain(m, c, r); })
void lift_d1::gamecore_sub_01346498(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346498u); nb::gamecore_sub_01346498(e.i(29)); }
void gamecore_sub_01346498_0x1346498(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01346498EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01346498(m, c, r); })
void lift_d1::constructor_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13464c0u); nb::constructor_nico_yaw_pitch_cntrl(e.i(4)); }
void constructor_nico_yaw_pitch_cntrl_0x13464c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132constructor_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::constructor_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::gamecore_sub_01346650(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346650u); nb::gamecore_sub_01346650(e.i(4), e.f(12), e.i(29)); }
void gamecore_sub_01346650_0x1346650(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01346650EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01346650(m, c, r); })
void lift_d1::gamecore_sub_01346818(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346818u); nb::gamecore_sub_01346818(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_01346818_0x1346818(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01346818EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01346818(m, c, r); })
void lift_d1::gamecore_sub_013469D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13469d0u); nb::gamecore_sub_013469D0(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_013469D0_0x13469d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_013469D0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_013469D0(m, c, r); })
void lift_d1::is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346b20u); e.si(2, nb::is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13), e.i(29))); }
void is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl_0x1346b20(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d154is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::reset_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346d88u); nb::reset_nico_yaw_pitch_cntrl(e.i(4)); }
void reset_nico_yaw_pitch_cntrl_0x1346d88(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126reset_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::reset_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346df0u); nb::set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl_0x1346df0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d157set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::set_offset_yaw_parameter_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346e08u); nb::set_offset_yaw_parameter_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void set_offset_yaw_parameter_nico_yaw_pitch_cntrl_0x1346e08(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d145set_offset_yaw_parameter_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::set_offset_yaw_parameter_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::set_offset_pitch_parameter_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346ed8u); nb::set_offset_pitch_parameter_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void set_offset_pitch_parameter_nico_yaw_pitch_cntrl_0x1346ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d147set_offset_pitch_parameter_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::set_offset_pitch_parameter_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::set_base_yaw_parameter_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1346fe8u); nb::set_base_yaw_parameter_nico_yaw_pitch_cntrl(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17)); }
void set_base_yaw_parameter_nico_yaw_pitch_cntrl_0x1346fe8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d143set_base_yaw_parameter_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::set_base_yaw_parameter_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::set_base_pitch_parameter_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347028u); nb::set_base_pitch_parameter_nico_yaw_pitch_cntrl(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17)); }
void set_base_pitch_parameter_nico_yaw_pitch_cntrl_0x1347028(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d145set_base_pitch_parameter_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::set_base_pitch_parameter_nico_yaw_pitch_cntrl(m, c, r); })
void a7ad::set_max_min_yaw_parameter_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347068u); e.sf(0, nb::set_max_min_yaw_parameter_nico_yaw_pitch_cntrl(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14))); }
void set_max_min_yaw_parameter_nico_yaw_pitch_cntrl_0x1347068(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad46set_max_min_yaw_parameter_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { a7ad::set_max_min_yaw_parameter_nico_yaw_pitch_cntrl(m, c, r); })
void a7ad::set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347110u); e.sf(0, nb::set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl_0x1347110(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad53set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { a7ad::set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::set_max_min_pitch_parameter_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347208u); nb::set_max_min_pitch_parameter_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13), e.i(29)); }
void set_max_min_pitch_parameter_nico_yaw_pitch_cntrl_0x1347208(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d148set_max_min_pitch_parameter_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::set_max_min_pitch_parameter_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::set_reverse_input_yaw_flag_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13472b8u); nb::set_reverse_input_yaw_flag_nico_yaw_pitch_cntrl(e.i(4), e.i(5)); }
void set_reverse_input_yaw_flag_nico_yaw_pitch_cntrl_0x13472b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d147set_reverse_input_yaw_flag_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::set_reverse_input_yaw_flag_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::set_reverse_input_pitch_flag_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347308u); nb::set_reverse_input_pitch_flag_nico_yaw_pitch_cntrl(e.i(4), e.i(5)); }
void set_reverse_input_pitch_flag_nico_yaw_pitch_cntrl_0x1347308(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d149set_reverse_input_pitch_flag_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::set_reverse_input_pitch_flag_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347358u); nb::set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl(e.i(4), e.f(12)); }
void set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl_0x1347358(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d154set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347360u); nb::set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl(e.i(4), e.f(12)); }
void set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl_0x1347360(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d156set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl(m, c, r); })
void a6ad::set_base_vel_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347368u); nb::set_base_vel_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13)); }
void set_base_vel_nico_yaw_pitch_cntrl_0x1347368(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad33set_base_vel_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { a6ad::set_base_vel_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::begin_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347378u); nb::begin_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13)); }
void begin_nico_yaw_pitch_cntrl_0x1347378(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126begin_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::begin_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::doit_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347410u); nb::doit_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13), e.i(29)); }
void doit_nico_yaw_pitch_cntrl_0x1347410(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125doit_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::doit_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::end_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347528u); e.si(2, nb::end_nico_yaw_pitch_cntrl(e.i(4))); }
void end_nico_yaw_pitch_cntrl_0x1347528(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124end_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::end_nico_yaw_pitch_cntrl(m, c, r); })
void a6ad::is_doing_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347590u); e.si(2, nb::is_doing_nico_yaw_pitch_cntrl(e.i(4))); }
void is_doing_nico_yaw_pitch_cntrl_0x1347590(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad29is_doing_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { a6ad::is_doing_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347598u); nb::set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl(e.i(4), e.i(5)); }
void set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl_0x1347598(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d148set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl(m, c, r); })
void a6ad::update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13475a0u); float r1; e.si(2, nb::update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl_0x13475a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad59update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { a6ad::update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::update_base_yaw_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13475f0u); e.sf(0, nb::update_base_yaw_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.i(29))); }
void update_base_yaw_nico_yaw_pitch_cntrl_0x13475f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d136update_base_yaw_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::update_base_yaw_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::update_base_pitch_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347668u); e.sf(0, nb::update_base_pitch_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.i(29))); }
void update_base_pitch_nico_yaw_pitch_cntrl_0x1347668(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d138update_base_pitch_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::update_base_pitch_nico_yaw_pitch_cntrl(m, c, r); })
void get_max_min_clip_base_yaw_nico_yaw_pitch_cntrl_0x13476e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13476e0u); e.sf(0, nb::get_max_min_clip_base_yaw_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.i(29))); }
void a7ad::get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13477c0u); float r1; e.si(2, nb::get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl_0x13477c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad48get_max_min_clip_base_pitch_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { a7ad::get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl(m, c, r); })
void a6ad::get_offset_yaw_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347828u); e.sf(0, nb::get_offset_yaw_nico_yaw_pitch_cntrl(e.i(4))); }
void get_offset_yaw_nico_yaw_pitch_cntrl_0x1347828(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad35get_offset_yaw_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { a6ad::get_offset_yaw_nico_yaw_pitch_cntrl(m, c, r); })
void a6ad::get_offset_pitch_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347830u); e.sf(0, nb::get_offset_pitch_nico_yaw_pitch_cntrl(e.i(4))); }
void get_offset_pitch_nico_yaw_pitch_cntrl_0x1347830(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad37get_offset_pitch_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { a6ad::get_offset_pitch_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::is_enable_base_yaw_rot_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347838u); e.si(2, nb::is_enable_base_yaw_rot_nico_yaw_pitch_cntrl(e.i(4))); }
void is_enable_base_yaw_rot_nico_yaw_pitch_cntrl_0x1347838(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d143is_enable_base_yaw_rot_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_enable_base_yaw_rot_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::is_enable_base_pitch_rot_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347840u); e.si(2, nb::is_enable_base_pitch_rot_nico_yaw_pitch_cntrl(e.i(4))); }
void is_enable_base_pitch_rot_nico_yaw_pitch_cntrl_0x1347840(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d145is_enable_base_pitch_rot_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_enable_base_pitch_rot_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::get_base_yaw_move_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347848u); e.sf(0, nb::get_base_yaw_move_nico_yaw_pitch_cntrl(e.i(4))); }
void get_base_yaw_move_nico_yaw_pitch_cntrl_0x1347848(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d138get_base_yaw_move_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_base_yaw_move_nico_yaw_pitch_cntrl(m, c, r); })
void a6ad::get_base_pitch_move_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347850u); e.sf(0, nb::get_base_pitch_move_nico_yaw_pitch_cntrl(e.i(4))); }
void get_base_pitch_move_nico_yaw_pitch_cntrl_0x1347850(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad40get_base_pitch_move_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { a6ad::get_base_pitch_move_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::set_base_yaw_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347858u); nb::set_base_yaw_nico_yaw_pitch_cntrl(e.i(4), e.f(12)); }
void set_base_yaw_nico_yaw_pitch_cntrl_0x1347858(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133set_base_yaw_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::set_base_yaw_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::set_base_pitch_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347860u); nb::set_base_pitch_nico_yaw_pitch_cntrl(e.i(4), e.f(12)); }
void set_base_pitch_nico_yaw_pitch_cntrl_0x1347860(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d135set_base_pitch_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::set_base_pitch_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::get_base_yaw_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347868u); e.sf(0, nb::get_base_yaw_nico_yaw_pitch_cntrl(e.i(4))); }
void get_base_yaw_nico_yaw_pitch_cntrl_0x1347868(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133get_base_yaw_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_base_yaw_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::get_base_pitch_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347870u); e.sf(0, nb::get_base_pitch_nico_yaw_pitch_cntrl(e.i(4))); }
void get_base_pitch_nico_yaw_pitch_cntrl_0x1347870(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d135get_base_pitch_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_base_pitch_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::get_merge_yaw_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347878u); e.sf(0, nb::get_merge_yaw_nico_yaw_pitch_cntrl(e.i(4), e.i(29))); }
void get_merge_yaw_nico_yaw_pitch_cntrl_0x1347878(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d134get_merge_yaw_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_merge_yaw_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::get_merge_pitch_nico_yaw_pitch_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13478f0u); e.sf(0, nb::get_merge_pitch_nico_yaw_pitch_cntrl(e.i(4))); }
void get_merge_pitch_nico_yaw_pitch_cntrl_0x13478f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d136get_merge_pitch_nico_yaw_pitch_cntrlEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_merge_pitch_nico_yaw_pitch_cntrl(m, c, r); })
void lift_d1::gamecore_sub_01347920(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347920u); e.si(2, nb::gamecore_sub_01347920(e.i(4))); }
void gamecore_sub_01347920_0x1347920(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01347920EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01347920(m, c, r); })
void lift_d1::gamecore_sub_01347948(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347948u); nb::gamecore_sub_01347948(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_01347948_0x1347948(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01347948EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01347948(m, c, r); })
void lift_d1::gamecore_sub_01347B28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347b28u); nb::gamecore_sub_01347B28(e.i(4), e.f(12), e.f(13)); }
void gamecore_sub_01347B28_0x1347b28(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01347B28EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01347B28(m, c, r); })
void lift_d1::gamecore_sub_01347B88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347b88u); nb::gamecore_sub_01347B88(e.i(4), e.i(5), e.i(6)); }
void gamecore_sub_01347B88_0x1347b88(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01347B88EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01347B88(m, c, r); })
void lift_d1::gamecore_sub_01347BF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347bf0u); nb::gamecore_sub_01347BF0(e.i(4), e.f(12), e.i(29)); }
void gamecore_sub_01347BF0_0x1347bf0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01347BF0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01347BF0(m, c, r); })
void lift_d1::gamecore_sub_01347CF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347cf0u); e.sf(0, nb::gamecore_sub_01347CF0(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.i(29))); }
void gamecore_sub_01347CF0_0x1347cf0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121gamecore_sub_01347CF0EPhP12R5900ContextP10PS2Runtime", { lift_d1::gamecore_sub_01347CF0(m, c, r); })
void gamecore_sub_01347E40_0x1347e40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347e40u); e.sf(0, nb::gamecore_sub_01347E40(e.i(4), e.f(12), e.i(29))); }
void gamecore_sub_01347EE8_0x1347ee8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1347ee8u); e.sf(0, nb::gamecore_sub_01347EE8(e.i(4), e.f(12), e.i(29))); }
#endif
