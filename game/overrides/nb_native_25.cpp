// nb_native_25.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// manager_sub_0115FA50 (0x115fa50)
int32_t manager_sub_0115FA50(gptr<S0003> p1, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float x2{};
    const int32_t n4 = manager_sub_0115D460(n1, p1, n2, n3, x1, fr, x2);
    at<int32_t>((n1 << 2) + g::i32_0118fe20) = n4;
    r_f0 = x2;
    return n4;
}

// manager_sub_0115FA90 (0x115fa90)
int32_t manager_sub_0115FA90(gptr<S0003> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    g::i32_0121ec80 = n2 + 1;
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const int32_t n8 = slot::iosMallocAlign(g::a_001e0c88, n2 + 1 << 2, 16, n3, n4, n5, n6, n7, fr, x2, nd, 0x115fad8u);
    const int32_t n9 = g::i32_0121ec80;
    g::i32_0118fe20 = n8;
    tick(8);
    lib::memset(n8, 0, n9 << 2);
    tick(8);
    float x3{};
    const int32_t n10 = manager_sub_0115D460(n1, p1, 0, 0, x2, fr, x3);
    at<int32_t>((n1 << 2) + g::i32_0118fe20) = n10;
    r_f0 = x3;
    return n10;
}

// manager_sub_0115FB30 (0x115fb30)
uint32_t manager_sub_0115FB30(gptr<S0003> p1, int32_t n1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const uint32_t n3 = g::i32_0118fe20;
    const int32_t n4 = at<int32_t>((n2 << 2) + n3);
    uint32_t nd{};
    if (n4 == 0)
    {
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01196998, n2, n2, n3, 0, 0, 0, 0, fr, xd, nd, 0x115fb78u);
    }
    tick(8);
    const int32_t n5 = isysGetXffWorkSize(p1);
    slot::sfreg(0, x1);
    int32_t n6{}, n7{};
    float x2{};
    const uint32_t p2 = slot::_isysCreateObj(g::a_001e0c88, 5, 96, n5, 0, 8, n6, n7, fr, x2, nd, 0x115fba0u);
    const uint32_t n8 = at<int32_t>(p2 + 68);
    at<int32_t>(p2 + 60) = n4;
    at<int32_t>(p2 + 88) = 0;
    at<int32_t>(p2 + 92) = 0;
    at<int32_t>(p2 + 68) = n8 & 0xc00fffffu & 0xfff7ffffu;
    tick(8);
    isysInitGroup(p2 + 72);
    float x3{};
    if (p1 == 0)
    {
        at<int32_t>(p2 + 64) = 0;
        x3 = x2;
        r_f0 = x3;
        return p2;
    }
    tick(8);
    x3 = manager_sub_0115DA98(p1, n1, p2, x2, fr);
    r_f0 = x3;
    return p2;
}

// manager_sub_0115FC20 (0x115fc20)
uint32_t manager_sub_0115FC20(gptr<S0003> p1, int32_t n1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const uint32_t n3 = g::i32_0118fe20;
    const int32_t n4 = at<int32_t>((n2 << 2) + n3);
    uint32_t nd{};
    if (n4 == 0)
    {
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01196998, n2, n2, n3, 0, 0, 0, 0, fr, xd, nd, 0x115fc68u);
    }
    tick(8);
    const int32_t n5 = isysGetXffWorkSize(p1);
    slot::sfreg(0, x1);
    int32_t n6{}, n7{};
    float x2{};
    const uint32_t p2 = slot::_isysCreateObj(g::a_001e0c88, 5, 96, n5, 0, 8, n6, n7, fr, x2, nd, 0x115fc90u);
    const uint32_t n8 = at<int32_t>(p2 + 68);
    at<int32_t>(p2 + 60) = n4;
    at<int32_t>(p2 + 88) = 0;
    at<int32_t>(p2 + 92) = 0;
    at<int32_t>(p2 + 68) = n8 & 0xc00fffffu & 0xfff7ffffu;
    tick(8);
    isysInitGroup(p2 + 72);
    uint32_t n9{};
    float x3{};
    if (p1 == 0)
    {
        at<int32_t>(p2 + 64) = 0;
        n9 = at<int32_t>(p2 + 68);
        x3 = x2;
        at<int32_t>(p2 + 68) = n9 | 0x80000u;
        r_f0 = x3;
        return p2;
    }
    tick(8);
    x3 = manager_sub_0115DA98(p1, n1, p2, x2, fr);
    n9 = at<int32_t>(p2 + 68);
    at<int32_t>(p2 + 68) = n9 | 0x80000u;
    r_f0 = x3;
    return p2;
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
    if (n3 == 0)
        n2 = n1 & 0x3ff00000u;
    else
    {
        float xd{};
        slot::dyn(n3, p1->i32_0038, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x115fe84u);
        n2 = p1->i32_0044 & 0x3ff00000u;
    }
    if (n2 != 0)
        return n2;
    int32_t n6{}, n7{}, n5{}, n8{}, n4{}, n9{};
    float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    return sheetFileUnloadCallBack(p1, n4, n5, n6, n7, n8, n9, x1, x2, x3, x4, x5, x6, x7, x8, fr + 32);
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
    const float x1 = nicosysdSendDataStart(fr + 16, 1003, g::a_001e0c88, n3 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    const float x2 = nicosysdSendDataWrite(fr + 16, fr + 48, n3 + 1, x1, fr);
    tick(8);
    const float x3 = nicosysdExec(fr + 16, fr, g::a_0115ab80, x2, fr);
    r_f0 = x3;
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
    const float x1 = nicosysdSendDataStart(fr + 16, 1003, g::a_001e0c88, n3 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    const float x2 = nicosysdSendDataWrite(fr + 16, fr + 48, n3 + 1, x1, fr);
    tick(8);
    const float x3 = nicosysdExec(fr + 16, fr, g::a_0115ab80, x2, fr);
    r_f0 = x3;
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
    const float x1 = nicosysdSendDataStart(fr + 16, 1003, g::a_001e0c88, n1 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    const float x2 = nicosysdSendDataWrite(fr + 16, fr + 48, n1 + 1, x1, fr);
    tick(8);
    const float x3 = nicosysdExec(fr + 16, fr, g::a_0115ab80, x2, fr);
    r_f0 = x3;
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
    const float x1 = nicosysdSendDataStart(fr + 16, 1003, g::a_001e0c88, n3 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    const float x2 = nicosysdSendDataWrite(fr + 16, fr + 48, n3 + 1, x1, fr);
    tick(8);
    const float x3 = nicosysdExec(fr + 16, fr, g::a_0115ab80, x2, fr);
    r_f0 = x3;
    return at<int32_t>(fr + 4);
}

// manager_sub_011601C8 (0x11601c8)
int32_t manager_sub_011601C8(gptr<S6147> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    const int32_t n1 = getDrawScreenWidth();
    at<float>(fr + 16) = (float)(n1 >> 1);
    const int32_t n2 = getDrawScreenHeight();
    const float x1 = p1->f32_0028;
    const float x2 = p1->f32_002c;
    const float x3 = p1->f32_0030;
    const float x4 = p1->f32_0024;
    at<int32_t>(fr + 24) = 0;
    at<float>(fr + 20) = (float)(n2 >> 1);
    at<int32_t>(fr + 28) = 0;
    const float x5 = xsub(x3, x2);
    const uint64_t w1 = g::u64_01196a88;
    const uint64_t w2 = g::u64_01196a80;
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 16) = w2;
    at<uint64_t>(fr + 24) = w1;
    iosUnitMatrix((uint32_t)p1 + 192);
    p1->f32_00c0 = p1->f32_0010;
    p1->i32_00e8 = 0;
    const float x6 = p1->f32_0010;
    p1->i32_00fc = 0;
    p1->f32_00f8 = 1.0f;
    p1->f32_00ec = 1.0f;
    p1->f32_00d4 = -x6;
    iosUnitMatrix(fr + 32);
    const float x7 = p1->f32_0018;
    const float x8 = p1->f32_001c;
    const float x9 = p1->f32_0020;
    at<float>(fr + 32) = p1->f32_0014;
    at<float>(fr + 52) = x7;
    at<float>(fr + 80) = x8;
    at<float>(fr + 84) = x9;
    at<float>(fr + 72) = fdiv(xmul(xmul(x3, x2), xsub(x1, x4)), x5);
    at<float>(fr + 88) = fdiv(xadd(xmul(-x1, x2), xmul(x4, x3)), x5);
    const float x10 = at<float>(fr + 32);
    const float x11 = at<float>(fr + 36);
    const float x12 = at<float>(fr + 40);
    const float x13 = at<float>(fr + 44);
    const float x14 = at<float>(fr + 48);
    const float x15 = at<float>(fr + 52);
    const float x16 = at<float>(fr + 56);
    const float x17 = at<float>(fr + 60);
    const float x18 = at<float>(fr + 64);
    const float x19 = at<float>(fr + 68);
    const float x20 = at<float>(fr + 72);
    const float x21 = at<float>(fr + 76);
    const float x22 = at<float>(fr + 80);
    const float x23 = at<float>(fr + 84);
    const float x24 = at<float>(fr + 88);
    const float x25 = at<float>(fr + 92);
    const float x26 = p1->f32_00c0;
    const float x27 = p1->f32_00c4;
    const float x28 = p1->f32_00c8;
    const float x29 = p1->f32_00cc;
    const float x30 = p1->f32_00d0;
    const float x31 = p1->f32_00d4;
    const float x32 = p1->f32_00d8;
    const float x33 = p1->f32_00dc;
    const float x34 = p1->f32_00e0;
    const float x35 = p1->f32_00e4;
    const float x36 = p1->f32_00e8;
    const float x37 = p1->f32_00ec;
    const float x38 = p1->f32_00f0;
    const float x39 = p1->f32_00f4;
    const float x40 = p1->f32_00f8;
    const float x41 = p1->f32_00fc;
    const float x42 = vx::add(vx::add(vx::add(vx::mul(x13, x26), vx::mul(x17, x27)), vx::mul(x21, x28)), vx::mul(x25, x29));
    const float x43 = vx::add(vx::add(vx::add(vx::mul(x10, x34), vx::mul(x14, x35)), vx::mul(x18, x36)), vx::mul(x22, x37));
    p1->f32_00c0 = vx::add(vx::add(vx::add(vx::mul(x10, x26), vx::mul(x14, x27)), vx::mul(x18, x28)), vx::mul(x22, x29));
    p1->f32_00c4 = vx::add(vx::add(vx::add(vx::mul(x11, x26), vx::mul(x15, x27)), vx::mul(x19, x28)), vx::mul(x23, x29));
    p1->f32_00c8 = vx::add(vx::add(vx::add(vx::mul(x12, x26), vx::mul(x16, x27)), vx::mul(x20, x28)), vx::mul(x24, x29));
    p1->f32_00cc = x42;
    p1->f32_00d0 = vx::add(vx::add(vx::add(vx::mul(x10, x30), vx::mul(x14, x31)), vx::mul(x18, x32)), vx::mul(x22, x33));
    p1->f32_00d4 = vx::add(vx::add(vx::add(vx::mul(x11, x30), vx::mul(x15, x31)), vx::mul(x19, x32)), vx::mul(x23, x33));
    p1->f32_00d8 = vx::add(vx::add(vx::add(vx::mul(x12, x30), vx::mul(x16, x31)), vx::mul(x20, x32)), vx::mul(x24, x33));
    p1->f32_00dc = vx::add(vx::add(vx::add(vx::mul(x13, x30), vx::mul(x17, x31)), vx::mul(x21, x32)), vx::mul(x25, x33));
    p1->f32_00e0 = x43;
    p1->f32_00e4 = vx::add(vx::add(vx::add(vx::mul(x11, x34), vx::mul(x15, x35)), vx::mul(x19, x36)), vx::mul(x23, x37));
    p1->f32_00e8 = vx::add(vx::add(vx::add(vx::mul(x12, x34), vx::mul(x16, x35)), vx::mul(x20, x36)), vx::mul(x24, x37));
    p1->f32_00ec = vx::add(vx::add(vx::add(vx::mul(x13, x34), vx::mul(x17, x35)), vx::mul(x21, x36)), vx::mul(x25, x37));
    p1->f32_00f0 = vx::add(vx::add(vx::add(vx::mul(x10, x38), vx::mul(x14, x39)), vx::mul(x18, x40)), vx::mul(x22, x41));
    p1->f32_00f4 = vx::add(vx::add(vx::add(vx::mul(x11, x38), vx::mul(x15, x39)), vx::mul(x19, x40)), vx::mul(x23, x41));
    p1->f32_00f8 = vx::add(vx::add(vx::add(vx::mul(x12, x38), vx::mul(x16, x39)), vx::mul(x20, x40)), vx::mul(x24, x41));
    p1->f32_00fc = vx::add(vx::add(vx::add(vx::mul(x13, x38), vx::mul(x17, x39)), vx::mul(x21, x40)), vx::mul(x25, x41));
    const float x44 = p1->f32_002c;
    const float x45 = fin(p1->f32_0010);
    const float x46 = fdiv(xmul(x44, at<float>(fr)), x45);
    const float x47 = fdiv(xmul(x44, at<float>(fr + 4)), x45);
    iosUnitMatrix((uint32_t)p1 + 64);
    p1->f32_0040 = fdiv(fin(p1->f32_002c), x46);
    p1->f32_006c = 1.0f;
    const float x48 = p1->f32_002c;
    const float x49 = p1->f32_0030;
    p1->i32_007c = 0;
    const float x50 = xsub(x49, x48);
    p1->f32_0054 = fdiv(fin(x48), x47);
    p1->f32_0068 = fdiv(xadd(x49, x48), x50);
    p1->f32_0078 = fdiv(xmul(xmul(x49, x48), -2.0f), x50);
    iosUnitMatrix((uint32_t)p1 + 128);
    const float x51 = at<float>(fr + 16);
    const float x52 = at<float>(fr + 20);
    p1->f32_0080 = fdiv(xmul(xmul(p1->f32_0010, p1->f32_0014), x46), fin(p1->f32_002c));
    p1->f32_00bc = 1.0f;
    const float x53 = p1->f32_0010;
    const float x54 = fin(x53);
    const float x55 = p1->f32_0018;
    const float x56 = p1->f32_002c;
    const float x57 = p1->f32_0028;
    const float x58 = p1->f32_0024;
    const float x59 = p1->f32_0020;
    p1->f32_00b0 = p1->f32_001c;
    p1->f32_00b4 = x59;
    p1->f32_00b8 = xmul(xadd(x57, x58), 0.5f);
    p1->f32_00a8 = xmul(xsub(x58, x57), 0.5f);
    p1->f32_0094 = fdiv(xmul(xmul(-x53, x55), x47), fin(x56));
    iosUnitMatrix((uint32_t)p1 + 256);
    p1->f32_0100 = fdiv(fin(p1->f32_002c), fdiv(xmul(x56, x51), x54));
    p1->f32_012c = 1.0f;
    const float x60 = p1->f32_002c;
    const float x61 = p1->f32_0030;
    p1->i32_013c = 0;
    const float x62 = xsub(x61, x60);
    const float x63 = fdiv(xadd(x61, x60), x62);
    p1->f32_0114 = fdiv(fin(x60), fdiv(xmul(x56, x52), x54));
    p1->f32_0128 = x63;
    p1->f32_0138 = fdiv(xmul(xmul(x61, x60), -2.0f), x62);
    vu.set(99, x42);
    vu.set(104, x43);
    r_f0 = x63;
    return g::a_01196a80;
}

// update_camera_context (0x1160570)
float update_camera_context(gptr<S6148> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    const int32_t n1 = get_clip_screen(p2);
    q128 q1 = p1->q_0140;
    p1->q_0170 = q1;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::get_camera_position(p2, xd, nd, 0x11605e0u);
    q128 q2 = p1->q_0150;
    q128 q3 = at<q128>(n2);
    p1->q_0180 = q2;
    p1->q_0140 = q3;
    vu.hset(3, q2.hi);
    vu.hset(5, q3.hi);
    const int32_t n3 = slot::get_camera_direction(p2, xd, nd, 0x11605f8u);
    q128 q4 = p1->q_0160;
    q128 q5 = at<q128>(n3);
    p1->q_0190 = q4;
    p1->q_0150 = q5;
    vu.hset(3, q4.hi);
    vu.hset(5, q5.hi);
    const int32_t n4 = slot::get_camera_up_direction(p2, xd, nd, 0x1160610u);
    q128 q6 = at<q128>(n4);
    p1->q_0160 = q6;
    vu.hset(3, q6.hi);
    const int32_t n5 = slot::get_view_matrix(p2, xd, nd, 0x1160620u);
    slot::iosCopyMatrix((uint32_t)p1 + 416, n5, xd, nd, 0x116062cu);
    const int32_t n6 = slot::get_clip_matrix(n1, xd, nd, 0x1160634u);
    slot::iosCopyMatrix((uint32_t)p1 + 480, n6, xd, nd, 0x1160640u);
    const int32_t n7 = slot::get_clip_matrix128(n1, xd, nd, 0x1160648u);
    slot::iosCopyMatrix((uint32_t)p1 + 672, n7, xd, nd, 0x1160654u);
    const int32_t n8 = slot::get_clip_matrix256(n1, xd, nd, 0x116065cu);
    slot::iosCopyMatrix((uint32_t)p1 + 864, n8, xd, nd, 0x1160668u);
    const int32_t n9 = slot::get_clip_matrix_fovignore(n1, xd, nd, 0x1160670u);
    slot::iosCopyMatrix((uint32_t)p1 + 1056, n9, xd, nd, 0x116067cu);
    const int32_t n10 = slot::get_screen_matrix(n1, xd, nd, 0x1160684u);
    slot::iosCopyMatrix((uint32_t)p1 + 1120, n10, xd, nd, 0x1160690u);
    const float x1 = fin(p1->f32_0460);
    const float x2 = fin(p1->f32_0464);
    const float x3 = fin(p1->f32_0468);
    const float x4 = fin(p1->f32_046c);
    const float x5 = fin(p1->f32_0470);
    const float x6 = fin(p1->f32_0474);
    const float x7 = fin(p1->f32_0478);
    const float x8 = fin(p1->f32_047c);
    const float x9 = fin(p1->f32_0480);
    const float x10 = fin(p1->f32_0484);
    const float x11 = fin(p1->f32_0488);
    const float x12 = fin(p1->f32_048c);
    const float x13 = fin(p1->f32_0490);
    const float x14 = fin(p1->f32_0494);
    const float x15 = fin(p1->f32_0498);
    const float x16 = fin(p1->f32_049c);
    const float x17 = fin(p1->f32_01e0);
    const float x18 = fin(p1->f32_01e4);
    const float x19 = fin(p1->f32_01e8);
    const float x20 = fin(p1->f32_01ec);
    const float x21 = fin(p1->f32_01f0);
    const float x22 = fin(p1->f32_01f4);
    const float x23 = fin(p1->f32_01f8);
    const float x24 = fin(p1->f32_01fc);
    const float x25 = fin(p1->f32_0200);
    const float x26 = fin(p1->f32_0204);
    const float x27 = fin(p1->f32_0208);
    const float x28 = fin(p1->f32_020c);
    const float x29 = fin(p1->f32_0210);
    const float x30 = fin(p1->f32_0214);
    const float x31 = fin(p1->f32_0218);
    const float x32 = fin(p1->f32_021c);
    p1->f32_04a0 = vuadd(vuadd(vuadd(vumul(x1, x17), vumul(x5, x18)), vumul(x9, x19)), vumul(x13, x20));
    p1->f32_04a4 = vuadd(vuadd(vuadd(vumul(x2, x17), vumul(x6, x18)), vumul(x10, x19)), vumul(x14, x20));
    p1->f32_04a8 = vuadd(vuadd(vuadd(vumul(x3, x17), vumul(x7, x18)), vumul(x11, x19)), vumul(x15, x20));
    p1->f32_04ac = vuadd(vuadd(vuadd(vumul(x4, x17), vumul(x8, x18)), vumul(x12, x19)), vumul(x16, x20));
    p1->f32_04b0 = vuadd(vuadd(vuadd(vumul(x1, x21), vumul(x5, x22)), vumul(x9, x23)), vumul(x13, x24));
    p1->f32_04b4 = vuadd(vuadd(vuadd(vumul(x2, x21), vumul(x6, x22)), vumul(x10, x23)), vumul(x14, x24));
    p1->f32_04b8 = vuadd(vuadd(vuadd(vumul(x3, x21), vumul(x7, x22)), vumul(x11, x23)), vumul(x15, x24));
    p1->f32_04bc = vuadd(vuadd(vuadd(vumul(x4, x21), vumul(x8, x22)), vumul(x12, x23)), vumul(x16, x24));
    p1->f32_04c0 = vuadd(vuadd(vuadd(vumul(x1, x25), vumul(x5, x26)), vumul(x9, x27)), vumul(x13, x28));
    p1->f32_04c4 = vuadd(vuadd(vuadd(vumul(x2, x25), vumul(x6, x26)), vumul(x10, x27)), vumul(x14, x28));
    p1->f32_04c8 = vuadd(vuadd(vuadd(vumul(x3, x25), vumul(x7, x26)), vumul(x11, x27)), vumul(x15, x28));
    p1->f32_04cc = vuadd(vuadd(vuadd(vumul(x4, x25), vumul(x8, x26)), vumul(x12, x27)), vumul(x16, x28));
    p1->f32_04d0 = vuadd(vuadd(vuadd(vumul(x1, x29), vumul(x5, x30)), vumul(x9, x31)), vumul(x13, x32));
    p1->f32_04d4 = vuadd(vuadd(vuadd(vumul(x2, x29), vumul(x6, x30)), vumul(x10, x31)), vumul(x14, x32));
    p1->f32_04d8 = vuadd(vuadd(vuadd(vumul(x3, x29), vumul(x7, x30)), vumul(x11, x31)), vumul(x15, x32));
    p1->f32_04dc = vuadd(vuadd(vuadd(vumul(x4, x29), vumul(x8, x30)), vumul(x12, x31)), vumul(x16, x32));
    const uint32_t p3 = slot::get_screen_matrix128(n1, xd, nd, 0x1160708u);
    const float x33 = fin(at<float>(p3));
    const float x34 = fin(at<float>(p3 + 4));
    const float x35 = fin(at<float>(p3 + 8));
    const float x36 = fin(at<float>(p3 + 12));
    const float x37 = fin(at<float>(p3 + 16));
    const float x38 = fin(at<float>(p3 + 20));
    const float x39 = fin(at<float>(p3 + 24));
    const float x40 = fin(at<float>(p3 + 28));
    const float x41 = fin(at<float>(p3 + 32));
    const float x42 = fin(at<float>(p3 + 36));
    const float x43 = fin(at<float>(p3 + 40));
    const float x44 = fin(at<float>(p3 + 44));
    const float x45 = fin(at<float>(p3 + 48));
    const float x46 = fin(at<float>(p3 + 52));
    const float x47 = fin(at<float>(p3 + 56));
    const float x48 = fin(at<float>(p3 + 60));
    const float x49 = fin(p1->f32_01e0);
    const float x50 = fin(p1->f32_01e4);
    const float x51 = fin(p1->f32_01e8);
    const float x52 = fin(p1->f32_01ec);
    const float x53 = fin(p1->f32_01f0);
    const float x54 = fin(p1->f32_01f4);
    const float x55 = fin(p1->f32_01f8);
    const float x56 = fin(p1->f32_01fc);
    const float x57 = fin(p1->f32_0200);
    const float x58 = fin(p1->f32_0204);
    const float x59 = fin(p1->f32_0208);
    const float x60 = fin(p1->f32_020c);
    const float x61 = fin(p1->f32_0210);
    const float x62 = fin(p1->f32_0214);
    const float x63 = fin(p1->f32_0218);
    const float x64 = fin(p1->f32_021c);
    p1->f32_04e0 = vuadd(vuadd(vuadd(vumul(x33, x49), vumul(x37, x50)), vumul(x41, x51)), vumul(x45, x52));
    p1->f32_04e4 = vuadd(vuadd(vuadd(vumul(x34, x49), vumul(x38, x50)), vumul(x42, x51)), vumul(x46, x52));
    p1->f32_04e8 = vuadd(vuadd(vuadd(vumul(x35, x49), vumul(x39, x50)), vumul(x43, x51)), vumul(x47, x52));
    p1->f32_04ec = vuadd(vuadd(vuadd(vumul(x36, x49), vumul(x40, x50)), vumul(x44, x51)), vumul(x48, x52));
    p1->f32_04f0 = vuadd(vuadd(vuadd(vumul(x33, x53), vumul(x37, x54)), vumul(x41, x55)), vumul(x45, x56));
    p1->f32_04f4 = vuadd(vuadd(vuadd(vumul(x34, x53), vumul(x38, x54)), vumul(x42, x55)), vumul(x46, x56));
    p1->f32_04f8 = vuadd(vuadd(vuadd(vumul(x35, x53), vumul(x39, x54)), vumul(x43, x55)), vumul(x47, x56));
    p1->f32_04fc = vuadd(vuadd(vuadd(vumul(x36, x53), vumul(x40, x54)), vumul(x44, x55)), vumul(x48, x56));
    p1->f32_0500 = vuadd(vuadd(vuadd(vumul(x33, x57), vumul(x37, x58)), vumul(x41, x59)), vumul(x45, x60));
    p1->f32_0504 = vuadd(vuadd(vuadd(vumul(x34, x57), vumul(x38, x58)), vumul(x42, x59)), vumul(x46, x60));
    p1->f32_0508 = vuadd(vuadd(vuadd(vumul(x35, x57), vumul(x39, x58)), vumul(x43, x59)), vumul(x47, x60));
    p1->f32_050c = vuadd(vuadd(vuadd(vumul(x36, x57), vumul(x40, x58)), vumul(x44, x59)), vumul(x48, x60));
    p1->f32_0510 = vuadd(vuadd(vuadd(vumul(x33, x61), vumul(x37, x62)), vumul(x41, x63)), vumul(x45, x64));
    p1->f32_0514 = vuadd(vuadd(vuadd(vumul(x34, x61), vumul(x38, x62)), vumul(x42, x63)), vumul(x46, x64));
    p1->f32_0518 = vuadd(vuadd(vuadd(vumul(x35, x61), vumul(x39, x62)), vumul(x43, x63)), vumul(x47, x64));
    p1->f32_051c = vuadd(vuadd(vuadd(vumul(x36, x61), vumul(x40, x62)), vumul(x44, x63)), vumul(x48, x64));
    const uint32_t p4 = slot::get_screen_matrix256(n1, xd, nd, 0x1160784u);
    const float x65 = fin(at<float>(p4));
    const float x66 = fin(at<float>(p4 + 4));
    const float x67 = fin(at<float>(p4 + 8));
    const float x68 = fin(at<float>(p4 + 12));
    const float x69 = fin(at<float>(p4 + 16));
    const float x70 = fin(at<float>(p4 + 20));
    const float x71 = fin(at<float>(p4 + 24));
    const float x72 = fin(at<float>(p4 + 28));
    const float x73 = fin(at<float>(p4 + 32));
    const float x74 = fin(at<float>(p4 + 36));
    const float x75 = fin(at<float>(p4 + 40));
    const float x76 = fin(at<float>(p4 + 44));
    const float x77 = fin(at<float>(p4 + 48));
    const float x78 = fin(at<float>(p4 + 52));
    const float x79 = fin(at<float>(p4 + 56));
    const float x80 = fin(at<float>(p4 + 60));
    const float x81 = fin(p1->f32_01e0);
    const float x82 = fin(p1->f32_01e4);
    const float x83 = fin(p1->f32_01e8);
    const float x84 = fin(p1->f32_01ec);
    const float x85 = fin(p1->f32_01f0);
    const float x86 = fin(p1->f32_01f4);
    const float x87 = fin(p1->f32_01f8);
    const float x88 = fin(p1->f32_01fc);
    const float x89 = fin(p1->f32_0200);
    const float x90 = fin(p1->f32_0204);
    const float x91 = fin(p1->f32_0208);
    const float x92 = fin(p1->f32_020c);
    const float x93 = fin(p1->f32_0210);
    const float x94 = fin(p1->f32_0214);
    const float x95 = fin(p1->f32_0218);
    const float x96 = fin(p1->f32_021c);
    p1->f32_0520 = vuadd(vuadd(vuadd(vumul(x65, x81), vumul(x69, x82)), vumul(x73, x83)), vumul(x77, x84));
    p1->f32_0524 = vuadd(vuadd(vuadd(vumul(x66, x81), vumul(x70, x82)), vumul(x74, x83)), vumul(x78, x84));
    p1->f32_0528 = vuadd(vuadd(vuadd(vumul(x67, x81), vumul(x71, x82)), vumul(x75, x83)), vumul(x79, x84));
    p1->f32_052c = vuadd(vuadd(vuadd(vumul(x68, x81), vumul(x72, x82)), vumul(x76, x83)), vumul(x80, x84));
    p1->f32_0530 = vuadd(vuadd(vuadd(vumul(x65, x85), vumul(x69, x86)), vumul(x73, x87)), vumul(x77, x88));
    p1->f32_0534 = vuadd(vuadd(vuadd(vumul(x66, x85), vumul(x70, x86)), vumul(x74, x87)), vumul(x78, x88));
    p1->f32_0538 = vuadd(vuadd(vuadd(vumul(x67, x85), vumul(x71, x86)), vumul(x75, x87)), vumul(x79, x88));
    p1->f32_053c = vuadd(vuadd(vuadd(vumul(x68, x85), vumul(x72, x86)), vumul(x76, x87)), vumul(x80, x88));
    p1->f32_0540 = vuadd(vuadd(vuadd(vumul(x65, x89), vumul(x69, x90)), vumul(x73, x91)), vumul(x77, x92));
    p1->f32_0544 = vuadd(vuadd(vuadd(vumul(x66, x89), vumul(x70, x90)), vumul(x74, x91)), vumul(x78, x92));
    p1->f32_0548 = vuadd(vuadd(vuadd(vumul(x67, x89), vumul(x71, x90)), vumul(x75, x91)), vumul(x79, x92));
    p1->f32_054c = vuadd(vuadd(vuadd(vumul(x68, x89), vumul(x72, x90)), vumul(x76, x91)), vumul(x80, x92));
    p1->f32_0550 = vuadd(vuadd(vuadd(vumul(x65, x93), vumul(x69, x94)), vumul(x73, x95)), vumul(x77, x96));
    p1->f32_0554 = vuadd(vuadd(vuadd(vumul(x66, x93), vumul(x70, x94)), vumul(x74, x95)), vumul(x78, x96));
    p1->f32_0558 = vuadd(vuadd(vuadd(vumul(x67, x93), vumul(x71, x94)), vumul(x75, x95)), vumul(x79, x96));
    p1->f32_055c = vuadd(vuadd(vuadd(vumul(x68, x93), vumul(x72, x94)), vumul(x76, x95)), vumul(x80, x96));
    const uint32_t p5 = slot::get_screen_matrix(n1, xd, nd, 0x1160800u);
    const float x97 = fin(at<float>(p5));
    const float x98 = fin(at<float>(p5 + 4));
    const float x99 = fin(at<float>(p5 + 8));
    const float x100 = fin(at<float>(p5 + 12));
    const float x101 = fin(at<float>(p5 + 16));
    const float x102 = fin(at<float>(p5 + 20));
    const float x103 = fin(at<float>(p5 + 24));
    const float x104 = fin(at<float>(p5 + 28));
    const float x105 = fin(at<float>(p5 + 32));
    const float x106 = fin(at<float>(p5 + 36));
    const float x107 = fin(at<float>(p5 + 40));
    const float x108 = fin(at<float>(p5 + 44));
    const float x109 = fin(at<float>(p5 + 48));
    const float x110 = fin(at<float>(p5 + 52));
    const float x111 = fin(at<float>(p5 + 56));
    const float x112 = fin(at<float>(p5 + 60));
    const float x113 = fin(p1->f32_0420);
    const float x114 = fin(p1->f32_0424);
    const float x115 = fin(p1->f32_0428);
    const float x116 = fin(p1->f32_042c);
    const float x117 = fin(p1->f32_0430);
    const float x118 = fin(p1->f32_0434);
    const float x119 = fin(p1->f32_0438);
    const float x120 = fin(p1->f32_043c);
    const float x121 = fin(p1->f32_0440);
    const float x122 = fin(p1->f32_0444);
    const float x123 = fin(p1->f32_0448);
    const float x124 = fin(p1->f32_044c);
    const float x125 = fin(p1->f32_0450);
    const float x126 = fin(p1->f32_0454);
    const float x127 = fin(p1->f32_0458);
    const float x128 = fin(p1->f32_045c);
    p1->f32_0560 = vuadd(vuadd(vuadd(vumul(x97, x113), vumul(x101, x114)), vumul(x105, x115)), vumul(x109, x116));
    p1->f32_0564 = vuadd(vuadd(vuadd(vumul(x98, x113), vumul(x102, x114)), vumul(x106, x115)), vumul(x110, x116));
    p1->f32_0568 = vuadd(vuadd(vuadd(vumul(x99, x113), vumul(x103, x114)), vumul(x107, x115)), vumul(x111, x116));
    p1->f32_056c = vuadd(vuadd(vuadd(vumul(x100, x113), vumul(x104, x114)), vumul(x108, x115)), vumul(x112, x116));
    p1->f32_0570 = vuadd(vuadd(vuadd(vumul(x97, x117), vumul(x101, x118)), vumul(x105, x119)), vumul(x109, x120));
    p1->f32_0574 = vuadd(vuadd(vuadd(vumul(x98, x117), vumul(x102, x118)), vumul(x106, x119)), vumul(x110, x120));
    p1->f32_0578 = vuadd(vuadd(vuadd(vumul(x99, x117), vumul(x103, x118)), vumul(x107, x119)), vumul(x111, x120));
    p1->f32_057c = vuadd(vuadd(vuadd(vumul(x100, x117), vumul(x104, x118)), vumul(x108, x119)), vumul(x112, x120));
    p1->f32_0580 = vuadd(vuadd(vuadd(vumul(x97, x121), vumul(x101, x122)), vumul(x105, x123)), vumul(x109, x124));
    p1->f32_0584 = vuadd(vuadd(vuadd(vumul(x98, x121), vumul(x102, x122)), vumul(x106, x123)), vumul(x110, x124));
    p1->f32_0588 = vuadd(vuadd(vuadd(vumul(x99, x121), vumul(x103, x122)), vumul(x107, x123)), vumul(x111, x124));
    p1->f32_058c = vuadd(vuadd(vuadd(vumul(x100, x121), vumul(x104, x122)), vumul(x108, x123)), vumul(x112, x124));
    p1->f32_0590 = vuadd(vuadd(vuadd(vumul(x97, x125), vumul(x101, x126)), vumul(x105, x127)), vumul(x109, x128));
    p1->f32_0594 = vuadd(vuadd(vuadd(vumul(x98, x125), vumul(x102, x126)), vumul(x106, x127)), vumul(x110, x128));
    p1->f32_0598 = vuadd(vuadd(vuadd(vumul(x99, x125), vumul(x103, x126)), vumul(x107, x127)), vumul(x111, x128));
    p1->f32_059c = vuadd(vuadd(vuadd(vumul(x100, x125), vumul(x104, x126)), vumul(x108, x127)), vumul(x112, x128));
    const float x129 = fin(p1->f32_01e0);
    const float x130 = fin(p1->f32_01e4);
    const float x131 = fin(p1->f32_01e8);
    const float x132 = fin(p1->f32_01ec);
    const float x133 = fin(p1->f32_01f0);
    const float x134 = fin(p1->f32_01f4);
    const float x135 = fin(p1->f32_01f8);
    const float x136 = fin(p1->f32_01fc);
    const float x137 = fin(p1->f32_0200);
    const float x138 = fin(p1->f32_0204);
    const float x139 = fin(p1->f32_0208);
    const float x140 = fin(p1->f32_020c);
    const float x141 = fin(p1->f32_0210);
    const float x142 = fin(p1->f32_0214);
    const float x143 = fin(p1->f32_0218);
    const float x144 = fin(p1->f32_021c);
    const float x145 = fin(p1->f32_01a0);
    const float x146 = fin(p1->f32_01a4);
    const float x147 = fin(p1->f32_01a8);
    const float x148 = fin(p1->f32_01ac);
    const float x149 = fin(p1->f32_01b0);
    const float x150 = fin(p1->f32_01b4);
    const float x151 = fin(p1->f32_01b8);
    const float x152 = fin(p1->f32_01bc);
    const float x153 = fin(p1->f32_01c0);
    const float x154 = fin(p1->f32_01c4);
    const float x155 = fin(p1->f32_01c8);
    const float x156 = fin(p1->f32_01cc);
    const float x157 = fin(p1->f32_01d0);
    const float x158 = fin(p1->f32_01d4);
    const float x159 = fin(p1->f32_01d8);
    const float x160 = fin(p1->f32_01dc);
    p1->f32_05a0 = vuadd(vuadd(vuadd(vumul(x129, x145), vumul(x133, x146)), vumul(x137, x147)), vumul(x141, x148));
    p1->f32_05a4 = vuadd(vuadd(vuadd(vumul(x130, x145), vumul(x134, x146)), vumul(x138, x147)), vumul(x142, x148));
    p1->f32_05a8 = vuadd(vuadd(vuadd(vumul(x131, x145), vumul(x135, x146)), vumul(x139, x147)), vumul(x143, x148));
    p1->f32_05ac = vuadd(vuadd(vuadd(vumul(x132, x145), vumul(x136, x146)), vumul(x140, x147)), vumul(x144, x148));
    p1->f32_05b0 = vuadd(vuadd(vuadd(vumul(x129, x149), vumul(x133, x150)), vumul(x137, x151)), vumul(x141, x152));
    p1->f32_05b4 = vuadd(vuadd(vuadd(vumul(x130, x149), vumul(x134, x150)), vumul(x138, x151)), vumul(x142, x152));
    p1->f32_05b8 = vuadd(vuadd(vuadd(vumul(x131, x149), vumul(x135, x150)), vumul(x139, x151)), vumul(x143, x152));
    p1->f32_05bc = vuadd(vuadd(vuadd(vumul(x132, x149), vumul(x136, x150)), vumul(x140, x151)), vumul(x144, x152));
    p1->f32_05c0 = vuadd(vuadd(vuadd(vumul(x129, x153), vumul(x133, x154)), vumul(x137, x155)), vumul(x141, x156));
    p1->f32_05c4 = vuadd(vuadd(vuadd(vumul(x130, x153), vumul(x134, x154)), vumul(x138, x155)), vumul(x142, x156));
    p1->f32_05c8 = vuadd(vuadd(vuadd(vumul(x131, x153), vumul(x135, x154)), vumul(x139, x155)), vumul(x143, x156));
    p1->f32_05cc = vuadd(vuadd(vuadd(vumul(x132, x153), vumul(x136, x154)), vumul(x140, x155)), vumul(x144, x156));
    p1->f32_05d0 = vuadd(vuadd(vuadd(vumul(x129, x157), vumul(x133, x158)), vumul(x137, x159)), vumul(x141, x160));
    p1->f32_05d4 = vuadd(vuadd(vuadd(vumul(x130, x157), vumul(x134, x158)), vumul(x138, x159)), vumul(x142, x160));
    p1->f32_05d8 = vuadd(vuadd(vuadd(vumul(x131, x157), vumul(x135, x158)), vumul(x139, x159)), vumul(x143, x160));
    p1->f32_05dc = vuadd(vuadd(vuadd(vumul(x132, x157), vumul(x136, x158)), vumul(x140, x159)), vumul(x144, x160));
    const float x161 = fin(p1->f32_0460);
    const float x162 = fin(p1->f32_0464);
    const float x163 = fin(p1->f32_0468);
    const float x164 = fin(p1->f32_046c);
    const float x165 = fin(p1->f32_0470);
    const float x166 = fin(p1->f32_0474);
    const float x167 = fin(p1->f32_0478);
    const float x168 = fin(p1->f32_047c);
    const float x169 = fin(p1->f32_0480);
    const float x170 = fin(p1->f32_0484);
    const float x171 = fin(p1->f32_0488);
    const float x172 = fin(p1->f32_048c);
    const float x173 = fin(p1->f32_0490);
    const float x174 = fin(p1->f32_0494);
    const float x175 = fin(p1->f32_0498);
    const float x176 = fin(p1->f32_049c);
    const float x177 = fin(p1->f32_05a0);
    const float x178 = fin(p1->f32_05a4);
    const float x179 = fin(p1->f32_05a8);
    const float x180 = fin(p1->f32_05ac);
    const float x181 = fin(p1->f32_05b0);
    const float x182 = fin(p1->f32_05b4);
    const float x183 = fin(p1->f32_05b8);
    const float x184 = fin(p1->f32_05bc);
    const float x185 = fin(p1->f32_05c0);
    const float x186 = fin(p1->f32_05c4);
    const float x187 = fin(p1->f32_05c8);
    const float x188 = fin(p1->f32_05cc);
    const float x189 = fin(p1->f32_05d0);
    const float x190 = fin(p1->f32_05d4);
    const float x191 = fin(p1->f32_05d8);
    const float x192 = fin(p1->f32_05dc);
    p1->f32_0660 = vuadd(vuadd(vuadd(vumul(x161, x177), vumul(x165, x178)), vumul(x169, x179)), vumul(x173, x180));
    p1->f32_0664 = vuadd(vuadd(vuadd(vumul(x162, x177), vumul(x166, x178)), vumul(x170, x179)), vumul(x174, x180));
    p1->f32_0668 = vuadd(vuadd(vuadd(vumul(x163, x177), vumul(x167, x178)), vumul(x171, x179)), vumul(x175, x180));
    p1->f32_066c = vuadd(vuadd(vuadd(vumul(x164, x177), vumul(x168, x178)), vumul(x172, x179)), vumul(x176, x180));
    p1->f32_0670 = vuadd(vuadd(vuadd(vumul(x161, x181), vumul(x165, x182)), vumul(x169, x183)), vumul(x173, x184));
    p1->f32_0674 = vuadd(vuadd(vuadd(vumul(x162, x181), vumul(x166, x182)), vumul(x170, x183)), vumul(x174, x184));
    p1->f32_0678 = vuadd(vuadd(vuadd(vumul(x163, x181), vumul(x167, x182)), vumul(x171, x183)), vumul(x175, x184));
    p1->f32_067c = vuadd(vuadd(vuadd(vumul(x164, x181), vumul(x168, x182)), vumul(x172, x183)), vumul(x176, x184));
    p1->f32_0680 = vuadd(vuadd(vuadd(vumul(x161, x185), vumul(x165, x186)), vumul(x169, x187)), vumul(x173, x188));
    p1->f32_0684 = vuadd(vuadd(vuadd(vumul(x162, x185), vumul(x166, x186)), vumul(x170, x187)), vumul(x174, x188));
    p1->f32_0688 = vuadd(vuadd(vuadd(vumul(x163, x185), vumul(x167, x186)), vumul(x171, x187)), vumul(x175, x188));
    p1->f32_068c = vuadd(vuadd(vuadd(vumul(x164, x185), vumul(x168, x186)), vumul(x172, x187)), vumul(x176, x188));
    p1->f32_0690 = vuadd(vuadd(vuadd(vumul(x161, x189), vumul(x165, x190)), vumul(x169, x191)), vumul(x173, x192));
    p1->f32_0694 = vuadd(vuadd(vuadd(vumul(x162, x189), vumul(x166, x190)), vumul(x170, x191)), vumul(x174, x192));
    p1->f32_0698 = vuadd(vuadd(vuadd(vumul(x163, x189), vumul(x167, x190)), vumul(x171, x191)), vumul(x175, x192));
    p1->f32_069c = vuadd(vuadd(vuadd(vumul(x164, x189), vumul(x168, x190)), vumul(x172, x191)), vumul(x176, x192));
    const int32_t n11 = get_scissor_clip_matrix(n1, 0);
    slot::iosCopyMatrix((uint32_t)p1 + 544, n11, xd, nd, 0x1160978u);
    const int32_t n12 = get_scissor_clip_matrix(n1, 1);
    slot::iosCopyMatrix((uint32_t)p1 + 608, n12, xd, nd, 0x1160990u);
    const float x193 = fin(p1->f32_0220);
    const float x194 = fin(p1->f32_0224);
    const float x195 = fin(p1->f32_0228);
    const float x196 = fin(p1->f32_022c);
    const float x197 = fin(p1->f32_0230);
    const float x198 = fin(p1->f32_0234);
    const float x199 = fin(p1->f32_0238);
    const float x200 = fin(p1->f32_023c);
    const float x201 = fin(p1->f32_0240);
    const float x202 = fin(p1->f32_0244);
    const float x203 = fin(p1->f32_0248);
    const float x204 = fin(p1->f32_024c);
    const float x205 = fin(p1->f32_0250);
    const float x206 = fin(p1->f32_0254);
    const float x207 = fin(p1->f32_0258);
    const float x208 = fin(p1->f32_025c);
    const float x209 = fin(p1->f32_01a0);
    const float x210 = fin(p1->f32_01a4);
    const float x211 = fin(p1->f32_01a8);
    const float x212 = fin(p1->f32_01ac);
    const float x213 = fin(p1->f32_01b0);
    const float x214 = fin(p1->f32_01b4);
    const float x215 = fin(p1->f32_01b8);
    const float x216 = fin(p1->f32_01bc);
    const float x217 = fin(p1->f32_01c0);
    const float x218 = fin(p1->f32_01c4);
    const float x219 = fin(p1->f32_01c8);
    const float x220 = fin(p1->f32_01cc);
    const float x221 = fin(p1->f32_01d0);
    const float x222 = fin(p1->f32_01d4);
    const float x223 = fin(p1->f32_01d8);
    const float x224 = fin(p1->f32_01dc);
    const float x225 = vuadd(vuadd(vuadd(vumul(x196, x209), vumul(x200, x210)), vumul(x204, x211)), vumul(x208, x212));
    const float x226 = vuadd(vuadd(vuadd(vumul(x193, x217), vumul(x197, x218)), vumul(x201, x219)), vumul(x205, x220));
    p1->f32_05e0 = vuadd(vuadd(vuadd(vumul(x193, x209), vumul(x197, x210)), vumul(x201, x211)), vumul(x205, x212));
    p1->f32_05e4 = vuadd(vuadd(vuadd(vumul(x194, x209), vumul(x198, x210)), vumul(x202, x211)), vumul(x206, x212));
    p1->f32_05e8 = vuadd(vuadd(vuadd(vumul(x195, x209), vumul(x199, x210)), vumul(x203, x211)), vumul(x207, x212));
    p1->f32_05ec = x225;
    p1->f32_05f0 = vuadd(vuadd(vuadd(vumul(x193, x213), vumul(x197, x214)), vumul(x201, x215)), vumul(x205, x216));
    p1->f32_05f4 = vuadd(vuadd(vuadd(vumul(x194, x213), vumul(x198, x214)), vumul(x202, x215)), vumul(x206, x216));
    p1->f32_05f8 = vuadd(vuadd(vuadd(vumul(x195, x213), vumul(x199, x214)), vumul(x203, x215)), vumul(x207, x216));
    p1->f32_05fc = vuadd(vuadd(vuadd(vumul(x196, x213), vumul(x200, x214)), vumul(x204, x215)), vumul(x208, x216));
    p1->f32_0600 = x226;
    p1->f32_0604 = vuadd(vuadd(vuadd(vumul(x194, x217), vumul(x198, x218)), vumul(x202, x219)), vumul(x206, x220));
    p1->f32_0608 = vuadd(vuadd(vuadd(vumul(x195, x217), vumul(x199, x218)), vumul(x203, x219)), vumul(x207, x220));
    p1->f32_060c = vuadd(vuadd(vuadd(vumul(x196, x217), vumul(x200, x218)), vumul(x204, x219)), vumul(x208, x220));
    p1->f32_0610 = vuadd(vuadd(vuadd(vumul(x193, x221), vumul(x197, x222)), vumul(x201, x223)), vumul(x205, x224));
    p1->f32_0614 = vuadd(vuadd(vuadd(vumul(x194, x221), vumul(x198, x222)), vumul(x202, x223)), vumul(x206, x224));
    p1->f32_0618 = vuadd(vuadd(vuadd(vumul(x195, x221), vumul(x199, x222)), vumul(x203, x223)), vumul(x207, x224));
    p1->f32_061c = vuadd(vuadd(vuadd(vumul(x196, x221), vumul(x200, x222)), vumul(x204, x223)), vumul(x208, x224));
    slot::iosCopyMatrix((uint32_t)p1 + 64, (uint32_t)p1 + 480, xd, nd, 0x1160a10u);
    slot::iosCopyMatrix((uint32_t)p1 + 256, (uint32_t)p1 + 544, xd, nd, 0x1160a1cu);
    slot::iosCopyMatrix((uint32_t)p1 + 128, (uint32_t)p1 + 1120, xd, nd, 0x1160a28u);
    slot::iosCopyMatrix((uint32_t)p1 + 192, (uint32_t)p1 + 1184, xd, nd, 0x1160a34u);
    const int32_t n13 = get_screen_width(n1);
    const int32_t n14 = get_screen_height(n1);
    float x227{};
    get_dist_from_eye_to_screen(n1, fr, x227);
    const float x228 = get_z_buf_min_clip_screen();
    const float x229 = get_z_buf_max_clip_screen();
    const float x230 = get_near_clip_z_clip_screen();
    const float x231 = get_far_clip_z_clip_screen();
    p1->i32_0000 = n13;
    p1->f32_0030 = x231;
    const float x232 = (float)n14;
    p1->f32_000c = x227;
    p1->f32_0024 = x228;
    p1->f32_0028 = x229;
    p1->f32_002c = x230;
    p1->i32_0004 = n14;
    p1->f32_0008 = fdiv((float)n13, x232);
    vu.set(99, x225);
    vu.set(104, x226);
    return x232;
}

// GetScreenRadius (0x1160b00)
int32_t GetScreenRadius(gptr<S6155> p1, gptr<S6156> p2, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    const float x2 = fin(p2->f32_0000);
    const float x3 = fin(p2->f32_0004);
    const float x4 = fin(p2->f32_0008);
    const float x5 = fin(p2->f32_000c);
    const float x6 = p1->f32_01a4;
    const float x7 = p1->f32_01a8;
    const float x8 = p1->f32_01ac;
    const float x9 = p1->f32_01b4;
    const float x10 = p1->f32_01b8;
    const float x11 = p1->f32_01bc;
    const float x12 = p1->f32_01c4;
    const float x13 = p1->f32_01c8;
    const float x14 = p1->f32_01cc;
    const float x15 = p1->f32_01d4;
    const float x16 = p1->f32_01d8;
    const float x17 = p1->f32_01dc;
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_01a0), x2), vumul(fin(p1->f32_01b0), x3)), vumul(fin(p1->f32_01c0), x4)), vumul(fin(p1->f32_01d0), x5));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x6), x2), vumul(fin(x9), x3)), vumul(fin(x12), x4)), vumul(fin(x15), x5));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x7), x2), vumul(fin(x10), x3)), vumul(fin(x13), x4)), vumul(fin(x16), x5));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x8), x2), vumul(fin(x11), x3)), vumul(fin(x14), x4)), vumul(fin(x17), x5));
    float x34{};
    if (fin(at<float>(fr + 24)) >= 0.0f)
    {
        const float x18 = fin(p2->f32_0000);
        const float x19 = fin(p2->f32_0004);
        const float x20 = fin(p2->f32_0008);
        const float x21 = fin(p2->f32_000c);
        const float x22 = p1->f32_01a4;
        const float x23 = p1->f32_01a8;
        const float x24 = p1->f32_01ac;
        const float x25 = p1->f32_01b4;
        const float x26 = p1->f32_01b8;
        const float x27 = p1->f32_01bc;
        const float x28 = p1->f32_01c4;
        const float x29 = p1->f32_01c8;
        const float x30 = p1->f32_01cc;
        const float x31 = p1->f32_01d4;
        const float x32 = p1->f32_01d8;
        const float x33 = p1->f32_01dc;
        at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_01a0), x18), vumul(fin(p1->f32_01b0), x19)), vumul(fin(p1->f32_01c0), x20)), vumul(fin(p1->f32_01d0), x21));
        at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(fin(x22), x18), vumul(fin(x25), x19)), vumul(fin(x28), x20)), vumul(fin(x31), x21));
        at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(fin(x23), x18), vumul(fin(x26), x19)), vumul(fin(x29), x20)), vumul(fin(x32), x21));
        at<float>(fr + 92) = vuadd(vuadd(vuadd(vumul(fin(x24), x18), vumul(fin(x27), x19)), vumul(fin(x30), x20)), vumul(fin(x33), x21));
        x34 = at<float>(fr + 88);
    }
    else
    {
        const float x35 = fin(p2->f32_0000);
        const float x36 = fin(p2->f32_0004);
        const float x37 = fin(p2->f32_0008);
        const float x38 = fin(p2->f32_000c);
        const float x39 = p1->f32_01a4;
        const float x40 = p1->f32_01a8;
        const float x41 = p1->f32_01ac;
        const float x42 = p1->f32_01b4;
        const float x43 = p1->f32_01b8;
        const float x44 = p1->f32_01bc;
        const float x45 = p1->f32_01c4;
        const float x46 = p1->f32_01c8;
        const float x47 = p1->f32_01cc;
        const float x48 = p1->f32_01d4;
        const float x49 = p1->f32_01d8;
        const float x50 = p1->f32_01dc;
        at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_01a0), x35), vumul(fin(p1->f32_01b0), x36)), vumul(fin(p1->f32_01c0), x37)), vumul(fin(p1->f32_01d0), x38));
        at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x39), x35), vumul(fin(x42), x36)), vumul(fin(x45), x37)), vumul(fin(x48), x38));
        at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x40), x35), vumul(fin(x43), x36)), vumul(fin(x46), x37)), vumul(fin(x49), x38));
        at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(fin(x41), x35), vumul(fin(x44), x36)), vumul(fin(x47), x37)), vumul(fin(x50), x38));
        x34 = -at<float>(fr + 56);
    }
    at<float>(fr + 112) = x1;
    at<float>(fr + 124) = 1.0f;
    at<int32_t>(fr + 116) = 0;
    at<float>(fr + 120) = x34;
    const float x51 = fin(at<float>(fr + 112));
    const float x52 = fin(at<float>(fr + 116));
    const float x53 = fin(at<float>(fr + 120));
    const float x54 = at<float>(fr + 124);
    const float x55 = fin(x54);
    const float x56 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_00c4), x51), vumul(fin(p1->f32_00d4), x52)), vumul(fin(p1->f32_00e4), x53)), vumul(fin(p1->f32_00f4), x55));
    const float x57 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_00c8), x51), vumul(fin(p1->f32_00d8), x52)), vumul(fin(p1->f32_00e8), x53)), vumul(fin(p1->f32_00f8), x55));
    const float x58 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_00cc), x51), vumul(fin(p1->f32_00dc), x52)), vumul(fin(p1->f32_00ec), x53)), vumul(fin(p1->f32_00fc), x55));
    at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_00c0), x51), vumul(fin(p1->f32_00d0), x52)), vumul(fin(p1->f32_00e0), x53)), vumul(fin(p1->f32_00f0), x55));
    at<float>(fr + 100) = x56;
    at<float>(fr + 104) = x57;
    at<float>(fr + 108) = x58;
    const float x59 = at<float>(fr + 96);
    const float x60 = at<float>(fr + 108);
    vu.set(35, x54);
    vu.set(41, x56);
    vu.set(42, x57);
    vu.set(43, x58);
    r_f0 = fdiv(fin(x59), fin(x60)) - 2048.0f;
    return fr + 112;
}

// SetVSMatrix (0x1160c20)
int32_t SetVSMatrix(gptr<S6157> p1, uint32_t sp, float &r_f0)
{
    const float x1 = p1->f32_0008;
    p1->f32_0010 = p1->f32_000c;
    p1->f32_0018 = x1;
    p1->f32_0014 = 1.0f;
    float x2{};
    const int32_t n1 = manager_sub_011601C8(p1, sp, x2);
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
    const float x1 = constructor_camera_context(n6);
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

// constructor_camera_context (0x1160d70)
float constructor_camera_context(uint32_t p1)
{
    const uint32_t p2 = iosGetCurrentDC();
    const int32_t n1 = at<uint16_t>(p2 + 362);
    at<int32_t>(p1) = at<uint16_t>(p2 + 360);
    at<float>(p1 + 48) = 65536.0f;
    at<int32_t>(p1 + 4) = n1;
    at<float>(p1 + 8) = 0.94f;
    at<float>(p1 + 16) = 5e+02f;
    at<float>(p1 + 32) = 2048.0f;
    at<float>(p1 + 36) = 0.25f;
    at<float>(p1 + 40) = 1.677e+07f;
    at<float>(p1 + 44) = 0.049999997f;
    at<float>(p1 + 28) = 2048.0f;
    return 65536.0f;
}

// push_camera_context (0x1160ec0)
void push_camera_context(int32_t n1, uint32_t sp)
{
    const int32_t n2 = g::i32_0118fe4c;
    if (n2 >= 31)
        return;
    at<int32_t>((n2 + 1 << 2) + 19048688) = n1;
    g::i32_0118fe4c = n2 + 1;
    float xd{};
    SetVSMatrix(n1, sp, xd);
}

// pop_camera_context (0x1160f18)
int32_t pop_camera_context(uint32_t sp)
{
    const int32_t n1 = g::i32_0118fe4c;
    if (n1 <= 0)
        return 18415616;
    g::i32_0118fe4c = n1 - 1;
    const int32_t n2 = at<int32_t>((n1 - 1 << 2) + 19048688);
    float xd{};
    return SetVSMatrix(n2, sp, xd);
}

// manager_sub_01161130 (0x1161130)
float manager_sub_01161130(gptr<S1105> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    float x5 = vu.get(41);
    float x6 = vu.get(42);
    const uint32_t fr = sp - 176;
    const gptr<S1105> p3 = p1->p_0000;
    const int32_t n1 = is_sub_type_camera_lws_animation(p3);
    float x7{};
    if (n1 != 1)
        x7 = 1.0f;
    else
    {
        x7 = p3->f32_0060;
        const int32_t n2 = manager_sub_011629B8(p3);
        if (n2 == n1)
        {
            float x30{};
            if ((uint32_t)p3->p_0064 != n2)
            {
                const float x8 = p3->f32_0068;
                at<float>(fr + 16) = x8;
                at<float>(fr + 20) = p3->f32_006c;
                const float x9 = p3->f32_0070;
                at<int32_t>(fr + 28) = 0;
                at<float>(fr + 24) = x9;
                const uint64_t w1 = at<uint64_t>(fr + 24);
                at<uint64_t>(fr) = at<uint64_t>(fr + 16);
                at<uint64_t>(fr + 8) = w1;
                at<float>(fr + 32) = p3->f32_0074;
                at<float>(fr + 36) = p3->f32_0078;
                const float x10 = p3->f32_007c;
                at<int32_t>(fr + 44) = 0;
                at<float>(fr + 40) = x10;
                const uint64_t w2 = at<uint64_t>(fr + 40);
                at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
                at<uint64_t>(fr + 24) = w2;
                uint32_t nd{};
                float xd{};
                slot::GetGeometryPointerQuaternion(fr + 32, (uint32_t)p1 + 80, fr, xd, nd, 0x116128cu);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                x4 = vu.get(31);
                const float x11 = vx::add(0.0f, 1.0f);
                const float x12 = vx::add(0.0f, 1.0f);
                const float x13 = vx::add(0.0f, 1.0f);
                const float x14 = at<float>(fr + 44);
                const float x15 = vx::mul(at<float>(fr + 36), x13);
                const float x16 = vx::mul(at<float>(fr + 40), x11);
                const float x17 = vx::mul(at<float>(fr + 32), x12);
                const float x18 = vx::add(x15, vx::mul(0.0f, 0.0f));
                const float x19 = vx::add(x16, vx::mul(0.0f, 0.0f));
                const float x20 = vx::add(x17, vx::mul(0.0f, 0.0f));
                const float x21 = vx::add(x15, vx::mul(x18, x11));
                x5 = vx::add(x16, vx::mul(x19, x12));
                x6 = vx::add(x17, vx::mul(x20, x13));
                const float x22 = vx::mul(x18, x21);
                const float x23 = vx::mul(x19, x5);
                const float x24 = vx::mul(x20, x6);
                const float x25 = vx::mul(x19, x6);
                const float x26 = vx::mul(x20, x21);
                const float x27 = vx::mul(x18, x5);
                at<float>(fr + 48) = vx::sub(x11, vx::add(vx::mul(x23, x13), vx::mul(x22, x11)));
                at<float>(fr + 52) = vx::sub(x26, vx::mul(x5, x14));
                at<float>(fr + 56) = vx::add(vx::mul(vx::add(x25, vx::mul(x21, x14)), x12), vx::mul(0.0f, 0.0f));
                at<float>(fr + 60) = 0.0f;
                at<float>(fr + 64) = vx::add(vx::mul(vx::add(x26, vx::mul(x5, x14)), x13), vx::mul(0.0f, 0.0f));
                at<float>(fr + 68) = vx::sub(x12, vx::add(vx::mul(x24, x11), vx::mul(x23, x12)));
                at<float>(fr + 72) = vx::sub(x27, vx::mul(x6, x14));
                at<float>(fr + 76) = 0.0f;
                at<float>(fr + 80) = vx::sub(x25, vx::mul(x21, x14));
                at<float>(fr + 84) = vx::add(vx::mul(vx::add(x27, vx::mul(x6, x14)), x11), vx::mul(0.0f, 0.0f));
                at<float>(fr + 88) = vx::sub(x13, vx::add(vx::mul(x22, x12), vx::mul(x24, x13)));
                at<float>(fr + 92) = 0.0f;
                const float x28 = p1->f32_0094;
                const float x29 = p1->f32_0098;
                at<float>(fr + 96) = p1->f32_0090;
                at<float>(fr + 100) = x28;
                at<float>(fr + 104) = x29;
                at<float>(fr + 108) = 1.0f;
                const int32_t n3 = p3->p_0064;
                if (n3 != 2)
                {
                    if (n3 != 3)
                        x30 = 1.0f;
                    else
                    {
                        vu.set(41, x5);
                        vu.set(42, x6);
                        x30 = GetRateInOutCubeVolume(fr + 48, p2, fr, fr + 16, fr);
                        x1 = vu.get(21);
                        x2 = vu.get(22);
                        x3 = vu.get(23);
                        x5 = vu.get(41);
                        x6 = vu.get(42);
                    }
                }
                else
                {
                    vu.set(41, x5);
                    vu.set(42, x6);
                    x30 = GetRateInOutEllipticalSphereVolume(fr + 48, p2, fr, fr + 16, fr);
                    x1 = vu.get(21);
                    x2 = vu.get(22);
                    x3 = vu.get(23);
                    x4 = vu.get(31);
                    x5 = vu.get(41);
                    x6 = vu.get(42);
                }
            }
            else
            {
                x1 = p1->f32_0094;
                x2 = p1->f32_0098;
                x3 = p1->f32_009c;
                const float x31 = vx::sub(p1->f32_0090, p2->f32_0000);
                const float x32 = vx::sub(x1, p2->f32_0004);
                const float x33 = vx::sub(x2, p2->f32_0008);
                x4 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x31, x31)), vx::mul(1.0f, vx::mul(x32, x32))), vx::mul(1.0f, vx::mul(x33, x33)));
                const float x34 = vx::sqrt(x4);
                const float x35 = p3->f32_0068;
                if (xle(x34, x35))
                    x30 = 1.0f;
                else
                {
                    const float x36 = p3->f32_0074;
                    x30 = xle(x36, x34) ? 0.0f : fdiv(xsub(x36, x34), xsub(x36, x35));
                }
            }
            if (xlt(x30, 0.0f))
                x30 = 0.0f;
            x7 = xmul(x7, x30);
        }
    }
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.set(41, x5);
    vu.set(42, x6);
    return x7;
}

// manager_sub_01161390 (0x1161390)
float manager_sub_01161390(gptr<S6173> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 112;
    gptr<S9884> p2{};
    int32_t n1{}, n2{};
    uint64_t w2{}, w3{}, w4{};
    uint32_t nd{};
    q128 q1{};
    float x2{}, x3{}, x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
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
            w2 = g::u64_01196a98;
            w3 = g::u64_01196aa8;
            w4 = g::u64_01196aa0;
            at<uint64_t>(fr) = g::u64_01196a90;
            at<uint64_t>(fr + 16) = w4;
            at<uint64_t>(fr + 8) = w2;
            at<uint64_t>(fr + 24) = w3;
            slot::GetGeometryPointerQuaternion(fr + 48, (uint32_t)p1 + 80, fr, x1, nd, 0x1161428u);
            q1 = p1->q_0090;
            at<q128>(fr + 32) = q1;
            n2 = p2->i32_0064;
            if (n2 == 2)
            {
                x2 = p2->f32_0068;
                x3 = p2->f32_006c;
                x4 = p2->f32_0070;
                vu.hset(2, q1.hi);
                slot::DEBUG_disp_sphere_object(fr + 32, fr + 48, fr, 1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, x3, x4, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x11614ccu);
                x5 = p2->f32_0074;
                x6 = p2->f32_0078;
                x7 = p2->f32_007c;
            }
            else
            {
                if (n2 >= 3)
                {
                    if (n2 == 3)
                    {
                        x8 = p2->f32_0068;
                        x9 = p2->f32_006c;
                        x10 = p2->f32_0070;
                        vu.hset(2, q1.hi);
                        slot::DEBUG_disp_box_object(fr + 32, fr + 48, fr, 1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x8, x9, x10, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x116151cu);
                        slot::DEBUG_disp_box_object(fr + 32, fr + 48, fr + 16, 1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), p2->f32_0074, p2->f32_0078, p2->f32_007c, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x116153cu);
                        w1 = vu.hget(2);
                        goto L_1161540;
                    }
                    w1 = q1.hi;
                    vu.hset(2, w1);
                    return x1;
                }
                if (n2 != n1)
                {
                    w1 = q1.hi;
                    vu.hset(2, w1);
                    return x1;
                }
                x11 = p2->f32_0068;
                vu.hset(2, q1.hi);
                slot::DEBUG_disp_sphere_object(fr + 32, fr + 48, fr, 1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x11, x11, x11, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x116148cu);
                x5 = p2->f32_0074;
                x6 = x5;
                x7 = x5;
            }
            slot::DEBUG_disp_sphere_object(fr + 32, fr + 48, fr + 16, 1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x5, x6, x7, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x11614ecu);
            w1 = vu.hget(2);
        }
    }
L_1161540:;
    vu.hset(2, w1);
    return x1;
}

// get_blend_sub_camera_lws_animation (0x1161558)
int32_t get_blend_sub_camera_lws_animation(gptr<S6174> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 288;
    p1->i32_0000 = -1;
    p1->i32_0004 = 0;
    p1->i32_0008 = -1;
    q128 q1 = g::q_001e0f90;
    at<int32_t>(fr + 176) = n1;
    at<int32_t>(fr + 180) = n2;
    at<int32_t>(fr + 184) = n3;
    p1->q_0010 = q1;
    p1->q_0020 = g::q_001e0f90;
    q128 q2 = g::q_001e0fd0;
    at<int32_t>(fr + 192) = 0;
    p1->q_0030 = q2;
    q128 q3 = g::q_001e0fd0;
    at<int32_t>(fr + 188) = 9;
    p1->i32_0054 = -1;
    p1->q_0040 = q3;
    p1->i32_0050 = 0;
    q128 q4 = g::q_001e0fd0;
    p1->q_0060 = q4;
    q128 q5 = g::q_001e0fd0;
    p1->f32_008c = 1.0f;
    p1->q_0070 = q5;
    p1->i32_0080 = 0;
    p1->i32_0084 = 0;
    p1->i32_0088 = 0;
    int32_t n4 = 0;
    uint64_t w1 = q4.hi;
    uint64_t w2 = q5.hi;
    float x1 = 1.0f;
    int32_t n5{};
    do
    {
        const uint32_t p2 = at<int32_t>(fr + 192);
        const uint32_t p3 = at<int32_t>(p2 + 19050512);
        int32_t n6{};
        if ((int32_t)(p3 != 0) != 1)
        {
            n5 = at<int32_t>(fr + 188);
            n6 = p2;
        }
        else if ((int32_t)(((uint32_t)at<int32_t>(p3 + 16) >> 3 & 7 ^ 1) == 0) != 1)
        {
            n5 = at<int32_t>(fr + 188);
            n6 = p2;
        }
        else
        {
            at<int32_t>(fr + 4) = 0;
            at<int32_t>(fr + 80) = 0;
            at<int32_t>(fr) = -1;
            at<int32_t>(fr + 8) = -1;
            q128 q6 = g::q_001e0f90;
            q128 q7 = g::q_001e0fd0;
            at<q128>(fr + 32) = q6;
            at<q128>(fr + 16) = q6;
            at<q128>(fr + 112) = q7;
            at<q128>(fr + 48) = q7;
            at<q128>(fr + 64) = q7;
            at<int32_t>(fr + 84) = -1;
            at<q128>(fr + 96) = q7;
            at<float>(fr + 140) = 1.0f;
            at<int32_t>(fr + 128) = 0;
            at<int32_t>(fr + 132) = 0;
            at<int32_t>(fr + 136) = 0;
            const int32_t n7 = at<int32_t>(fr + 176);
            const uint32_t p4 = at<int32_t>(p2 + 19050580);
            at<float>(fr + 160) = at<float>(p3 + 188);
            const int32_t n8 = at<int32_t>(fr + 180);
            at<float>(fr + 164) = at<float>(p3 + 192);
            const float x2 = at<float>(p3 + 196);
            at<int32_t>(fr + 172) = 0;
            at<float>(fr + 168) = x2;
            const uint64_t w3 = at<uint64_t>(fr + 168);
            at<uint64_t>(fr + 144) = at<uint64_t>(fr + 160);
            at<uint64_t>(fr + 152) = w3;
            at<int32_t>(fr + 4) = 0;
            at<int32_t>(fr + 80) = 0;
            at<int32_t>(fr) = at<int32_t>(p4 + 20) != 1 ? 1 : 0;
            vu.hset(2, q7.hi);
            vu.hset(3, q6.hi);
            x1 = manager_sub_01162748(fr, p2 + 19050512, n7, n8, fr);
            w2 = vu.hget(3);
            const int32_t n9 = at<int32_t>(fr + 184);
            if (at<int32_t>(fr) == 1)
            {
                x1 = manager_sub_01162888(fr, p2 + 19050512, n9, fr);
                w2 = vu.hget(3);
            }
            q128 q8 = at<q128>(fr + 16);
            const int32_t n10 = at<int32_t>(fr + 4);
            at<q128>(fr + 32) = q8;
            const int32_t n11 = at<int32_t>(p3 + 60);
            vu.hset(2, q8.hi);
            manager_sub_01162918(fr + 64, fr + 48, p3, n10, n11, fr + 144, fr);
            manager_sub_01162918(fr + 112, fr + 96, p3, at<int32_t>(fr + 80), at<int32_t>(p3 + 76), fr + 144, fr);
            w1 = vu.hget(2);
            const uint32_t p5 = (uint32_t)p1 + 16;
            const float x3 = at<float>(p5 + 4);
            const float x4 = at<float>(p5 + 8);
            const float x5 = at<float>(p5 + 12);
            const float x6 = at<float>(fr + 20);
            const float x7 = at<float>(fr + 24);
            const uint32_t p6 = (uint32_t)p1 + 16;
            at<float>(p6) = vx::add(at<float>(p5), at<float>(fr + 16));
            at<float>(p6 + 4) = vx::add(x3, x6);
            at<float>(p6 + 8) = vx::add(x4, x7);
            at<float>(p6 + 12) = x5;
            const uint32_t p7 = (uint32_t)p1 + 32;
            const float x8 = at<float>(p7 + 4);
            const float x9 = at<float>(p7 + 8);
            const float x10 = at<float>(p7 + 12);
            const float x11 = at<float>(fr + 36);
            const float x12 = at<float>(fr + 40);
            const uint32_t p8 = (uint32_t)p1 + 32;
            at<float>(p8) = vx::add(at<float>(p7), at<float>(fr + 32));
            at<float>(p8 + 4) = vx::add(x8, x11);
            at<float>(p8 + 8) = vx::add(x9, x12);
            at<float>(p8 + 12) = x10;
            const uint32_t p9 = (uint32_t)p1 + 48;
            const float x13 = at<float>(p9 + 4);
            const float x14 = at<float>(p9 + 8);
            const float x15 = at<float>(p9 + 12);
            const float x16 = at<float>(fr + 52);
            const float x17 = at<float>(fr + 56);
            const uint32_t p10 = (uint32_t)p1 + 48;
            at<float>(p10) = vx::add(at<float>(p9), at<float>(fr + 48));
            at<float>(p10 + 4) = vx::add(x13, x16);
            at<float>(p10 + 8) = vx::add(x14, x17);
            at<float>(p10 + 12) = x15;
            const uint32_t p11 = (uint32_t)p1 + 64;
            const float x18 = at<float>(p11 + 4);
            const float x19 = at<float>(p11 + 8);
            const float x20 = at<float>(p11 + 12);
            const float x21 = at<float>(fr + 68);
            const float x22 = at<float>(fr + 72);
            const uint32_t p12 = (uint32_t)p1 + 64;
            at<float>(p12) = vx::add(at<float>(p11), at<float>(fr + 64));
            at<float>(p12 + 4) = vx::add(x18, x21);
            at<float>(p12 + 8) = vx::add(x19, x22);
            at<float>(p12 + 12) = x20;
            const uint32_t p13 = (uint32_t)p1 + 96;
            const float x23 = at<float>(p13 + 4);
            const float x24 = at<float>(p13 + 8);
            const float x25 = at<float>(p13 + 12);
            const float x26 = at<float>(fr + 100);
            const float x27 = at<float>(fr + 104);
            const uint32_t p14 = (uint32_t)p1 + 96;
            at<float>(p14) = vx::add(at<float>(p13), at<float>(fr + 96));
            at<float>(p14 + 4) = vx::add(x23, x26);
            at<float>(p14 + 8) = vx::add(x24, x27);
            at<float>(p14 + 12) = x25;
            const uint32_t p15 = (uint32_t)p1 + 112;
            const float x28 = at<float>(p15 + 4);
            const float x29 = at<float>(p15 + 8);
            const float x30 = at<float>(p15 + 12);
            const float x31 = at<float>(fr + 116);
            const float x32 = at<float>(fr + 120);
            const uint32_t p16 = (uint32_t)p1 + 112;
            at<float>(p16) = vx::add(at<float>(p15), at<float>(fr + 112));
            at<float>(p16 + 4) = vx::add(x28, x31);
            at<float>(p16 + 8) = vx::add(x29, x32);
            at<float>(p16 + 12) = x30;
            n5 = at<int32_t>(fr + 188);
            n6 = at<int32_t>(fr + 192);
            n4 = 1;
        }
        at<int32_t>(fr + 188) = n5 - 1;
        at<int32_t>(fr + 192) = n6 + 192;
    } while (n5 - 1 >= 0);
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x1;
    return n4;
}

// boot_camera_lws_animation (0x1161858)
int32_t boot_camera_lws_animation(gptr<S4773> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    if (p1 == 0)
        return -1;
    uint32_t n8 = p1->i32_0010;
    const uint32_t n9 = n8 >> 3 & 7;
    const int32_t n10 = (int32_t)(n9 == 0);
    if (n9 == 0)
    {
        const int32_t n11 = manager_sub_011629E8(0);
        if (n11 != 0)
            return -1;
        n8 = p1->i32_0010;
    }
    uint32_t n12{};
    if ((n8 >> 3 & 7) != 2)
        n12 = n8 >> 3;
    else
    {
        const int32_t n13 = manager_sub_011629E8(2);
        if (n13 != 0)
            return -1;
        n12 = (uint32_t)p1->i32_0010 >> 3;
    }
    if ((n12 & 7) == 3)
    {
        const int32_t n14 = manager_sub_011629E8(3);
        if (n14 != 0)
            return -1;
    }
    uint32_t p2 = 19050512;
    int32_t n7 = 0;
    while (at<int32_t>(p2) != 0)
    {
        if (n7 + 1 >= 10)
            return -1;
        p2 += 192;
        n7 += 1;
    }
    g::i32_0118fe50 = n10 == 1 ? n10 : g::i32_0118fe50;
    const uint32_t p3 = initAnimationObjResource((uint32_t)p1 + 4);
    if (p3 != 0)
    {
        at<int32_t>(p2) = p1;
        InitAnimationClassWithFrame(p2 + 4, 0, n5, n6, x1, fr);
        at<int32_t>(p2 + 68) = at<int32_t>(p3 + 32);
        uint32_t nd{};
        float xd{};
        slot::CopyGeometryPointer(p2 + 80, n1, xd, nd, 0x116198cu);
        at<int32_t>(p2 + 72) = 1;
        slot::GetGeometryPointerPosition(p2 + 144, p2 + 80, fr, xd, nd, 0x116199cu);
        at<int32_t>(p2 + 160) = 1;
        at<int32_t>(p2 + 164) = n2;
        at<int32_t>(p2 + 168) = n3;
        at<int32_t>(p2 + 172) = n4;
        at<int32_t>(p2 + 180) = 0;
        at<int32_t>(p2 + 176) = 0;
    }
    return n7;
}

// disp_camera_lws_animation_debug_info (0x1161a08)
int32_t disp_camera_lws_animation_debug_info(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    tick(8);
    const int32_t n1 = getDrawScreenWidth();
    tick(8);
    const int32_t n2 = getDrawScreenHeight();
    uint32_t nd{};
    float xd{};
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

// constructor_camera_lws_anime_data (0x1161c08)
void constructor_camera_lws_anime_data(gptr<S6181> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0004 = 0;
    p1->i32_0000 = -1;
    p1->i32_0008 = -1;
    p1->q_0010 = g::q_001e0f90;
    p1->q_0020 = g::q_001e0f90;
    p1->q_0030 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0054 = -1;
    p1->q_0040 = q1;
    p1->i32_0050 = 0;
    q128 q2 = g::q_001e0fd0;
    p1->q_0060 = q2;
    q128 q3 = g::q_001e0fd0;
    p1->f32_008c = 1.0f;
    p1->q_0070 = q3;
    p1->i32_0080 = 0;
    p1->i32_0084 = 0;
    p1->i32_0088 = 0;
    vu.hset(2, q2.hi);
    vu.hset(3, q3.hi);
}

// get_camera_lws_animation_data (0x1161c98)
int32_t get_camera_lws_animation_data(gptr<S6188> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, int32_t n2, gptr<S1105> p4, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    p1->i32_0000 = -1;
    p1->i32_0004 = 0;
    p1->i32_0008 = -1;
    p1->q_0010 = g::q_001e0f90;
    p1->q_0020 = g::q_001e0f90;
    p1->q_0030 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0054 = -1;
    p1->q_0040 = q1;
    p1->i32_0050 = 0;
    q128 q2 = g::q_001e0fd0;
    p1->q_0060 = q2;
    q128 q3 = g::q_001e0fd0;
    p1->f32_008c = 1.0f;
    p1->q_0070 = q3;
    p1->i32_0080 = 0;
    p1->i32_0084 = 0;
    p1->i32_0088 = 0;
    const gptr<S1105> p5 = p2->p_0000;
    uint64_t w1{}, w2{};
    int32_t n4{};
    if (p5 == 0)
    {
        w1 = q2.hi;
        w2 = q3.hi;
        n4 = 0;
    }
    else
    {
        at<float>(fr + 16) = p5->f32_00bc;
        at<float>(fr + 20) = p5->f32_00c0;
        const float x1 = p5->f32_00c4;
        at<int32_t>(fr + 28) = 0;
        at<float>(fr + 24) = x1;
        const uint64_t w3 = at<uint64_t>(fr + 24);
        at<uint64_t>(fr) = at<uint64_t>(fr + 16);
        at<uint64_t>(fr + 8) = w3;
        p1->i32_0004 = n2;
        p1->i32_0050 = n3;
        p1->i32_0000 = (int32_t)(((uint32_t)p2->p_0044->p_0014 ^ 1) != 0);
        vu.hset(2, q2.hi);
        vu.hset(3, q3.hi);
        manager_sub_01162748(p1, p2, p3, n1, fr);
        w2 = vu.hget(3);
        if (p1->i32_0000 == 1)
        {
            manager_sub_01162888(p1, p2, p4, fr);
            w2 = vu.hget(3);
        }
        q128 q4 = p1->q_0010;
        const int32_t n5 = p1->i32_0004;
        p1->q_0020 = q4;
        const int32_t n6 = p5->i32_003c;
        vu.hset(2, q4.hi);
        manager_sub_01162918((uint32_t)p1 + 64, (uint32_t)p1 + 48, p5, n5, n6, fr, fr);
        manager_sub_01162918((uint32_t)p1 + 112, (uint32_t)p1 + 96, p5, p1->i32_0050, p5->i32_004c, fr, fr);
        w1 = vu.hget(2);
        n4 = 1;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n4;
}

// get_interest_type_camera_lws_animation_data (0x1161e18)
int32_t get_interest_type_camera_lws_animation_data(gptr<S6188> p1, gptr<S1105> p2, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const gptr<S1105> p3 = p2->p_0000;
    p1->i32_0000 = -1;
    p1->i32_0004 = 0;
    p1->i32_0008 = -1;
    p1->q_0010 = g::q_001e0f90;
    p1->q_0020 = g::q_001e0f90;
    p1->q_0030 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0054 = -1;
    p1->q_0040 = q1;
    p1->i32_0050 = 0;
    q128 q2 = g::q_001e0fd0;
    p1->q_0060 = q2;
    q128 q3 = g::q_001e0fd0;
    p1->f32_008c = 1.0f;
    p1->q_0070 = q3;
    p1->i32_0080 = 0;
    p1->i32_0084 = 0;
    p1->i32_0088 = 0;
    uint64_t w1{}, w2{};
    int32_t n2{};
    float x1{};
    if (p2->p_0000 == 0)
    {
        w1 = q2.hi;
        w2 = q3.hi;
        n2 = 0;
        x1 = 1.0f;
    }
    else
    {
        vu.hset(2, q2.hi);
        vu.hset(3, q3.hi);
        const int32_t n3 = is_interest_type_camera_lws_animation(p3);
        if (n3 != 1)
        {
            w1 = q2.hi;
            w2 = q3.hi;
            n2 = 0;
            x1 = 1.0f;
        }
        else
        {
            p1->i32_0050 = n1;
            if ((uint32_t)p2->p_0044->p_0014 != n3)
                p1->i32_0000 = n3;
            else
            {
                trap(0x1161eecu);
                p1->i32_0000 = n3;
            }
            x1 = manager_sub_01162888(p1, p2, g::a_001e0fd0, fr);
            w2 = vu.hget(3);
            manager_sub_01162918((uint32_t)p1 + 112, (uint32_t)p1 + 96, p3, p1->i32_0050, p3->i32_004c, g::a_001e0fd0, fr);
            w1 = vu.hget(2);
            n2 = 1;
        }
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x1;
    return n2;
}

// is_main_type_camera_lws_animation_update (0x1161fe8)
int32_t is_main_type_camera_lws_animation_update()
{
    const int32_t n1 = get_main_type_camera_lws_animation();
    if (n1 != 0)
        return g::i32_0118fe50;
    g::i32_0118fe50 = 0;
    return g::i32_0118fe50;
}

// get_camera_lws_animation_parameter_by_name (0x1162028)
int32_t get_camera_lws_animation_parameter_by_name(gptr<S6205> p1, int32_t n1)
{
    if (p1 != 0)
    {
        uint32_t n2 = p1->i32_0000;
        const int32_t n3 = n2 & 0x3ffffu;
        const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
        int32_t n4{};
        if (p2 == 0)
            n4 = 0;
        else
            n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
        int32_t n5 = 0;
        int32_t n6 = n4;
        for (;;)
        {
            const int32_t n7 = n2 & 0x3ffffu;
            const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n7));
            const int32_t n8 = g::i32_001e0ed4;
            int32_t n9{};
            if (p3 == 0)
                n9 = 0;
            else
                n9 = p3 == n8 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
            if (n5 >= n9)
                break;
            const int32_t n10 = lib::strcmp(at<int32_t>(n4), n1);
            if (n10 == 0)
                return n6;
            n2 = p1->i32_0000;
            n5 += 1;
            n4 += 200;
            n6 += 200;
        }
    }
    return 0;
}

// get_main_type_camera_lws_animation (0x1162190)
int32_t get_main_type_camera_lws_animation()
{
    return manager_sub_011629E8(0);
}

// get_interest_type_camera_lws_animation (0x11621a8)
int32_t get_interest_type_camera_lws_animation()
{
    return manager_sub_011629E8(2);
}

// get_fixed_point_type_camera_lws_animation (0x11621c0)
int32_t get_fixed_point_type_camera_lws_animation()
{
    return manager_sub_011629E8(3);
}

// boot_camera_lws_animation_by_script (0x11621d8)
int32_t boot_camera_lws_animation_by_script(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    return boot_camera_lws_animation(n1, g::a_0118cf90, 0, 0, 0, n2, n3, 0.0f, sp);
}

// end_camera_lws_animation (0x1162268)
float end_camera_lws_animation(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 16;
    if ((uint32_t)n1 >= 10u)
    {
        vu.hset(3, w1);
        return x1;
    }
    const uint32_t p1 = n1 * 192;
    const uint32_t p2 = p1 + 19050512;
    float xd{};
    if (at<int32_t>(p1 + 19050672) != 0)
    {
        const int32_t n2 = at<int32_t>(p1 + 19050676);
        if (n2 != 0)
            slot::dyn(n2, at<int32_t>(p1 + 19050680), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x11622b4u);
    }
    at<int32_t>(p2) = 0;
    tick(8);
    int32_t n3{}, n4{};
    x1 = InitAnimationClass(p1 + 19050516, 0, n3, n4, fr);
    at<int32_t>(p2 + 68) = 0;
    at<int32_t>(p2 + 72) = 0;
    uint32_t nd{};
    slot::CopyGeometryPointer(p2 + 80, g::a_0118cf90, xd, nd, 0x11622dcu);
    at<int32_t>(p2 + 180) = 0;
    at<int32_t>(p2 + 160) = 0;
    q128 q1 = g::q_001e0fd0;
    at<int32_t>(p2 + 164) = 0;
    at<q128>(p2 + 144) = q1;
    at<int32_t>(p2 + 168) = 0;
    at<int32_t>(p2 + 172) = 0;
    at<int32_t>(p2 + 176) = 0;
    w1 = q1.hi;
    vu.hset(3, w1);
    return x1;
}

// end_camera_lws_animation_by_paramID (0x1162328)
int32_t end_camera_lws_animation_by_paramID(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 32;
    uint32_t p1 = 19050512;
    int32_t n9 = 0;
    for (;;)
    {
        tick(32);
        int32_t n10{};
        if (at<int32_t>(p1) == n1)
        {
            float xd{};
            if (at<int32_t>(p1 + 160) != 0)
            {
                const int32_t n11 = at<int32_t>(p1 + 164);
                if (n11 != 0)
                {
                    const int32_t n12 = at<int32_t>(p1 + 168);
                    vu.hset(3, w1);
                    slot::dyn(n11, n12, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1162384u);
                    w1 = vu.hget(3);
                }
            }
            at<int32_t>(p1) = 0;
            vu.hset(3, w1);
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
            w1 = q1.hi;
            n10 = 1;
            vu.hset(3, w1);
            return n10;
        }
        if (n9 + 1 >= 10)
        {
            n10 = 0;
            vu.hset(3, w1);
            return n10;
        }
        p1 += 192;
        n9 += 1;
    }
}

// init_camera_lws_animation_manager (0x11623f8)
void init_camera_lws_animation_manager(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 48;
    uint32_t p1 = 19050512;
    int32_t n3 = 9;
    for (;;)
    {
        at<int32_t>(p1) = 0;
        vu.hset(2, w1);
        InitAnimationClass(p1 + 4, 0, n1, n2, fr);
        at<int32_t>(p1 + 68) = 0;
        at<int32_t>(p1 + 72) = 0;
        uint32_t nd{};
        float xd{};
        slot::CopyGeometryPointer(p1 + 80, g::a_0118cf90, xd, nd, 0x1162450u);
        q128 q1 = at<q128>(g::a_001e0fd0);
        at<int32_t>(p1 + 160) = 0;
        at<q128>(p1 + 144) = q1;
        at<int32_t>(p1 + 164) = 0;
        at<int32_t>(p1 + 168) = 0;
        at<int32_t>(p1 + 172) = 0;
        at<int32_t>(p1 + 176) = 0;
        at<int32_t>(p1 + 180) = 0;
        if (n3 - 1 < 0)
        {
            vu.hset(2, q1.hi);
            return;
        }
        p1 += 192;
        w1 = q1.hi;
        n3 -= 1;
    }
}

// doit_camera_lws_animation_manager (0x1162498)
int32_t doit_camera_lws_animation_manager(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n3 = 19050512;
    int32_t n4 = 9;
    int32_t n5 = 19050512;
    int32_t n6 = 19070976;
    for (;;)
    {
        tick(32);
        slot::sreg(2, n6);
        uint32_t nd{};
        float xd{};
        const int32_t n7 = slot::manager_sub_01160F88(n5, n1, n2, x1, fr, xd, nd, 0x11624e8u);
        if (n4 - 1 < 0)
            return n7;
        n4 -= 1;
        n5 = n3 + 192;
        n3 += 192;
        n6 = n7;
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

// manager_sub_01162618 (0x1162618)
float manager_sub_01162618(gptr<S6161> p1, gptr<S6247> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 32;
    uint32_t n2{}, p3{}, nd{}, p4{}, p5{};
    int32_t n3{}, n4{}, n5{};
    float x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{};
    n2 = p2->i32_0018;
    n3 = n2 & 0x3ffffu;
    p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 24 - n3));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n4 = 0;
    if (n4 != 0)
    {
        n5 = p1->i32_00b4;
        if (n5 == 0)
        {
            x2 = fin(p2->f32_001c);
            if (x2 < 0.0f)
                x3 = 0.0f;
            else
            {
                if (n1 == 0)
                {
                    x3 = 0.0f;
                    goto L_1162710;
                }
                p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x11626ccu);
                p5 = at<int32_t>(p4 + 308);
                x4 = vusub(fin(p1->f32_0090), fin(at<float>(p5)));
                x5 = vusub(fin(p1->f32_0094), fin(at<float>(p5 + 4)));
                x6 = vusub(fin(p1->f32_0098), fin(at<float>(p5 + 8)));
                x1 = vusub(fin(p1->f32_009c), fin(at<float>(p5 + 12)));
                x7 = vumul(x5, x5);
                x8 = vumul(x6, x6);
                w1 = (uint64_t)(uint32_t)asint(x8) | sx64(asint(x1)) << 32;
                x3 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x4, x4), x7), x8)) | 0));
                if (fin(x3) > x2 * x2)
                {
                    n5 = p1->i32_00b4;
                    goto L_116270c;
                }
            }
            p1->i32_00b4 = 1;
            n5 = 1;
L_116270c:;
        }
L_1162710:;
        if (n5 == 1)
        {
            vu.set(31, x1);
            vu.hset(2, w1);
            fsEffectSetParam(n4);
            return x3;
        }
    }
    vu.set(31, x1);
    vu.hset(2, w1);
    return x3;
}

// manager_sub_01162748 (0x1162748)
float manager_sub_01162748(gptr<S6188> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    float x1{};
    if (p2->p_0000->i32_005c != 0)
        x1 = manager_sub_01161130(p2, n1, fr);
    else
        x1 = manager_sub_01161130(p2, p3, fr);
    GetAnimationClassObjectAnimation(fr, (uint32_t)p2 + 4, p2->p_0044, 0, fr);
    q128 q1 = at<q128>(fr + 32);
    p1->i32_0008 = at<int32_t>(fr + 64);
    at<q128>(fr + 96) = q1;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    slot::GetEulerYXZFromQuaternion((uint32_t)p1 + 16, fr + 96, fr, xd, nd, 0x11627ccu);
    q128 q2 = at<q128>(fr + 16);
    p1->q_0030 = q2;
    if (!xeq(x1, 1.0f))
    {
        const uint32_t p4 = (uint32_t)p1 + 16;
        const float x2 = at<float>(p4 + 4);
        const float x3 = at<float>(p4 + 8);
        const float x4 = at<float>(p4 + 12);
        const uint32_t p5 = (uint32_t)p1 + 16;
        at<float>(p5) = vx::mul(at<float>(p4), x1);
        at<float>(p5 + 4) = vx::mul(x2, x1);
        at<float>(p5 + 8) = vx::mul(x3, x1);
        at<float>(p5 + 12) = x4;
        const float x5 = p1->f32_0034;
        const float x6 = p1->f32_0038;
        const float x7 = p1->f32_003c;
        p1->f32_0030 = vx::mul(p1->f32_0030, x1);
        p1->f32_0034 = vx::mul(x5, x1);
        p1->f32_0038 = vx::mul(x6, x1);
        p1->f32_003c = x7;
    }
    p1->i32_0080 = at<int32_t>(fr + 72);
    const float x8 = at<float>(fr + 52);
    if (((uint32_t)p2->p_0000->p_0010 >> 11 & 1) != 1)
    {
        const float x9 = at<float>(fr + 48);
        p1->f32_0084 = x8;
        p1->f32_0088 = fdiv(fin(x9), fin(x8));
    }
    else
    {
        p1->f32_0084 = at<float>(fr + 48);
        p1->f32_0088 = x8;
    }
    const float x10 = at<float>(fr + 56);
    p1->f32_008c = x10;
    vu.hset(2, q2.hi);
    return x10;
}

// manager_sub_01162888 (0x1162888)
float manager_sub_01162888(gptr<S6188> p1, gptr<S1105> p2, gptr<S1105> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    const float x1 = manager_sub_01161130(p2, p3, fr);
    GetAnimationClassObjectAnimation(fr, (uint32_t)p2 + 4, p2->p_0044, 1, fr);
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    q128 q1 = at<q128>(fr + 16);
    p1->i32_0054 = at<int32_t>(fr + 48);
    p1->q_0060 = q1;
    if (!xeq(x1, 1.0f))
    {
        x4 = p1->f32_006c;
        x2 = vx::mul(p1->f32_0064, x1);
        x3 = vx::mul(p1->f32_0068, x1);
        p1->f32_0060 = vx::mul(p1->f32_0060, x1);
        p1->f32_0064 = x2;
        p1->f32_0068 = x3;
        p1->f32_006c = x4;
    }
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.hset(2, q1.hi);
    return 1.0f;
}

// manager_sub_01162918 (0x1162918)
void manager_sub_01162918(gptr<S6248> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, int32_t n2, gptr<S1105> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    const uint32_t fr = sp - 48;
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    vu.hset(2, q1.hi);
    const int32_t n3 = is_sub_type_camera_lws_animation(p3);
    if (n3 == 0)
    {
        if (n1 != 0)
        {
            uint32_t nd{};
            float xd{};
            const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1162968u);
            x3 = p1->f32_000c;
            x1 = vx::mul(p1->f32_0004, at<float>(p5 + 148));
            x2 = vx::mul(p1->f32_0008, at<float>(p5 + 152));
            p1->f32_0000 = vx::mul(p1->f32_0000, at<float>(p5 + 144));
            p1->f32_0004 = x1;
            p1->f32_0008 = x2;
            p1->f32_000c = x3;
        }
        if (n2 == 1)
        {
            x3 = p1->f32_000c;
            x1 = vx::add(p1->f32_0004, p4->f32_0004);
            x2 = vx::add(p1->f32_0008, p4->f32_0008);
            p1->f32_0000 = vx::add(p1->f32_0000, p4->f32_0000);
            p1->f32_0004 = x1;
            p1->f32_0008 = x2;
            p1->f32_000c = x3;
        }
    }
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.hset(2, q1.hi);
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
    float x2{};
    const uint32_t p1 = slot::_isysCreateObj(n1, 17, 608, n4, g::a_01162f78, 16, 0, 0, fr, x2, nd, 0x1162b24u);
    tick(8);
    isysInitISYSLetterObj(p1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, fr);
    tick(8);
    InitLayoutObj(p1, fr + 48, fr);
    tick(8);
    set_camera_position(p1, fr);
    tick(8);
    set_camera_direction(p1, fr + 16);
    tick(8);
    set_camera_up_direction(p1, fr + 32);
    tick(8);
    const int32_t n5 = create_clip_screen(n1, n2, n3, 0, 0, 0, 0, 0, x1, fr);
    at<int32_t>(p1 + 592) = n5;
    tick(8);
    const int32_t n6 = create_transform_matrix_set(n1, 0, 0, 0, 0, 0, fr);
    at<int32_t>(p1 + 596) = n6;
    tick(8);
    float xd{};
    update_camera_obj(p1, fr, xd);
    return p1;
}

// manager_sub_01162BC0 (0x1162bc0)
uint32_t manager_sub_01162BC0(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    float x2 = vu.get(115);
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::get_camera_obj_layout_class(n1, xd, nd, 0x1162bdcu);
    const int32_t n2 = get_transform_matrix_set(n1);
    const int32_t n3 = slot::get_camera_position(n1, xd, nd, 0x1162bf4u);
    q128 q1 = at<q128>(n3);
    at<q128>(at<int32_t>(p1 + 308)) = q1;
    vu.hset(3, q1.hi);
    iosUnitMatrix(fr);
    const int32_t n4 = slot::get_camera_direction(n1, xd, nd, 0x1162c10u);
    q128 q2 = at<q128>(n4);
    at<q128>(fr + 32) = q2;
    vu.hset(3, q2.hi);
    const int32_t n5 = slot::get_camera_up_direction(n1, xd, nd, 0x1162c20u);
    const float x3 = at<float>(n5 + 4);
    const float x4 = at<float>(n5 + 8);
    const float x5 = at<float>(n5 + 12);
    at<float>(fr + 16) = vx::mul(at<float>(n5), -1.0f);
    at<float>(fr + 20) = vx::mul(x3, -1.0f);
    at<float>(fr + 24) = vx::mul(x4, -1.0f);
    at<float>(fr + 28) = vx::mul(x5, -1.0f);
    const float x6 = at<float>(fr + 16);
    const float x7 = at<float>(fr + 20);
    const float x8 = at<float>(fr + 24);
    const float x9 = at<float>(fr + 32);
    const float x10 = at<float>(fr + 36);
    const float x11 = at<float>(fr + 40);
    at<float>(fr) = vx::sub(vx::mul(x7, x11), vx::mul(x10, x8));
    at<float>(fr + 4) = vx::sub(vx::mul(x8, x9), vx::mul(x11, x6));
    at<float>(fr + 8) = vx::sub(vx::mul(x6, x10), vx::mul(x9, x7));
    at<float>(fr + 12) = vx::sub(x1, x1);
    const float x12 = at<float>(fr);
    const float x13 = at<float>(fr + 4);
    const float x14 = at<float>(fr + 8);
    const float x15 = at<float>(fr + 12);
    const float x16 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x12, x12)), vx::mul(1.0f, vx::mul(x13, x13))), vx::mul(1.0f, vx::mul(x14, x14)));
    const float x17 = vx::rsqrt(1.0f, x16);
    at<float>(fr) = vx::mul(x12, x17);
    at<float>(fr + 4) = vx::mul(x13, x17);
    at<float>(fr + 8) = vx::mul(x14, x17);
    at<float>(fr + 12) = x15;
    const float x18 = at<float>(fr + 32);
    const float x19 = at<float>(fr + 36);
    const float x20 = at<float>(fr + 40);
    const float x21 = at<float>(fr);
    const float x22 = at<float>(fr + 4);
    const float x23 = at<float>(fr + 8);
    const float x24 = vx::sub(x16, x16);
    at<float>(fr + 16) = vx::sub(vx::mul(x19, x23), vx::mul(x22, x20));
    at<float>(fr + 20) = vx::sub(vx::mul(x20, x21), vx::mul(x23, x18));
    at<float>(fr + 24) = vx::sub(vx::mul(x18, x22), vx::mul(x21, x19));
    at<float>(fr + 28) = x24;
    const float x25 = GetQuaternionFromMatrix(at<int32_t>(p1 + 316), fr, fr);
    q128 q3 = at<q128>(at<int32_t>(p1 + 316));
    at<q128>(at<int32_t>(p1 + 340)) = q3;
    const int32_t n6 = at<int32_t>(p1 + 356);
    const int32_t n7 = at<int32_t>(p1 + 360);
    vu.hset(2, q3.hi);
    slot::iosCopyMatrix(n7, n6, xd, nd, 0x1162cc0u);
    const int32_t n8 = get_WV_matrix(n2);
    slot::iosCopyMatrix(at<int32_t>(p1 + 356), n8, xd, nd, 0x1162cd4u);
    const uint32_t p2 = at<int32_t>(p1 + 344);
    const uint32_t p3 = at<int32_t>(p1 + 356);
    const float x26 = vx::sub(0.0f, 1.0f);
    const float x27 = vx::mul(at<float>(p3 + 48), x26);
    const float x28 = vx::mul(at<float>(p3 + 52), x26);
    const float x29 = vx::mul(at<float>(p3 + 56), x26);
    const float x30 = vx::sub(x2, x2);
    q128 q4 = at<q128>(p3);
    q128 q5 = at<q128>(p3 + 16);
    q128 q6 = at<q128>(p3 + 32);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
    const uint64_t w4 = q4.lo >> 32 | q5.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q6.lo | w1 << 32;
    const uint64_t w7 = q6.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q6.hi | w2 << 32;
    const uint64_t w9 = q6.hi >> 32 | w2 >> 32 << 32;
    const float x31 = asfloat((uint32_t)w3);
    const float x32 = asfloat((uint32_t)(w3 >> 32));
    const float x33 = asfloat((uint32_t)w6);
    const float x34 = asfloat((uint32_t)(w6 >> 32));
    const float x35 = asfloat((uint32_t)w4);
    const float x36 = asfloat((uint32_t)(w4 >> 32));
    const float x37 = asfloat((uint32_t)w7);
    const float x38 = asfloat((uint32_t)(w7 >> 32));
    const float x39 = asfloat((uint32_t)w5);
    const float x40 = asfloat((uint32_t)(w5 >> 32));
    const float x41 = asfloat((uint32_t)w8);
    const float x42 = asfloat((uint32_t)(w8 >> 32));
    const float x43 = vx::add(vx::add(vx::add(vx::mul(x34, x27), vx::mul(x38, x28)), vx::mul(x42, x29)), vx::mul(1.0f, x30));
    at<float>(p2) = x31;
    at<float>(p2 + 4) = x32;
    at<float>(p2 + 8) = x33;
    at<float>(p2 + 12) = x34;
    at<float>(p2 + 16) = x35;
    at<float>(p2 + 20) = x36;
    at<float>(p2 + 24) = x37;
    at<float>(p2 + 28) = x38;
    at<float>(p2 + 32) = x39;
    at<float>(p2 + 36) = x40;
    at<float>(p2 + 40) = x41;
    at<float>(p2 + 44) = x42;
    at<float>(p2 + 48) = vx::add(vx::add(vx::add(vx::mul(x31, x27), vx::mul(x35, x28)), vx::mul(x39, x29)), vx::mul(0.0f, x30));
    at<float>(p2 + 52) = vx::add(vx::add(vx::add(vx::mul(x32, x27), vx::mul(x36, x28)), vx::mul(x40, x29)), vx::mul(0.0f, x30));
    at<float>(p2 + 56) = vx::add(vx::add(vx::add(vx::mul(x33, x27), vx::mul(x37, x28)), vx::mul(x41, x29)), vx::mul(0.0f, x30));
    at<float>(p2 + 60) = vx::add(vx::sub(x43, x43), 1.0f);
    const int32_t n9 = at<int32_t>(p1 + 348);
    const int32_t n10 = at<int32_t>(p1 + 344);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q4.hi >> 32 | q5.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    slot::iosCopyMatrix(n9, n10, xd, nd, 0x1162d5cu);
    const uint32_t p4 = at<int32_t>(p1 + 364);
    const uint32_t p5 = at<int32_t>(p1 + 360);
    const uint32_t p6 = at<int32_t>(p1 + 344);
    const float x44 = at<float>(p6);
    const float x45 = at<float>(p6 + 4);
    const float x46 = at<float>(p6 + 8);
    const float x47 = at<float>(p6 + 12);
    const float x48 = at<float>(p6 + 16);
    const float x49 = at<float>(p6 + 20);
    const float x50 = at<float>(p6 + 24);
    const float x51 = at<float>(p6 + 28);
    const float x52 = at<float>(p6 + 32);
    const float x53 = at<float>(p6 + 36);
    const float x54 = at<float>(p6 + 40);
    const float x55 = at<float>(p6 + 44);
    const float x56 = at<float>(p6 + 48);
    const float x57 = at<float>(p6 + 52);
    const float x58 = at<float>(p6 + 56);
    const float x59 = at<float>(p6 + 60);
    const float x60 = at<float>(p5);
    const float x61 = at<float>(p5 + 4);
    const float x62 = at<float>(p5 + 8);
    const float x63 = at<float>(p5 + 12);
    const float x64 = at<float>(p5 + 16);
    const float x65 = at<float>(p5 + 20);
    const float x66 = at<float>(p5 + 24);
    const float x67 = at<float>(p5 + 28);
    const float x68 = at<float>(p5 + 32);
    const float x69 = at<float>(p5 + 36);
    const float x70 = at<float>(p5 + 40);
    const float x71 = at<float>(p5 + 44);
    const float x72 = at<float>(p5 + 48);
    const float x73 = at<float>(p5 + 52);
    const float x74 = at<float>(p5 + 56);
    const float x75 = at<float>(p5 + 60);
    const float x76 = vx::add(vx::add(vx::add(vx::mul(x47, x60), vx::mul(x51, x61)), vx::mul(x55, x62)), vx::mul(x59, x63));
    const float x77 = vx::add(vx::add(vx::add(vx::mul(x44, x68), vx::mul(x48, x69)), vx::mul(x52, x70)), vx::mul(x56, x71));
    at<float>(p4) = vx::add(vx::add(vx::add(vx::mul(x44, x60), vx::mul(x48, x61)), vx::mul(x52, x62)), vx::mul(x56, x63));
    at<float>(p4 + 4) = vx::add(vx::add(vx::add(vx::mul(x45, x60), vx::mul(x49, x61)), vx::mul(x53, x62)), vx::mul(x57, x63));
    at<float>(p4 + 8) = vx::add(vx::add(vx::add(vx::mul(x46, x60), vx::mul(x50, x61)), vx::mul(x54, x62)), vx::mul(x58, x63));
    at<float>(p4 + 12) = x76;
    at<float>(p4 + 16) = vx::add(vx::add(vx::add(vx::mul(x44, x64), vx::mul(x48, x65)), vx::mul(x52, x66)), vx::mul(x56, x67));
    at<float>(p4 + 20) = vx::add(vx::add(vx::add(vx::mul(x45, x64), vx::mul(x49, x65)), vx::mul(x53, x66)), vx::mul(x57, x67));
    at<float>(p4 + 24) = vx::add(vx::add(vx::add(vx::mul(x46, x64), vx::mul(x50, x65)), vx::mul(x54, x66)), vx::mul(x58, x67));
    at<float>(p4 + 28) = vx::add(vx::add(vx::add(vx::mul(x47, x64), vx::mul(x51, x65)), vx::mul(x55, x66)), vx::mul(x59, x67));
    at<float>(p4 + 32) = x77;
    at<float>(p4 + 36) = vx::add(vx::add(vx::add(vx::mul(x45, x68), vx::mul(x49, x69)), vx::mul(x53, x70)), vx::mul(x57, x71));
    at<float>(p4 + 40) = vx::add(vx::add(vx::add(vx::mul(x46, x68), vx::mul(x50, x69)), vx::mul(x54, x70)), vx::mul(x58, x71));
    at<float>(p4 + 44) = vx::add(vx::add(vx::add(vx::mul(x47, x68), vx::mul(x51, x69)), vx::mul(x55, x70)), vx::mul(x59, x71));
    at<float>(p4 + 48) = vx::add(vx::add(vx::add(vx::mul(x44, x72), vx::mul(x48, x73)), vx::mul(x52, x74)), vx::mul(x56, x75));
    at<float>(p4 + 52) = vx::add(vx::add(vx::add(vx::mul(x45, x72), vx::mul(x49, x73)), vx::mul(x53, x74)), vx::mul(x57, x75));
    at<float>(p4 + 56) = vx::add(vx::add(vx::add(vx::mul(x46, x72), vx::mul(x50, x73)), vx::mul(x54, x74)), vx::mul(x58, x75));
    at<float>(p4 + 60) = vx::add(vx::add(vx::add(vx::mul(x47, x72), vx::mul(x51, x73)), vx::mul(x55, x74)), vx::mul(x59, x75));
    vu.set(31, x24);
    vu.set(99, x76);
    vu.set(104, x77);
    vu.set(115, x30);
    r_f0 = x25;
    return p6;
}

// set_camera_obj_screen_size (0x1162df0)
void set_camera_obj_screen_size(gptr<S6257> p1, int32_t n1, int32_t n2)
{
    set_screen_size(p1->i32_0250, n1, n2);
}

// update_camera_obj (0x1162e30)
int32_t update_camera_obj(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    create_original_view_matrix((uint32_t)p1 + 528, (uint32_t)p1 + 480, (uint32_t)p1 + 496, (uint32_t)p1 + 512, fr);
    uint32_t nd{};
    float xd{};
    slot::update_clip_screen(p1->i32_0250, fr, xd, nd, 0x1162e5cu);
    update_transform_matrix_set(p1->p_0254, p1, p1->i32_0250);
    float x1{};
    const int32_t n1 = manager_sub_01162BC0(p1, sp, x1);
    r_f0 = x1;
    return n1;
}

// set_camera_direction (0x1162e90)
void set_camera_direction(gptr<S1105> p1, gptr<S6270> p2)
{
    const float x1 = p2->f32_0000;
    const float x2 = p2->f32_0004;
    const float x3 = p2->f32_0008;
    const float x4 = p2->f32_000c;
    const float x5 = vx::rsqrt(1.0f, vx::add(vx::add(vx::mul(1.0f, vx::mul(x1, x1)), vx::mul(1.0f, vx::mul(x2, x2))), vx::mul(1.0f, vx::mul(x3, x3))));
    p1->f32_01f0 = vx::mul(x1, x5);
    p1->f32_01f4 = vx::mul(x2, x5);
    p1->f32_01f8 = vx::mul(x3, x5);
    p1->f32_01fc = x4;
}

// set_camera_up_direction (0x1162ec0)
void set_camera_up_direction(gptr<S1105> p1, gptr<S1105> p2)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = p2->f32_0000;
    const float x2 = p2->f32_0004;
    const float x3 = p2->f32_0008;
    const float x4 = p2->f32_000c;
    const float x5 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x1, x1)), vx::mul(1.0f, vx::mul(x2, x2))), vx::mul(1.0f, vx::mul(x3, x3)));
    const float x6 = vx::rsqrt(1.0f, x5);
    p1->f32_0200 = vx::mul(x1, x6);
    p1->f32_0204 = vx::mul(x2, x6);
    p1->f32_0208 = vx::mul(x3, x6);
    p1->f32_020c = x4;
    vu.set(31, x5);
}

// create_original_view_matrix (0x1162f20)
void create_original_view_matrix(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    iosSetCameraMatrix(n1, n2, n3, n4, sp);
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
int32_t manager_sub_01162F78(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n1 = dynamic_cast_to_camera_obj(p1);
    if (n1 == 0)
        return n1;
    tick(8);
    isysFlushISYSLetterObj(n1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    check_free_clip_screen(n1 + 592, 0, 0, 0, 0, 0, 0, 0, 0.0f, fr);
    return check_free_transform_matrix_set(n1 + 596, 0, 0, 0, 0, 0, 0, 0, sp);
}

// manager_sub_01162FD8 (0x1162fd8)
int32_t manager_sub_01162FD8(gptr<S5525> p1, gptr<S2578> p2, gptr<S6289> p3, gptr<S6289> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    const uint32_t fr = sp - 96;
    int32_t n1{}, n2{}, n3{}, n4{};
    gptr<S9885> p5{};
    q128 q1{}, q2{};
    uint64_t w2{}, w3{};
    float x4{}, x5{}, x6{}, x7{};
    gptr<S5526> p6{};
    n1 = is_have_region_camera_region(p3, fr);
    if (n1 != 1)
        n2 = 0;
    else
    {
        p5 = p3->p_0014;
        if (p4 == 0)
        {
            q1 = p2->q_0090;
            w2 = q1.lo;
            w1 = q1.hi;
        }
        else
        {
            if (!(p3->i32_0010 != p4->i32_0010))
            {
                at<float>(fr + 32) = p5->f32_0014;
                at<float>(fr + 36) = p5->f32_0014;
                x4 = p5->f32_0014;
                at<int32_t>(fr + 44) = 0;
                at<float>(fr + 40) = x4;
                w3 = at<uint64_t>(fr + 40);
                at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
                at<uint64_t>(fr + 24) = w3;
                x3 = p2->f32_009c;
                x1 = vx::add(p2->f32_0094, at<float>(fr + 20));
                x2 = vx::add(p2->f32_0098, at<float>(fr + 24));
                at<float>(fr) = vx::add(p2->f32_0090, at<float>(fr + 16));
                at<float>(fr + 4) = x1;
                at<float>(fr + 8) = x2;
                at<float>(fr + 12) = x3;
                n3 = p3->i32_0004;
                goto L_1163084;
            }
            q2 = p2->q_0090;
            w2 = q2.lo;
            w1 = q2.hi;
        }
        at<q128>(fr) = q128{w2, w1};
        n3 = p3->i32_0004;
L_1163084:;
        if (n3 == 40)
        {
            n4 = 3;
            p6 = p2->p_0134;
            x5 = at<float>(fr);
            x6 = at<float>(fr + 4);
        }
        else if (n3 >= 41)
        {
            if (n3 == 41)
            {
                n4 = 2;
                p6 = p2->p_0134;
                x5 = 2.0f;
                x6 = at<float>(fr);
                x7 = at<float>(fr + 4);
                goto L_1163140;
            }
            if (n3 != 42)
            {
                n2 = 0;
                goto L_1163150;
            }
            p6 = p2->p_0134;
            n4 = 1;
            x5 = at<float>(fr);
            x6 = at<float>(fr + 4);
        }
        else
        {
            if (n3 != 39)
            {
                n2 = 0;
                goto L_1163150;
            }
            p6 = p2->p_0134;
            n4 = 0;
            x5 = at<float>(fr);
            x6 = at<float>(fr + 4);
        }
        x7 = at<float>(fr + 8);
L_1163140:;
        vu.hset(2, w1);
        vu.set(21, x1);
        vu.set(22, x2);
        vu.set(23, x3);
        n2 = IsInsideOfRegion(n4, p1, p6, (uint32_t)p3 + 32, x5, x6, x7, fr);
        x1 = vu.get(21);
        x2 = vu.get(22);
        x3 = vu.get(23);
        w1 = vu.hget(2);
    }
L_1163150:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.hset(2, w1);
    return n2;
}

// disp_camera_region (0x1163170)
float disp_camera_region(gptr<S6289> p1, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 224;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n16{}, n14{}, n11{}, n12{}, n13{}, n15{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x32{}, x31{}, x29{}, x30{}, x33{}, xd{}, x34{}, x35{};
    uint32_t nd{}, p2{}, p4{}, p5{}, p6{};
    q128 q1{}, q2{}, q3{};
    uint64_t w2{}, w3{};
    gptr<S9885> p3{};
    tick(8);
    n3 = is_have_region_camera_region(p1, fr);
    if (n3 != 1)
    {
        vu.hset(2, w1);
        return x2;
    }
    n4 = p1->i32_0010;
    at<int32_t>(fr) = 0;
    at<float>(fr + 4) = 1.0f;
    at<float>(fr + 8) = 1.0f;
    at<float>(fr + 12) = x1;
    at<float>(fr + 16) = 1.0f;
    at<float>(fr + 20) = 0.19999999f;
    at<float>(fr + 24) = 0.19999999f;
    at<float>(fr + 28) = x1;
    at<float>(fr + 36) = 1.0f;
    at<float>(fr + 40) = 0.19999999f;
    at<float>(fr + 44) = x1;
    at<float>(fr + 32) = 0.19999999f;
    p2 = slot::GetLayoutClass(n4, fr, x2, nd, 0x1163210u);
    x3 = p1->f32_0020;
    x4 = p1->f32_0024;
    x5 = p1->f32_0028;
    x6 = p1->f32_002c;
    x7 = vx::mul(x3, x3);
    x8 = vx::mul(x4, x4);
    x9 = vx::mul(x5, x5);
    x10 = vx::mul(x4, x3);
    x11 = vx::mul(x5, x4);
    x12 = vx::mul(x6, x5);
    x13 = vx::mul(x3, x6);
    x14 = vx::mul(x5, x3);
    x15 = vx::mul(x6, x4);
    x16 = vx::mul(x3, x5);
    x17 = vx::mul(x4, x6);
    x18 = vx::sub(1.0f, 1.0f);
    x19 = vx::add(1.0f, 1.0f);
    x20 = vx::mul(vx::sub(x14, x15), x19);
    x21 = vx::mul(vx::add(x11, x13), x19);
    x22 = vx::add(vx::mul(vx::sub(vx::sub(0.0f, x7), x8), x19), 1.0f);
    at<float>(fr + 48) = x20;
    at<float>(fr + 52) = x21;
    at<float>(fr + 56) = x22;
    at<float>(fr + 60) = x18;
    n5 = n2 >= 3 ? 2 : n2;
    if (n5 > 0)
    {
        n6 = 0;
        for (;;)
        {
            tick(32);
            if (n6 != 0)
            {
                q1 = at<q128>(fr + 16);
                w2 = q1.lo;
                w1 = q1.hi;
            }
            else
            {
                q2 = at<q128>(fr);
                w2 = q2.lo;
                w1 = q2.hi;
            }
            at<q128>(fr + 64) = q128{w2, w1};
            if (n6 != 0)
            {
                p3 = p1->p_0014;
                at<float>(fr + 112) = p3->f32_0014;
                at<float>(fr + 116) = p3->f32_0014;
                x2 = p3->f32_0014;
                at<int32_t>(fr + 124) = 0;
                at<float>(fr + 120) = x2;
                w3 = at<uint64_t>(fr + 120);
                at<uint64_t>(fr + 96) = at<uint64_t>(fr + 112);
                at<uint64_t>(fr + 104) = w3;
                p4 = p2 + 144;
                x19 = at<float>(p4 + 12);
                p5 = fr + 96;
                x20 = at<float>(p5);
                x21 = at<float>(p5 + 4);
                x22 = at<float>(p5 + 8);
                x18 = at<float>(p5 + 12);
                x7 = vx::add(at<float>(p4), x20);
                x8 = vx::add(at<float>(p4 + 4), x21);
                x9 = vx::add(at<float>(p4 + 8), x22);
                p6 = fr + 80;
                at<float>(p6) = x7;
                at<float>(p6 + 4) = x8;
                at<float>(p6 + 8) = x9;
                at<float>(p6 + 12) = x19;
            }
            else
            {
                q3 = at<q128>(p2 + 144);
                at<q128>(fr + 80) = q3;
                w1 = q3.hi;
            }
            n7 = p1->i32_0004;
            if (n7 == 40)
            {
                n8 = 3;
                n9 = at<int32_t>(p2 + 308);
                x23 = at<float>(fr + 80);
                x24 = at<float>(fr + 84);
                x25 = at<float>(fr + 88);
            }
            else if (n7 >= 41)
            {
                if (n7 != 41)
                {
                    if (n7 == 42)
                    {
                        n10 = at<int32_t>(p2 + 308);
                        x26 = at<float>(fr + 80);
                        x27 = at<float>(fr + 84);
                        x28 = at<float>(fr + 88);
                        vu.hset(2, w1);
                        vu.set(16, x3);
                        vu.set(17, x4);
                        vu.set(18, x5);
                        vu.set(19, x6);
                        vu.set(20, x7);
                        vu.set(21, x8);
                        vu.set(22, x9);
                        vu.set(23, x19);
                        vu.set(24, x20);
                        vu.set(25, x21);
                        vu.set(26, x22);
                        vu.set(27, x18);
                        vu.set(28, x10);
                        vu.set(29, x11);
                        vu.set(30, x12);
                        vu.set(31, x13);
                        vu.set(32, x14);
                        vu.set(33, x15);
                        vu.set(34, x16);
                        vu.set(35, x17);
                        tick(8);
                        x2 = DEBUG_disp_region_object(1, n10, (uint32_t)p1 + 32, fr + 64, n1, x26, x27, x28, x29, x30, x31, x32, x33, fr);
                        x3 = vu.get(16);
                        x4 = vu.get(17);
                        x5 = vu.get(18);
                        x6 = vu.get(19);
                        x7 = vu.get(20);
                        x8 = vu.get(21);
                        x9 = vu.get(22);
                        x19 = vu.get(23);
                        x20 = vu.get(24);
                        x21 = vu.get(25);
                        x22 = vu.get(26);
                        x18 = vu.get(27);
                        x10 = vu.get(28);
                        x11 = vu.get(29);
                        x12 = vu.get(30);
                        x13 = vu.get(31);
                        x14 = vu.get(32);
                        x15 = vu.get(33);
                        x16 = vu.get(34);
                        x17 = vu.get(35);
                        w1 = vu.hget(2);
                        goto L_11633b4;
                    }
                    goto L_11633b4;
                }
                n8 = 2;
                n9 = at<int32_t>(p2 + 308);
                x23 = 2.0f;
                x24 = at<float>(fr + 80);
                x25 = at<float>(fr + 84);
            }
            else
            {
                if (n7 != 39)
                    goto L_11633b4;
                n9 = at<int32_t>(p2 + 308);
                n8 = 0;
                x23 = at<float>(fr + 80);
                x24 = at<float>(fr + 84);
                x25 = at<float>(fr + 88);
            }
            vu.hset(2, w1);
            vu.set(16, x3);
            vu.set(17, x4);
            vu.set(18, x5);
            vu.set(19, x6);
            vu.set(20, x7);
            vu.set(21, x8);
            vu.set(22, x9);
            vu.set(23, x19);
            vu.set(24, x20);
            vu.set(25, x21);
            vu.set(26, x22);
            vu.set(27, x18);
            vu.set(28, x10);
            vu.set(29, x11);
            vu.set(30, x12);
            vu.set(31, x13);
            vu.set(32, x14);
            vu.set(33, x15);
            vu.set(34, x16);
            vu.set(35, x17);
            tick(8);
            x2 = DEBUG_disp_region_object(n8, n9, (uint32_t)p1 + 32, fr + 64, n1, x23, x24, x25, x29, x30, x31, x32, x33, fr);
            x3 = vu.get(16);
            x4 = vu.get(17);
            x5 = vu.get(18);
            x6 = vu.get(19);
            x7 = vu.get(20);
            x8 = vu.get(21);
            x9 = vu.get(22);
            x19 = vu.get(23);
            x20 = vu.get(24);
            x21 = vu.get(25);
            x22 = vu.get(26);
            x18 = vu.get(27);
            x10 = vu.get(28);
            x11 = vu.get(29);
            x12 = vu.get(30);
            x13 = vu.get(31);
            x14 = vu.get(32);
            x15 = vu.get(33);
            x16 = vu.get(34);
            x17 = vu.get(35);
            w1 = vu.hget(2);
L_11633b4:;
            if (n6 + 1 >= n5)
                break;
            n6 += 1;
        }
    }
    if (n5 <= 0)
    {
        vu.hset(2, w1);
        return x2;
    }
    n16 = at<int32_t>(p2 + 308);
    vu.set(16, x3);
    vu.set(17, x4);
    vu.set(18, x5);
    vu.set(19, x6);
    vu.set(20, x7);
    vu.set(21, x8);
    vu.set(22, x9);
    vu.set(23, x19);
    vu.set(24, x20);
    vu.set(25, x21);
    vu.set(26, x22);
    vu.set(27, x18);
    vu.set(28, x10);
    vu.set(29, x11);
    vu.set(30, x12);
    vu.set(31, x13);
    vu.set(32, x14);
    vu.set(33, x15);
    vu.set(34, x16);
    vu.set(35, x17);
    vu.hset(2, w1);
    slot::dyn(linkjal<0x11633e0u>(), n16, fr + 32, n1, n11, n12, n13, n14, n15, 0.29999998f, x34, x35, x29, x30, x31, x32, x33, fr, xd, 0x11633e8u);
    slot::dyn(linkjal<0x1163408u>(), at<int32_t>(p2 + 308), fr + 48, fr + 32, n1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 1.0f, 0.5f, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x2, 0x1163410u);
    w1 = vu.hget(2);
    vu.hset(2, w1);
    return x2;
}

// constructor_camera_region (0x1163448)
int32_t constructor_camera_region(gptr<S6294> p1)
{
    p1->i32_0000 = -1;
    p1->i32_0004 = 0;
    p1->u64_0008 = 0ull;
    p1->i32_0010 = 0;
    p1->i32_0014 = 0;
    p1->f32_0020 = 0.0f;
    p1->f32_0024 = 0.0f;
    p1->f32_0028 = 0.0f;
    p1->f32_002c = 1.0f;
    return -1;
}

// create_and_init_camera_region (0x1163470)
int32_t create_and_init_camera_region(int32_t n1, int32_t n2, uint64_t w1, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const int32_t n8 = slot::iosMallocAlign(n5, 48, 16, n3, n4, n5, n6, n7, fr, x2, nd, 0x11634b4u);
    tick(8);
    manager_sub_01163958(n8, n1, n2, w1, n3, n4);
    r_f0 = x2;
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

// doit_camera_region (0x1163538)
uint64_t doit_camera_region(gptr<S6289> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0010, fr, xd, nd, 0x116355cu);
    q128 q1 = at<q128>(at<int32_t>(p2 + 316));
    p1->q_0020 = q1;
    uint64_t w1{};
    if (n1 == 0)
    {
        w1 = q1.lo;
        vu.hset(2, q1.hi);
        return w1;
    }
    vu.hset(2, q1.hi);
    const int32_t n2 = is_parent_obj_boss_camera_region(p1);
    if (n2 != 1)
    {
        w1 = sx64(n2);
        vu.hset(2, q1.hi);
        return w1;
    }
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1163590u);
    at<int32_t>(p2 + 428) = at<int32_t>(p3 + 428);
    const gptr<S9885> p4 = p1->p_0014;
    if (p4->i32_0008 != 2)
    {
        w1 = sx64(p4);
        vu.hset(2, q1.hi);
        return w1;
    }
    slot::DivQuaternion(fr, (uint32_t)p1 + 32, at<int32_t>(p3 + 316), fr, xd, nd, 0x11635c0u);
    const uint32_t p5 = slot::GetCharacterClass(n1, xd, nd, 0x11635c8u);
    const float x1 = fin(at<float>(p5 + 1136));
    const float x2 = fin(at<float>(p5 + 1140));
    const float x3 = fin(at<float>(p5 + 1144));
    const float x4 = fin(at<float>(p5 + 1148));
    const float x5 = fin(at<float>(fr));
    const float x6 = fin(at<float>(fr + 4));
    const float x7 = fin(at<float>(fr + 8));
    const float x8 = fin(at<float>(fr + 12));
    p1->f32_0020 = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    p1->f32_0024 = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    p1->f32_0028 = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    p1->f32_002c = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    w1 = sx64(p5 + 1136);
    vu.hset(2, q1.hi);
    return w1;
}

// is_clear_camera_region_condition (0x1163618)
int32_t is_clear_camera_region_condition(gptr<S5525> p1, gptr<S6289> p2, gptr<S6289> p3, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{};
    float xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    n3 = slot::GetLayoutClass(p2->i32_0010, fr, xd, nd, 0x116365cu);
    n4 = is_parent_obj_boss_camera_region(p2);
    if (n4 == 0 || n2 == 1)
    {
        n5 = manager_sub_01162FD8(p1, n3, p2, p3, fr);
        x1 = vu.get(21);
        x2 = vu.get(22);
        x3 = vu.get(23);
        w1 = vu.hget(2);
        if (n5 != 1)
            n6 = 0;
        else
        {
            n7 = p2->p_0014->i32_000c;
            if (n7 != 10000)
            {
                if (n7 != 10001)
                {
                    n6 = 0;
                    goto L_1163728;
                }
                n8 = GetLayoutParentObj(n3);
                if (n8 == 0)
                {
                    n6 = 0;
                    goto L_1163724;
                }
                p4 = slot::GetLayoutClass(n8, fr, xd, nd, 0x11636ccu);
                p5 = at<int32_t>(p4 + 308);
                x4 = at<float>(p5 + 4);
                x5 = at<float>(p5 + 8);
                x6 = at<float>(p5 + 12);
                x7 = p1->f32_0004;
                x8 = p1->f32_0008;
                p6 = fr;
                at<float>(p6) = vx::sub(at<float>(p5), p1->f32_0000);
                at<float>(p6 + 4) = vx::sub(x4, x7);
                at<float>(p6 + 8) = vx::sub(x5, x8);
                at<float>(p6 + 12) = x6;
                n9 = slot::get_camera_direction(n1, xd, nd, 0x11636e8u);
                p7 = fr;
                x1 = at<float>(p7 + 4);
                x2 = at<float>(p7 + 8);
                x3 = at<float>(p7 + 12);
                x9 = vx::add(0.0f, 1.0f);
                x10 = vx::mul(x1, at<float>(n9 + 4));
                x11 = vx::mul(x2, at<float>(n9 + 8));
                w1 = (uint64_t)(uint32_t)asint(x11) | sx64(asint(at<float>(n9 + 12))) << 32;
                if (!xle(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(at<float>(p7), at<float>(n9))), vx::mul(x9, x10)), vx::mul(x9, x11))) | 0)), 0.0f))
                {
                    n6 = 0;
                    goto L_1163728;
                }
            }
            n6 = 1;
        }
L_1163724:;
    }
    else
        n6 = 0;
L_1163728:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.hset(2, w1);
    return n6;
}

// is_have_region_camera_region (0x11638b8)
int32_t is_have_region_camera_region(gptr<S6289> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1 == 0 || p1->p_0014 == 0 ? 0 : 1;
    const int32_t n2 = n1 == 0 ? int32_t(-1) : int32_t(p1->i32_0000);
    int32_t n3{};
    if (n2 != 0)
    {
        n3 = 0;
        vu.hset(3, w1);
        return n3;
    }
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0010, fr, xd, nd, 0x11638f0u);
    q128 q1 = at<q128>(p2 + 144);
    at<q128>(fr) = q1;
    if (xlt(at<float>(fr), 0.0f))
        at<float>(fr) = 0.0f;
    if (xlt(at<float>(fr + 4), 0.0f))
        at<float>(fr + 4) = 0.0f;
    if (xlt(at<float>(fr + 8), 0.0f))
        at<float>(fr + 8) = 0.0f;
    vu.hset(3, q1.hi);
    const int32_t n4 = GAMEUTIL_is_nearly_equal_zero3D(fr, 0.0009999999f, xd);
    if (n4 != 0)
    {
        w1 = q1.hi;
        n3 = 0;
        vu.hset(3, w1);
        return n3;
    }
    w1 = q1.hi;
    n3 = 1;
    vu.hset(3, w1);
    return n3;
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
                const int32_t n16 = create_and_init_camera_region(1, 0, at<uint64_t>(p2 - 8), n11, n15, g::a_001e0c88, p3, 0, 0.0f, fr, xd);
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

// is_this_camera_region_alive (0x1163ad8)
int32_t is_this_camera_region_alive(gptr<S6289> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n14{}, n15{}, n16{};
    uint32_t p2{}, n12{}, n13{};
    if (p1 != 0)
    {
        n2 = 19052432;
        n3 = 0;
        for (;;)
        {
            if ((uint32_t)p1 == at<int32_t>(n2))
            {
                n4 = p1;
                break;
            }
            if (n3 + 1 >= 50)
            {
                n5 = g::i32_0118fe54;
                if (n5 > 0)
                {
                    p2 = g::i32_0118fe58;
                    n6 = at<int32_t>(p2);
                    n7 = 0;
                    for (;;)
                    {
                        if ((uint32_t)p1 == n6)
                            return p1;
                        if (n7 + 1 >= n5)
                            break;
                        n6 = at<int32_t>(p2 + 4);
                        p2 += 4;
                        n7 += 1;
                    }
                }
                if (n1 == -1)
                    goto L_1163c24;
                n2 = 19052432;
                n9 = 0;
                for (;;)
                {
                    n10 = get_manage_object_id_camera_region(at<int32_t>(n2));
                    if (n1 == n10)
                    {
                        n4 = at<int32_t>(n2);
                        goto L_1163ba4;
                    }
                    if (n9 + 1 >= 50)
                        break;
                    n2 += 4;
                    n9 += 1;
                }
                if (g::i32_0118fe54 <= 0)
                    goto L_1163c24;
                n11 = 0;
                n12 = g::i32_0118fe58;
                for (;;)
                {
                    n13 = n11 << 2;
                    n14 = get_manage_object_id_camera_region(at<int32_t>(n13 + n12));
                    if (n1 == n14)
                        break;
                    n15 = g::i32_0118fe54;
                    if (n11 + 1 >= n15)
                        goto L_1163c24;
                    n11 += 1;
                    n12 = at<int32_t>(g::a_0118fe58);
                }
                return at<int32_t>(n13 + at<int32_t>(g::a_0118fe58));
            }
            n2 += 4;
            n3 += 1;
        }
L_1163ba4:;
        n16 = is_have_region_camera_region(n4, fr);
        if (n16 != 1)
            return 0;
        return at<int32_t>(n2);
    }
L_1163c24:;
    return 0;
}

// init_camera_region_manager (0x1163c48)
void init_camera_region_manager()
{
    lib::memset(19052432, 0, 200);
}

// doit_camera_region_manager (0x1163c70)
uint64_t doit_camera_region_manager(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2 = 19052432;
    int32_t n3 = g::i32_0122b790;
    int32_t n4 = 49;
    for (;;)
    {
        const uint64_t w1 = n3 == 0 ? sx64(n3) : doit_camera_region(n3, n1, fr);
        if (n4 - 1 < 0)
            return w1;
        n3 = at<int32_t>(n2 + 4);
        n2 += 4;
        n4 -= 1;
    }
}

// get_camera_region_resource_id_by_name (0x1163ce0)
int32_t get_camera_region_resource_id_by_name(gptr<S6324> p1, int32_t n1)
{
    if (p1 != 0)
    {
        uint32_t n2 = p1->i32_0000;
        const int32_t n3 = n2 & 0x3ffffu;
        const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
        int32_t n4{};
        if (p2 == 0)
            n4 = 0;
        else
            n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
        int32_t n5 = 0;
        int32_t n6 = n4;
        for (;;)
        {
            const int32_t n7 = n2 & 0x3ffffu;
            const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n7));
            const int32_t n8 = g::i32_001e0ed4;
            int32_t n9{};
            if (p3 == 0)
                n9 = 0;
            else
                n9 = p3 == n8 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
            if (n5 >= n9)
                break;
            const int32_t n10 = lib::strcmp(at<int32_t>(n4), n1);
            if (n10 == 0)
                return n6;
            n2 = p1->i32_0000;
            n5 += 1;
            n4 += 40;
            n6 += 40;
        }
    }
    return 0;
}

// add_object_animation_camera_region (0x1163e08)
int32_t add_object_animation_camera_region(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n6{}, n7{}, n8{};
    float xd{};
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
        n8 = create_and_init_camera_region(0, n3, 0ull, n1, n2, g::a_001e0c88, n4, n5, x1, fr, xd);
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

// get_apply_camera_region (0x1163ef0)
int32_t get_apply_camera_region(int32_t n1, int32_t n2, uint64_t w1, gptr<S6289> p1, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 128;
    float x5 = g::f32_01196af8;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1163f50u);
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    at<q128>(fr) = q1;
    vu.hset(2, q1.hi);
    const uint32_t p3 = manager_sub_011641E0(n2, w1);
    int32_t n5 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(at<int32_t>(p3 + 20) + 16));
    int32_t n6 = 19052432;
    uint64_t w2 = q1.hi;
    int32_t n7 = 49;
    int32_t n8 = p3;
    for (;;)
    {
        const uint32_t p4 = at<int32_t>(n6);
        if (p4 != 0)
        {
            const int32_t n9 = at<int32_t>(p4 + 16);
            vu.hset(2, w2);
            const uint32_t p5 = slot::GetLayoutClass(n9, fr, xd, nd, 0x1163facu);
            const uint32_t p6 = at<int32_t>(p4 + 20);
            const int32_t n10 = at<int32_t>(p6 + 16);
            if (n10 >= n5)
            {
                const uint32_t p7 = at<int32_t>(p5 + 308);
                const uint32_t p8 = fr;
                x1 = at<float>(p8 + 4);
                x2 = at<float>(p8 + 8);
                x3 = at<float>(p8 + 12);
                const float x6 = vx::sub(at<float>(p8), at<float>(p7));
                const float x7 = vx::sub(x1, at<float>(p7 + 4));
                const float x8 = vx::sub(x2, at<float>(p7 + 8));
                x4 = vx::sub(x3, at<float>(p7 + 12));
                const float x9 = vx::mul(x7, x7);
                const float x10 = vx::mul(x8, x8);
                w2 = (uint64_t)(uint32_t)asint(x10) | sx64(asint(x4)) << 32;
                float x11 = asfloat((uint32_t)(asint(vx::add(vx::add(vx::mul(x6, x6), x9), x10)) | 0));
                if (p4 == (uint32_t)p1)
                {
                    x11 = xsub(x11, 1.0f);
                    if (xlt(x11, 0.0f))
                        x11 = 0.0f;
                }
                if (n5 < n10 || xlt(x11, x5))
                {
                    vu.hset(2, w2);
                    vu.set(21, x1);
                    vu.set(22, x2);
                    vu.set(23, x3);
                    vu.set(31, x4);
                    const int32_t n11 = is_clear_camera_region_condition(fr, p4, p1, n3, n4, fr);
                    x1 = vu.get(21);
                    x2 = vu.get(22);
                    x3 = vu.get(23);
                    x4 = vu.get(31);
                    w2 = vu.hget(2);
                    if (n11 == 1)
                    {
                        n5 = at<int32_t>(p6 + 16);
                        x5 = x11;
                        n8 = p4;
                    }
                }
            }
        }
        if (n7 - 1 < 0)
            break;
        n6 += 4;
        n7 -= 1;
    }
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.hset(2, w2);
    return n8;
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

// get_cur_total_object_animation_camera_region (0x1164188)
int32_t get_cur_total_object_animation_camera_region()
{
    int32_t n1 = 19052432;
    int32_t n2 = 0;
    int32_t n3 = 49;
    for (;;)
    {
        const int32_t n4 = at<int32_t>(n1) != 0 ? n2 + 1 : n2;
        if (n3 - 1 < 0)
            return n4;
        n1 += 4;
        n2 = n4;
        n3 -= 1;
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

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::manager_sub_0115FA50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fa50u); float r1; e.si(2, nb::manager_sub_0115FA50(e.i(4), e.i(5), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0115FA50_0x115fa50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115FA50(m, c, r); }
void lift_d1::manager_sub_0115FA90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fa90u); float r1; e.si(2, nb::manager_sub_0115FA90(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0115FA90_0x115fa90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115FA90(m, c, r); }
void lift_d1::manager_sub_0115FB30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fb30u); float r1; e.si(2, nb::manager_sub_0115FB30(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0115FB30_0x115fb30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115FB30(m, c, r); }
void lift_d1::manager_sub_0115FC20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fc20u); float r1; e.si(2, nb::manager_sub_0115FC20(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0115FC20_0x115fc20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0115FC20(m, c, r); }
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
void a6ad::toggleDebPcWinWindow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11601c0u); nb::toggleDebPcWinWindow(); }
void toggleDebPcWinWindow_0x11601c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::toggleDebPcWinWindow(m, c, r); }
void lift_d1::manager_sub_011601C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11601c8u); float r1; e.si(2, nb::manager_sub_011601C8(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_011601C8_0x11601c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011601C8(m, c, r); }
void lift_d1::update_camera_context(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160570u); e.sf(0, nb::update_camera_context(e.i(4), e.i(5), e.i(29))); }
void update_camera_context_0x1160570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::update_camera_context(m, c, r); }
void lift_d1::GetScreenRadius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160b00u); float r1; e.si(2, nb::GetScreenRadius(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetScreenRadius_0x1160b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScreenRadius(m, c, r); }
void lift_d1::SetVSMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160c20u); float r1; e.si(2, nb::SetVSMatrix(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SetVSMatrix_0x1160c20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetVSMatrix(m, c, r); }
void a6ad::SetDefaultViewContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160c58u); e.sf(0, nb::SetDefaultViewContext(e.i(4), e.i(5), e.i(6))); }
void SetDefaultViewContext_0x1160c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetDefaultViewContext(m, c, r); }
void a6ad::SetViewContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160cc8u); e.sf(0, nb::SetViewContext(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void SetViewContext_0x1160cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetViewContext(m, c, r); }
void create_camera_context_0x1160d08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160d08u); float r1; e.si(2, nb::create_camera_context(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void release_camera_context_0x1160d48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160d48u); float r1; e.si(2, nb::release_camera_context(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::constructor_camera_context(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160d70u); e.sf(0, nb::constructor_camera_context(e.i(4))); }
void constructor_camera_context_0x1160d70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_camera_context(m, c, r); }
void lift_d1::push_camera_context(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160ec0u); nb::push_camera_context(e.i(4), e.i(29)); }
void push_camera_context_0x1160ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::push_camera_context(m, c, r); }
void a7ad::pop_camera_context(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160f18u); e.si(2, nb::pop_camera_context(e.i(29))); }
void pop_camera_context_0x1160f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::pop_camera_context(m, c, r); }
void lift_d1::manager_sub_01161130(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161130u); e.sf(0, nb::manager_sub_01161130(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01161130_0x1161130(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01161130(m, c, r); }
void manager_sub_01161390_0x1161390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161390u); e.sf(0, nb::manager_sub_01161390(e.i(4), e.f(0), e.i(29))); }
void lift_d1::get_blend_sub_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161558u); float r1; e.si(2, nb::get_blend_sub_camera_lws_animation(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void get_blend_sub_camera_lws_animation_0x1161558(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_blend_sub_camera_lws_animation(m, c, r); }
void lift_d1::boot_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161858u); e.si(2, nb::boot_camera_lws_animation(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(10), e.i(11), e.f(12), e.i(29))); }
void boot_camera_lws_animation_0x1161858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::boot_camera_lws_animation(m, c, r); }
void disp_camera_lws_animation_debug_info_0x1161a08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161a08u); float r1; e.si(2, nb::disp_camera_lws_animation_debug_info(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::constructor_camera_lws_anime_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161c08u); nb::constructor_camera_lws_anime_data(e.i(4)); }
void constructor_camera_lws_anime_data_0x1161c08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_camera_lws_anime_data(m, c, r); }
void lift_d1::get_camera_lws_animation_param(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161c80u); e.si(2, nb::get_camera_lws_animation_param(e.i(4))); }
void get_camera_lws_animation_param_0x1161c80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_lws_animation_param(m, c, r); }
void a6ad::is_camera_lws_animation_using(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161c88u); e.si(2, nb::is_camera_lws_animation_using(e.i(4))); }
void is_camera_lws_animation_using_0x1161c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_camera_lws_animation_using(m, c, r); }
void lift_d1::get_camera_lws_animation_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161c98u); e.si(2, nb::get_camera_lws_animation_data(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void get_camera_lws_animation_data_0x1161c98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_lws_animation_data(m, c, r); }
void get_interest_type_camera_lws_animation_data_0x1161e18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161e18u); float r1; e.si(2, nb::get_interest_type_camera_lws_animation_data(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void a6ad::get_motion_data_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161f50u); e.si(2, nb::get_motion_data_camera_lws_animation(e.i(4))); }
void get_motion_data_camera_lws_animation_0x1161f50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_motion_data_camera_lws_animation(m, c, r); }
void a6ad::get_animation_class_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161f68u); e.si(2, nb::get_animation_class_camera_lws_animation(e.i(4))); }
void get_animation_class_camera_lws_animation_0x1161f68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_animation_class_camera_lws_animation(m, c, r); }
void lift_d1::get_boot_obj_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161f70u); e.si(2, nb::get_boot_obj_camera_lws_animation(e.i(4))); }
void get_boot_obj_camera_lws_animation_0x1161f70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_boot_obj_camera_lws_animation(m, c, r); }
void lift_d1::is_loop_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161f78u); e.si(2, nb::is_loop_camera_lws_animation(e.i(4))); }
void is_loop_camera_lws_animation_0x1161f78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_loop_camera_lws_animation(m, c, r); }
void a6ad::is_main_type_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161f88u); e.si(2, nb::is_main_type_camera_lws_animation(e.i(4))); }
void is_main_type_camera_lws_animation_0x1161f88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_main_type_camera_lws_animation(m, c, r); }
void lift_d1::is_sub_type_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161fa0u); e.si(2, nb::is_sub_type_camera_lws_animation(e.i(4))); }
void is_sub_type_camera_lws_animation_0x1161fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_sub_type_camera_lws_animation(m, c, r); }
void a6ad::is_interest_type_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161fb8u); e.si(2, nb::is_interest_type_camera_lws_animation(e.i(4))); }
void is_interest_type_camera_lws_animation_0x1161fb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_interest_type_camera_lws_animation(m, c, r); }
void a6ad::is_fixed_point_type_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161fd0u); e.si(2, nb::is_fixed_point_type_camera_lws_animation(e.i(4))); }
void is_fixed_point_type_camera_lws_animation_0x1161fd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_fixed_point_type_camera_lws_animation(m, c, r); }
void lift_d1::is_main_type_camera_lws_animation_update(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161fe8u); e.si(2, nb::is_main_type_camera_lws_animation_update()); }
void is_main_type_camera_lws_animation_update_0x1161fe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_main_type_camera_lws_animation_update(m, c, r); }
void lift_d1::reset_main_type_camera_lws_animation_update_flag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162018u); nb::reset_main_type_camera_lws_animation_update_flag(); }
void reset_main_type_camera_lws_animation_update_flag_0x1162018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::reset_main_type_camera_lws_animation_update_flag(m, c, r); }
void lift_d1::get_camera_lws_animation_parameter_by_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162028u); e.si(2, nb::get_camera_lws_animation_parameter_by_name(e.i(4), e.i(5))); }
void get_camera_lws_animation_parameter_by_name_0x1162028(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_lws_animation_parameter_by_name(m, c, r); }
void lift_d1::is_same_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162150u); e.si(2, nb::is_same_camera_lws_animation(e.i(4), e.i(5))); }
void is_same_camera_lws_animation_0x1162150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_same_camera_lws_animation(m, c, r); }
void lift_d1::get_main_type_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162190u); e.si(2, nb::get_main_type_camera_lws_animation()); }
void get_main_type_camera_lws_animation_0x1162190(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_main_type_camera_lws_animation(m, c, r); }
void lift_d1::get_interest_type_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11621a8u); e.si(2, nb::get_interest_type_camera_lws_animation()); }
void get_interest_type_camera_lws_animation_0x11621a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_interest_type_camera_lws_animation(m, c, r); }
void lift_d1::get_fixed_point_type_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11621c0u); e.si(2, nb::get_fixed_point_type_camera_lws_animation()); }
void get_fixed_point_type_camera_lws_animation_0x11621c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_fixed_point_type_camera_lws_animation(m, c, r); }
void lift_d1::boot_camera_lws_animation_by_script(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11621d8u); e.si(2, nb::boot_camera_lws_animation_by_script(e.i(4), e.i(10), e.i(11), e.i(29))); }
void boot_camera_lws_animation_by_script_0x11621d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::boot_camera_lws_animation_by_script(m, c, r); }
void lift_d1::stop_camera_lws_animation_geometry_pointer_reference(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162208u); e.si(2, nb::stop_camera_lws_animation_geometry_pointer_reference(e.i(4))); }
void stop_camera_lws_animation_geometry_pointer_reference_0x1162208(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stop_camera_lws_animation_geometry_pointer_reference(m, c, r); }
void lift_d1::stop_camera_lws_animation_callback(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162238u); nb::stop_camera_lws_animation_callback(e.i(4)); }
void stop_camera_lws_animation_callback_0x1162238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stop_camera_lws_animation_callback(m, c, r); }
void lift_d1::end_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162268u); e.sf(0, nb::end_camera_lws_animation(e.i(4), e.f(0), e.i(29))); }
void end_camera_lws_animation_0x1162268(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::end_camera_lws_animation(m, c, r); }
void lift_d1::end_camera_lws_animation_by_paramID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162328u); e.si(2, nb::end_camera_lws_animation_by_paramID(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void end_camera_lws_animation_by_paramID_0x1162328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::end_camera_lws_animation_by_paramID(m, c, r); }
void lift_d1::init_camera_lws_animation_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11623f8u); nb::init_camera_lws_animation_manager(e.i(10), e.i(11), e.i(29)); }
void init_camera_lws_animation_manager_0x11623f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_camera_lws_animation_manager(m, c, r); }
void lift_d1::doit_camera_lws_animation_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162498u); e.si(2, nb::doit_camera_lws_animation_manager(e.i(4), e.i(5), e.f(12), e.i(29))); }
void doit_camera_lws_animation_manager_0x1162498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_lws_animation_manager(m, c, r); }
void lift_d1::add_camera_lws_animation_segment(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162510u); nb::add_camera_lws_animation_segment(); }
void add_camera_lws_animation_segment_0x1162510(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::add_camera_lws_animation_segment(m, c, r); }
void lift_d1::free_camera_lws_animation_segment(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162518u); float r1; e.si(2, nb::free_camera_lws_animation_segment(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void free_camera_lws_animation_segment_0x1162518(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::free_camera_lws_animation_segment(m, c, r); }
void lift_d1::manager_sub_01162570(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162570u); e.sf(0, nb::manager_sub_01162570(e.i(4), e.i(5), e.i(6))); }
void manager_sub_01162570_0x1162570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162570(m, c, r); }
void lift_d1::manager_sub_01162618(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162618u); e.sf(0, nb::manager_sub_01162618(e.i(4), e.i(5), e.i(6), e.i(29))); }
void manager_sub_01162618_0x1162618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162618(m, c, r); }
void lift_d1::manager_sub_01162748(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162748u); e.sf(0, nb::manager_sub_01162748(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_01162748_0x1162748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162748(m, c, r); }
void lift_d1::manager_sub_01162888(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162888u); e.sf(0, nb::manager_sub_01162888(e.i(4), e.i(5), e.i(6), e.i(29))); }
void manager_sub_01162888_0x1162888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162888(m, c, r); }
void lift_d1::manager_sub_01162918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162918u); nb::manager_sub_01162918(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29)); }
void manager_sub_01162918_0x1162918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162918(m, c, r); }
void lift_d1::manager_sub_011629B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11629b8u); e.si(2, nb::manager_sub_011629B8(e.i(4))); }
void manager_sub_011629B8_0x11629b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011629B8(m, c, r); }
void lift_d1::manager_sub_011629E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11629e8u); e.si(2, nb::manager_sub_011629E8(e.i(4))); }
void manager_sub_011629E8_0x11629e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011629E8(m, c, r); }
void a6ad::manager_sub_01162A38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162a38u); e.si(2, nb::manager_sub_01162A38()); }
void manager_sub_01162A38_0x1162a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01162A38(m, c, r); }
void lift_d1::create_camera_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162a70u); e.si(2, nb::create_camera_obj(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void create_camera_obj_0x1162a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_camera_obj(m, c, r); }
void lift_d1::manager_sub_01162BC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162bc0u); float r1; e.si(2, nb::manager_sub_01162BC0(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01162BC0_0x1162bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162BC0(m, c, r); }
void lift_d1::set_camera_obj_screen_size(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162df0u); nb::set_camera_obj_screen_size(e.i(4), e.i(5), e.i(6)); }
void set_camera_obj_screen_size_0x1162df0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_camera_obj_screen_size(m, c, r); }
void lift_d1::dynamic_cast_to_camera_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162e08u); e.si(2, nb::dynamic_cast_to_camera_obj(e.i(4))); }
void dynamic_cast_to_camera_obj_0x1162e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::dynamic_cast_to_camera_obj(m, c, r); }
void lift_d1::update_camera_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162e30u); float r1; e.si(2, nb::update_camera_obj(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void update_camera_obj_0x1162e30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::update_camera_obj(m, c, r); }
void lift_d1::set_camera_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162e80u); e.sl(2, nb::set_camera_position(e.i(4), e.i(5))); }
void set_camera_position_0x1162e80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_camera_position(m, c, r); }
void lift_d1::set_camera_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162e90u); nb::set_camera_direction(e.i(4), e.i(5)); }
void set_camera_direction_0x1162e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_camera_direction(m, c, r); }
void lift_d1::set_camera_up_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162ec0u); nb::set_camera_up_direction(e.i(4), e.i(5)); }
void set_camera_up_direction_0x1162ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_camera_up_direction(m, c, r); }
void lift_d1::get_camera_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162ef0u); e.si(2, nb::get_camera_position(e.i(4))); }
void get_camera_position_0x1162ef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_position(m, c, r); }
void lift_d1::get_camera_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162ef8u); e.si(2, nb::get_camera_direction(e.i(4))); }
void get_camera_direction_0x1162ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_direction(m, c, r); }
void lift_d1::get_camera_up_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f00u); e.si(2, nb::get_camera_up_direction(e.i(4))); }
void get_camera_up_direction_0x1162f00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_up_direction(m, c, r); }
void lift_d1::get_camera_obj_layout_class(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f08u); e.si(2, nb::get_camera_obj_layout_class(e.i(4))); }
void get_camera_obj_layout_class_0x1162f08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_obj_layout_class(m, c, r); }
void lift_d1::get_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f10u); e.si(2, nb::get_clip_screen(e.i(4))); }
void get_clip_screen_0x1162f10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_clip_screen(m, c, r); }
void lift_d1::get_transform_matrix_set(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f18u); e.si(2, nb::get_transform_matrix_set(e.i(4))); }
void get_transform_matrix_set_0x1162f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_transform_matrix_set(m, c, r); }
void lift_d1::create_original_view_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f20u); nb::create_original_view_matrix(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void create_original_view_matrix_0x1162f20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_original_view_matrix(m, c, r); }
void lift_d1::manager_sub_01162F38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f38u); e.si(2, nb::manager_sub_01162F38(e.i(4))); }
void manager_sub_01162F38_0x1162f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162F38(m, c, r); }
void manager_sub_01162F78_0x1162f78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f78u); e.si(2, nb::manager_sub_01162F78(e.i(4), e.i(29))); }
void lift_d1::get_view_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162fd0u); e.si(2, nb::get_view_matrix(e.i(4))); }
void get_view_matrix_0x1162fd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_view_matrix(m, c, r); }
void a11ad::manager_sub_01162FD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162fd8u); e.si(2, nb::manager_sub_01162FD8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_01162FD8_0x1162fd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::manager_sub_01162FD8(m, c, r); }
void disp_camera_region_0x1163170(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163170u); e.sf(0, nb::disp_camera_region(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void a6ad::constructor_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163448u); e.si(2, nb::constructor_camera_region(e.i(4))); }
void constructor_camera_region_0x1163448(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::constructor_camera_region(m, c, r); }
void lift_d1::create_and_init_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163470u); float r1; e.si(2, nb::create_and_init_camera_region(e.i(4), e.i(5), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void create_and_init_camera_region_0x1163470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_and_init_camera_region(m, c, r); }
void lift_d1::check_free_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163500u); e.sf(0, nb::check_free_camera_region(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void check_free_camera_region_0x1163500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::check_free_camera_region(m, c, r); }
void a7ad::doit_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163538u); e.sl(2, nb::doit_camera_region(e.i(4), e.i(5), e.i(29))); }
void doit_camera_region_0x1163538(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::doit_camera_region(m, c, r); }
void a11ad::is_clear_camera_region_condition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163618u); e.si(2, nb::is_clear_camera_region_condition(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void is_clear_camera_region_condition_0x1163618(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::is_clear_camera_region_condition(m, c, r); }
void lift_d1::get_manage_object_id_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163750u); e.si(2, nb::get_manage_object_id_camera_region(e.i(4))); }
void get_manage_object_id_camera_region_0x1163750(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_manage_object_id_camera_region(m, c, r); }
void lift_d1::is_parent_obj_boss_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163788u); e.si(2, nb::is_parent_obj_boss_camera_region(e.i(4))); }
void is_parent_obj_boss_camera_region_0x1163788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_parent_obj_boss_camera_region(m, c, r); }
void lift_d1::get_priority_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11637d0u); e.si(2, nb::get_priority_camera_region(e.i(4))); }
void get_priority_camera_region_0x11637d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_priority_camera_region(m, c, r); }
void lift_d1::get_change_grace_time_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163808u); e.sf(0, nb::get_change_grace_time_camera_region(e.i(4))); }
void get_change_grace_time_camera_region_0x1163808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_change_grace_time_camera_region(m, c, r); }
void lift_d1::get_hit_region_ofst_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163848u); e.sf(0, nb::get_hit_region_ofst_camera_region(e.i(4))); }
void get_hit_region_ofst_camera_region_0x1163848(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_hit_region_ofst_camera_region(m, c, r); }
void lift_d1::get_region_type_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163888u); e.si(2, nb::get_region_type_camera_region(e.i(4))); }
void get_region_type_camera_region_0x1163888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_region_type_camera_region(m, c, r); }
void lift_d1::is_have_region_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11638b8u); e.si(2, nb::is_have_region_camera_region(e.i(4), e.i(29))); }
void is_have_region_camera_region_0x11638b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_have_region_camera_region(m, c, r); }
void lift_d1::manager_sub_01163958(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163958u); nb::manager_sub_01163958(e.i(4), e.i(5), e.i(6), e.l(7), e.i(8), e.i(9)); }
void manager_sub_01163958_0x1163958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01163958(m, c, r); }
void lift_d1::init_col_attr_table_segment(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163970u); e.si(2, nb::init_col_attr_table_segment(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void init_col_attr_table_segment_0x1163970(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_col_attr_table_segment(m, c, r); }
void lift_d1::is_this_camera_region_alive(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163ad8u); e.si(2, nb::is_this_camera_region_alive(e.i(4), e.i(5), e.i(29))); }
void is_this_camera_region_alive_0x1163ad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_this_camera_region_alive(m, c, r); }
void lift_d1::init_camera_region_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163c48u); nb::init_camera_region_manager(); }
void init_camera_region_manager_0x1163c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_camera_region_manager(m, c, r); }
void lift_d1::doit_camera_region_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163c70u); e.sl(2, nb::doit_camera_region_manager(e.i(4), e.i(29))); }
void doit_camera_region_manager_0x1163c70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_region_manager(m, c, r); }
void lift_d1::get_camera_region_resource_id_by_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163ce0u); e.si(2, nb::get_camera_region_resource_id_by_name(e.i(4), e.i(5))); }
void get_camera_region_resource_id_by_name_0x1163ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_region_resource_id_by_name(m, c, r); }
void lift_d1::add_object_animation_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163e08u); e.si(2, nb::add_object_animation_camera_region(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.f(0), e.i(29))); }
void add_object_animation_camera_region_0x1163e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::add_object_animation_camera_region(m, c, r); }
void lift_d1::delete_object_animation_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163e88u); e.sf(0, nb::delete_object_animation_camera_region(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void delete_object_animation_camera_region_0x1163e88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::delete_object_animation_camera_region(m, c, r); }
void get_apply_camera_region_0x1163ef0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1163ef0u); e.si(2, nb::get_apply_camera_region(e.i(4), e.i(5), e.l(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void disp_object_animation_camera_region_group_0x1164098(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164098u); e.si(2, nb::disp_object_animation_camera_region_group(e.i(4), e.i(5), e.i(29))); }
void a6ad::get_max_object_animation_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164180u); e.si(2, nb::get_max_object_animation_camera_region()); }
void get_max_object_animation_camera_region_0x1164180(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_max_object_animation_camera_region(m, c, r); }
void a6ad::get_cur_total_object_animation_camera_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164188u); e.si(2, nb::get_cur_total_object_animation_camera_region()); }
void get_cur_total_object_animation_camera_region_0x1164188(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_cur_total_object_animation_camera_region(m, c, r); }
void a6ad::get_col_attr_cam_region_select_flag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11641c0u); e.si(2, nb::get_col_attr_cam_region_select_flag()); }
void get_col_attr_cam_region_select_flag_0x11641c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_col_attr_cam_region_select_flag(m, c, r); }
void a6ad::get_col_attr_cam_region_select_index(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11641d0u); e.si(2, nb::get_col_attr_cam_region_select_index()); }
void get_col_attr_cam_region_select_index_0x11641d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_col_attr_cam_region_select_index(m, c, r); }
void lift_d1::manager_sub_011641E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11641e0u); e.si(2, nb::manager_sub_011641E0(e.i(4), e.l(5))); }
void manager_sub_011641E0_0x11641e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011641E0(m, c, r); }
void lift_d1::manager_sub_01164260(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164260u); e.si(2, nb::manager_sub_01164260(e.i(4))); }
void manager_sub_01164260_0x1164260(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01164260(m, c, r); }
void lift_d1::create_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164280u); e.si(2, nb::create_clip_screen(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void create_clip_screen_0x1164280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_clip_screen(m, c, r); }
void check_free_clip_screen_0x1164330(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1164330u); e.sf(0, nb::check_free_clip_screen(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
#endif
