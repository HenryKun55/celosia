// nb_native_22.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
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

// manager_sub_011601C8 (0x11601c8)
int32_t manager_sub_011601C8(gptr<S6147> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::getDrawScreenWidth(xd, nd, 0x11601fcu);
    at<float>(fr + 16) = (float)(n1 >> 1);
    const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x1160218u);
    const float x1 = p1->f32_0028;
    const float x2 = fin(p1->f32_002c);
    const float x3 = fin(p1->f32_0030);
    const float x4 = fin(p1->f32_0024);
    at<int32_t>(fr + 24) = 0;
    at<float>(fr + 20) = (float)(n2 >> 1);
    at<int32_t>(fr + 28) = 0;
    const float x5 = x3 - x2;
    const uint64_t w1 = g::u64_01196a88;
    const uint64_t w2 = g::u64_01196a80;
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 16) = w2;
    at<uint64_t>(fr + 24) = w1;
    slot::iosUnitMatrix((uint32_t)p1 + 192, xd, nd, 0x11602a8u);
    p1->f32_00c0 = p1->f32_0010;
    p1->i32_00e8 = 0;
    const float x6 = p1->f32_0010;
    p1->i32_00fc = 0;
    p1->f32_00f8 = 1.0f;
    p1->f32_00ec = 1.0f;
    p1->f32_00d4 = -x6;
    slot::iosUnitMatrix(fr + 32, xd, nd, 0x11602d8u);
    const float x7 = p1->f32_0018;
    const float x8 = p1->f32_001c;
    const float x9 = p1->f32_0020;
    at<float>(fr + 32) = p1->f32_0014;
    at<float>(fr + 52) = x7;
    at<float>(fr + 80) = x8;
    at<float>(fr + 84) = x9;
    at<float>(fr + 72) = fdiv(x3 * x2 * (fin(x1) - x4), x5);
    at<float>(fr + 88) = fdiv(fin(-x1) * x2 + x4 * x3, x5);
    const float x10 = fin(at<float>(fr + 32));
    const float x11 = fin(at<float>(fr + 36));
    const float x12 = fin(at<float>(fr + 40));
    const float x13 = fin(at<float>(fr + 44));
    const float x14 = fin(at<float>(fr + 48));
    const float x15 = fin(at<float>(fr + 52));
    const float x16 = fin(at<float>(fr + 56));
    const float x17 = fin(at<float>(fr + 60));
    const float x18 = fin(at<float>(fr + 64));
    const float x19 = fin(at<float>(fr + 68));
    const float x20 = fin(at<float>(fr + 72));
    const float x21 = fin(at<float>(fr + 76));
    const float x22 = fin(at<float>(fr + 80));
    const float x23 = fin(at<float>(fr + 84));
    const float x24 = fin(at<float>(fr + 88));
    const float x25 = fin(at<float>(fr + 92));
    const float x26 = fin(p1->f32_00c0);
    const float x27 = fin(p1->f32_00c4);
    const float x28 = fin(p1->f32_00c8);
    const float x29 = fin(p1->f32_00cc);
    const float x30 = fin(p1->f32_00d0);
    const float x31 = fin(p1->f32_00d4);
    const float x32 = fin(p1->f32_00d8);
    const float x33 = fin(p1->f32_00dc);
    const float x34 = fin(p1->f32_00e0);
    const float x35 = fin(p1->f32_00e4);
    const float x36 = fin(p1->f32_00e8);
    const float x37 = fin(p1->f32_00ec);
    const float x38 = fin(p1->f32_00f0);
    const float x39 = fin(p1->f32_00f4);
    const float x40 = fin(p1->f32_00f8);
    const float x41 = fin(p1->f32_00fc);
    const float x42 = vuadd(vuadd(vuadd(vumul(x13, x26), vumul(x17, x27)), vumul(x21, x28)), vumul(x25, x29));
    const float x43 = vuadd(vuadd(vuadd(vumul(x10, x34), vumul(x14, x35)), vumul(x18, x36)), vumul(x22, x37));
    p1->f32_00c0 = vuadd(vuadd(vuadd(vumul(x10, x26), vumul(x14, x27)), vumul(x18, x28)), vumul(x22, x29));
    p1->f32_00c4 = vuadd(vuadd(vuadd(vumul(x11, x26), vumul(x15, x27)), vumul(x19, x28)), vumul(x23, x29));
    p1->f32_00c8 = vuadd(vuadd(vuadd(vumul(x12, x26), vumul(x16, x27)), vumul(x20, x28)), vumul(x24, x29));
    p1->f32_00cc = x42;
    p1->f32_00d0 = vuadd(vuadd(vuadd(vumul(x10, x30), vumul(x14, x31)), vumul(x18, x32)), vumul(x22, x33));
    p1->f32_00d4 = vuadd(vuadd(vuadd(vumul(x11, x30), vumul(x15, x31)), vumul(x19, x32)), vumul(x23, x33));
    p1->f32_00d8 = vuadd(vuadd(vuadd(vumul(x12, x30), vumul(x16, x31)), vumul(x20, x32)), vumul(x24, x33));
    p1->f32_00dc = vuadd(vuadd(vuadd(vumul(x13, x30), vumul(x17, x31)), vumul(x21, x32)), vumul(x25, x33));
    p1->f32_00e0 = x43;
    p1->f32_00e4 = vuadd(vuadd(vuadd(vumul(x11, x34), vumul(x15, x35)), vumul(x19, x36)), vumul(x23, x37));
    p1->f32_00e8 = vuadd(vuadd(vuadd(vumul(x12, x34), vumul(x16, x35)), vumul(x20, x36)), vumul(x24, x37));
    p1->f32_00ec = vuadd(vuadd(vuadd(vumul(x13, x34), vumul(x17, x35)), vumul(x21, x36)), vumul(x25, x37));
    p1->f32_00f0 = vuadd(vuadd(vuadd(vumul(x10, x38), vumul(x14, x39)), vumul(x18, x40)), vumul(x22, x41));
    p1->f32_00f4 = vuadd(vuadd(vuadd(vumul(x11, x38), vumul(x15, x39)), vumul(x19, x40)), vumul(x23, x41));
    p1->f32_00f8 = vuadd(vuadd(vuadd(vumul(x12, x38), vumul(x16, x39)), vumul(x20, x40)), vumul(x24, x41));
    p1->f32_00fc = vuadd(vuadd(vuadd(vumul(x13, x38), vumul(x17, x39)), vumul(x21, x40)), vumul(x25, x41));
    const float x44 = fin(p1->f32_002c);
    const float x45 = fin(p1->f32_0010);
    const float x46 = fdiv(x44 * fin(at<float>(fr)), x45);
    const float x47 = fdiv(x44 * fin(at<float>(fr + 4)), x45);
    slot::iosUnitMatrix((uint32_t)p1 + 64, xd, nd, 0x11603bcu);
    p1->f32_0040 = fdiv(fin(p1->f32_002c), x46);
    p1->f32_006c = 1.0f;
    const float x48 = fin(p1->f32_002c);
    const float x49 = fin(p1->f32_0030);
    p1->i32_007c = 0;
    const float x50 = x49 - x48;
    p1->f32_0054 = fdiv(x48, x47);
    p1->f32_0068 = fdiv(x49 + x48, x50);
    p1->f32_0078 = fdiv(x49 * x48 * -2.0f, x50);
    slot::iosUnitMatrix((uint32_t)p1 + 128, xd, nd, 0x1160428u);
    const float x51 = at<float>(fr + 16);
    const float x52 = at<float>(fr + 20);
    p1->f32_0080 = fdiv(fin(p1->f32_0010) * fin(p1->f32_0014) * x46, fin(p1->f32_002c));
    p1->f32_00bc = 1.0f;
    const float x53 = p1->f32_0010;
    const float x54 = fin(x53);
    const float x55 = p1->f32_0018;
    const float x56 = fin(p1->f32_002c);
    const float x57 = fin(p1->f32_0028);
    const float x58 = fin(p1->f32_0024);
    const float x59 = p1->f32_0020;
    p1->f32_00b0 = p1->f32_001c;
    p1->f32_00b4 = x59;
    p1->f32_00b8 = (x57 + x58) * 0.5f;
    p1->f32_00a8 = (x58 - x57) * 0.5f;
    p1->f32_0094 = fdiv(fin(-x53) * fin(x55) * x47, x56);
    const int32_t n3 = slot::iosUnitMatrix((uint32_t)p1 + 256, xd, nd, 0x11604e0u);
    p1->f32_0100 = fdiv(fin(p1->f32_002c), fdiv(x56 * fin(x51), x54));
    p1->f32_012c = 1.0f;
    const float x60 = fin(p1->f32_002c);
    const float x61 = fin(p1->f32_0030);
    p1->i32_013c = 0;
    const float x62 = x61 - x60;
    const float x63 = fdiv(x61 + x60, x62);
    p1->f32_0114 = fdiv(x60, fdiv(x56 * fin(x52), x54));
    p1->f32_0128 = x63;
    p1->f32_0138 = fdiv(x61 * x60 * -2.0f, x62);
    vu.set(99, x42);
    vu.set(104, x43);
    r_f0 = x63;
    return n3;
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
    const int32_t n1 = z2c::is_sub_type_camera_lws_animation(p3);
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
                const float x11 = vuadd(0.0f, 1.0f);
                const float x12 = vuadd(0.0f, 1.0f);
                const float x13 = vuadd(0.0f, 1.0f);
                const float x14 = fin(at<float>(fr + 44));
                const float x15 = vumul(fin(at<float>(fr + 36)), x13);
                const float x16 = vumul(fin(at<float>(fr + 40)), x11);
                const float x17 = vumul(fin(at<float>(fr + 32)), x12);
                const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
                const float x19 = vuadd(x16, vumul(0.0f, 0.0f));
                const float x20 = vuadd(x17, vumul(0.0f, 0.0f));
                const float x21 = vuadd(x15, vumul(x18, x11));
                x5 = vuadd(x16, vumul(x19, x12));
                x6 = vuadd(x17, vumul(x20, x13));
                const float x22 = vumul(x18, x21);
                const float x23 = vumul(x19, x5);
                const float x24 = vumul(x20, x6);
                const float x25 = vumul(x19, x6);
                const float x26 = vumul(x20, x21);
                const float x27 = vumul(x18, x5);
                at<float>(fr + 48) = vusub(x11, vuadd(vumul(x23, x13), vumul(x22, x11)));
                at<float>(fr + 52) = vusub(x26, vumul(x5, x14));
                at<float>(fr + 56) = vuadd(vumul(vuadd(x25, vumul(x21, x14)), x12), vumul(0.0f, 0.0f));
                at<float>(fr + 60) = 0.0f;
                at<float>(fr + 64) = vuadd(vumul(vuadd(x26, vumul(x5, x14)), x13), vumul(0.0f, 0.0f));
                at<float>(fr + 68) = vusub(x12, vuadd(vumul(x24, x11), vumul(x23, x12)));
                at<float>(fr + 72) = vusub(x27, vumul(x6, x14));
                at<float>(fr + 76) = 0.0f;
                at<float>(fr + 80) = vusub(x25, vumul(x21, x14));
                at<float>(fr + 84) = vuadd(vumul(vuadd(x27, vumul(x6, x14)), x11), vumul(0.0f, 0.0f));
                at<float>(fr + 88) = vusub(x13, vuadd(vumul(x22, x12), vumul(x24, x13)));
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
                const float x31 = vusub(fin(p1->f32_0090), fin(p2->f32_0000));
                const float x32 = vusub(fin(x1), fin(p2->f32_0004));
                const float x33 = vusub(fin(x2), fin(p2->f32_0008));
                x4 = vuadd(vuadd(vumul(1.0f, vumul(x31, x31)), vumul(1.0f, vumul(x32, x32))), vumul(1.0f, vumul(x33, x33)));
                const float x34 = vusqrt(x4);
                const float x35 = fin(p3->f32_0068);
                if (x34 <= x35)
                    x30 = 1.0f;
                else
                {
                    const float x36 = fin(p3->f32_0074);
                    x30 = x36 <= x34 ? 0.0f : fdiv(x36 - x34, x36 - x35);
                }
            }
            if (fin(x30) < 0.0f)
                x30 = 0.0f;
            x7 = fin(x7) * fin(x30);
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
float manager_sub_01162618(gptr<S6161> p1, gptr<S6247> p2, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(31);
    const uint32_t fr = sp - 32;
    uint32_t n2{}, p3{}, nd{}, p4{}, p5{};
    int32_t n3{}, n4{}, n5{};
    float x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{};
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
            x3 = fin(p2->f32_001c);
            if (x3 < 0.0f)
                x1 = 0.0f;
            else
            {
                if (n1 == 0)
                {
                    x1 = 0.0f;
                    goto L_1162710;
                }
                p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x11626ccu);
                p5 = at<int32_t>(p4 + 308);
                x4 = vusub(fin(p1->f32_0090), fin(at<float>(p5)));
                x5 = vusub(fin(p1->f32_0094), fin(at<float>(p5 + 4)));
                x6 = vusub(fin(p1->f32_0098), fin(at<float>(p5 + 8)));
                x2 = vusub(fin(p1->f32_009c), fin(at<float>(p5 + 12)));
                x7 = vumul(x5, x5);
                x8 = vumul(x6, x6);
                w1 = (uint64_t)(uint32_t)asint(x8) | sx64(asint(x2)) << 32;
                x1 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x4, x4), x7), x8)) | 0));
                if (fin(x1) > x3 * x3)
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
            vu.set(31, x2);
            vu.hset(2, w1);
            z2c::fsEffectSetParam(n4);
            return 0.0f;
        }
    }
    vu.set(31, x2);
    vu.hset(2, w1);
    return x1;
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
    const float x2 = fin(x1);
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
    if (x2 != 1.0f)
    {
        const uint32_t p4 = (uint32_t)p1 + 16;
        const float x3 = at<float>(p4 + 4);
        const float x4 = at<float>(p4 + 8);
        const float x5 = at<float>(p4 + 12);
        const uint32_t p5 = (uint32_t)p1 + 16;
        at<float>(p5) = vumul(fin(at<float>(p4)), x2);
        at<float>(p5 + 4) = vumul(fin(x3), x2);
        at<float>(p5 + 8) = vumul(fin(x4), x2);
        at<float>(p5 + 12) = x5;
        const float x6 = p1->f32_0034;
        const float x7 = p1->f32_0038;
        const float x8 = p1->f32_003c;
        p1->f32_0030 = vumul(fin(p1->f32_0030), x2);
        p1->f32_0034 = vumul(fin(x6), x2);
        p1->f32_0038 = vumul(fin(x7), x2);
        p1->f32_003c = x8;
    }
    p1->i32_0080 = at<int32_t>(fr + 72);
    const float x9 = at<float>(fr + 52);
    if (((uint32_t)p2->p_0000->p_0010 >> 11 & 1) != 1)
    {
        const float x10 = at<float>(fr + 48);
        p1->f32_0084 = x9;
        p1->f32_0088 = fdiv(fin(x10), fin(x9));
    }
    else
    {
        p1->f32_0084 = at<float>(fr + 48);
        p1->f32_0088 = x9;
    }
    const float x11 = at<float>(fr + 56);
    p1->f32_008c = x11;
    vu.hset(2, q2.hi);
    return x11;
}

// manager_sub_01162888 (0x1162888)
float manager_sub_01162888(gptr<S6188> p1, gptr<S1105> p2, gptr<S1105> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    const float x1 = fin(manager_sub_01161130(p2, p3, fr));
    GetAnimationClassObjectAnimation(fr, (uint32_t)p2 + 4, p2->p_0044, 1, fr);
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    q128 q1 = at<q128>(fr + 16);
    p1->i32_0054 = at<int32_t>(fr + 48);
    p1->q_0060 = q1;
    if (x1 != 1.0f)
    {
        x4 = p1->f32_006c;
        x2 = vumul(fin(p1->f32_0064), x1);
        x3 = vumul(fin(p1->f32_0068), x1);
        p1->f32_0060 = vumul(fin(p1->f32_0060), x1);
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
    const int32_t n3 = z2c::is_sub_type_camera_lws_animation(p3);
    if (n3 == 0)
    {
        if (n1 != 0)
        {
            uint32_t nd{};
            float xd{};
            const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1162968u);
            x3 = p1->f32_000c;
            x1 = vumul(fin(p1->f32_0004), fin(at<float>(p5 + 148)));
            x2 = vumul(fin(p1->f32_0008), fin(at<float>(p5 + 152)));
            p1->f32_0000 = vumul(fin(p1->f32_0000), fin(at<float>(p5 + 144)));
            p1->f32_0004 = x1;
            p1->f32_0008 = x2;
            p1->f32_000c = x3;
        }
        if (n2 == 1)
        {
            x3 = p1->f32_000c;
            x1 = vuadd(fin(p1->f32_0004), fin(p4->f32_0004));
            x2 = vuadd(fin(p1->f32_0008), fin(p4->f32_0008));
            p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(p4->f32_0000));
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

// manager_sub_01162BC0 (0x1162bc0)
uint32_t manager_sub_01162BC0(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    float x2 = vu.get(115);
    const uint32_t fr = sp - 96;
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::get_camera_obj_layout_class(n1, xd, nd, 0x1162bdcu);
    const int32_t n2 = get_transform_matrix_set(n1);
    const int32_t n3 = slot::get_camera_position(n1, xd, nd, 0x1162bf4u);
    q128 q1 = at<q128>(n3);
    at<q128>(at<int32_t>(p1 + 308)) = q1;
    vu.hset(3, q1.hi);
    slot::iosUnitMatrix(fr, xd, nd, 0x1162c08u);
    const int32_t n4 = slot::get_camera_direction(n1, xd, nd, 0x1162c10u);
    q128 q2 = at<q128>(n4);
    at<q128>(fr + 32) = q2;
    vu.hset(3, q2.hi);
    const int32_t n5 = slot::get_camera_up_direction(n1, xd, nd, 0x1162c20u);
    const float x5 = at<float>(n5 + 4);
    const float x6 = at<float>(n5 + 8);
    const float x7 = at<float>(n5 + 12);
    at<float>(fr + 16) = vumul(fin(at<float>(n5)), -1.0f);
    at<float>(fr + 20) = vumul(fin(x5), -1.0f);
    at<float>(fr + 24) = vumul(fin(x6), -1.0f);
    at<float>(fr + 28) = vumul(fin(x7), -1.0f);
    const float x8 = fin(at<float>(fr + 16));
    const float x9 = fin(at<float>(fr + 20));
    const float x10 = fin(at<float>(fr + 24));
    const float x11 = fin(at<float>(fr + 32));
    const float x12 = fin(at<float>(fr + 36));
    const float x13 = fin(at<float>(fr + 40));
    at<float>(fr) = vusub(vumul(x9, x13), vumul(x12, x10));
    at<float>(fr + 4) = vusub(vumul(x10, x11), vumul(x13, x8));
    at<float>(fr + 8) = vusub(vumul(x8, x12), vumul(x11, x9));
    at<float>(fr + 12) = vusub(x4, x4);
    const float x14 = fin(at<float>(fr));
    const float x15 = fin(at<float>(fr + 4));
    const float x16 = fin(at<float>(fr + 8));
    const float x17 = at<float>(fr + 12);
    const float x18 = vuadd(vuadd(vumul(1.0f, vumul(x14, x14)), vumul(1.0f, vumul(x15, x15))), vumul(1.0f, vumul(x16, x16)));
    const float x19 = vursqrt(1.0f, x18);
    at<float>(fr) = vumul(x14, x19);
    at<float>(fr + 4) = vumul(x15, x19);
    at<float>(fr + 8) = vumul(x16, x19);
    at<float>(fr + 12) = x17;
    const float x20 = fin(at<float>(fr + 32));
    const float x21 = fin(at<float>(fr + 36));
    const float x22 = fin(at<float>(fr + 40));
    const float x23 = fin(at<float>(fr));
    const float x24 = fin(at<float>(fr + 4));
    const float x25 = fin(at<float>(fr + 8));
    const float x26 = vusub(x18, x18);
    at<float>(fr + 16) = vusub(vumul(x21, x25), vumul(x24, x22));
    at<float>(fr + 20) = vusub(vumul(x22, x23), vumul(x25, x20));
    at<float>(fr + 24) = vusub(vumul(x20, x24), vumul(x23, x21));
    at<float>(fr + 28) = x26;
    GetQuaternionFromMatrix(at<int32_t>(p1 + 316), fr, fr);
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
    const float x27 = vusub(0.0f, 1.0f);
    const float x28 = vumul(fin(at<float>(p3 + 48)), x27);
    const float x29 = vumul(fin(at<float>(p3 + 52)), x27);
    const float x30 = vumul(fin(at<float>(p3 + 56)), x27);
    const float x31 = vusub(x3, x3);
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
    const float x32 = asfloat((uint32_t)w3);
    const float x33 = asfloat((uint32_t)(w3 >> 32));
    const float x34 = asfloat((uint32_t)w6);
    const float x35 = asfloat((uint32_t)(w6 >> 32));
    const float x36 = asfloat((uint32_t)w4);
    const float x37 = asfloat((uint32_t)(w4 >> 32));
    const float x38 = asfloat((uint32_t)w7);
    const float x39 = asfloat((uint32_t)(w7 >> 32));
    const float x40 = asfloat((uint32_t)w5);
    const float x41 = asfloat((uint32_t)(w5 >> 32));
    const float x42 = asfloat((uint32_t)w8);
    const float x43 = asfloat((uint32_t)(w8 >> 32));
    const float x44 = vuadd(vuadd(vuadd(vumul(fin(x35), x28), vumul(fin(x39), x29)), vumul(fin(x43), x30)), vumul(1.0f, x31));
    at<float>(p2) = x32;
    at<float>(p2 + 4) = x33;
    at<float>(p2 + 8) = x34;
    at<float>(p2 + 12) = x35;
    at<float>(p2 + 16) = x36;
    at<float>(p2 + 20) = x37;
    at<float>(p2 + 24) = x38;
    at<float>(p2 + 28) = x39;
    at<float>(p2 + 32) = x40;
    at<float>(p2 + 36) = x41;
    at<float>(p2 + 40) = x42;
    at<float>(p2 + 44) = x43;
    at<float>(p2 + 48) = vuadd(vuadd(vuadd(vumul(fin(x32), x28), vumul(fin(x36), x29)), vumul(fin(x40), x30)), vumul(0.0f, x31));
    at<float>(p2 + 52) = vuadd(vuadd(vuadd(vumul(fin(x33), x28), vumul(fin(x37), x29)), vumul(fin(x41), x30)), vumul(0.0f, x31));
    at<float>(p2 + 56) = vuadd(vuadd(vuadd(vumul(fin(x34), x28), vumul(fin(x38), x29)), vumul(fin(x42), x30)), vumul(0.0f, x31));
    at<float>(p2 + 60) = vuadd(vusub(x44, x44), 1.0f);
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
    float x45{};
    slot::iosCopyMatrix(n9, n10, x45, nd, 0x1162d5cu);
    const uint32_t p4 = at<int32_t>(p1 + 364);
    const uint32_t p5 = at<int32_t>(p1 + 360);
    const uint32_t p6 = at<int32_t>(p1 + 344);
    const float x46 = fin(at<float>(p6));
    const float x47 = fin(at<float>(p6 + 4));
    const float x48 = fin(at<float>(p6 + 8));
    const float x49 = fin(at<float>(p6 + 12));
    const float x50 = fin(at<float>(p6 + 16));
    const float x51 = fin(at<float>(p6 + 20));
    const float x52 = fin(at<float>(p6 + 24));
    const float x53 = fin(at<float>(p6 + 28));
    const float x54 = fin(at<float>(p6 + 32));
    const float x55 = fin(at<float>(p6 + 36));
    const float x56 = fin(at<float>(p6 + 40));
    const float x57 = fin(at<float>(p6 + 44));
    const float x58 = fin(at<float>(p6 + 48));
    const float x59 = fin(at<float>(p6 + 52));
    const float x60 = fin(at<float>(p6 + 56));
    const float x61 = fin(at<float>(p6 + 60));
    const float x62 = fin(at<float>(p5));
    const float x63 = fin(at<float>(p5 + 4));
    const float x64 = fin(at<float>(p5 + 8));
    const float x65 = fin(at<float>(p5 + 12));
    const float x66 = fin(at<float>(p5 + 16));
    const float x67 = fin(at<float>(p5 + 20));
    const float x68 = fin(at<float>(p5 + 24));
    const float x69 = fin(at<float>(p5 + 28));
    const float x70 = fin(at<float>(p5 + 32));
    const float x71 = fin(at<float>(p5 + 36));
    const float x72 = fin(at<float>(p5 + 40));
    const float x73 = fin(at<float>(p5 + 44));
    const float x74 = fin(at<float>(p5 + 48));
    const float x75 = fin(at<float>(p5 + 52));
    const float x76 = fin(at<float>(p5 + 56));
    const float x77 = fin(at<float>(p5 + 60));
    const float x78 = vuadd(vuadd(vuadd(vumul(x49, x62), vumul(x53, x63)), vumul(x57, x64)), vumul(x61, x65));
    const float x79 = vuadd(vuadd(vuadd(vumul(x46, x70), vumul(x50, x71)), vumul(x54, x72)), vumul(x58, x73));
    at<float>(p4) = vuadd(vuadd(vuadd(vumul(x46, x62), vumul(x50, x63)), vumul(x54, x64)), vumul(x58, x65));
    at<float>(p4 + 4) = vuadd(vuadd(vuadd(vumul(x47, x62), vumul(x51, x63)), vumul(x55, x64)), vumul(x59, x65));
    at<float>(p4 + 8) = vuadd(vuadd(vuadd(vumul(x48, x62), vumul(x52, x63)), vumul(x56, x64)), vumul(x60, x65));
    at<float>(p4 + 12) = x78;
    at<float>(p4 + 16) = vuadd(vuadd(vuadd(vumul(x46, x66), vumul(x50, x67)), vumul(x54, x68)), vumul(x58, x69));
    at<float>(p4 + 20) = vuadd(vuadd(vuadd(vumul(x47, x66), vumul(x51, x67)), vumul(x55, x68)), vumul(x59, x69));
    at<float>(p4 + 24) = vuadd(vuadd(vuadd(vumul(x48, x66), vumul(x52, x67)), vumul(x56, x68)), vumul(x60, x69));
    at<float>(p4 + 28) = vuadd(vuadd(vuadd(vumul(x49, x66), vumul(x53, x67)), vumul(x57, x68)), vumul(x61, x69));
    at<float>(p4 + 32) = x79;
    at<float>(p4 + 36) = vuadd(vuadd(vuadd(vumul(x47, x70), vumul(x51, x71)), vumul(x55, x72)), vumul(x59, x73));
    at<float>(p4 + 40) = vuadd(vuadd(vuadd(vumul(x48, x70), vumul(x52, x71)), vumul(x56, x72)), vumul(x60, x73));
    at<float>(p4 + 44) = vuadd(vuadd(vuadd(vumul(x49, x70), vumul(x53, x71)), vumul(x57, x72)), vumul(x61, x73));
    at<float>(p4 + 48) = vuadd(vuadd(vuadd(vumul(x46, x74), vumul(x50, x75)), vumul(x54, x76)), vumul(x58, x77));
    at<float>(p4 + 52) = vuadd(vuadd(vuadd(vumul(x47, x74), vumul(x51, x75)), vumul(x55, x76)), vumul(x59, x77));
    at<float>(p4 + 56) = vuadd(vuadd(vuadd(vumul(x48, x74), vumul(x52, x75)), vumul(x56, x76)), vumul(x60, x77));
    at<float>(p4 + 60) = vuadd(vuadd(vuadd(vumul(x49, x74), vumul(x53, x75)), vumul(x57, x76)), vumul(x61, x77));
    vu.set(31, x26);
    vu.set(99, x78);
    vu.set(104, x79);
    vu.set(115, x31);
    r_f0 = x45;
    return p6;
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
    n1 = z2c::is_have_region_camera_region(p3, p2, fr);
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
                x1 = vuadd(fin(p2->f32_0094), fin(at<float>(fr + 20)));
                x2 = vuadd(fin(p2->f32_0098), fin(at<float>(fr + 24)));
                at<float>(fr) = vuadd(fin(p2->f32_0090), fin(at<float>(fr + 16)));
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
    p1->f32_00c0 = vuadd(vuadd(vuadd(vumul(x1, x17), vumul(x5, x18)), vumul(x9, x19)), vumul(x13, x20));
    p1->f32_00c4 = vuadd(vuadd(vuadd(vumul(x2, x17), vumul(x6, x18)), vumul(x10, x19)), vumul(x14, x20));
    p1->f32_00c8 = vuadd(vuadd(vuadd(vumul(x3, x17), vumul(x7, x18)), vumul(x11, x19)), vumul(x15, x20));
    p1->f32_00cc = vuadd(vuadd(vuadd(vumul(x4, x17), vumul(x8, x18)), vumul(x12, x19)), vumul(x16, x20));
    p1->f32_00d0 = vuadd(vuadd(vuadd(vumul(x1, x21), vumul(x5, x22)), vumul(x9, x23)), vumul(x13, x24));
    p1->f32_00d4 = vuadd(vuadd(vuadd(vumul(x2, x21), vumul(x6, x22)), vumul(x10, x23)), vumul(x14, x24));
    p1->f32_00d8 = vuadd(vuadd(vuadd(vumul(x3, x21), vumul(x7, x22)), vumul(x11, x23)), vumul(x15, x24));
    p1->f32_00dc = vuadd(vuadd(vuadd(vumul(x4, x21), vumul(x8, x22)), vumul(x12, x23)), vumul(x16, x24));
    p1->f32_00e0 = vuadd(vuadd(vuadd(vumul(x1, x25), vumul(x5, x26)), vumul(x9, x27)), vumul(x13, x28));
    p1->f32_00e4 = vuadd(vuadd(vuadd(vumul(x2, x25), vumul(x6, x26)), vumul(x10, x27)), vumul(x14, x28));
    p1->f32_00e8 = vuadd(vuadd(vuadd(vumul(x3, x25), vumul(x7, x26)), vumul(x11, x27)), vumul(x15, x28));
    p1->f32_00ec = vuadd(vuadd(vuadd(vumul(x4, x25), vumul(x8, x26)), vumul(x12, x27)), vumul(x16, x28));
    p1->f32_00f0 = vuadd(vuadd(vuadd(vumul(x1, x29), vumul(x5, x30)), vumul(x9, x31)), vumul(x13, x32));
    p1->f32_00f4 = vuadd(vuadd(vuadd(vumul(x2, x29), vumul(x6, x30)), vumul(x10, x31)), vumul(x14, x32));
    p1->f32_00f8 = vuadd(vuadd(vuadd(vumul(x3, x29), vumul(x7, x30)), vumul(x11, x31)), vumul(x15, x32));
    p1->f32_00fc = vuadd(vuadd(vuadd(vumul(x4, x29), vumul(x8, x30)), vumul(x12, x31)), vumul(x16, x32));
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
    p1->f32_0100 = vuadd(vuadd(vuadd(vumul(x33, x49), vumul(x37, x50)), vumul(x41, x51)), vumul(x45, x52));
    p1->f32_0104 = vuadd(vuadd(vuadd(vumul(x34, x49), vumul(x38, x50)), vumul(x42, x51)), vumul(x46, x52));
    p1->f32_0108 = vuadd(vuadd(vuadd(vumul(x35, x49), vumul(x39, x50)), vumul(x43, x51)), vumul(x47, x52));
    p1->f32_010c = vuadd(vuadd(vuadd(vumul(x36, x49), vumul(x40, x50)), vumul(x44, x51)), vumul(x48, x52));
    p1->f32_0110 = vuadd(vuadd(vuadd(vumul(x33, x53), vumul(x37, x54)), vumul(x41, x55)), vumul(x45, x56));
    p1->f32_0114 = vuadd(vuadd(vuadd(vumul(x34, x53), vumul(x38, x54)), vumul(x42, x55)), vumul(x46, x56));
    p1->f32_0118 = vuadd(vuadd(vuadd(vumul(x35, x53), vumul(x39, x54)), vumul(x43, x55)), vumul(x47, x56));
    p1->f32_011c = vuadd(vuadd(vuadd(vumul(x36, x53), vumul(x40, x54)), vumul(x44, x55)), vumul(x48, x56));
    p1->f32_0120 = vuadd(vuadd(vuadd(vumul(x33, x57), vumul(x37, x58)), vumul(x41, x59)), vumul(x45, x60));
    p1->f32_0124 = vuadd(vuadd(vuadd(vumul(x34, x57), vumul(x38, x58)), vumul(x42, x59)), vumul(x46, x60));
    p1->f32_0128 = vuadd(vuadd(vuadd(vumul(x35, x57), vumul(x39, x58)), vumul(x43, x59)), vumul(x47, x60));
    p1->f32_012c = vuadd(vuadd(vuadd(vumul(x36, x57), vumul(x40, x58)), vumul(x44, x59)), vumul(x48, x60));
    p1->f32_0130 = vuadd(vuadd(vuadd(vumul(x33, x61), vumul(x37, x62)), vumul(x41, x63)), vumul(x45, x64));
    p1->f32_0134 = vuadd(vuadd(vuadd(vumul(x34, x61), vumul(x38, x62)), vumul(x42, x63)), vumul(x46, x64));
    p1->f32_0138 = vuadd(vuadd(vuadd(vumul(x35, x61), vumul(x39, x62)), vumul(x43, x63)), vumul(x47, x64));
    p1->f32_013c = vuadd(vuadd(vuadd(vumul(x36, x61), vumul(x40, x62)), vumul(x44, x63)), vumul(x48, x64));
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
    p1->f32_0140 = vuadd(vuadd(vuadd(vumul(x65, x81), vumul(x69, x82)), vumul(x73, x83)), vumul(x77, x84));
    p1->f32_0144 = vuadd(vuadd(vuadd(vumul(x66, x81), vumul(x70, x82)), vumul(x74, x83)), vumul(x78, x84));
    p1->f32_0148 = vuadd(vuadd(vuadd(vumul(x67, x81), vumul(x71, x82)), vumul(x75, x83)), vumul(x79, x84));
    p1->f32_014c = vuadd(vuadd(vuadd(vumul(x68, x81), vumul(x72, x82)), vumul(x76, x83)), vumul(x80, x84));
    p1->f32_0150 = vuadd(vuadd(vuadd(vumul(x65, x85), vumul(x69, x86)), vumul(x73, x87)), vumul(x77, x88));
    p1->f32_0154 = vuadd(vuadd(vuadd(vumul(x66, x85), vumul(x70, x86)), vumul(x74, x87)), vumul(x78, x88));
    p1->f32_0158 = vuadd(vuadd(vuadd(vumul(x67, x85), vumul(x71, x86)), vumul(x75, x87)), vumul(x79, x88));
    p1->f32_015c = vuadd(vuadd(vuadd(vumul(x68, x85), vumul(x72, x86)), vumul(x76, x87)), vumul(x80, x88));
    p1->f32_0160 = vuadd(vuadd(vuadd(vumul(x65, x89), vumul(x69, x90)), vumul(x73, x91)), vumul(x77, x92));
    p1->f32_0164 = vuadd(vuadd(vuadd(vumul(x66, x89), vumul(x70, x90)), vumul(x74, x91)), vumul(x78, x92));
    p1->f32_0168 = vuadd(vuadd(vuadd(vumul(x67, x89), vumul(x71, x90)), vumul(x75, x91)), vumul(x79, x92));
    p1->f32_016c = vuadd(vuadd(vuadd(vumul(x68, x89), vumul(x72, x90)), vumul(x76, x91)), vumul(x80, x92));
    p1->f32_0170 = vuadd(vuadd(vuadd(vumul(x65, x93), vumul(x69, x94)), vumul(x73, x95)), vumul(x77, x96));
    p1->f32_0174 = vuadd(vuadd(vuadd(vumul(x66, x93), vumul(x70, x94)), vumul(x74, x95)), vumul(x78, x96));
    p1->f32_0178 = vuadd(vuadd(vuadd(vumul(x67, x93), vumul(x71, x94)), vumul(x75, x95)), vumul(x79, x96));
    p1->f32_017c = vuadd(vuadd(vuadd(vumul(x68, x93), vumul(x72, x94)), vumul(x76, x95)), vumul(x80, x96));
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
    p1->f32_0180 = vuadd(vuadd(vuadd(vumul(x97, x113), vumul(x101, x114)), vumul(x105, x115)), vumul(x109, x116));
    p1->f32_0184 = vuadd(vuadd(vuadd(vumul(x98, x113), vumul(x102, x114)), vumul(x106, x115)), vumul(x110, x116));
    p1->f32_0188 = vuadd(vuadd(vuadd(vumul(x99, x113), vumul(x103, x114)), vumul(x107, x115)), vumul(x111, x116));
    p1->f32_018c = vuadd(vuadd(vuadd(vumul(x100, x113), vumul(x104, x114)), vumul(x108, x115)), vumul(x112, x116));
    p1->f32_0190 = vuadd(vuadd(vuadd(vumul(x97, x117), vumul(x101, x118)), vumul(x105, x119)), vumul(x109, x120));
    p1->f32_0194 = vuadd(vuadd(vuadd(vumul(x98, x117), vumul(x102, x118)), vumul(x106, x119)), vumul(x110, x120));
    p1->f32_0198 = vuadd(vuadd(vuadd(vumul(x99, x117), vumul(x103, x118)), vumul(x107, x119)), vumul(x111, x120));
    p1->f32_019c = vuadd(vuadd(vuadd(vumul(x100, x117), vumul(x104, x118)), vumul(x108, x119)), vumul(x112, x120));
    p1->f32_01a0 = vuadd(vuadd(vuadd(vumul(x97, x121), vumul(x101, x122)), vumul(x105, x123)), vumul(x109, x124));
    p1->f32_01a4 = vuadd(vuadd(vuadd(vumul(x98, x121), vumul(x102, x122)), vumul(x106, x123)), vumul(x110, x124));
    p1->f32_01a8 = vuadd(vuadd(vuadd(vumul(x99, x121), vumul(x103, x122)), vumul(x107, x123)), vumul(x111, x124));
    p1->f32_01ac = vuadd(vuadd(vuadd(vumul(x100, x121), vumul(x104, x122)), vumul(x108, x123)), vumul(x112, x124));
    p1->f32_01b0 = vuadd(vuadd(vuadd(vumul(x97, x125), vumul(x101, x126)), vumul(x105, x127)), vumul(x109, x128));
    p1->f32_01b4 = vuadd(vuadd(vuadd(vumul(x98, x125), vumul(x102, x126)), vumul(x106, x127)), vumul(x110, x128));
    p1->f32_01b8 = vuadd(vuadd(vuadd(vumul(x99, x125), vumul(x103, x126)), vumul(x107, x127)), vumul(x111, x128));
    p1->f32_01bc = vuadd(vuadd(vuadd(vumul(x100, x125), vumul(x104, x126)), vumul(x108, x127)), vumul(x112, x128));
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
    p1->f32_01c0 = vuadd(vuadd(vuadd(vumul(x129, x145), vumul(x133, x146)), vumul(x137, x147)), vumul(x141, x148));
    p1->f32_01c4 = vuadd(vuadd(vuadd(vumul(x130, x145), vumul(x134, x146)), vumul(x138, x147)), vumul(x142, x148));
    p1->f32_01c8 = vuadd(vuadd(vuadd(vumul(x131, x145), vumul(x135, x146)), vumul(x139, x147)), vumul(x143, x148));
    p1->f32_01cc = vuadd(vuadd(vuadd(vumul(x132, x145), vumul(x136, x146)), vumul(x140, x147)), vumul(x144, x148));
    p1->f32_01d0 = vuadd(vuadd(vuadd(vumul(x129, x149), vumul(x133, x150)), vumul(x137, x151)), vumul(x141, x152));
    p1->f32_01d4 = vuadd(vuadd(vuadd(vumul(x130, x149), vumul(x134, x150)), vumul(x138, x151)), vumul(x142, x152));
    p1->f32_01d8 = vuadd(vuadd(vuadd(vumul(x131, x149), vumul(x135, x150)), vumul(x139, x151)), vumul(x143, x152));
    p1->f32_01dc = vuadd(vuadd(vuadd(vumul(x132, x149), vumul(x136, x150)), vumul(x140, x151)), vumul(x144, x152));
    p1->f32_01e0 = vuadd(vuadd(vuadd(vumul(x129, x153), vumul(x133, x154)), vumul(x137, x155)), vumul(x141, x156));
    p1->f32_01e4 = vuadd(vuadd(vuadd(vumul(x130, x153), vumul(x134, x154)), vumul(x138, x155)), vumul(x142, x156));
    p1->f32_01e8 = vuadd(vuadd(vuadd(vumul(x131, x153), vumul(x135, x154)), vumul(x139, x155)), vumul(x143, x156));
    p1->f32_01ec = vuadd(vuadd(vuadd(vumul(x132, x153), vumul(x136, x154)), vumul(x140, x155)), vumul(x144, x156));
    p1->f32_01f0 = vuadd(vuadd(vuadd(vumul(x129, x157), vumul(x133, x158)), vumul(x137, x159)), vumul(x141, x160));
    p1->f32_01f4 = vuadd(vuadd(vuadd(vumul(x130, x157), vumul(x134, x158)), vumul(x138, x159)), vumul(x142, x160));
    p1->f32_01f8 = vuadd(vuadd(vuadd(vumul(x131, x157), vumul(x135, x158)), vumul(x139, x159)), vumul(x143, x160));
    p1->f32_01fc = vuadd(vuadd(vuadd(vumul(x132, x157), vumul(x136, x158)), vumul(x140, x159)), vumul(x144, x160));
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
    p1->f32_0240 = vuadd(vuadd(vuadd(vumul(x161, x177), vumul(x165, x178)), vumul(x169, x179)), vumul(x173, x180));
    p1->f32_0244 = vuadd(vuadd(vuadd(vumul(x162, x177), vumul(x166, x178)), vumul(x170, x179)), vumul(x174, x180));
    p1->f32_0248 = vuadd(vuadd(vuadd(vumul(x163, x177), vumul(x167, x178)), vumul(x171, x179)), vumul(x175, x180));
    p1->f32_024c = vuadd(vuadd(vuadd(vumul(x164, x177), vumul(x168, x178)), vumul(x172, x179)), vumul(x176, x180));
    p1->f32_0250 = vuadd(vuadd(vuadd(vumul(x161, x181), vumul(x165, x182)), vumul(x169, x183)), vumul(x173, x184));
    p1->f32_0254 = vuadd(vuadd(vuadd(vumul(x162, x181), vumul(x166, x182)), vumul(x170, x183)), vumul(x174, x184));
    p1->f32_0258 = vuadd(vuadd(vuadd(vumul(x163, x181), vumul(x167, x182)), vumul(x171, x183)), vumul(x175, x184));
    p1->f32_025c = vuadd(vuadd(vuadd(vumul(x164, x181), vumul(x168, x182)), vumul(x172, x183)), vumul(x176, x184));
    p1->f32_0260 = vuadd(vuadd(vuadd(vumul(x161, x185), vumul(x165, x186)), vumul(x169, x187)), vumul(x173, x188));
    p1->f32_0264 = vuadd(vuadd(vuadd(vumul(x162, x185), vumul(x166, x186)), vumul(x170, x187)), vumul(x174, x188));
    p1->f32_0268 = vuadd(vuadd(vuadd(vumul(x163, x185), vumul(x167, x186)), vumul(x171, x187)), vumul(x175, x188));
    p1->f32_026c = vuadd(vuadd(vuadd(vumul(x164, x185), vumul(x168, x186)), vumul(x172, x187)), vumul(x176, x188));
    p1->f32_0270 = vuadd(vuadd(vuadd(vumul(x161, x189), vumul(x165, x190)), vumul(x169, x191)), vumul(x173, x192));
    p1->f32_0274 = vuadd(vuadd(vuadd(vumul(x162, x189), vumul(x166, x190)), vumul(x170, x191)), vumul(x174, x192));
    p1->f32_0278 = vuadd(vuadd(vuadd(vumul(x163, x189), vumul(x167, x190)), vumul(x171, x191)), vumul(x175, x192));
    p1->f32_027c = vuadd(vuadd(vuadd(vumul(x164, x189), vumul(x168, x190)), vumul(x172, x191)), vumul(x176, x192));
}

// manager_sub_011650E0 (0x11650e0)
int32_t manager_sub_011650E0(gptr<S6339> p1, gptr<S6340> p2, gptr<S6341> p3, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{};
    int32_t n2{}, n3{}, n5{}, n7{}, n8{}, n9{};
    uint64_t w1{}, w2{};
    gptr<S9887> p4{};
    gptr<S9888> p5{};
    uint32_t n4{}, p6{}, n6{}, nd{}, p7{};
    x1 = p1->f32_0008;
    x2 = p1->f32_000c;
    at<float>(fr + 32) = p1->f32_0004;
    at<float>(fr + 36) = x1;
    at<float>(fr + 40) = x2;
    at<float>(fr + 44) = 1.0f;
    n2 = p2->i32_006c;
    w1 = at<uint64_t>(fr + 40);
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    at<uint64_t>(fr + 24) = w1;
    if (n2 < 0)
    {
        if (p2->i32_0070 != 0)
        {
            p4 = p3->p_0134;
            p5 = p3->p_013c;
            x3 = vuadd(0.0f, 1.0f);
            x4 = vuadd(0.0f, 1.0f);
            x5 = vuadd(0.0f, 1.0f);
            x6 = fin(p5->f32_000c);
            x7 = vumul(fin(p5->f32_0004), x5);
            x8 = vumul(fin(p5->f32_0008), x3);
            x9 = vumul(fin(p5->f32_0000), x4);
            x10 = vuadd(x7, vumul(0.0f, 0.0f));
            x11 = vuadd(x8, vumul(0.0f, 0.0f));
            x12 = vuadd(x9, vumul(0.0f, 0.0f));
            x13 = vuadd(x7, vumul(x10, x3));
            x14 = vuadd(x8, vumul(x11, x4));
            x15 = vuadd(x9, vumul(x12, x5));
            x16 = vumul(x10, x13);
            x17 = vumul(x11, x14);
            x18 = vumul(x12, x15);
            x19 = vumul(x11, x15);
            x20 = vumul(x12, x13);
            x21 = vumul(x10, x14);
            at<float>(fr + 48) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
            at<float>(fr + 52) = vusub(x20, vumul(x14, x6));
            at<float>(fr + 56) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
            at<float>(fr + 60) = 0.0f;
            at<float>(fr + 64) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
            at<float>(fr + 68) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
            at<float>(fr + 72) = vusub(x21, vumul(x15, x6));
            at<float>(fr + 76) = 0.0f;
            at<float>(fr + 80) = vusub(x19, vumul(x13, x6));
            at<float>(fr + 84) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
            at<float>(fr + 88) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
            at<float>(fr + 92) = 0.0f;
            x22 = p4->f32_0004;
            x23 = p4->f32_0008;
            at<float>(fr + 96) = p4->f32_0000;
            at<float>(fr + 100) = x22;
            at<float>(fr + 104) = x23;
            at<float>(fr + 108) = 1.0f;
            x24 = fin(p2->f32_0080);
            x25 = fin(p2->f32_0084);
            x26 = fin(p2->f32_0088);
            x27 = fin(p2->f32_008c);
            x28 = at<float>(fr + 52);
            x29 = at<float>(fr + 56);
            x30 = at<float>(fr + 60);
            x31 = at<float>(fr + 68);
            x32 = at<float>(fr + 72);
            x33 = at<float>(fr + 76);
            x34 = at<float>(fr + 84);
            x35 = at<float>(fr + 88);
            x36 = at<float>(fr + 92);
            x37 = at<float>(fr + 100);
            x38 = at<float>(fr + 104);
            x39 = at<float>(fr + 108);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x24), vumul(fin(at<float>(fr + 64)), x25)), vumul(fin(at<float>(fr + 80)), x26)), vumul(fin(at<float>(fr + 96)), x27));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x28), x24), vumul(fin(x31), x25)), vumul(fin(x34), x26)), vumul(fin(x37), x27));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x29), x24), vumul(fin(x32), x25)), vumul(fin(x35), x26)), vumul(fin(x38), x27));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x30), x24), vumul(fin(x33), x25)), vumul(fin(x36), x26)), vumul(fin(x39), x27));
            x40 = p2->f32_0090;
            n3 = fr + 32;
            goto L_1165268;
        }
        n3 = p3->p_0134;
    }
    else
    {
        n4 = n2 << 6;
        if (p2->i32_0070 != 0)
        {
            p6 = n4 + p3->i32_0158;
            x41 = fin(p2->f32_0080);
            x42 = fin(p2->f32_0084);
            x43 = fin(p2->f32_0088);
            x44 = fin(p2->f32_008c);
            x45 = at<float>(p6 + 4);
            x46 = at<float>(p6 + 8);
            x47 = at<float>(p6 + 12);
            x48 = at<float>(p6 + 20);
            x49 = at<float>(p6 + 24);
            x50 = at<float>(p6 + 28);
            x51 = at<float>(p6 + 36);
            x52 = at<float>(p6 + 40);
            x53 = at<float>(p6 + 44);
            x54 = at<float>(p6 + 52);
            x55 = at<float>(p6 + 56);
            x56 = at<float>(p6 + 60);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x41), vumul(fin(at<float>(p6 + 16)), x42)), vumul(fin(at<float>(p6 + 32)), x43)), vumul(fin(at<float>(p6 + 48)), x44));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x45), x41), vumul(fin(x48), x42)), vumul(fin(x51), x43)), vumul(fin(x54), x44));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x46), x41), vumul(fin(x49), x42)), vumul(fin(x52), x43)), vumul(fin(x55), x44));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x47), x41), vumul(fin(x50), x42)), vumul(fin(x53), x43)), vumul(fin(x56), x44));
            x40 = p2->f32_0090;
            n3 = fr + 32;
            goto L_1165268;
        }
        n3 = p3->i32_0158 + n4 + 48;
    }
    x40 = p2->f32_0090;
L_1165268:;
    x57 = fin(p1->f32_0010) + fin(x40);
    x58 = vusub(fin(at<float>(fr + 16)), fin(at<float>(n3)));
    x59 = vusub(fin(at<float>(fr + 20)), fin(at<float>(n3 + 4)));
    x60 = vusub(fin(at<float>(fr + 24)), fin(at<float>(n3 + 8)));
    x61 = vumul(x59, x59);
    x62 = vumul(x60, x60);
    w2 = (uint64_t)(uint32_t)asint(x62) | sx64(asint(vusub(fin(at<float>(fr + 28)), fin(at<float>(n3 + 12))))) << 32;
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x58, x58), x61), x62)) | 0))) >= x57 * x57)
    {
        n5 = 0;
        vu.hset(2, w2);
        r_f0 = x40;
        return n5;
    }
    if (((uint32_t)p1->p_0014->i32_0008 & 0x10000u) == 0)
        n6 = 1;
    else
    {
        vu.hset(2, w2);
        p7 = slot::GetCharacterClass(n1, x40, nd, 0x11652c8u);
        if (p7 == 0)
            n6 = 1;
        else
        {
            if (((uint32_t)at<int32_t>(at<int32_t>(p7 + 4416) + 56) >> 2 & 1) != 0)
            {
                n7 = at<int16_t>(p7 + 880);
                n8 = at<int32_t>(p7 + 3640);
                at<int32_t>(fr) = 0;
                n9 = slot::ClipCollisionDirectCallBack(fr + 112, fr + 16, n3, n8 + (n7 << 2), 0, 0, 0, g::a_01166f08, fr, x40, nd, 0x1165320u);
                w2 = vu.hget(2);
                if (n9 != 0)
                {
                    n6 = 0;
                    goto L_116532c;
                }
            }
            n6 = 1;
        }
    }
L_116532c:;
    n5 = (int32_t)(n6 != 0);
    vu.hset(2, w2);
    r_f0 = x40;
    return n5;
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
    tick(8);
    n9 = manager_sub_011650E0(p2, n3, n8, p1, fr, xd);
    if (n9 == 0)
        return 0;
    n10 = p2->p_0014->i32_0004;
    if (n10 == 0)
        n11 = 1;
    else
    {
        n12 = slot::dyn(n10, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1165470u);
        n11 = n12 == 0 ? 0 : 1;
    }
    if (n11 != 0)
        return 1;
L_1165484:;
    return 0;
}

// manager_sub_011654A8 (0x11654a8)
int32_t manager_sub_011654A8(gptr<S6343> p1, gptr<S6344> p2, gptr<S6345> p3, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 272;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{};
    int32_t n2{}, n3{}, n5{}, n6{}, n8{}, n9{}, n10{};
    uint64_t w1{}, w2{}, w3{};
    gptr<S5545> p4{};
    gptr<S9889> p5{};
    uint32_t n4{}, p6{}, n7{}, nd{}, p7{};
    x1 = p1->f32_0008;
    x2 = p1->f32_000c;
    at<float>(fr + 32) = p1->f32_0004;
    at<float>(fr + 36) = x1;
    at<float>(fr + 40) = x2;
    at<float>(fr + 44) = 1.0f;
    n2 = p2->i32_006c;
    w1 = at<uint64_t>(fr + 40);
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    at<uint64_t>(fr + 24) = w1;
    if (n2 < 0)
    {
        if (p2->i32_0070 != 0)
        {
            p4 = p3->p_0134;
            p5 = p3->p_013c;
            x3 = vuadd(0.0f, 1.0f);
            x4 = vuadd(0.0f, 1.0f);
            x5 = vuadd(0.0f, 1.0f);
            x6 = fin(p5->f32_000c);
            x7 = vumul(fin(p5->f32_0004), x5);
            x8 = vumul(fin(p5->f32_0008), x3);
            x9 = vumul(fin(p5->f32_0000), x4);
            x10 = vuadd(x7, vumul(0.0f, 0.0f));
            x11 = vuadd(x8, vumul(0.0f, 0.0f));
            x12 = vuadd(x9, vumul(0.0f, 0.0f));
            x13 = vuadd(x7, vumul(x10, x3));
            x14 = vuadd(x8, vumul(x11, x4));
            x15 = vuadd(x9, vumul(x12, x5));
            x16 = vumul(x10, x13);
            x17 = vumul(x11, x14);
            x18 = vumul(x12, x15);
            x19 = vumul(x11, x15);
            x20 = vumul(x12, x13);
            x21 = vumul(x10, x14);
            at<float>(fr + 48) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
            at<float>(fr + 52) = vusub(x20, vumul(x14, x6));
            at<float>(fr + 56) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
            at<float>(fr + 60) = 0.0f;
            at<float>(fr + 64) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
            at<float>(fr + 68) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
            at<float>(fr + 72) = vusub(x21, vumul(x15, x6));
            at<float>(fr + 76) = 0.0f;
            at<float>(fr + 80) = vusub(x19, vumul(x13, x6));
            at<float>(fr + 84) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
            at<float>(fr + 88) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
            at<float>(fr + 92) = 0.0f;
            x22 = p4->f32_0004;
            x23 = p4->f32_0008;
            at<float>(fr + 96) = p4->f32_0000;
            at<float>(fr + 100) = x22;
            at<float>(fr + 104) = x23;
            at<float>(fr + 108) = 1.0f;
            x24 = fin(p2->f32_0080);
            x25 = fin(p2->f32_0084);
            x26 = fin(p2->f32_0088);
            x27 = fin(p2->f32_008c);
            x28 = at<float>(fr + 52);
            x29 = at<float>(fr + 56);
            x30 = at<float>(fr + 60);
            x31 = at<float>(fr + 68);
            x32 = at<float>(fr + 72);
            x33 = at<float>(fr + 76);
            x34 = at<float>(fr + 84);
            x35 = at<float>(fr + 88);
            x36 = at<float>(fr + 92);
            x37 = at<float>(fr + 100);
            x38 = at<float>(fr + 104);
            x39 = at<float>(fr + 108);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x24), vumul(fin(at<float>(fr + 64)), x25)), vumul(fin(at<float>(fr + 80)), x26)), vumul(fin(at<float>(fr + 96)), x27));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x28), x24), vumul(fin(x31), x25)), vumul(fin(x34), x26)), vumul(fin(x37), x27));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x29), x24), vumul(fin(x32), x25)), vumul(fin(x35), x26)), vumul(fin(x38), x27));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x30), x24), vumul(fin(x33), x25)), vumul(fin(x36), x26)), vumul(fin(x39), x27));
            n3 = fr + 32;
            x40 = p2->f32_0090;
            goto L_1165640;
        }
        n3 = p3->p_0134;
    }
    else
    {
        n4 = n2 << 6;
        if (p2->i32_0070 != 0)
        {
            p6 = n4 + p3->i32_0158;
            x41 = fin(p2->f32_0080);
            x42 = fin(p2->f32_0084);
            x43 = fin(p2->f32_0088);
            x44 = fin(p2->f32_008c);
            x45 = at<float>(p6 + 4);
            x46 = at<float>(p6 + 8);
            x47 = at<float>(p6 + 12);
            x48 = at<float>(p6 + 20);
            x49 = at<float>(p6 + 24);
            x50 = at<float>(p6 + 28);
            x51 = at<float>(p6 + 36);
            x52 = at<float>(p6 + 40);
            x53 = at<float>(p6 + 44);
            x54 = at<float>(p6 + 52);
            x55 = at<float>(p6 + 56);
            x56 = at<float>(p6 + 60);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x41), vumul(fin(at<float>(p6 + 16)), x42)), vumul(fin(at<float>(p6 + 32)), x43)), vumul(fin(at<float>(p6 + 48)), x44));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x45), x41), vumul(fin(x48), x42)), vumul(fin(x51), x43)), vumul(fin(x54), x44));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x46), x41), vumul(fin(x49), x42)), vumul(fin(x52), x43)), vumul(fin(x55), x44));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x47), x41), vumul(fin(x50), x42)), vumul(fin(x53), x43)), vumul(fin(x56), x44));
            n3 = fr + 32;
            x40 = p2->f32_0090;
            goto L_1165640;
        }
        n3 = p3->i32_0158 + n4 + 48;
    }
    x40 = p2->f32_0090;
L_1165640:;
    x57 = fin(x40);
    x58 = fin(p1->f32_0020) + x57;
    x59 = fin(p1->f32_0024) + x57;
    x60 = x59 <= x58 ? x58 : x59;
    x61 = vusub(fin(at<float>(fr + 16)), fin(at<float>(n3)));
    x62 = vusub(fin(at<float>(fr + 24)), fin(at<float>(n3 + 8)));
    x63 = vumul(x62, x62);
    w2 = (uint64_t)(uint32_t)asint(x63) | sx64(asint(vusub(fin(at<float>(fr + 28)), fin(at<float>(n3 + 12))))) << 32;
    x64 = x60 * x60;
    if (fin(asfloat((uint32_t)(asint(vuadd(vumul(x61, x61), x63)) | 0))) >= x64)
    {
        n5 = 0;
        vu.hset(2, w2);
        r_f0 = x64;
        return n5;
    }
    x65 = p1->f32_0014;
    x66 = p1->f32_0018;
    x67 = p1->f32_001c;
    at<float>(fr + 128) = p1->f32_0010;
    at<float>(fr + 132) = x65;
    at<float>(fr + 136) = x66;
    at<float>(fr + 140) = x67;
    w3 = at<uint64_t>(fr + 136);
    at<uint64_t>(fr + 112) = at<uint64_t>(fr + 128);
    at<uint64_t>(fr + 120) = w3;
    at<float>(fr + 128) = x58;
    at<float>(fr + 132) = -x59;
    at<float>(fr + 136) = x59;
    at<int32_t>(fr + 140) = 0;
    x68 = vuadd(0.0f, 1.0f);
    x69 = vuadd(0.0f, 1.0f);
    x70 = vuadd(0.0f, 1.0f);
    x71 = fin(at<float>(fr + 124));
    x72 = vumul(fin(at<float>(fr + 116)), x70);
    x73 = vumul(fin(at<float>(fr + 120)), x68);
    x74 = vumul(fin(at<float>(fr + 112)), x69);
    x75 = vuadd(x72, vumul(0.0f, 0.0f));
    x76 = vuadd(x73, vumul(0.0f, 0.0f));
    x77 = vuadd(x74, vumul(0.0f, 0.0f));
    x78 = vuadd(x72, vumul(x75, x68));
    x79 = vuadd(x73, vumul(x76, x69));
    x80 = vuadd(x74, vumul(x77, x70));
    x81 = vumul(x75, x78);
    x82 = vumul(x76, x79);
    x83 = vumul(x77, x80);
    x84 = vumul(x76, x80);
    x85 = vumul(x77, x78);
    x86 = vumul(x75, x79);
    at<float>(fr + 48) = vusub(x68, vuadd(vumul(x82, x70), vumul(x81, x68)));
    at<float>(fr + 52) = vusub(x85, vumul(x79, x71));
    at<float>(fr + 56) = vuadd(vumul(vuadd(x84, vumul(x78, x71)), x69), vumul(0.0f, 0.0f));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vuadd(vumul(vuadd(x85, vumul(x79, x71)), x70), vumul(0.0f, 0.0f));
    at<float>(fr + 68) = vusub(x69, vuadd(vumul(x83, x68), vumul(x82, x69)));
    at<float>(fr + 72) = vusub(x86, vumul(x80, x71));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vusub(x84, vumul(x78, x71));
    at<float>(fr + 84) = vuadd(vumul(vuadd(x86, vumul(x80, x71)), x68), vumul(0.0f, 0.0f));
    at<float>(fr + 88) = vusub(x70, vuadd(vumul(x81, x69), vumul(x83, x70)));
    at<float>(fr + 92) = 0.0f;
    x87 = at<float>(fr + 20);
    x88 = at<float>(fr + 24);
    at<float>(fr + 96) = at<float>(fr + 16);
    at<float>(fr + 100) = x87;
    at<float>(fr + 104) = x88;
    at<float>(fr + 108) = 1.0f;
    vu.hset(2, w2);
    tick(8);
    n6 = CheckCylinderVolume(fr + 48, n3, fr + 128, fr, x64);
    w2 = vu.hget(2);
    if (n6 == 0)
        n5 = 0;
    else
    {
        if (((uint32_t)p1->p_0028->i32_0008 & 0x10000u) == 0)
            n7 = 1;
        else
        {
            p7 = slot::GetCharacterClass(n1, x64, nd, 0x1165794u);
            if (p7 == 0)
                n7 = 1;
            else
            {
                if (((uint32_t)at<int32_t>(at<int32_t>(p7 + 4416) + 56) >> 2 & 1) != 0)
                {
                    n8 = at<int16_t>(p7 + 880);
                    n9 = at<int32_t>(p7 + 3640);
                    at<int32_t>(fr) = 0;
                    n10 = slot::ClipCollisionDirectCallBack(fr + 144, fr + 16, n3, n9 + (n8 << 2), 0, 0, 0, g::a_01166f08, fr, x64, nd, 0x11657ecu);
                    w2 = vu.hget(2);
                    if (n10 != 0)
                    {
                        n7 = 0;
                        goto L_11657f8;
                    }
                }
                n7 = 1;
            }
        }
L_11657f8:;
        n5 = (int32_t)(n7 != 0);
    }
    vu.hset(2, w2);
    r_f0 = x64;
    return n5;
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
    tick(8);
    n9 = manager_sub_011654A8(p2, n3, n8, p1, fr, xd);
    if (n9 == 0)
        return 0;
    n10 = p2->p_0028->i32_0004;
    if (n10 == 0)
        n11 = 1;
    else
    {
        n12 = slot::dyn(n10, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1165948u);
        n11 = n12 == 0 ? 0 : 1;
    }
    if (n11 != 0)
        return 1;
L_116595c:;
    return 0;
}

// manager_sub_01165980 (0x1165980)
int32_t manager_sub_01165980(gptr<S6347> p1, gptr<S6348> p2, gptr<S6349> p3, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 336;
    int32_t n2{}, n3{}, n4{}, n5{}, n8{}, n9{}, n10{};
    gptr<S1724> p4{};
    gptr<S9891> p5{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, xd{};
    uint32_t p6{}, p7{}, p8{}, p9{}, nd{}, n7{};
    uint64_t w1{}, w2{}, w3{};
    n2 = p2->i32_006c;
    if (n2 < 0)
    {
        if (p2->i32_0070 != 0)
        {
            p4 = p3->p_0134;
            p5 = p3->p_013c;
            x1 = vuadd(0.0f, 1.0f);
            x2 = vuadd(0.0f, 1.0f);
            x3 = vuadd(0.0f, 1.0f);
            x4 = fin(p5->f32_000c);
            x5 = vumul(fin(p5->f32_0004), x3);
            x6 = vumul(fin(p5->f32_0008), x1);
            x7 = vumul(fin(p5->f32_0000), x2);
            x8 = vuadd(x5, vumul(0.0f, 0.0f));
            x9 = vuadd(x6, vumul(0.0f, 0.0f));
            x10 = vuadd(x7, vumul(0.0f, 0.0f));
            x11 = vuadd(x5, vumul(x8, x1));
            x12 = vuadd(x6, vumul(x9, x2));
            x13 = vuadd(x7, vumul(x10, x3));
            x14 = vumul(x8, x11);
            x15 = vumul(x9, x12);
            x16 = vumul(x10, x13);
            x17 = vumul(x9, x13);
            x18 = vumul(x10, x11);
            x19 = vumul(x8, x12);
            at<float>(fr + 32) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
            at<float>(fr + 36) = vusub(x18, vumul(x12, x4));
            at<float>(fr + 40) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
            at<float>(fr + 44) = 0.0f;
            at<float>(fr + 48) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
            at<float>(fr + 52) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
            at<float>(fr + 56) = vusub(x19, vumul(x13, x4));
            at<float>(fr + 60) = 0.0f;
            at<float>(fr + 64) = vusub(x17, vumul(x11, x4));
            at<float>(fr + 68) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
            at<float>(fr + 72) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
            at<float>(fr + 76) = 0.0f;
            x20 = p4->f32_0004;
            x21 = p4->f32_0008;
            at<float>(fr + 80) = p4->f32_0000;
            at<float>(fr + 84) = x20;
            at<float>(fr + 88) = x21;
            at<float>(fr + 92) = 1.0f;
            x22 = fin(p2->f32_0080);
            x23 = fin(p2->f32_0084);
            x24 = fin(p2->f32_0088);
            x25 = fin(p2->f32_008c);
            x26 = at<float>(fr + 36);
            x27 = at<float>(fr + 40);
            x28 = at<float>(fr + 44);
            x29 = at<float>(fr + 52);
            x30 = at<float>(fr + 56);
            x31 = at<float>(fr + 60);
            x32 = at<float>(fr + 68);
            x33 = at<float>(fr + 72);
            x34 = at<float>(fr + 76);
            x35 = at<float>(fr + 84);
            x36 = at<float>(fr + 88);
            x37 = at<float>(fr + 92);
            at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), x22), vumul(fin(at<float>(fr + 48)), x23)), vumul(fin(at<float>(fr + 64)), x24)), vumul(fin(at<float>(fr + 80)), x25));
            at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x26), x22), vumul(fin(x29), x23)), vumul(fin(x32), x24)), vumul(fin(x35), x25));
            at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x27), x22), vumul(fin(x30), x23)), vumul(fin(x33), x24)), vumul(fin(x36), x25));
            at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x28), x22), vumul(fin(x31), x23)), vumul(fin(x34), x24)), vumul(fin(x37), x25));
            x38 = p1->f32_0008;
            n3 = fr + 16;
            goto L_1165ae8;
        }
        n3 = p3->p_0134;
    }
    else
    {
        if (p2->i32_0070 != 0)
        {
            p6 = (n2 << 6) + p3->i32_0158;
            x39 = fin(p2->f32_0080);
            x40 = fin(p2->f32_0084);
            x41 = fin(p2->f32_0088);
            x42 = fin(p2->f32_008c);
            x43 = at<float>(p6 + 4);
            x44 = at<float>(p6 + 8);
            x45 = at<float>(p6 + 12);
            x46 = at<float>(p6 + 20);
            x47 = at<float>(p6 + 24);
            x48 = at<float>(p6 + 28);
            x49 = at<float>(p6 + 36);
            x50 = at<float>(p6 + 40);
            x51 = at<float>(p6 + 44);
            x52 = at<float>(p6 + 52);
            x53 = at<float>(p6 + 56);
            x54 = at<float>(p6 + 60);
            at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x39), vumul(fin(at<float>(p6 + 16)), x40)), vumul(fin(at<float>(p6 + 32)), x41)), vumul(fin(at<float>(p6 + 48)), x42));
            at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x43), x39), vumul(fin(x46), x40)), vumul(fin(x49), x41)), vumul(fin(x52), x42));
            at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x44), x39), vumul(fin(x47), x40)), vumul(fin(x50), x41)), vumul(fin(x53), x42));
            at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x45), x39), vumul(fin(x48), x40)), vumul(fin(x51), x41)), vumul(fin(x54), x42));
            x38 = p1->f32_0008;
            n3 = fr + 16;
            goto L_1165ae8;
        }
        n3 = p3->i32_0158 + (n2 << 6) + 48;
    }
    x38 = p1->f32_0008;
L_1165ae8:;
    x55 = p1->f32_000c;
    x56 = p1->f32_0014;
    x57 = p1->f32_0018;
    x58 = p1->f32_001c;
    x59 = p1->f32_0004;
    x60 = p1->f32_0010;
    at<float>(fr + 196) = x38;
    at<float>(fr + 200) = x55;
    at<float>(fr + 212) = x56;
    at<float>(fr + 216) = x57;
    at<float>(fr + 220) = x58;
    at<float>(fr + 192) = x59;
    at<float>(fr + 204) = 1.0f;
    at<float>(fr + 208) = x60;
    tick(8);
    lib::memset(fr + 224, 0, 16);
    at<float>(fr + 236) = 1.0f;
    tick(8);
    lib::memset(fr + 240, 0, 16);
    x61 = p1->f32_0020;
    x62 = p1->f32_0024;
    x63 = p1->f32_0028;
    n4 = p1->i32_0038;
    x64 = p1->f32_002c;
    x65 = p1->f32_0030;
    at<float>(fr + 252) = 1.0f;
    at<float>(fr + 256) = x61;
    at<float>(fr + 260) = x62;
    at<float>(fr + 264) = x63;
    at<float>(fr + 268) = 1.0f;
    at<int32_t>(fr + 272) = n4;
    at<float>(fr + 276) = x64;
    at<float>(fr + 280) = x65;
    at<int32_t>(fr + 284) = 0;
    p7 = fr + 192;
    p8 = fr + 96;
    for (;;)
    {
        tick(32);
        w1 = at<uint64_t>(p7 + 8);
        w2 = at<uint64_t>(p7 + 16);
        w3 = at<uint64_t>(p7 + 24);
        at<uint64_t>(p8) = at<uint64_t>(p7);
        at<uint64_t>(p8 + 8) = w1;
        at<uint64_t>(p8 + 16) = w2;
        at<uint64_t>(p8 + 24) = w3;
        if (p7 + 32 == fr + 288)
            break;
        p7 += 32;
        p8 += 32;
    }
    tick(8);
    n5 = CheckPositionInsideOfJudgeVolumeInfo(fr + 96, n3, fr);
    if (n5 == 0)
        return 0;
    if (((uint32_t)p1->p_0034->i32_0008 & 0x10000u) != 0)
    {
        p9 = slot::GetCharacterClass(n1, xd, nd, 0x1165bfcu);
        if (p9 == 0)
        {
            n7 = 1;
            goto L_1165c60;
        }
        if (((uint32_t)at<int32_t>(at<int32_t>(p9 + 4416) + 56) >> 2 & 1) != 0)
        {
            n8 = at<int16_t>(p9 + 880);
            n9 = at<int32_t>(p9 + 3640);
            at<int32_t>(fr) = 0;
            n10 = slot::ClipCollisionDirectCallBack(fr + 192, (uint32_t)p1 + 4, n3, n9 + (n8 << 2), 0, 0, 0, g::a_01166f08, fr, xd, nd, 0x1165c54u);
            if (n10 != 0)
            {
                n7 = 0;
                goto L_1165c60;
            }
        }
    }
    n7 = 1;
L_1165c60:;
    return (int32_t)(n7 != 0);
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
    tick(8);
    n9 = manager_sub_01165980(p2, n3, n8, p1, fr);
    if (n9 == 0)
        return 0;
    n10 = p2->p_0034->i32_0004;
    if (n10 == 0)
        n11 = 1;
    else
    {
        n12 = slot::dyn(n10, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1165d98u);
        n11 = n12 == 0 ? 0 : 1;
    }
    if (n11 != 0)
        return 1;
L_1165dac:;
    return 0;
}

// manager_sub_01165DD0 (0x1165dd0)
int32_t manager_sub_01165DD0(gptr<S6351> p1, gptr<S6352> p2, gptr<S6353> p3, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 272;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{};
    int32_t n2{}, n3{}, n5{}, n6{}, n8{}, n9{}, n10{};
    uint64_t w1{}, w2{}, w3{};
    gptr<S5529> p4{};
    gptr<S9893> p5{};
    uint32_t n4{}, p6{}, n7{}, nd{}, p7{};
    x1 = p1->f32_0008;
    x2 = p1->f32_000c;
    at<float>(fr + 32) = p1->f32_0004;
    at<float>(fr + 36) = x1;
    at<float>(fr + 40) = x2;
    at<float>(fr + 44) = 1.0f;
    n2 = p2->i32_006c;
    w1 = at<uint64_t>(fr + 40);
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    at<uint64_t>(fr + 24) = w1;
    if (n2 < 0)
    {
        if (p2->i32_0070 != 0)
        {
            p4 = p3->p_0134;
            p5 = p3->p_013c;
            x3 = vuadd(0.0f, 1.0f);
            x4 = vuadd(0.0f, 1.0f);
            x5 = vuadd(0.0f, 1.0f);
            x6 = fin(p5->f32_000c);
            x7 = vumul(fin(p5->f32_0004), x5);
            x8 = vumul(fin(p5->f32_0008), x3);
            x9 = vumul(fin(p5->f32_0000), x4);
            x10 = vuadd(x7, vumul(0.0f, 0.0f));
            x11 = vuadd(x8, vumul(0.0f, 0.0f));
            x12 = vuadd(x9, vumul(0.0f, 0.0f));
            x13 = vuadd(x7, vumul(x10, x3));
            x14 = vuadd(x8, vumul(x11, x4));
            x15 = vuadd(x9, vumul(x12, x5));
            x16 = vumul(x10, x13);
            x17 = vumul(x11, x14);
            x18 = vumul(x12, x15);
            x19 = vumul(x11, x15);
            x20 = vumul(x12, x13);
            x21 = vumul(x10, x14);
            at<float>(fr + 48) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
            at<float>(fr + 52) = vusub(x20, vumul(x14, x6));
            at<float>(fr + 56) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
            at<float>(fr + 60) = 0.0f;
            at<float>(fr + 64) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
            at<float>(fr + 68) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
            at<float>(fr + 72) = vusub(x21, vumul(x15, x6));
            at<float>(fr + 76) = 0.0f;
            at<float>(fr + 80) = vusub(x19, vumul(x13, x6));
            at<float>(fr + 84) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
            at<float>(fr + 88) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
            at<float>(fr + 92) = 0.0f;
            x22 = p4->f32_0004;
            x23 = p4->f32_0008;
            at<float>(fr + 96) = p4->f32_0000;
            at<float>(fr + 100) = x22;
            at<float>(fr + 104) = x23;
            at<float>(fr + 108) = 1.0f;
            x24 = fin(p2->f32_0080);
            x25 = fin(p2->f32_0084);
            x26 = fin(p2->f32_0088);
            x27 = fin(p2->f32_008c);
            x28 = at<float>(fr + 52);
            x29 = at<float>(fr + 56);
            x30 = at<float>(fr + 60);
            x31 = at<float>(fr + 68);
            x32 = at<float>(fr + 72);
            x33 = at<float>(fr + 76);
            x34 = at<float>(fr + 84);
            x35 = at<float>(fr + 88);
            x36 = at<float>(fr + 92);
            x37 = at<float>(fr + 100);
            x38 = at<float>(fr + 104);
            x39 = at<float>(fr + 108);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x24), vumul(fin(at<float>(fr + 64)), x25)), vumul(fin(at<float>(fr + 80)), x26)), vumul(fin(at<float>(fr + 96)), x27));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x28), x24), vumul(fin(x31), x25)), vumul(fin(x34), x26)), vumul(fin(x37), x27));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x29), x24), vumul(fin(x32), x25)), vumul(fin(x35), x26)), vumul(fin(x38), x27));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x30), x24), vumul(fin(x33), x25)), vumul(fin(x36), x26)), vumul(fin(x39), x27));
            n3 = fr + 32;
            x40 = p2->f32_0090;
            goto L_1165f68;
        }
        n3 = p3->p_0134;
    }
    else
    {
        n4 = n2 << 6;
        if (p2->i32_0070 != 0)
        {
            p6 = n4 + p3->i32_0158;
            x41 = fin(p2->f32_0080);
            x42 = fin(p2->f32_0084);
            x43 = fin(p2->f32_0088);
            x44 = fin(p2->f32_008c);
            x45 = at<float>(p6 + 4);
            x46 = at<float>(p6 + 8);
            x47 = at<float>(p6 + 12);
            x48 = at<float>(p6 + 20);
            x49 = at<float>(p6 + 24);
            x50 = at<float>(p6 + 28);
            x51 = at<float>(p6 + 36);
            x52 = at<float>(p6 + 40);
            x53 = at<float>(p6 + 44);
            x54 = at<float>(p6 + 52);
            x55 = at<float>(p6 + 56);
            x56 = at<float>(p6 + 60);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x41), vumul(fin(at<float>(p6 + 16)), x42)), vumul(fin(at<float>(p6 + 32)), x43)), vumul(fin(at<float>(p6 + 48)), x44));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x45), x41), vumul(fin(x48), x42)), vumul(fin(x51), x43)), vumul(fin(x54), x44));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x46), x41), vumul(fin(x49), x42)), vumul(fin(x52), x43)), vumul(fin(x55), x44));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x47), x41), vumul(fin(x50), x42)), vumul(fin(x53), x43)), vumul(fin(x56), x44));
            n3 = fr + 32;
            x40 = p2->f32_0090;
            goto L_1165f68;
        }
        n3 = p3->i32_0158 + n4 + 48;
    }
    x40 = p2->f32_0090;
L_1165f68:;
    x57 = fin(x40);
    x58 = fin(p1->f32_0020) + x57;
    x59 = fin(p1->f32_0024) + x57;
    x60 = fin(p1->f32_0028) + x57;
    if (x59 >= x58)
        x61 = x60 < x59 ? x59 : x60;
    else
        x61 = x60 >= x58 ? x60 : x58;
    x62 = vusub(fin(at<float>(fr + 16)), fin(at<float>(n3)));
    x63 = vusub(fin(at<float>(fr + 24)), fin(at<float>(n3 + 8)));
    x64 = vumul(x63, x63);
    w2 = (uint64_t)(uint32_t)asint(x64) | sx64(asint(vusub(fin(at<float>(fr + 28)), fin(at<float>(n3 + 12))))) << 32;
    x65 = x61 * x61;
    if (fin(asfloat((uint32_t)(asint(vuadd(vumul(x62, x62), x64)) | 0))) >= x65)
    {
        n5 = 0;
        vu.hset(2, w2);
        r_f0 = x65;
        return n5;
    }
    x66 = p1->f32_0014;
    x67 = p1->f32_0018;
    x68 = p1->f32_001c;
    at<float>(fr + 128) = p1->f32_0010;
    at<float>(fr + 132) = x66;
    at<float>(fr + 136) = x67;
    at<float>(fr + 140) = x68;
    w3 = at<uint64_t>(fr + 136);
    at<uint64_t>(fr + 112) = at<uint64_t>(fr + 128);
    at<uint64_t>(fr + 120) = w3;
    at<float>(fr + 128) = x58;
    at<float>(fr + 132) = x59;
    at<float>(fr + 136) = x60;
    at<int32_t>(fr + 140) = 0;
    x69 = vuadd(0.0f, 1.0f);
    x70 = vuadd(0.0f, 1.0f);
    x71 = vuadd(0.0f, 1.0f);
    x72 = fin(at<float>(fr + 124));
    x73 = vumul(fin(at<float>(fr + 116)), x71);
    x74 = vumul(fin(at<float>(fr + 120)), x69);
    x75 = vumul(fin(at<float>(fr + 112)), x70);
    x76 = vuadd(x73, vumul(0.0f, 0.0f));
    x77 = vuadd(x74, vumul(0.0f, 0.0f));
    x78 = vuadd(x75, vumul(0.0f, 0.0f));
    x79 = vuadd(x73, vumul(x76, x69));
    x80 = vuadd(x74, vumul(x77, x70));
    x81 = vuadd(x75, vumul(x78, x71));
    x82 = vumul(x76, x79);
    x83 = vumul(x77, x80);
    x84 = vumul(x78, x81);
    x85 = vumul(x77, x81);
    x86 = vumul(x78, x79);
    x87 = vumul(x76, x80);
    at<float>(fr + 48) = vusub(x69, vuadd(vumul(x83, x71), vumul(x82, x69)));
    at<float>(fr + 52) = vusub(x86, vumul(x80, x72));
    at<float>(fr + 56) = vuadd(vumul(vuadd(x85, vumul(x79, x72)), x70), vumul(0.0f, 0.0f));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vuadd(vumul(vuadd(x86, vumul(x80, x72)), x71), vumul(0.0f, 0.0f));
    at<float>(fr + 68) = vusub(x70, vuadd(vumul(x84, x69), vumul(x83, x70)));
    at<float>(fr + 72) = vusub(x87, vumul(x81, x72));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vusub(x85, vumul(x79, x72));
    at<float>(fr + 84) = vuadd(vumul(vuadd(x87, vumul(x81, x72)), x69), vumul(0.0f, 0.0f));
    at<float>(fr + 88) = vusub(x71, vuadd(vumul(x82, x70), vumul(x84, x71)));
    at<float>(fr + 92) = 0.0f;
    x88 = at<float>(fr + 20);
    x89 = at<float>(fr + 24);
    at<float>(fr + 96) = at<float>(fr + 16);
    at<float>(fr + 100) = x88;
    at<float>(fr + 104) = x89;
    at<float>(fr + 108) = 1.0f;
    vu.hset(2, w2);
    tick(8);
    n6 = CheckCubeVolume(fr + 48, n3, fr + 128, fr, x65);
    if (n6 == 0)
        n5 = 0;
    else
    {
        if (((uint32_t)p1->p_002c->i32_0008 & 0x10000u) == 0)
            n7 = 1;
        else
        {
            p7 = slot::GetCharacterClass(n1, x65, nd, 0x11660dcu);
            if (p7 == 0)
                n7 = 1;
            else
            {
                if (((uint32_t)at<int32_t>(at<int32_t>(p7 + 4416) + 56) >> 2 & 1) != 0)
                {
                    n8 = at<int16_t>(p7 + 880);
                    n9 = at<int32_t>(p7 + 3640);
                    at<int32_t>(fr) = 0;
                    n10 = slot::ClipCollisionDirectCallBack(fr + 144, fr + 16, n3, n9 + (n8 << 2), 0, 0, 0, g::a_01166f08, fr, x65, nd, 0x1166134u);
                    w2 = vu.hget(2);
                    if (n10 != 0)
                    {
                        n7 = 0;
                        goto L_1166140;
                    }
                }
                n7 = 1;
            }
        }
L_1166140:;
        n5 = (int32_t)(n7 != 0);
    }
    vu.hset(2, w2);
    r_f0 = x65;
    return n5;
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
    tick(8);
    n9 = manager_sub_01165DD0(p2, n3, n8, p1, fr, xd);
    if (n9 == 0)
        return 0;
    n10 = p2->p_002c->i32_0004;
    if (n10 == 0)
        n11 = 1;
    else
    {
        n12 = slot::dyn(n10, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1166290u);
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
    const slot::Vu vu = slot::vufile();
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
    q128 q1 = p1->q_0000;
    at<q128>(fr + 32) = q1;
    at<int32_t>(fr + 80) = n1;
    at<int32_t>(fr + 84) = n3;
    at<float>(fr + 44) = 1.0f;
    vu.hset(3, q1.hi);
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
    const slot::Vu vu = slot::vufile();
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
    vu.hset(2, q1.hi);
}

// SetDamageOffsetStatus (0x1166e10)
int32_t SetDamageOffsetStatus(gptr<S6363> p1, int32_t n1, gptr<S6364> p2, float x1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    p1->i32_006c = n1;
    if (p2 == 0)
        p1->i32_0070 = 0;
    else
    {
        q128 q1 = p2->q_0000;
        p1->i32_0070 = 1;
        p1->q_0080 = q1;
        w1 = q1.hi;
    }
    p1->f32_0090 = x1;
    vu.hset(2, w1);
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
void lift_d1::manager_sub_011601C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11601c8u); float r1; e.si(2, nb::manager_sub_011601C8(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_011601C8_0x11601c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011601C8(m, c, r); }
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
void lift_d1::manager_sub_01161130(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161130u); e.sf(0, nb::manager_sub_01161130(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01161130_0x1161130(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01161130(m, c, r); }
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
void lift_d1::manager_sub_01162618(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162618u); e.sf(0, nb::manager_sub_01162618(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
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
void lift_d1::get_clip_screen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f10u); e.si(2, nb::get_clip_screen(e.i(4))); }
void get_clip_screen_0x1162f10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_clip_screen(m, c, r); }
void lift_d1::get_transform_matrix_set(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f18u); e.si(2, nb::get_transform_matrix_set(e.i(4))); }
void get_transform_matrix_set_0x1162f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_transform_matrix_set(m, c, r); }
void lift_d1::create_original_view_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f20u); nb::create_original_view_matrix(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void create_original_view_matrix_0x1162f20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_original_view_matrix(m, c, r); }
void lift_d1::manager_sub_01162F38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f38u); e.si(2, nb::manager_sub_01162F38(e.i(4))); }
void manager_sub_01162F38_0x1162f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01162F38(m, c, r); }
void manager_sub_01162F78_0x1162f78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162f78u); e.si(2, nb::manager_sub_01162F78(e.i(4), e.i(29))); }
void a11ad::manager_sub_01162FD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162fd8u); e.si(2, nb::manager_sub_01162FD8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_01162FD8_0x1162fd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::manager_sub_01162FD8(m, c, r); }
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
void lift_d1::manager_sub_011650E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11650e0u); float r1; e.si(2, nb::manager_sub_011650E0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_011650E0_0x11650e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011650E0(m, c, r); }
void lift_d1::manager_sub_01165348(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1165348u); e.si(2, nb::manager_sub_01165348(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01165348_0x1165348(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01165348(m, c, r); }
void lift_d1::manager_sub_011654A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11654a8u); float r1; e.si(2, nb::manager_sub_011654A8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_011654A8_0x11654a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011654A8(m, c, r); }
void lift_d1::manager_sub_01165820(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1165820u); e.si(2, nb::manager_sub_01165820(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01165820_0x1165820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01165820(m, c, r); }
void lift_d1::manager_sub_01165980(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1165980u); e.si(2, nb::manager_sub_01165980(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_01165980_0x1165980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01165980(m, c, r); }
void lift_d1::manager_sub_01165C88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1165c88u); e.si(2, nb::manager_sub_01165C88(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01165C88_0x1165c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01165C88(m, c, r); }
void lift_d1::manager_sub_01165DD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1165dd0u); float r1; e.si(2, nb::manager_sub_01165DD0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01165DD0_0x1165dd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01165DD0(m, c, r); }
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
#endif
