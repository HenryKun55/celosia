// nb_native_20.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// sheetMgrAddSegInitList (0x115ed38)
void sheetMgrAddSegInitList(gptr<S6106> p1)
{
    p1->i32_0050 = 0;
    if (g::i32_0121ec90 == 0)
    {
        g::i32_0121ec90 = p1;
        g::i32_0121ec94 = p1;
        return;
    }
    at<int32_t>(g::i32_0121ec94 + 80) = p1;
    g::i32_0121ec94 = p1;
}

// sheetMgrCheckSegInitList (0x115ed70)
int32_t sheetMgrCheckSegInitList(int32_t n1)
{
    const uint32_t p1 = g::i32_0121ec90;
    if (p1 == 0)
        return 0;
    if (p1 != n1)
    {
        uint32_t p2 = at<int32_t>(p1 + 80);
        for (;;)
        {
            if (p2 == 0)
                return 0;
            if (p2 == n1)
                break;
            p2 = at<int32_t>(p2 + 80);
        }
        return 1;
    }
    return 1;
}

// sheetMgrCreateStageIndexSkipInfo (0x115edc0)
void sheetMgrCreateStageIndexSkipInfo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, n1, 4, n2, n3, n4, n5, n6, fr, xd, nd, 0x115ee08u);
    const int32_t n8 = ((n1 - 1 < 0 ? n1 + 6 : n1 - 1) >> 3) + 1;
    g::i32_0122a8e4 = n7;
    const int32_t n9 = slot::iosMallocAlign(g::a_001e0c88, n8, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x115ee28u);
    const int32_t n10 = g::i32_0122a8e4;
    g::i32_0122a8e8 = n9;
    tick(8);
    lib::memset(n10, 0, n1);
    lib::memset(g::i32_0122a8e8, 0, n8);
}

// manager_sub_0115FA30 (0x115fa30)
float manager_sub_0115FA30(int32_t n1, float x1, uint32_t sp)
{
    return manager_sub_0115D7F8(n1, g::a_0115fe40, x1, sp);
}

// manager_sub_0115FA50 (0x115fa50)
int32_t manager_sub_0115FA50(gptr<S0003> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n2 = manager_sub_0115D460(n1, p1, fr);
    at<int32_t>((n1 << 2) + g::i32_0118fe20) = n2;
    return n2;
}

// manager_sub_0115FA90 (0x115fa90)
int32_t manager_sub_0115FA90(gptr<S0003> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    g::i32_0121ec80 = n2 + 1;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::iosMallocAlign(g::a_001e0c88, n2 + 1 << 2, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x115fad8u);
    const int32_t n9 = g::i32_0121ec80;
    g::i32_0118fe20 = n8;
    tick(8);
    lib::memset(n8, 0, n9 << 2);
    tick(8);
    const int32_t n10 = manager_sub_0115D460(n1, p1, fr);
    at<int32_t>((n1 << 2) + g::i32_0118fe20) = n10;
    return n10;
}

// manager_sub_0115FE40 (0x115fe40)
int32_t manager_sub_0115FE40(gptr<S6146> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->i32_0044;
    int32_t n2 = n1 & 0x3ff00000u;
    if (n2 != 0)
        return n2;
    const int32_t n3 = at<int32_t>(at<int32_t>(p1->i32_003c + 56) + 8);
    float xd{};
    if (n3 == 0)
        n2 = n1 & 0x3ff00000u;
    else
    {
        slot::dyn(n3, p1->i32_0038, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x115fe84u);
        n2 = p1->i32_0044 & 0x3ff00000u;
    }
    if (n2 != 0)
        return n2;
    int32_t n6{}, n7{}, n5{}, n8{}, n4{};
    float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    uint32_t nd{};
    return slot::sheetFileUnloadCallBack(p1, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr + 32, xd, nd, 0x0u);
}

// sheetExecMake (0x115fec0)
int32_t sheetExecMake(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = g::i8_01196a50;
    const int32_t n2 = g::i8_01196a51;
    at<un64>(fr + 48) = at<un64>(g::a_01196a48);
    at<int8_t>(fr + 56) = n1;
    at<int8_t>(fr + 57) = n2;
    at<int8_t>(fr + 58) = g::i8_01196a52;
    tick(8);
    const int32_t n3 = lib::strlen(fr + 48);
    tick(8);
    nicosysdSendDataStart(fr + 16, 1003, g::a_001e0c88, n3 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr + 16, fr + 48, n3 + 1, 0, 0, 0, 0, 0, fr);
    tick(8);
    const float x1 = nicosysdExec(fr + 16, fr, g::a_0115ab80, 0.0f, fr);
    r_f0 = x1;
    return at<int32_t>(fr + 4);
}

// sheetExecCommit (0x115ff70)
int32_t sheetExecCommit(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = g::i8_01196a78;
    const int32_t n2 = g::i8_01196a79;
    at<un64>(fr + 48) = at<un64>(g::a_01196a70);
    at<int8_t>(fr + 56) = n1;
    at<int8_t>(fr + 57) = n2;
    at<int8_t>(fr + 58) = g::i8_01196a7a;
    tick(8);
    const int32_t n3 = lib::strlen(fr + 48);
    tick(8);
    nicosysdSendDataStart(fr + 16, 1003, g::a_001e0c88, n3 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr + 16, fr + 48, n3 + 1, 0, 0, 0, 0, 0, fr);
    tick(8);
    const float x1 = nicosysdExec(fr + 16, fr, g::a_0115ab80, 0.0f, fr);
    r_f0 = x1;
    return at<int32_t>(fr + 4);
}

// sheetExecUpdate (0x1160020)
int32_t sheetExecUpdate(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    at<un64>(fr + 48) = at<un64>(g::a_01196a58);
    tick(8);
    const int32_t n1 = lib::strlen(fr + 48);
    tick(8);
    nicosysdSendDataStart(fr + 16, 1003, g::a_001e0c88, n1 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr + 16, fr + 48, n1 + 1, 0, 0, 0, 0, 0, fr);
    tick(8);
    const float x1 = nicosysdExec(fr + 16, fr, g::a_0115ab80, 0.0f, fr);
    r_f0 = x1;
    return at<int32_t>(fr + 4);
}

// sheetExecClean (0x11600b8)
int32_t sheetExecClean(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = g::i8_01196a68;
    const int32_t n2 = g::i8_01196a69;
    at<un64>(fr + 48) = at<un64>(g::a_01196a60);
    at<int8_t>(fr + 56) = n1;
    at<int8_t>(fr + 57) = n2;
    tick(8);
    const int32_t n3 = lib::strlen(fr + 48);
    tick(8);
    nicosysdSendDataStart(fr + 16, 1003, g::a_001e0c88, n3 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    z2c::nicosysdSendDataWrite(fr + 16, fr + 48, n3 + 1, 0, 0, 0, 0, 0, fr);
    tick(8);
    const float x1 = nicosysdExec(fr + 16, fr, g::a_0115ab80, 0.0f, fr);
    r_f0 = x1;
    return at<int32_t>(fr + 4);
}

// SetVSMatrix (0x1160c20)
int32_t SetVSMatrix(gptr<S6157> p1, uint32_t sp, float &r_f0)
{
    const float x1 = p1->f32_0008;
    p1->f32_0010 = p1->f32_000c;
    p1->f32_0018 = x1;
    p1->f32_0014 = 1.0f;
    uint32_t nd{};
    float x2{};
    const int32_t n1 = slot::manager_sub_011601C8(p1, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n1;
}

// SetDefaultViewContext (0x1160c58)
float SetDefaultViewContext(gptr<S6158> p1, int32_t n1, int32_t n2)
{
    p1->i32_0000 = n1;
    p1->f32_0030 = 65536.0f;
    p1->i32_0004 = n2;
    p1->f32_0008 = 0.94f;
    p1->f32_0010 = 5e+02f;
    p1->f32_0020 = 2048.0f;
    p1->f32_0024 = 0.25f;
    p1->f32_0028 = 1.677e+07f;
    p1->f32_002c = 0.049999997f;
    p1->f32_001c = 2048.0f;
    return 65536.0f;
}

// SetViewContext (0x1160cc8)
float SetViewContext(gptr<S6159> p1, int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5)
{
    p1->f32_0030 = x5;
    p1->f32_000c = x1;
    p1->f32_0024 = x2;
    p1->f32_0028 = x3;
    p1->f32_002c = x4;
    const float x6 = fdiv((float)n1, (float)n2);
    p1->i32_0000 = n1;
    p1->i32_0004 = n2;
    p1->f32_0008 = x6;
    return x6;
}

// create_camera_context (0x1160d08)
int32_t create_camera_context(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::iosMallocAlign(g::a_001e0c88, 1696, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x1160d28u);
    tick(8);
    float x1{};
    z2c::constructor_camera_context(n6, n6, x1);
    r_f0 = x1;
    return n6;
}

// release_camera_context (0x1160d48)
int32_t release_camera_context(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, int32_t n9, float x1, uint32_t sp, float &r_f0)
{
    if (n2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    uint32_t nd{};
    float x2{};
    const int32_t n10 = slot::iosFree(n2, n3, n4, n5, n6, n7, n8, n9, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n10;
}

// manager_sub_01161390 (0x1161390)
float manager_sub_01161390(gptr<S6173> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    gptr<S9884> p2{};
    int32_t n1{}, n2{};
    uint64_t w1{}, w2{}, w3{};
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{}, x5{};
    p2 = p1->p_0000;
    if (p2 != 0)
    {
        if (p2->i32_0064 == 0)
            n1 = 0;
        else if (0.0f <= fin(p2->f32_0068))
        {
            n1 = 1;
            x1 = 0.0f;
        }
        else
        {
            n1 = 0;
            x1 = 0.0f;
        }
        if (n1 == 1)
        {
            w1 = g::u64_01196a98;
            w2 = g::u64_01196aa8;
            w3 = g::u64_01196aa0;
            at<uint64_t>(fr) = g::u64_01196a90;
            at<uint64_t>(fr + 16) = w3;
            at<uint64_t>(fr + 8) = w1;
            at<uint64_t>(fr + 24) = w2;
            slot::GetGeometryPointerQuaternion(fr + 48, (uint32_t)p1 + 80, fr, x1, nd, 0x1161428u);
            at<q128>(fr + 32) = p1->q_0090;
            n2 = p2->i32_0064;
            if (n2 == 2)
            {
                slot::DEBUG_disp_sphere_object(fr + 32, fr + 48, fr, 1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), p2->f32_0068, p2->f32_006c, p2->f32_0070, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x11614ccu);
                x2 = p2->f32_0074;
                x3 = p2->f32_0078;
                x4 = p2->f32_007c;
            }
            else
            {
                if (n2 >= 3)
                {
                    if (n2 == 3)
                    {
                        slot::DEBUG_disp_box_object(fr + 32, fr + 48, fr, 1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), p2->f32_0068, p2->f32_006c, p2->f32_0070, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x116151cu);
                        slot::DEBUG_disp_box_object(fr + 32, fr + 48, fr + 16, 1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), p2->f32_0074, p2->f32_0078, p2->f32_007c, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x116153cu);
                        goto L_1161540;
                    }
                    return x1;
                }
                if (n2 != n1)
                    return x1;
                x5 = p2->f32_0068;
                slot::DEBUG_disp_sphere_object(fr + 32, fr + 48, fr, 1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x5, x5, x5, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x116148cu);
                x2 = p2->f32_0074;
                x3 = x2;
                x4 = x2;
            }
            slot::DEBUG_disp_sphere_object(fr + 32, fr + 48, fr + 16, 1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, x3, x4, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x11614ecu);
        }
    }
L_1161540:;
    return x1;
}

// disp_camera_lws_animation_debug_info (0x1161a08)
int32_t disp_camera_lws_animation_debug_info(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::getDrawScreenWidth(xd, nd, 0x1161a50u);
    const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x1161a6cu);
    slot::iosDlPushLayer(0x18ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1161a8cu);
    tick(8);
    iosInitKPrintfContext(fr, 0, 1, (float)n1 * -0.16f, (float)n2 * 0.32f, 1.0f, 0.59999996f, 0.59999996f, 1.0f);
    tick(8);
    const int32_t n3 = manager_sub_01162A38();
    slot::kprintfContext(fr, g::a_01196ac0, sx64(n3), 0xaull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1161ae0u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1161ae8u);
    float x1{};
    slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x1161af0u);
    int32_t n4 = 0;
    int32_t n5 = 9;
    int32_t n6{}, n11{};
    for (;;)
    {
        tick(32);
        tick(8);
        const float x2 = manager_sub_01161390(n4 + 19050512, x1, fr);
        const uint32_t p1 = at<int32_t>(n4 + 19050512);
        if ((int32_t)(p1 != 0) != 1)
        {
            x1 = x2;
            n6 = p1;
        }
        else
        {
            const uint32_t n7 = at<int32_t>(p1 + 24);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p2 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 24 - n8));
            const int32_t n9 = g::i32_001e0ed4;
            int32_t n10{};
            if (p2 != 0 && p2 != n9)
            {
                const uint32_t p3 = at<int32_t>(p2 + 8);
                n10 = at<int32_t>(p2 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(p3 + 12);
                n11 = p3;
            }
            else
                n10 = 0;
            if (n10 == 0)
            {
                x1 = x2;
                n6 = p1;
            }
            else if (!(0.0f < fin(at<float>(p1 + 28))))
            {
                x1 = 0.0f;
                n6 = p1;
            }
            else
            {
                const uint64_t w1 = g::u64_01196ab8;
                at<uint64_t>(fr + 64) = at<uint64_t>(g::a_01196ab0);
                at<uint64_t>(fr + 72) = w1;
                const float x3 = at<float>(p1 + 28);
                slot::DEBUG_disp_sphere_object(n4 + 19050512 + 144, g::a_001e0f40, fr + 64, 1, p1, 0, 0, 0, x3, x3, x3, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, nd, 0x1161bc0u);
            }
        }
        if (n5 - 1 < 0)
            break;
        n4 += 192;
        n5 -= 1;
    }
    float x12{}, x11{}, x4{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{};
    int32_t n14{}, n16{}, n12{}, n13{}, n15{};
    const int32_t n17 = slot::iosDlPopLayer(sx64(n11), sx64(n12), sx64(n13), sx64(n6), sx64(n14), sx64(n15), sx64(n16), x4, x5, x6, x7, x8, x9, x10, x11, fr, x12, nd, 0x1161bd4u);
    r_f0 = x12;
    return n17;
}

// end_camera_lws_animation (0x1162268)
float end_camera_lws_animation(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if ((uint32_t)n1 >= 10u)
        return x1;
    const uint32_t p1 = n1 * 192;
    const uint32_t p2 = p1 + 19050512;
    if (at<int32_t>(p1 + 19050672) != 0)
    {
        const int32_t n2 = at<int32_t>(p1 + 19050676);
        if (n2 != 0)
        {
            float xd{};
            slot::dyn(n2, at<int32_t>(p1 + 19050680), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x11622b4u);
        }
    }
    at<int32_t>(p2) = 0;
    tick(8);
    int32_t n4{}, n3{};
    InitAnimationClass(p1 + 19050516, 0, n3, n4, fr);
    at<int32_t>(p2 + 68) = 0;
    at<int32_t>(p2 + 72) = 0;
    uint32_t nd{};
    slot::CopyGeometryPointer(p2 + 80, g::a_0118cf90, x1, nd, 0x11622dcu);
    at<int32_t>(p2 + 180) = 0;
    at<int32_t>(p2 + 160) = 0;
    q128 q1 = g::q_001e0fd0;
    at<int32_t>(p2 + 164) = 0;
    at<q128>(p2 + 144) = q1;
    at<int32_t>(p2 + 168) = 0;
    at<int32_t>(p2 + 172) = 0;
    at<int32_t>(p2 + 176) = 0;
    return x1;
}

// end_camera_lws_animation_by_paramID (0x1162328)
int32_t end_camera_lws_animation_by_paramID(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = 19050512;
    int32_t n9 = 0;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p1) == n1)
        {
            float xd{};
            if (at<int32_t>(p1 + 160) != 0)
            {
                const int32_t n11 = at<int32_t>(p1 + 164);
                if (n11 != 0)
                    slot::dyn(n11, at<int32_t>(p1 + 168), n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1162384u);
            }
            at<int32_t>(p1) = 0;
            tick(8);
            InitAnimationClass(p1 + 4, 0, n7, n8, fr);
            at<int32_t>(p1 + 68) = 0;
            at<int32_t>(p1 + 72) = 0;
            uint32_t nd{};
            slot::CopyGeometryPointer(p1 + 80, g::a_0118cf90, xd, nd, 0x11623a8u);
            q128 q1 = at<q128>(g::a_001e0fd0);
            at<int32_t>(p1 + 180) = 0;
            at<q128>(p1 + 144) = q1;
            at<int32_t>(p1 + 160) = 0;
            at<int32_t>(p1 + 164) = 0;
            at<int32_t>(p1 + 168) = 0;
            at<int32_t>(p1 + 172) = 0;
            at<int32_t>(p1 + 176) = 0;
            return 1;
        }
        if (n9 + 1 >= 10)
            return 0;
        p1 += 192;
        n9 += 1;
    }
}

// free_camera_lws_animation_segment (0x1162518)
int32_t free_camera_lws_animation_segment(int32_t n1, gptr<S6246> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    if (p1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    n1 = p1->i32_000c;
    int32_t n9 = p1->i32_0010;
    if (n1 <= 0)
    {
        r_f0 = x1;
        return n1;
    }
    int32_t n10 = n9;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n11 = end_camera_lws_animation_by_paramID(n10, n2, n3, n4, n5, n6, n7, n8, x2, x3, x4, x5, x6, x7, x8, x9, fr);
        if (n1 - 1 == 0)
        {
            r_f0 = 0.0f;
            return n11;
        }
        n1 -= 1;
        n10 = n9 + 200;
        n9 += 200;
    }
}

// manager_sub_01162570 (0x1162570)
float manager_sub_01162570(gptr<S6247> p1, int32_t n1, int32_t n2)
{
    const int32_t n3 = p1->i32_000c;
    float x1 = (float)n3;
    if (0.0f >= x1)
    {
        if (n3 == -1)
            x1 = 3e+01f;
        else
        {
            n1 = n3 != -2 ? 0 : n2;
            x1 = 3e+01f;
        }
    }
    else
        n1 = 0;
    if (n1 == 0)
        return x1;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x11625dcu);
    const int32_t n5 = GetCharacterClassCurAnimationFrameRate(n4);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x11625f4u);
    return (float)n5 * fin(at<float>(p2 + 1316));
}

// manager_sub_011629E8 (0x11629e8)
int32_t manager_sub_011629E8(int32_t n1)
{
    int32_t n2 = 19050512;
    int32_t n3 = 0;
    for (;;)
    {
        const uint32_t p1 = at<int32_t>(n2);
        if (p1 != 0 && ((uint32_t)at<int32_t>(p1 + 16) >> 3 & 7) == n1)
            return n2;
        if (n3 + 1 >= 10)
            return 0;
        n2 += 192;
        n3 += 1;
    }
}

// manager_sub_01162A38 (0x1162a38)
int32_t manager_sub_01162A38()
{
    int32_t n1 = 19050512;
    int32_t n2 = 0;
    int32_t n3 = 9;
    for (;;)
    {
        const int32_t n4 = at<int32_t>(n1) != 0 ? n2 + 1 : n2;
        if (n3 - 1 < 0)
            return n4;
        n1 += 192;
        n2 = n4;
        n3 -= 1;
    }
}

// create_camera_obj (0x1162a70)
uint32_t create_camera_obj(int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    tick(8);
    lib::memset(fr, 0, 16);
    at<float>(fr + 12) = 1.0f;
    tick(8);
    lib::memset(fr + 16, 0, 16);
    at<float>(fr + 24) = 1.0f;
    tick(8);
    lib::memset(fr + 32, 0, 16);
    at<float>(fr + 36) = 1.0f;
    tick(8);
    const int32_t n4 = manager_sub_01162F38(fr + 48);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::_isysCreateObj(n1, 17, 608, n4, g::a_01162f78, 16, 0, 0, fr, xd, nd, 0x1162b24u);
    tick(8);
    isysInitISYSLetterObj(p1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    InitLayoutObj(p1, fr + 48, fr);
    tick(8);
    z2c::set_camera_position(p1, fr);
    tick(8);
    z2c::set_camera_direction(p1, fr + 16);
    tick(8);
    z2c::set_camera_up_direction(p1, fr + 32);
    tick(8);
    const int32_t n5 = create_clip_screen(n1, n2, n3, 0, 0, 0, 0, 0, x1, fr);
    at<int32_t>(p1 + 592) = n5;
    tick(8);
    const int32_t n6 = create_transform_matrix_set(n1, 0, 0, 0, 0, 0, fr);
    at<int32_t>(p1 + 596) = n6;
    slot::update_camera_obj(p1, fr, xd, nd, 0x1162b8cu);
    return p1;
}

// create_original_view_matrix (0x1162f20)
void create_original_view_matrix(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::iosSetCameraMatrix(n1, n2, n3, n4, sp, xd, nd, 0x0u);
}

// manager_sub_01162F38 (0x1162f38)
int32_t manager_sub_01162F38(uint32_t p1)
{
    lib::memset(p1, 0, 124);
    at<int32_t>(p1 + 4) = 1;
    at<int32_t>(p1 + 60) = -1;
    return GetLayoutObjWorkSize(p1);
}

// manager_sub_01162F78 (0x1162f78)
int32_t manager_sub_01162F78(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n2 = z2c::dynamic_cast_to_camera_obj(n1);
    if (n2 == 0)
        return n2;
    tick(8);
    isysFlushISYSLetterObj(n2, 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    check_free_clip_screen(n2 + 592, 0, 0, 0, 0, 0, 0, 0, 0.0f, fr);
    return check_free_transform_matrix_set(n2 + 596, 0, 0, 0, 0, 0, 0, 0, sp);
}

// create_and_init_camera_region (0x1163470)
int32_t create_and_init_camera_region(int32_t n1, int32_t n2, uint64_t w1, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::iosMallocAlign(n5, 48, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x11634b4u);
    tick(8);
    manager_sub_01163958(n8, n1, n2, w1, n3, n4);
    return n8;
}

// check_free_camera_region (0x1163500)
float check_free_camera_region(gptr<S6299> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = p1->i32_0000;
    if (n8 == 0)
        return x1;
    uint32_t nd{};
    slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1163524u);
    p1->i32_0000 = 0;
    return x1;
}

// init_col_attr_table_segment (0x1163970)
int32_t init_col_attr_table_segment(gptr<S6322> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    int32_t n6 = g::i32_0118fe58;
    if (n6 == 0)
    {
        const int32_t n7 = p1->i32_000c;
        const int32_t n8 = p1->i32_0010;
        g::i32_0118fe54 = n7;
        uint32_t nd{};
        float xd{};
        n6 = slot::iosMallocAlign(g::a_001e0c88, n7 << 2, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x11639e4u);
        const int32_t n9 = g::i32_0118fe54;
        g::i32_0118fe58 = n6;
        if (n9 > 0)
        {
            uint32_t p2 = n8 + 8;
            int32_t n10 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                lib::memset(fr, 0, 60);
                tick(8);
                const int32_t n11 = initLayoutObjVU0Secure(g::a_01196ae0, g::a_001e0c88, 0, fr, fr);
                const uint32_t n12 = at<int32_t>(p2);
                const int32_t n13 = n12 & 0x3ffffu;
                const uint32_t p3 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n13));
                const int32_t n14 = g::i32_001e0ed4;
                int32_t n15{};
                if (p3 == 0)
                    n15 = 0;
                else if (p3 == n14)
                    n15 = 0;
                else
                    n15 = at<int32_t>(p3 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
                tick(8);
                const int32_t n16 = create_and_init_camera_region(1, 0, at<uint64_t>(p2 - 8), n11, n15, g::a_001e0c88, p3, 0, fr);
                at<int32_t>((n10 << 2) + g::i32_0118fe58) = n16;
                const bool b1 = n10 + 1 < g::i32_0118fe54;
                if (!b1)
                {
                    n6 = (int32_t)(b1);
                    break;
                }
                p2 += 16;
                n10 += 1;
            }
        }
        return n6;
    }
    trap(0x11639acu);
    return n6;
}

// add_object_animation_camera_region (0x1163e08)
int32_t add_object_animation_camera_region(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n6{}, n7{}, n8{};
    if (n1 != 0 && n2 != 0)
    {
        n6 = 19052432;
        n7 = 0;
        while (at<int32_t>(n6) != 0)
        {
            tick(32);
            if (n7 + 1 >= 50)
                goto L_1163e74;
            n6 += 4;
            n7 += 1;
        }
        tick(8);
        n8 = create_and_init_camera_region(0, n3, 0ull, n1, n2, g::a_001e0c88, n4, n5, fr);
        at<int32_t>(n6) = n8;
        return 1;
    }
L_1163e74:;
    return 0;
}

// delete_object_animation_camera_region (0x1163e88)
float delete_object_animation_camera_region(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n8{}, n9{};
    uint32_t p1{};
    float x2{};
    if (n1 != 0)
    {
        n8 = 19052432;
        n9 = 0;
        for (;;)
        {
            tick(32);
            p1 = at<int32_t>(n8);
            if (p1 != 0 && at<int32_t>(p1 + 16) == n1)
                break;
            if (n9 + 1 >= 50)
                goto L_1163edc;
            n8 += 4;
            n9 += 1;
        }
        tick(8);
        x2 = check_free_camera_region(n8, n1, n2, n3, n4, n5, n6, n7, x1, fr);
        return x2;
    }
L_1163edc:;
    return x1;
}

// disp_object_animation_camera_region_group (0x1164098)
int32_t disp_object_animation_camera_region_group(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n3 = 0;
    for (;;)
    {
        tick(32);
        if (!(n3 != 0 && n1 != 1))
        {
            float x1{};
            int32_t n4{};
            if (n3 != 1)
            {
                x1 = 1.0f;
                n4 = 1;
            }
            else
            {
                x1 = 0.19999999f;
                n4 = 0;
            }
            int32_t n5 = 19052432;
            int32_t n6 = at<int32_t>(19052432);
            int32_t n7 = 49;
            for (;;)
            {
                tick(32);
                if (n6 != 0)
                {
                    uint32_t nd{};
                    float xd{};
                    slot::disp_camera_region(n6, n4, n2, x1, fr, xd, nd, 0x1164134u);
                }
                if (n7 - 1 < 0)
                    break;
                n6 = at<int32_t>(n5 + 4);
                n5 += 4;
                n7 -= 1;
            }
        }
        const bool b1 = n3 + 1 < 2;
        if (!b1)
            return (int32_t)(b1);
        n3 += 1;
    }
}

// manager_sub_011641E0 (0x11641e0)
int32_t manager_sub_011641E0(int32_t n1, uint64_t w1)
{
    uint64_t w2{};
    int32_t n2{}, n4{};
    uint32_t n3{}, p1{};
    if (n1 == 1)
    {
        w2 = w1 & 0x3f000000000ull;
        if (g::i32_0118fe54 > 0)
        {
            n2 = 0;
            n3 = g::i32_0118fe58;
            for (;;)
            {
                p1 = at<int32_t>((n2 << 2) + n3);
                if (!(w2 != at<uint64_t>(p1 + 8)))
                    break;
                if (n2 + 1 >= g::i32_0118fe54)
                    goto L_1164250;
                n2 += 1;
                n3 = g::i32_0118fe58;
            }
            n4 = manager_sub_01164260(p1);
            return n4;
        }
    }
L_1164250:;
    return 0;
}

// create_clip_screen (0x1164280)
int32_t create_clip_screen(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n9 = slot::iosMallocAlign(n1, 608, 16, n4, n5, n6, n7, n8, fr, xd, nd, 0x11642b8u);
    tick(8);
    set_screen_size(n9, n2, n3);
    tick(8);
    set_view_angle(n9, x1);
    int32_t n10 = 0;
    int32_t n11 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        set_scissor_screen_size(n9, n11, n2, n3);
        if (n10 + 1 >= 2)
            break;
        n11 = n10 + 1;
        n10 += 1;
    }
    slot::update_clip_screen(n9, fr, xd, nd, 0x1164308u);
    return n9;
}

// check_free_clip_screen (0x1164330)
float check_free_clip_screen(gptr<S6331> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = p1->i32_0000;
    if (n8 == 0)
        return x1;
    uint32_t nd{};
    slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1164354u);
    p1->i32_0000 = 0;
    return x1;
}

// set_screen_size (0x1164368)
void set_screen_size(gptr<S1939> p1, int32_t n1, int32_t n2)
{
    const float x1 = (float)n2;
    p1->i32_0000 = n1;
    p1->i32_0004 = n2;
    p1->f32_0008 = fdiv(fdiv((float)n1, x1), 0.90909f);
    const int32_t n3 = getDispScreenWidth();
    const int32_t n4 = getDispScreenHeight();
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::getDrawScreenHeight(xd, nd, 0x11643e4u);
    g::f32_0118fe68 = fdiv(fdiv(fdiv((float)asint(p1->f32_0000), (float)n3), fdiv(x1, (float)n4)) * (float)n5, 448.0f);
}

// set_screen_wide_and_progressive (0x1164468)
float set_screen_wide_and_progressive(int32_t n1, int32_t n2)
{
    float x1{};
    if (n1 == 0)
    {
        if (n2 != 0)
        {
            x1 = 0.75f;
            g::f32_0118fe64 = x1;
            return x1;
        }
        x1 = 1.0f;
        g::f32_0118fe64 = x1;
        return x1;
    }
    if (n2 != 0)
    {
        x1 = 1.0f;
        g::f32_0118fe64 = x1;
        return x1;
    }
    x1 = 1.3333333f;
    g::f32_0118fe64 = x1;
    return x1;
}

// get_dist_from_eye_to_screen (0x1164538)
int32_t get_dist_from_eye_to_screen(gptr<S6337> p1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n1 = manager_sub_01164858(p1->i32_0004, p1->f32_000c, sp, x1);
    r_f0 = x1;
    return n1;
}

// create_original_clip_matrix (0x11645b0)
int32_t create_original_clip_matrix(gptr<S1456> p1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const float x5 = fin(x3);
    const float x6 = fin(x4);
    uint32_t nd{};
    float x7{};
    slot::iosGetTanf(fin(x1) * 0.5f * 0.017453292f, fr, x7, nd, 0x116461cu);
    const float x8 = fin(g::f32_0118fe64);
    const float x9 = g::f32_0118fe68;
    const float x10 = fdiv(fdiv(5e+02f, fin(x7)), x8);
    float xd{};
    const int32_t n1 = slot::iosUnitMatrix(p1, xd, nd, 0x1164698u);
    const float x11 = x6 - x5;
    p1->f32_0000 = fdiv(x10, (float)toint(fin(x2) * 1e+03f) * 0.5f);
    p1->f32_002c = 1.0f;
    p1->i32_003c = 0;
    p1->f32_0014 = fdiv(fdiv(fdiv(x10, 5e+02f) * x8, 0.90909f), fin(x9));
    const float x12 = fdiv(x6 * x5 * -2.0f, x11);
    p1->f32_0028 = fdiv(x6 + x5, x11);
    p1->f32_0038 = x12;
    r_f0 = x12;
    return n1;
}

// create_directX_projection_matrix (0x1164768)
int32_t create_directX_projection_matrix(gptr<S1456> p1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const float x5 = fin(x3);
    const float x6 = fin(x4);
    const float x7 = fin(x1) * 0.5f;
    float x8{};
    uint32_t nd{};
    slot::iosGetTanf(x7 * fin(x2) * 0.017453292f, fr, x8, nd, 0x11647c4u);
    float x9{};
    slot::iosGetTanf(x7 * 0.017453292f, fr, x9, nd, 0x11647d8u);
    const float x10 = fdiv(x6, x6 - x5);
    float xd{};
    const int32_t n1 = slot::iosUnitMatrix(p1, xd, nd, 0x11647fcu);
    p1->f32_0000 = fdiv(1.0f, fin(x8));
    p1->f32_0014 = fdiv(1.0f, fin(x9));
    p1->f32_002c = 1.0f;
    p1->i32_003c = 0;
    p1->f32_0028 = x10;
    const float x11 = -x10 * x5;
    p1->f32_0038 = x11;
    r_f0 = x11;
    return n1;
}

// manager_sub_01164858 (0x1164858)
int32_t manager_sub_01164858(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x2{};
    slot::iosGetTanf(fin(x1) * 0.5f * 0.017453292f, fr, x2, nd, 0x116488cu);
    r_f0 = fdiv(fdiv((float)n1 * 0.5f, fin(x2)), fin(g::f32_0118fe64));
    return 18415616;
}

// manager_sub_011648D0 (0x11648d0)
void manager_sub_011648D0(gptr<S1456> p1, float x1)
{
    const float x2 = (float)asint(p1->f32_0000);
    const float x3 = (float)asint(p1->f32_0004);
    manager_sub_01164AC0((uint32_t)p1 + 16, x2, x3, x1, 0.049999997f, 65535.0f);
    manager_sub_01164AC0((uint32_t)p1 + 80, 128.0f, 128.0f, x1, 0.049999997f, 65535.0f);
    manager_sub_01164AC0((uint32_t)p1 + 144, 256.0f, 256.0f, x1, 0.049999997f, 65535.0f);
    manager_sub_01164AC0((uint32_t)p1 + 208, x2, x3, 5e+02f, 0.049999997f, 65535.0f);
}

// manager_sub_011649C0 (0x11649c0)
void manager_sub_011649C0(gptr<S1456> p1)
{
    manager_sub_01164BC0((uint32_t)p1 + 272, p1->p_0000, p1->p_0004);
    manager_sub_01164BC0((uint32_t)p1 + 336, 128, 128);
    manager_sub_01164BC0((uint32_t)p1 + 400, 256, 256);
}

// manager_sub_01164A10 (0x1164a10)
int32_t manager_sub_01164A10(int32_t n1, float x1, float &r_f0)
{
    uint32_t n2 = 464;
    int32_t n3 = n1 + 464;
    int32_t n4 = n1 + 480;
    int32_t n5 = 1;
    for (;;)
    {
        const float x2 = manager_sub_01164AC0(n4, (float)asint(at<float>(n3)), (float)asint(at<float>(n1 + 8 + n2)), x1, 0.049999997f, 65535.0f);
        n3 = n1 + (n2 + 4);
        if (n5 - 1 < 0)
        {
            r_f0 = x2;
            return n3;
        }
        n2 += 4;
        n4 += 64;
        n5 -= 1;
    }
}

// manager_sub_01164AC0 (0x1164ac0)
float manager_sub_01164AC0(gptr<S1456> p1, float x1, float x2, float x3, float x4, float x5)
{
    const float x6 = fin(x4);
    const float x7 = fin(x5);
    const float x8 = fin(x3);
    const float x9 = g::f32_0118fe64;
    const float x10 = g::f32_0118fe68;
    uint32_t nd{};
    float xd{};
    slot::iosUnitMatrix(p1, xd, nd, 0x1164b50u);
    const float x11 = x7 - x6;
    p1->f32_0000 = fdiv(x8, fin(x1) * 0.5f);
    p1->f32_002c = 1.0f;
    p1->i32_003c = 0;
    p1->f32_0014 = fdiv(fdiv(fdiv(x8, fin(x2) * 0.5f) * fin(x9), 0.90909f), fin(x10));
    const float x12 = fdiv(x7 * x6 * -2.0f, x11);
    p1->f32_0028 = fdiv(x7 + x6, x11);
    p1->f32_0038 = x12;
    return x12;
}

// manager_sub_01164BC0 (0x1164bc0)
void manager_sub_01164BC0(gptr<S1456> p1, int32_t n1, int32_t n2)
{
    const float x1 = fin(g::f32_0118fe6c);
    uint32_t nd{};
    float xd{};
    slot::iosUnitMatrix(p1, xd, nd, 0x1164c0cu);
    p1->f32_0000 = (float)n1 * 0.5f * x1;
    p1->f32_003c = 1.0f;
    p1->f32_0014 = -((float)n2 * 0.5f * x1);
    p1->f32_0028 = -8349872.5f;
    p1->f32_0038 = 8350127.5f;
    p1->f32_0034 = 2048.0f;
    p1->f32_0030 = 2048.0f;
}

// create_transform_matrix_set (0x1164cf8)
int32_t create_transform_matrix_set(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(n1, 640, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1164d10u);
    tick(8);
    lib::memset(n7, 0, 640);
    return n7;
}

// check_free_transform_matrix_set (0x1164d38)
int32_t check_free_transform_matrix_set(gptr<S6338> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = p1->i32_0000;
    if (n8 == 0)
        return n8;
    uint32_t nd{};
    float xd{};
    const int32_t n9 = slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1164d5cu);
    p1->i32_0000 = 0;
    return n9;
}

// update_transform_matrix_set (0x1164d70)
void update_transform_matrix_set(gptr<S1446> p1, int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::get_view_matrix(n1, xd, nd, 0x1164da4u);
    slot::iosCopyMatrix(p1, n3, xd, nd, 0x1164db0u);
    const int32_t n4 = slot::get_clip_matrix(n2, xd, nd, 0x1164db8u);
    slot::iosCopyMatrix((uint32_t)p1 + 64, n4, xd, nd, 0x1164dc8u);
    const int32_t n5 = slot::get_screen_matrix(n2, xd, nd, 0x1164dd0u);
    slot::iosCopyMatrix((uint32_t)p1 + 128, n5, xd, nd, 0x1164ddcu);
    const float x1 = fin(p1->f32_0040);
    const float x2 = fin(p1->f32_0044);
    const float x3 = fin(p1->f32_0048);
    const float x4 = fin(p1->f32_004c);
    const float x5 = fin(p1->f32_0050);
    const float x6 = fin(p1->f32_0054);
    const float x7 = fin(p1->f32_0058);
    const float x8 = fin(p1->f32_005c);
    const float x9 = fin(p1->f32_0060);
    const float x10 = fin(p1->f32_0064);
    const float x11 = fin(p1->f32_0068);
    const float x12 = fin(p1->f32_006c);
    const float x13 = fin(p1->f32_0070);
    const float x14 = fin(p1->f32_0074);
    const float x15 = fin(p1->f32_0078);
    const float x16 = fin(p1->f32_007c);
    const float x17 = fin(p1->f32_0000);
    const float x18 = fin(p1->f32_0004);
    const float x19 = fin(p1->f32_0008);
    const float x20 = fin(p1->f32_000c);
    const float x21 = fin(p1->f32_0010);
    const float x22 = fin(p1->f32_0014);
    const float x23 = fin(p1->f32_0018);
    const float x24 = fin(p1->f32_001c);
    const float x25 = fin(p1->f32_0020);
    const float x26 = fin(p1->f32_0024);
    const float x27 = fin(p1->f32_0028);
    const float x28 = fin(p1->f32_002c);
    const float x29 = fin(p1->f32_0030);
    const float x30 = fin(p1->f32_0034);
    const float x31 = fin(p1->f32_0038);
    const float x32 = fin(p1->f32_003c);
    p1->f32_00c0 = x1 * x17 + x5 * x18 + x9 * x19 + x13 * x20;
    p1->f32_00c4 = x2 * x17 + x6 * x18 + x10 * x19 + x14 * x20;
    p1->f32_00c8 = x3 * x17 + x7 * x18 + x11 * x19 + x15 * x20;
    p1->f32_00cc = x4 * x17 + x8 * x18 + x12 * x19 + x16 * x20;
    p1->f32_00d0 = x1 * x21 + x5 * x22 + x9 * x23 + x13 * x24;
    p1->f32_00d4 = x2 * x21 + x6 * x22 + x10 * x23 + x14 * x24;
    p1->f32_00d8 = x3 * x21 + x7 * x22 + x11 * x23 + x15 * x24;
    p1->f32_00dc = x4 * x21 + x8 * x22 + x12 * x23 + x16 * x24;
    p1->f32_00e0 = x1 * x25 + x5 * x26 + x9 * x27 + x13 * x28;
    p1->f32_00e4 = x2 * x25 + x6 * x26 + x10 * x27 + x14 * x28;
    p1->f32_00e8 = x3 * x25 + x7 * x26 + x11 * x27 + x15 * x28;
    p1->f32_00ec = x4 * x25 + x8 * x26 + x12 * x27 + x16 * x28;
    p1->f32_00f0 = x1 * x29 + x5 * x30 + x9 * x31 + x13 * x32;
    p1->f32_00f4 = x2 * x29 + x6 * x30 + x10 * x31 + x14 * x32;
    p1->f32_00f8 = x3 * x29 + x7 * x30 + x11 * x31 + x15 * x32;
    p1->f32_00fc = x4 * x29 + x8 * x30 + x12 * x31 + x16 * x32;
    const float x33 = fin(p1->f32_0080);
    const float x34 = fin(p1->f32_0084);
    const float x35 = fin(p1->f32_0088);
    const float x36 = fin(p1->f32_008c);
    const float x37 = fin(p1->f32_0090);
    const float x38 = fin(p1->f32_0094);
    const float x39 = fin(p1->f32_0098);
    const float x40 = fin(p1->f32_009c);
    const float x41 = fin(p1->f32_00a0);
    const float x42 = fin(p1->f32_00a4);
    const float x43 = fin(p1->f32_00a8);
    const float x44 = fin(p1->f32_00ac);
    const float x45 = fin(p1->f32_00b0);
    const float x46 = fin(p1->f32_00b4);
    const float x47 = fin(p1->f32_00b8);
    const float x48 = fin(p1->f32_00bc);
    const float x49 = fin(p1->f32_0040);
    const float x50 = fin(p1->f32_0044);
    const float x51 = fin(p1->f32_0048);
    const float x52 = fin(p1->f32_004c);
    const float x53 = fin(p1->f32_0050);
    const float x54 = fin(p1->f32_0054);
    const float x55 = fin(p1->f32_0058);
    const float x56 = fin(p1->f32_005c);
    const float x57 = fin(p1->f32_0060);
    const float x58 = fin(p1->f32_0064);
    const float x59 = fin(p1->f32_0068);
    const float x60 = fin(p1->f32_006c);
    const float x61 = fin(p1->f32_0070);
    const float x62 = fin(p1->f32_0074);
    const float x63 = fin(p1->f32_0078);
    const float x64 = fin(p1->f32_007c);
    p1->f32_0100 = x33 * x49 + x37 * x50 + x41 * x51 + x45 * x52;
    p1->f32_0104 = x34 * x49 + x38 * x50 + x42 * x51 + x46 * x52;
    p1->f32_0108 = x35 * x49 + x39 * x50 + x43 * x51 + x47 * x52;
    p1->f32_010c = x36 * x49 + x40 * x50 + x44 * x51 + x48 * x52;
    p1->f32_0110 = x33 * x53 + x37 * x54 + x41 * x55 + x45 * x56;
    p1->f32_0114 = x34 * x53 + x38 * x54 + x42 * x55 + x46 * x56;
    p1->f32_0118 = x35 * x53 + x39 * x54 + x43 * x55 + x47 * x56;
    p1->f32_011c = x36 * x53 + x40 * x54 + x44 * x55 + x48 * x56;
    p1->f32_0120 = x33 * x57 + x37 * x58 + x41 * x59 + x45 * x60;
    p1->f32_0124 = x34 * x57 + x38 * x58 + x42 * x59 + x46 * x60;
    p1->f32_0128 = x35 * x57 + x39 * x58 + x43 * x59 + x47 * x60;
    p1->f32_012c = x36 * x57 + x40 * x58 + x44 * x59 + x48 * x60;
    p1->f32_0130 = x33 * x61 + x37 * x62 + x41 * x63 + x45 * x64;
    p1->f32_0134 = x34 * x61 + x38 * x62 + x42 * x63 + x46 * x64;
    p1->f32_0138 = x35 * x61 + x39 * x62 + x43 * x63 + x47 * x64;
    p1->f32_013c = x36 * x61 + x40 * x62 + x44 * x63 + x48 * x64;
    const uint32_t p2 = slot::get_screen_matrix128(n2, xd, nd, 0x1164ec8u);
    const float x65 = fin(at<float>(p2));
    const float x66 = fin(at<float>(p2 + 4));
    const float x67 = fin(at<float>(p2 + 8));
    const float x68 = fin(at<float>(p2 + 12));
    const float x69 = fin(at<float>(p2 + 16));
    const float x70 = fin(at<float>(p2 + 20));
    const float x71 = fin(at<float>(p2 + 24));
    const float x72 = fin(at<float>(p2 + 28));
    const float x73 = fin(at<float>(p2 + 32));
    const float x74 = fin(at<float>(p2 + 36));
    const float x75 = fin(at<float>(p2 + 40));
    const float x76 = fin(at<float>(p2 + 44));
    const float x77 = fin(at<float>(p2 + 48));
    const float x78 = fin(at<float>(p2 + 52));
    const float x79 = fin(at<float>(p2 + 56));
    const float x80 = fin(at<float>(p2 + 60));
    const float x81 = fin(p1->f32_0040);
    const float x82 = fin(p1->f32_0044);
    const float x83 = fin(p1->f32_0048);
    const float x84 = fin(p1->f32_004c);
    const float x85 = fin(p1->f32_0050);
    const float x86 = fin(p1->f32_0054);
    const float x87 = fin(p1->f32_0058);
    const float x88 = fin(p1->f32_005c);
    const float x89 = fin(p1->f32_0060);
    const float x90 = fin(p1->f32_0064);
    const float x91 = fin(p1->f32_0068);
    const float x92 = fin(p1->f32_006c);
    const float x93 = fin(p1->f32_0070);
    const float x94 = fin(p1->f32_0074);
    const float x95 = fin(p1->f32_0078);
    const float x96 = fin(p1->f32_007c);
    p1->f32_0140 = x65 * x81 + x69 * x82 + x73 * x83 + x77 * x84;
    p1->f32_0144 = x66 * x81 + x70 * x82 + x74 * x83 + x78 * x84;
    p1->f32_0148 = x67 * x81 + x71 * x82 + x75 * x83 + x79 * x84;
    p1->f32_014c = x68 * x81 + x72 * x82 + x76 * x83 + x80 * x84;
    p1->f32_0150 = x65 * x85 + x69 * x86 + x73 * x87 + x77 * x88;
    p1->f32_0154 = x66 * x85 + x70 * x86 + x74 * x87 + x78 * x88;
    p1->f32_0158 = x67 * x85 + x71 * x86 + x75 * x87 + x79 * x88;
    p1->f32_015c = x68 * x85 + x72 * x86 + x76 * x87 + x80 * x88;
    p1->f32_0160 = x65 * x89 + x69 * x90 + x73 * x91 + x77 * x92;
    p1->f32_0164 = x66 * x89 + x70 * x90 + x74 * x91 + x78 * x92;
    p1->f32_0168 = x67 * x89 + x71 * x90 + x75 * x91 + x79 * x92;
    p1->f32_016c = x68 * x89 + x72 * x90 + x76 * x91 + x80 * x92;
    p1->f32_0170 = x65 * x93 + x69 * x94 + x73 * x95 + x77 * x96;
    p1->f32_0174 = x66 * x93 + x70 * x94 + x74 * x95 + x78 * x96;
    p1->f32_0178 = x67 * x93 + x71 * x94 + x75 * x95 + x79 * x96;
    p1->f32_017c = x68 * x93 + x72 * x94 + x76 * x95 + x80 * x96;
    const uint32_t p3 = slot::get_screen_matrix256(n2, xd, nd, 0x1164f44u);
    const float x97 = fin(at<float>(p3));
    const float x98 = fin(at<float>(p3 + 4));
    const float x99 = fin(at<float>(p3 + 8));
    const float x100 = fin(at<float>(p3 + 12));
    const float x101 = fin(at<float>(p3 + 16));
    const float x102 = fin(at<float>(p3 + 20));
    const float x103 = fin(at<float>(p3 + 24));
    const float x104 = fin(at<float>(p3 + 28));
    const float x105 = fin(at<float>(p3 + 32));
    const float x106 = fin(at<float>(p3 + 36));
    const float x107 = fin(at<float>(p3 + 40));
    const float x108 = fin(at<float>(p3 + 44));
    const float x109 = fin(at<float>(p3 + 48));
    const float x110 = fin(at<float>(p3 + 52));
    const float x111 = fin(at<float>(p3 + 56));
    const float x112 = fin(at<float>(p3 + 60));
    const float x113 = fin(p1->f32_0040);
    const float x114 = fin(p1->f32_0044);
    const float x115 = fin(p1->f32_0048);
    const float x116 = fin(p1->f32_004c);
    const float x117 = fin(p1->f32_0050);
    const float x118 = fin(p1->f32_0054);
    const float x119 = fin(p1->f32_0058);
    const float x120 = fin(p1->f32_005c);
    const float x121 = fin(p1->f32_0060);
    const float x122 = fin(p1->f32_0064);
    const float x123 = fin(p1->f32_0068);
    const float x124 = fin(p1->f32_006c);
    const float x125 = fin(p1->f32_0070);
    const float x126 = fin(p1->f32_0074);
    const float x127 = fin(p1->f32_0078);
    const float x128 = fin(p1->f32_007c);
    p1->f32_0180 = x97 * x113 + x101 * x114 + x105 * x115 + x109 * x116;
    p1->f32_0184 = x98 * x113 + x102 * x114 + x106 * x115 + x110 * x116;
    p1->f32_0188 = x99 * x113 + x103 * x114 + x107 * x115 + x111 * x116;
    p1->f32_018c = x100 * x113 + x104 * x114 + x108 * x115 + x112 * x116;
    p1->f32_0190 = x97 * x117 + x101 * x118 + x105 * x119 + x109 * x120;
    p1->f32_0194 = x98 * x117 + x102 * x118 + x106 * x119 + x110 * x120;
    p1->f32_0198 = x99 * x117 + x103 * x118 + x107 * x119 + x111 * x120;
    p1->f32_019c = x100 * x117 + x104 * x118 + x108 * x119 + x112 * x120;
    p1->f32_01a0 = x97 * x121 + x101 * x122 + x105 * x123 + x109 * x124;
    p1->f32_01a4 = x98 * x121 + x102 * x122 + x106 * x123 + x110 * x124;
    p1->f32_01a8 = x99 * x121 + x103 * x122 + x107 * x123 + x111 * x124;
    p1->f32_01ac = x100 * x121 + x104 * x122 + x108 * x123 + x112 * x124;
    p1->f32_01b0 = x97 * x125 + x101 * x126 + x105 * x127 + x109 * x128;
    p1->f32_01b4 = x98 * x125 + x102 * x126 + x106 * x127 + x110 * x128;
    p1->f32_01b8 = x99 * x125 + x103 * x126 + x107 * x127 + x111 * x128;
    p1->f32_01bc = x100 * x125 + x104 * x126 + x108 * x127 + x112 * x128;
    const float x129 = fin(p1->f32_0080);
    const float x130 = fin(p1->f32_0084);
    const float x131 = fin(p1->f32_0088);
    const float x132 = fin(p1->f32_008c);
    const float x133 = fin(p1->f32_0090);
    const float x134 = fin(p1->f32_0094);
    const float x135 = fin(p1->f32_0098);
    const float x136 = fin(p1->f32_009c);
    const float x137 = fin(p1->f32_00a0);
    const float x138 = fin(p1->f32_00a4);
    const float x139 = fin(p1->f32_00a8);
    const float x140 = fin(p1->f32_00ac);
    const float x141 = fin(p1->f32_00b0);
    const float x142 = fin(p1->f32_00b4);
    const float x143 = fin(p1->f32_00b8);
    const float x144 = fin(p1->f32_00bc);
    const float x145 = fin(p1->f32_00c0);
    const float x146 = fin(p1->f32_00c4);
    const float x147 = fin(p1->f32_00c8);
    const float x148 = fin(p1->f32_00cc);
    const float x149 = fin(p1->f32_00d0);
    const float x150 = fin(p1->f32_00d4);
    const float x151 = fin(p1->f32_00d8);
    const float x152 = fin(p1->f32_00dc);
    const float x153 = fin(p1->f32_00e0);
    const float x154 = fin(p1->f32_00e4);
    const float x155 = fin(p1->f32_00e8);
    const float x156 = fin(p1->f32_00ec);
    const float x157 = fin(p1->f32_00f0);
    const float x158 = fin(p1->f32_00f4);
    const float x159 = fin(p1->f32_00f8);
    const float x160 = fin(p1->f32_00fc);
    p1->f32_01c0 = x129 * x145 + x133 * x146 + x137 * x147 + x141 * x148;
    p1->f32_01c4 = x130 * x145 + x134 * x146 + x138 * x147 + x142 * x148;
    p1->f32_01c8 = x131 * x145 + x135 * x146 + x139 * x147 + x143 * x148;
    p1->f32_01cc = x132 * x145 + x136 * x146 + x140 * x147 + x144 * x148;
    p1->f32_01d0 = x129 * x149 + x133 * x150 + x137 * x151 + x141 * x152;
    p1->f32_01d4 = x130 * x149 + x134 * x150 + x138 * x151 + x142 * x152;
    p1->f32_01d8 = x131 * x149 + x135 * x150 + x139 * x151 + x143 * x152;
    p1->f32_01dc = x132 * x149 + x136 * x150 + x140 * x151 + x144 * x152;
    p1->f32_01e0 = x129 * x153 + x133 * x154 + x137 * x155 + x141 * x156;
    p1->f32_01e4 = x130 * x153 + x134 * x154 + x138 * x155 + x142 * x156;
    p1->f32_01e8 = x131 * x153 + x135 * x154 + x139 * x155 + x143 * x156;
    p1->f32_01ec = x132 * x153 + x136 * x154 + x140 * x155 + x144 * x156;
    p1->f32_01f0 = x129 * x157 + x133 * x158 + x137 * x159 + x141 * x160;
    p1->f32_01f4 = x130 * x157 + x134 * x158 + x138 * x159 + x142 * x160;
    p1->f32_01f8 = x131 * x157 + x135 * x158 + x139 * x159 + x143 * x160;
    p1->f32_01fc = x132 * x157 + x136 * x158 + x140 * x159 + x144 * x160;
    const int32_t n6 = get_scissor_clip_matrix(n2, 0);
    slot::iosCopyMatrix((uint32_t)p1 + 512, n6, xd, nd, 0x1165048u);
    const float x161 = fin(p1->f32_0200);
    const float x162 = fin(p1->f32_0204);
    const float x163 = fin(p1->f32_0208);
    const float x164 = fin(p1->f32_020c);
    const float x165 = fin(p1->f32_0210);
    const float x166 = fin(p1->f32_0214);
    const float x167 = fin(p1->f32_0218);
    const float x168 = fin(p1->f32_021c);
    const float x169 = fin(p1->f32_0220);
    const float x170 = fin(p1->f32_0224);
    const float x171 = fin(p1->f32_0228);
    const float x172 = fin(p1->f32_022c);
    const float x173 = fin(p1->f32_0230);
    const float x174 = fin(p1->f32_0234);
    const float x175 = fin(p1->f32_0238);
    const float x176 = fin(p1->f32_023c);
    const float x177 = fin(p1->f32_0000);
    const float x178 = fin(p1->f32_0004);
    const float x179 = fin(p1->f32_0008);
    const float x180 = fin(p1->f32_000c);
    const float x181 = fin(p1->f32_0010);
    const float x182 = fin(p1->f32_0014);
    const float x183 = fin(p1->f32_0018);
    const float x184 = fin(p1->f32_001c);
    const float x185 = fin(p1->f32_0020);
    const float x186 = fin(p1->f32_0024);
    const float x187 = fin(p1->f32_0028);
    const float x188 = fin(p1->f32_002c);
    const float x189 = fin(p1->f32_0030);
    const float x190 = fin(p1->f32_0034);
    const float x191 = fin(p1->f32_0038);
    const float x192 = fin(p1->f32_003c);
    p1->f32_0240 = x161 * x177 + x165 * x178 + x169 * x179 + x173 * x180;
    p1->f32_0244 = x162 * x177 + x166 * x178 + x170 * x179 + x174 * x180;
    p1->f32_0248 = x163 * x177 + x167 * x178 + x171 * x179 + x175 * x180;
    p1->f32_024c = x164 * x177 + x168 * x178 + x172 * x179 + x176 * x180;
    p1->f32_0250 = x161 * x181 + x165 * x182 + x169 * x183 + x173 * x184;
    p1->f32_0254 = x162 * x181 + x166 * x182 + x170 * x183 + x174 * x184;
    p1->f32_0258 = x163 * x181 + x167 * x182 + x171 * x183 + x175 * x184;
    p1->f32_025c = x164 * x181 + x168 * x182 + x172 * x183 + x176 * x184;
    p1->f32_0260 = x161 * x185 + x165 * x186 + x169 * x187 + x173 * x188;
    p1->f32_0264 = x162 * x185 + x166 * x186 + x170 * x187 + x174 * x188;
    p1->f32_0268 = x163 * x185 + x167 * x186 + x171 * x187 + x175 * x188;
    p1->f32_026c = x164 * x185 + x168 * x186 + x172 * x187 + x176 * x188;
    p1->f32_0270 = x161 * x189 + x165 * x190 + x169 * x191 + x173 * x192;
    p1->f32_0274 = x162 * x189 + x166 * x190 + x170 * x191 + x174 * x192;
    p1->f32_0278 = x163 * x189 + x167 * x190 + x171 * x191 + x175 * x192;
    p1->f32_027c = x164 * x189 + x168 * x190 + x172 * x191 + x176 * x192;
}

// manager_sub_01165348 (0x1165348)
int32_t manager_sub_01165348(gptr<S6342> p1, gptr<S6339> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n5{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t nd{}, p3{}, p4{};
    float xd{};
    n1 = p1->u8_0008;
    if (n1 == 11)
    {
        n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x11653c8u);
        n3 = n2 + 560;
    }
    else if (n1 >= 12)
    {
        if (n1 == 13)
        {
            tick(8);
            n4 = GetScriptAnimationClass(p1);
            n3 = n4 + 560;
        }
        else
            n3 = n1 == 22 ? int32_t((uint32_t)p1 + 656) : int32_t(0);
    }
    else
    {
        if (n1 != 9)
        {
            n6 = p2->i32_0000;
            n3 = 0;
            goto L_11653e0;
        }
        n5 = slot::GetCharacterClass(p1, xd, nd, 0x11653b8u);
        n3 = n5 + 512;
    }
    n6 = p2->i32_0000;
L_11653e0:;
    if ((uint32_t)p1 == n6 || n3 == 0)
        return 0;
    p3 = slot::GetCharacterClass(p1, xd, nd, 0x11653fcu);
    if (p3 == 0)
        n8 = 0;
    else
        n8 = at<int8_t>(p3 + 1330) == 0 ? (uint32_t)0 : p3;
    if (n8 == 0)
    {
        p4 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x1165424u);
        if (p4 != 0)
            n8 = at<int32_t>(p4 + 720) != 0 ? p4 + 112 : (uint32_t)n8;
        if (n8 == 0)
            goto L_1165484;
    }
    n9 = slot::manager_sub_011650E0(p2, n3, n8, p1, fr, xd, nd, 0x1165450u);
    if (n9 == 0)
        return 0;
    n10 = p2->p_0014->i32_0004;
    if (n10 == 0)
        n11 = 1;
    else
    {
        n12 = slot::dyn(n10, p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1165470u);
        n11 = n12 == 0 ? 0 : 1;
    }
    if (n11 != 0)
        return 1;
L_1165484:;
    return 0;
}

// manager_sub_01165820 (0x1165820)
int32_t manager_sub_01165820(gptr<S6346> p1, gptr<S6343> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n5{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t nd{}, p3{}, p4{};
    float xd{};
    n1 = p1->u8_0008;
    if (n1 == 11)
    {
        n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x11658a0u);
        n3 = n2 + 560;
    }
    else if (n1 >= 12)
    {
        if (n1 == 13)
        {
            tick(8);
            n4 = GetScriptAnimationClass(p1);
            n3 = n4 + 560;
        }
        else
            n3 = n1 == 22 ? int32_t((uint32_t)p1 + 656) : int32_t(0);
    }
    else
    {
        if (n1 != 9)
        {
            n6 = p2->i32_0000;
            n3 = 0;
            goto L_11658b8;
        }
        n5 = slot::GetCharacterClass(p1, xd, nd, 0x1165890u);
        n3 = n5 + 512;
    }
    n6 = p2->i32_0000;
L_11658b8:;
    if ((uint32_t)p1 == n6 || n3 == 0)
        return 0;
    p3 = slot::GetCharacterClass(p1, xd, nd, 0x11658d4u);
    if (p3 == 0)
        n8 = 0;
    else
        n8 = at<int8_t>(p3 + 1330) == 0 ? (uint32_t)0 : p3;
    if (n8 == 0)
    {
        p4 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x11658fcu);
        if (p4 != 0)
            n8 = at<int32_t>(p4 + 720) != 0 ? p4 + 112 : (uint32_t)n8;
        if (n8 == 0)
            goto L_116595c;
    }
    n9 = slot::manager_sub_011654A8(p2, n3, n8, p1, fr, xd, nd, 0x1165928u);
    if (n9 == 0)
        return 0;
    n10 = p2->p_0028->i32_0004;
    if (n10 == 0)
        n11 = 1;
    else
    {
        n12 = slot::dyn(n10, p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1165948u);
        n11 = n12 == 0 ? 0 : 1;
    }
    if (n11 != 0)
        return 1;
L_116595c:;
    return 0;
}

// manager_sub_01165C88 (0x1165c88)
int32_t manager_sub_01165C88(gptr<S6350> p1, gptr<S6347> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n5{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t nd{}, p3{};
    float xd{};
    n1 = p1->u8_0008;
    if (n1 == 11)
    {
        n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x1165d08u);
        n3 = n2 + 560;
    }
    else if (n1 >= 12)
    {
        if (n1 == 13)
        {
            tick(8);
            n4 = GetScriptAnimationClass(p1);
            n3 = n4 + 560;
        }
        else
            n3 = n1 == 22 ? int32_t((uint32_t)p1 + 656) : int32_t(0);
    }
    else
    {
        if (n1 != 9)
        {
            n6 = p2->i32_0000;
            n3 = 0;
            goto L_1165d20;
        }
        n5 = slot::GetCharacterClass(p1, xd, nd, 0x1165cf8u);
        n3 = n5 + 512;
    }
    n6 = p2->i32_0000;
L_1165d20:;
    if ((uint32_t)p1 == n6 || n3 == 0)
        return 0;
    n8 = slot::GetCharacterClass(p1, xd, nd, 0x1165d38u);
    if (n8 == 0)
    {
        p3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x1165d4cu);
        if (p3 != 0)
            n8 = at<int32_t>(p3 + 720) != 0 ? p3 + 112 : (uint32_t)n8;
        if (n8 == 0)
            goto L_1165dac;
    }
    n9 = slot::manager_sub_01165980(p2, n3, n8, p1, slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1165d78u);
    if (n9 == 0)
        return 0;
    n10 = p2->p_0034->i32_0004;
    if (n10 == 0)
        n11 = 1;
    else
    {
        n12 = slot::dyn(n10, p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1165d98u);
        n11 = n12 == 0 ? 0 : 1;
    }
    if (n11 != 0)
        return 1;
L_1165dac:;
    return 0;
}

// manager_sub_01166168 (0x1166168)
int32_t manager_sub_01166168(gptr<S6354> p1, gptr<S6351> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n5{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t nd{}, p3{}, p4{};
    float xd{};
    n1 = p1->u8_0008;
    if (n1 == 11)
    {
        n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x11661e8u);
        n3 = n2 + 560;
    }
    else if (n1 >= 12)
    {
        if (n1 == 13)
        {
            tick(8);
            n4 = GetScriptAnimationClass(p1);
            n3 = n4 + 560;
        }
        else
            n3 = n1 == 22 ? int32_t((uint32_t)p1 + 656) : int32_t(0);
    }
    else
    {
        if (n1 != 9)
        {
            n6 = p2->i32_0000;
            n3 = 0;
            goto L_1166200;
        }
        n5 = slot::GetCharacterClass(p1, xd, nd, 0x11661d8u);
        n3 = n5 + 512;
    }
    n6 = p2->i32_0000;
L_1166200:;
    if ((uint32_t)p1 == n6 || n3 == 0)
        return 0;
    p3 = slot::GetCharacterClass(p1, xd, nd, 0x116621cu);
    if (p3 == 0)
        n8 = 0;
    else
        n8 = at<int8_t>(p3 + 1330) == 0 ? (uint32_t)0 : p3;
    if (n8 == 0)
    {
        p4 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x1166244u);
        if (p4 != 0)
            n8 = at<int32_t>(p4 + 720) != 0 ? p4 + 112 : (uint32_t)n8;
        if (n8 == 0)
            goto L_11662a4;
    }
    n9 = slot::manager_sub_01165DD0(p2, n3, n8, p1, fr, xd, nd, 0x1166270u);
    if (n9 == 0)
        return 0;
    n10 = p2->p_002c->i32_0004;
    if (n10 == 0)
        n11 = 1;
    else
    {
        n12 = slot::dyn(n10, p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1166290u);
        n11 = n12 == 0 ? 0 : 1;
    }
    if (n11 != 0)
        return 1;
L_11662a4:;
    return 0;
}

// manager_sub_011662C8 (0x11662c8)
float manager_sub_011662C8(gptr<S6355> p1, gptr<S6356> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n5{}, n7{};
    uint32_t nd{}, p3{};
    float xd{}, x2{}, x3{}, x4{};
    n1 = p1->u8_0008;
    if (n1 == 11)
    {
        n2 = slot::GetScriptLayoutClass(p1, fr, x1, nd, 0x1166340u);
        n3 = n2 + 560;
    }
    else if (n1 >= 12)
    {
        if (n1 == 13)
        {
            n4 = GetScriptAnimationClass(p1);
            n3 = n4 + 560;
        }
        else
            n3 = n1 == 22 ? int32_t((uint32_t)p1 + 656) : int32_t(0);
    }
    else
    {
        if (n1 != 9)
        {
            n6 = at<int32_t>(0x0u);
            p3 = 0;
            goto L_1166358;
        }
        n5 = slot::GetCharacterClass(p1, x1, nd, 0x1166330u);
        n3 = n5 + 512;
    }
    n6 = at<int32_t>(n3);
    p3 = n3;
L_1166358:;
    if (n6 >= 2 || n6 < 0)
        return x1;
    n7 = at<int32_t>(p3 + 84);
    if (n7 >= 0 && !(n7 < p2->p_0004->i16_0008))
        return x1;
    slot::CopyGeometryPointer(p3 + 16, (uint32_t)p2 + 16, xd, nd, 0x1166398u);
    at<int32_t>(p3) = 1;
    x2 = at<float>(p3 + 104);
    x3 = at<float>(p3 + 100);
    at<int32_t>(p3 + 80) = p2->p_0004;
    x4 = at<float>((g::i32_0118fe78 << 3) + (uint32_t)p2->p_0004 + 20);
    at<float>(p3 + 104) = x4;
    at<float>(p3 + 100) = fin(x3) + (fin(x4) - fin(x2));
    at<int32_t>(p3 + 84) = p2->p_0004->i16_0008;
    x1 = fin(p2->p_0004->f32_000c) * 0.03333333f;
    at<float>(p3 + 88) = x1;
    return x1;
}

// SendDamageLetter (0x1166418)
int32_t SendDamageLetter(int32_t n1, int32_t n2, int32_t n3, gptr<S6357> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 224;
    const int32_t n4 = g::i32_0118fe74;
    at<int32_t>(fr + 160) = 0;
    at<int32_t>(fr + 164) = 0;
    tick(8);
    const int32_t n5 = create_letter(fr + 160, fr + 164, n4, 0, n2, fr);
    const float x1 = p1->f32_0000;
    const float x2 = p1->f32_0004;
    const float x3 = p1->f32_0008;
    const float x4 = p1->f32_000c;
    at<int32_t>(fr + 32) = n1;
    at<float>(fr + 48) = x4;
    at<int32_t>(fr + 52) = n3;
    at<int32_t>(fr + 168) = n5;
    at<float>(fr + 36) = x1;
    at<float>(fr + 40) = x2;
    at<float>(fr + 44) = x3;
    const uint64_t w1 = at<un64>(fr + 40);
    const uint64_t w2 = at<un64>(fr + 48);
    at<un64>(fr) = at<un64>(fr + 32);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<int32_t>(fr + 64) = 0;
    tick(8);
    lib::memset(fr + 80, 0, 80);
    at<q128>(fr + 32) = p1->q_0000;
    at<int32_t>(fr + 80) = n1;
    at<int32_t>(fr + 84) = n3;
    at<float>(fr + 44) = 1.0f;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerGlobalState(fr + 96, g::a_001e0f40, fr + 32, xd, nd, 0x1166508u);
    const uint32_t p2 = at<int32_t>(fr + 160);
    at<int32_t>(p2) = g::a_01165348;
    tick(8);
    lib::memcpy(p2 + 16, fr, 24);
    tick(8);
    lib::memcpy(at<int32_t>(fr + 164), fr + 64, 96);
    tick(8);
    init_letter(at<int32_t>(fr + 168), fr + 160, fr + 164);
    tick(8);
    float x5{};
    const int32_t n6 = send_letter(fr + 168, 0, 0, 0, 0, 0, fr, x5);
    r_f0 = x5;
    return n6;
}

// SendDamageCylinderLetter (0x1166570)
float SendDamageCylinderLetter(int32_t n1, int32_t n2, int32_t n3, gptr<S1105> p1, gptr<S2073> p2, gptr<S2073> p3, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    const int32_t n4 = g::i32_0118fe74;
    at<int32_t>(fr + 192) = 0;
    at<int32_t>(fr + 196) = 0;
    tick(8);
    const int32_t n5 = create_letter(fr + 192, fr + 196, n4, 0, n2, fr);
    const float x1 = p3->f32_0004;
    const float x2 = p1->f32_0000;
    const float x3 = p1->f32_0004;
    const float x4 = p1->f32_0008;
    const float x5 = p2->f32_0000;
    const float x6 = p2->f32_0004;
    const float x7 = p2->f32_0008;
    const float x8 = p2->f32_000c;
    const float x9 = p3->f32_0000;
    at<int32_t>(fr + 48) = n1;
    at<int32_t>(fr + 88) = n3;
    at<int32_t>(fr + 200) = n5;
    at<float>(fr + 52) = x2;
    at<float>(fr + 56) = x3;
    at<float>(fr + 60) = x4;
    at<float>(fr + 64) = x5;
    at<float>(fr + 68) = x6;
    at<float>(fr + 72) = x7;
    at<float>(fr + 76) = x8;
    at<float>(fr + 80) = x9;
    at<float>(fr + 84) = x1;
    const uint64_t w1 = at<un64>(fr + 56);
    const uint64_t w2 = at<un64>(fr + 64);
    const uint64_t w3 = at<un64>(fr + 72);
    at<un64>(fr) = at<un64>(fr + 48);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const int32_t n6 = at<int32_t>(fr + 88);
    at<un64>(fr + 32) = at<un64>(fr + 80);
    at<int32_t>(fr + 40) = n6;
    at<int32_t>(fr + 96) = 0;
    tick(8);
    lib::memset(fr + 112, 0, 80);
    at<int32_t>(fr + 112) = n1;
    at<int32_t>(fr + 116) = n3;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerGlobalState(fr + 128, p2, p1, xd, nd, 0x11666a4u);
    const uint32_t p4 = at<int32_t>(fr + 192);
    at<int32_t>(p4) = g::a_01165820;
    tick(8);
    lib::memcpy(p4 + 16, fr, 44);
    tick(8);
    lib::memcpy(at<int32_t>(fr + 196), fr + 96, 96);
    tick(8);
    init_letter(at<int32_t>(fr + 200), fr + 192, fr + 196);
    tick(8);
    float x10{};
    send_letter(fr + 200, 0, 0, 0, 0, 0, fr, x10);
    return x10;
}

// SendDamageBoxLetter (0x1166710)
float SendDamageBoxLetter(int32_t n1, int32_t n2, int32_t n3, gptr<S1105> p1, gptr<S2073> p2, gptr<S2073> p3, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    const int32_t n4 = g::i32_0118fe74;
    at<int32_t>(fr + 192) = 0;
    at<int32_t>(fr + 196) = 0;
    tick(8);
    const int32_t n5 = create_letter(fr + 192, fr + 196, n4, 0, n2, fr);
    const float x1 = p3->f32_0008;
    const float x2 = p1->f32_0000;
    const float x3 = p1->f32_0004;
    const float x4 = p1->f32_0008;
    const float x5 = p2->f32_0000;
    const float x6 = p2->f32_0004;
    const float x7 = p2->f32_0008;
    const float x8 = p2->f32_000c;
    const float x9 = p3->f32_0000;
    const float x10 = p3->f32_0004;
    at<int32_t>(fr + 48) = n1;
    at<int32_t>(fr + 92) = n3;
    at<int32_t>(fr + 200) = n5;
    at<float>(fr + 52) = x2;
    at<float>(fr + 56) = x3;
    at<float>(fr + 60) = x4;
    at<float>(fr + 64) = x5;
    at<float>(fr + 68) = x6;
    at<float>(fr + 72) = x7;
    at<float>(fr + 76) = x8;
    at<float>(fr + 80) = x9;
    at<float>(fr + 84) = x10;
    at<float>(fr + 88) = x1;
    const uint64_t w1 = at<un64>(fr + 56);
    const uint64_t w2 = at<un64>(fr + 64);
    const uint64_t w3 = at<un64>(fr + 72);
    at<un64>(fr) = at<un64>(fr + 48);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const uint64_t w4 = at<un64>(fr + 88);
    at<un64>(fr + 32) = at<un64>(fr + 80);
    at<un64>(fr + 40) = w4;
    at<int32_t>(fr + 96) = 0;
    tick(8);
    lib::memset(fr + 112, 0, 80);
    at<int32_t>(fr + 112) = n1;
    at<int32_t>(fr + 116) = n3;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerGlobalState(fr + 128, p2, p1, xd, nd, 0x1166854u);
    const uint32_t p4 = at<int32_t>(fr + 192);
    at<int32_t>(p4) = g::a_01166168;
    tick(8);
    lib::memcpy(p4 + 16, fr, 48);
    tick(8);
    lib::memcpy(at<int32_t>(fr + 196), fr + 96, 96);
    tick(8);
    init_letter(at<int32_t>(fr + 200), fr + 192, fr + 196);
    tick(8);
    float x11{};
    send_letter(fr + 200, 0, 0, 0, 0, 0, fr, x11);
    return x11;
}

// SendDirectDamageLetter (0x11668c0)
float SendDirectDamageLetter(int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    const int32_t n5 = g::i32_0118fe70;
    at<int32_t>(fr + 96) = 0;
    at<int32_t>(fr + 100) = 0;
    tick(8);
    const int32_t n6 = create_letter(fr + 96, fr + 100, n5, n2, 0, fr);
    at<int32_t>(fr + 104) = n6;
    at<int32_t>(fr) = 1;
    tick(8);
    lib::memset(fr + 16, 0, 80);
    at<int32_t>(fr + 16) = n1;
    at<float>(fr + 20) = x1;
    at<float>(fr + 24) = (float)n4;
    uint32_t nd{};
    float xd{};
    slot::CopyGeometryPointer(fr + 32, n3, xd, nd, 0x1166948u);
    const uint32_t p1 = at<int32_t>(fr + 96);
    at<int32_t>(p1) = g::a_01167108;
    tick(8);
    lib::memcpy(p1 + 16, 0, 0);
    tick(8);
    lib::memcpy(at<int32_t>(fr + 100), fr, 96);
    tick(8);
    init_letter(at<int32_t>(fr + 104), fr + 96, fr + 100);
    tick(8);
    float x2{};
    send_letter(fr + 104, 0, 0, 0, 0, 0, fr, x2);
    return x2;
}

// SendVolumeShapeDamageLetter (0x11669b0)
int32_t SendVolumeShapeDamageLetter(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S1105> p1, gptr<S2073> p2, gptr<S2074> p3, gptr<S2075> p4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 304;
    const int32_t n5 = g::i32_0118fe74;
    at<int32_t>(fr + 224) = 0;
    at<int32_t>(fr + 228) = 0;
    tick(8);
    const int32_t n6 = create_letter(fr + 224, fr + 228, n5, 0, n2, fr);
    const float x1 = p3->f32_0008;
    const float x2 = p1->f32_0000;
    const float x3 = p1->f32_0004;
    const float x4 = p1->f32_0008;
    const float x5 = p2->f32_0004;
    const float x6 = p2->f32_0008;
    const float x7 = p2->f32_000c;
    const float x8 = p3->f32_0000;
    const float x9 = p3->f32_0004;
    const float x10 = p4->f32_0004;
    const float x11 = p4->f32_0000;
    const float x12 = p2->f32_0000;
    at<int32_t>(fr + 64) = n1;
    at<int32_t>(fr + 120) = n4;
    at<int32_t>(fr + 116) = n3;
    at<int32_t>(fr + 232) = n6;
    at<float>(fr + 68) = x2;
    at<float>(fr + 72) = x3;
    at<float>(fr + 76) = x4;
    at<float>(fr + 80) = x12;
    at<float>(fr + 84) = x5;
    at<float>(fr + 88) = x6;
    at<float>(fr + 92) = x7;
    at<float>(fr + 96) = x8;
    at<float>(fr + 100) = x9;
    at<float>(fr + 104) = x1;
    at<float>(fr + 108) = x10;
    at<float>(fr + 112) = x11;
    const uint64_t w1 = at<un64>(fr + 72);
    const uint64_t w2 = at<un64>(fr + 80);
    const uint64_t w3 = at<un64>(fr + 88);
    at<un64>(fr) = at<un64>(fr + 64);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const uint64_t w4 = at<un64>(fr + 104);
    const uint64_t w5 = at<un64>(fr + 112);
    const int32_t n7 = at<int32_t>(fr + 120);
    at<un64>(fr + 32) = at<un64>(fr + 96);
    at<un64>(fr + 40) = w4;
    at<un64>(fr + 48) = w5;
    at<int32_t>(fr + 56) = n7;
    at<int32_t>(fr + 128) = 0;
    tick(8);
    lib::memset(fr + 144, 0, 80);
    at<int32_t>(fr + 144) = n1;
    at<int32_t>(fr + 148) = n3;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerGlobalState(fr + 160, p2, p1, xd, nd, 0x1166b30u);
    const uint32_t p5 = at<int32_t>(fr + 224);
    at<int32_t>(p5) = g::a_01165c88;
    tick(8);
    lib::memcpy(p5 + 16, fr, 60);
    tick(8);
    lib::memcpy(at<int32_t>(fr + 228), fr + 128, 96);
    tick(8);
    init_letter(at<int32_t>(fr + 232), fr + 224, fr + 228);
    tick(8);
    float x13{};
    const int32_t n8 = send_letter(fr + 232, 0, 0, 0, 0, 0, fr, x13);
    r_f0 = x13;
    return n8;
}

// InitDamageClass (0x1166da0)
void InitDamageClass(gptr<S6361> p1)
{
    p1->i32_006c = -1;
    p1->i32_0054 = -1;
    p1->i32_0058 = 0;
    p1->i32_0000 = 0;
    p1->i32_005c = 0;
    p1->i32_0060 = -1;
    p1->i32_0064 = 0;
    p1->i32_0068 = 0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0094 = 0;
    p1->q_0080 = q1;
    p1->i32_0090 = 0;
    p1->i32_0070 = 0;
}

// SetDamageOffsetStatus (0x1166e10)
int32_t SetDamageOffsetStatus(gptr<S6363> p1, int32_t n1, gptr<S6364> p2, float x1)
{
    p1->i32_006c = n1;
    if (p2 == 0)
    {
        p1->i32_0070 = 0;
        p1->f32_0090 = x1;
        return 0;
    }
    q128 q1 = p2->q_0000;
    p1->i32_0070 = 1;
    p1->q_0080 = q1;
    p1->f32_0090 = x1;
    return 0;
}

// DecreaseDamageLockTime (0x1166e50)
int32_t DecreaseDamageLockTime(gptr<S6366> p1, float x1)
{
    const int32_t n1 = p1->i32_0054;
    p1->i32_0064 = 0;
    p1->i32_0000 = 0;
    if (n1 < 0)
        return n1;
    const float x2 = p1->f32_0064;
    const float x3 = fin(p1->f32_0058) - fin(x1);
    p1->f32_0058 = x3;
    if (x3 >= fin(x2))
        return n1;
    p1->f32_0068 = x2;
    p1->f32_0058 = x2;
    p1->f32_005c = x2;
    p1->i32_0060 = -1;
    p1->i32_0054 = -1;
    return -1;
}

// InitDamageLetter (0x1166ec8)
void InitDamageLetter()
{
    const int32_t n1 = entry_new_letter_type(g::a_01196b00);
    g::i32_0118fe70 = n1;
    const int32_t n2 = entry_new_letter_type(g::a_01196b18);
    g::i32_0118fe74 = n2;
}

// manager_sub_01166F08 (0x1166f08)
int32_t manager_sub_01166F08(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1166f18u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0xf80000000ull;
    const uint64_t w3 = w1 & 0x7c000000ull;
    if (w2 != 0x300000000ull)
    {
        if (w2 == 0x500000000ull || w2 == 0x280000000ull || w2 == 0x200000000ull || w2 == 0xb80000000ull || w2 == 0x380000000ull || w2 == 0x800000000ull)
            return 0;
        if (w2 != 0x100000000ull && w3 != 0x30000000ull && w3 != 0x34000000ull && w3 != 0x6c000000ull && w3 != 0x24000000ull && w3 != 0x64000000ull && w3 != 0x68000000ull)
            return 1;
    }
    return 0;
}

// manager_sub_01166FF0 (0x1166ff0)
int32_t manager_sub_01166FF0(gptr<S6368> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd{};
    const int32_t n1 = slot::dyn(p1->i32_0000, 0, (uint32_t)p1 + 16, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1167004u);
    return n1;
}

// manager_sub_01167010 (0x1167010)
int32_t manager_sub_01167010(gptr<S6369> p1)
{
    p1->i32_0000 = 0;
    return lib::memset((uint32_t)p1 + 16, 126, 64);
}

// _SetMultiCastLetterReceiverInfo (0x1167038)
int32_t _SetMultiCastLetterReceiverInfo(gptr<S6370> p1, int32_t n1, int32_t n2, int32_t n3)
{
    p1->i32_0000 = n1;
    return lib::memcpy((uint32_t)p1 + 16, n2, n3);
}

// manager_sub_01167060 (0x1167060)
int32_t manager_sub_01167060(int32_t n1)
{
    return lib::memset(n1, 126, 128);
}

// _SetLetterKindVariable (0x1167080)
int32_t _SetLetterKindVariable(int32_t n1, int32_t n2, int32_t n3)
{
    return lib::memcpy(n1, n2, n3);
}

// getDamageEnableTargetLayoutClass (0x11670a0)
int32_t getDamageEnableTargetLayoutClass(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x11670b4u);
    int32_t n2{};
    if (p1 == 0)
        n2 = 0;
    else
        n2 = at<int8_t>(p1 + 1330) == 0 ? (uint32_t)0 : p1;
    if (n2 != 0)
        return n2;
    const uint32_t p2 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x11670e0u);
    if (p2 != 0)
        n2 = at<int32_t>(p2 + 720) != 0 ? p2 + 112 : (uint32_t)n2;
    return n2;
}

// manager_sub_01167108 (0x1167108)
int32_t manager_sub_01167108(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x1167118u);
    if (p1 == 0)
        return 1;
    return (int32_t)(at<int32_t>(p1 + 720) != 0);
}

// GetDamageDefByName (0x1167138)
int32_t GetDamageDefByName(gptr<S6371> p1, int32_t n1)
{
    uint32_t n2{}, p2{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    n5 = n2 & 0x3ffffu;
    p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    if (p3 == 0)
        n6 = 0;
    else
        n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n4 != 0)
    {
        n7 = n4 - 1;
        for (;;)
        {
            n8 = lib::strcmp(at<int32_t>(n6), n1);
            if (n8 == 0)
                break;
            if (n7 - 1 == -1)
                goto L_1167214;
            n6 += 44;
            n7 -= 1;
        }
        return n6;
    }
L_1167214:;
    return 0;
}

// GetAnimationFogDefByName (0x11675a0)
int32_t GetAnimationFogDefByName(gptr<S6376> p1, int32_t n1)
{
    uint32_t n2{}, p2{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    if (n4 != 0)
    {
        n5 = n2 & 0x3ffffu;
        p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
        if (p3 == 0)
            n6 = 0;
        else
            n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        if (n4 > 0)
        {
            n7 = 0;
            for (;;)
            {
                n8 = lib::strcmp(at<int32_t>(n6), n1);
                if (n8 == 0)
                    break;
                if (n7 + 1 >= n4)
                    goto L_1167680;
                n6 += 8;
                n7 += 1;
            }
            return n6;
        }
    }
L_1167680:;
    return 0;
}

// manager_sub_01167928 (0x1167928)
int32_t manager_sub_01167928(gptr<S6379> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t n5{}, p2{}, p3{}, nd{}, p4{}, n12{}, p5{}, n18{}, p6{}, n20{}, p7{}, p8{}, p9{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n29{}, n30{}, n28{};
    float xd{};
    n5 = p1->p_0000;
    n6 = n5 & 0x3ffffu;
    p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n6));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    n7 = at<int32_t>(linked<0x11679b8u, 0x11679c4u>());
    if (g::i32_0118fe8c == 0)
    {
        n8 = g::i32_0118fe88;
        if (n8 == 0)
            n9 = 0;
        else
        {
            p4 = slot::GetLayoutClass(n8, fr, x1, nd, 0x1167af8u);
            if (p4 == 0)
                n9 = 0;
            else
                n9 = at<int32_t>(p4 + 292) != 0 ? p4 + 192 : (uint32_t)0;
        }
        if (n9 == 0)
            n9 = g::i32_0118fe90;
        if (n9 != 0)
        {
            tick(8);
            GetControlCheckStatusFromGP(fr, n9, x1, fr);
        }
        n10 = p3;
        n11 = p3 + 4;
        for (;;)
        {
            tick(32);
            n12 = at<int32_t>(n10);
            n13 = n12 & 0x3ffffu;
            p5 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n10 - n13));
            n14 = g::i32_001e0ed4;
            if (p5 != 0 && p5 != n14)
                n15 = at<int32_t>(p5 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n15 = 0;
            if (n15 == 0)
                goto L_1167be8;
            if (n15 != n7)
            {
                if (n9 == 0)
                    goto L_1167b84;
                tick(8);
                n16 = CheckControlDefByStatus(fr, n10);
                if (n16 <= 0)
                    goto L_1167b88;
            }
            n17 = slot::manager_sub_011688A8(n11, n1, n2, n3, n4, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x1167b7cu);
            if (n17 != 0)
                break;
L_1167b84:;
L_1167b88:;
            n10 += 8;
            n11 += 8;
        }
        return n17;
    }
    n18 = 0;
    n19 = p3 + 4;
    for (;;)
    {
        tick(32);
        p6 = n18 + p3;
        n20 = at<int32_t>(p6);
        n21 = n20 & 0x3ffffu;
        p7 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n21));
        n22 = g::i32_001e0ed4;
        if (p7 != 0 && p7 != n22)
            n23 = at<int32_t>(p7 + 16) + (n20 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            n23 = 0;
        if (n23 == 0)
            goto L_1167be8;
        p8 = p3 + n18;
        if (n23 != n7)
        {
            n24 = at<int32_t>(p8) & 0x3ffffu;
            n25 = n24 == 0 ? int32_t(0) : int32_t(at<int32_t>(p8 - n24));
            n26 = g::i32_001e0ed4;
            p9 = n25 == 0 || n25 == n26 ? uint32_t(0) : uint32_t(n25);
            n27 = g::i32_0118fe88;
            if (!(at<int32_t>(p9 + 8) != linked<0x1167a20u, 0x1167a28u>()))
            {
                n29 = g::i32_0118fe8c;
                n30 = slot::CheckControlDef(n27, n29, n29 + 1888, p8, fr, xd, nd, 0x1167a40u);
                if (n30 > 0)
                    goto L_1167a64;
                goto L_1167a78;
            }
            n28 = slot::execCondition(n27, p8, x5, x6, x7, x8, x9, fr, xd, nd, 0x1167a58u);
            if (n28 == 0)
                goto L_1167a78;
        }
L_1167a64:;
        n17 = slot::manager_sub_011688A8(n19, n1, n2, n3, n4, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x1167a6cu);
        if (n17 != 0)
            break;
L_1167a78:;
        n18 += 8;
        n19 += 8;
    }
    return n17;
L_1167be8:;
    return 0;
}

// manager_sub_01167F88 (0x1167f88)
int32_t manager_sub_01167F88(gptr<S6380> p1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    const uint32_t n1 = p1->i32_0004;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    if (n3 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::manager_sub_01167C18(fr, p1, fr, xd, nd, 0x1168014u);
        const uint32_t n4 = p1->i32_0028;
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 40 - n5));
        int32_t n6{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n6 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n6 = 0;
        int32_t n7{};
        if (n6 == 0)
            n7 = 1;
        else if (n6 != at<int32_t>(linked<0x116807cu, 0x1168080u>()))
            n7 = 0;
        else
        {
            slot::GetGeometryPointerPosition(fr + 64, fr, fr, xd, nd, 0x11680a0u);
            const uint32_t p4 = slot::GetCharacterClass(g::i32_0118fe88, xd, nd, 0x11680a8u);
            const uint32_t p5 = slot::GetCharacterClass(g::i32_0118fe88, xd, nd, 0x11680b4u);
            const int32_t n8 = at<int32_t>(p4 + 3640);
            const int32_t n9 = at<int16_t>(p5 + 880);
            const int32_t n10 = slot::GetCharacterClass(g::i32_0118fe88, xd, nd, 0x11680ccu);
            tick(8);
            const int32_t n11 = charrootdyn_checkUnderWater(fr + 80, fr + 64, n8 + (n9 << 2), n10 + 3616, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 0.0f, fr, xd);
            n7 = n11 != 0 ? 1 : 0;
        }
        if (n7 != 0)
        {
            const int32_t n12 = at<int32_t>((uint32_t)p1 + 4) & 0x3ffffu;
            const int32_t n13 = n12 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n12));
            const uint32_t p6 = n13 == 0 || n13 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n13);
            int32_t n24{}, n25{}, n23{};
            if (!(at<int32_t>(p6 + 8) != linked<0x1168134u, 0x116813cu>()))
            {
                const uint32_t n32 = at<int32_t>((uint32_t)p1 + 4);
                const int32_t n33 = n32 & 0x3ffffu;
                const uint32_t p12 = n33 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n33));
                int32_t n34{};
                if (p12 != 0 && p12 != g::i32_001e0ed4)
                    n34 = at<int32_t>(p12 + 16) + (n32 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
                else
                    n34 = 0;
                n25 = slot::SequenceKickSE(n34, fr, n23, n24, fr, xd, nd, 0x11681acu);
                return n25;
            }
            const uint32_t n14 = at<int32_t>((uint32_t)p1 + 4);
            const int32_t n15 = n14 & 0x3ffffu;
            const int32_t n16 = n15 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n15));
            const uint32_t p7 = n16 == 0 || n16 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n16);
            if (!(at<int32_t>(p7 + 8) != linked<0x11681f4u, 0x11681fcu>()))
            {
                const uint32_t n29 = at<int32_t>((uint32_t)p1 + 4);
                const int32_t n30 = n29 & 0x3ffffu;
                const uint32_t p11 = n30 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n30));
                int32_t n31{};
                if (p11 != 0 && p11 != g::i32_001e0ed4)
                    n31 = at<int32_t>(p11 + 16) + (n29 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
                else
                    n31 = 0;
                n25 = slot::kickLWS(n31, g::i32_0118fe94, 0, g::i32_0118fe98, fr, n23, n24, fr, xd, nd, 0x1168288u);
                return n25;
            }
            const uint32_t n17 = at<int32_t>((uint32_t)p1 + 4);
            const int32_t n18 = n17 & 0x3ffffu;
            const int32_t n19 = n18 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n18));
            const uint32_t p8 = n19 == 0 || n19 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n19);
            if (at<int32_t>(p8 + 8) != linked<0x11682ccu, 0x11682d4u>())
            {
                const uint32_t n20 = at<int32_t>((uint32_t)p1 + 4);
                const int32_t n21 = n20 & 0x3ffffu;
                const uint32_t p9 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n21));
                int32_t n22{};
                if (p9 != 0 && p9 != g::i32_001e0ed4)
                    n22 = at<int32_t>(p9 + 16) + (n20 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
                else
                    n22 = 0;
                n25 = slot::SequenceKickParticle(n22, fr, n23, n24, fr, xd, nd, 0x11683c4u);
                return n25;
            }
            slot::GetGeometryPointerPosition(fr + 96, fr, fr, xd, nd, 0x11682f0u);
            const uint32_t n26 = at<int32_t>((uint32_t)p1 + 4);
            const int32_t n27 = n26 & 0x3ffffu;
            const uint32_t p10 = n27 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n27));
            int32_t n28{};
            if (p10 != 0 && p10 != g::i32_001e0ed4)
                n28 = at<int32_t>(p10 + 16) + (n26 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
            else
                n28 = 0;
            slot::shockRequestCalcVol(n28, fr + 96, slot::reg(8), slot::reg(10), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1168354u);
        }
    }
    return 0;
}

// manager_sub_011683F0 (0x11683f0)
int32_t manager_sub_011683F0(gptr<S6386> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t n1{}, p2{}, p3{}, nd{}, n9{}, p4{}, n14{}, p5{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n15{}, n16{}, n17{}, n18{}, n19{};
    float xd{};
    n1 = p1->p_0000;
    n2 = n1 & 0x3ffffu;
    p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    n4 = at<int32_t>(linked<0x1168478u, 0x1168484u>());
    if (g::i32_0118fe8c == 0)
    {
        n5 = g::i32_0118fe88;
        if (n5 == 0)
            n6 = 0;
        else
        {
            p3 = slot::GetLayoutClass(n5, fr, x1, nd, 0x1168548u);
            if (p3 == 0)
                n6 = 0;
            else
                n6 = at<int32_t>(p3 + 292) != 0 ? p3 + 192 : (uint32_t)0;
        }
        if (n6 == 0)
            n6 = g::i32_0118fe90;
        if (n6 != 0)
        {
            tick(8);
            GetControlCheckStatusFromGP(fr, n6, x1, fr);
        }
        n7 = n3;
        n8 = n3 + 4;
        for (;;)
        {
            tick(32);
            n9 = at<int32_t>(n7);
            n10 = n9 & 0x3ffffu;
            p4 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n10));
            n11 = g::i32_001e0ed4;
            if (p4 != 0 && p4 != n11)
                n12 = at<int32_t>(p4 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n12 = 0;
            if (n12 == 0)
                return 0;
            if (n12 == n4)
                break;
            if (n6 != 0)
            {
                tick(8);
                n13 = CheckControlDefByStatus(fr, n7);
                if (n13 > 0)
                    goto L_11685c0;
            }
            n7 += 8;
            n8 += 8;
        }
        return n8;
    }
    n8 = n3 + 4;
    for (;;)
    {
        tick(32);
        n14 = at<int32_t>(n3);
        n15 = n14 & 0x3ffffu;
        p5 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n15));
        n16 = g::i32_001e0ed4;
        if (p5 != 0 && p5 != n16)
            n17 = at<int32_t>(p5 + 16) + (n14 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            n17 = 0;
        if (n17 == 0)
            return 0;
        if (n17 == n4)
            break;
        n18 = g::i32_0118fe8c;
        n19 = slot::CheckControlDef(g::i32_0118fe88, n18, n18 + 1888, n3, fr, xd, nd, 0x11684c4u);
        if (n19 > 0)
            goto L_11685c0;
        n3 += 8;
        n8 += 8;
    }
    return n8;
L_11685c0:;
    return n8;
}

// ResetAnimeFrameTableInfo (0x11692a8)
void ResetAnimeFrameTableInfo(gptr<S6389> p1, gptr<S6390> p2, gptr<S6391> p3)
{
    uint32_t n1{}, p4{}, n4{}, p5{};
    int32_t n2{}, n3{}, n5{}, n6{};
    p1->i32_0000 = p2;
    if (p2 != 0)
    {
        n1 = p2->i32_0000;
        n2 = n1 & 0x3ffffu;
        p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
        {
            n3 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            goto L_1169314;
        }
    }
    n3 = 0;
L_1169314:;
    p1->i32_0004 = n3;
    p1->i32_0008 = p3;
    if (p3 != 0)
    {
        n4 = p3->i32_0000;
        n5 = n4 & 0x3ffffu;
        p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n5));
        if (p5 != 0 && p5 != g::i32_001e0ed4)
        {
            n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            p1->i32_000c = n6;
            return;
        }
    }
    n6 = 0;
    p1->i32_000c = n6;
}

// manager_sub_011695F8 (0x11695f8)
int32_t manager_sub_011695F8(gptr<S6222> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    z2c::stop_camera_lws_animation_callback(p1->p_0000);
    tick(8);
    end_camera_lws_animation(p1->p_0000, 0.0f, fr);
    const int32_t n1 = p1->p_0000;
    return z2c::stop_camera_lws_animation_geometry_pointer_reference(n1);
}

// manager_sub_01169630 (0x1169630)
int32_t manager_sub_01169630(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

// getBootParent (0x1169648)
int32_t getBootParent(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n2 = 0;
    for (;;)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n3 = slot::GetGeometryPointerObject(n1, xd, nd, 0x1169668u);
        if (n3 == 0)
            break;
        const uint32_t p1 = slot::GetLayoutClass(n3, fr, xd, nd, 0x116967cu);
        if (p1 != 0)
        {
            if (at<int32_t>(p1 + 292) != 0)
            {
                n1 = p1 + 192;
                n2 = n3;
                continue;
            }
            n2 = n3;
        }
        return n2;
    }
    return n2;
}

// manager_sub_011697A0 (0x11697a0)
int32_t manager_sub_011697A0(gptr<S5634> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::stop_particle_emitter_callback(p1->p_0000, fr, xd, nd, 0x11697bcu);
    slot::end_particle_emitter(p1->p_0000, 1, fr, xd, nd, 0x11697ccu);
    const int32_t n1 = p1->p_0000;
    return slot::stop_particle_emitter_geometry_pointer_reference(n1, sp, xd, nd, 0x0u);
}

// seSetKeyOnOff (0x1169898)
uint64_t seSetKeyOnOff(gptr<S4781> p1, int32_t n1)
{
    tick(8);
    const uint32_t p2 = GetSubLinkClass(p1);
    const int32_t n2 = at<int32_t>(at<int32_t>(p2 + 16));
    uint32_t nd{};
    float xd{};
    if (n1 == 0)
        return slot::sndSepPause(n2, xd, nd, 0x0u);
    return slot::sndSepCont(n2, xd, nd, 0x0u);
}

// manager_sub_011698D8 (0x11698d8)
uint64_t manager_sub_011698D8(gptr<S6392> p1, uint32_t sp)
{
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    return slot::seStopLoopType(n1, sp, xd, nd, 0x0u);
}

// manager_sub_011698F0 (0x11698f0)
int32_t manager_sub_011698F0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

// SequenceKickWind (0x1169908)
int32_t SequenceKickWind(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::CreateSubLinkObjByGeometryPointer(n2 + 16, 8, n3, n4, fr, xd, nd, 0x1169930u);
    const int32_t n6 = slot::boot_wind_emitter(n1, n2, g::a_01169b58, n5, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x116994cu);
    at<int32_t>(fr + 16) = n6;
    at<int32_t>(fr + 20) = n1;
    at<un64>(fr) = at<un64>(fr + 16);
    if (at<int32_t>(fr) >= 0)
    {
        tick(8);
        SetSubLinkObjDeleteFuncInfo(n5, g::a_01169b20, fr, 8);
        return n5;
    }
    slot::isysRequestDeleteObj(n5, g::a_01169b20, fr, 8, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1169988u);
    return 0;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::sheetMgrGetSegLoadHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ed28u); e.si(2, nb::sheetMgrGetSegLoadHeader()); }
void sheetMgrGetSegLoadHeader_0x115ed28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrGetSegLoadHeader(m, c, r); }
void lift_d1::sheetMgrAddSegInitList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ed38u); nb::sheetMgrAddSegInitList(e.i(4)); }
void sheetMgrAddSegInitList_0x115ed38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrAddSegInitList(m, c, r); }
void lift_d1::sheetMgrCheckSegInitList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ed70u); e.si(2, nb::sheetMgrCheckSegInitList(e.i(4))); }
void sheetMgrCheckSegInitList_0x115ed70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrCheckSegInitList(m, c, r); }
void lift_d1::sheetMgrGetSegInitHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115edb0u); e.si(2, nb::sheetMgrGetSegInitHeader()); }
void sheetMgrGetSegInitHeader_0x115edb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrGetSegInitHeader(m, c, r); }
void lift_d1::sheetMgrCreateStageIndexSkipInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115edc0u); nb::sheetMgrCreateStageIndexSkipInfo(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void sheetMgrCreateStageIndexSkipInfo_0x115edc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrCreateStageIndexSkipInfo(m, c, r); }
void lift_d1::sheetMgrChkStageIndexResolve(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ee68u); e.si(2, nb::sheetMgrChkStageIndexResolve(e.i(4))); }
void sheetMgrChkStageIndexResolve_0x115ee68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrChkStageIndexResolve(m, c, r); }
void lift_d1::sheetMgrSetNoWaitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fa20u); nb::sheetMgrSetNoWaitMode(e.i(4)); }
void sheetMgrSetNoWaitMode_0x115fa20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sheetMgrSetNoWaitMode(m, c, r); }
void lift_d1::manager_sub_0115FA30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fa30u); e.sf(0, nb::manager_sub_0115FA30(e.i(4), e.f(0), e.i(29))); }
void manager_sub_0115FA30_0x115fa30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115FA30(m, c, r); }
void lift_d1::manager_sub_0115FA50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fa50u); e.si(2, nb::manager_sub_0115FA50(e.i(4), e.i(5), e.i(29))); }
void manager_sub_0115FA50_0x115fa50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115FA50(m, c, r); }
void lift_d1::manager_sub_0115FA90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fa90u); e.si(2, nb::manager_sub_0115FA90(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_0115FA90_0x115fa90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115FA90(m, c, r); }
void a6ad::getSheetDebugNoLoadMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fe30u); e.si(2, nb::getSheetDebugNoLoadMode()); }
void getSheetDebugNoLoadMode_0x115fe30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSheetDebugNoLoadMode(m, c, r); }
void lift_d1::manager_sub_0115FE40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fe40u); e.si(2, nb::manager_sub_0115FE40(e.i(4), e.i(29))); }
void manager_sub_0115FE40_0x115fe40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115FE40(m, c, r); }
void sheetExecMake_0x115fec0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fec0u); float r1; e.si(2, nb::sheetExecMake(e.i(29), r1)); e.sf(0, r1); }
void sheetExecCommit_0x115ff70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ff70u); float r1; e.si(2, nb::sheetExecCommit(e.i(29), r1)); e.sf(0, r1); }
void sheetExecUpdate_0x1160020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160020u); float r1; e.si(2, nb::sheetExecUpdate(e.i(29), r1)); e.sf(0, r1); }
void sheetExecClean_0x11600b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11600b8u); float r1; e.si(2, nb::sheetExecClean(e.i(29), r1)); e.sf(0, r1); }
void a6ad::getDebPcWinSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160160u); e.si(2, nb::getDebPcWinSw()); }
void getDebPcWinSw_0x1160160(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebPcWinSw(m, c, r); }
void a6ad::GetDebPcWinSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160170u); e.si(2, nb::GetDebPcWinSw()); }
void GetDebPcWinSw_0x1160170(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebPcWinSw(m, c, r); }
void a6ad::getDebPcWinType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160180u); e.si(2, nb::getDebPcWinType()); }
void getDebPcWinType_0x1160180(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebPcWinType(m, c, r); }
void a6ad::GetDebPcWinType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160190u); e.si(2, nb::GetDebPcWinType()); }
void GetDebPcWinType_0x1160190(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebPcWinType(m, c, r); }
void a6ad::getDebPcWinCategory(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11601a0u); e.si(2, nb::getDebPcWinCategory()); }
void getDebPcWinCategory_0x11601a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebPcWinCategory(m, c, r); }
void a6ad::GetDebPcWinCategory(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11601b0u); e.si(2, nb::GetDebPcWinCategory()); }
void GetDebPcWinCategory_0x11601b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebPcWinCategory(m, c, r); }
void lift_d1::SetVSMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160c20u); float r1; e.si(2, nb::SetVSMatrix(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SetVSMatrix_0x1160c20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetVSMatrix(m, c, r); }
void a6ad::SetDefaultViewContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160c58u); e.sf(0, nb::SetDefaultViewContext(e.i(4), e.i(5), e.i(6))); }
void SetDefaultViewContext_0x1160c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetDefaultViewContext(m, c, r); }
void a6ad::SetViewContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160cc8u); e.sf(0, nb::SetViewContext(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void SetViewContext_0x1160cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetViewContext(m, c, r); }
void create_camera_context_0x1160d08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160d08u); float r1; e.si(2, nb::create_camera_context(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void release_camera_context_0x1160d48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160d48u); float r1; e.si(2, nb::release_camera_context(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01161390_0x1161390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161390u); e.sf(0, nb::manager_sub_01161390(e.i(4), e.f(0), e.i(29))); }
void disp_camera_lws_animation_debug_info_0x1161a08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161a08u); float r1; e.si(2, nb::disp_camera_lws_animation_debug_info(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::end_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162268u); e.sf(0, nb::end_camera_lws_animation(e.i(4), e.f(0), e.i(29))); }
void end_camera_lws_animation_0x1162268(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::end_camera_lws_animation(m, c, r); }
void lift_d1::end_camera_lws_animation_by_paramID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162328u); e.si(2, nb::end_camera_lws_animation_by_paramID(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void end_camera_lws_animation_by_paramID_0x1162328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::end_camera_lws_animation_by_paramID(m, c, r); }
void lift_d1::free_camera_lws_animation_segment(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162518u); float r1; e.si(2, nb::free_camera_lws_animation_segment(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void free_camera_lws_animation_segment_0x1162518(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::free_camera_lws_animation_segment(m, c, r); }
void lift_d1::manager_sub_01162570(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162570u); e.sf(0, nb::manager_sub_01162570(e.i(4), e.i(5), e.i(6))); }
void manager_sub_01162570_0x1162570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162570(m, c, r); }
void lift_d1::manager_sub_011629B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11629b8u); e.si(2, nb::manager_sub_011629B8(e.i(4))); }
void manager_sub_011629B8_0x11629b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011629B8(m, c, r); }
void lift_d1::manager_sub_011629E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11629e8u); e.si(2, nb::manager_sub_011629E8(e.i(4))); }
void manager_sub_011629E8_0x11629e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011629E8(m, c, r); }
void a6ad::manager_sub_01162A38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162a38u); e.si(2, nb::manager_sub_01162A38()); }
void manager_sub_01162A38_0x1162a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01162A38(m, c, r); }
void lift_d1::create_camera_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162a70u); e.si(2, nb::create_camera_obj(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void create_camera_obj_0x1162a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_camera_obj(m, c, r); }
void lift_d1::get_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f10u); e.si(2, nb::get_clip_screen(e.i(4))); }
void get_clip_screen_0x1162f10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_clip_screen(m, c, r); }
void lift_d1::get_transform_matrix_set(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f18u); e.si(2, nb::get_transform_matrix_set(e.i(4))); }
void get_transform_matrix_set_0x1162f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_transform_matrix_set(m, c, r); }
void lift_d1::create_original_view_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f20u); nb::create_original_view_matrix(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void create_original_view_matrix_0x1162f20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_original_view_matrix(m, c, r); }
void lift_d1::manager_sub_01162F38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f38u); e.si(2, nb::manager_sub_01162F38(e.i(4))); }
void manager_sub_01162F38_0x1162f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162F38(m, c, r); }
void manager_sub_01162F78_0x1162f78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f78u); e.si(2, nb::manager_sub_01162F78(e.i(4), e.i(29))); }
void lift_d1::create_and_init_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163470u); e.si(2, nb::create_and_init_camera_region(e.i(4), e.i(5), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void create_and_init_camera_region_0x1163470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_and_init_camera_region(m, c, r); }
void lift_d1::check_free_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163500u); e.sf(0, nb::check_free_camera_region(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void check_free_camera_region_0x1163500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::check_free_camera_region(m, c, r); }
void lift_d1::manager_sub_01163958(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163958u); nb::manager_sub_01163958(e.i(4), e.i(5), e.i(6), e.l(7), e.i(8), e.i(9)); }
void manager_sub_01163958_0x1163958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01163958(m, c, r); }
void lift_d1::init_col_attr_table_segment(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163970u); e.si(2, nb::init_col_attr_table_segment(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void init_col_attr_table_segment_0x1163970(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_col_attr_table_segment(m, c, r); }
void lift_d1::add_object_animation_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163e08u); e.si(2, nb::add_object_animation_camera_region(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.i(29))); }
void add_object_animation_camera_region_0x1163e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::add_object_animation_camera_region(m, c, r); }
void lift_d1::delete_object_animation_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163e88u); e.sf(0, nb::delete_object_animation_camera_region(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void delete_object_animation_camera_region_0x1163e88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::delete_object_animation_camera_region(m, c, r); }
void disp_object_animation_camera_region_group_0x1164098(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164098u); e.si(2, nb::disp_object_animation_camera_region_group(e.i(4), e.i(5), e.i(29))); }
void lift_d1::manager_sub_011641E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11641e0u); e.si(2, nb::manager_sub_011641E0(e.i(4), e.l(5))); }
void manager_sub_011641E0_0x11641e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011641E0(m, c, r); }
void lift_d1::manager_sub_01164260(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164260u); e.si(2, nb::manager_sub_01164260(e.i(4))); }
void manager_sub_01164260_0x1164260(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164260(m, c, r); }
void lift_d1::create_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164280u); e.si(2, nb::create_clip_screen(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void create_clip_screen_0x1164280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_clip_screen(m, c, r); }
void check_free_clip_screen_0x1164330(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164330u); e.sf(0, nb::check_free_clip_screen(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void lift_d1::set_screen_size(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164368u); nb::set_screen_size(e.i(4), e.i(5), e.i(6)); }
void set_screen_size_0x1164368(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_screen_size(m, c, r); }
void lift_d1::set_screen_wide_and_progressive(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164468u); e.sf(0, nb::set_screen_wide_and_progressive(e.i(4), e.i(5))); }
void set_screen_wide_and_progressive_0x1164468(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_screen_wide_and_progressive(m, c, r); }
void lift_d1::set_view_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11644c8u); nb::set_view_angle(e.i(4), e.f(12)); }
void set_view_angle_0x11644c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_view_angle(m, c, r); }
void lift_d1::set_scissor_screen_size(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11644d0u); nb::set_scissor_screen_size(e.i(4), e.i(5), e.i(6), e.i(7)); }
void set_scissor_screen_size_0x11644d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_scissor_screen_size(m, c, r); }
void lift_d1::get_screen_width(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11644f0u); e.si(2, nb::get_screen_width(e.i(4))); }
void get_screen_width_0x11644f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_screen_width(m, c, r); }
void lift_d1::get_screen_height(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11644f8u); e.si(2, nb::get_screen_height(e.i(4))); }
void get_screen_height_0x11644f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_screen_height(m, c, r); }
void lift_d1::get_aspect_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164500u); e.sf(0, nb::get_aspect_ratio(e.i(4))); }
void get_aspect_ratio_0x1164500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_aspect_ratio(m, c, r); }
void lift_d1::get_view_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164530u); e.sf(0, nb::get_view_angle(e.i(4))); }
void get_view_angle_0x1164530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_view_angle(m, c, r); }
void lift_d1::get_dist_from_eye_to_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164538u); float r1; e.si(2, nb::get_dist_from_eye_to_screen(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void get_dist_from_eye_to_screen_0x1164538(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_dist_from_eye_to_screen(m, c, r); }
void lift_d1::get_near_clip_z_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164558u); e.sf(0, nb::get_near_clip_z_clip_screen()); }
void get_near_clip_z_clip_screen_0x1164558(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_near_clip_z_clip_screen(m, c, r); }
void lift_d1::get_far_clip_z_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164570u); e.sf(0, nb::get_far_clip_z_clip_screen()); }
void get_far_clip_z_clip_screen_0x1164570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_far_clip_z_clip_screen(m, c, r); }
void lift_d1::get_z_buf_min_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164588u); e.sf(0, nb::get_z_buf_min_clip_screen()); }
void get_z_buf_min_clip_screen_0x1164588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_z_buf_min_clip_screen(m, c, r); }
void lift_d1::get_z_buf_max_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164598u); e.sf(0, nb::get_z_buf_max_clip_screen()); }
void get_z_buf_max_clip_screen_0x1164598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_z_buf_max_clip_screen(m, c, r); }
void a9ad::create_original_clip_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11645b0u); float r1; e.si(2, nb::create_original_clip_matrix(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void create_original_clip_matrix_0x11645b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::create_original_clip_matrix(m, c, r); }
void lift_d1::create_directX_projection_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164768u); float r1; e.si(2, nb::create_directX_projection_matrix(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void create_directX_projection_matrix_0x1164768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_directX_projection_matrix(m, c, r); }
void a6ad::get_screen_size_scale_screen_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164848u); e.si(2, nb::get_screen_size_scale_screen_matrix()); }
void get_screen_size_scale_screen_matrix_0x1164848(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_screen_size_scale_screen_matrix(m, c, r); }
void lift_d1::manager_sub_01164858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164858u); float r1; e.si(2, nb::manager_sub_01164858(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01164858_0x1164858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164858(m, c, r); }
void a7ad::manager_sub_011648D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11648d0u); nb::manager_sub_011648D0(e.i(4), e.f(12)); }
void manager_sub_011648D0_0x11648d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::manager_sub_011648D0(m, c, r); }
void lift_d1::manager_sub_011649C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11649c0u); nb::manager_sub_011649C0(e.i(4)); }
void manager_sub_011649C0_0x11649c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011649C0(m, c, r); }
void lift_d1::manager_sub_01164A10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164a10u); float r1; e.si(2, nb::manager_sub_01164A10(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void manager_sub_01164A10_0x1164a10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164A10(m, c, r); }
void lift_d1::manager_sub_01164AC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164ac0u); e.sf(0, nb::manager_sub_01164AC0(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void manager_sub_01164AC0_0x1164ac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164AC0(m, c, r); }
void lift_d1::manager_sub_01164BC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164bc0u); nb::manager_sub_01164BC0(e.i(4), e.i(5), e.i(6)); }
void manager_sub_01164BC0_0x1164bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164BC0(m, c, r); }
void lift_d1::get_scissor_clip_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164ca8u); e.si(2, nb::get_scissor_clip_matrix(e.i(4), e.i(5))); }
void get_scissor_clip_matrix_0x1164ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_scissor_clip_matrix(m, c, r); }
void lift_d1::get_WV_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164cb8u); e.si(2, nb::get_WV_matrix(e.i(4))); }
void get_WV_matrix_0x1164cb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_WV_matrix(m, c, r); }
void lift_d1::create_transform_matrix_set(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164cf8u); e.si(2, nb::create_transform_matrix_set(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void create_transform_matrix_set_0x1164cf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_transform_matrix_set(m, c, r); }
void check_free_transform_matrix_set_0x1164d38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164d38u); e.si(2, nb::check_free_transform_matrix_set(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::update_transform_matrix_set(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164d70u); nb::update_transform_matrix_set(e.i(4), e.i(5), e.i(6)); }
void update_transform_matrix_set_0x1164d70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::update_transform_matrix_set(m, c, r); }
void lift_d1::manager_sub_01165348(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1165348u); e.si(2, nb::manager_sub_01165348(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01165348_0x1165348(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01165348(m, c, r); }
void lift_d1::manager_sub_01165820(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1165820u); e.si(2, nb::manager_sub_01165820(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01165820_0x1165820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01165820(m, c, r); }
void lift_d1::manager_sub_01165C88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1165c88u); e.si(2, nb::manager_sub_01165C88(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01165C88_0x1165c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01165C88(m, c, r); }
void manager_sub_01166168_0x1166168(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166168u); e.si(2, nb::manager_sub_01166168(e.i(4), e.i(5), e.i(29))); }
void lift_d1::manager_sub_011662C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11662c8u); e.sf(0, nb::manager_sub_011662C8(e.i(4), e.i(5), e.f(0), e.i(29))); }
void manager_sub_011662C8_0x11662c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011662C8(m, c, r); }
void lift_d1::SendDamageLetter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166418u); float r1; e.si(2, nb::SendDamageLetter(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void SendDamageLetter_0x1166418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SendDamageLetter(m, c, r); }
void lift_d1::SendDamageCylinderLetter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166570u); e.sf(0, nb::SendDamageCylinderLetter(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void SendDamageCylinderLetter_0x1166570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SendDamageCylinderLetter(m, c, r); }
void lift_d1::SendDamageBoxLetter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166710u); e.sf(0, nb::SendDamageBoxLetter(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void SendDamageBoxLetter_0x1166710(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SendDamageBoxLetter(m, c, r); }
void lift_d1::SendDirectDamageLetter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11668c0u); e.sf(0, nb::SendDirectDamageLetter(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void SendDirectDamageLetter_0x11668c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SendDirectDamageLetter(m, c, r); }
void lift_d1::SendVolumeShapeDamageLetter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11669b0u); float r1; e.si(2, nb::SendVolumeShapeDamageLetter(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SendVolumeShapeDamageLetter_0x11669b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SendVolumeShapeDamageLetter(m, c, r); }
void lift_d1::InitDamageClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166da0u); nb::InitDamageClass(e.i(4)); }
void InitDamageClass_0x1166da0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitDamageClass(m, c, r); }
void a6ad::SetDamageOffsetStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166e10u); e.si(2, nb::SetDamageOffsetStatus(e.i(4), e.i(5), e.i(6), e.f(12))); }
void SetDamageOffsetStatus_0x1166e10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetDamageOffsetStatus(m, c, r); }
void a6ad::SetDamageClassJudgeExternalFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166e40u); e.si(2, nb::SetDamageClassJudgeExternalFunc(e.i(4), e.i(5))); }
void SetDamageClassJudgeExternalFunc_0x1166e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetDamageClassJudgeExternalFunc(m, c, r); }
void lift_d1::DecreaseDamageLockTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166e50u); e.si(2, nb::DecreaseDamageLockTime(e.i(4), e.f(12))); }
void DecreaseDamageLockTime_0x1166e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DecreaseDamageLockTime(m, c, r); }
void lift_d1::InitDamageLetter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166ec8u); nb::InitDamageLetter(); }
void InitDamageLetter_0x1166ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitDamageLetter(m, c, r); }
void lift_d1::manager_sub_01166F08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166f08u); e.si(2, nb::manager_sub_01166F08(e.i(4), e.i(29))); }
void manager_sub_01166F08_0x1166f08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01166F08(m, c, r); }
void lift_d1::manager_sub_01166FF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166ff0u); e.si(2, nb::manager_sub_01166FF0(e.i(5), e.i(29))); }
void manager_sub_01166FF0_0x1166ff0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01166FF0(m, c, r); }
void lift_d1::manager_sub_01167010(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167010u); e.si(2, nb::manager_sub_01167010(e.i(4))); }
void manager_sub_01167010_0x1167010(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167010(m, c, r); }
void a6ad::ps2__SetMultiCastLetterReceiverInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167038u); e.si(2, nb::_SetMultiCastLetterReceiverInfo(e.i(4), e.i(5), e.i(6), e.i(7))); }
void ps2__SetMultiCastLetterReceiverInfo_0x1167038(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ps2__SetMultiCastLetterReceiverInfo(m, c, r); }
void lift_d1::manager_sub_01167060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167060u); e.si(2, nb::manager_sub_01167060(e.i(4))); }
void manager_sub_01167060_0x1167060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167060(m, c, r); }
void a6ad::ps2__SetLetterKindVariable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167080u); e.si(2, nb::_SetLetterKindVariable(e.i(4), e.i(5), e.i(6))); }
void ps2__SetLetterKindVariable_0x1167080(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ps2__SetLetterKindVariable(m, c, r); }
void a6ad::GetLetterKindVariableData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167098u); e.si(2, nb::GetLetterKindVariableData(e.i(4))); }
void GetLetterKindVariableData_0x1167098(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLetterKindVariableData(m, c, r); }
void getDamageEnableTargetLayoutClass_0x11670a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11670a0u); e.si(2, nb::getDamageEnableTargetLayoutClass(e.i(4), e.i(29))); }
void lift_d1::manager_sub_01167108(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167108u); e.si(2, nb::manager_sub_01167108(e.i(4), e.i(29))); }
void manager_sub_01167108_0x1167108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167108(m, c, r); }
void lift_d1::GetDamageDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167138u); e.si(2, nb::GetDamageDefByName(e.i(4), e.i(5))); }
void GetDamageDefByName_0x1167138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetDamageDefByName(m, c, r); }
void a6ad::GetAnimationFogDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11675a0u); e.si(2, nb::GetAnimationFogDefByName(e.i(4), e.i(5))); }
void GetAnimationFogDefByName_0x11675a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetAnimationFogDefByName(m, c, r); }
void lift_d1::manager_sub_01167928(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167928u); e.si(2, nb::manager_sub_01167928(e.i(4), e.i(5), e.i(8), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_01167928_0x1167928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167928(m, c, r); }
void lift_d1::manager_sub_01167F88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167f88u); e.si(2, nb::manager_sub_01167F88(e.i(4), e.i(29))); }
void manager_sub_01167F88_0x1167f88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167F88(m, c, r); }
void lift_d1::manager_sub_011683F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11683f0u); e.si(2, nb::manager_sub_011683F0(e.i(4), e.f(0), e.i(29))); }
void manager_sub_011683F0_0x11683f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011683F0(m, c, r); }
void lift_d1::ResetAnimeFrameTableInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11692a8u); nb::ResetAnimeFrameTableInfo(e.i(4), e.i(5), e.i(6)); }
void ResetAnimeFrameTableInfo_0x11692a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetAnimeFrameTableInfo(m, c, r); }
void a6ad::getSETriggerTestMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11694d8u); e.si(2, nb::getSETriggerTestMode()); }
void getSETriggerTestMode_0x11694d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSETriggerTestMode(m, c, r); }
void a6ad::AnimeTableInfoDebugMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11694e8u); e.si(2, nb::AnimeTableInfoDebugMode(e.i(4))); }
void AnimeTableInfoDebugMode_0x11694e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AnimeTableInfoDebugMode(m, c, r); }
void lift_d1::manager_sub_011695F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11695f8u); e.si(2, nb::manager_sub_011695F8(e.i(5), e.i(29))); }
void manager_sub_011695F8_0x11695f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011695F8(m, c, r); }
void lift_d1::manager_sub_01169630(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169630u); float r1; e.si(2, nb::manager_sub_01169630(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01169630_0x1169630(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01169630(m, c, r); }
void a7ad::getBootParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169648u); e.si(2, nb::getBootParent(e.i(4), e.i(29))); }
void getBootParent_0x1169648(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getBootParent(m, c, r); }
void manager_sub_011697A0_0x11697a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11697a0u); e.si(2, nb::manager_sub_011697A0(e.i(5), e.i(29))); }
void seSetKeyOnOff_0x1169898(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169898u); e.sl(2, nb::seSetKeyOnOff(e.i(4), e.i(5))); }
void manager_sub_011698D8_0x11698d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11698d8u); e.sl(2, nb::manager_sub_011698D8(e.i(5), e.i(29))); }
void lift_d1::manager_sub_011698F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11698f0u); float r1; e.si(2, nb::manager_sub_011698F0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_011698F0_0x11698f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011698F0(m, c, r); }
void lift_d1::SequenceKickWind(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169908u); e.si(2, nb::SequenceKickWind(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29))); }
void SequenceKickWind_0x1169908(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SequenceKickWind(m, c, r); }
#endif
