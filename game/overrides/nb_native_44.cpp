// nb_native_44.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// change_to_player_camera_target (0x141cec0)
int32_t change_to_player_camera_target(gptr<S8800> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n7 = DebugFindPlayer(p1->i32_0008, n1, n2, n3, n4, n5, n6, fr);
    if (n7 == 0)
        return n7;
    p1->i32_001c = n7;
    return 1;
}

// check_free_cameraman (0x141d090)
int32_t check_free_cameraman(int32_t n1, gptr<S8802> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const gptr<S1105> p2 = p1->p_0000;
    if (p2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    float xd{};
    uint32_t nd{};
    slot::isysRequestDeleteObj(p2->p_0000, n2, n3, n4, n5, n6, n7, n8, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x141d0b4u);
    tick(8);
    flush_game_camera((uint32_t)p1->p_0000 + 32, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    n1 = slot::iosFree(p1->p_0000, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x141d0c8u);
    p1->p_0000 = 0;
    r_f0 = x1;
    return n1;
}

// gamecore_sub_0141D0E0 (0x141d0e0)
int32_t gamecore_sub_0141D0E0(gptr<S8774> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p1->i32_001c == 0)
        return 0;
    uint32_t nd{};
    float xd{};
    int32_t n8 = slot::isysGroupForFirst(p1->i32_0008, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x141d114u);
    int32_t n9 = 0;
    int32_t n7{};
    for (;;)
    {
        tick(32);
        if (n8 == 0)
        {
            n7 = 0;
            break;
        }
        n9 = at<int32_t>(n8);
        if (p1->i32_001c == n9)
        {
            n7 = 1;
            break;
        }
        const int32_t n10 = slot::isysGroupForNext(n8, xd, nd, 0x141d128u);
        n8 = n10;
    }
    if (n9 == 0)
        return n7;
    slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x141d158u);
    return n7;
}

// doit_debug_camera (0x141d4f8)
void doit_debug_camera(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(15));
    const uint32_t fr = sp - 400;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{};
    uint64_t w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{};
    tick(8);
    n1 = z2c::get_camera_obj(p1);
    q1 = g::q_001e0fb0;
    at<q128>(fr + 32) = q1;
    vu.hset(3, q1.hi);
    tick(8);
    n2 = z2c::DEBUG_is_locking_debug_camera();
    if (n2 != 1)
    {
        p2 = slot::get_camera_obj_layout_class(n1, xd, nd, 0x141d598u);
        tick(8);
        n3 = z2c::get_cur_camera_mode(p1);
        n4 = slot::get_cur_camera_target(p1, xd, nd, 0x141d5b0u);
        if (n3 == 2 || n3 == 6)
        {
            slot::DebugGetCameraWithManual(fr, fr + 16, at<int32_t>(p2 + 308), g::a_014671d0, g::a_014671d4, fr, xd, nd, 0x141d5ecu);
            w9 = vu.hget(3);
            w1 = vu.hget(8);
            w2 = vu.hget(9);
            w3 = vu.hget(10);
            w4 = vu.hget(11);
            w5 = vu.hget(12);
            w6 = vu.hget(13);
            w7 = vu.hget(14);
            w8 = vu.hget(15);
            if (n3 == 6)
            {
                n5 = fr + 16;
                x1 = 1.5707963f;
                n6 = fr + 32;
                goto L_141db18;
            }
            n5 = fr + 16;
            n6 = fr + 32;
        }
        else if (n3 != 3)
        {
            if (n3 != 4)
            {
                if (n3 != 5)
                {
                    trap(0x141db08u);
                    n5 = fr + 16;
                    n6 = fr + 32;
                    w9 = q1.hi;
                }
                else
                {
                    if (n4 == 0)
                        g::i32_014671e0 = 0;
                    if (g::i32_014671e0 == 0)
                    {
                        q2 = at<q128>(at<int32_t>(p2 + 308));
                        at<q128>(fr + 64) = q2;
                        w10 = q2.hi;
                        w11 = q1.hi;
                    }
                    else
                    {
                        slot::GetGeometryPointerQuatPos(fr + 80, g::a_01467210, fr, xd, nd, 0x141d868u);
                        w10 = vu.hget(2);
                        w11 = vu.hget(3);
                        x2 = vuadd(0.0f, 1.0f);
                        x3 = vuadd(0.0f, 1.0f);
                        x4 = vuadd(0.0f, 1.0f);
                        x5 = fin(at<float>(fr + 92));
                        x6 = vumul(fin(at<float>(fr + 84)), x4);
                        x7 = vumul(fin(at<float>(fr + 88)), x2);
                        x8 = vumul(fin(at<float>(fr + 80)), x3);
                        x9 = vuadd(x6, vumul(0.0f, 0.0f));
                        x10 = vuadd(x7, vumul(0.0f, 0.0f));
                        x11 = vuadd(x8, vumul(0.0f, 0.0f));
                        x12 = vuadd(x6, vumul(x9, x2));
                        x13 = vuadd(x7, vumul(x10, x3));
                        x14 = vuadd(x8, vumul(x11, x4));
                        x15 = vumul(x9, x12);
                        x16 = vumul(x10, x13);
                        x17 = vumul(x11, x14);
                        x18 = vumul(x10, x14);
                        x19 = vumul(x11, x12);
                        x20 = vumul(x9, x13);
                        at<float>(fr + 160) = vusub(x2, vuadd(vumul(x16, x4), vumul(x15, x2)));
                        at<float>(fr + 164) = vusub(x19, vumul(x13, x5));
                        at<float>(fr + 168) = vuadd(vumul(vuadd(x18, vumul(x12, x5)), x3), vumul(0.0f, 0.0f));
                        at<float>(fr + 172) = 0.0f;
                        at<float>(fr + 176) = vuadd(vumul(vuadd(x19, vumul(x13, x5)), x4), vumul(0.0f, 0.0f));
                        at<float>(fr + 180) = vusub(x3, vuadd(vumul(x17, x2), vumul(x16, x3)));
                        at<float>(fr + 184) = vusub(x20, vumul(x14, x5));
                        at<float>(fr + 188) = 0.0f;
                        at<float>(fr + 192) = vusub(x18, vumul(x12, x5));
                        at<float>(fr + 196) = vuadd(vumul(vuadd(x20, vumul(x14, x5)), x2), vumul(0.0f, 0.0f));
                        at<float>(fr + 200) = vusub(x4, vuadd(vumul(x15, x3), vumul(x17, x4)));
                        at<float>(fr + 204) = 0.0f;
                        x21 = at<float>(fr + 100);
                        x22 = at<float>(fr + 104);
                        at<float>(fr + 208) = at<float>(fr + 96);
                        at<float>(fr + 212) = x21;
                        at<float>(fr + 216) = x22;
                        at<float>(fr + 220) = 1.0f;
                        x23 = fin(g::f32_014671f0);
                        x24 = fin(g::f32_014671f4);
                        x25 = fin(g::f32_014671f8);
                        x26 = fin(g::f32_014671fc);
                        x27 = at<float>(fr + 164);
                        x28 = at<float>(fr + 168);
                        x29 = at<float>(fr + 172);
                        x30 = at<float>(fr + 180);
                        x31 = at<float>(fr + 184);
                        x32 = at<float>(fr + 188);
                        x33 = at<float>(fr + 196);
                        x34 = at<float>(fr + 200);
                        x35 = at<float>(fr + 204);
                        x36 = at<float>(fr + 212);
                        x37 = at<float>(fr + 216);
                        x38 = at<float>(fr + 220);
                        at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 160)), x23), vumul(fin(at<float>(fr + 176)), x24)), vumul(fin(at<float>(fr + 192)), x25)), vumul(fin(at<float>(fr + 208)), x26));
                        at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x27), x23), vumul(fin(x30), x24)), vumul(fin(x33), x25)), vumul(fin(x36), x26));
                        at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x28), x23), vumul(fin(x31), x24)), vumul(fin(x34), x25)), vumul(fin(x37), x26));
                        at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x29), x23), vumul(fin(x32), x24)), vumul(fin(x35), x25)), vumul(fin(x38), x26));
                        x39 = fin(g::f32_01467200);
                        x40 = fin(g::f32_01467204);
                        x41 = fin(g::f32_01467208);
                        x42 = fin(g::f32_0146720c);
                        x43 = at<float>(fr + 164);
                        x44 = at<float>(fr + 168);
                        x45 = at<float>(fr + 172);
                        x46 = at<float>(fr + 180);
                        x47 = at<float>(fr + 184);
                        x48 = at<float>(fr + 188);
                        x49 = at<float>(fr + 196);
                        x50 = at<float>(fr + 200);
                        x51 = at<float>(fr + 204);
                        x52 = at<float>(fr + 212);
                        x53 = at<float>(fr + 216);
                        x54 = at<float>(fr + 220);
                        at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 160)), x39), vumul(fin(at<float>(fr + 176)), x40)), vumul(fin(at<float>(fr + 192)), x41)), vumul(fin(at<float>(fr + 208)), x42));
                        at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x43), x39), vumul(fin(x46), x40)), vumul(fin(x49), x41)), vumul(fin(x52), x42));
                        at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x44), x39), vumul(fin(x47), x40)), vumul(fin(x50), x41)), vumul(fin(x53), x42));
                        at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x45), x39), vumul(fin(x48), x40)), vumul(fin(x51), x41)), vumul(fin(x54), x42));
                    }
                    vu.hset(2, w10);
                    vu.hset(3, w11);
                    tick(8);
                    n7 = gamecore_sub_0141E400(fr, fr + 16, n4, fr + 64, fr);
                    x55 = fin(vu.get(115));
                    w9 = vu.hget(3);
                    w1 = vu.hget(8);
                    w2 = vu.hget(9);
                    w3 = vu.hget(10);
                    w4 = vu.hget(11);
                    w5 = vu.hget(12);
                    w6 = vu.hget(13);
                    w7 = vu.hget(14);
                    w8 = vu.hget(15);
                    if (n7 != 0)
                    {
                        slot::GetGeometryPointerQuatPos(fr + 224, g::a_01467210, fr, xd, nd, 0x141d9a0u);
                        w9 = vu.hget(3);
                        x56 = vuadd(0.0f, 1.0f);
                        x57 = vuadd(0.0f, 1.0f);
                        x58 = vuadd(0.0f, 1.0f);
                        x59 = fin(at<float>(fr + 236));
                        x60 = vumul(fin(at<float>(fr + 228)), x58);
                        x61 = vumul(fin(at<float>(fr + 232)), x56);
                        x62 = vumul(fin(at<float>(fr + 224)), x57);
                        x63 = vuadd(x60, vumul(0.0f, 0.0f));
                        x64 = vuadd(x61, vumul(0.0f, 0.0f));
                        x65 = vuadd(x62, vumul(0.0f, 0.0f));
                        x66 = vuadd(x60, vumul(x63, x56));
                        x67 = vuadd(x61, vumul(x64, x57));
                        x68 = vuadd(x62, vumul(x65, x58));
                        x69 = vumul(x63, x66);
                        x70 = vumul(x64, x67);
                        x71 = vumul(x65, x68);
                        x72 = vumul(x64, x68);
                        x73 = vumul(x65, x66);
                        x74 = vumul(x63, x67);
                        at<float>(fr + 256) = vusub(x56, vuadd(vumul(x70, x58), vumul(x69, x56)));
                        at<float>(fr + 260) = vusub(x73, vumul(x67, x59));
                        at<float>(fr + 264) = vuadd(vumul(vuadd(x72, vumul(x66, x59)), x57), vumul(0.0f, 0.0f));
                        at<float>(fr + 268) = 0.0f;
                        at<float>(fr + 272) = vuadd(vumul(vuadd(x73, vumul(x67, x59)), x58), vumul(0.0f, 0.0f));
                        at<float>(fr + 276) = vusub(x57, vuadd(vumul(x71, x56), vumul(x70, x57)));
                        at<float>(fr + 280) = vusub(x74, vumul(x68, x59));
                        at<float>(fr + 284) = 0.0f;
                        at<float>(fr + 288) = vusub(x72, vumul(x66, x59));
                        at<float>(fr + 292) = vuadd(vumul(vuadd(x74, vumul(x68, x59)), x56), vumul(0.0f, 0.0f));
                        at<float>(fr + 296) = vusub(x58, vuadd(vumul(x69, x57), vumul(x71, x58)));
                        at<float>(fr + 300) = 0.0f;
                        x75 = at<float>(fr + 244);
                        x76 = at<float>(fr + 248);
                        at<float>(fr + 304) = at<float>(fr + 240);
                        at<float>(fr + 308) = x75;
                        at<float>(fr + 312) = x76;
                        at<float>(fr + 316) = 1.0f;
                        x77 = vusub(0.0f, 1.0f);
                        x78 = vumul(fin(at<float>(fr + 304)), x77);
                        x79 = vumul(fin(at<float>(fr + 308)), x77);
                        x80 = vumul(fin(at<float>(fr + 312)), x77);
                        x81 = vusub(x55, x55);
                        q3 = at<q128>(fr + 256);
                        q4 = at<q128>(fr + 272);
                        q5 = at<q128>(fr + 288);
                        w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
                        w13 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
                        w14 = (uint64_t)(uint32_t)q3.lo | q4.lo << 32;
                        w5 = q3.lo >> 32 | q4.lo >> 32 << 32;
                        w15 = (uint64_t)(uint32_t)q3.hi | q4.hi << 32;
                        w1 = (uint64_t)(uint32_t)q5.lo | w12 << 32;
                        w2 = q5.lo >> 32 | w12 >> 32 << 32;
                        w3 = (uint64_t)(uint32_t)q5.hi | w13 << 32;
                        w4 = q5.hi >> 32 | w13 >> 32 << 32;
                        x82 = asfloat((uint32_t)w14);
                        x83 = asfloat((uint32_t)(w14 >> 32));
                        x84 = asfloat((uint32_t)w1);
                        x85 = asfloat((uint32_t)(w1 >> 32));
                        x86 = asfloat((uint32_t)w5);
                        x87 = asfloat((uint32_t)(w5 >> 32));
                        x88 = asfloat((uint32_t)w2);
                        x89 = asfloat((uint32_t)(w2 >> 32));
                        x90 = asfloat((uint32_t)w15);
                        x91 = asfloat((uint32_t)(w15 >> 32));
                        x92 = asfloat((uint32_t)w3);
                        x93 = asfloat((uint32_t)(w3 >> 32));
                        x94 = vuadd(vuadd(vuadd(vumul(fin(x85), x78), vumul(fin(x89), x79)), vumul(fin(x93), x80)), vumul(1.0f, x81));
                        at<float>(fr + 256) = x82;
                        at<float>(fr + 260) = x83;
                        at<float>(fr + 264) = x84;
                        at<float>(fr + 268) = x85;
                        at<float>(fr + 272) = x86;
                        at<float>(fr + 276) = x87;
                        at<float>(fr + 280) = x88;
                        at<float>(fr + 284) = x89;
                        at<float>(fr + 288) = x90;
                        at<float>(fr + 292) = x91;
                        at<float>(fr + 296) = x92;
                        at<float>(fr + 300) = x93;
                        at<float>(fr + 304) = vuadd(vuadd(vuadd(vumul(fin(x82), x78), vumul(fin(x86), x79)), vumul(fin(x90), x80)), vumul(0.0f, x81));
                        at<float>(fr + 308) = vuadd(vuadd(vuadd(vumul(fin(x83), x78), vumul(fin(x87), x79)), vumul(fin(x91), x80)), vumul(0.0f, x81));
                        at<float>(fr + 312) = vuadd(vuadd(vuadd(vumul(fin(x84), x78), vumul(fin(x88), x79)), vumul(fin(x92), x80)), vumul(0.0f, x81));
                        at<float>(fr + 316) = vuadd(vusub(x94, x94), 1.0f);
                        p3 = fr;
                        x95 = fin(at<float>(p3));
                        x96 = fin(at<float>(p3 + 4));
                        x97 = fin(at<float>(p3 + 8));
                        x98 = fin(at<float>(p3 + 12));
                        x99 = at<float>(fr + 260);
                        x100 = at<float>(fr + 264);
                        x101 = at<float>(fr + 268);
                        x102 = at<float>(fr + 276);
                        x103 = at<float>(fr + 280);
                        x104 = at<float>(fr + 284);
                        x105 = at<float>(fr + 292);
                        x106 = at<float>(fr + 296);
                        x107 = at<float>(fr + 300);
                        x108 = at<float>(fr + 308);
                        x109 = at<float>(fr + 312);
                        x110 = at<float>(fr + 316);
                        g::f32_014671f0 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 256)), x95), vumul(fin(at<float>(fr + 272)), x96)), vumul(fin(at<float>(fr + 288)), x97)), vumul(fin(at<float>(fr + 304)), x98));
                        g::f32_014671f4 = vuadd(vuadd(vuadd(vumul(fin(x99), x95), vumul(fin(x102), x96)), vumul(fin(x105), x97)), vumul(fin(x108), x98));
                        g::f32_014671f8 = vuadd(vuadd(vuadd(vumul(fin(x100), x95), vumul(fin(x103), x96)), vumul(fin(x106), x97)), vumul(fin(x109), x98));
                        g::f32_014671fc = vuadd(vuadd(vuadd(vumul(fin(x101), x95), vumul(fin(x104), x96)), vumul(fin(x107), x97)), vumul(fin(x110), x98));
                        p4 = fr + 32;
                        x111 = fin(at<float>(p4));
                        x112 = fin(at<float>(p4 + 4));
                        x113 = fin(at<float>(p4 + 8));
                        x114 = fin(at<float>(p4 + 12));
                        x115 = at<float>(fr + 260);
                        x116 = at<float>(fr + 264);
                        x117 = at<float>(fr + 268);
                        x118 = at<float>(fr + 276);
                        x119 = at<float>(fr + 280);
                        x120 = at<float>(fr + 284);
                        x121 = at<float>(fr + 292);
                        x122 = at<float>(fr + 296);
                        x123 = at<float>(fr + 300);
                        x124 = at<float>(fr + 308);
                        x125 = at<float>(fr + 312);
                        x126 = at<float>(fr + 316);
                        g::f32_01467200 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 256)), x111), vumul(fin(at<float>(fr + 272)), x112)), vumul(fin(at<float>(fr + 288)), x113)), vumul(fin(at<float>(fr + 304)), x114));
                        g::f32_01467204 = vuadd(vuadd(vuadd(vumul(fin(x115), x111), vumul(fin(x118), x112)), vumul(fin(x121), x113)), vumul(fin(x124), x114));
                        g::f32_01467208 = vuadd(vuadd(vuadd(vumul(fin(x116), x111), vumul(fin(x119), x112)), vumul(fin(x122), x113)), vumul(fin(x125), x114));
                        g::f32_0146720c = vuadd(vuadd(vuadd(vumul(fin(x117), x111), vumul(fin(x120), x112)), vumul(fin(x123), x113)), vumul(fin(x126), x114));
                        n5 = fr + 16;
                        x1 = 0.0f;
                        n6 = fr + 32;
                        w6 = q3.hi >> 32 | q4.hi >> 32 << 32;
                        w7 = w2;
                        w8 = w4;
                        goto L_141db18;
                    }
                    n5 = fr + 16;
                    n6 = fr + 32;
                }
            }
            else
            {
                tick(8);
                DebugGetCameraWithPursue2(fr, fr + 16, n4, g::a_014671d0, g::a_014671d4, fr);
                x127 = fin(vu.get(115));
                w9 = vu.hget(3);
                w1 = vu.hget(8);
                w2 = vu.hget(9);
                w3 = vu.hget(10);
                w4 = vu.hget(11);
                w5 = vu.hget(12);
                w6 = vu.hget(13);
                w7 = vu.hget(14);
                w8 = vu.hget(15);
                if (n4 == 0)
                {
                    g::i32_014671e0 = 0;
                    n5 = fr + 16;
                    n6 = fr + 32;
                }
                else
                {
                    p5 = slot::GetLayoutClass(n4, fr, xd, nd, 0x141d684u);
                    n8 = at<int32_t>(p5 + 292);
                    if (n8 != 0)
                    {
                        slot::CopyGeometryPointer(g::a_01467210, p5 + 192, xd, nd, 0x141d6a4u);
                        p6 = at<int32_t>(p2 + 308);
                        slot::GetGeometryPointerQuatPos(fr + 64, g::a_01467210, fr, xd, nd, 0x141d6b4u);
                        w9 = vu.hget(3);
                        x128 = vuadd(0.0f, 1.0f);
                        x129 = vuadd(0.0f, 1.0f);
                        x130 = vuadd(0.0f, 1.0f);
                        x131 = fin(at<float>(fr + 76));
                        x132 = vumul(fin(at<float>(fr + 68)), x130);
                        x133 = vumul(fin(at<float>(fr + 72)), x128);
                        x134 = vumul(fin(at<float>(fr + 64)), x129);
                        x135 = vuadd(x132, vumul(0.0f, 0.0f));
                        x136 = vuadd(x133, vumul(0.0f, 0.0f));
                        x137 = vuadd(x134, vumul(0.0f, 0.0f));
                        x138 = vuadd(x132, vumul(x135, x128));
                        x139 = vuadd(x133, vumul(x136, x129));
                        x140 = vuadd(x134, vumul(x137, x130));
                        x141 = vumul(x135, x138);
                        x142 = vumul(x136, x139);
                        x143 = vumul(x137, x140);
                        x144 = vumul(x136, x140);
                        x145 = vumul(x137, x138);
                        x146 = vumul(x135, x139);
                        at<float>(fr + 96) = vusub(x128, vuadd(vumul(x142, x130), vumul(x141, x128)));
                        at<float>(fr + 100) = vusub(x145, vumul(x139, x131));
                        at<float>(fr + 104) = vuadd(vumul(vuadd(x144, vumul(x138, x131)), x129), vumul(0.0f, 0.0f));
                        at<float>(fr + 108) = 0.0f;
                        at<float>(fr + 112) = vuadd(vumul(vuadd(x145, vumul(x139, x131)), x130), vumul(0.0f, 0.0f));
                        at<float>(fr + 116) = vusub(x129, vuadd(vumul(x143, x128), vumul(x142, x129)));
                        at<float>(fr + 120) = vusub(x146, vumul(x140, x131));
                        at<float>(fr + 124) = 0.0f;
                        at<float>(fr + 128) = vusub(x144, vumul(x138, x131));
                        at<float>(fr + 132) = vuadd(vumul(vuadd(x146, vumul(x140, x131)), x128), vumul(0.0f, 0.0f));
                        at<float>(fr + 136) = vusub(x130, vuadd(vumul(x141, x129), vumul(x143, x130)));
                        at<float>(fr + 140) = 0.0f;
                        x147 = at<float>(fr + 84);
                        x148 = at<float>(fr + 88);
                        at<float>(fr + 144) = at<float>(fr + 80);
                        at<float>(fr + 148) = x147;
                        at<float>(fr + 152) = x148;
                        at<float>(fr + 156) = 1.0f;
                        x149 = vusub(0.0f, 1.0f);
                        x150 = vumul(fin(at<float>(fr + 144)), x149);
                        x151 = vumul(fin(at<float>(fr + 148)), x149);
                        x152 = vumul(fin(at<float>(fr + 152)), x149);
                        x153 = vusub(x127, x127);
                        q6 = at<q128>(fr + 96);
                        q7 = at<q128>(fr + 112);
                        q8 = at<q128>(fr + 128);
                        w16 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
                        w17 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
                        w18 = (uint64_t)(uint32_t)q6.lo | q7.lo << 32;
                        w5 = q6.lo >> 32 | q7.lo >> 32 << 32;
                        w19 = (uint64_t)(uint32_t)q6.hi | q7.hi << 32;
                        w1 = (uint64_t)(uint32_t)q8.lo | w16 << 32;
                        w2 = q8.lo >> 32 | w16 >> 32 << 32;
                        w3 = (uint64_t)(uint32_t)q8.hi | w17 << 32;
                        w4 = q8.hi >> 32 | w17 >> 32 << 32;
                        x154 = asfloat((uint32_t)w18);
                        x155 = asfloat((uint32_t)(w18 >> 32));
                        x156 = asfloat((uint32_t)w1);
                        x157 = asfloat((uint32_t)(w1 >> 32));
                        x158 = asfloat((uint32_t)w5);
                        x159 = asfloat((uint32_t)(w5 >> 32));
                        x160 = asfloat((uint32_t)w2);
                        x161 = asfloat((uint32_t)(w2 >> 32));
                        x162 = asfloat((uint32_t)w19);
                        x163 = asfloat((uint32_t)(w19 >> 32));
                        x164 = asfloat((uint32_t)w3);
                        x165 = asfloat((uint32_t)(w3 >> 32));
                        x166 = vuadd(vuadd(vuadd(vumul(fin(x157), x150), vumul(fin(x161), x151)), vumul(fin(x165), x152)), vumul(1.0f, x153));
                        at<float>(fr + 96) = x154;
                        at<float>(fr + 100) = x155;
                        at<float>(fr + 104) = x156;
                        at<float>(fr + 108) = x157;
                        at<float>(fr + 112) = x158;
                        at<float>(fr + 116) = x159;
                        at<float>(fr + 120) = x160;
                        at<float>(fr + 124) = x161;
                        at<float>(fr + 128) = x162;
                        at<float>(fr + 132) = x163;
                        at<float>(fr + 136) = x164;
                        at<float>(fr + 140) = x165;
                        at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(x154), x150), vumul(fin(x158), x151)), vumul(fin(x162), x152)), vumul(0.0f, x153));
                        at<float>(fr + 148) = vuadd(vuadd(vuadd(vumul(fin(x155), x150), vumul(fin(x159), x151)), vumul(fin(x163), x152)), vumul(0.0f, x153));
                        at<float>(fr + 152) = vuadd(vuadd(vuadd(vumul(fin(x156), x150), vumul(fin(x160), x151)), vumul(fin(x164), x152)), vumul(0.0f, x153));
                        at<float>(fr + 156) = vuadd(vusub(x166, x166), 1.0f);
                        x167 = fin(at<float>(p6));
                        x168 = fin(at<float>(p6 + 4));
                        x169 = fin(at<float>(p6 + 8));
                        x170 = fin(at<float>(p6 + 12));
                        x171 = at<float>(fr + 100);
                        x172 = at<float>(fr + 104);
                        x173 = at<float>(fr + 108);
                        x174 = at<float>(fr + 116);
                        x175 = at<float>(fr + 120);
                        x176 = at<float>(fr + 124);
                        x177 = at<float>(fr + 132);
                        x178 = at<float>(fr + 136);
                        x179 = at<float>(fr + 140);
                        x180 = at<float>(fr + 148);
                        x181 = at<float>(fr + 152);
                        x182 = at<float>(fr + 156);
                        g::f32_014671f0 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x167), vumul(fin(at<float>(fr + 112)), x168)), vumul(fin(at<float>(fr + 128)), x169)), vumul(fin(at<float>(fr + 144)), x170));
                        g::f32_014671f4 = vuadd(vuadd(vuadd(vumul(fin(x171), x167), vumul(fin(x174), x168)), vumul(fin(x177), x169)), vumul(fin(x180), x170));
                        g::f32_014671f8 = vuadd(vuadd(vuadd(vumul(fin(x172), x167), vumul(fin(x175), x168)), vumul(fin(x178), x169)), vumul(fin(x181), x170));
                        g::f32_014671fc = vuadd(vuadd(vuadd(vumul(fin(x173), x167), vumul(fin(x176), x168)), vumul(fin(x179), x169)), vumul(fin(x182), x170));
                        x183 = fin(g::f32_001e0fb0);
                        x184 = fin(g::f32_001e0fb4);
                        x185 = fin(g::f32_001e0fb8);
                        x186 = fin(g::f32_001e0fbc);
                        x187 = at<float>(fr + 100);
                        x188 = at<float>(fr + 104);
                        x189 = at<float>(fr + 108);
                        x190 = at<float>(fr + 116);
                        x191 = at<float>(fr + 120);
                        x192 = at<float>(fr + 124);
                        x193 = at<float>(fr + 132);
                        x194 = at<float>(fr + 136);
                        x195 = at<float>(fr + 140);
                        x196 = at<float>(fr + 148);
                        x197 = at<float>(fr + 152);
                        x198 = at<float>(fr + 156);
                        g::f32_01467200 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x183), vumul(fin(at<float>(fr + 112)), x184)), vumul(fin(at<float>(fr + 128)), x185)), vumul(fin(at<float>(fr + 144)), x186));
                        g::f32_01467204 = vuadd(vuadd(vuadd(vumul(fin(x187), x183), vumul(fin(x190), x184)), vumul(fin(x193), x185)), vumul(fin(x196), x186));
                        g::f32_01467208 = vuadd(vuadd(vuadd(vumul(fin(x188), x183), vumul(fin(x191), x184)), vumul(fin(x194), x185)), vumul(fin(x197), x186));
                        g::f32_0146720c = vuadd(vuadd(vuadd(vumul(fin(x189), x183), vumul(fin(x192), x184)), vumul(fin(x195), x185)), vumul(fin(x198), x186));
                        n8 = at<int32_t>(p5 + 292);
                        w6 = q6.hi >> 32 | q7.hi >> 32 << 32;
                        w7 = w2;
                        w8 = w4;
                    }
                    g::i32_014671e0 = n8;
                    n5 = fr + 16;
                    n6 = fr + 32;
                }
            }
        }
        else
        {
            tick(8);
            gamecore_sub_0141DFD0(fr, fr + 16, n4, g::a_014671d0, g::a_014671d4, fr);
            w9 = vu.hget(3);
            w1 = vu.hget(8);
            w2 = vu.hget(9);
            w3 = vu.hget(10);
            w4 = vu.hget(11);
            w5 = vu.hget(12);
            w6 = vu.hget(13);
            w7 = vu.hget(14);
            w8 = vu.hget(15);
            n5 = fr + 16;
            n6 = fr + 32;
        }
    }
    else
    {
        n9 = slot::get_camera_position(n1, xd, nd, 0x141d558u);
        q9 = at<q128>(n9);
        at<q128>(fr) = q9;
        vu.hset(3, q9.hi);
        n10 = slot::get_camera_position(n1, xd, nd, 0x141d568u);
        n11 = slot::get_camera_direction(n1, xd, nd, 0x141d574u);
        x199 = at<float>(n10 + 4);
        x200 = at<float>(n10 + 8);
        x201 = at<float>(n10 + 12);
        x202 = at<float>(n11 + 4);
        x203 = at<float>(n11 + 8);
        x204 = at<float>(n11 + 12);
        at<float>(fr + 16) = vuadd(fin(at<float>(n10)), fin(at<float>(n11)));
        at<float>(fr + 20) = vuadd(fin(x199), fin(x202));
        at<float>(fr + 24) = vuadd(fin(x200), fin(x203));
        at<float>(fr + 28) = vuadd(fin(x201), fin(x204));
        n5 = fr + 16;
        n6 = fr + 32;
        w9 = q9.hi;
    }
    x1 = 0.0f;
L_141db18:;
    x205 = at<float>(n5 + 4);
    x206 = at<float>(n5 + 8);
    x207 = at<float>(n5 + 12);
    p7 = fr;
    x208 = at<float>(p7 + 4);
    x209 = at<float>(p7 + 8);
    x210 = at<float>(p7 + 12);
    p8 = fr + 48;
    at<float>(p8) = vusub(fin(at<float>(n5)), fin(at<float>(p7)));
    at<float>(p8 + 4) = vusub(fin(x205), fin(x208));
    at<float>(p8 + 8) = vusub(fin(x206), fin(x209));
    at<float>(p8 + 12) = vusub(fin(x207), fin(x210));
    p9 = fr + 48;
    x211 = fin(at<float>(p9));
    x212 = fin(at<float>(p9 + 4));
    x213 = fin(at<float>(p9 + 8));
    x214 = at<float>(p9 + 12);
    x215 = vuadd(vuadd(vumul(1.0f, vumul(x211, x211)), vumul(1.0f, vumul(x212, x212))), vumul(1.0f, vumul(x213, x213)));
    x216 = vursqrt(1.0f, x215);
    p10 = fr + 48;
    at<float>(p10) = vumul(x211, x216);
    at<float>(p10 + 4) = vumul(x212, x216);
    at<float>(p10 + 8) = vumul(x213, x216);
    at<float>(p10 + 12) = x214;
    vu.hset(3, w9);
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w7);
    vu.hset(15, w8);
    vu.set(31, x215);
    slot::CAM_get_camera_space_axisXY(0, n6, fr + 48, x1, fr, xd, nd, 0x141db60u);
    tick(8);
    z2c::set_camera_position(n1, fr);
    tick(8);
    z2c::set_camera_direction(n1, fr + 48);
    tick(8);
    z2c::set_camera_up_direction(n1, n6);
}

// gamecore_sub_0141DFD0 (0x141dfd0)
void gamecore_sub_0141DFD0(gptr<S8812> p1, gptr<S8813> p2, int32_t n1, gptr<S8814> p3, gptr<S8815> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    float x1{}, xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{};
    uint32_t nd{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    int32_t n2{}, n3{}, n4{}, n5{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{};
    bool b1{}, b2{}, b3{}, b4{};
    x1 = g::f32_01467258;
    p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x141e01cu);
    p6 = at<int32_t>(p5 + 424);
    if (p6 == 0)
        n2 = at<int32_t>(p5 + 308);
    else
    {
        n3 = GetSkeletonFocusNodeDirect(at<int32_t>(p6 + 8));
        n4 = GAMEUTIL_get_node_posi_by_id(fr + 16, n1, n3, fr);
        if (n4 == 1)
        {
            q1 = at<q128>(fr + 16);
            w1 = q1.lo;
            w2 = q1.hi;
            goto L_141e064;
        }
        n2 = at<int32_t>(p5 + 308);
    }
    q2 = at<q128>(n2);
    w1 = q2.lo;
    w2 = q2.hi;
L_141e064:;
    p2->q_0000 = q128{w1, w2};
    if ((g::i32_0118d680 & 1) != 0)
    {
        x2 = 0.0f;
        n5 = g::u8_0118d6d6;
    }
    else
    {
        x2 = fdiv((float)g::u8_0118d6d7, 127.5f) - 1.0f;
        n5 = g::u8_0118d6d6;
    }
    x3 = fdiv((float)n5, 127.5f) - 1.0f;
    x4 = -x3;
    x5 = x4 * x4 + x2 * x2;
    if (x5 >= 0.15999997f)
    {
        x6 = fsqrt(x5);
        x7 = fdiv(1.0f, x6);
        x8 = x2 * x7;
        x9 = x4 * x7;
        if (1.0f >= x6)
        {
            if (x9 < 0.0f)
                x9 = -x9;
            if (x8 < 0.0f)
                x8 = -x8;
            x10 = x8 * 0.39999998f;
            x11 = x9 * 0.39999998f;
            b1 = x4 >= 0.0f ? x4 < x11 : x3 < x11;
            if (b1)
                x9 = 0.0f;
            else
            {
                b2 = x4 < 0.0f;
                if (b2)
                {
                    x12 = -x4;
                    x13 = -1.0f;
                }
                else
                {
                    if (!b2)
                    {
                        x14 = x4 - x11;
                        x13 = 1.0f;
                        goto L_141e1e4;
                    }
                    x12 = -x4;
                    x13 = 1.0f;
                }
                x14 = x12 - x11;
L_141e1e4:;
                x9 = x13 * (x14 * fdiv(x9, x9 - x11));
            }
            b3 = x2 >= 0.0f ? x2 < x10 : -x2 < x10;
            if (b3)
                x8 = 0.0f;
            else
            {
                b4 = x2 < 0.0f;
                if (b4)
                {
                    x15 = -x2;
                    x16 = -1.0f;
                }
                else
                {
                    if (!b4)
                    {
                        x17 = x2 - x10;
                        x16 = 1.0f;
                        goto L_141e26c;
                    }
                    x15 = -x2;
                    x16 = 1.0f;
                }
                x17 = x15 - x10;
L_141e26c:;
                x8 = x16 * (x17 * fdiv(x8, x8 - x10));
            }
        }
    }
    else
    {
        x9 = 0.0f;
        x8 = 0.0f;
    }
    x18 = x9 >= 0.0f ? x9 * x9 : x9 * -x9;
    x19 = x8 >= 0.0f ? x8 * x8 : x8 * -x8;
    p3->f32_0000 = fin(p3->f32_0000) + x18 * 1.5f * fin(g::f32_014657c0);
    x20 = fin(p4->f32_0000) + x19 * 1.5f * fin(g::f32_014657c0);
    p4->f32_0000 = x20;
    if (x20 >= 0.0f)
    {
        if (1.5550882f > x20)
        {
            x21 = p3->f32_0000;
            goto L_141e36c;
        }
        x22 = p4->f32_0000;
    }
    else
    {
        if (x20 > -1.5550882f)
        {
            x21 = p3->f32_0000;
            goto L_141e36c;
        }
        x22 = p4->f32_0000;
    }
    if (fin(x22) < 0.0f)
        p4->f32_0000 = -1.5550882f;
    else
        p4->f32_0000 = 1.5550882f;
    x21 = p3->f32_0000;
L_141e36c:;
    x23 = p4->f32_0000;
    vu.hset(2, w2);
    GAMEUTIL_get_direction_by_yaw_pitch(fr, x21, x23, fr);
    p7 = slot::GetLayoutClass(n1, fr, xd, nd, 0x141e380u);
    if (!(0.0f < fin(at<float>(at<int32_t>(p7 + 424) + 12))))
        x24 = -x1;
    else
    {
        p8 = slot::GetLayoutClass(n1, fr, xd, nd, 0x141e3a0u);
        x24 = -at<float>(at<int32_t>(p8 + 424) + 12);
    }
    x25 = fin(x24);
    p9 = fr;
    x26 = at<float>(p9 + 4);
    x27 = at<float>(p9 + 8);
    x28 = at<float>(p9 + 12);
    p10 = fr;
    at<float>(p10) = vumul(fin(at<float>(p9)), x25);
    at<float>(p10 + 4) = vumul(fin(x26), x25);
    at<float>(p10 + 8) = vumul(fin(x27), x25);
    at<float>(p10 + 12) = x28;
    x29 = p2->f32_0004;
    x30 = p2->f32_0008;
    x31 = p2->f32_000c;
    p11 = fr;
    x32 = at<float>(p11 + 4);
    x33 = at<float>(p11 + 8);
    p1->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(p11)));
    p1->f32_0004 = vuadd(fin(x29), fin(x32));
    p1->f32_0008 = vuadd(fin(x30), fin(x33));
    p1->f32_000c = x31;
}

// gamecore_sub_0141E400 (0x141e400)
int32_t gamecore_sub_0141E400(gptr<S1105> p1, gptr<S8816> p2, int32_t n1, gptr<S8817> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    uint32_t n2{}, nd{}, p4{}, n4{}, p5{}, p6{}, p7{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{}, w2{}, w3{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{};
    int32_t n3{}, n5{}, n6{}, n7{}, n8{};
    n2 = g::i32_0118d680;
    q1 = p3->q_0000;
    at<q128>(fr) = q1;
    if ((n2 & 1) == 0)
    {
        p1->q_0000 = q1;
        w1 = q1.hi;
    }
    else
    {
        vu.hset(3, q1.hi);
        DebugGlobalMoveWith1stController(p1, p3, fr);
        w1 = vu.hget(3);
    }
    vu.hset(3, w1);
    DebugGlobalMoveWith2ndController(p1, p1, fr, xd);
    n3 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x141e470u);
    p4 = slot::GetLayoutClass(n3, fr, xd, nd, 0x141e478u);
    lib::memset(fr + 48, 0, 16);
    lib::memset(fr + 64, 0, 16);
    iosPadGetXZInputR(fr + 32, g::a_001e0e28);
    x1 = at<float>(fr + 32);
    x2 = fin(x1);
    x3 = x2 >= 0.0f ? x2 * x2 : x2 * fin(-x1);
    x4 = at<float>(fr + 40);
    x5 = fin(x4);
    at<float>(fr + 32) = x3;
    x6 = x5 >= 0.0f ? x5 * x5 : x5 * fin(-x4);
    x7 = at<float>(fr + 32);
    n4 = g::i32_0118d680;
    at<float>(fr + 40) = x6;
    at<float>(fr + 48) = -x7;
    if ((n4 & 1) != 0)
        at<float>(fr + 56) = x6;
    GetMoveVectorOnWV(fr + 16, fr + 48, fr + 64, at<int32_t>(p4 + 356), fin(g::f32_014657c0) * 3e+01f, fr);
    x8 = p1->f32_0004;
    x9 = p1->f32_0008;
    x10 = p1->f32_000c;
    x11 = at<float>(fr + 20);
    x12 = at<float>(fr + 24);
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(fr + 16)));
    p1->f32_0004 = vuadd(fin(x8), fin(x11));
    p1->f32_0008 = vuadd(fin(x9), fin(x12));
    p1->f32_000c = x10;
    p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x141e558u);
    p6 = at<int32_t>(p5 + 424);
    if (p6 == 0)
        n5 = at<int32_t>(p5 + 308);
    else
    {
        n6 = GetSkeletonFocusNodeDirect(at<int32_t>(p6 + 8));
        n7 = GAMEUTIL_get_node_posi_by_id(fr + 80, n1, n6, fr);
        if (n7 == 1)
        {
            q2 = at<q128>(fr + 80);
            w2 = q2.lo;
            w3 = q2.hi;
            goto L_141e59c;
        }
        n5 = at<int32_t>(p5 + 308);
    }
    q3 = at<q128>(n5);
    w2 = q3.lo;
    w3 = q3.hi;
L_141e59c:;
    p2->q_0000 = q128{w2, w3};
    x13 = p1->f32_000c;
    p7 = fr;
    x14 = at<float>(p7 + 12);
    x15 = vusub(fin(p1->f32_0000), fin(at<float>(p7)));
    x16 = vusub(fin(p1->f32_0004), fin(at<float>(p7 + 4)));
    x17 = vusub(fin(p1->f32_0008), fin(at<float>(p7 + 8)));
    x18 = vumul(x16, x16);
    x19 = vumul(x17, x17);
    if (0.009999998f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x15, x15), x18), x19)) | 0))))
    {
        n8 = 1;
        vu.hset(2, (uint64_t)(uint32_t)asint(x19) | sx64(asint(vusub(fin(x13), fin(x14)))) << 32);
        return n8;
    }
    n8 = 0;
    vu.hset(2, (uint64_t)(uint32_t)asint(x19) | sx64(asint(vusub(fin(x13), fin(x14)))) << 32);
    return n8;
}

// check_and_boot_boss_subjective_camera_lws_animation (0x141e698)
void check_and_boot_boss_subjective_camera_lws_animation(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(31);
    const uint32_t fr = sp - 64;
    float x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x12{}, x11{}, x15{}, x13{}, x10{}, x16{}, x14{}, x17{};
    int32_t n7{}, n8{}, n9{}, n10{}, n13{}, n15{}, n16{}, n17{}, n18{}, n22{}, n23{}, n24{}, n19{}, n20{}, n25{}, n21{}, n28{}, n29{}, n30{}, n27{};
    uint64_t w1{};
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, n11{}, n12{}, n14{}, p5{}, p6{}, n26{}, p7{}, p8{};
    x4 = fin(x1);
    x5 = fin(x2);
    tick(8);
    n7 = GAMEUTIL_get_player_obj(n1, n2, n3, n4, n5, n6, fr);
    tick(8);
    n8 = GAMEUTIL_get_boss_obj(0, 0, 0, 0, 0, 0, fr, xd);
    tick(8);
    n9 = get_boss_subjective_camera_lws_animation_param(0, 0, 0, 0, 0, 0, fr, xd);
    w1 = vu.hget(2);
    if (n7 != 0 && n8 != 0 && n9 != 0)
    {
        tick(8);
        n10 = z2c::get_main_type_camera_lws_animation();
        p1 = slot::GetLayoutClass(n7, fr, xd, nd, 0x141e704u);
        p2 = slot::GetLayoutClass(n8, fr, xd, nd, 0x141e710u);
        p3 = at<int32_t>(p1 + 308);
        p4 = at<int32_t>(p2 + 308);
        x6 = vusub(fin(at<float>(p3)), fin(at<float>(p4)));
        x7 = vusub(fin(at<float>(p3 + 8)), fin(at<float>(p4 + 8)));
        x3 = vusub(fin(at<float>(p3 + 12)), fin(at<float>(p4 + 12)));
        x8 = vumul(x7, x7);
        w1 = (uint64_t)(uint32_t)asint(x8) | sx64(asint(x3)) << 32;
        x9 = fin(asfloat((uint32_t)(asint(vuadd(vumul(x6, x6), x8)) | 0)));
        n11 = g::i32_0118d680;
        n12 = 1 << (g::i32_01465980 & 0x1fu);
        if ((n11 & n12) == 0)
            n13 = g::i32_0118d688 & n12;
        else
        {
            n14 = g::i32_0118d688;
            if ((n14 & 1 << (g::i32_01465988 & 0x1fu)) != 0)
            {
                n15 = 1;
                goto L_141e7a4;
            }
            n13 = n14 & n12;
        }
        n15 = n13 == 0 || (n11 & 1 << (g::i32_01465988 & 0x1fu)) == 0 ? 0 : 1;
L_141e7a4:;
        if (n10 != 0)
        {
            vu.hset(2, w1);
            tick(8);
            n16 = z2c::get_camera_lws_animation_param(n10);
            if (n9 == n16)
            {
                if (n15 != 1 && x5 * x5 >= x9)
                {
                    tick(8);
                    n17 = bossStatGetActiveBoss();
                    if (n17 != at<int32_t>(linked<0x141e7e0u, 0x141e7e4u>()))
                    {
                        if (n17 != at<int32_t>(linked<0x141e7ecu, 0x141e820u>()))
                            n18 = 1;
                        else
                        {
                            p5 = slot::GetLayoutClass(n8, fr, xd, nd, 0x141e834u);
                            n18 = fin(at<float>(at<int32_t>(p5 + 308) + 4)) < -13.5f ? 0 : 1;
                        }
                    }
                    else
                    {
                        p6 = slot::GetLayoutClass(n8, fr, xd, nd, 0x141e7f8u);
                        n18 = fin(at<float>(at<int32_t>(p6 + 308) + 4)) >= -37.5f ? 1 : 0;
                    }
                    if (n18 != 0)
                        goto L_141e984;
                }
                vu.set(31, x3);
                vu.hset(2, w1);
                end_camera_lws_animation_by_paramID(n9, n19, n20, n21, n22, n23, n24, n25, x10, x11, x12, x13, x14, x15, x16, x17, fr + 64);
                return;
            }
        }
        if (n15 == 1)
        {
            if (x9 >= x4 * x4)
                n26 = linkhi<0x141e89cu>();
            else
            {
                vu.hset(2, w1);
                tick(8);
                n28 = bossStatGetActiveBoss();
                if (n28 != at<int32_t>(linked<0x141e8acu, 0x141e8b0u>()))
                {
                    if (n28 != at<int32_t>(linked<0x141e8b8u, 0x141e8e8u>()))
                        n29 = 1;
                    else
                    {
                        p7 = slot::GetLayoutClass(n8, fr, xd, nd, 0x141e8fcu);
                        n29 = fin(at<float>(at<int32_t>(p7 + 308) + 4)) < -13.5f ? 0 : 1;
                    }
                }
                else
                {
                    p8 = slot::GetLayoutClass(n8, fr, xd, nd, 0x141e8c4u);
                    n29 = fin(at<float>(at<int32_t>(p8 + 308) + 4)) >= -37.5f ? 1 : 0;
                }
                if (n29 != 0)
                {
                    vu.set(31, x3);
                    slot::boot_camera_lws_animation_by_script(n9, fr + 64, xd, nd, 0x0u);
                    return;
                }
                n26 = linkhi<0x141e950u>();
            }
            n30 = at<int32_t>(n26 + linklo<0x141e958u>());
            vu.set(31, x3);
            vu.hset(2, w1);
            slot::sePlaySystemSound(n30, n27, fr + 64, xd, nd, 0x0u);
            return;
        }
    }
L_141e984:;
    vu.set(31, x3);
    vu.hset(2, w1);
}

// constructor_game_camera (0x141e9a8)
void constructor_game_camera(gptr<S8818> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    tick(8);
    z2c::constructor_camera_etc_condition((uint32_t)p1 + 16);
    tick(8);
    z2c::constructor_game_camera_param_manager((uint32_t)p1 + 80, 0);
    p1->i32_1364 = -1;
    p1->i32_1360 = -1;
    tick(8);
    gamecore_sub_0141FF70((uint32_t)p1 + 4976, n1, fr);
    tick(8);
    gamecore_sub_014257A8((uint32_t)p1 + 11328);
    tick(8);
    gamecore_sub_014257B0((uint32_t)p1 + 11332, 1, fr);
    tick(8);
    gamecore_sub_01425808((uint32_t)p1 + 11552, fr);
    tick(8);
    gamecore_sub_01425880((uint32_t)p1 + 11744, fr);
    tick(8);
    gamecore_sub_01425918((uint32_t)p1 + 11984, fr);
    tick(8);
    gamecore_sub_014259B8((uint32_t)p1 + 12272, 1, fr);
    tick(8);
    gamecore_sub_01425A70((uint32_t)p1 + 12576);
    tick(8);
    gamecore_sub_01425A90((uint32_t)p1 + 12912);
    tick(8);
    gamecore_sub_01425AA8((uint32_t)p1 + 13536);
    tick(8);
    float xd{};
    z2c::constructor_camera_pause_rise((uint32_t)p1 + 14160, xd);
    uint32_t nd{};
    const int32_t n2 = slot::get_interp_game_camera_param_game_camera_param_manager((uint32_t)p1 + 80, xd, nd, 0x141ea58u);
    gamecore_sub_01425AC0(p1, n2);
}

// gamecore_sub_0141ECF0 (0x141ecf0)
int32_t gamecore_sub_0141ECF0(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{};
    uint32_t p2{}, nd{}, p3{};
    float xd{};
    tick(8);
    n2 = GAMEUTIL_is_push_or_down_1p_button(0, g::i32_0146726c);
    if (n2 == 0)
        g::i32_01467270 = 0;
    tick(8);
    gamecore_sub_01425FE8((uint32_t)p1 + 4976, fr);
    if (p1->i32_2c40 > 0)
        n3 = 0;
    else
    {
        tick(8);
        n4 = z2c::get_fixed_point_type_camera_lws_animation();
        tick(8);
        n5 = gamecore_sub_01425700((uint32_t)p1 + 12912, n4);
        if (n5 == 1)
        {
            n6 = p1->p_1360;
            n3 = 7;
            goto L_141f018;
        }
        tick(8);
        n7 = z2c::get_main_type_camera_lws_animation();
        tick(8);
        n8 = gamecore_sub_01425700((uint32_t)p1 + 13536, n7);
        if (n8 == 1)
        {
            n6 = p1->p_1360;
            n3 = 8;
            goto L_141f018;
        }
        tick(8);
        n9 = z2c::CAM_motion_kind_is_look_around_motion_target((uint32_t)p1 + 5548);
        if (n9 == 1)
        {
            n6 = p1->p_1360;
            n3 = 3;
            goto L_141f018;
        }
        if (at<int32_t>((uint32_t)p1 + 4976 + 8) != 1)
            n10 = 0;
        else
            n10 = fin(at<float>((uint32_t)p1 + 4976 + 12)) != 0.0f || fin(at<float>((uint32_t)p1 + 4976 + 16)) != 0.0f ? 1 : 0;
        if (n10 == 1)
            n3 = 6;
        else
        {
            n11 = at<int32_t>((uint32_t)p1 + 4976 + 4);
            n12 = p1->i32_1364;
            if (n11 != 1)
                n13 = 0;
            else
            {
                tick(8);
                n14 = gamecore_sub_01425788((uint32_t)p1 + 4976);
                if (n14 != 0)
                    n13 = 0;
                else if (g::i32_01467270 != 0)
                    n13 = 0;
                else
                {
                    tick(8);
                    n15 = GAMEUTIL_is_push_or_down_1p_button(0, g::i32_0146726c);
                    if (n15 == n11)
                        n16 = 1;
                    else
                    {
                        n17 = p1->i32_3110;
                        if (n17 != n11)
                            n16 = 0;
                        else
                        {
                            tick(8);
                            p2 = GetPlayerControlButtonContext();
                            tick(8);
                            n18 = GAMEUTIL_is_push_or_down_1p_button(0, at<int32_t>(p2 + 20));
                            n16 = n18 != n17 ? 0 : 1;
                        }
                    }
                    if (n16 != 1)
                        n13 = 0;
                    else if (n12 == 4)
                        n13 = 1;
                    else
                    {
                        tick(8);
                        n19 = GAMEUTIL_get_boss_interest_position(fr, 0, 0, 0, 0, 0, 0, 0, fr);
                        if (n19 == n16)
                            n13 = 1;
                        else
                        {
                            n20 = slot::CAM_get_target_obj((uint32_t)p1 + 4976 + 572, xd, nd, 0x141ee8cu);
                            tick(8);
                            n21 = CheckSwordIndicateAimPoint(n20);
                            n13 = n21 <= 0 ? 0 : 1;
                        }
                    }
                }
            }
            if (n13 == 1)
                n3 = 4;
            else
            {
                n22 = slot::get_cur_camera_target(n1, xd, nd, 0x141eec0u);
                n23 = at<int32_t>((uint32_t)p1 + 4976 + 4);
                if (n23 != 1)
                    p1->i32_3114 = 0;
                else
                {
                    tick(8);
                    n24 = gamecore_sub_01425788((uint32_t)p1 + 4976);
                    if (n24 != 0)
                        p1->i32_3114 = 0;
                    else
                    {
                        tick(8);
                        n25 = GAMEUTIL_get_horse_obj(0, 0, 0, 0, 0, 0, fr, xd);
                        if (n25 == 0)
                            p1->i32_3114 = 0;
                        else
                        {
                            tick(8);
                            n26 = GAMEUTIL_get_riding_horse_object(n22);
                            if (n26 != 0)
                                p1->i32_3114 = 0;
                            else
                            {
                                n27 = p1->i32_3114;
                                if (n27 != n23)
                                    p1->i32_3114 = 0;
                                else
                                {
                                    if (p1->i32_3110 != 0)
                                        n28 = 0;
                                    else
                                    {
                                        tick(8);
                                        p3 = GetPlayerControlButtonContext();
                                        tick(8);
                                        n29 = GAMEUTIL_is_push_or_down_1p_button(0, at<int32_t>(p3 + 20));
                                        n28 = n29 == n27 ? 1 : 0;
                                    }
                                    if (n28 == 1)
                                    {
                                        tick(8);
                                        n30 = GAMEUTIL_get_horse_obj(0, 0, 0, 0, 0, 0, fr, xd);
                                        p1->i32_3118 = n30;
                                        n31 = 1;
                                        goto L_141ef68;
                                    }
                                    p1->i32_3114 = 0;
                                }
                            }
                        }
                    }
                }
                p1->i32_3118 = 0;
                n31 = 0;
L_141ef68:;
                if (n31 == 1)
                    n3 = 5;
                else
                {
                    if (0.0f >= fin(g::f32_01467260))
                        n32 = 0;
                    else
                    {
                        tick(8);
                        n33 = GAMEUTIL_is_push_or_down_1p_button(0, g::i32_01467274);
                        if (n33 != 1)
                        {
                            tick(8);
                            n34 = z2c::CAM_motion_kind_get_interest_dir_reset_attr_target((uint32_t)p1 + 5548, fr);
                            if (n34 == 0)
                            {
                                n32 = 0;
                                goto L_141efdc;
                            }
                            n35 = p1->i32_2db8;
                            p1->i32_2db4 = 1;
                            if (n35 != 0)
                                goto L_141efd8;
                            n36 = z2c::CAM_motion_kind_get_interest_dir_reset_attr_target((uint32_t)p1 + 5548, fr);
                        }
                        else
                        {
                            p1->i32_2db4 = 1;
                            n36 = 3;
                        }
                        at<int32_t>((uint32_t)p1 + 11552 + 152) = n36;
L_141efd8:;
                        n32 = 1;
                    }
L_141efdc:;
                    if (n32 == 0)
                    {
                        if (at<int32_t>((uint32_t)p1 + 11552 + 148) != 0)
                        {
                            at<int32_t>((uint32_t)p1 + 11552 + 148) = 2;
                            n32 = 1;
                        }
                        if (n32 == 0)
                        {
                            at<int32_t>((uint32_t)p1 + 11552 + 152) = 0;
                            at<int32_t>((uint32_t)p1 + 11552 + 148) = 0;
                        }
                    }
                    n3 = n32 != 1 ? 1 : 2;
                }
            }
        }
    }
    n6 = p1->p_1360;
L_141f018:;
    n37 = n6 == 0 || n6 == 8 ? 1 : 0;
    if (n37 != 1)
    {
        tick(8);
        n38 = z2c::act_camera_cutout_game_camera_param_manager((uint32_t)p1 + 80, p1);
        if (n38 != 1)
        {
            n39 = 0;
            goto L_141f04c;
        }
    }
    n39 = 1;
L_141f04c:;
    if (n39 != 1)
        return n3;
    g::i32_01467270 = 0;
    at<int32_t>((uint32_t)p1 + 4976 + 6184) = 0;
    return n3;
}

// gamecore_sub_0141F098 (0x141f098)
void gamecore_sub_0141F098(int32_t n1, int32_t n2, gptr<S1105> p1, int32_t n3, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const int32_t n4 = p1->p_1360;
    uint32_t p3{};
    if (n4 == 7)
        p3 = (uint32_t)p1 + 12912;
    else
        p3 = n4 == 8 ? (uint32_t)p1 + 13536 : (uint32_t)0;
    at<int32_t>(fr) = n2 + 4720;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::get_manage_obj_status_camera_place_status(n2 + 4720, fr, xd, nd, 0x141f10cu);
    tick(8);
    doit_camera_etc_condition((uint32_t)p1 + 16, p1, p2, g::f32_01467260, fr);
    int32_t n6{};
    if (p3 == 0)
        n6 = 0;
    else
    {
        const int32_t n7 = at<int32_t>(p3 + 144);
        if (n7 == 0)
            n6 = 0;
        else
        {
            tick(8);
            const uint32_t p4 = z2c::get_camera_lws_animation_param(n7);
            const uint32_t n8 = at<int32_t>(p4 + 128);
            const int32_t n9 = n8 & 0x3ffffu;
            const uint32_t p5 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 128 - n9));
            int32_t n10{};
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n10 = at<int32_t>(p5 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n10 = 0;
            if (n10 == 0)
                n6 = 0;
            else
            {
                slot::reset_game_camera_param_update_data_manager(n1, 1, n8, 0, 0, 0, 0, 0, fr, xd, nd, 0x141f1b4u);
                slot::set_update_data_game_camera_param_update_data_manager(n1, 0, n10, n3, n2, 1.0f, fr, xd, nd, 0x141f1d8u);
                n6 = 1;
            }
        }
    }
    if (n6 != 0)
        return;
    int32_t n11 = 2;
    int32_t n13{}, n14{}, n15{}, n16{}, n17{};
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n12 = z2c::get_place_status_camera_place_status(at<int32_t>(fr));
        if (n12 != 0)
        {
            if (n12 != 1)
            {
                if (n12 != 2)
                {
                    n13 = n3;
                    n14 = n11;
                    n15 = n5;
                    n16 = p1;
                    n17 = p2;
                }
                else
                {
                    tick(8);
                    n6 = gamecore_sub_0141F840(n1, n2, n3, n11, n5, p1, p2, fr);
                }
            }
            else
            {
                tick(8);
                n6 = gamecore_sub_0141F568(n1, n2, n3, n11, n5, p1, p2, fr);
            }
        }
        else
            n6 = slot::gamecore_sub_0141F310(n1, n2, n3, n11, n5, p1, p2, fr, xd, nd, 0x141f218u);
        if (n6 == 1 || n11 - 1 < 0)
            break;
        n11 -= 1;
    }
    if (n6 != 0)
        return;
    const uint32_t p6 = linked<0x141f294u, 0x141f29cu>();
    if (g::i32_001e0ed4 == p6)
    {
        trap(0x141f2d8u);
        return;
    }
    int32_t n18{};
    slot::reset_game_camera_param_update_data_manager(n1, 1, n13, n14, n15, n16, n17, n18, fr, xd, nd, 0x141f2b0u);
    slot::set_update_data_game_camera_param_update_data_manager(n1, 0, at<int32_t>(p6), n3, n2, 1.0f, fr, xd, nd, 0x141f2d0u);
}

// gamecore_sub_0141F568 (0x141f568)
int32_t gamecore_sub_0141F568(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(6));
    const uint32_t fr = sp - 208;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n22{}, n20{}, n23{}, n21{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{};
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    uint64_t w2{}, w3{};
    q128 q1{};
    at<int32_t>(fr + 68) = n1;
    at<int32_t>(fr + 72) = n2;
    at<int32_t>(fr + 76) = n3;
    at<int32_t>(fr + 80) = n4;
    at<int32_t>(fr + 84) = n5;
    at<int32_t>(fr + 88) = n6;
    at<int32_t>(fr + 92) = n7;
    at<int32_t>(fr + 64) = 0;
    tick(8);
    n8 = z2c::get_hit_camera_region_camera_place_status(n2 + 4720);
    tick(8);
    n9 = z2c::is_parent_obj_boss_camera_region(n8);
    at<int32_t>(fr + 96) = n9;
    tick(8);
    n10 = z2c::get_manage_obj_camera_place_status(n2 + 4720);
    n11 = slot::get_mode_condition_segment_camera_place_status(fr + 64, 1, n2 + 4720, fr, xd, nd, 0x141f5ecu);
    n12 = slot::CAM_get_target_obj(at<int32_t>(fr + 72) + 572, xd, nd, 0x141f5fcu);
    p1 = slot::GetCharacterClass(n12, xd, nd, 0x141f60cu);
    at<int32_t>(fr) = at<int32_t>(fr + 80);
    at<int32_t>(fr + 4) = at<int32_t>(fr + 84);
    n13 = slot::gamecore_sub_01426218(n10, fr, xd, nd, 0x141f628u);
    at<int32_t>(fr + 8) = n13;
    if (p1 == 0)
        n14 = 0;
    else
    {
        n15 = at<int32_t>(fr + 88);
        at<int32_t>(fr + 16) = at<int32_t>(p1 + 2384);
        slot::gamecore_sub_01426100(fr + 28, fr + 40, at<int32_t>(p1 + 2384), n15, fr, xd, nd, 0x141f650u);
        n16 = at<int32_t>(fr + 88);
        if (at<int32_t>(p1 + 2384) == n12)
            n14 = 1;
        else
        {
            at<int32_t>(fr + 20) = n12;
            slot::gamecore_sub_01426100(fr + 32, fr + 44, n12, n16, fr, xd, nd, 0x141f670u);
            n14 = 2;
        }
    }
    at<int32_t>(fr + 12) = n14;
    at<int32_t>(fr + 56) = at<int32_t>(fr + 92);
    at<int32_t>(fr + 52) = at<int32_t>(fr + 88);
    n17 = at<int32_t>(fr + 64);
    if (n17 > 0)
    {
        p2 = n11;
        n18 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(fr + 96) == 0)
                n19 = at<int32_t>(p2 + 4);
            else
            {
                w2 = at<uint64_t>(p2 + 24);
                if (w2 == 0x1f0000ull)
                    n19 = at<int32_t>(p2 + 4);
                else
                {
                    if (w2 != 0x1f8000ull)
                    {
                        n18 += 1;
                        goto L_141f7e4;
                    }
                    n19 = at<int32_t>(p2 + 4);
                }
            }
            if (!(n19 != at<int32_t>(fr)))
            {
                n24 = at<int32_t>(p2 + 8);
                if (n24 == at<int32_t>(fr + 4))
                    n25 = at<int32_t>(p2 + 16);
                else
                {
                    if (n24 != 1000000)
                    {
                        n26 = 0;
                        goto L_141f79c;
                    }
                    n25 = at<int32_t>(p2 + 16);
                }
                if (n25 == at<int32_t>(fr + 8))
                    n27 = at<int32_t>(fr + 12);
                else
                {
                    if (n25 != 1000000)
                    {
                        n26 = 0;
                        goto L_141f79c;
                    }
                    n27 = at<int32_t>(fr + 12);
                }
                if (n27 > 0)
                {
                    n28 = fr + 28;
                    n29 = fr + 40;
                    w3 = sx64(n18);
                    n30 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (!(at<int32_t>(p2 + 36) != at<int32_t>(n28)))
                        {
                            n31 = at<int32_t>(p2 + 44);
                            if (n31 == at<int32_t>(n29))
                                n32 = at<int32_t>(fr + 52);
                            else
                            {
                                if (n31 != 1000000)
                                {
                                    n33 = at<int32_t>(fr + 12);
                                    goto L_141f788;
                                }
                                n32 = at<int32_t>(fr + 52);
                            }
                            n34 = at<int32_t>(p2 + 52);
                            at<q128>(fr + 112) = q128{w3, w1};
                            vu.hset(6, w1);
                            n35 = slot::is_pass_camera_etc_condition(n34, n32 + 16, fr, xd, nd, 0x141f77cu);
                            q1 = at<q128>(fr + 112);
                            if (n35 == 1)
                                break;
                            w3 = q1.lo;
                            w1 = q1.hi;
                        }
                        n33 = at<int32_t>(fr + 12);
L_141f788:;
                        if (n30 + 1 >= n33)
                        {
                            n18 = (uint32_t)w3;
                            goto L_141f798;
                        }
                        n28 += 4;
                        n29 += 4;
                        n30 += 1;
                    }
                    n26 = 1;
                    w1 = q1.hi;
                    n18 = (uint32_t)q1.lo;
                    goto L_141f79c;
                }
            }
L_141f798:;
            n26 = 0;
L_141f79c:;
            n17 = at<int32_t>(fr + 64);
            if (n26 == 1)
                break;
            n18 += 1;
L_141f7e4:;
            if (n18 >= n17)
                goto L_141f7f0;
            p2 += 72;
        }
        n36 = at<int32_t>(fr + 68);
        vu.hset(6, w1);
        slot::reset_game_camera_param_update_data_manager(n36, 1, n18, n16, n20, n21, n22, n23, fr, xd, nd, 0x141f7b4u);
        slot::set_update_data_game_camera_param_update_data_manager(at<int32_t>(fr + 68), 0, p2, at<int32_t>(fr + 76), at<int32_t>(fr + 72), 1.0f, fr, xd, nd, 0x141f7d4u);
        return 1;
    }
L_141f7f0:;
    n38 = at<int32_t>(fr + 68);
    n39 = at<int32_t>(fr + 72);
    n40 = at<int32_t>(fr + 76);
    n41 = at<int32_t>(fr + 80);
    n42 = at<int32_t>(fr + 84);
    n43 = at<int32_t>(fr + 88);
    n44 = at<int32_t>(fr + 92);
    vu.hset(6, w1);
    return slot::gamecore_sub_0141F310(n38, n39, n40, n41, n42, n43, n44, fr, xd, nd, 0x141f810u);
}

// gamecore_sub_0141F840 (0x141f840)
int32_t gamecore_sub_0141F840(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(6));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(7));
    const uint32_t fr = sp - 240;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{};
    uint32_t nd{}, p1{}, p2{}, p3{};
    float xd{}, x1{};
    uint64_t w3{}, w4{}, w5{}, w6{};
    q128 q1{}, q2{};
    at<int32_t>(fr + 68) = n1;
    at<int32_t>(fr + 72) = n2;
    at<int32_t>(fr + 76) = n3;
    at<int32_t>(fr + 80) = n4;
    at<int32_t>(fr + 84) = n5;
    at<int32_t>(fr + 88) = n6;
    at<int32_t>(fr + 92) = n7;
    tick(8);
    n8 = z2c::get_manage_obj_camera_place_status(n2 + 4720);
    at<int32_t>(fr + 96) = 0;
    if (n8 != 0)
    {
        at<int32_t>(fr + 64) = 0;
        n9 = slot::get_mode_condition_segment_camera_place_status(fr + 64, 2, n2 + 4720, fr, xd, nd, 0x141f8b4u);
        at<int32_t>(fr + 100) = n9;
        n10 = slot::CAM_get_target_obj(at<int32_t>(fr + 72) + 572, xd, nd, 0x141f8c8u);
        p1 = slot::GetCharacterClass(n10, xd, nd, 0x141f8d8u);
        n11 = at<int32_t>(fr + 84);
        at<int32_t>(fr) = at<int32_t>(fr + 80);
        at<int32_t>(fr + 4) = n11;
        n12 = slot::gamecore_sub_01426218(n8, fr, xd, nd, 0x141f8f4u);
        at<int32_t>(fr + 8) = n12;
        if (p1 == 0)
            n13 = 0;
        else
        {
            n14 = at<int32_t>(fr + 88);
            at<int32_t>(fr + 16) = at<int32_t>(p1 + 2384);
            slot::gamecore_sub_01426100(fr + 28, fr + 40, at<int32_t>(p1 + 2384), n14, fr, xd, nd, 0x141f91cu);
            n15 = at<int32_t>(fr + 88);
            if (at<int32_t>(p1 + 2384) == n10)
                n13 = 1;
            else
            {
                at<int32_t>(fr + 20) = n10;
                slot::gamecore_sub_01426100(fr + 32, fr + 44, n10, n15, fr, xd, nd, 0x141f93cu);
                n13 = 2;
            }
        }
        n16 = at<int32_t>(fr + 68);
        at<int32_t>(fr + 108) = at<int32_t>(n2 + 4720 + 28);
        at<int32_t>(fr + 12) = n13;
        at<int32_t>(fr + 104) = 0;
        n17 = at<int32_t>(fr + 108);
        at<int32_t>(fr + 56) = at<int32_t>(fr + 92);
        at<int32_t>(fr + 52) = at<int32_t>(fr + 88);
        slot::reset_game_camera_param_update_data_manager(n16, n17, slot::reg(6), n15, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x141f96cu);
        w1 = vu.hget(6);
        w2 = vu.hget(7);
        n18 = at<int32_t>(fr + 108);
        if (n18 <= 0)
        {
            n19 = at<int32_t>(fr + 96);
            goto L_141fb28;
        }
        at<int32_t>(fr + 112) = n18 - 1;
        p2 = n2 + 4720 + 32;
        for (;;)
        {
            tick(32);
            w3 = at<uint64_t>(p2);
            n20 = at<int32_t>(fr + 64);
            if (n20 > 0)
            {
                p3 = at<int32_t>(fr + 100);
                w4 = w3 & 0x1f8000ull;
                n21 = 0;
                for (;;)
                {
                    tick(32);
                    w5 = at<uint64_t>(p3 + 24);
                    if (w5 == w4)
                        n22 = at<int32_t>(p3 + 4);
                    else
                    {
                        if (w5 != 0x1f8000ull)
                        {
                            n21 += 1;
                            goto L_141fad4;
                        }
                        n22 = at<int32_t>(p3 + 4);
                    }
                    if (!(n22 != at<int32_t>(fr)))
                    {
                        n23 = at<int32_t>(p3 + 8);
                        if (n23 == at<int32_t>(fr + 4))
                            n24 = at<int32_t>(p3 + 16);
                        else
                        {
                            if (n23 != 1000000)
                            {
                                n25 = 0;
                                goto L_141fa94;
                            }
                            n24 = at<int32_t>(p3 + 16);
                        }
                        if (n24 == at<int32_t>(fr + 8))
                            n26 = at<int32_t>(fr + 12);
                        else
                        {
                            if (n24 != 1000000)
                            {
                                n25 = 0;
                                goto L_141fa94;
                            }
                            n26 = at<int32_t>(fr + 12);
                        }
                        if (n26 > 0)
                        {
                            n27 = fr + 28;
                            n28 = fr + 40;
                            w6 = sx64(n21);
                            n29 = 0;
                            for (;;)
                            {
                                tick(32);
                                if (!(at<int32_t>(p3 + 36) != at<int32_t>(n27)))
                                {
                                    n30 = at<int32_t>(p3 + 44);
                                    if (n30 == at<int32_t>(n28))
                                        n31 = at<int32_t>(fr + 52);
                                    else
                                    {
                                        if (n30 != 1000000)
                                        {
                                            n32 = at<int32_t>(fr + 12);
                                            goto L_141fa80;
                                        }
                                        n31 = at<int32_t>(fr + 52);
                                    }
                                    n33 = at<int32_t>(p3 + 52);
                                    at<q128>(fr + 128) = q128{w6, w1};
                                    at<q128>(fr + 144) = q128{w4, w2};
                                    vu.hset(6, w1);
                                    vu.hset(7, w2);
                                    n34 = slot::is_pass_camera_etc_condition(n33, n31 + 16, fr, xd, nd, 0x141fa70u);
                                    q1 = at<q128>(fr + 128);
                                    q2 = at<q128>(fr + 144);
                                    if (n34 == 1)
                                        break;
                                    w6 = q1.lo;
                                    w1 = q1.hi;
                                    w4 = q2.lo;
                                    w2 = q2.hi;
                                }
                                n32 = at<int32_t>(fr + 12);
L_141fa80:;
                                if (n29 + 1 >= n32)
                                {
                                    n21 = (uint32_t)w6;
                                    goto L_141fa90;
                                }
                                n27 += 4;
                                n28 += 4;
                                n29 += 1;
                            }
                            n25 = 1;
                            w1 = q1.hi;
                            w2 = q2.hi;
                            n21 = (uint32_t)q1.lo;
                            w4 = q2.lo;
                            goto L_141fa94;
                        }
                    }
L_141fa90:;
                    n25 = 0;
L_141fa94:;
                    n20 = at<int32_t>(fr + 64);
                    if (n25 == 1)
                        break;
                    n21 += 1;
L_141fad4:;
                    if (n21 >= n20)
                        goto L_141fae0;
                    p3 += 72;
                }
                x1 = at<float>(p2 + 8);
                n35 = at<int32_t>(fr + 68);
                n36 = at<int32_t>(fr + 104);
                n37 = at<int32_t>(fr + 76);
                n38 = at<int32_t>(fr + 72);
                vu.hset(6, w1);
                vu.hset(7, w2);
                slot::set_update_data_game_camera_param_update_data_manager(n35, n36, p3, n37, n38, x1, fr, xd, nd, 0x141fabcu);
                w1 = vu.hget(6);
                w2 = vu.hget(7);
                n39 = at<int32_t>(fr + 68);
                goto L_141fae4;
            }
L_141fae0:;
            n39 = at<int32_t>(fr + 68);
L_141fae4:;
            n40 = at<int32_t>(fr + 104);
            vu.hset(6, w1);
            vu.hset(7, w2);
            tick(8);
            n41 = z2c::is_already_set_game_camera_param_update_data_manager(n39, n40);
            n42 = at<int32_t>(fr + 104);
            if (n41 == 0)
                break;
            n43 = at<int32_t>(fr + 112);
            n44 = at<int32_t>(fr + 108);
            at<int32_t>(fr + 104) = n42 + 1;
            at<int32_t>(fr + 96) = n42 != n43 ? at<int32_t>(fr + 96) : 1;
            if (n42 + 1 >= n44)
                break;
            p2 += 16;
        }
    }
    n19 = at<int32_t>(fr + 96);
L_141fb28:;
    if (n19 == 1)
        n45 = 1;
    else
    {
        n46 = at<int32_t>(fr + 68);
        n47 = at<int32_t>(fr + 72);
        n48 = at<int32_t>(fr + 76);
        n49 = at<int32_t>(fr + 80);
        n50 = at<int32_t>(fr + 84);
        n51 = at<int32_t>(fr + 88);
        n52 = at<int32_t>(fr + 92);
        vu.hset(6, w1);
        vu.hset(7, w2);
        n45 = slot::gamecore_sub_0141F310(n46, n47, n48, n49, n50, n51, n52, fr, xd, nd, 0x141fb54u);
        w1 = vu.hget(6);
        w2 = vu.hget(7);
    }
    vu.hset(6, w1);
    vu.hset(7, w2);
    return n45;
}

// gamecore_sub_0141FB88 (0x141fb88)
void gamecore_sub_0141FB88(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p2{}, n2{}, n5{};
    float xd{}, x1{};
    int32_t n3{}, n4{};
    p2 = slot::get_game_camera(n1, xd, nd, 0x141fbacu);
    if (at<int32_t>(p2 + 4960) == at<int32_t>(p2 + 4964))
    {
        p1->f32_1598 = fin(p1->f32_1598) + fin(g::f32_01467260);
        return;
    }
    n2 = p1->i32_1364;
    if (n2 >= 9u)
    {
        n3 = (uint32_t)p1 + 10256;
        n4 = n2;
    }
    else
    {
        switch (n2)
        {
        case 0:
        {
            slot::gamecore_sub_01426250(xd, nd, 0x141fbf8u);
            n4 = p1->i32_1364;
            goto L_141fcbc;
        }
        case 1:
        {
            tick(8);
            gamecore_sub_01426258((uint32_t)p1 + 11332, fr);
            n4 = p1->i32_1364;
            goto L_141fcbc;
        }
        case 2:
        {
            tick(8);
            gamecore_sub_014262A0((uint32_t)p1 + 11552);
            n4 = p1->i32_1364;
            goto L_141fcbc;
        }
        case 3:
        {
            slot::gamecore_sub_014262B0(xd, nd, 0x141fc40u);
            n4 = p1->i32_1364;
            goto L_141fcbc;
        }
        case 4:
        {
            slot::gamecore_sub_014262B8(xd, nd, 0x141fc58u);
            n4 = p1->i32_1364;
            goto L_141fcbc;
        }
        case 5:
        {
            tick(8);
            gamecore_sub_014262C0((uint32_t)p1 + 12272, fr);
            n4 = p1->i32_1364;
            goto L_141fcbc;
        }
        case 6:
        {
            slot::gamecore_sub_01426368(xd, nd, 0x141fc88u);
            n4 = p1->i32_1364;
            goto L_141fcbc;
        }
        case 7:
        {
            tick(8);
            gamecore_sub_01426370((uint32_t)p1 + 4976, (uint32_t)p1 + 12912, fr);
            n4 = p1->i32_1364;
            goto L_141fcbc;
        }
        case 8:
        {
            tick(8);
            gamecore_sub_01426418((uint32_t)p1 + 4976, (uint32_t)p1 + 13536, fr);
            n4 = p1->i32_1364;
            goto L_141fcbc;
        }
        default: __builtin_unreachable();
        }
L_141fcbc:;
        n3 = (uint32_t)p1 + 4976 + 5280;
    }
    slot::CAM_reset_mode_ratio_follow_rot(n3, n4, p1, fr, xd, nd, 0x141fcc8u);
    at<int32_t>((uint32_t)p1 + 4976 + 552) = 0;
    x1 = at<float>((uint32_t)p1 + 4976 + 568);
    at<float>((uint32_t)p1 + 4976 + 556) = at<float>((uint32_t)p1 + 4976 + 564);
    at<float>((uint32_t)p1 + 4976 + 560) = x1;
    n5 = p1->p_1360;
    if (n5 >= 9u)
        return;
    switch (n5)
    {
    case 0:
    {
        gamecore_sub_014264C0((uint32_t)p1 + 4976, p1, fr + 32);
        return;
    }
    case 1:
    {
        gamecore_sub_01426570((uint32_t)p1 + 4976, (uint32_t)p1 + 11332, fr + 32);
        return;
    }
    case 2:
    {
        gamecore_sub_014265E0((uint32_t)p1 + 4976, (uint32_t)p1 + 11552, fr + 32);
        return;
    }
    case 3:
    {
        gamecore_sub_01426658((uint32_t)p1 + 4976, (uint32_t)p1 + 11744, fr + 32);
        return;
    }
    case 4:
    {
        gamecore_sub_014266F8((uint32_t)p1 + 4976, (uint32_t)p1 + 11984, n1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32);
        return;
    }
    case 5:
    {
        gamecore_sub_01426810((uint32_t)p1 + 4976, (uint32_t)p1 + 12272, fr + 32);
        return;
    }
    case 6:
    {
        gamecore_sub_01422D38((uint32_t)p1 + 4976, (uint32_t)p1 + 12576, fr + 32);
        return;
    }
    case 7:
    {
        gamecore_sub_01426918((uint32_t)p1 + 4976, (uint32_t)p1 + 12912, n1, fr + 32);
        return;
    }
    case 8:
    {
        gamecore_sub_01426960((uint32_t)p1 + 4976, (uint32_t)p1 + 13536, n1, fr + 32);
        return;
    }
    default: __builtin_unreachable();
    }
}

// gamecore_sub_0141FF70 (0x141ff70)
void gamecore_sub_0141FF70(gptr<S8820> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    p1->i32_0004 = 1;
    p1->i32_0008 = 1;
    p1->f32_0010 = 0.0f;
    p1->f32_000c = 0.0f;
    p1->i32_0000 = 0;
    tick(8);
    z2c::constructor_game_camera_mode_local_parameter((uint32_t)p1 + 20);
    p1->q_0060 = g::q_001e0fd0;
    p1->q_0070 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fc0;
    p1->f32_0094 = 0.0f;
    p1->f32_0090 = 0.0f;
    p1->f32_0098 = 4.5f;
    p1->q_0080 = q1;
    p1->q_00a0 = g::q_001e0fd0;
    p1->q_00b0 = g::q_001e0fd0;
    q128 q2 = g::q_001e0fc0;
    p1->f32_00d4 = 0.0f;
    p1->f32_00d0 = 0.0f;
    p1->f32_00d8 = 4.5f;
    p1->q_00c0 = q2;
    p1->q_00e0 = g::q_001e0fd0;
    p1->q_00f0 = g::q_001e0fd0;
    q128 q3 = g::q_001e0fc0;
    p1->f32_0114 = 0.0f;
    p1->f32_0110 = 0.0f;
    p1->f32_0118 = 4.5f;
    p1->q_0100 = q3;
    p1->q_0120 = g::q_001e0fd0;
    p1->q_0130 = g::q_001e0fd0;
    p1->q_0140 = g::q_001e0fc0;
    p1->f32_0154 = 0.0f;
    p1->f32_0150 = 0.0f;
    p1->f32_0158 = 4.5f;
    p1->q_0160 = g::q_001e0fd0;
    q128 q4 = g::q_001e0fd0;
    p1->q_0170 = q4;
    q128 q5 = g::q_001e0fc0;
    p1->f32_0194 = 0.0f;
    p1->q_0180 = q5;
    p1->f32_0190 = 0.0f;
    p1->f32_0198 = 4.5f;
    p1->f32_01a0 = 1.0f;
    vu.hset(2, q5.hi);
    vu.hset(3, q4.hi);
    tick(8);
    constructor_double_spring_interp_cntrl((uint32_t)p1 + 420, 0.0001f);
    p1->f32_01c4 = 0.0f;
    tick(8);
    float xd{};
    z2c::constructor_camera_view_angle_cntrl((uint32_t)p1 + 456, xd);
    tick(8);
    constructor_double_spring_interp_cntrl((uint32_t)p1 + 520, 0.0001f);
    tick(8);
    reset_double_spring_interp_cntrl((uint32_t)p1 + 520, 1.0f, xd);
    p1->f32_0228 = 0.0f;
    p1->f32_0230 = 0.0f;
    p1->f32_022c = 0.0f;
    p1->f32_0238 = 0.0f;
    p1->f32_0234 = 0.0f;
    tick(8);
    CAM_constructor_target((uint32_t)p1 + 572, n1, fr);
    uint32_t nd{};
    slot::CAM_constructor_target_visibility((uint32_t)p1 + 1312, fr, xd, nd, 0x1420118u);
    tick(8);
    z2c::constructor_camera_target_lost_angle((uint32_t)p1 + 1632, xd);
    slot::constructor_camera_target_approach((uint32_t)p1 + 1696, fr, xd, nd, 0x1420128u);
    slot::constructor_camera_default_angle((uint32_t)p1 + 1840, fr, xd, nd, 0x1420130u);
    q128 q6 = g::q_001e0fc0;
    p1->f32_0f34 = 0.0f;
    p1->q_0f20 = q6;
    p1->f32_0f30 = 0.0f;
    p1->i32_0f3c = 0;
    p1->i32_0f38 = 0;
    vu.hset(2, q6.hi);
    tick(8);
    z2c::CAM_constructor_look_at_spring((uint32_t)p1 + 3904, fr, xd);
    tick(8);
    z2c::CAM_constructor_base_look_at((uint32_t)p1 + 4032, xd);
    q128 q7 = g::q_001e0fd0;
    p1->f32_1020 = 1.0f;
    p1->q_1010 = q7;
    vu.hset(2, q7.hi);
    slot::CAM_reset_target_offset((uint32_t)p1 + 4144, fr, xd, nd, 0x142016cu);
    tick(8);
    z2c::constructor_camera_dist_to_look_at((uint32_t)p1 + 4592, xd);
    tick(8);
    z2c::init_camera_place_status((uint32_t)p1 + 4720);
    tick(8);
    GAMEUTIL_constructor_col_plane_info((uint32_t)p1 + 5184);
    slot::CAM_constructor_follow_rot((uint32_t)p1 + 5280, fr, xd, nd, 0x142018cu);
    slot::CAM_reset_view_cut_avoid_cntrl((uint32_t)p1 + 5808, 1, fr, xd, nd, 0x1420198u);
    tick(8);
    z2c::CAM_reset_obstacle_avoid_cntrl((uint32_t)p1 + 5964);
    tick(8);
    z2c::constructor_camera_final_update((uint32_t)p1 + 5984);
    tick(8);
    z2c::constructor_camera_collision_data((uint32_t)p1 + 6064, fr, xd);
    tick(8);
    gamecore_sub_014269A8((uint32_t)p1 + 6144, n1, 0, 0, 0, 0, 0, fr);
    tick(8);
    gamecore_sub_014269A8((uint32_t)p1 + 6164, n1, 0, 0, 0, 0, 0, fr);
    p1->f32_1828 = 0.0f;
    p1->i32_182c = 0;
    tick(8);
    gamecore_sub_014269D0(p1);
    p1->q_1880 = g::q_001e0f90;
    p1->q_1890 = g::q_001e0fd0;
    q128 q8 = g::q_001e0f90;
    p1->q_18a0 = q8;
    q128 q9 = g::q_001e0fd0;
    p1->f32_18c4 = 0.0f;
    p1->q_18b0 = q9;
    p1->i32_18c8 = 0;
    p1->i32_18c0 = 0;
    vu.hset(2, q8.hi);
    vu.hset(3, q9.hi);
}

// gamecore_sub_01420238 (0x1420238)
void gamecore_sub_01420238(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    gamecore_sub_01426A08(p1, fr);
    tick(8);
    doit_camera_target_lost_angle((uint32_t)p1 + 1632, p1, p2, n1, fr);
    tick(8);
    doit_camera_target_approach((uint32_t)p1 + 1696, p1, p2, n1, g::f32_01467260, fr);
    uint32_t nd{};
    float xd{};
    slot::CAM_doit_base_look_at((uint32_t)p1 + 4032, p1, p2, n1, g::f32_01467260, fr, xd, nd, 0x14202bcu);
    tick(8);
    doit_camera_dist_to_look_at((uint32_t)p1 + 4592, p1, p2, n1, g::f32_01467260, fr);
    slot::CAM_doit_look_at_spring((uint32_t)p1 + 3904, p1, p2, g::f32_01467260, fr, xd, nd, 0x14202ecu);
    slot::CAM_doit_obstacle_avoid_cntrl((uint32_t)p1 + 5964, p1, p2, g::f32_01467260, fr, xd, nd, 0x1420304u);
    slot::doit_camera_default_angle((uint32_t)p1 + 1840, p1, p2, n1, g::f32_01467260, fr, xd, nd, 0x142031cu);
    tick(8);
    GAMEUTIL_get_direction_by_yaw_pitch((uint32_t)p1 + 3872, p1->f32_0770, p1->f32_0774, fr);
    const float x1 = p1->f32_0774;
    p1->f32_0f30 = p1->f32_0770;
    p1->f32_0f34 = x1;
    p1->i32_0f3c = 0;
    p1->i32_0f38 = 0;
    tick(8);
    gamecore_sub_01426A30(p1, p2);
    tick(8);
    gamecore_sub_01420418(p1, p2, n1, fr);
    tick(8);
    gamecore_sub_01420818(p1, fr);
    const int32_t n2 = p2->p_1360;
    const gptr<S8730> p3 = p2->p_2c44;
    if (n2 < 7 && n2 > 0)
    {
        float x2{};
        if (n2 != 1)
        {
            tick(8);
            z2c::CAM_set_param_view_cut_avoid_cntrl((uint32_t)p1 + 5808, 0.0f, 0.0f);
            x2 = g::f32_01467260;
        }
        else
        {
            tick(8);
            z2c::CAM_set_param_view_cut_avoid_cntrl((uint32_t)p1 + 5808, p3->f32_0070, p3->f32_008c);
            x2 = g::f32_01467260;
        }
        slot::CAM_doit_view_cut_avoid_cntrl((uint32_t)p1 + 5808, p1, (uint32_t)p2 + 11332, x2, fr + 64, xd, nd, 0x0u);
        return;
    }
    slot::CAM_reset_view_cut_avoid_cntrl((uint32_t)p1 + 5808, 0, fr + 64, xd, nd, 0x0u);
}

// gamecore_sub_01420418 (0x1420418)
void gamecore_sub_01420418(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 288;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    float x1{}, xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{};
    uint32_t nd{}, p3{}, p4{}, p5{};
    uint64_t w1{}, w2{}, w3{};
    n2 = p2->p_1360;
    q1 = p1->q_0fd0;
    at<int32_t>(fr + 160) = n1;
    at<int32_t>(fr + 164) = 0;
    at<q128>(fr + 16) = q1;
    n3 = n2 == 0 || n2 == 8 ? 1 : 0;
    if (n3 != 1)
    {
        vu.hset(2, q1.hi);
        tick(8);
        n4 = z2c::act_camera_cutout_game_camera_param_manager((uint32_t)p2 + 80, p2);
        if (n4 != 1)
        {
            n5 = 0;
            goto L_14204a8;
        }
    }
    n5 = 1;
L_14204a8:;
    if (n5 != 1)
    {
        q2 = at<q128>((uint32_t)p1 + 160 + 32);
        x1 = p1->f32_01c0;
        at<q128>(fr + 80) = q2;
        vu.hset(2, q2.hi);
        slot::CAM_get_camera_space_axisXY(fr + 48, fr + 64, fr + 80, x1, fr, xd, nd, 0x1420504u);
        x2 = vuadd(0.0f, 1.0f);
        x3 = vumul(fin(at<float>((uint32_t)p1 + 4032 + 36)), fin(at<float>(fr + 52)));
        at<float>(fr + 144) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>((uint32_t)p1 + 4032 + 32)), fin(at<float>(fr + 48)))), vumul(x2, x3)), vumul(x2, vumul(fin(at<float>((uint32_t)p1 + 4032 + 40)), fin(at<float>(fr + 56)))))) | 0));
        x4 = vuadd(0.0f, 1.0f);
        x5 = vumul(fin(at<float>((uint32_t)p1 + 4032 + 36)), fin(at<float>(fr + 68)));
        at<float>(fr + 148) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>((uint32_t)p1 + 4032 + 32)), fin(at<float>(fr + 64)))), vumul(x4, x5)), vumul(x4, vumul(fin(at<float>((uint32_t)p1 + 4032 + 40)), fin(at<float>(fr + 72)))))) | 0));
        x6 = vuadd(0.0f, 1.0f);
        x7 = vumul(fin(at<float>((uint32_t)p1 + 4032 + 36)), fin(at<float>(fr + 84)));
        at<float>(fr + 152) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>((uint32_t)p1 + 4032 + 32)), fin(at<float>(fr + 80)))), vumul(x6, x7)), vumul(x6, vumul(fin(at<float>((uint32_t)p1 + 4032 + 40)), fin(at<float>(fr + 88)))))) | 0));
        x8 = at<float>(fr + 20);
        x9 = at<float>(fr + 24);
        x10 = at<float>(fr + 28);
        x11 = p1->f32_1014;
        x12 = p1->f32_1018;
        at<float>(fr + 96) = vusub(fin(at<float>(fr + 16)), fin(p1->f32_1010));
        at<float>(fr + 100) = vusub(fin(x8), fin(x11));
        at<float>(fr + 104) = vusub(fin(x9), fin(x12));
        at<float>(fr + 108) = x10;
        x13 = vuadd(0.0f, 1.0f);
        x14 = vumul(fin(at<float>(fr + 100)), fin(at<float>(fr + 52)));
        x15 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 96)), fin(at<float>(fr + 48)))), vumul(x13, x14)), vumul(x13, vumul(fin(at<float>(fr + 104)), fin(at<float>(fr + 56)))))) | 0));
        at<float>(fr + 128) = x15;
        x16 = vuadd(0.0f, 1.0f);
        x17 = vumul(fin(at<float>(fr + 100)), fin(at<float>(fr + 68)));
        at<float>(fr + 132) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 96)), fin(at<float>(fr + 64)))), vumul(x16, x17)), vumul(x16, vumul(fin(at<float>(fr + 104)), fin(at<float>(fr + 72)))))) | 0));
        x18 = at<float>(fr + 92);
        x19 = vuadd(0.0f, 1.0f);
        x20 = vumul(fin(at<float>(fr + 100)), fin(at<float>(fr + 84)));
        x21 = vumul(fin(at<float>(fr + 104)), fin(at<float>(fr + 88)));
        x22 = at<float>(fr + 144);
        x23 = p1->f32_0fb0;
        x24 = p1->f32_0f70;
        x25 = g::f32_01467260;
        at<float>(fr + 136) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 96)), fin(at<float>(fr + 80)))), vumul(x19, x20)), vumul(x19, x21))) | 0));
        at<float>(fr) = x25;
        vu.hset(2, (uint64_t)(uint32_t)asint(x21) | sx64(asint(x18)) << 32);
        tick(8);
        x26 = GAMEUTIL_get_spring_damp_offset(x23, x15, x24, 0.0f, 0.0f, x22, -1.0f, 0.0009999999f, fr);
        x27 = at<float>(fr + 132);
        x28 = at<float>(fr + 148);
        x29 = p1->f32_0fb4;
        x30 = p1->f32_0f74;
        x31 = g::f32_01467260;
        at<float>(fr + 112) = x26;
        at<float>(fr) = x31;
        tick(8);
        x32 = GAMEUTIL_get_spring_damp_offset(x29, x27, x30, 0.0f, 0.0f, x28, -1.0f, 0.0009999999f, fr);
        x33 = at<float>(fr + 136);
        x34 = p1->f32_0f78;
        x35 = p1->f32_0fb8;
        x36 = g::f32_01467260;
        x37 = at<float>(fr + 152);
        at<float>(fr + 116) = x32;
        at<float>(fr) = x36;
        tick(8);
        x38 = GAMEUTIL_get_spring_damp_offset(x35, x33, x34, 0.0f, 0.0f, x37, -1.0f, 0.0009999999f, fr);
        at<float>(fr + 120) = x38;
        tick(8);
        n6 = z2c::is_leave_camera_dist_to_look_at(p1);
        if (n6 == 1)
            at<float>((uint32_t)p1 + 160 + 56) = fin(at<float>((uint32_t)p1 + 160 + 56)) + fin(at<float>(fr + 120));
        tick(8);
        GAMEUTIL_get_offset_position_by_option_space((uint32_t)p1 + 4112, (uint32_t)p1 + 4112, fr + 112, 1, fr + 48, fr + 64, fr + 80, fr);
        w1 = vu.hget(2);
    }
    else
    {
        q3 = at<q128>(fr + 16);
        if ((uint32_t)p2->p_1360 != 8)
        {
            w2 = q3.lo;
            w1 = q3.hi;
        }
        else
        {
            at<q128>(fr + 16) = p2->q_3720;
            q4 = at<q128>(fr + 16);
            w2 = q4.lo;
            w1 = q4.hi;
        }
        p1->q_1010 = q128{w2, w1};
    }
    p3 = (uint32_t)p1 + 4112;
    p4 = (uint32_t)p1 + 160;
    x39 = vusub(fin(at<float>(p3)), fin(at<float>(p4)));
    x40 = vusub(fin(at<float>(p3 + 4)), fin(at<float>(p4 + 4)));
    x41 = vusub(fin(at<float>(p3 + 8)), fin(at<float>(p4 + 8)));
    x42 = vuadd(vuadd(vumul(1.0f, vumul(x39, x39)), vumul(1.0f, vumul(x40, x40))), vumul(1.0f, vumul(x41, x41)));
    p1->f32_1020 = vusqrt(x42);
    n7 = at<int32_t>(fr + 160);
    x43 = g::f32_01467260;
    vu.hset(2, w1);
    vu.set(31, x42);
    slot::CAM_doit_target_offset((uint32_t)p1 + 4144, p1, p2, n7, x43, fr, xd, nd, 0x1420754u);
    w3 = vu.hget(2);
    p5 = (uint32_t)p1 + 4112;
    x44 = at<float>(p5 + 4);
    x45 = at<float>(p5 + 8);
    x46 = at<float>(p5 + 12);
    x47 = p1->f32_10b4;
    x48 = p1->f32_10b8;
    at<float>(fr + 32) = vuadd(fin(at<float>(p5)), fin(p1->f32_10b0));
    at<float>(fr + 36) = vuadd(fin(x44), fin(x47));
    at<float>(fr + 40) = vuadd(fin(x45), fin(x48));
    at<float>(fr + 44) = x46;
    n8 = (uint32_t)p1 + 160 + 16;
    tick(8);
    n9 = GAMEUTIL_is_diff_nearly_equal_zero3D(n8, fr + 32, 0.0009999999f, fr);
    if (n9 != 0)
        x49 = g::f32_01467260;
    else
    {
        q5 = at<q128>(fr + 32);
        at<int32_t>(fr + 164) = 1;
        at<q128>((uint32_t)p1 + 160 + 16) = q5;
        w3 = q5.hi;
        x49 = g::f32_01467260;
    }
    vu.hset(2, w3);
    n10 = slot::CAM_doit_follow_rot((uint32_t)p1 + 5280, p1, p2, x49, fr, xd, nd, 0x14207b0u);
    if ((n10 == 1 ? 1 : at<int32_t>(fr + 164)) != 1)
        return;
    tick(8);
    z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 160, (uint32_t)p1 + 160 + 32, n8, at<float>((uint32_t)p1 + 160 + 56));
}

// gamecore_sub_01420818 (0x1420818)
void gamecore_sub_01420818(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x1 = p1->f32_0228;
    const float x2 = g::f32_01467260;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 4) = 0;
    const float x3 = GAMEUTIL_get_dist_ratio(fin(x1) + fin(x2), 0.0f, 0.29999998f);
    const float x4 = 1.0f - fin(x3);
    const float x5 = p1->f32_0230;
    float x6{};
    z2c::GAMEUTIL_increase_yaw(fr, p1->f32_00d0, x4 * fin(p1->f32_022c) * fin(g::f32_01467260), x6);
    const float x7 = p1->f32_00d4;
    p1->f32_00d0 = x6;
    float x8{};
    z2c::GAMEUTIL_increase_pitch(fr + 4, 0, x7, x4 * fin(x5) * fin(g::f32_01467260), 1.4835298f, -1.4835298f, x8);
    const int32_t n1 = at<int32_t>(fr);
    p1->f32_00d4 = x8;
    if (n1 != 0 || at<int32_t>(fr + 4) != 0)
    {
        GAMEUTIL_get_direction_by_yaw_pitch((uint32_t)p1 + 192, at<float>((uint32_t)p1 + 160 + 48), x8, fr);
        z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 160, (uint32_t)p1 + 192, (uint32_t)p1 + 176, at<float>((uint32_t)p1 + 160 + 56));
        return;
    }
}

// gamecore_sub_01420930 (0x1420930)
float gamecore_sub_01420930(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 160;
    gptr<S1105> p2{};
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{};
    uint32_t nd{}, p3{}, p4{};
    int32_t n1{}, n2{};
    q128 q1{};
    p2 = p1->p_0000;
    if (p2->i32_0168 == 0)
        x2 = 0.0f;
    else
    {
        n1 = slot::CAM_get_target_obj((uint32_t)p1 + 572, xd, nd, 0x1420968u);
        if ((uint32_t)p1->p_0000->i32_016c == 1)
        {
            n2 = GAMEUTIL_get_parent_object(n1, fr);
            n1 = n2;
        }
        if (n1 == 0)
            x2 = -0.0f;
        else
        {
            p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x142099cu);
            if (p3 == 0)
                x3 = 0.0f;
            else
            {
                q1 = at<q128>(p3 + 128);
                at<q128>(fr + 32) = q1;
                x4 = fin(at<float>(fr + 32));
                x5 = fin(at<float>(fr + 36));
                x6 = fin(at<float>(fr + 40));
                x7 = fin(at<float>(fr + 44));
                x8 = vumul(x4, x7);
                x9 = vuadd(1.0f, 1.0f);
                p4 = fr;
                at<float>(p4) = vumul(vuadd(vumul(x5, x4), vumul(x7, x6)), x9);
                at<float>(p4 + 4) = vuadd(vumul(vusub(vusub(0.0f, vumul(x4, x4)), vumul(x6, x6)), x9), 1.0f);
                at<float>(p4 + 8) = vumul(vusub(vuadd(0.0f, vumul(x6, x5)), x8), x9);
                at<float>(p4 + 12) = vusub(1.0f, 1.0f);
                vu.hset(2, q1.hi);
                vu.set(31, x8);
                create_original_view_matrix(fr + 48, (uint32_t)p1 + 224, (uint32_t)p1 + 256, g::a_001e0fb0, fr);
                x1 = vu.get(31);
                w1 = vu.hget(2);
                slot::iosApplyRotMatrix(fr + 16, fr + 48, fr, xd, nd, 0x1420a18u);
                if (fin(at<float>(fr + 24)) >= 0.99899995f)
                {
                    x2 = -0.0f;
                    goto L_1420aa4;
                }
                at<float>(fr + 24) = 0.0f;
                x10 = fin(at<float>(fr + 16));
                x11 = fin(at<float>(fr + 20));
                x12 = fin(at<float>(fr + 24));
                x13 = at<float>(fr + 28);
                x1 = vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12)));
                x14 = vursqrt(1.0f, x1);
                at<float>(fr + 16) = vumul(x10, x14);
                at<float>(fr + 20) = vumul(x11, x14);
                at<float>(fr + 24) = vumul(x12, x14);
                at<float>(fr + 28) = x13;
                x15 = at<float>(fr + 16);
                x16 = g::f32_001e0fb0;
                x17 = vuadd(0.0f, 1.0f);
                x18 = vumul(fin(at<float>(fr + 20)), fin(g::f32_001e0fb4));
                x19 = vumul(fin(at<float>(fr + 24)), fin(g::f32_001e0fb8));
                w1 = (uint64_t)(uint32_t)asint(x19) | sx64(asint(g::f32_001e0fbc)) << 32;
                vu.hset(2, w1);
                slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x15), fin(x16))), vumul(x17, x18)), vumul(x17, x19))) | 0)), fr, x3, nd, 0x1420a88u);
                if (fin(at<float>(fr + 16)) < 0.0f)
                    x3 = -x3;
            }
            x2 = -x3;
        }
L_1420aa4:;
        p2 = p1->p_0000;
    }
    x20 = p2->f32_0170;
    vu.set(31, x1);
    vu.hset(2, w1);
    return fin(x20) * fin(x2);
}

// gamecore_sub_01420AD0 (0x1420ad0)
void gamecore_sub_01420AD0(gptr<S8832> p1, gptr<S1105> p2)
{
    const slot::Vu vu = slot::vufile();
    const int32_t n1 = p2->p_1360;
    const int32_t n2 = n1 == 0 || n1 == 8 ? 1 : 0;
    int32_t n3{};
    if (n2 == 1)
        n3 = 1;
    else
    {
        const int32_t n4 = z2c::act_camera_cutout_game_camera_param_manager((uint32_t)p2 + 80, p2);
        n3 = n4 != 1 ? 0 : 1;
    }
    if (n3 != 0 || p1->i32_1838 == 1 || fin(g::f32_01467260) == 0.0f)
    {
        p1->f32_0234 = 0.0f;
        p1->f32_0238 = 0.0f;
    }
    else
    {
        float x1{};
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(at<float>((uint32_t)p1 + 96 + 48), at<float>((uint32_t)p1 + 224 + 48), x1);
        p1->f32_0234 = fdiv(fin(x1), fin(g::f32_01467260));
        const float x2 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(at<float>((uint32_t)p1 + 96 + 52), at<float>((uint32_t)p1 + 224 + 52));
        p1->f32_0238 = fdiv(fin(x2), fin(g::f32_01467260));
    }
    gamecore_sub_01426B28(p1, p2);
    at<q128>((uint32_t)p1 + 352) = at<q128>((uint32_t)p1 + 96);
    at<q128>((uint32_t)p1 + 352 + 16) = at<q128>((uint32_t)p1 + 96 + 16);
    at<q128>((uint32_t)p1 + 352 + 32) = at<q128>((uint32_t)p1 + 96 + 32);
    at<float>((uint32_t)p1 + 352 + 48) = at<float>((uint32_t)p1 + 96 + 48);
    at<float>((uint32_t)p1 + 352 + 52) = at<float>((uint32_t)p1 + 96 + 52);
    at<float>((uint32_t)p1 + 352 + 56) = at<float>((uint32_t)p1 + 96 + 56);
    q128 q1 = at<q128>((uint32_t)p1 + 224);
    at<q128>((uint32_t)p1 + 96) = q1;
    at<q128>((uint32_t)p1 + 96 + 16) = at<q128>((uint32_t)p1 + 224 + 16);
    at<q128>((uint32_t)p1 + 96 + 32) = at<q128>((uint32_t)p1 + 224 + 32);
    at<float>((uint32_t)p1 + 96 + 48) = at<float>((uint32_t)p1 + 224 + 48);
    at<float>((uint32_t)p1 + 96 + 52) = at<float>((uint32_t)p1 + 224 + 52);
    at<float>((uint32_t)p1 + 96 + 56) = at<float>((uint32_t)p1 + 224 + 56);
    at<q128>((uint32_t)p1 + 160) = q1;
    q128 q2 = at<q128>((uint32_t)p1 + 96 + 16);
    at<q128>((uint32_t)p1 + 160 + 16) = q2;
    q128 q3 = at<q128>((uint32_t)p1 + 96 + 32);
    at<q128>((uint32_t)p1 + 160 + 32) = q3;
    at<float>((uint32_t)p1 + 160 + 48) = at<float>((uint32_t)p1 + 96 + 48);
    at<float>((uint32_t)p1 + 160 + 52) = at<float>((uint32_t)p1 + 96 + 52);
    at<float>((uint32_t)p1 + 160 + 56) = at<float>((uint32_t)p1 + 96 + 56);
    const float x3 = at<float>((uint32_t)p1 + 96 + 28);
    const uint32_t p3 = (uint32_t)p1 + 96;
    const float x4 = at<float>(p3 + 12);
    const float x5 = vusub(fin(at<float>((uint32_t)p1 + 96 + 16)), fin(at<float>(p3)));
    const float x6 = vusub(fin(at<float>((uint32_t)p1 + 96 + 24)), fin(at<float>(p3 + 8)));
    p1->f32_01a0 = vusqrt(vuadd(vumul(x5, x5), vumul(x6, x6)));
    vu.hset(2, q2.hi);
    vu.hset(3, q3.hi);
    vu.hset(4, q1.hi);
    z2c::drop_camera_cutout_flag_game_camera_param_manager((uint32_t)p2 + 80);
    const gptr<S10028> p4 = p1->p_0000;
    p1->i32_0004 = p4->i32_0008;
    p1->i32_0008 = p4->i32_000c;
    vu.set(31, vusub(fin(x3), fin(x4)));
}

// gamecore_sub_01420CF0 (0x1420cf0)
void gamecore_sub_01420CF0(gptr<S1105> p1, gptr<S8437> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    uint32_t nd{};
    int32_t n2{}, n3{}, n4{};
    tick(8);
    z2c::constructor_camera_collision_data((uint32_t)p1 + 6064, fr, xd);
    p1->i32_1830 = 0;
    p1->i32_1834 = 0;
    p1->i32_1838 = 0;
    tick(8);
    z2c::CAM_init_camera_warp_cntrl((uint32_t)p1 + 6208, 0, 0, 0, xd);
    tick(8);
    CAM_get_safety_cam_and_look_at_posi((uint32_t)p1 + 224, (uint32_t)p1 + 240, (uint32_t)p1 + 160, (uint32_t)p1 + 176, p1, n1, 0, fr);
    x1 = p1->f32_00f4;
    x2 = p1->f32_00f8;
    x3 = p1->f32_00fc;
    x4 = p1->f32_00e4;
    x5 = p1->f32_00e8;
    p1->f32_0100 = vusub(fin(p1->f32_00f0), fin(p1->f32_00e0));
    p1->f32_0104 = vusub(fin(x1), fin(x4));
    p1->f32_0108 = vusub(fin(x2), fin(x5));
    p1->f32_010c = x3;
    x6 = fin(p1->f32_0100);
    x7 = fin(p1->f32_0104);
    x8 = fin(p1->f32_0108);
    x9 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
    x10 = vusqrt(x9);
    p1->f32_0118 = x10;
    x11 = fdiv(1.0f, x10);
    x12 = p1->f32_0104;
    x13 = p1->f32_0108;
    x14 = p1->f32_010c;
    p1->f32_0100 = vumul(fin(p1->f32_0100), x11);
    p1->f32_0104 = vumul(fin(x12), x11);
    p1->f32_0108 = vumul(fin(x13), x11);
    p1->f32_010c = x14;
    vu.set(31, x9);
    tick(8);
    GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 272, (uint32_t)p1 + 276, (uint32_t)p1 + 256, fr, xd);
    n2 = slot::get_game_camera(n1, xd, nd, 0x1420e00u);
    slot::CAM_doit_subjective_target_visibility_and_update_cam_data((uint32_t)p1 + 1312, (uint32_t)p1 + 224, p1, (uint32_t)p1 + 224, (uint32_t)p1 + 240, n1, p1->f32_0118, g::f32_01467260, fr, xd, nd, 0x1420e28u);
    slot::CAM_doit_post_update_new_camera_data_target_offset((uint32_t)p1 + 4144, p1, n2, n1, g::f32_01467260, fr, xd, nd, 0x1420e40u);
    p1->i32_1830 = p1->i32_17b0;
    n3 = p1->i32_17b0;
    if (n3 != 1)
        n4 = p1->i32_17bc;
    else
    {
        n4 = p1->i32_17bc;
        if (n4 == n3)
        {
            p1->i32_1834 = 1;
            goto L_1420e9c;
        }
        if (p1->i32_17b8 == 0)
        {
            p1->i32_1834 = 0;
            goto L_1420e9c;
        }
    }
    p1->i32_1834 = 1;
L_1420e9c:;
    p1->i32_1838 = n4;
    slot::CAM_doit_camera_warp_cntrl((uint32_t)p1 + 6208, p1, -1.0f, -1.0f, -1.0f, g::f32_01467260, fr, xd, nd, 0x1420eacu);
    p2->i32_0000 = p2->i32_0000 - 1;
}

// gamecore_sub_01420EE8 (0x1420ee8)
void gamecore_sub_01420EE8(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 192;
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    gptr<S1105> p3{};
    q128 q1{}, q2{}, q3{}, q4{};
    uint64_t w1{};
    n2 = slot::get_game_camera(n1, xd, nd, 0x1420f30u);
    n3 = slot::get_game_camera(n1, xd, nd, 0x1420f3cu);
    tick(8);
    n4 = z2c::act_camera_cutout_game_camera_param_manager(n2 + 80, n3);
    if (n4 != 1)
    {
        p3 = p2->p_0000;
        at<int32_t>(fr + 104) = (uint32_t)p1 + 6208;
        at<int32_t>(fr + 100) = p3;
        tick(8);
        n5 = z2c::CAM_act_warp_camera_warp_cntrl(p3, (uint32_t)p1 + 6208, n1, p3->f32_0014, p3->f32_0018);
        tick(8);
        gamecore_sub_01421588(p1, p2, n1, fr);
        p4 = at<int32_t>(fr + 100);
        if (n5 == 1)
        {
            n6 = at<int32_t>(p4 + 16);
            if (n6 != 0)
            {
                x1 = p1->f32_0f34;
                x2 = n6 != 2 ? p1->f32_0f30 : p1->f32_00d0;
                tick(8);
                GAMEUTIL_get_direction_by_yaw_pitch(fr + 32, x2, x1, fr);
                tick(8);
                z2c::CAM_get_camera_position_by_look_at(fr + 48, fr + 32, (uint32_t)p1 + 176, at<float>((uint32_t)p1 + 160 + 56));
                tick(8);
                CAM_get_safety_cam_and_look_at_posi((uint32_t)p1 + 224, (uint32_t)p1 + 240, fr + 48, (uint32_t)p1 + 176, p1, n1, 0, fr);
                x3 = p1->f32_00f4;
                x4 = p1->f32_00f8;
                x5 = p1->f32_00fc;
                p5 = (uint32_t)p1 + 224;
                x6 = at<float>(p5 + 4);
                x7 = at<float>(p5 + 8);
                p1->f32_0100 = vusub(fin(p1->f32_00f0), fin(at<float>(p5)));
                p1->f32_0104 = vusub(fin(x3), fin(x6));
                p1->f32_0108 = vusub(fin(x4), fin(x7));
                p1->f32_010c = x5;
                x8 = fin(p1->f32_0100);
                x9 = fin(p1->f32_0104);
                x10 = fin(p1->f32_0108);
                x11 = vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10)));
                x12 = vusqrt(x11);
                at<float>((uint32_t)p1 + 224 + 56) = x12;
                x13 = fdiv(1.0f, x12);
                x14 = p1->f32_0104;
                x15 = p1->f32_0108;
                x16 = p1->f32_010c;
                p1->f32_0100 = vumul(fin(p1->f32_0100), x13);
                p1->f32_0104 = vumul(fin(x14), x13);
                p1->f32_0108 = vumul(fin(x15), x13);
                p1->f32_010c = x16;
                vu.set(31, x11);
                tick(8);
                GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 272, (uint32_t)p1 + 276, (uint32_t)p1 + 256, fr, xd);
                n7 = slot::get_game_camera(n1, xd, nd, 0x14211d4u);
                slot::CAM_doit_subjective_target_visibility_and_update_cam_data((uint32_t)p1 + 1312, (uint32_t)p1 + 224, p1, (uint32_t)p1 + 224, (uint32_t)p1 + 240, n1, at<float>((uint32_t)p1 + 224 + 56), g::f32_01467260, fr, xd, nd, 0x1421200u);
                slot::CAM_doit_post_update_new_camera_data_target_offset((uint32_t)p1 + 4144, p1, n7, n1, g::f32_01467260, fr, xd, nd, 0x1421218u);
                n8 = p1->i32_17b0;
                p1->i32_1830 = n8;
                if (n8 != n5)
                    n9 = p1->i32_17bc;
                else
                {
                    n9 = p1->i32_17bc;
                    if (n9 != n5 && p1->i32_17b8 == 0)
                    {
                        p1->i32_1834 = 0;
                        goto L_1421254;
                    }
                }
                p1->i32_1834 = 1;
L_1421254:;
                p1->i32_1838 = n9;
                slot::CAM_init_aim_angle_rot((uint32_t)p2 + 4, 0, fr, xd, nd, 0x1421264u);
                slot::CAM_init_aim_angle_rot((uint32_t)p2 + 72, 1, fr, xd, nd, 0x1421270u);
                slot::CAM_init_aim_angle_rot((uint32_t)p2 + 140, 1, fr, xd, nd, 0x142127cu);
                p2->i32_00d0 = 0;
                n10 = at<int32_t>(fr + 104);
                goto L_142128c;
            }
        }
        tick(8);
        x17 = z2c::get_camera_collision_data_base_filter_radius(0.8333333f, 0.099999994f, 0.39999998f);
        tick(8);
        GetCollisionDBRegion(fr + 64, fr + 96, (uint32_t)p1 + 96, (uint32_t)p1 + 160, x17, fr);
        n11 = slot::get_camera_move_collision_group(n1, xd, nd, 0x14212fcu);
        tick(8);
        n12 = z2c::CAM_get_target_riding_obj((uint32_t)p1 + 572);
        tick(8);
        create_camera_collisionDB((uint32_t)p1 + 6144, n1, n11, n12, 1, (uint32_t)p1 + 96, (uint32_t)p1 + 160, 0.8333333f, 0.099999994f, 0.39999998f, fr);
        n13 = slot::get_cur_camera_target(n1, xd, nd, 0x1421354u);
        p6 = slot::GetLayoutClass(n13, fr, xd, nd, 0x142135cu);
        x18 = at<float>((uint32_t)p1 + 160 + 56);
        n14 = at<int32_t>(p6 + 308);
        x19 = at<float>(fr + 96);
        at<int32_t>(fr + 8) = n5;
        at<int32_t>(fr) = 0;
        at<int32_t>(fr + 16) = n1;
        tick(8);
        get_camera_collision_data((uint32_t)p1 + 6064, p1, (uint32_t)p1 + 96, (uint32_t)p1 + 160, (uint32_t)p1 + 6144, fr + 64, (uint32_t)p1 + 176, n14, x19, x18, fr);
        x20 = vu.get(31);
        at<q128>((uint32_t)p1 + 224) = at<q128>((uint32_t)p1 + 160);
        q1 = at<q128>((uint32_t)p1 + 160 + 16);
        at<q128>((uint32_t)p1 + 224 + 16) = q1;
        q2 = at<q128>((uint32_t)p1 + 160 + 32);
        at<q128>((uint32_t)p1 + 224 + 32) = q2;
        at<float>((uint32_t)p1 + 224 + 48) = at<float>((uint32_t)p1 + 160 + 48);
        at<float>((uint32_t)p1 + 224 + 52) = at<float>((uint32_t)p1 + 160 + 52);
        at<float>((uint32_t)p1 + 224 + 56) = at<float>((uint32_t)p1 + 160 + 56);
        if (p1->i32_17b0 != 1)
            w1 = q1.hi;
        else
        {
            q3 = p1->q_17c0;
            at<q128>((uint32_t)p1 + 224) = q3;
            x21 = p1->f32_00f4;
            x22 = p1->f32_00f8;
            x23 = p1->f32_00fc;
            p7 = (uint32_t)p1 + 224;
            x24 = at<float>(p7 + 4);
            x25 = at<float>(p7 + 8);
            at<float>(fr + 80) = vusub(fin(p1->f32_00f0), fin(at<float>(p7)));
            at<float>(fr + 84) = vusub(fin(x21), fin(x24));
            at<float>(fr + 88) = vusub(fin(x22), fin(x25));
            at<float>(fr + 92) = x23;
            x26 = fin(at<float>(fr + 80));
            x27 = fin(at<float>(fr + 84));
            x28 = fin(at<float>(fr + 88));
            x20 = vuadd(vuadd(vumul(1.0f, vumul(x26, x26)), vumul(1.0f, vumul(x27, x27))), vumul(1.0f, vumul(x28, x28)));
            x29 = vusqrt(x20);
            at<float>((uint32_t)p1 + 224 + 56) = x29;
            x30 = fdiv(1.0f, x29);
            x31 = at<float>(fr + 84);
            x32 = at<float>(fr + 88);
            x33 = at<float>(fr + 92);
            at<float>(fr + 80) = vumul(fin(at<float>(fr + 80)), x30);
            at<float>(fr + 84) = vumul(fin(x31), x30);
            at<float>(fr + 88) = vumul(fin(x32), x30);
            at<float>(fr + 92) = x33;
            vu.hset(2, q3.hi);
            vu.hset(3, q2.hi);
            tick(8);
            n15 = GAMEUTIL_is_diff_nearly_equal_zero3D((uint32_t)p1 + 256, fr + 80, 0.0001f, fr);
            if (n15 != 0)
                w1 = q3.hi;
            else
            {
                q4 = at<q128>(fr + 80);
                at<q128>((uint32_t)p1 + 224 + 32) = q4;
                vu.hset(2, q4.hi);
                vu.set(31, x20);
                tick(8);
                GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 272, (uint32_t)p1 + 276, (uint32_t)p1 + 256, fr, xd);
                x20 = vu.get(31);
                w1 = vu.hget(2);
            }
        }
        vu.hset(2, w1);
        vu.hset(3, q2.hi);
        n16 = slot::get_game_camera(n1, xd, nd, 0x14214a4u);
        x34 = g::f32_01467260;
        x35 = at<float>((uint32_t)p1 + 224 + 56);
        vu.set(31, x20);
        slot::CAM_doit_subjective_target_visibility_and_update_cam_data((uint32_t)p1 + 1312, (uint32_t)p1 + 224, p1, (uint32_t)p1 + 224, (uint32_t)p1 + 240, n1, x35, x34, fr, xd, nd, 0x14214ccu);
        slot::CAM_doit_post_update_new_camera_data_target_offset((uint32_t)p1 + 4144, p1, n16, n1, g::f32_01467260, fr, xd, nd, 0x14214e4u);
        n17 = p1->i32_17b0;
        p1->i32_1830 = n17;
        if (n17 != 1)
            n18 = p1->i32_17bc;
        else
        {
            n18 = p1->i32_17bc;
            if (n18 == n17)
            {
                p1->i32_1834 = 1;
                goto L_1421524;
            }
            if (p1->i32_17b8 == 0)
            {
                p1->i32_1834 = 0;
                goto L_1421524;
            }
        }
        p1->i32_1834 = 1;
L_1421524:;
        p1->i32_1838 = n18;
        tick(8);
        z2c::get_mode_common_data_filter_base_dist_to_look_at(p1, x36);
        slot::CAM_doit_camera_warp_cntrl(at<int32_t>(fr + 104), p1, p1->f32_0f30, p1->f32_0f34, fin(at<float>(at<int32_t>(fr + 100) + 28)) * fin(x36), g::f32_01467260, fr, xd, nd, 0x1421558u);
        return;
    }
    tick(8);
    CAM_get_safety_cam_and_look_at_posi((uint32_t)p1 + 224, (uint32_t)p1 + 240, (uint32_t)p1 + 160, (uint32_t)p1 + 176, p1, n1, 0, fr);
    x37 = p1->f32_00f4;
    x38 = p1->f32_00f8;
    x39 = p1->f32_00fc;
    x40 = p1->f32_00e4;
    x41 = p1->f32_00e8;
    p1->f32_0100 = vusub(fin(p1->f32_00f0), fin(p1->f32_00e0));
    p1->f32_0104 = vusub(fin(x37), fin(x40));
    p1->f32_0108 = vusub(fin(x38), fin(x41));
    p1->f32_010c = x39;
    x42 = fin(p1->f32_0100);
    x43 = fin(p1->f32_0104);
    x44 = fin(p1->f32_0108);
    x45 = vuadd(vuadd(vumul(1.0f, vumul(x42, x42)), vumul(1.0f, vumul(x43, x43))), vumul(1.0f, vumul(x44, x44)));
    x46 = vusqrt(x45);
    p1->f32_0118 = x46;
    x47 = fdiv(1.0f, x46);
    x48 = p1->f32_0104;
    x49 = p1->f32_0108;
    x50 = p1->f32_010c;
    p1->f32_0100 = vumul(fin(p1->f32_0100), x47);
    p1->f32_0104 = vumul(fin(x48), x47);
    p1->f32_0108 = vumul(fin(x49), x47);
    p1->f32_010c = x50;
    vu.set(31, x45);
    tick(8);
    GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 272, (uint32_t)p1 + 276, (uint32_t)p1 + 256, fr, xd);
    n19 = slot::get_game_camera(n1, xd, nd, 0x1420ff4u);
    slot::CAM_doit_subjective_target_visibility_and_update_cam_data((uint32_t)p1 + 1312, (uint32_t)p1 + 224, p1, (uint32_t)p1 + 224, (uint32_t)p1 + 240, n1, p1->f32_0118, g::f32_01467260, fr, xd, nd, 0x1421020u);
    slot::CAM_doit_post_update_new_camera_data_target_offset((uint32_t)p1 + 4144, p1, n19, n1, g::f32_01467260, fr, xd, nd, 0x1421038u);
    n20 = p1->i32_17b0;
    p1->i32_1830 = n20;
    if (n20 != 1)
        n21 = p1->i32_17bc;
    else
    {
        n21 = p1->i32_17bc;
        if (n21 != 1 && p1->i32_17b8 == 0)
        {
            p1->i32_1834 = 0;
            goto L_1421074;
        }
    }
    p1->i32_1834 = 1;
L_1421074:;
    p1->i32_1838 = n21;
    slot::CAM_init_aim_angle_rot((uint32_t)p2 + 4, 0, fr, xd, nd, 0x1421084u);
    slot::CAM_init_aim_angle_rot((uint32_t)p2 + 72, 1, fr, xd, nd, 0x1421090u);
    slot::CAM_init_aim_angle_rot((uint32_t)p2 + 140, 1, fr, xd, nd, 0x142109cu);
    p2->i32_00d0 = 0;
    n10 = (uint32_t)p1 + 6208;
L_142128c:;
    tick(8);
    z2c::CAM_init_camera_warp_cntrl(n10, 2, 3, 1, xd);
    tick(8);
    z2c::reset_pitch_rot_cntrl_camera_target_approach((uint32_t)p1 + 1696);
}

// gamecore_sub_01421588 (0x1421588)
void gamecore_sub_01421588(gptr<S1105> p1, gptr<S2775> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    gptr<S10025> p3{};
    float x1{}, x2{}, x3{}, x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    uint32_t nd{}, n6{}, n9{}, p4{}, p5{};
    p3 = p2->p_0000;
    x1 = p1->f32_0f30;
    x2 = p1->f32_0f34;
    x3 = p1->f32_00d0;
    x4 = p1->f32_00d4;
    n2 = z2c::CAM_is_visible_now_target_visibility((uint32_t)p1 + 1312);
    if (n2 != 0)
    {
        n3 = slot::is_safety_camera_default_angle((uint32_t)p1 + 1840, fr, xd, nd, 0x1421604u);
        if (n3 != 1)
        {
            slot::get_game_camera(n1, xd, nd, 0x1421618u);
            n4 = is_must_reach_normal_default_angle(p1, fr);
            if (n4 != 0 && (uint32_t)p1->p_0000->p_0004 != 2)
            {
                n5 = fr + 32;
                n6 = 0;
                goto L_1421644;
            }
        }
    }
    n5 = fr + 32;
    n6 = 1;
L_1421644:;
    gamecore_sub_01426BE0(fr + 16, n5, 4, x3);
    if (n6 != 1)
        n7 = 0;
    else
    {
        n8 = p3->i32_0020;
        if (n8 != 0)
        {
            if (n8 != n6)
            {
                n7 = 0;
                goto L_14216bc;
            }
            n9 = z2c::CAM_motion_kind_act_auto_yaw_rot_target((uint32_t)p1 + 572);
            n7 = (int32_t)((n9 ^ n6) == 0);
        }
        else
        {
            n10 = p3->i32_0024;
            if (n10 != n6)
            {
                if (n10 != 2)
                {
                    n7 = 0;
                    goto L_14216bc;
                }
                n11 = z2c::CAM_motion_kind_is_accept_auto_rot_motion_target((uint32_t)p1 + 572);
                if (n11 != n6)
                {
                    n7 = 0;
                    goto L_14216bc;
                }
            }
            n7 = 1;
        }
    }
L_14216bc:;
    if (n7 != 1)
        x5 = p3->f32_0028;
    else
    {
        p4 = slot::get_game_camera(n1, xd, nd, 0x14216ccu);
        x5 = p3->f32_0028;
        if (at<int32_t>(p4 + 80) != 0)
        {
            if (0.0f >= fin(x5))
                goto L_14216fc;
            z2c::CAM_interp_reset_aim_rot_common((uint32_t)p2 + 4);
            x5 = p3->f32_0028;
            goto L_14216fc;
        }
    }
L_14216fc:;
    x6 = p3->f32_002c;
    at<int32_t>(fr + 52) = (uint32_t)p1 + 5808;
    slot::CAM_set_interp_param_extend_aim_rot_common((uint32_t)p2 + 4, x5, x6, 0.29999998f, fr, xd, nd, 0x142171cu);
    x7 = p3->f32_0030;
    x8 = p3->f32_0034;
    x9 = p3->f32_0038;
    x10 = p3->f32_003c;
    x11 = p3->f32_0040;
    x12 = p3->f32_0044;
    at<float>(fr) = g::f32_01467260;
    slot::CAM_doit_aim_angle_rot((uint32_t)p2 + 4, n7, x3, x1, fin(x7) * 0.017453292f, fin(x8) * 0.017453292f, x9, x10, x11, x12, fr, x13, nd, 0x142176cu);
    x14 = g::f32_01467260;
    n12 = at<int32_t>(fr + 52);
    at<float>(fr + 32) = x13;
    slot::CAM_get_update_yaw_by_view_cut_avoid_cntrl(n12, p2, x3, x1, x14, fr, x15, nd, 0x142178cu);
    x16 = at<float>(fr + 32);
    at<float>(fr + 36) = x15;
    x17 = GAMEUTIL_get_difference_yaw_and_yaw(x3, x16);
    x18 = at<float>(fr + 36);
    at<float>(fr + 16) = x17;
    x19 = GAMEUTIL_get_difference_yaw_and_yaw(x3, x18);
    at<float>(fr + 20) = x19;
    n13 = gamecore_sub_01426C58((uint32_t)p1 + 160 + 48, 4, fr + 16, fr + 32, x3);
    at<int32_t>(fr + 48) = n13;
    gamecore_sub_01426BE0(fr + 16, fr + 32, 4, x4);
    if (n6 != 1)
        n14 = 0;
    else
    {
        n15 = p3->i32_0048;
        if (n15 != n6)
        {
            if (n15 != 2)
            {
                n14 = 0;
                goto L_1421824;
            }
            n16 = z2c::CAM_motion_kind_is_accept_auto_rot_motion_target((uint32_t)p1 + 572);
            if (n16 != n6)
            {
                n14 = 0;
                goto L_1421824;
            }
        }
        n14 = 1;
    }
L_1421824:;
    if (n14 != 1)
        x20 = p3->f32_004c;
    else
    {
        p5 = slot::get_game_camera(n1, xd, nd, 0x1421834u);
        x20 = p3->f32_004c;
        if (at<int32_t>(p5 + 80) != 0)
        {
            if (0.0f >= fin(x20))
                goto L_1421864;
            z2c::CAM_interp_reset_aim_rot_common((uint32_t)p2 + 72);
            x20 = p3->f32_004c;
            goto L_1421864;
        }
    }
L_1421864:;
    slot::CAM_set_interp_param_extend_aim_rot_common((uint32_t)p2 + 72, x20, p3->f32_0050, 0.29999998f, fr, xd, nd, 0x1421890u);
    x21 = p3->f32_0054;
    x22 = p3->f32_0058;
    x23 = p3->f32_005c;
    x24 = p3->f32_0060;
    x25 = p3->f32_0064;
    x26 = p3->f32_0068;
    at<float>(fr) = g::f32_01467260;
    slot::CAM_doit_aim_angle_rot((uint32_t)p2 + 72, n14, x4, x2, fin(x21) * 0.017453292f, fin(x22) * 0.017453292f, x23, x24, x25, x26, fr, x27, nd, 0x14218d4u);
    n17 = at<int32_t>(fr + 52);
    x28 = g::f32_01467260;
    at<float>(fr + 32) = x27;
    slot::CAM_get_update_pitch_by_view_cut_avoid_cntrl(n17, p1, p2, x4, x2, x28, fr, x29, nd, 0x14218f4u);
    at<float>(fr + 36) = x29;
    n18 = z2c::CAM_act_avoid_rot_obstacle_avoid_cntrl(p1, p2);
    p2->p_00d0 = n18;
    slot::CAM_set_interp_param_aim_rot_common((uint32_t)p2 + 140, 0.0f, 0.79999995f, fr, xd, nd, 0x1421920u);
    n19 = p2->p_00d0;
    x30 = p3->f32_00b4;
    x31 = p3->f32_00b8;
    x32 = p3->f32_00c8;
    x33 = p3->f32_00bc;
    x34 = p3->f32_00c0;
    x35 = p3->f32_00c4;
    at<float>(fr) = g::f32_01467260;
    slot::CAM_doit_aim_angle_rot((uint32_t)p2 + 140, n19, x4, x2, fin(x30) * 0.017453292f, fin(x31) * 0.017453292f, x33, x34, x35, x32, fr, x36, nd, 0x142195cu);
    x37 = g::f32_01467260;
    at<float>(fr + 40) = x36;
    slot::act_pitch_rot_camera_target_approach((uint32_t)p1 + 1696, x4, x2, x37, fr, x38, nd, 0x1421974u);
    x39 = at<float>(fr + 32);
    at<float>(fr + 44) = x38;
    x40 = GAMEUTIL_get_difference_pitch_and_pitch(x4, x39);
    x41 = at<float>(fr + 36);
    at<float>(fr + 16) = x40;
    x42 = GAMEUTIL_get_difference_pitch_and_pitch(x4, x41);
    x43 = at<float>(fr + 40);
    at<float>(fr + 20) = x42;
    x44 = GAMEUTIL_get_difference_pitch_and_pitch(x4, x43);
    x45 = at<float>(fr + 44);
    at<float>(fr + 24) = x44;
    x46 = GAMEUTIL_get_difference_pitch_and_pitch(x4, x45);
    at<float>(fr + 28) = x46;
    n20 = gamecore_sub_01426C58((uint32_t)p1 + 160 + 52, 4, fr + 16, fr + 32, x4);
    if (at<int32_t>(fr + 48) == 1)
        x47 = at<float>((uint32_t)p1 + 160 + 52);
    else
    {
        if (n20 != 1)
            return;
        x47 = at<float>((uint32_t)p1 + 160 + 52);
    }
    GAMEUTIL_get_direction_by_yaw_pitch((uint32_t)p1 + 192, at<float>((uint32_t)p1 + 160 + 48), x47, fr);
    z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 160, (uint32_t)p1 + 192, (uint32_t)p1 + 176, at<float>((uint32_t)p1 + 160 + 56));
    n21 = at<int32_t>(fr + 48);
    p1->i32_0f3c = n20;
    p1->i32_0f38 = n21;
}

// gamecore_sub_014225A8 (0x14225a8)
void gamecore_sub_014225A8(gptr<S8834> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    gptr<S10030> p3{};
    float x1{}, x2{}, xd{}, x3{}, x4{};
    uint32_t nd{};
    int32_t n1{}, n2{}, n3{};
    p3 = p1->p_0000;
    x1 = fin(p3->f32_004c) * 0.017453292f;
    x2 = fin(p3->f32_0084) * 0.017453292f;
    if (x1 < 0.0f)
        x1 = 0.0f;
    if (x2 < 0.0f)
        x2 = 0.0f;
    n1 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x1422620u);
    n2 = GAMEUTIL_get_player_look_around_direction(fr, n1, fr);
    if (n2 == 1)
    {
        n3 = GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
        if (n3 == n2)
        {
            z2c::GAMEUTIL_increase_yaw(0, at<float>(fr + 16), fin(p2->f32_000c) * x1, x3);
            p1->f32_00e0 = x3;
            goto L_1422678;
        }
    }
    p1->f32_00e0 = p1->f32_00d0;
L_1422678:;
    z2c::GAMEUTIL_increase_pitch(0, 0, 0.0f, fin(p2->f32_0010) * x2, fin(p3->f32_007c) * 0.017453292f, fin(p3->f32_0080) * 0.017453292f, x4);
    p1->f32_00e4 = x4;
    set_param_double_spring_interp_common((uint32_t)p1 + 160, p3->f32_0010, fin(p3->f32_0018) * 0.017453292f, p3->f32_0014, -1.0f);
    doit_double_spring_interp_cntrl3D((uint32_t)p1 + 160, (uint32_t)p1 + 224, 0, g::f32_01467260, fr, xd);
}

// gamecore_sub_01422D38 (0x1422d38)
void gamecore_sub_01422D38(gptr<S8842> p1, gptr<S6672> p2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const gptr<S10033> p3 = p2->p_0000;
    const float x1 = p1->f32_00d0;
    const float x2 = p3->f32_0010;
    const float x3 = p3->f32_0014;
    const float x4 = p1->f32_00d4;
    set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, x2, x2, x3, x3);
    const float x5 = p3->f32_0018;
    const float x6 = p3->f32_001c;
    const float x7 = p3->f32_0020;
    const float x8 = p3->f32_0024;
    const float x9 = p3->f32_0028;
    const float x10 = p3->f32_002c;
    const float x11 = p3->f32_0030;
    at<float>(fr) = p3->f32_0034;
    set_offset_yaw_parameter_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, 0.0f, x5, x6, x7, x8, x9, x10, x11, fr);
    const float x12 = p3->f32_004c;
    const float x13 = p3->f32_0050;
    const float x14 = p3->f32_0038;
    const float x15 = p3->f32_003c;
    const float x16 = p3->f32_0040;
    const float x17 = p3->f32_0044;
    const float x18 = p3->f32_0048;
    at<float>(fr) = p3->f32_0054;
    set_offset_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, 0.0f, x14, x15, x16, x17, x18, x12, x13, fr);
    z2c::set_base_yaw_parameter_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, 1, p3->f32_0058, p3->f32_005c, p3->f32_0060, p3->f32_0064, 0.0f, 1.0f);
    z2c::set_base_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, 1, p3->f32_0068, p3->f32_006c, p3->f32_0070, p3->f32_0074, p3->f32_0078, p3->f32_007c);
    set_max_min_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, p3->f32_0080, p3->f32_0084, fr);
    begin_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, x1, x4);
    float xd{};
    z2c::CAM_init_camera_warp_cntrl((uint32_t)p1 + 6208, 2, 0, 0, xd);
}

// gamecore_sub_01422E90 (0x1422e90)
void gamecore_sub_01422E90(gptr<S1105> p1, gptr<S8843> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 192;
    uint32_t p3{}, nd{}, p4{}, p5{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    float x1{}, x2{}, x3{}, x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{};
    q128 q1{}, q2{}, q3{}, q4{};
    uint64_t w1{};
    p3 = p2->i32_0000;
    at<int32_t>(fr + 76) = (uint32_t)p1 + 6208;
    tick(8);
    n2 = z2c::CAM_act_warp_camera_warp_cntrl(p3, (uint32_t)p1 + 6208, n1, at<float>(p3 + 136), -1.0f);
    at<int32_t>(fr + 72) = n2;
    x1 = p1->f32_00d0;
    x2 = p1->f32_00d4;
    tick(8);
    n3 = z2c::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool();
    tick(8);
    z2c::set_reverse_input_yaw_flag_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, n3, 0);
    tick(8);
    n4 = z2c::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool();
    tick(8);
    z2c::set_reverse_input_pitch_flag_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, n4, 0);
    tick(8);
    z2c::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float(x3);
    tick(8);
    z2c::set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, x3);
    tick(8);
    z2c::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float(x4);
    tick(8);
    z2c::set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, x4);
    at<int32_t>(fr + 68) = (uint32_t)p1 + 1312;
    tick(8);
    z2c::set_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, x1);
    tick(8);
    z2c::set_base_pitch_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, x2);
    tick(8);
    doit_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, -p1->f32_000c, -p1->f32_0010, fr);
    tick(8);
    n5 = z2c::CAM_is_visible_now_target_visibility(at<int32_t>(fr + 68));
    if (n5 != 1)
    {
        n6 = slot::is_safety_camera_default_angle((uint32_t)p1 + 1840, fr, xd, nd, 0x1423008u);
        if (n6 != 1)
        {
            slot::CAM_reset_view_cut_avoid_cntrl((uint32_t)p1 + 5808, 0, fr, xd, nd, 0x1423078u);
            x5 = x1;
            n7 = 0;
            x6 = x2;
        }
        else
        {
            n8 = slot::get_game_camera(n1, xd, nd, 0x142301cu);
            slot::CAM_get_update_yaw_by_view_cut_avoid_cntrl((uint32_t)p1 + 5808, n8 + 11332, x1, p1->f32_0f30, g::f32_01467260, fr, x5, nd, 0x1423044u);
            slot::CAM_get_update_pitch_by_view_cut_avoid_cntrl((uint32_t)p1 + 5808, p1, n8 + 11332, x2, p1->f32_0f34, g::f32_01467260, fr, x6, nd, 0x1423064u);
            n7 = 1;
        }
    }
    else
    {
        tick(8);
        n9 = z2c::CAM_is_return_cam_posi_target_visibility(at<int32_t>(fr + 68));
        p4 = at<int32_t>(fr + 68);
        if (n9 == 1 && at<int32_t>(p4 + 176) == 2)
        {
            tick(8);
            begin_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, x1, x2);
        }
        tick(8);
        x5 = get_merge_yaw_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, fr);
        tick(8);
        x6 = get_merge_pitch_nico_yaw_pitch_cntrl((uint32_t)p2 + 4);
        slot::CAM_reset_view_cut_avoid_cntrl((uint32_t)p1 + 5808, 0, fr, xd, nd, 0x1422ff8u);
        n7 = 0;
    }
    tick(8);
    x7 = GAMEUTIL_get_difference_yaw_and_yaw(x1, x5);
    n10 = slot::GAMEUTIL_is_nearly_equal_zero(x7, 0.0001f, xd, nd, 0x1423098u);
    if (n10 != 0)
        n11 = 0;
    else
    {
        p1->f32_00d0 = x5;
        if (n7 != 1)
            n11 = 1;
        else
        {
            p1->i32_0f38 = 1;
            n11 = 1;
        }
    }
    tick(8);
    x8 = GAMEUTIL_get_difference_pitch_and_pitch(x2, x6);
    n12 = slot::GAMEUTIL_is_nearly_equal_zero(x8, 0.0001f, xd, nd, 0x14230d0u);
    if (n12 == 0)
    {
        p1->f32_00d4 = x6;
        if (n7 != 1)
            n11 = 1;
        else
        {
            p1->i32_0f3c = 1;
            n11 = 1;
        }
    }
    if (n11 != 0)
    {
        tick(8);
        GAMEUTIL_get_direction_by_yaw_pitch((uint32_t)p1 + 192, p1->f32_00d0, p1->f32_00d4, fr);
        tick(8);
        z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 160, (uint32_t)p1 + 192, (uint32_t)p1 + 176, p1->f32_00d8);
    }
    tick(8);
    x9 = z2c::get_camera_collision_data_base_filter_radius(0.8333333f, 0.099999994f, 0.39999998f);
    tick(8);
    GetCollisionDBRegion(fr + 32, fr + 64, (uint32_t)p1 + 96, (uint32_t)p1 + 160, x9, fr);
    n13 = slot::get_camera_move_collision_group(n1, xd, nd, 0x1423184u);
    tick(8);
    n14 = z2c::CAM_get_target_riding_obj((uint32_t)p1 + 572);
    tick(8);
    create_camera_collisionDB((uint32_t)p1 + 6144, n1, n13, n14, 1, (uint32_t)p1 + 96, (uint32_t)p1 + 160, 0.8333333f, 0.099999994f, 0.39999998f, fr);
    n15 = slot::get_cur_camera_target(n1, xd, nd, 0x14231dcu);
    p5 = slot::GetLayoutClass(n15, fr, xd, nd, 0x14231e4u);
    x10 = at<float>((uint32_t)p1 + 160 + 56);
    n16 = at<int32_t>(p5 + 308);
    x11 = at<float>(fr + 64);
    at<int32_t>(fr + 8) = at<int32_t>(fr + 72);
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 16) = n1;
    tick(8);
    get_camera_collision_data((uint32_t)p1 + 6064, p1, (uint32_t)p1 + 96, (uint32_t)p1 + 160, (uint32_t)p1 + 6144, fr + 32, (uint32_t)p1 + 176, n16, x11, x10, fr);
    x12 = vu.get(31);
    p1->q_00e0 = at<q128>((uint32_t)p1 + 160);
    q1 = at<q128>((uint32_t)p1 + 160 + 16);
    p1->q_00f0 = q1;
    q2 = at<q128>((uint32_t)p1 + 160 + 32);
    p1->q_0100 = q2;
    p1->f32_0110 = at<float>((uint32_t)p1 + 160 + 48);
    p1->f32_0114 = at<float>((uint32_t)p1 + 160 + 52);
    p1->f32_0118 = at<float>((uint32_t)p1 + 160 + 56);
    if (p1->i32_17b0 != 1)
        w1 = q1.hi;
    else
    {
        q3 = p1->q_17c0;
        p1->q_00e0 = q3;
        x13 = p1->f32_00f4;
        x14 = p1->f32_00f8;
        x15 = p1->f32_00fc;
        x16 = p1->f32_00e4;
        x17 = p1->f32_00e8;
        at<float>(fr + 48) = vusub(fin(p1->f32_00f0), fin(p1->f32_00e0));
        at<float>(fr + 52) = vusub(fin(x13), fin(x16));
        at<float>(fr + 56) = vusub(fin(x14), fin(x17));
        at<float>(fr + 60) = x15;
        x18 = fin(at<float>(fr + 48));
        x19 = fin(at<float>(fr + 52));
        x20 = fin(at<float>(fr + 56));
        x12 = vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20)));
        x21 = vusqrt(x12);
        p1->f32_0118 = x21;
        x22 = fdiv(1.0f, x21);
        x23 = at<float>(fr + 52);
        x24 = at<float>(fr + 56);
        x25 = at<float>(fr + 60);
        at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x22);
        at<float>(fr + 52) = vumul(fin(x23), x22);
        at<float>(fr + 56) = vumul(fin(x24), x22);
        at<float>(fr + 60) = x25;
        vu.hset(2, q3.hi);
        vu.hset(3, q2.hi);
        tick(8);
        n17 = GAMEUTIL_is_diff_nearly_equal_zero3D((uint32_t)p1 + 256, fr + 48, 0.0001f, fr);
        if (n17 != 0)
            w1 = q3.hi;
        else
        {
            q4 = at<q128>(fr + 48);
            p1->q_0100 = q4;
            vu.hset(2, q4.hi);
            vu.set(31, x12);
            tick(8);
            GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 272, (uint32_t)p1 + 276, (uint32_t)p1 + 256, fr, xd);
            x12 = vu.get(31);
            w1 = vu.hget(2);
        }
    }
    vu.hset(2, w1);
    vu.hset(3, q2.hi);
    n18 = slot::get_game_camera(n1, xd, nd, 0x1423328u);
    n19 = at<int32_t>(fr + 68);
    x26 = at<float>((uint32_t)p1 + 224 + 56);
    x27 = g::f32_01467260;
    vu.set(31, x12);
    slot::CAM_doit_subjective_target_visibility_and_update_cam_data(n19, (uint32_t)p1 + 224, p1, (uint32_t)p1 + 224, (uint32_t)p1 + 240, n1, x26, x27, fr, xd, nd, 0x1423350u);
    slot::CAM_doit_post_update_new_camera_data_target_offset((uint32_t)p1 + 4144, p1, n18, n1, g::f32_01467260, fr, xd, nd, 0x1423368u);
    n20 = p1->i32_17b0;
    p1->i32_1830 = n20;
    if (n20 != 1)
        n21 = p1->i32_17bc;
    else
    {
        n21 = p1->i32_17bc;
        if (n21 == n20)
        {
            p1->i32_1834 = 1;
            goto L_14233a4;
        }
        if (p1->i32_17b8 == 0)
        {
            p1->i32_1834 = 0;
            goto L_14233a4;
        }
    }
    p1->i32_1834 = 1;
L_14233a4:;
    p1->i32_1838 = n21;
    slot::CAM_doit_camera_warp_cntrl(at<int32_t>(fr + 76), p1, -1.0f, -1.0f, -1.0f, g::f32_01467260, fr, xd, nd, 0x14233ccu);
}

// gamecore_sub_01423410 (0x1423410)
void gamecore_sub_01423410(gptr<S8844> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->q_0000 = g::q_001e0fd0;
    p1->q_0010 = g::q_001e0f90;
    p1->q_0020 = g::q_001e0f90;
    p1->q_0030 = g::q_001e0f90;
    p1->q_0040 = g::q_001e0fd0;
    p1->q_0050 = g::q_001e0f90;
    q128 q1 = g::q_001e0f90;
    p1->q_0060 = q1;
    q128 q2 = g::q_001e0f90;
    p1->i32_008c = 4;
    p1->q_0070 = q2;
    p1->f32_00bc = 0.099999994f;
    p1->f32_00c0 = 0.39999998f;
    p1->f32_00a8 = 0.0f;
    p1->i32_0080 = 0;
    p1->i32_0084 = 0;
    p1->i32_0088 = 0;
    p1->i32_0090 = 0;
    p1->i32_0094 = 0;
    p1->i32_0098 = 0;
    p1->i32_009c = 0;
    p1->i32_00a0 = 0;
    p1->f32_00a4 = 0.0f;
    p1->f32_0104 = -1.0f;
    p1->f32_00b0 = 0.0f;
    p1->f32_00ac = 0.0f;
    p1->f32_00b4 = 1.0f;
    p1->f32_00d4 = 1.0f;
    p1->f32_00e8 = 0.0f;
    p1->f32_00e4 = 0.0f;
    p1->f32_00e0 = 0.0f;
    p1->f32_00ec = 0.0f;
    p1->f32_00f0 = 0.0f;
    p1->f32_00f4 = 0.0f;
    p1->f32_0100 = 0.0f;
    p1->i32_00b8 = 0;
    p1->i32_00c4 = 0;
    p1->i32_00c8 = 0;
    p1->i32_00cc = 0;
    p1->i32_00d0 = 0;
    p1->i32_00d8 = 0;
    p1->i32_00dc = 0;
    p1->i32_00f8 = 0;
    p1->i32_00fc = 0;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
    z2c::CAM_set_all_camera_base_data((uint32_t)p1 + 272, g::a_001e0fd0, g::a_001e0fd0, 0.0f, 0.0f, 1.0f);
    z2c::CAM_set_all_camera_base_data((uint32_t)p1 + 320, g::a_001e0fd0, g::a_001e0fd0, 0.0f, 0.0f, 1.0f);
    float xd{};
    z2c::constructor_camera_lws_anime_data((uint32_t)p1 + 368, xd);
    z2c::CAM_set_all_camera_base_data((uint32_t)p1 + 512, g::a_001e0fd0, g::a_001e0fd0, 0.0f, 0.0f, 1.0f);
    z2c::CAM_set_all_camera_base_data((uint32_t)p1 + 560, g::a_001e0fd0, g::a_001e0fd0, 0.0f, 0.0f, 1.0f);
    p1->i32_0260 = 0;
}

// gamecore_sub_014235D0 (0x14235d0)
void gamecore_sub_014235D0(gptr<S7058> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_008c = 0;
    const gptr<S1105> p3 = p1->p_0090;
    p1->i32_0098 = 0;
    tick(8);
    gamecore_sub_01423730(p1, p3, n1, fr);
    p1->i32_0100 = 0;
    p1->f32_0104 = -1.0f;
    tick(8);
    const float x1 = z2c::get_view_angle_camera_view_angle_cntrl((uint32_t)p2 + 456);
    tick(8);
    const float x2 = GetGameTimeScaleRatio();
    tick(8);
    z2c::CAM_set_all_camera_base_data((uint32_t)p1 + 272, (uint32_t)p2 + 96, (uint32_t)p2 + 112, p2->f32_01c0, x1, x2);
    uint32_t nd{};
    float xd{};
    slot::CAM_shuffle_lws_base_space_target_boss_interest_axis_X(fr, xd, nd, 0x1423650u);
    if (p1->i32_00a0 == 0)
    {
        tick(8);
        setDemoBar(0.0f, 2.0f);
    }
    else
    {
        tick(8);
        setDemoBar(1.0f, 2.0f);
    }
    tick(8);
    gamecore_sub_01427160(p1);
    if (p1->i32_00c4 != 1)
    {
        if (p1->i32_0080 > 0)
        {
            tick(8);
            gameModeCls(1);
            p1->i32_0080 = p1->i32_0080 - 1;
        }
    }
    else
    {
        tick(8);
        gameModeSet(1);
        const int32_t n2 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x14236b4u);
        tick(8);
        CharaCtrlResetPlayableCtrlStatus(n2, fr);
        p1->i32_0080 = p1->i32_0080 + 1;
    }
    const int32_t n3 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x14236f8u);
    tick(8);
    nico_playerSetAttentionHeadActFlag(n3, p1->p_00c8, fr);
    p1->i32_0084 = 1;
}

// gamecore_sub_01423730 (0x1423730)
void gamecore_sub_01423730(gptr<S7058> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const uint32_t p3 = z2c::get_camera_lws_animation_param(p2);
    p1->i32_009c = (uint32_t)at<int32_t>(p3 + 16) >> 6 & 1;
    p1->i32_00a0 = (uint32_t)(sx64(at<uint8_t>(p3 + 16)) >> 7);
    p1->f32_00a4 = at<float>(p3 + 32);
    p1->f32_00a8 = at<float>(p3 + 36);
    p1->f32_00ac = at<float>(p3 + 40);
    p1->f32_00b0 = at<float>(p3 + 44);
    p1->f32_00b4 = at<float>(p3 + 48);
    p1->i32_00b8 = (uint32_t)at<int32_t>(p3 + 16) >> 8 & 1;
    p1->f32_00bc = at<float>(p3 + 52);
    p1->f32_00c0 = at<float>(p3 + 56);
    p1->i32_00c4 = (uint32_t)at<int32_t>(p3 + 16) >> 9 & 1;
    p1->p_00c8 = (uint32_t)at<int32_t>(p3 + 16) >> 10 & 1;
    tick(8);
    const int32_t n2 = z2c::get_boot_obj_camera_lws_animation(p2);
    tick(8);
    const int32_t n3 = CAM_get_parent_obj_by_base_space(at<int32_t>(p3 + 76), p3 + 80, n2, n1, 0, 0, 0, 0, fr);
    p1->i32_00cc = n3;
    p1->i32_00d0 = at<int32_t>(p3 + 132);
    p1->f32_00d4 = at<float>(p3 + 136);
    p1->i32_00d8 = at<int32_t>(p3 + 148);
    p1->i32_00dc = at<int32_t>(p3 + 152);
    p1->f32_00e0 = at<float>(p3 + 156);
    p1->f32_00e4 = at<float>(p3 + 160);
    p1->f32_00e8 = at<float>(p3 + 164);
    p1->f32_00ec = at<float>(p3 + 168);
    p1->f32_00f0 = at<float>(p3 + 172);
    p1->f32_00f4 = at<float>(p3 + 176);
    const uint32_t n4 = at<int32_t>(p3 + 180);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 180 - n5));
    int32_t n6{};
    if (p4 == 0)
        n6 = 0;
    else if (p4 == g::i32_001e0ed4)
        n6 = 0;
    else
        n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    p1->i32_00f8 = n6;
    p1->i32_00fc = at<int32_t>(p3 + 184);
}

// gamecore_sub_014238D0 (0x14238d0)
void gamecore_sub_014238D0(gptr<S8845> p1, gptr<S1105> p2, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    float x1{}, x2{}, x3{}, x4{};
    uint32_t p3{};
    tick(8);
    n3 = gamecore_sub_014271D0(p1, fr);
    if (n3 != 1 && n2 != 1)
        n4 = p1->i32_0090;
    else
    {
        tick(8);
        gamecore_sub_014235D0(p1, p2, n1, fr);
        n4 = p1->i32_0090;
    }
    p1->i32_0098 = 0;
    if (n4 == 0)
    {
        if (p1->i32_0094 != 0 || p1->i32_00fc != 0 || p1->i32_00f8 != 0)
            n5 = 3;
        else if (p1->i32_00d8 != 0)
        {
            x1 = p1->f32_0104;
            if (fin(x1) < 0.0f)
            {
                if (fin(p1->f32_00ec) > 0.0f)
                    p1->i32_0104 = 0;
                else if (fin(p1->f32_00f0) > 0.0f)
                    p1->i32_0104 = 0;
                else
                {
                    p1->i32_0098 = 1;
                    p1->i32_0104 = 0;
                }
                tick(8);
                z2c::CAM_copy_camera_base_data((uint32_t)p1 + 320, (uint32_t)p1 + 560);
                p1->i32_008c = 2;
                x1 = p1->f32_0104;
            }
            x2 = p1->f32_00ec;
            x3 = fin(x1) + fin(g::f32_01467260);
            p1->f32_0104 = x3;
            if (fin(x2) > x3)
                goto L_1423ac4;
            if (fin(p1->f32_00f0) > x3)
                goto L_1423ac8;
            if (p1->i32_0098 != 0)
                goto L_1423acc;
            n5 = 4;
        }
        else
            n5 = 4;
        p1->i32_008c = n5;
L_1423ac4:;
    }
    else
    {
        tick(8);
        p3 = z2c::get_camera_lws_animation_param(n4);
        if (fin(p1->f32_0100) <= 0.0f)
        {
            if (fin(at<float>(p3 + 140)) > 0.0f)
            {
                n6 = p1->i32_0090;
                goto L_1423978;
            }
            if (fin(at<float>(p3 + 144)) > 0.0f)
            {
                n6 = p1->i32_0090;
                goto L_1423978;
            }
            p1->i32_0098 = 1;
        }
        n6 = p1->i32_0090;
L_1423978:;
        tick(8);
        gamecore_sub_01423730(p1, n6, n1, fr);
        x4 = fin(p1->f32_0100) + fin(g::f32_01467260);
        n7 = p1->i32_008c;
        p1->f32_0104 = -1.0f;
        p1->f32_0100 = x4;
        if (n7 == 0)
        {
            if (fin(at<float>(p3 + 140)) > x4)
                goto L_14239e0;
            if (fin(at<float>(p3 + 144)) > x4 || p1->i32_0098 != 0)
                goto L_14239e4;
            p1->i32_008c = 1;
        }
L_14239e0:;
L_14239e4:;
        tick(8);
        gamecore_sub_01423AF8(p1, p2, n1, fr);
    }
L_1423ac8:;
L_1423acc:;
    tick(8);
    gamecore_sub_01424088(p1, p2, n1, fr);
    p1->i32_0084 = 0;
}

// gamecore_sub_01423AF8 (0x1423af8)
void gamecore_sub_01423AF8(gptr<S2687> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    const gptr<S1105> p2 = p1->p_0090;
    at<int32_t>(fr + 120) = n1 + 572;
    tick(8);
    const uint32_t p3 = z2c::get_camera_lws_animation_param(p2);
    const gptr<S1105> p4 = p1->p_0090;
    at<int32_t>(fr + 112) = p3 + 64;
    at<int32_t>(fr + 116) = p3 + 80;
    tick(8);
    const int32_t n3 = z2c::get_boot_obj_camera_lws_animation(p4);
    tick(8);
    const int32_t n4 = CAM_get_parent_obj_by_base_space(at<int32_t>(p3 + 60), at<int32_t>(fr + 112), n3, n2, 0, 0, 0, 0, fr);
    tick(8);
    const int32_t n5 = CAM_get_parent_obj_by_base_space(at<int32_t>(p3 + 76), at<int32_t>(fr + 116), n3, n2, 0, 0, 0, 0, fr);
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::CAM_get_target_obj(at<int32_t>(fr + 120), xd, nd, 0x1423ba0u);
    const uint32_t p5 = slot::GetLayoutClass(n6, fr, xd, nd, 0x1423ba8u);
    const int32_t n7 = slot::get_camera_lws_animation_data((uint32_t)p1 + 368, p1->p_0090, n1 + 96, at<int32_t>(p5 + 308), n4, n1 + 112, n5, fr, xd, nd, 0x1423bc8u);
    int32_t n8{};
    if (n7 != 0)
        n8 = at<int32_t>(p3 + 68);
    else
    {
        trap(0x1423bd0u);
        n8 = at<int32_t>(p3 + 68);
    }
    int32_t n9{};
    if (n8 != 0 && p1->i32_0084 != 1)
    {
        at<int32_t>(fr + 124) = (uint32_t)p1 + 32;
        at<int32_t>(fr + 128) = (uint32_t)p1 + 48;
        n9 = at<int32_t>(p3 + 84);
    }
    else
    {
        const int32_t n10 = at<int32_t>(p3 + 60);
        at<int32_t>(fr + 8) = 1;
        at<int32_t>(fr + 124) = (uint32_t)p1 + 32;
        at<int32_t>(fr + 128) = (uint32_t)p1 + 48;
        at<int32_t>(fr) = 0;
        at<int32_t>(fr + 16) = n2;
        const int32_t n11 = at<int32_t>(fr + 112);
        const int32_t n12 = at<int32_t>((uint32_t)p1 + 368 + 8);
        const int32_t n13 = at<int32_t>(fr + 124);
        const int32_t n14 = at<int32_t>(fr + 128);
        at<int32_t>(fr + 24) = at<int32_t>(p3 + 72);
        tick(8);
        CAM_get_base_space_posi_and_axisXYZ(p1, (uint32_t)p1 + 16, n13, n14, n10, n11, n3, n12, fr);
        n9 = at<int32_t>(p3 + 84);
    }
    uint32_t n18{};
    if (n9 == 0 || p1->i32_0084 == 1)
    {
        const int32_t n15 = at<int32_t>(p3 + 76);
        at<int32_t>(fr + 8) = 1;
        at<int32_t>(fr + 16) = n2;
        at<int32_t>(fr) = 0;
        const int32_t n16 = at<int32_t>(fr + 116);
        const int32_t n17 = at<int32_t>((uint32_t)p1 + 368 + 84);
        at<int32_t>(fr + 24) = at<int32_t>(p3 + 88);
        tick(8);
        CAM_get_base_space_posi_and_axisXYZ((uint32_t)p1 + 64, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 112, n15, n16, n3, n17, fr);
        n18 = at<int32_t>(p3 + 16);
    }
    else
        n18 = at<int32_t>(p3 + 16);
    if ((n18 >> 12 & 1) == 1)
    {
        const float x1 = at<float>((uint32_t)p1 + 368 + 72);
        at<float>((uint32_t)p1 + 368 + 64) = -at<float>((uint32_t)p1 + 368 + 64);
        at<float>((uint32_t)p1 + 368 + 72) = -x1;
    }
    tick(8);
    GAMEUTIL_get_offset_position_by_option_space((uint32_t)p1 + 512, p1, (uint32_t)p1 + 368 + 64, 1, (uint32_t)p1 + 16, at<int32_t>(fr + 124), at<int32_t>(fr + 128), fr);
    float x17{};
    if (at<int32_t>((uint32_t)p1 + 368) != 0)
    {
        tick(8);
        GAMEUTIL_get_offset_position_by_option_space((uint32_t)p1 + 528, (uint32_t)p1 + 64, (uint32_t)p1 + 368 + 112, 1, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 112, fr);
        tick(8);
        const int32_t n19 = gamecore_sub_01427230(at<int32_t>(p3 + 76));
        float x5{};
        if (n19 != 1)
        {
            const int32_t n20 = slot::CAM_get_target_obj(at<int32_t>(fr + 120), xd, nd, 0x1423e68u);
            slot::GAMEUTIL_get_camera_target_look_at_position(fr + 32, n20, fr, xd, nd, 0x1423e74u);
            const uint32_t p6 = (uint32_t)p1 + 512;
            const float x2 = vusub(fin(at<float>(fr + 32)), fin(at<float>(p6)));
            const float x3 = vusub(fin(at<float>(fr + 36)), fin(at<float>(p6 + 4)));
            const float x4 = vusub(fin(at<float>(fr + 40)), fin(at<float>(p6 + 8)));
            x5 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x2, x2)), vumul(1.0f, vumul(x3, x3))), vumul(1.0f, vumul(x4, x4))));
        }
        else
        {
            const uint32_t p7 = (uint32_t)p1 + 512;
            const float x6 = vusub(fin(p1->f32_0210), fin(at<float>(p7)));
            const float x7 = vusub(fin(p1->f32_0214), fin(at<float>(p7 + 4)));
            const float x8 = vusub(fin(p1->f32_0218), fin(at<float>(p7 + 8)));
            x5 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8))));
        }
        if (x5 < 1.0f)
            x5 = 1.0f;
        if (1e+02f < x5)
            x5 = 1e+02f;
        const uint32_t p8 = (uint32_t)p1 + 528;
        const float x9 = at<float>(p8 + 4);
        const float x10 = at<float>(p8 + 8);
        const float x11 = at<float>(p8 + 12);
        const uint32_t p9 = (uint32_t)p1 + 512;
        const float x12 = at<float>(p9 + 4);
        const float x13 = at<float>(p9 + 8);
        const uint32_t p10 = fr + 32;
        at<float>(p10) = vusub(fin(at<float>(p8)), fin(at<float>(p9)));
        at<float>(p10 + 4) = vusub(fin(x9), fin(x12));
        at<float>(p10 + 8) = vusub(fin(x10), fin(x13));
        at<float>(p10 + 12) = x11;
        const uint32_t p11 = fr + 32;
        const float x14 = fin(at<float>(p11));
        const float x15 = fin(at<float>(p11 + 4));
        const float x16 = fin(at<float>(p11 + 8));
        x17 = vuadd(vuadd(vumul(1.0f, vumul(x14, x14)), vumul(1.0f, vumul(x15, x15))), vumul(1.0f, vumul(x16, x16)));
        const float x18 = fdiv(x5, vusqrt(x17));
        const uint32_t p12 = fr + 32;
        const float x19 = at<float>(p12 + 4);
        const float x20 = at<float>(p12 + 8);
        const float x21 = at<float>(p12 + 12);
        const uint32_t p13 = fr + 32;
        at<float>(p13) = vumul(fin(at<float>(p12)), x18);
        at<float>(p13 + 4) = vumul(fin(x19), x18);
        at<float>(p13 + 8) = vumul(fin(x20), x18);
        at<float>(p13 + 12) = x21;
        const uint32_t p14 = (uint32_t)p1 + 512;
        const float x22 = at<float>(p14 + 4);
        const float x23 = at<float>(p14 + 8);
        const float x24 = at<float>(p14 + 12);
        const uint32_t p15 = fr + 32;
        const float x25 = at<float>(p15 + 4);
        const float x26 = at<float>(p15 + 8);
        const uint32_t p16 = (uint32_t)p1 + 528;
        at<float>(p16) = vuadd(fin(at<float>(p14)), fin(at<float>(p15)));
        at<float>(p16 + 4) = vuadd(fin(x22), fin(x25));
        at<float>(p16 + 8) = vuadd(fin(x23), fin(x26));
        at<float>(p16 + 12) = x24;
    }
    else
    {
        tick(8);
        const int32_t n21 = gamecore_sub_01427230(at<int32_t>(p3 + 60));
        float x30{}, x31{};
        if (n21 != 1)
        {
            const int32_t n22 = slot::CAM_get_target_obj(at<int32_t>(fr + 120), xd, nd, 0x1423d60u);
            slot::GAMEUTIL_get_camera_target_look_at_position(fr + 32, n22, fr, xd, nd, 0x1423d6cu);
            const uint32_t p17 = (uint32_t)p1 + 512;
            const float x27 = vusub(fin(at<float>(fr + 32)), fin(at<float>(p17)));
            const float x28 = vusub(fin(at<float>(fr + 36)), fin(at<float>(p17 + 4)));
            const float x29 = vusub(fin(at<float>(fr + 40)), fin(at<float>(p17 + 8)));
            x30 = vuadd(vuadd(vumul(1.0f, vumul(x27, x27)), vumul(1.0f, vumul(x28, x28))), vumul(1.0f, vumul(x29, x29)));
            x31 = vusqrt(x30);
        }
        else
        {
            const uint32_t p18 = (uint32_t)p1 + 512;
            const float x32 = vusub(fin(p1->f32_0000), fin(at<float>(p18)));
            const float x33 = vusub(fin(p1->f32_0004), fin(at<float>(p18 + 4)));
            const float x34 = vusub(fin(p1->f32_0008), fin(at<float>(p18 + 8)));
            x30 = vuadd(vuadd(vumul(1.0f, vumul(x32, x32)), vumul(1.0f, vumul(x33, x33))), vumul(1.0f, vumul(x34, x34)));
            x31 = vusqrt(x30);
        }
        if (x31 < 1.0f)
            x31 = 1.0f;
        if (1e+02f < x31)
            x31 = 1e+02f;
        const float x35 = at<float>((uint32_t)p1 + 368 + 32);
        const float x36 = at<float>((uint32_t)p1 + 368 + 36);
        vu.set(31, x30);
        slot::CAM_get_new_look_at_posi_from_camera_posi_and_rotXY((uint32_t)p1 + 528, 0, g::a_001e0fd0, (uint32_t)p1 + 512, (uint32_t)p1 + 112, x35, x36, x31, fr, xd, nd, 0x1423decu);
        x17 = vu.get(31);
    }
    tick(8);
    GetQuaternionByEulerYXZExact(fr + 96, at<float>((uint32_t)p1 + 368 + 32), at<float>((uint32_t)p1 + 368 + 36), at<float>((uint32_t)p1 + 368 + 40), fr);
    const int32_t n23 = at<int32_t>(fr + 128);
    const int32_t n24 = at<int32_t>(fr + 124);
    vu.set(31, x17);
    slot::GetQuaternionByAxisDirZY(fr + 80, n23, n24, fr, xd, nd, 0x1423f5cu);
    const float x37 = fin(at<float>(fr + 80));
    const float x38 = fin(at<float>(fr + 84));
    const float x39 = fin(at<float>(fr + 88));
    const float x40 = fin(at<float>(fr + 92));
    const uint32_t p19 = fr + 96;
    const float x41 = fin(at<float>(p19));
    const float x42 = fin(at<float>(p19 + 4));
    const float x43 = fin(at<float>(p19 + 8));
    const float x44 = fin(at<float>(p19 + 12));
    at<float>(fr + 64) = vuadd(vuadd(vumul(x41, x40), vumul(x37, x44)), vusub(vumul(x42, x39), vumul(x38, x43)));
    at<float>(fr + 68) = vuadd(vuadd(vumul(x42, x40), vumul(x38, x44)), vusub(vumul(x43, x37), vumul(x39, x41)));
    at<float>(fr + 72) = vuadd(vuadd(vumul(x43, x40), vumul(x39, x44)), vusub(vumul(x41, x38), vumul(x37, x42)));
    at<float>(fr + 76) = vusub(vumul(x40, x44), vuadd(vuadd(vumul(x37, x41), vumul(x38, x42)), vumul(x39, x43)));
    slot::GetEulerYXZFromQuaternion(fr + 48, fr + 64, fr, xd, nd, 0x1423fa0u);
    float x45 = vu.get(31);
    p1->f32_0220 = at<float>(fr + 56);
    int32_t n25{};
    if (((uint32_t)at<int32_t>(p3 + 16) >> 12 & 1) != 1)
        n25 = at<int32_t>((uint32_t)p1 + 368 + 128);
    else
    {
        const float x46 = fin(at<float>(fr + 64));
        const float x47 = fin(at<float>(fr + 68));
        const float x48 = fin(at<float>(fr + 72));
        const float x49 = fin(at<float>(fr + 76));
        x45 = vumul(x46, x49);
        const float x50 = vuadd(1.0f, 1.0f);
        at<float>(fr + 32) = vumul(vusub(vumul(x48, x46), vumul(x49, x47)), x50);
        at<float>(fr + 36) = vumul(vuadd(vumul(x48, x47), x45), x50);
        at<float>(fr + 40) = vuadd(vumul(vusub(vusub(0.0f, vumul(x46, x46)), vumul(x47, x47)), x50), 1.0f);
        at<float>(fr + 44) = vusub(1.0f, 1.0f);
        const float x51 = at<float>(fr + 36);
        const float x52 = at<float>(fr + 40);
        const float x53 = at<float>(fr + 44);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), 4.5f);
        at<float>(fr + 36) = vumul(fin(x51), 4.5f);
        at<float>(fr + 40) = vumul(fin(x52), 4.5f);
        at<float>(fr + 44) = x53;
        const uint32_t p20 = (uint32_t)p1 + 512;
        const float x54 = at<float>(p20 + 4);
        const float x55 = at<float>(p20 + 8);
        const float x56 = at<float>(p20 + 12);
        const float x57 = at<float>(fr + 36);
        const float x58 = at<float>(fr + 40);
        const uint32_t p21 = (uint32_t)p1 + 528;
        at<float>(p21) = vuadd(fin(at<float>(p20)), fin(at<float>(fr + 32)));
        at<float>(p21 + 4) = vuadd(fin(x54), fin(x57));
        at<float>(p21 + 8) = vuadd(fin(x55), fin(x58));
        at<float>(p21 + 12) = x56;
        n25 = at<int32_t>((uint32_t)p1 + 368 + 128);
    }
    const float x59 = n25 != 1 ? -1.0f : at<float>((uint32_t)p1 + 368 + 132);
    p1->f32_0224 = x59;
    p1->f32_0228 = at<float>((uint32_t)p1 + 368 + 140);
    vu.set(31, x45);
}

// gamecore_sub_01424088 (0x1424088)
void gamecore_sub_01424088(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    uint32_t n2{}, p3{}, nd{};
    float x1{}, x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    q128 q1{};
    int32_t n6{}, n5{}, n3{}, n4{}, n7{};
    n2 = p1->i32_008c;
    if (n2 >= 5u)
        return;
    switch (n2)
    {
    case 0: case 1:
    {
        tick(8);
        p3 = z2c::get_camera_lws_animation_param(p1->p_0090);
        slot::CAM_get_interp_ratio_by_time(1, p1->f32_00d4, p1->f32_0100, at<float>(p3 + 140), 0.0f, fr, x1, nd, 0x1424128u);
        slot::CAM_get_interp_ratio_by_time(1, p1->f32_00d4, p1->f32_0100, at<float>(p3 + 144), 0.0f, fr, x2, nd, 0x1424144u);
        slot::CAM_get_interp_cam_and_look_at_posi((uint32_t)p1 + 560, (uint32_t)p1 + 576, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 512, (uint32_t)p1 + 528, p1->i32_00d0, x1, x2, fr, xd, nd, 0x1424170u);
        tick(8);
        x3 = GAMEUTIL_get_interp_value(p1->f32_0220, p1->f32_0130, x1);
        p1->f32_0250 = x3;
        tick(8);
        x4 = GAMEUTIL_get_interp_value(p1->f32_0224, p1->f32_0134, x2);
        p1->f32_0254 = x4;
        x5 = p1->f32_0228;
        x6 = p1->f32_0138;
        goto L_14242f0;
    }
    case 2:
    {
        slot::CAM_get_interp_ratio_by_time(1, p1->f32_00d4, p1->f32_0104, p1->f32_00ec, 0.0f, fr, x7, nd, 0x14241c4u);
        slot::CAM_get_interp_ratio_by_time(1, p1->f32_00d4, p1->f32_0104, p1->f32_00f0, 0.0f, fr, x2, nd, 0x14241e0u);
        x8 = p1->f32_00f4;
        if (fin(x8) <= 0.0f)
        {
            tick(8);
            z2c::get_mode_common_data_filter_base_dist_to_look_at(p2, x8);
        }
        q1 = p2->q_0fd0;
        at<q128>(fr + 32) = q1;
        vu.hset(2, q1.hi);
        tick(8);
        gamecore_sub_01424338(fr + 16, fr + 32, p1, p2, n3, n4, n5, n6, fr);
        tick(8);
        z2c::CAM_get_camera_position_by_look_at(fr, fr + 16, fr + 32, x8);
        if (p1->i32_00d8 != 2)
        {
            tick(8);
            CAM_get_safety_cam_and_look_at_posi(fr, fr + 32, fr, fr + 32, p2, n1, 0, fr);
            n7 = p1->i32_00d0;
        }
        else
        {
            tick(8);
            CAM_get_safety_cam_and_look_at_posi(fr, fr + 32, fr, fr + 32, p2, n1, 1, fr);
            n7 = p1->i32_00d0;
        }
        slot::CAM_get_interp_cam_and_look_at_posi((uint32_t)p1 + 560, (uint32_t)p1 + 560 + 16, (uint32_t)p1 + 320, (uint32_t)p1 + 320 + 16, fr, fr + 32, n7, x7, x2, fr, xd, nd, 0x14242acu);
        tick(8);
        x9 = gamecore_sub_01420930(p2, fr);
        tick(8);
        x10 = GAMEUTIL_get_interp_value(x9, at<float>((uint32_t)p1 + 320 + 32), x7);
        at<float>((uint32_t)p1 + 560 + 32) = x10;
        tick(8);
        x11 = GAMEUTIL_get_interp_value(p2->p_0000->f32_0160, at<float>((uint32_t)p1 + 320 + 36), x2);
        at<float>((uint32_t)p1 + 560 + 36) = x11;
        x5 = p2->p_0000->f32_018c;
        x6 = at<float>((uint32_t)p1 + 320 + 40);
        goto L_14242f0;
    }
    case 3: case 4:
    {
        return;
    }
    default: __builtin_unreachable();
    }
L_14242f0:;
    tick(8);
    x12 = GAMEUTIL_get_interp_value(x5, x6, x2);
    at<float>((uint32_t)p1 + 560 + 40) = x12;
}

// gamecore_sub_01424338 (0x1424338)
void gamecore_sub_01424338(gptr<S1105> p1, gptr<S8846> p2, gptr<S1105> p3, gptr<S1105> p4, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 128;
    int32_t n5{}, n9{}, n6{}, n10{}, n11{}, n8{}, n12{};
    float x9{}, x10{}, x11{}, x12{}, x13{}, xd{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x20{}, x21{}, x22{}, x23{}, x24{};
    uint64_t w2{};
    uint32_t n7{};
    q128 q1{};
    n5 = p3->i32_00dc;
    if (n5 != 1)
    {
        if ((uint32_t)(n5 - 2) < 2u)
        {
            tick(8);
            n9 = GAMEUTIL_get_boss_interest_position(fr, 1, p3, p4, n1, n2, n3, n4, fr);
            w1 = vu.hget(2);
            if (n9 != 1)
            {
                n6 = 0;
                goto L_1424564;
            }
            x9 = at<float>(fr + 4);
            x10 = at<float>(fr + 8);
            x11 = at<float>(fr + 12);
            x12 = p2->f32_0004;
            x13 = p2->f32_0008;
            p1->f32_0000 = vusub(fin(at<float>(fr)), fin(p2->f32_0000));
            p1->f32_0004 = vusub(fin(x9), fin(x12));
            p1->f32_0008 = vusub(fin(x10), fin(x13));
            p1->f32_000c = x11;
            tick(8);
            n10 = GAMEUTIL_check_and_get_normalize_vector(p1, 0, p1, xd);
            if (n10 != 1)
            {
                n6 = 0;
                goto L_1424564;
            }
            tick(8);
            n11 = GAMEUTIL_get_yaw_pitch_by_direction(fr + 32, fr + 36, p1, fr, xd);
            w1 = vu.hget(2);
            if (n11 != 1)
            {
                n6 = 0;
                goto L_1424564;
            }
            if (p3->i32_00dc != 3)
                x14 = p3->f32_00e0;
            else
            {
                at<float>(fr + 36) = p4->f32_0f34;
                x14 = p3->f32_00e0;
            }
            tick(8);
            z2c::GAMEUTIL_increase_yaw(0, at<float>(fr + 32), fin(x14) * 0.017453292f, x15);
            x16 = p3->f32_00e4;
            x17 = at<float>(fr + 36);
            at<float>(fr + 32) = x15;
            tick(8);
            z2c::GAMEUTIL_increase_pitch(0, 0, x17, fin(x16) * 0.017453292f, 1.4835298f, -1.4835298f, x18);
            x19 = at<float>(fr + 32);
            at<float>(fr + 36) = x18;
            tick(8);
            GAMEUTIL_get_direction_by_yaw_pitch(p1, x19, x18, fr);
            n6 = 1;
            goto L_1424564;
        }
        if (n5 != 4)
        {
            if (n5 != 5)
            {
                n6 = 0;
                goto L_1424564;
            }
            x1 = p3->f32_00e8;
            x2 = p3->f32_00e4;
            at<float>(fr + 16) = p3->f32_00e0;
            at<float>(fr + 20) = x2;
            at<float>(fr + 24) = x1;
            at<float>(fr + 28) = 1.0f;
            w2 = at<uint64_t>(fr + 24);
            at<uint64_t>(fr) = at<uint64_t>(fr + 16);
            at<uint64_t>(fr + 8) = w2;
            tick(8);
            GAMEUTIL_convert_from_lw_to_game_coord(fr);
            tick(8);
            GAMEUTIL_get_add_cur_stage_ofst_position(fr, fr, fr);
            w1 = vu.hget(2);
            x3 = at<float>(fr + 4);
            x4 = at<float>(fr + 8);
            x5 = at<float>(fr + 12);
            x6 = p2->f32_0004;
            x7 = p2->f32_0008;
            p1->f32_0000 = vusub(fin(at<float>(fr)), fin(p2->f32_0000));
            p1->f32_0004 = vusub(fin(x3), fin(x6));
            p1->f32_0008 = vusub(fin(x4), fin(x7));
            p1->f32_000c = x5;
            tick(8);
            n7 = GAMEUTIL_check_and_get_normalize_vector(p1, 0, p1, xd);
            n6 = (int32_t)((n7 ^ 1) == 0);
        }
        else
        {
            p1->f32_0000 = p3->f32_00e0;
            p1->f32_0004 = p3->f32_00e4;
            x8 = p3->f32_00e8;
            p1->p_000c = 0;
            p1->f32_0008 = x8;
            tick(8);
            GAMEUTIL_convert_from_lw_to_game_coord(p1);
            tick(8);
            n8 = GAMEUTIL_check_and_get_normalize_vector(p1, 0, p1, xd);
            if (n8 != 1)
            {
                n6 = 0;
                goto L_1424564;
            }
            n6 = 1;
        }
    }
    else
    {
        x20 = p2->f32_0004;
        x21 = p2->f32_0008;
        x22 = p2->f32_000c;
        x23 = p4->f32_0064;
        x24 = p4->f32_0068;
        p1->f32_0000 = vusub(fin(p2->f32_0000), fin(p4->f32_0060));
        p1->f32_0004 = vusub(fin(x20), fin(x23));
        p1->f32_0008 = vusub(fin(x21), fin(x24));
        p1->f32_000c = x22;
        tick(8);
        n12 = GAMEUTIL_check_and_get_normalize_vector(p1, 0, p1, xd);
        if (n12 != n5)
        {
            n6 = 0;
            goto L_1424564;
        }
        n6 = 1;
    }
L_1424564:;
    if (n6 == 1)
    {
        tick(8);
        n6 = GAMEUTIL_is_yaw_pitch_get_direction(p1, xd);
    }
    if (n6 != 0)
    {
        vu.hset(2, w1);
        return;
    }
    q1 = p4->q_0f20;
    p1->q_0000 = q1;
    w1 = q1.hi;
    vu.hset(2, w1);
}

// gamecore_sub_014245B8 (0x14245b8)
void gamecore_sub_014245B8(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    uint32_t p3{}, nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{};
    q128 q1{}, q2{}, q3{}, q4{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint64_t w1{}, w2{};
    p3 = slot::get_game_camera(n1, xd, nd, 0x1424600u);
    tick(8);
    gamecore_sub_01427270(p2, (int32_t)((at<int32_t>(p3 + 4960) ^ at<int32_t>(p3 + 4964)) != 0), fr);
    q1 = p2->q_0230;
    p1->q_00a0 = q1;
    x1 = p1->f32_00b4;
    x2 = p1->f32_00b8;
    x3 = p1->f32_00bc;
    x4 = p1->f32_00a4;
    x5 = p1->f32_00a8;
    at<float>(fr) = vusub(fin(p1->f32_00b0), fin(p1->f32_00a0));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = x3;
    vu.hset(2, q1.hi);
    tick(8);
    n2 = GAMEUTIL_check_and_get_normalize_vector(fr, 0, fr, xd);
    if (n2 == 0)
        x6 = p1->f32_0098;
    else
    {
        tick(8);
        n3 = GAMEUTIL_is_yaw_pitch_get_direction(fr, xd);
        if (n3 != 0)
            goto L_1424670;
        x6 = p1->f32_0098;
    }
    tick(8);
    z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 160, (uint32_t)p1 + 128, (uint32_t)p1 + 176, x6);
L_1424670:;
    p4 = (uint32_t)p1 + 176;
    x7 = at<float>(p4 + 4);
    x8 = at<float>(p4 + 8);
    x9 = at<float>(p4 + 12);
    p5 = (uint32_t)p1 + 160;
    x10 = at<float>(p5 + 4);
    x11 = at<float>(p5 + 8);
    p6 = (uint32_t)p1 + 192;
    at<float>(p6) = vusub(fin(at<float>(p4)), fin(at<float>(p5)));
    at<float>(p6 + 4) = vusub(fin(x7), fin(x10));
    at<float>(p6 + 8) = vusub(fin(x8), fin(x11));
    at<float>(p6 + 12) = x9;
    p7 = (uint32_t)p1 + 192;
    x12 = fin(at<float>(p7));
    x13 = fin(at<float>(p7 + 4));
    x14 = fin(at<float>(p7 + 8));
    x15 = vuadd(vuadd(vumul(1.0f, vumul(x12, x12)), vumul(1.0f, vumul(x13, x13))), vumul(1.0f, vumul(x14, x14)));
    x16 = vusqrt(x15);
    at<float>((uint32_t)p1 + 160 + 56) = x16;
    x17 = fdiv(1.0f, x16);
    p8 = (uint32_t)p1 + 192;
    x18 = at<float>(p8 + 4);
    x19 = at<float>(p8 + 8);
    x20 = at<float>(p8 + 12);
    p9 = (uint32_t)p1 + 192;
    at<float>(p9) = vumul(fin(at<float>(p8)), x17);
    at<float>(p9 + 4) = vumul(fin(x18), x17);
    at<float>(p9 + 8) = vumul(fin(x19), x17);
    at<float>(p9 + 12) = x20;
    vu.hset(2, q1.hi);
    vu.set(31, x15);
    tick(8);
    GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 208, (uint32_t)p1 + 212, (uint32_t)p1 + 192, fr, xd);
    n4 = p2->i32_00b8;
    if (n4 != 1)
    {
        q2 = at<q128>((uint32_t)p1 + 160);
        p1->q_00e0 = q2;
    }
    else
    {
        n5 = p2->p_00cc;
        tick(8);
        n6 = gamecore_sub_01427360(fr + 16, (uint32_t)p1 + 160, (uint32_t)p1 + 176, n1, n5, fr);
        if (n6 != n4)
        {
            x21 = p2->f32_00bc;
            tick(8);
            n7 = check_camera_position_float_by_collision((uint32_t)p1 + 224, 0, (uint32_t)p1 + 6164, (uint32_t)p1 + 160, n1, n5, 0, x21, p2->f32_00c0, fr);
            if (n7 != n4)
            {
                q3 = p1->q_00b0;
                w1 = q3.lo;
                w2 = q3.hi;
                goto L_1424794;
            }
            p2->i32_0260 = n7;
        }
        else
        {
            tick(8);
            ConvertFromCollisionPointToDynamics(fr + 96, fr + 16, fr);
            tick(8);
            get_camera_position_float_by_hit_collision((uint32_t)p1 + 224, (uint32_t)p1 + 176, fr + 96, (uint32_t)p1 + 6164, n1, n5, 0, p2->f32_00bc, p2->f32_00c0, fr);
            p2->i32_0260 = n4;
        }
    }
    q4 = p1->q_00b0;
    w1 = q4.lo;
    w2 = q4.hi;
L_1424794:;
    p1->q_00f0 = q128{w1, w2};
    x22 = p1->f32_00f4;
    x23 = p1->f32_00f8;
    x24 = p1->f32_00fc;
    p10 = (uint32_t)p1 + 224;
    x25 = at<float>(p10 + 4);
    x26 = at<float>(p10 + 8);
    p1->f32_0100 = vusub(fin(p1->f32_00f0), fin(at<float>(p10)));
    p1->f32_0104 = vusub(fin(x22), fin(x25));
    p1->f32_0108 = vusub(fin(x23), fin(x26));
    p1->f32_010c = x24;
    x27 = fin(p1->f32_0100);
    x28 = fin(p1->f32_0104);
    x29 = fin(p1->f32_0108);
    x30 = vuadd(vuadd(vumul(1.0f, vumul(x27, x27)), vumul(1.0f, vumul(x28, x28))), vumul(1.0f, vumul(x29, x29)));
    x31 = vusqrt(x30);
    at<float>((uint32_t)p1 + 224 + 56) = x31;
    x32 = fdiv(1.0f, x31);
    x33 = p1->f32_0104;
    x34 = p1->f32_0108;
    x35 = p1->f32_010c;
    p1->f32_0100 = vumul(fin(p1->f32_0100), x32);
    p1->f32_0104 = vumul(fin(x33), x32);
    p1->f32_0108 = vumul(fin(x34), x32);
    p1->f32_010c = x35;
    vu.hset(2, w2);
    vu.set(31, x30);
    tick(8);
    GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 272, (uint32_t)p1 + 276, (uint32_t)p1 + 256, fr, xd);
    n8 = slot::get_game_camera(n1, xd, nd, 0x1424818u);
    slot::CAM_doit_subjective_target_visibility_and_update_cam_data((uint32_t)p1 + 1312, (uint32_t)p1 + 224, p1, (uint32_t)p1 + 224, (uint32_t)p1 + 240, n1, at<float>((uint32_t)p1 + 224 + 56), g::f32_01467260, fr, xd, nd, 0x1424844u);
    slot::CAM_doit_post_update_new_camera_data_target_offset((uint32_t)p1 + 4144, p1, n8, n1, g::f32_01467260, fr, xd, nd, 0x142485cu);
    n9 = p1->i32_17b0;
    p1->i32_1830 = n9;
    if (n9 != 1)
        n10 = p1->i32_17bc;
    else
    {
        n10 = p1->i32_17bc;
        if (n10 == n9)
        {
            p1->i32_1834 = 1;
            goto L_142489c;
        }
        if (p1->i32_17b8 == 0)
        {
            p1->i32_1834 = 0;
            goto L_142489c;
        }
    }
    p1->i32_1834 = 1;
L_142489c:;
    p1->i32_1838 = n10;
    slot::CAM_doit_camera_warp_cntrl((uint32_t)p1 + 6208, p1, -1.0f, -1.0f, -1.0f, g::f32_01467260, fr, xd, nd, 0x14248c0u);
}

// gamecore_sub_014248F0 (0x14248f0)
void gamecore_sub_014248F0(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    uint32_t p3{}, nd{}, p4{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint64_t w1{}, w2{}, w3{};
    p3 = slot::get_game_camera(n1, xd, nd, 0x1424938u);
    tick(8);
    gamecore_sub_01427270(p2, (int32_t)((at<int32_t>(p3 + 4960) ^ at<int32_t>(p3 + 4964)) != 0), fr);
    q1 = p2->q_0240;
    p1->q_00b0 = q1;
    q2 = p2->q_0230;
    p1->q_00a0 = q2;
    x1 = p1->f32_00b4;
    x2 = p1->f32_00b8;
    x3 = p1->f32_00bc;
    x4 = p1->f32_00a4;
    x5 = p1->f32_00a8;
    p1->f32_00c0 = vusub(fin(p1->f32_00b0), fin(p1->f32_00a0));
    p1->f32_00c4 = vusub(fin(x1), fin(x4));
    p1->f32_00c8 = vusub(fin(x2), fin(x5));
    p1->f32_00cc = x3;
    x6 = fin(p1->f32_00c0);
    x7 = fin(p1->f32_00c4);
    x8 = fin(p1->f32_00c8);
    x9 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
    x10 = vusqrt(x9);
    p1->f32_00d8 = x10;
    x11 = fdiv(1.0f, x10);
    x12 = p1->f32_00c4;
    x13 = p1->f32_00c8;
    x14 = p1->f32_00cc;
    p1->f32_00c0 = vumul(fin(p1->f32_00c0), x11);
    p1->f32_00c4 = vumul(fin(x12), x11);
    p1->f32_00c8 = vumul(fin(x13), x11);
    p1->f32_00cc = x14;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
    vu.set(31, x9);
    tick(8);
    GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 208, (uint32_t)p1 + 212, (uint32_t)p1 + 192, fr, xd);
    n2 = p2->i32_00b8;
    if (n2 != 1)
    {
        q3 = p1->q_00a0;
        p1->q_00e0 = q3;
        w1 = q1.hi;
    }
    else
    {
        n3 = p2->p_00cc;
        tick(8);
        n4 = gamecore_sub_01427360(fr, (uint32_t)p1 + 160, (uint32_t)p1 + 176, n1, n3, fr);
        if (n4 != n2)
        {
            x15 = p2->f32_00bc;
            tick(8);
            n5 = check_camera_position_float_by_collision((uint32_t)p1 + 224, 0, (uint32_t)p1 + 6164, (uint32_t)p1 + 160, n1, n3, 0, x15, p2->f32_00c0, fr);
            w1 = vu.hget(3);
            if (n5 != n2)
            {
                q4 = p1->q_00b0;
                w2 = q4.lo;
                w3 = q4.hi;
                goto L_1424a8c;
            }
            p2->i32_0260 = n5;
        }
        else
        {
            tick(8);
            ConvertFromCollisionPointToDynamics(fr + 80, fr, fr);
            tick(8);
            get_camera_position_float_by_hit_collision((uint32_t)p1 + 224, (uint32_t)p1 + 176, fr + 80, (uint32_t)p1 + 6164, n1, n3, 0, p2->f32_00bc, p2->f32_00c0, fr);
            w1 = vu.hget(3);
            p2->i32_0260 = n2;
        }
    }
    q5 = p1->q_00b0;
    w2 = q5.lo;
    w3 = q5.hi;
L_1424a8c:;
    p1->q_00f0 = q128{w2, w3};
    x16 = p1->f32_00f4;
    x17 = p1->f32_00f8;
    x18 = p1->f32_00fc;
    p4 = (uint32_t)p1 + 224;
    x19 = at<float>(p4 + 4);
    x20 = at<float>(p4 + 8);
    p1->f32_0100 = vusub(fin(p1->f32_00f0), fin(at<float>(p4)));
    p1->f32_0104 = vusub(fin(x16), fin(x19));
    p1->f32_0108 = vusub(fin(x17), fin(x20));
    p1->f32_010c = x18;
    x21 = fin(p1->f32_0100);
    x22 = fin(p1->f32_0104);
    x23 = fin(p1->f32_0108);
    x24 = vuadd(vuadd(vumul(1.0f, vumul(x21, x21)), vumul(1.0f, vumul(x22, x22))), vumul(1.0f, vumul(x23, x23)));
    x25 = vusqrt(x24);
    at<float>((uint32_t)p1 + 224 + 56) = x25;
    x26 = fdiv(1.0f, x25);
    x27 = p1->f32_0104;
    x28 = p1->f32_0108;
    x29 = p1->f32_010c;
    p1->f32_0100 = vumul(fin(p1->f32_0100), x26);
    p1->f32_0104 = vumul(fin(x27), x26);
    p1->f32_0108 = vumul(fin(x28), x26);
    p1->f32_010c = x29;
    vu.hset(2, w3);
    vu.hset(3, w1);
    vu.set(31, x24);
    tick(8);
    GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 272, (uint32_t)p1 + 276, (uint32_t)p1 + 256, fr, xd);
    n6 = slot::get_game_camera(n1, xd, nd, 0x1424b10u);
    slot::CAM_doit_subjective_target_visibility_and_update_cam_data((uint32_t)p1 + 1312, (uint32_t)p1 + 224, p1, (uint32_t)p1 + 224, (uint32_t)p1 + 240, n1, at<float>((uint32_t)p1 + 224 + 56), g::f32_01467260, fr, xd, nd, 0x1424b3cu);
    slot::CAM_doit_post_update_new_camera_data_target_offset((uint32_t)p1 + 4144, p1, n6, n1, g::f32_01467260, fr, xd, nd, 0x1424b54u);
    n7 = p1->i32_17b0;
    p1->i32_1830 = n7;
    if (n7 != 1)
        n8 = p1->i32_17bc;
    else
    {
        n8 = p1->i32_17bc;
        if (n8 == n7)
        {
            p1->i32_1834 = 1;
            goto L_1424b94;
        }
        if (p1->i32_17b8 == 0)
        {
            p1->i32_1834 = 0;
            goto L_1424b94;
        }
    }
    p1->i32_1834 = 1;
L_1424b94:;
    p1->i32_1838 = n8;
    slot::CAM_doit_camera_warp_cntrl((uint32_t)p1 + 6208, p1, -1.0f, -1.0f, -1.0f, g::f32_01467260, fr, xd, nd, 0x1424bb8u);
}

// flush_game_camera (0x1424d40)
void flush_game_camera(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    gamecore_sub_01425B00(n1 + 4976, n2, n3, n4, n5, n6, n7, n8, sp);
}

// get_snipe_position_decide_parameter_game_camera (0x1425130)
void get_snipe_position_decide_parameter_game_camera(int32_t n1, gptr<S1105> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n2{};
    n2 = slot::CAM_get_target_obj((uint32_t)p2 + 5548, xd, nd, 0x1425160u);
    if (n2 == 0)
    {
        tick(8);
        n2 = GAMEUTIL_get_player_obj(slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    }
    slot::GAMEUTIL_get_camera_target_look_at_position(n1, n2, fr, xd, nd, 0x142517cu);
    x1 = at<float>((uint32_t)p2 + 1792 + 84);
    x2 = fin(x1);
    p1->f32_0000 = x1;
    p1->f32_0004 = at<float>((uint32_t)p2 + 1792 + 92);
    if (p2->i32_24e4 != 1)
        x3 = p2->f32_1408;
    else
    {
        x4 = at<float>((uint32_t)p2 + 1792 + 68);
        x5 = fin(x4);
        if (0.0f > x5)
            x6 = at<float>((uint32_t)p2 + 1792 + 72);
        else
        {
            if (x2 >= 0.0f)
            {
                if (x5 >= x2)
                {
                    x6 = at<float>((uint32_t)p2 + 1792 + 72);
                    goto L_1425208;
                }
                x7 = p1->f32_0000;
            }
            else
            {
                if (x5 >= fin(-x1))
                {
                    x6 = at<float>((uint32_t)p2 + 1792 + 72);
                    goto L_1425208;
                }
                x7 = p1->f32_0000;
            }
            if (0.0f > fin(x7))
                p1->f32_0000 = -x4;
            else
                p1->f32_0000 = x4;
            x6 = at<float>((uint32_t)p2 + 1792 + 72);
L_1425208:;
        }
        x8 = fin(x6);
        if (0.0f > x8)
            x3 = p2->f32_1408;
        else
        {
            x9 = p1->f32_0004;
            x10 = fin(x9);
            if (x10 >= 0.0f)
            {
                if (x8 >= x10)
                {
                    x3 = p2->f32_1408;
                    goto L_1425270;
                }
            }
            else if (x8 >= fin(-x9))
            {
                x3 = p2->f32_1408;
                goto L_1425270;
            }
            if (0.0f > x10)
                p1->f32_0004 = -x6;
            else
                p1->f32_0004 = x6;
            x3 = p2->f32_1408;
        }
    }
L_1425270:;
    p1->p_000c = 0;
    p1->f32_0008 = -x3;
}

// end_check_and_boot_boss_subjective_camera_lws_animation (0x14252a0)
float end_check_and_boot_boss_subjective_camera_lws_animation(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float x1{};
    const int32_t n7 = get_boss_subjective_camera_lws_animation_param(n1, n2, n3, n4, n5, n6, fr, x1);
    if (n7 == 0)
        return x1;
    end_camera_lws_animation_by_paramID(n7, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp);
    return 0.0f;
}

// compel_end_lws_movie_mode_game_camera (0x14252f0)
void compel_end_lws_movie_mode_game_camera(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::get_game_camera(n1, xd, nd, 0x1425304u);
    const uint32_t p1 = slot::get_game_camera(n1, xd, nd, 0x1425310u);
    int32_t n3{};
    if (at<int32_t>(p1 + 4960) == 8)
        n3 = 1;
    else
    {
        tick(8);
        const int32_t n4 = z2c::get_main_type_camera_lws_animation();
        n3 = n4 == 0 ? 0 : 1;
    }
    if (n3 != 1)
        return;
    const int32_t n5 = at<int32_t>(n2 + 13536 + 144);
    if (n5 != 0)
    {
        tick(8);
        const int32_t n6 = z2c::get_camera_lws_animation_param(n5);
        tick(8);
        end_camera_lws_animation_by_paramID(n6, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        at<int32_t>(n2 + 13536 + 248) = 0;
    }
}

// is_boss_interest_mode_game_camera (0x14253e8)
int32_t is_boss_interest_mode_game_camera(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = p1->i32_1374;
    if (n2 != 1)
        return 0;
    tick(8);
    const int32_t n4 = gamecore_sub_01425788((uint32_t)p1 + 4976);
    if (n4 != 0 || g::i32_01467270 != 0)
        return 0;
    tick(8);
    const int32_t n5 = GAMEUTIL_is_push_or_down_1p_button(0, g::i32_0146726c);
    int32_t n6{};
    if (n5 == n2)
        n6 = 1;
    else
    {
        const int32_t n7 = p1->i32_3110;
        if (n7 != n2)
            n6 = 0;
        else
        {
            tick(8);
            const uint32_t p2 = GetPlayerControlButtonContext();
            tick(8);
            const int32_t n8 = GAMEUTIL_is_push_or_down_1p_button(0, at<int32_t>(p2 + 20));
            n6 = n8 != n7 ? 0 : 1;
        }
    }
    if (n6 != 1)
        return 0;
    if (n1 == 4)
        return 1;
    tick(8);
    const int32_t n9 = GAMEUTIL_get_boss_interest_position(fr, 0, 0, 0, 0, 0, 0, 0, fr);
    if (n9 == n6)
        return 1;
    uint32_t nd{};
    float xd{};
    const int32_t n10 = slot::CAM_get_target_obj((uint32_t)p1 + 4976 + 572, xd, nd, 0x14254acu);
    tick(8);
    const int32_t n11 = CheckSwordIndicateAimPoint(n10);
    if (n11 <= 0)
        return 0;
    return 1;
}

// get_boss_subjective_camera_lws_animation_param (0x1425668)
int32_t get_boss_subjective_camera_lws_animation_param(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float x1{};
    const int32_t n7 = GAMEUTIL_get_boss_obj(n1, n2, n3, n4, n5, n6, fr, x1);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    uint32_t nd{};
    const uint32_t p1 = slot::GetScriptCharacterClass(n7, x1, nd, 0x142568cu);
    r_f0 = x1;
    return at<int32_t>(p1 + 4596);
}

// is_lws_fixed_point_mode (0x1425728)
int32_t is_lws_fixed_point_mode(int32_t n1)
{
    const int32_t n2 = z2c::get_fixed_point_type_camera_lws_animation();
    return gamecore_sub_01425700(n1, n2);
}

// gamecore_sub_014257B0 (0x14257b0)
void gamecore_sub_014257B0(gptr<S8882> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n1 == 1)
        p1->i32_0000 = 0;
    uint32_t nd{};
    float xd{};
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 4, 0, fr, xd, nd, 0x14257d8u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 72, 1, fr, xd, nd, 0x14257e4u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 140, 1, fr, xd, nd, 0x14257f0u);
    p1->i32_00d0 = 0;
}

// gamecore_sub_01425808 (0x1425808)
void gamecore_sub_01425808(gptr<S8883> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    p1->i32_0000 = 0;
    uint32_t nd{};
    float xd{};
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 4, 0, fr, xd, nd, 0x1425830u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 72, 1, fr, xd, nd, 0x142583cu);
    p1->i32_008c = 0;
    p1->i32_0090 = 0;
    p1->i32_0094 = 0;
    p1->i32_0098 = 0;
    q128 q1 = g::q_001e0fc0;
    p1->f32_00b0 = 0.0f;
    p1->q_00a0 = q1;
    p1->f32_00b4 = 0.0f;
    vu.hset(2, q1.hi);
}

// gamecore_sub_01425880 (0x1425880)
void gamecore_sub_01425880(gptr<S8884> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    p1->i32_0000 = 0;
    uint32_t nd{};
    float xd{};
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 4, 0, fr, xd, nd, 0x14258b0u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 72, 1, fr, xd, nd, 0x14258bcu);
    p1->i32_008c = 0;
    p1->i32_0090 = 0;
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 160, 0.0001f, p1->f32_0090);
    set_rot_radi_value_flag_double_spring_interp_cntrl3D((uint32_t)p1 + 160, 1, 0, 0);
    q128 q1 = g::q_001e0f90;
    p1->q_00e0 = q1;
    vu.hset(3, q1.hi);
}

// gamecore_sub_01425918 (0x1425918)
void gamecore_sub_01425918(gptr<S8885> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    p1->i32_0000 = 0;
    p1->i32_0010 = 0;
    q128 q1 = g::q_001e0fd0;
    p1->q_0020 = q1;
    vu.hset(2, q1.hi);
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 48, 0.0009999999f, 1.0f);
    p1->i32_0070 = 0;
    q128 q2 = g::q_001e0f90;
    p1->q_0080 = q2;
    vu.hset(2, q2.hi);
    uint32_t nd{};
    float xd{};
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 144, 0, fr, xd, nd, 0x142598cu);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 212, 1, fr, xd, nd, 0x1425998u);
    p1->i32_0118 = 0;
    p1->i32_011c = 0;
}

// gamecore_sub_014259B8 (0x14259b8)
void gamecore_sub_014259B8(gptr<S8886> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    if (n1 == 1)
        p1->i32_0000 = 0;
    at<int32_t>((uint32_t)p1 + 16) = 0;
    q128 q1 = g::q_001e0fd0;
    at<q128>((uint32_t)p1 + 16 + 16) = q1;
    vu.hset(3, q1.hi);
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 48, 0.0009999999f, 1.0f);
    at<int32_t>((uint32_t)p1 + 16 + 96) = 0;
    q128 q2 = g::q_001e0f90;
    at<q128>((uint32_t)p1 + 16 + 112) = q2;
    vu.hset(2, q2.hi);
    uint32_t nd{};
    float xd{};
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 144, 0, fr, xd, nd, 0x1425a34u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 212, 1, fr, xd, nd, 0x1425a40u);
    at<int32_t>((uint32_t)p1 + 144 + 136) = 0;
    at<int32_t>((uint32_t)p1 + 144 + 140) = 0;
    p1->i32_0128 = 0;
    p1->i32_0120 = 0;
    p1->i32_0124 = 0;
}

// gamecore_sub_01425A70 (0x1425a70)
void gamecore_sub_01425A70(gptr<S8887> p1)
{
    p1->i32_0000 = 0;
    constructor_nico_yaw_pitch_cntrl((uint32_t)p1 + 4);
}

// gamecore_sub_01425A90 (0x1425a90)
void gamecore_sub_01425A90(int32_t n1)
{
    gamecore_sub_01423410(n1);
}

// gamecore_sub_01425AA8 (0x1425aa8)
void gamecore_sub_01425AA8(int32_t n1)
{
    gamecore_sub_01423410(n1);
}

// gamecore_sub_01425B00 (0x1425b00)
void gamecore_sub_01425B00(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    CAM_destructor_target(n1 + 572, n2, n3, n4, n5, n6, n7, n8, fr);
    tick(8);
    const float x1 = ReleaseCollisionFinder(n1 + 6144, 0, 0, 0, 0, 0, 0.0f, fr);
    ReleaseCollisionFinder(n1 + 6164, 0, 0, 0, 0, 0, x1, sp);
}

// gamecore_sub_01425B38 (0x1425b38)
int32_t gamecore_sub_01425B38(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::get_cur_camera_target(n1, xd, nd, 0x1425b48u);
    if (n2 != 0)
    {
        const int32_t n3 = slot::GetCharacterClass(n2, xd, nd, 0x1425b58u);
        if (n3 != 0)
            return 1;
    }
    return 0;
}

// gamecore_sub_01425B78 (0x1425b78)
void gamecore_sub_01425B78(gptr<S1105> p1, gptr<S1105> p2)
{
    const int32_t n1 = z2c::is_camera_target_change(p2);
    if (n1 != 1)
        return;
    p1->i32_2c40 = 5;
}

// gamecore_sub_01425BB8 (0x1425bb8)
void gamecore_sub_01425BB8(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = p1->p_1360;
    const int32_t n3 = n2 == 0 || n2 == 8 ? 1 : 0;
    if (n3 != 1)
    {
        const int32_t n4 = z2c::CAM_get_ground_contact_obj(n1 + 572);
        GAMEUTIL_set_col_plane_info(n1 + 5184, n4, fr + 16);
        return;
    }
    GAMEUTIL_constructor_col_plane_info(n1 + 5184);
}

// gamecore_sub_01425C28 (0x1425c28)
void gamecore_sub_01425C28(int32_t n1, gptr<S1105> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    z2c::constructor_game_camera_param_update_data_manager(fr);
    tick(8);
    gamecore_sub_0141F098(fr, n1, p1, (uint32_t)p1 + 80, p2, fr);
    uint32_t nd{};
    float xd{};
    slot::doit_game_camera_param_manager((uint32_t)p1 + 80, fr, n1, p1, g::f32_01467260, fr, xd, nd, 0x1425c8cu);
    tick(8);
    get_game_camera_mode_local_parameter((uint32_t)p1 + 4996, p1, fr);
}

// gamecore_sub_01425CB8 (0x1425cb8)
void gamecore_sub_01425CB8(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    gamecore_sub_014238D0(n1, n2, n3, 0, sp);
}

// gamecore_sub_01425CD0 (0x1425cd0)
void gamecore_sub_01425CD0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    tick(8);
    const int32_t n5 = z2c::is_main_type_camera_lws_animation_update(n1);
    gamecore_sub_014238D0(n2, n3, n4, n5, sp);
}

// gamecore_sub_01425D20 (0x1425d20)
int32_t gamecore_sub_01425D20(gptr<S1105> p1)
{
    const int32_t n1 = p1->p_1360;
    uint32_t p2{};
    if (n1 == 7)
        p2 = (uint32_t)p1 + 12912;
    else
        p2 = n1 == 8 ? (uint32_t)p1 + 13536 : (uint32_t)0;
    if (n1 == 0)
        return 1;
    if (p2 == 0)
        return 0;
    const int32_t n2 = at<int32_t>(p2 + 140);
    if (n2 == 0 || n2 == 2 || at<int32_t>(p2 + 152) != 0)
        return 1;
    return 0;
}

// gamecore_sub_01425D88 (0x1425d88)
void gamecore_sub_01425D88(gptr<S8894> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p2->p_1360;
    int32_t n3{};
    if (n2 == 7)
        n3 = (uint32_t)p2 + 12912;
    else
        n3 = n2 == 8 ? (uint32_t)p2 + 13536 : (uint32_t)0;
    const float x1 = n3 == 0 ? gamecore_sub_01420930(p1, fr) : gamecore_sub_01426B18(n3);
    const gptr<S10036> p3 = p1->p_0000;
    set_param_double_spring_interp_common((uint32_t)p1 + 420, p3->f32_0174, p3->f32_017c, p3->f32_0178, -1.0f);
    float xd{};
    if (n1 != 0 || n3 != 0)
    {
        reset_double_spring_interp_cntrl((uint32_t)p1 + 420, x1, xd);
        return;
    }
    doit_double_spring_interp_cntrl((uint32_t)p1 + 420, 0, x1, g::f32_01467260, fr + 48, xd);
}

// gamecore_sub_01425E70 (0x1425e70)
void gamecore_sub_01425E70(gptr<S8899> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p2->p_1360;
    int32_t n3{};
    if (n2 == 7)
        n3 = (uint32_t)p2 + 12912;
    else
        n3 = n2 == 8 ? (uint32_t)p2 + 13536 : (uint32_t)0;
    float x1{};
    if (n3 == 0)
    {
        const uint32_t p3 = p1->i32_0000;
        x1 = at<float>(p3 + 396);
    }
    else
        x1 = gamecore_sub_01426B20(n3);
    if (fin(x1) < 0.099999994f)
        x1 = 0.099999994f;
    if (n1 != 0 || n3 != 0)
    {
        float xd{};
        reset_double_spring_interp_cntrl((uint32_t)p1 + 520, x1, xd);
        ChangeGameTimeScaleRatio(sx64(0), x1);
        return;
    }
    const uint32_t p4 = p1->i32_0000;
    set_param_double_spring_interp_common((uint32_t)p1 + 520, at<float>(p4 + 384), at<float>(p4 + 392), at<float>(p4 + 388), -1.0f);
    float x2{};
    doit_double_spring_interp_cntrl((uint32_t)p1 + 520, 0, x1, g::f32_01467260, fr, x2);
    ChangeGameTimeScaleRatio(sx64(0), x2);
}

// gamecore_sub_01425F78 (0x1425f78)
void gamecore_sub_01425F78(int32_t n1, gptr<S8905> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::CAM_get_camera_space_axisXY(0, fr, (uint32_t)p1 + 320, p1->f32_01c4, fr, xd, nd, 0x1425facu);
    const float x1 = z2c::get_view_angle_camera_view_angle_cntrl((uint32_t)p1 + 456);
    z2c::set_camera_parameter_cameraman(0, n1, (uint32_t)p1 + 288, (uint32_t)p1 + 320, fr, x1);
}

// gamecore_sub_01425FE8 (0x1425fe8)
void gamecore_sub_01425FE8(gptr<S8906> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 64;
    const int32_t n1 = z2c::get_status_camera_target_approach((uint32_t)p1 + 1696);
    if (n1 != 1)
    {
        p1->i32_1828 = 0;
        vu.hset(2, w1);
        return;
    }
    const int32_t n2 = z2c::CAM_is_target_fast_moving((uint32_t)p1 + 572, fr);
    int32_t n3{};
    if (n2 != n1)
        n3 = 0;
    else
    {
        uint32_t nd{};
        float xd{};
        const int32_t n4 = slot::CAM_get_target_obj((uint32_t)p1 + 572, xd, nd, 0x142603cu);
        GAMEUTIL_get_local_directionZ(fr, n4, fr);
        const float x1 = at<float>(fr);
        const float x2 = p1->f32_0080;
        const float x3 = vuadd(0.0f, 1.0f);
        const float x4 = vumul(fin(at<float>(fr + 4)), fin(p1->f32_0084));
        const float x5 = vumul(fin(at<float>(fr + 8)), fin(p1->f32_0088));
        w1 = (uint64_t)(uint32_t)asint(x5) | sx64(asint(p1->f32_008c)) << 32;
        vu.hset(2, w1);
        float x6{};
        slot::iosGetCosf(2.094395f, x6, nd, 0x1426084u);
        n3 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x1), fin(x2))), vumul(x3, x4)), vumul(x3, x5))) | 0))) <= fin(x6) ? 1 : 0;
    }
    if (n3 != 1)
    {
        const float x7 = fin(p1->f32_1828) - fin(g::f32_01467260);
        p1->f32_1828 = x7;
        if (x7 >= 0.0f)
        {
            vu.hset(2, w1);
            return;
        }
        p1->f32_1828 = 0.0f;
        vu.hset(2, w1);
        return;
    }
    p1->f32_1828 = 3.8f;
    vu.hset(2, w1);
}

// gamecore_sub_01426258 (0x1426258)
void gamecore_sub_01426258(gptr<S8914> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 4, 0, fr, xd, nd, 0x1426274u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 72, 1, fr, xd, nd, 0x1426280u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 140, 1, fr, xd, nd, 0x142628cu);
    p1->i32_00d0 = 0;
}

// gamecore_sub_014262C0 (0x14262c0)
void gamecore_sub_014262C0(gptr<S2946> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    p1->i32_0010 = 0;
    q128 q1 = g::q_001e0fd0;
    p1->q_0020 = q1;
    vu.hset(2, q1.hi);
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 48, 0.0009999999f, 1.0f);
    p1->i32_0070 = 0;
    q128 q2 = g::q_001e0f90;
    p1->q_0080 = q2;
    vu.hset(2, q2.hi);
    uint32_t nd{};
    float xd{};
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 144, 0, fr, xd, nd, 0x1426330u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 212, 1, fr, xd, nd, 0x142633cu);
    p1->i32_0118 = 0;
    p1->i32_011c = 0;
    p1->i32_0128 = 0;
    p1->i32_0120 = 0;
    p1->i32_0124 = 0;
}

// gamecore_sub_01426370 (0x1426370)
void gamecore_sub_01426370(int32_t n1, gptr<S6626> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    setDemoBar(0.0f, 2.0f);
    int32_t n2 = p1->i32_0080;
    if (n2 != 0)
    {
        do
        {
            int32_t n3{};
            if (n2 <= 0)
            {
                gameModeSet(1);
                n3 = p1->i32_0080 + 1;
            }
            else
            {
                gameModeCls(1);
                n3 = p1->i32_0080 - 1;
            }
            p1->i32_0080 = n3;
            n2 = p1->i32_0080;
        } while (n2 != 0);
    }
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::CAM_get_target_obj(n1 + 572, xd, nd, 0x14263f0u);
    nico_playerSetAttentionHeadActFlag(n4, 0, fr);
    gamecore_sub_01423410(p1);
}

// gamecore_sub_01426418 (0x1426418)
void gamecore_sub_01426418(int32_t n1, gptr<S6626> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    setDemoBar(0.0f, 2.0f);
    int32_t n2 = p1->i32_0080;
    if (n2 != 0)
    {
        do
        {
            int32_t n3{};
            if (n2 <= 0)
            {
                gameModeSet(1);
                n3 = p1->i32_0080 + 1;
            }
            else
            {
                gameModeCls(1);
                n3 = p1->i32_0080 - 1;
            }
            p1->i32_0080 = n3;
            n2 = p1->i32_0080;
        } while (n2 != 0);
    }
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::CAM_get_target_obj(n1 + 572, xd, nd, 0x1426498u);
    nico_playerSetAttentionHeadActFlag(n4, 0, fr);
    gamecore_sub_01423410(p1);
}

// gamecore_sub_014264C0 (0x14264c0)
void gamecore_sub_014264C0(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::gamecore_sub_01426250(xd, nd, 0x14264e4u);
    gamecore_sub_01426258(n2 + 11332, fr);
    gamecore_sub_014262A0(n2 + 11552);
    slot::gamecore_sub_014262B0(xd, nd, 0x1426514u);
    slot::gamecore_sub_014262B8(xd, nd, 0x1426524u);
    gamecore_sub_014262C0(n2 + 12272, fr);
    slot::gamecore_sub_01426368(xd, nd, 0x1426544u);
    z2c::CAM_init_camera_warp_cntrl(n1 + 6208, 0, 0, 0, xd);
}

// gamecore_sub_01426570 (0x1426570)
void gamecore_sub_01426570(int32_t n1, gptr<S8916> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 4, 0, fr, xd, nd, 0x1426594u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 72, 1, fr, xd, nd, 0x14265a0u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 140, 1, fr, xd, nd, 0x14265acu);
    p1->i32_00d0 = 0;
    z2c::CAM_init_camera_warp_cntrl(n1 + 6208, 2, 3, 1, xd);
    z2c::reset_pitch_rot_cntrl_camera_target_approach(n1 + 1696);
}

// gamecore_sub_014265E0 (0x14265e0)
void gamecore_sub_014265E0(int32_t n1, gptr<S8917> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 4, 0, fr, xd, nd, 0x142660cu);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 72, 1, fr, xd, nd, 0x1426618u);
    p1->i32_008c = 0;
    p1->i32_0090 = 0;
    z2c::CAM_init_camera_warp_cntrl(n1 + 6208, 2, 3, 0, xd);
    p1->i32_0094 = 1;
}

// gamecore_sub_01426658 (0x1426658)
void gamecore_sub_01426658(gptr<S8918> p1, gptr<S8919> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x1 = p1->f32_00d4;
    at<float>(fr + 16) = p1->f32_00d0;
    at<float>(fr + 20) = x1;
    at<int32_t>(fr + 24) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w1 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w1;
    uint32_t nd{};
    float xd{};
    slot::CAM_init_aim_angle_rot((uint32_t)p2 + 4, 0, fr, xd, nd, 0x14266acu);
    slot::CAM_init_aim_angle_rot((uint32_t)p2 + 72, 1, fr, xd, nd, 0x14266b8u);
    p2->i32_008c = 0;
    p2->i32_0090 = 0;
    z2c::CAM_init_camera_warp_cntrl((uint32_t)p1 + 6208, 2, 3, 0, xd);
    reset_double_spring_interp_cntrl3D((uint32_t)p2 + 160, fr);
}

// gamecore_sub_014266F8 (0x14266f8)
void gamecore_sub_014266F8(int32_t n1, gptr<S8920> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    tick(8);
    const int32_t n8 = GAMEUTIL_get_boss_interest_position(fr + 16, 1, n2, n3, n4, n5, n6, n7, fr);
    const gptr<S10037> p2 = p1->p_0000;
    at<float>(fr) = p2->f32_0010;
    at<float>(fr + 4) = p2->f32_0014;
    at<float>(fr + 8) = p2->f32_0018;
    p1->i32_0010 = 0;
    q128 q1 = g::q_001e0fd0;
    p1->q_0020 = q1;
    vu.hset(2, q1.hi);
    tick(8);
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 48, 0.0009999999f, 1.0f);
    p1->i32_0070 = 0;
    q128 q2 = g::q_001e0f90;
    p1->q_0080 = q2;
    vu.hset(3, q2.hi);
    tick(8);
    gamecore_sub_01426F40((uint32_t)p1 + 16, fr, n8, fr + 16, fr);
    uint32_t nd{};
    float xd{};
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 144, 0, fr, xd, nd, 0x14267c4u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 212, 1, fr, xd, nd, 0x14267d0u);
    p1->i32_0118 = 0;
    p1->i32_011c = 0;
    tick(8);
    z2c::CAM_init_camera_warp_cntrl(n1 + 6208, 2, 3, 0, xd);
}

// gamecore_sub_01426810 (0x1426810)
void gamecore_sub_01426810(int32_t n1, gptr<S8836> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const int32_t n2 = gamecore_sub_01427118(fr, p1, fr);
    const gptr<S10032> p2 = p1->p_0000;
    at<float>(fr + 16) = p2->f32_0010;
    at<float>(fr + 20) = p2->f32_0014;
    at<float>(fr + 24) = p2->f32_0018;
    const float x1 = p2->f32_001c;
    p1->i32_0010 = 0;
    at<float>(fr + 28) = x1;
    q128 q1 = g::q_001e0fd0;
    p1->q_0020 = q1;
    vu.hset(2, q1.hi);
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 48, 0.0009999999f, 1.0f);
    p1->i32_0070 = 0;
    q128 q2 = g::q_001e0f90;
    p1->q_0080 = q2;
    vu.hset(3, q2.hi);
    gamecore_sub_01426F40((uint32_t)p1 + 16, fr + 16, n2, fr, fr);
    uint32_t nd{};
    float xd{};
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 144, 0, fr, xd, nd, 0x14268d0u);
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 212, 1, fr, xd, nd, 0x14268dcu);
    p1->i32_0118 = 0;
    p1->i32_011c = 0;
    z2c::CAM_init_camera_warp_cntrl(n1 + 6208, 2, 3, 0, xd);
}

// gamecore_sub_01426918 (0x1426918)
void gamecore_sub_01426918(gptr<S1105> p1, gptr<S7058> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p2->i32_0080 = 0;
    p2->i32_0260 = 0;
    tick(8);
    gamecore_sub_014235D0(p2, p1, n1, fr);
    float xd{};
    z2c::CAM_init_camera_warp_cntrl((uint32_t)p1 + 6208, 0, 0, 0, xd);
}

// gamecore_sub_01426960 (0x1426960)
void gamecore_sub_01426960(gptr<S1105> p1, gptr<S7058> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p2->i32_0080 = 0;
    p2->i32_0260 = 0;
    tick(8);
    gamecore_sub_014235D0(p2, p1, n1, fr);
    float xd{};
    z2c::CAM_init_camera_warp_cntrl((uint32_t)p1 + 6208, 0, 0, 0, xd);
}

// gamecore_sub_014269A8 (0x14269a8)
void gamecore_sub_014269A8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::InitCollisionFinder(n1, n2, 1024, n3, n4, n5, n6, n7, fr, xd, nd, 0x14269b8u);
    if (n8 != 0)
        return;
    trap(0x14269c0u);
}

// gamecore_sub_014269D0 (0x14269d0)
void gamecore_sub_014269D0(gptr<S8820> p1)
{
    p1->i32_1830 = 0;
    p1->i32_1834 = 0;
    p1->i32_1838 = 0;
    float xd{};
    z2c::CAM_init_camera_warp_cntrl((uint32_t)p1 + 6208, 0, 0, 0, xd);
}

// gamecore_sub_01426A08 (0x1426a08)
void gamecore_sub_01426A08(gptr<S1105> p1, uint32_t sp)
{
    p1->i32_18c0 = 0;
    p1->i32_18c4 = 0;
    p1->i32_18c8 = 0;
    float xd{};
    z2c::reset_camera_collision_data_except_slide_move_ratio((uint32_t)p1 + 6064, sp, xd);
}

// gamecore_sub_01426A30 (0x1426a30)
void gamecore_sub_01426A30(gptr<S1105> p1, gptr<S1105> p2)
{
    const slot::Vu vu = slot::vufile();
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    q128 q1{}, q2{};
    uint64_t w1{};
    float x1{};
    n1 = p2->p_1360;
    n2 = n1 == 0 || n1 == 8 ? 1 : 0;
    if (n2 != 1)
    {
        n3 = z2c::act_camera_cutout_game_camera_param_manager((uint32_t)p2 + 80, p2);
        if (n3 != 1)
        {
            n4 = 0;
            goto L_1426a88;
        }
    }
    n4 = 1;
L_1426a88:;
    if (n4 != 1)
        return;
    q1 = p1->q_0fd0;
    p1->q_00b0 = q1;
    vu.hset(2, q1.hi);
    n5 = z2c::is_camera_target_debug_move();
    if (n5 != 0)
        w1 = q1.hi;
    else
    {
        q2 = p1->q_0f20;
        p1->q_00c0 = q2;
        p1->f32_00d0 = p1->f32_0f30;
        p1->f32_00d4 = p1->f32_0f34;
        w1 = q2.hi;
    }
    vu.hset(2, w1);
    z2c::get_mode_common_data_filter_base_dist_to_look_at(p1, x1);
    at<float>((uint32_t)p1 + 160 + 56) = x1;
    z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 160, (uint32_t)p1 + 192, (uint32_t)p1 + 176, x1);
}

// gamecore_sub_01426B28 (0x1426b28)
void gamecore_sub_01426B28(gptr<S8832> p1, gptr<S1105> p2)
{
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{};
    n1 = p2->p_1360;
    n2 = n1 == 0 || n1 == 8 ? 1 : 0;
    if (n2 != 1)
    {
        n3 = z2c::act_camera_cutout_game_camera_param_manager((uint32_t)p2 + 80, p2);
        if (n3 != 1)
        {
            n4 = 0;
            goto L_1426b7c;
        }
    }
    n4 = 1;
L_1426b7c:;
    if (n4 == 1)
        p1->i32_182c = 0;
    else
    {
        n5 = p1->i32_1838;
        if (n5 != 1)
        {
            n6 = p1->i32_182c;
            if (n5 != 2)
                goto L_1426bb4;
            p1->i32_182c = n6 + 1;
        }
        else
            p1->i32_182c = 0;
    }
    n6 = p1->i32_182c;
L_1426bb4:;
    if (n6 < 10)
        return;
    p2->i32_2c40 = 5;
}

// gamecore_sub_01426BE0 (0x1426be0)
void gamecore_sub_01426BE0(int32_t n1, gptr<S8923> p1, int32_t n2, float x1)
{
    lib::memset(n1, 0, n2 << 2);
    if (n2 <= 0)
        return;
    int32_t n3 = p1;
    for (;;)
    {
        at<float>(n3) = x1;
        if (n2 - 1 == 0)
            break;
        n2 -= 1;
        n3 += 4;
    }
}

// gamecore_sub_01426C58 (0x1426c58)
int32_t gamecore_sub_01426C58(gptr<S2621> p1, int32_t n1, gptr<S2623> p2, gptr<S2624> p3, float x1)
{
    float x2 = p2->f32_0000;
    p1->f32_0000 = p3->f32_0000;
    if (1 < n1)
    {
        int32_t n2 = 1;
        uint32_t n3 = 4;
        for (;;)
        {
            const float x3 = at<float>(n3 + (uint32_t)p2);
            if (fin(x2) < fin(x3))
            {
                p1->f32_0000 = at<float>(n3 + (uint32_t)p3);
                x2 = x3;
            }
            if (n2 + 1 >= n1)
                break;
            n3 = n2 + 1 << 2;
            n2 += 1;
        }
    }
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GAMEUTIL_is_nearly_equal_zero(x2, 0.0001f, xd, nd, 0x1426cd4u);
    if (n4 != 1)
        return 1;
    p1->f32_0000 = x1;
    return 0;
}

// gamecore_sub_01426D00 (0x1426d00)
void gamecore_sub_01426D00(gptr<S8924> p1, gptr<S8668> p2, gptr<S2597> p3, gptr<S1105> p4, gptr<S1105> p5, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float x1{}, x2{}, x3{}, x4{};
    if (p3->i32_0088 != 0)
    {
        x1 = p4->f32_0040;
        x2 = p4->f32_0044;
        x3 = p4->f32_0048;
        x4 = p4->f32_004c;
    }
    else
    {
        x1 = p4->f32_0030;
        x2 = p4->f32_0034;
        x3 = p4->f32_0038;
        x4 = p4->f32_003c;
    }
    uint32_t nd{};
    float xd{};
    slot::CAM_set_interp_param_aim_rot_common(p3, 0.0f, 0.79999995f, fr, xd, nd, 0x1426d98u);
    const int32_t n1 = p4->p_0018;
    const float x5 = p5->f32_00d0;
    const float x6 = p4->f32_0010;
    const float x7 = p4->f32_0024;
    const float x8 = p4->f32_0028;
    at<float>(fr) = g::f32_01467260;
    float x9{};
    slot::CAM_doit_aim_angle_rot(p3, n1, x5, x6, x7, x8, x1, x2, x3, x4, fr, x9, nd, 0x1426dccu);
    p1->f32_0000 = x9;
    float x10{}, x11{}, x12{}, x13{};
    if (p3->i32_0088 != 0)
    {
        x10 = p4->f32_006c;
        x11 = p4->f32_0070;
        x12 = p4->f32_0074;
        x13 = p4->f32_0078;
    }
    else
    {
        x10 = p4->f32_005c;
        x11 = p4->f32_0060;
        x12 = p4->f32_0064;
        x13 = p4->f32_0068;
    }
    slot::CAM_set_interp_param_aim_rot_common((uint32_t)p3 + 68, 0.0f, 0.79999995f, fr, xd, nd, 0x1426e18u);
    const float x14 = p4->f32_0054;
    const int32_t n2 = p4->p_001c;
    const float x15 = p4->f32_0014;
    const float x16 = p5->f32_00d4;
    const float x17 = p4->f32_0050;
    at<float>(fr) = g::f32_01467260;
    float x18{};
    slot::CAM_doit_aim_angle_rot((uint32_t)p3 + 68, n2, x16, x15, x17, x14, x10, x11, x12, x13, fr, x18, nd, 0x1426e4cu);
    p2->f32_0000 = x18;
}

// gamecore_sub_01426E88 (0x1426e88)
void gamecore_sub_01426E88(gptr<S8925> p1, gptr<S1105> p2, gptr<S1105> p3)
{
    if (p1->i32_0088 == 0)
    {
        const float x1 = p3->f32_0014;
        const int32_t n1 = GAMEUTIL_is_inside_of_region_yaw(0, 0, p2->f32_0110, p3->f32_0010, p3->f32_002c);
        if (n1 != 0)
        {
            const int32_t n2 = GAMEUTIL_is_inside_of_region_pitch(0, 0, p2->f32_0114, x1, p3->f32_0058);
            if (n2 != 0)
            {
                const float x2 = fin(p1->f32_008c) + fin(g::f32_01467260);
                p1->f32_008c = x2;
                if (fin(p3->f32_0020) > x2)
                    return;
                p1->i32_0088 = 1;
                return;
            }
        }
        p1->i32_008c = 0;
    }
}

// gamecore_sub_01426F40 (0x1426f40)
void gamecore_sub_01426F40(gptr<S8926> p1, gptr<S1105> p2, int32_t n1, gptr<S2932> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 48;
    set_param_double_spring_interp_common((uint32_t)p1 + 32, p2->f32_0000, p2->f32_0008, p2->f32_0004, -1.0f);
    if (p1->i32_0000 != 0)
    {
        if (n1 == 1)
        {
            q128 q1 = p3->q_0000;
            p1->q_0010 = q1;
            w1 = q1.hi;
        }
        const float x1 = g::f32_01467260;
        vu.hset(2, w1);
        float xd{};
        doit_double_spring_interp_cntrl3D((uint32_t)p1 + 32, (uint32_t)p1 + 16, 0, x1, fr + 48, xd);
        return;
    }
    if (n1 != 1)
        return;
    p1->i32_0000 = n1;
    q128 q2 = p3->q_0000;
    p1->q_0010 = q2;
    vu.hset(2, q2.hi);
    reset_double_spring_interp_cntrl3D((uint32_t)p1 + 32, p3);
}

// gamecore_sub_01427028 (0x1427028)
void gamecore_sub_01427028(gptr<S8927> p1, uint32_t p2, gptr<S1105> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{};
    q128 q1{}, q2{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, xd{};
    uint32_t p4{}, p5{}, p6{}, p7{}, p8{};
    n1 = p1->i32_0000;
    if (n1 == 1)
    {
        q1 = p3->q_00b0;
        n2 = p1->i32_0060;
        at<q128>(fr) = q1;
        if (n2 == 0)
            w1 = q1.hi;
        else
        {
            x2 = vusub(fin(p1->f32_0050), fin(at<float>(fr)));
            x3 = vusub(fin(p1->f32_0058), fin(at<float>(fr + 8)));
            x1 = vusub(fin(p1->f32_005c), fin(at<float>(fr + 12)));
            x4 = vumul(x3, x3);
            w1 = (uint64_t)(uint32_t)asint(x4) | sx64(asint(x1)) << 32;
            x5 = fin(at<float>(p2 + 12));
            if (!(x5 * x5 <= fin(asfloat((uint32_t)(asint(vuadd(vumul(x2, x2), x4)) | 0)))))
                goto L_1427104;
        }
        p4 = (uint32_t)p1 + 80;
        x6 = at<float>(p4 + 4);
        x7 = at<float>(p4 + 8);
        x8 = at<float>(p4 + 12);
        p5 = fr;
        x9 = at<float>(p5 + 4);
        x10 = at<float>(p5 + 8);
        p6 = fr + 16;
        at<float>(p6) = vusub(fin(at<float>(p4)), fin(at<float>(p5)));
        at<float>(p6 + 4) = vusub(fin(x6), fin(x9));
        at<float>(p6 + 8) = vusub(fin(x7), fin(x10));
        at<float>(p6 + 12) = x8;
        p7 = fr + 16;
        x11 = fin(at<float>(p7));
        x12 = fin(at<float>(p7 + 4));
        x13 = fin(at<float>(p7 + 8));
        x14 = at<float>(p7 + 12);
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13)));
        x15 = vursqrt(1.0f, x1);
        p8 = fr + 16;
        at<float>(p8) = vumul(x11, x15);
        at<float>(p8 + 4) = vumul(x12, x15);
        at<float>(p8 + 8) = vumul(x13, x15);
        at<float>(p8 + 12) = x14;
        vu.hset(2, w1);
        n3 = GAMEUTIL_is_yaw_pitch_get_direction(fr + 16, xd);
        if (n3 != n1)
            goto L_1427104;
        q2 = at<q128>(fr + 16);
        p1->i32_0060 = n3;
        p1->q_0070 = q2;
        p3->i32_18c8 = n3;
        w1 = q2.hi;
    }
L_1427104:;
    vu.set(31, x1);
    vu.hset(2, w1);
}

// gamecore_sub_01427118 (0x1427118)
int32_t gamecore_sub_01427118(int32_t n1, gptr<S8836> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0128, fr, xd, nd, 0x1427130u);
    int32_t n2{};
    if (p2 == 0)
    {
        n2 = p2;
        vu.hset(3, w1);
        return n2;
    }
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    at<q128>(n1) = q1;
    w1 = q1.hi;
    n2 = 1;
    vu.hset(3, w1);
    return n2;
}

// gamecore_sub_01427160 (0x1427160)
void gamecore_sub_01427160(gptr<S7058> p1)
{
    int32_t n1 = p1->i32_0080;
    if (n1 == 0)
        return;
    do
    {
        int32_t n2{};
        if (n1 <= 0)
        {
            gameModeSet(1);
            n2 = p1->i32_0080 + 1;
        }
        else
        {
            gameModeCls(1);
            n2 = p1->i32_0080 - 1;
        }
        p1->i32_0080 = n2;
        n1 = p1->i32_0080;
    } while (n1 != 0);
}

// gamecore_sub_014271D0 (0x14271d0)
int32_t gamecore_sub_014271D0(gptr<S8845> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (p1->i32_0090 != 0)
        return 0;
    const int32_t n2 = p1->i32_00f8;
    if (n2 == 0)
        return 0;
    uint32_t nd{};
    float xd{};
    slot::boot_camera_lws_animation_by_script(n2, fr, xd, nd, 0x1427200u);
    const int32_t n3 = z2c::get_main_type_camera_lws_animation();
    p1->i32_0090 = n3;
    return 1;
}

// gamecore_sub_01427270 (0x1427270)
void gamecore_sub_01427270(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (n1 == 1)
        p1->p_0088 = n1;
    const gptr<S1105> p2 = p1->p_0090;
    if (p2 == 0)
        p1->p_0088 = 0;
    const int32_t n2 = p1->p_0088;
    if (n2 != 1)
        return;
    tick(8);
    const int32_t n3 = z2c::get_camera_lws_animation_param(p2);
    tick(8);
    const int32_t n4 = GAMEUTIL_get_segment_num_and_data(0, n3 + 20);
    if (n4 == 0)
        p1->p_0088 = 0;
    else
    {
        tick(8);
        const int32_t n5 = bgmDemoPackagePreload(n4, 0.0f, fr);
        if (n5 != n2)
        {
            if (n1 != n2)
                return;
            scriptIntrSignal(at<int32_t>(linked<0x1427320u, 0x1427324u>()), 0, 0, 0, 0, 0, 0, fr + 48);
            return;
        }
        tick(8);
        bgmDemoPackagePlay(n4);
        p1->p_0088 = 0;
        if (n1 == 0)
        {
            scriptIntrSignal(at<int32_t>(linked<0x14272f4u, 0x14272fcu>()), 0, 0, 0, 0, 0, 0, fr + 48);
            return;
        }
    }
}

// gamecore_sub_01427360 (0x1427360)
int32_t gamecore_sub_01427360(int32_t n1, int32_t n2, gptr<S1105> p1, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::camera_collision_check_direct(fr, n2, p1, n3, 1, 1, n4, 0, fr, xd, nd, 0x14273a8u);
    uint64_t w1{}, w2{};
    if (n5 != 1)
    {
        q128 q1 = p1->q_0000;
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(fr + 64);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(fr + 80) = q128{w1, w2};
    vu.hset(2, w2);
    const int32_t n6 = slot::camera_collision_check_direct(n1, fr + 80, n2, n3, 1, 1, n4, 0, fr, xd, nd, 0x14273e4u);
    return n6;
}

// gamecore_sub_01427408 (0x1427408)
int32_t gamecore_sub_01427408(gptr<S8928> p1)
{
    p1->i32_0000 = 0;
    lib::memset((uint32_t)p1 + 4, 0, 72);
    lib::memset((uint32_t)p1 + 76, 0, 404);
    lib::memset((uint32_t)p1 + 480, 0, 204);
    lib::memset((uint32_t)p1 + 684, 0, 132);
    lib::memset((uint32_t)p1 + 816, 0, 208);
    lib::memset((uint32_t)p1 + 1024, 0, 228);
    lib::memset((uint32_t)p1 + 1252, 0, 228);
    return lib::memset((uint32_t)p1 + 1480, 0, 140);
}

// get_best_mode_manager (0x1428520)
int32_t get_best_mode_manager(int32_t n1, gptr<S8524> p1, gptr<S2649> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    const uint32_t fr = sp - 176;
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n12{}, n13{}, n10{}, n14{}, n16{}, n17{}, n18{}, n11{};
    uint32_t n6{}, p3{}, p4{}, p5{}, n15{}, p6{}, p7{}, p8{}, p9{};
    q128 q1{};
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    n2 = n1 + 60;
    n3 = 0;
    n4 = 0;
    n5 = fr + 16;
    for (;;)
    {
        tick(32);
        n6 = at<int32_t>(n2);
        n7 = n6 & 0x3ffffu;
        p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n7));
        if (p3 == 0)
            n8 = 0;
        else if (p3 == at<int32_t>(g::a_001e0ed4))
            n8 = 0;
        else
            n8 = at<int32_t>(p3 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        at<int32_t>(n5) = n8;
        n4 = n8 != 0 ? n4 + 1 : n4;
        if (n3 + 1 >= 2)
            break;
        n2 += 4;
        n3 += 1;
        n5 += 4;
    }
    if (n4 < 2)
    {
        if (n4 > 0)
        {
            n9 = 0;
            goto L_1428628;
        }
        trap(0x1428620u);
        n9 = 0;
    }
    else
        n9 = 1;
L_1428628:;
    if (n9 == 1)
    {
        q1 = p2->q_00c0;
        n12 = p1->i32_0664;
        at<q128>(fr + 32) = q1;
        at<int32_t>(fr + 72) = n12;
        n13 = fr + 16;
        w1 = q1.hi;
        n10 = 0;
        x4 = -2.0f;
        n14 = 0;
        for (;;)
        {
            tick(32);
            p4 = at<int32_t>(n13);
            if (p4 != 0)
            {
                p5 = at<int32_t>(p4 + 20);
                n15 = at<int32_t>(p5);
                n16 = n15 & 0x3ffffu;
                p6 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n16));
                if (p6 != 0 && p6 != g::i32_001e0ed4)
                    p7 = at<int32_t>(p6 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    p7 = 0;
                if (p4 == at<int32_t>(fr + 72))
                {
                    n10 = p4;
                    goto L_1428818;
                }
                at<int32_t>(fr) = p2;
                vu.hset(2, w1);
                vu.set(21, x1);
                vu.set(22, x2);
                vu.set(23, x3);
                tick(8);
                n17 = get_base_default_direction(fr + 48, 0, 0, 0, 0, 0, 0, p7, fr);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                w1 = vu.hget(2);
                n10 = n10 == 0 ? p4 : (uint32_t)n10;
                if (n17 == 1)
                {
                    tick(8);
                    n18 = GAMEUTIL_get_yaw_pitch_by_direction(fr + 64, fr + 68, fr + 48, fr, xd);
                    x1 = vu.get(21);
                    x2 = vu.get(22);
                    x3 = vu.get(23);
                    w1 = vu.hget(2);
                    if (n18 != n17)
                        goto L_14287cc;
                    if (at<int32_t>(p7 + 168) == n18)
                        at<float>(fr + 68) = 0.0f;
                    tick(8);
                    z2c::GAMEUTIL_increase_yaw(0, at<float>(fr + 64), fin(at<float>(p7 + 200)) * 0.017453292f, x5);
                    at<float>(fr + 64) = x5;
                    tick(8);
                    GAMEUTIL_increase_pitch_limit_clip(0, 0, at<float>(fr + 68), fin(at<float>(p7 + 204)) * 0.017453292f, fin(at<float>(p7 + 172)) * 0.017453292f, fin(at<float>(p7 + 176)) * 0.017453292f, fr, x6);
                    x7 = at<float>(fr + 64);
                    at<float>(fr + 68) = x6;
                    tick(8);
                    GAMEUTIL_get_direction_by_yaw_pitch(fr + 48, x7, x6, fr);
                    p8 = fr + 48;
                    x1 = at<float>(p8 + 4);
                    x2 = at<float>(p8 + 8);
                    x3 = at<float>(p8 + 12);
                    p9 = fr + 32;
                    x8 = vuadd(0.0f, 1.0f);
                    x9 = vumul(fin(x1), fin(at<float>(p9 + 4)));
                    x10 = vumul(fin(x2), fin(at<float>(p9 + 8)));
                    w1 = (uint64_t)(uint32_t)asint(x10) | sx64(asint(at<float>(p9 + 12))) << 32;
                    x11 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p8)), fin(at<float>(p9)))), vumul(x8, x9)), vumul(x8, x10))) | 0));
                    if (fin(x4) >= fin(x11))
                        goto L_14287cc;
                    n10 = p4;
                    x4 = x11;
                }
            }
L_14287cc:;
            if (n14 + 1 >= 2)
                break;
            n13 += 4;
            n14 += 1;
        }
        goto L_142881c;
    }
    n10 = at<int32_t>(fr + 16);
    n11 = 0;
    while (n10 == 0)
    {
        tick(32);
        if (n11 + 1 >= 2)
        {
            n10 = 0;
            goto L_1428818;
        }
        n10 = at<int32_t>(fr + 16 + (n11 + 1 << 2));
        n11 += 1;
    }
L_1428818:;
L_142881c:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.hset(2, w1);
    return n10;
}

// gamecore_sub_01428858 (0x1428858)
void gamecore_sub_01428858(gptr<S8938> p1, int32_t n1, gptr<S8940> p2, gptr<S1105> p3, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    const int32_t n4 = ((uint32_t)((p2->i32_0000 << 2) + 15) >> 4) << 4;
    const int32_t n5 = fr - n4;
    const int32_t n6 = n5 - n4;
    uint32_t nd{};
    float xd{};
    slot::gamecore_sub_01427AD8(p1, n1, p2, n2, n3, xd, nd, 0x14288ccu);
    int32_t n7 = p2->i32_0000;
    if (n7 < 2)
        return;
    at<int32_t>(fr + 4) = 0;
    at<int32_t>(fr + 12) = 0;
    if (n7 > 0)
    {
        int32_t n8 = 0;
        int32_t n9 = 0;
        int32_t n10 = n5;
        for (;;)
        {
            tick(32);
            at<int32_t>(n10) = (uint32_t)p2->p_0004 + n9;
            n7 = p2->i32_0000;
            if (n8 + 1 >= n7)
                break;
            n8 += 1;
            n9 += 1628;
            n10 += 4;
        }
    }
    if (n7 - 1 > 0)
    {
        int32_t n11 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            gamecore_sub_0142C8B0(fr, fr + 4, fr + 8, fr + 12, n11, p1, n5, 1.0f);
            tick(8);
            gamecore_sub_01428B30(p1, at<int32_t>(fr + 4), at<int32_t>(fr + 12), 0, p3, at<float>(fr), at<float>(fr + 8), n6);
            n7 = p2->i32_0000;
            if (n11 + 1 >= n7 - 1)
                break;
            n11 += 1;
        }
    }
    int32_t n12{};
    float x1{};
    if (n7 <= 0)
    {
        n12 = 0;
        x1 = 0.0f;
    }
    else
    {
        uint32_t n13 = 0;
        int32_t n14 = 0;
        int32_t n15 = 0 + n6;
        n12 = 0;
        x1 = 0.0f;
        for (;;)
        {
            tick(32);
            const uint32_t p4 = (uint32_t)p2->p_0004 + n13;
            int32_t n16{};
            if (p4 + 8 == 0)
                n16 = 0;
            else
            {
                const int32_t n17 = p1->i32_00d8;
                if (n17 != at<int32_t>(p4 + 224) || p1->i32_00f4 != at<int32_t>(p4 + 252))
                    n16 = 0;
                else if (n17 == 1)
                    n16 = 1;
                else
                {
                    const int32_t n18 = p1->i32_00dc;
                    if (n18 != at<int32_t>(p4 + 228))
                        n16 = 0;
                    else if ((uint32_t)(n18 - 100) >= 3u)
                        n16 = 0;
                    else if (n17 == 0 || n17 == 4 || n17 == 5)
                        n16 = 1;
                    else
                        n16 = n17 != 6 ? 0 : 1;
                }
            }
            if (n16 == 1)
            {
                at<int32_t>(n15) = p4;
                n7 = p2->i32_0000;
                n15 += 4;
                n12 += 1;
                x1 = x1 + fin(at<float>(p4));
            }
            if (n14 + 1 >= n7)
                break;
            n13 += 1628;
            n14 += 1;
        }
    }
    if (n12 < 2)
        return;
    const float x2 = fdiv(1.0f, x1);
    if (n12 - 1 > 0)
    {
        int32_t n19 = 0;
        int32_t n20 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            gamecore_sub_0142C8B0(fr, fr + 4, fr + 8, fr + 12, n20, p1, n6, x2);
            tick(8);
            gamecore_sub_0142C440((uint32_t)p1 + 76, at<int32_t>(fr + 4) + 76, at<int32_t>(fr + 12) + 76, at<float>(fr), at<float>(fr + 8));
            if (n19 + 1 >= n12 - 1)
                break;
            n20 = n19 + 1;
            n19 += 1;
        }
    }
}

// gamecore_sub_01428B30 (0x1428b30)
void gamecore_sub_01428B30(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S1105> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    tick(8);
    gamecore_sub_01428CD0(n1 + 76, n2 + 76, n3 + 76, x1, x2);
    tick(8);
    gamecore_sub_014296F8(n1 + 480, n2 + 480, n3 + 480, x1, x2);
    tick(8);
    gamecore_sub_01429BC0(n1 + 684, n2 + 684, n3 + 684, x1, x2);
    tick(8);
    gamecore_sub_01429FE8(n1 + 816, n2 + 816, n3 + 816, n3 + 76, p1, 0, 0, 0, x1, x2, fr);
    tick(8);
    gamecore_sub_0142A818(n1 + 1024, n2 + 1024, n3 + 1024, n3 + 76, p1, 0, 0, 0, x1, x2, fr);
    tick(8);
    gamecore_sub_0142B0C0(n1 + 1252, n2 + 1252, n3 + 1252, n3 + 76, p1, 0, 0, 0, x1, x2, fr);
    tick(8);
    gamecore_sub_0142B968(n1 + 1480, n2 + 1480, n3 + 1480, x1, x2);
    if (n4 != 1)
        return;
    gamecore_sub_0142C440(n1 + 76, n2 + 76, n3 + 76, x1, x2);
}

// gamecore_sub_01428CD0 (0x1428cd0)
void gamecore_sub_01428CD0(gptr<S8956> p1, gptr<S8957> p2, gptr<S8958> p3, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const float x5 = fin(p2->f32_001c);
    float x6{};
    if (0.0f >= x5)
        x6 = p2->f32_0020;
    else
    {
        const float x7 = fin(p3->f32_001c);
        if (0.0f >= x7)
            x6 = p2->f32_0020;
        else
        {
            p1->f32_001c = x4 * x5 + x3 * x7;
            x6 = p2->f32_0020;
        }
    }
    const float x8 = fin(x6);
    float x9{};
    if (0.0f >= x8)
        x9 = p2->f32_0024;
    else
    {
        const float x10 = fin(p3->f32_0020);
        if (0.0f >= x10)
            x9 = p2->f32_0024;
        else
        {
            p1->f32_0020 = x4 * x8 + x3 * x10;
            x9 = p2->f32_0024;
        }
    }
    const float x11 = fin(x9);
    float x12{};
    if (0.0f >= x11)
        x12 = p2->f32_0028;
    else
    {
        const float x13 = fin(p3->f32_0024);
        if (0.0f >= x13)
            x12 = p2->f32_0028;
        else
        {
            p1->f32_0024 = x4 * x11 + x3 * x13;
            x12 = p2->f32_0028;
        }
    }
    p1->f32_0028 = x4 * fin(x12) + x3 * fin(p3->f32_0028);
    p1->f32_0034 = x4 * fin(p2->f32_0034) + x3 * fin(p3->f32_0034);
    p1->f32_0038 = x4 * fin(p2->f32_0038) + x3 * fin(p3->f32_0038);
    p1->f32_003c = x4 * fin(p2->f32_003c) + x3 * fin(p3->f32_003c);
    p1->f32_0040 = x4 * fin(p2->f32_0040) + x3 * fin(p3->f32_0040);
    const float x14 = fin(p2->f32_0044);
    float x15{};
    if (0.0f >= x14)
        x15 = p2->f32_0048;
    else
    {
        const float x16 = fin(p3->f32_0044);
        if (0.0f >= x16)
            x15 = p2->f32_0048;
        else
        {
            p1->f32_0044 = x4 * x14 + x3 * x16;
            x15 = p2->f32_0048;
        }
    }
    const float x17 = fin(x15);
    float x18{};
    if (0.0f >= x17)
        x18 = p2->f32_004c;
    else
    {
        const float x19 = fin(p3->f32_0048);
        if (0.0f >= x19)
            x18 = p2->f32_004c;
        else
        {
            p1->f32_0048 = x4 * x17 + x3 * x19;
            x18 = p2->f32_004c;
        }
    }
    p1->f32_004c = x4 * fin(x18) + x3 * fin(p3->f32_004c);
    p1->f32_0050 = x4 * fin(p2->f32_0050) + x3 * fin(p3->f32_0050);
    p1->f32_0054 = x4 * fin(p2->f32_0054) + x3 * fin(p3->f32_0054);
    p1->f32_0058 = x4 * fin(p2->f32_0058) + x3 * fin(p3->f32_0058);
    p1->f32_005c = x4 * fin(p2->f32_005c) + x3 * fin(p3->f32_005c);
    p1->f32_0060 = x4 * fin(p2->f32_0060) + x3 * fin(p3->f32_0060);
    p1->f32_0064 = x4 * fin(p2->f32_0064) + x3 * fin(p3->f32_0064);
    p1->f32_0068 = x4 * fin(p2->f32_0068) + x3 * fin(p3->f32_0068);
    p1->f32_006c = x4 * fin(p2->f32_006c) + x3 * fin(p3->f32_006c);
    const float x20 = fin(p2->f32_0070);
    float x21{};
    if (0.0f >= x20)
        x21 = p2->f32_0074;
    else
    {
        const float x22 = fin(p3->f32_0070);
        if (0.0f >= x22)
            x21 = p2->f32_0074;
        else
        {
            p1->f32_0070 = x4 * x20 + x3 * x22;
            x21 = p2->f32_0074;
        }
    }
    const float x23 = fin(x21);
    float x24{};
    if (0.0f >= x23)
        x24 = p2->f32_0078;
    else
    {
        const float x25 = fin(p3->f32_0074);
        if (0.0f >= x25)
            x24 = p2->f32_0078;
        else
        {
            p1->f32_0074 = x4 * x23 + x3 * x25;
            x24 = p2->f32_0078;
        }
    }
    p1->f32_0078 = x4 * fin(x24) + x3 * fin(p3->f32_0078);
    const float x26 = fin(p2->f32_007c);
    float x27{};
    if (0.0f >= x26)
        x27 = p2->f32_0080;
    else
    {
        const float x28 = fin(p3->f32_007c);
        if (0.0f >= x28)
            x27 = p2->f32_0080;
        else
        {
            p1->f32_007c = x4 * x26 + x3 * x28;
            x27 = p2->f32_0080;
        }
    }
    p1->f32_0080 = x4 * fin(x27) + x3 * fin(p3->f32_0080);
    p1->f32_0084 = x4 * fin(p2->f32_0084) + x3 * fin(p3->f32_0084);
    p1->f32_0088 = x4 * fin(p2->f32_0088) + x3 * fin(p3->f32_0088);
    p1->f32_00ac = x4 * fin(p2->f32_00ac) + x3 * fin(p3->f32_00ac);
    p1->f32_00b0 = x4 * fin(p2->f32_00b0) + x3 * fin(p3->f32_00b0);
    const float x29 = fin(p2->f32_00b8);
    float x30{};
    if (0.0f >= x29)
        x30 = p2->f32_00bc;
    else
    {
        const float x31 = fin(p3->f32_00b8);
        if (0.0f >= x31)
            x30 = p2->f32_00bc;
        else
        {
            p1->f32_00b8 = x4 * x29 + x3 * x31;
            x30 = p2->f32_00bc;
        }
    }
    const float x32 = fin(x30);
    float x33{};
    if (0.0f >= x32)
        x33 = p2->f32_00c0;
    else
    {
        const float x34 = fin(p3->f32_00bc);
        if (0.0f >= x34)
            x33 = p2->f32_00c0;
        else
        {
            p1->f32_00bc = x4 * x32 + x3 * x34;
            x33 = p2->f32_00c0;
        }
    }
    const float x35 = fin(x33);
    float x36{};
    if (0.0f >= x35)
        x36 = p2->f32_00c4;
    else
    {
        const float x37 = fin(p3->f32_00c0);
        if (0.0f >= x37)
            x36 = p2->f32_00c4;
        else
        {
            p1->f32_00c0 = x4 * x35 + x3 * x37;
            x36 = p2->f32_00c4;
        }
    }
    const float x38 = fin(x36);
    float x39{};
    if (0.0f >= x38)
        x39 = p2->f32_00d4;
    else
    {
        const float x40 = fin(p3->f32_00c4);
        if (0.0f >= x40)
            x39 = p2->f32_00d4;
        else
        {
            p1->f32_00c4 = x4 * x38 + x3 * x40;
            x39 = p2->f32_00d4;
        }
    }
    const float x41 = fin(x39);
    float x42{};
    if (0.0f >= x41)
        x42 = p2->f32_00d8;
    else
    {
        const float x43 = fin(p3->f32_00d4);
        if (0.0f >= x43)
            x42 = p2->f32_00d8;
        else
        {
            p1->f32_00d4 = x4 * x41 + x3 * x43;
            x42 = p2->f32_00d8;
        }
    }
    const float x44 = fin(x42);
    float x45{};
    if (0.0f >= x44)
        x45 = p2->f32_00dc;
    else
    {
        const float x46 = fin(p3->f32_00d8);
        if (0.0f >= x46)
            x45 = p2->f32_00dc;
        else
        {
            p1->f32_00d8 = x4 * x44 + x3 * x46;
            x45 = p2->f32_00dc;
        }
    }
    const float x47 = fin(x45);
    float x48{};
    if (0.0f >= x47)
        x48 = p2->f32_00e0;
    else
    {
        const float x49 = fin(p3->f32_00dc);
        if (0.0f >= x49)
            x48 = p2->f32_00e0;
        else
        {
            p1->f32_00dc = x4 * x47 + x3 * x49;
            x48 = p2->f32_00e0;
        }
    }
    p1->f32_00e0 = x4 * fin(x48) + x3 * fin(p3->f32_00e0);
    p1->f32_00e4 = x4 * fin(p2->f32_00e4) + x3 * fin(p3->f32_00e4);
    p1->f32_00ec = x4 * fin(p2->f32_00ec) + x3 * fin(p3->f32_00ec);
    p1->f32_00f0 = x4 * fin(p2->f32_00f0) + x3 * fin(p3->f32_00f0);
    p1->f32_00f4 = x4 * fin(p2->f32_00f4) + x3 * fin(p3->f32_00f4);
    p1->f32_00f8 = x4 * fin(p2->f32_00f8) + x3 * fin(p3->f32_00f8);
    p1->f32_0100 = x4 * fin(p2->f32_0100) + x3 * fin(p3->f32_0100);
    p1->f32_0104 = x4 * fin(p2->f32_0104) + x3 * fin(p3->f32_0104);
    p1->f32_0108 = x4 * fin(p2->f32_0108) + x3 * fin(p3->f32_0108);
    p1->f32_010c = x4 * fin(p2->f32_010c) + x3 * fin(p3->f32_010c);
    p1->f32_0110 = x4 * fin(p2->f32_0110) + x3 * fin(p3->f32_0110);
    const float x50 = fin(p2->f32_011c);
    float x51{};
    if (0.0f >= x50)
        x51 = p2->f32_0120;
    else
    {
        const float x52 = fin(p3->f32_011c);
        if (0.0f >= x52)
            x51 = p2->f32_0120;
        else
        {
            p1->f32_011c = x4 * x50 + x3 * x52;
            x51 = p2->f32_0120;
        }
    }
    const float x53 = fin(x51);
    float x54{};
    if (0.0f >= x53)
        x54 = p2->f32_0124;
    else
    {
        const float x55 = fin(p3->f32_0120);
        if (0.0f >= x55)
            x54 = p2->f32_0124;
        else
        {
            p1->f32_0120 = x4 * x53 + x3 * x55;
            x54 = p2->f32_0124;
        }
    }
    const float x56 = fin(x54);
    float x57{};
    if (0.0f >= x56)
        x57 = p2->f32_0128;
    else
    {
        const float x58 = fin(p3->f32_0124);
        if (0.0f >= x58)
            x57 = p2->f32_0128;
        else
        {
            p1->f32_0124 = x4 * x56 + x3 * x58;
            x57 = p2->f32_0128;
        }
    }
    p1->f32_0128 = x4 * fin(x57) + x3 * fin(p3->f32_0128);
    p1->f32_012c = x4 * fin(p2->f32_012c) + x3 * fin(p3->f32_012c);
    p1->f32_0130 = x4 * fin(p2->f32_0130) + x3 * fin(p3->f32_0130);
    p1->f32_0134 = x4 * fin(p2->f32_0134) + x3 * fin(p3->f32_0134);
    p1->f32_0138 = x4 * fin(p2->f32_0138) + x3 * fin(p3->f32_0138);
    p1->f32_013c = x4 * fin(p2->f32_013c) + x3 * fin(p3->f32_013c);
    const float x59 = fin(p2->f32_0144);
    float x60{};
    if (0.0f >= x59)
        x60 = p2->f32_0148;
    else
    {
        const float x61 = fin(p3->f32_0144);
        if (0.0f >= x61)
            x60 = p2->f32_0148;
        else
        {
            p1->f32_0144 = x4 * x59 + x3 * x61;
            x60 = p2->f32_0148;
        }
    }
    const float x62 = fin(x60);
    float x63{};
    if (0.0f >= x62)
        x63 = p2->f32_014c;
    else
    {
        const float x64 = fin(p3->f32_0148);
        if (0.0f >= x64)
            x63 = p2->f32_014c;
        else
        {
            p1->f32_0148 = x4 * x62 + x3 * x64;
            x63 = p2->f32_014c;
        }
    }
    const float x65 = fin(x63);
    int32_t n1{};
    if (0.0f >= x65)
        n1 = p3->i32_0140;
    else
    {
        const float x66 = fin(p3->f32_014c);
        if (0.0f >= x66)
            n1 = p3->i32_0140;
        else
        {
            p1->f32_014c = x4 * x65 + x3 * x66;
            n1 = p3->i32_0140;
        }
    }
    if (n1 != 1)
    {
        const float x67 = p2->f32_0150;
        p1->f32_0150 = x4 * fin(x67) + x3 * fin(p3->f32_0150);
    }
    else
        p1->f32_0150 = p2->f32_0150;
    const float x68 = fin(p2->f32_0154);
    float x69{};
    if (0.0f >= x68)
        x69 = p2->f32_0158;
    else
    {
        const float x70 = fin(p3->f32_0154);
        if (0.0f >= x70)
            x69 = p2->f32_0158;
        else
        {
            p1->f32_0154 = x4 * x68 + x3 * x70;
            x69 = p2->f32_0158;
        }
    }
    const float x71 = fin(x69);
    float x72{};
    if (0.0f >= x71)
        x72 = p2->f32_015c;
    else
    {
        const float x73 = fin(p3->f32_0158);
        if (0.0f >= x73)
            x72 = p2->f32_015c;
        else
        {
            p1->f32_0158 = x4 * x71 + x3 * x73;
            x72 = p2->f32_015c;
        }
    }
    const float x74 = fin(x72);
    float x75{};
    if (0.0f >= x74)
        x75 = p2->f32_0160;
    else
    {
        const float x76 = fin(p3->f32_015c);
        if (0.0f >= x76)
            x75 = p2->f32_0160;
        else
        {
            p1->f32_015c = x4 * x74 + x3 * x76;
            x75 = p2->f32_0160;
        }
    }
    p1->f32_0160 = x4 * fin(x75) + x3 * fin(p3->f32_0160);
    p1->f32_0164 = x4 * fin(p2->f32_0164) + x3 * fin(p3->f32_0164);
    p1->f32_0170 = x4 * fin(p2->f32_0170) + x3 * fin(p3->f32_0170);
    const float x77 = fin(p2->f32_0174);
    float x78{};
    if (0.0f >= x77)
        x78 = p2->f32_0178;
    else
    {
        const float x79 = fin(p3->f32_0174);
        if (0.0f >= x79)
            x78 = p2->f32_0178;
        else
        {
            p1->f32_0174 = x4 * x77 + x3 * x79;
            x78 = p2->f32_0178;
        }
    }
    const float x80 = fin(x78);
    float x81{};
    if (0.0f >= x80)
        x81 = p2->f32_017c;
    else
    {
        const float x82 = fin(p3->f32_0178);
        if (0.0f >= x82)
            x81 = p2->f32_017c;
        else
        {
            p1->f32_0178 = x4 * x80 + x3 * x82;
            x81 = p2->f32_017c;
        }
    }
    const float x83 = fin(x81);
    float x84{};
    if (0.0f >= x83)
        x84 = p2->f32_0180;
    else
    {
        const float x85 = fin(p3->f32_017c);
        if (0.0f >= x85)
            x84 = p2->f32_0180;
        else
        {
            p1->f32_017c = x4 * x83 + x3 * x85;
            x84 = p2->f32_0180;
        }
    }
    const float x86 = fin(x84);
    float x87{};
    if (0.0f >= x86)
        x87 = p2->f32_0184;
    else
    {
        const float x88 = fin(p3->f32_0180);
        if (0.0f >= x88)
            x87 = p2->f32_0184;
        else
        {
            p1->f32_0180 = x4 * x86 + x3 * x88;
            x87 = p2->f32_0184;
        }
    }
    const float x89 = fin(x87);
    float x90{};
    if (0.0f >= x89)
        x90 = p2->f32_0188;
    else
    {
        const float x91 = fin(p3->f32_0184);
        if (0.0f >= x91)
            x90 = p2->f32_0188;
        else
        {
            p1->f32_0184 = x4 * x89 + x3 * x91;
            x90 = p2->f32_0188;
        }
    }
    const float x92 = fin(x90);
    float x93{};
    if (0.0f >= x92)
    {
        x93 = p2->f32_018c;
        p1->f32_018c = x4 * fin(x93) + x3 * fin(p3->f32_018c);
        return;
    }
    const float x94 = fin(p3->f32_0188);
    if (0.0f >= x94)
    {
        x93 = p2->f32_018c;
        p1->f32_018c = x4 * fin(x93) + x3 * fin(p3->f32_018c);
        return;
    }
    p1->f32_0188 = x4 * x92 + x3 * x94;
    x93 = p2->f32_018c;
    p1->f32_018c = x4 * fin(x93) + x3 * fin(p3->f32_018c);
}

// gamecore_sub_014296F8 (0x14296f8)
void gamecore_sub_014296F8(gptr<S8959> p1, gptr<S8960> p2, gptr<S8961> p3, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    p1->f32_000c = x4 * fin(p2->f32_000c) + x3 * fin(p3->f32_000c);
    const float x5 = fin(p2->f32_0014);
    float x6{};
    if (0.0f >= x5)
        x6 = p2->f32_0018;
    else
    {
        const float x7 = fin(p3->f32_0014);
        if (0.0f >= x7)
            x6 = p2->f32_0018;
        else if (x7 == 0.0009999999f)
            x6 = p2->f32_0018;
        else
        {
            p1->f32_0014 = x4 * x5 + x3 * x7;
            x6 = p2->f32_0018;
        }
    }
    const float x8 = fin(x6);
    float x9{};
    if (0.0f >= x8)
        x9 = p2->f32_001c;
    else
    {
        const float x10 = fin(p3->f32_0018);
        if (0.0f >= x10)
            x9 = p2->f32_001c;
        else if (x10 == 0.0009999999f)
            x9 = p2->f32_001c;
        else
        {
            p1->f32_0018 = x4 * x8 + x3 * x10;
            x9 = p2->f32_001c;
        }
    }
    const float x11 = fin(x9);
    float x12{};
    if (0.0f >= x11)
        x12 = p2->f32_0028;
    else
    {
        const float x13 = fin(p3->f32_001c);
        if (0.0f >= x13)
            x12 = p2->f32_0028;
        else
        {
            p1->f32_001c = x4 * x11 + x3 * x13;
            x12 = p2->f32_0028;
        }
    }
    const float x14 = fin(x12);
    float x15{};
    if (0.0f >= x14)
        x15 = p2->f32_002c;
    else
    {
        const float x16 = fin(p3->f32_0028);
        if (0.0f >= x16)
            x15 = p2->f32_002c;
        else
        {
            p1->f32_0028 = x4 * x14 + x3 * x16;
            x15 = p2->f32_002c;
        }
    }
    p1->f32_002c = x4 * fin(x15) + x3 * fin(p3->f32_002c);
    p1->f32_0030 = x4 * fin(p2->f32_0030) + x3 * fin(p3->f32_0030);
    p1->f32_0034 = x4 * fin(p2->f32_0034) + x3 * fin(p3->f32_0034);
    p1->f32_0038 = x4 * fin(p2->f32_0038) + x3 * fin(p3->f32_0038);
    p1->f32_003c = x4 * fin(p2->f32_003c) + x3 * fin(p3->f32_003c);
    p1->f32_0040 = x4 * fin(p2->f32_0040) + x3 * fin(p3->f32_0040);
    p1->f32_0044 = x4 * fin(p2->f32_0044) + x3 * fin(p3->f32_0044);
    const float x17 = fin(p2->f32_004c);
    float x18{};
    if (0.0f >= x17)
        x18 = p2->f32_0050;
    else
    {
        const float x19 = fin(p3->f32_004c);
        if (0.0f >= x19)
            x18 = p2->f32_0050;
        else
        {
            p1->f32_004c = x4 * x17 + x3 * x19;
            x18 = p2->f32_0050;
        }
    }
    p1->f32_0050 = x4 * fin(x18) + x3 * fin(p3->f32_0050);
    p1->f32_0054 = x4 * fin(p2->f32_0054) + x3 * fin(p3->f32_0054);
    p1->f32_0058 = x4 * fin(p2->f32_0058) + x3 * fin(p3->f32_0058);
    p1->f32_005c = x4 * fin(p2->f32_005c) + x3 * fin(p3->f32_005c);
    p1->f32_0060 = x4 * fin(p2->f32_0060) + x3 * fin(p3->f32_0060);
    p1->f32_0064 = x4 * fin(p2->f32_0064) + x3 * fin(p3->f32_0064);
    p1->f32_0068 = x4 * fin(p2->f32_0068) + x3 * fin(p3->f32_0068);
    p1->f32_0070 = x4 * fin(p2->f32_0070) + x3 * fin(p3->f32_0070);
    p1->f32_0074 = x4 * fin(p2->f32_0074) + x3 * fin(p3->f32_0074);
    p1->f32_0078 = x4 * fin(p2->f32_0078) + x3 * fin(p3->f32_0078);
    p1->f32_007c = x4 * fin(p2->f32_007c) + x3 * fin(p3->f32_007c);
    p1->f32_0080 = x4 * fin(p2->f32_0080) + x3 * fin(p3->f32_0080);
    p1->f32_0084 = x4 * fin(p2->f32_0084) + x3 * fin(p3->f32_0084);
    p1->f32_0088 = x4 * fin(p2->f32_0088) + x3 * fin(p3->f32_0088);
    p1->f32_008c = x4 * fin(p2->f32_008c) + x3 * fin(p3->f32_008c);
    p1->f32_0090 = x4 * fin(p2->f32_0090) + x3 * fin(p3->f32_0090);
    p1->f32_0094 = x4 * fin(p2->f32_0094) + x3 * fin(p3->f32_0094);
    p1->f32_0098 = x4 * fin(p2->f32_0098) + x3 * fin(p3->f32_0098);
    p1->f32_009c = x4 * fin(p2->f32_009c) + x3 * fin(p3->f32_009c);
    p1->f32_00a0 = x4 * fin(p2->f32_00a0) + x3 * fin(p3->f32_00a0);
    p1->f32_00a4 = x4 * fin(p2->f32_00a4) + x3 * fin(p3->f32_00a4);
    if (p2->i32_00a8 != 1)
        return;
    p1->f32_00ac = x4 * fin(p2->f32_00ac) + x3 * fin(p3->f32_00ac);
    p1->f32_00b0 = x4 * fin(p2->f32_00b0) + x3 * fin(p3->f32_00b0);
    p1->f32_00b4 = x4 * fin(p2->f32_00b4) + x3 * fin(p3->f32_00b4);
    p1->f32_00b8 = x4 * fin(p2->f32_00b8) + x3 * fin(p3->f32_00b8);
    p1->f32_00bc = x4 * fin(p2->f32_00bc) + x3 * fin(p3->f32_00bc);
    p1->f32_00c0 = x4 * fin(p2->f32_00c0) + x3 * fin(p3->f32_00c0);
    p1->f32_00c4 = x4 * fin(p2->f32_00c4) + x3 * fin(p3->f32_00c4);
    p1->f32_00c8 = x4 * fin(p2->f32_00c8) + x3 * fin(p3->f32_00c8);
}

// gamecore_sub_01429BC0 (0x1429bc0)
void gamecore_sub_01429BC0(gptr<S8962> p1, gptr<S8963> p2, gptr<S8964> p3, float x1, float x2)
{
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{};
    x3 = fin(x2);
    x4 = fin(x1);
    p1->f32_0004 = x4 * fin(p2->f32_0004) + x3 * fin(p3->f32_0004);
    p1->f32_0008 = x4 * fin(p2->f32_0008) + x3 * fin(p3->f32_0008);
    p1->f32_000c = x4 * fin(p2->f32_000c) + x3 * fin(p3->f32_000c);
    p1->f32_0010 = x4 * fin(p2->f32_0010) + x3 * fin(p3->f32_0010);
    p1->f32_0014 = x4 * fin(p2->f32_0014) + x3 * fin(p3->f32_0014);
    p1->f32_0018 = x4 * fin(p2->f32_0018) + x3 * fin(p3->f32_0018);
    p1->f32_001c = x4 * fin(p2->f32_001c) + x3 * fin(p3->f32_001c);
    p1->f32_0020 = x4 * fin(p2->f32_0020) + x3 * fin(p3->f32_0020);
    p1->f32_0024 = x4 * fin(p2->f32_0024) + x3 * fin(p3->f32_0024);
    p1->f32_0028 = x4 * fin(p2->f32_0028) + x3 * fin(p3->f32_0028);
    p1->f32_002c = x4 * fin(p2->f32_002c) + x3 * fin(p3->f32_002c);
    p1->f32_0030 = x4 * fin(p2->f32_0030) + x3 * fin(p3->f32_0030);
    p1->f32_0034 = x4 * fin(p2->f32_0034) + x3 * fin(p3->f32_0034);
    p1->f32_0038 = x4 * fin(p2->f32_0038) + x3 * fin(p3->f32_0038);
    p1->f32_003c = x4 * fin(p2->f32_003c) + x3 * fin(p3->f32_003c);
    x5 = p3->f32_0040;
    x6 = fin(x5);
    x7 = p2->f32_0040;
    x8 = fin(x7);
    x9 = x6 - x8;
    if (x9 >= 0.0f)
    {
        if (x9 > 1.8e+02f)
            goto L_1429d90;
        x10 = x4 * x8;
    }
    else
    {
        if (-1.8e+02f > x9)
            goto L_1429d90;
        x10 = x4 * x8;
    }
    x11 = x10 + x3 * x6;
    goto L_1429df4;
L_1429d90:;
    if (x8 >= 0.0f)
    {
        if (x6 >= 0.0f)
        {
            x12 = x4 * x8;
            goto L_1429dcc;
        }
        x5 = x6 + 3.6e+02f;
    }
    else
        x7 = x8 + 3.6e+02f;
    x12 = x4 * fin(x7);
L_1429dcc:;
    x13 = x12 + x3 * fin(x5);
    if (1.8e+02f >= x13)
    {
        p1->f32_0040 = x13;
        goto L_1429df8;
    }
    x11 = x13 - 3.6e+02f;
L_1429df4:;
    p1->f32_0040 = x11;
L_1429df8:;
    p1->f32_0044 = x4 * fin(p2->f32_0044) + x3 * fin(p3->f32_0044);
    p1->f32_0048 = x4 * fin(p2->f32_0048) + x3 * fin(p3->f32_0048);
    p1->f32_004c = x4 * fin(p2->f32_004c) + x3 * fin(p3->f32_004c);
    p1->f32_0050 = x4 * fin(p2->f32_0050) + x3 * fin(p3->f32_0050);
    p1->f32_0054 = x4 * fin(p2->f32_0054) + x3 * fin(p3->f32_0054);
    p1->f32_0058 = x4 * fin(p2->f32_0058) + x3 * fin(p3->f32_0058);
    p1->f32_005c = x4 * fin(p2->f32_005c) + x3 * fin(p3->f32_005c);
    p1->f32_0060 = x4 * fin(p2->f32_0060) + x3 * fin(p3->f32_0060);
    p1->f32_0064 = x4 * fin(p2->f32_0064) + x3 * fin(p3->f32_0064);
    p1->f32_0068 = x4 * fin(p2->f32_0068) + x3 * fin(p3->f32_0068);
    p1->f32_006c = x4 * fin(p2->f32_006c) + x3 * fin(p3->f32_006c);
    p1->f32_0070 = x4 * fin(p2->f32_0070) + x3 * fin(p3->f32_0070);
    p1->f32_0074 = x4 * fin(p2->f32_0074) + x3 * fin(p3->f32_0074);
    p1->f32_0078 = x4 * fin(p2->f32_0078) + x3 * fin(p3->f32_0078);
    x14 = fin(p2->f32_007c);
    if (0.0f >= x14)
        x15 = p2->f32_0080;
    else
    {
        x16 = fin(p3->f32_007c);
        if (0.0f >= x16)
            x15 = p2->f32_0080;
        else if (x16 == 0.0009999999f)
            x15 = p2->f32_0080;
        else
        {
            p1->f32_007c = x4 * x14 + x3 * x16;
            x15 = p2->f32_0080;
        }
    }
    x17 = fin(x15);
    if (0.0f >= x17)
        return;
    x18 = fin(p3->f32_0080);
    if (0.0f >= x18 || x18 == 0.0009999999f)
        return;
    p1->f32_0080 = x4 * x17 + x3 * x18;
}

// gamecore_sub_01429FE8 (0x1429fe8)
void gamecore_sub_01429FE8(gptr<S8965> p1, gptr<S6521> p2, gptr<S6522> p3, gptr<S1105> p4, gptr<S6523> p5, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, xd{}, x28{}, x29{}, x30{};
    int32_t n4{}, n5{}, n6{};
    uint32_t nd{}, p6{}, n7{};
    x3 = fin(x2);
    x4 = fin(x1);
    p1->f32_0004 = x4 * fin(p2->f32_0004) + x3 * fin(p3->f32_0004);
    p1->f32_0008 = x4 * fin(p2->f32_0008) + x3 * fin(p3->f32_0008);
    p1->f32_000c = x4 * fin(p2->f32_000c) + x3 * fin(p3->f32_000c);
    x5 = fin(p2->f32_0010);
    if (0.0f < x5)
    {
        x6 = fin(p3->f32_0010);
        if (0.0f >= x6)
        {
            x7 = p2->f32_0014;
            goto L_142a09c;
        }
        p1->f32_0010 = x4 * x5 + x3 * x6;
    }
    x7 = p2->f32_0014;
L_142a09c:;
    x8 = fin(x7);
    if (0.0f >= x8)
        x9 = p2->f32_0018;
    else
    {
        x10 = fin(p3->f32_0014);
        if (0.0f >= x10)
            x9 = p2->f32_0018;
        else
        {
            p1->f32_0014 = x4 * x8 + x3 * x10;
            x9 = p2->f32_0018;
        }
    }
    x11 = fin(x9);
    if (0.0f >= x11)
        x12 = p2->f32_001c;
    else
    {
        x13 = fin(p3->f32_0018);
        if (0.0f >= x13)
            x12 = p2->f32_001c;
        else
        {
            p1->f32_0018 = x4 * x11 + x3 * x13;
            x12 = p2->f32_001c;
        }
    }
    p1->f32_001c = x4 * fin(x12) + x3 * fin(p3->f32_001c);
    p1->f32_0020 = x4 * fin(p2->f32_0020) + x3 * fin(p3->f32_0020);
    p1->f32_0024 = x4 * fin(p2->f32_0024) + x3 * fin(p3->f32_0024);
    p1->f32_0028 = x4 * fin(p2->f32_0028) + x3 * fin(p3->f32_0028);
    p1->f32_002c = x4 * fin(p2->f32_002c) + x3 * fin(p3->f32_002c);
    p1->f32_0030 = x4 * fin(p2->f32_0030) + x3 * fin(p3->f32_0030);
    p1->f32_0034 = x4 * fin(p2->f32_0034) + x3 * fin(p3->f32_0034);
    p1->f32_0038 = x4 * fin(p2->f32_0038) + x3 * fin(p3->f32_0038);
    p1->f32_003c = x4 * fin(p2->f32_003c) + x3 * fin(p3->f32_003c);
    p1->f32_0040 = x4 * fin(p2->f32_0040) + x3 * fin(p3->f32_0040);
    p1->f32_0044 = x4 * fin(p2->f32_0044) + x3 * fin(p3->f32_0044);
    p1->f32_0048 = x4 * fin(p2->f32_0048) + x3 * fin(p3->f32_0048);
    x14 = p3->f32_004c;
    x15 = fin(x14);
    x16 = p2->f32_004c;
    x17 = fin(x16);
    x18 = x15 - x17;
    if (x18 >= 0.0f)
    {
        if (x18 > 1.8e+02f)
            goto L_142a288;
        x19 = x4 * x17;
    }
    else
    {
        if (-1.8e+02f > x18)
            goto L_142a288;
        x19 = x4 * x17;
    }
    x20 = x19 + x3 * x15;
    goto L_142a2ec;
L_142a288:;
    if (x17 >= 0.0f)
    {
        if (x15 >= 0.0f)
        {
            x21 = x4 * x17;
            goto L_142a2c4;
        }
        x14 = x15 + 3.6e+02f;
    }
    else
        x16 = x17 + 3.6e+02f;
    x21 = x4 * fin(x16);
L_142a2c4:;
    x22 = x21 + x3 * fin(x14);
    if (1.8e+02f >= x22)
    {
        p1->f32_004c = x22;
        goto L_142a2f0;
    }
    x20 = x22 - 3.6e+02f;
L_142a2ec:;
    p1->f32_004c = x20;
L_142a2f0:;
    p1->f32_0050 = x4 * fin(p2->f32_0050) + x3 * fin(p3->f32_0050);
    p1->f32_0054 = x4 * fin(p2->f32_0054) + x3 * fin(p3->f32_0054);
    p1->f32_0058 = x4 * fin(p2->f32_0058) + x3 * fin(p3->f32_0058);
    p1->f32_005c = x4 * fin(p2->f32_005c) + x3 * fin(p3->f32_005c);
    p1->f32_0060 = x4 * fin(p2->f32_0060) + x3 * fin(p3->f32_0060);
    p1->f32_0064 = x4 * fin(p2->f32_0064) + x3 * fin(p3->f32_0064);
    p1->f32_0068 = x4 * fin(p2->f32_0068) + x3 * fin(p3->f32_0068);
    p1->f32_006c = x4 * fin(p2->f32_006c) + x3 * fin(p3->f32_006c);
    p1->f32_0070 = x4 * fin(p2->f32_0070) + x3 * fin(p3->f32_0070);
    p1->f32_0074 = x4 * fin(p2->f32_0074) + x3 * fin(p3->f32_0074);
    p1->f32_0078 = x4 * fin(p2->f32_0078) + x3 * fin(p3->f32_0078);
    p1->f32_007c = x4 * fin(p2->f32_007c) + x3 * fin(p3->f32_007c);
    p1->f32_0080 = x4 * fin(p2->f32_0080) + x3 * fin(p3->f32_0080);
    p1->f32_0084 = x4 * fin(p2->f32_0084) + x3 * fin(p3->f32_0084);
    x23 = fin(p2->f32_0088);
    if (0.0f >= x23)
        x24 = p2->f32_008c;
    else
    {
        x25 = fin(p3->f32_0088);
        if (0.0f >= x25)
            x24 = p2->f32_008c;
        else if (x25 == 0.0009999999f)
            x24 = p2->f32_008c;
        else
        {
            p1->f32_0088 = x4 * x23 + x3 * x25;
            x24 = p2->f32_008c;
        }
    }
    x26 = fin(x24);
    if (0.0f >= x26)
        n4 = p3->p_0090;
    else
    {
        x27 = fin(p3->f32_008c);
        if (0.0f >= x27)
            n4 = p3->p_0090;
        else if (x27 == 0.0009999999f)
            n4 = p3->p_0090;
        else
        {
            p1->f32_008c = x4 * x26 + x3 * x27;
            n4 = p3->p_0090;
        }
    }
    if (n4 == 0)
        n5 = 0;
    else
    {
        if (n4 == 1)
        {
            n5 = 1;
            goto L_142a530;
        }
        if (p5->i32_1360 != 4)
            n5 = 1;
        else
        {
            tick(8);
            n6 = GAMEUTIL_get_boss_obj(p3, p4, p5, n1, n2, n3, fr, xd);
            if (n6 == 0)
                n5 = 0;
            else
            {
                p6 = slot::GetLayoutClass(n6, fr, xd, nd, 0x142a518u);
                tick(8);
                n7 = lib::strcmp(at<int32_t>(p6 + 304), g::a_0146c6d8);
                n5 = (int32_t)(n7 != 0);
            }
        }
    }
L_142a530:;
    x28 = fin(p2->f32_0094);
    if (n5 != 1)
    {
        p1->f32_0094 = x4 * x28 + x3 * fin(p4->f32_004c);
        p1->f32_0098 = x4 * fin(p2->f32_0098) + x3 * fin(p4->f32_0050);
        p1->f32_009c = x4 * fin(p2->f32_009c) + x3 * fin(p4->f32_0054);
        p1->f32_00a0 = x4 * fin(p2->f32_00a0) + x3 * fin(p4->f32_0058);
        p1->f32_00a4 = x4 * fin(p2->f32_00a4) + x3 * fin(p4->f32_005c);
        p1->f32_00a8 = x4 * fin(p2->f32_00a8) + x3 * fin(p4->f32_0060);
        p1->f32_00ac = x4 * fin(p2->f32_00ac) + x3 * fin(p4->f32_0150);
        p1->f32_00b0 = x4 * fin(p2->f32_00b0) + x3 * fin(p4->f32_0128);
        p1->f32_00b4 = x4 * fin(p2->f32_00b4) + x3 * fin(p4->f32_012c);
        p1->f32_00b8 = x4 * fin(p2->f32_00b8) + x3 * fin(p4->f32_0130);
        p1->f32_00bc = x4 * fin(p2->f32_00bc) + x3 * fin(p4->f32_0134);
        p1->f32_00c0 = x4 * fin(p2->f32_00c0) + x3 * fin(p4->f32_0138);
        p1->f32_00c4 = x4 * fin(p2->f32_00c4) + x3 * fin(p4->f32_013c);
        p1->f32_00c8 = x4 * fin(p2->f32_00c8) + x3 * fin(p4->f32_0160);
        x29 = p2->f32_00cc;
        x30 = p4->f32_0164;
        p1->f32_00cc = x4 * fin(x29) + x3 * fin(x30);
        return;
    }
    p1->f32_0094 = x4 * x28 + x3 * fin(p3->f32_0094);
    p1->f32_0098 = x4 * fin(p2->f32_0098) + x3 * fin(p3->f32_0098);
    p1->f32_009c = x4 * fin(p2->f32_009c) + x3 * fin(p3->f32_009c);
    p1->f32_00a0 = x4 * fin(p2->f32_00a0) + x3 * fin(p3->f32_00a0);
    p1->f32_00a4 = x4 * fin(p2->f32_00a4) + x3 * fin(p3->f32_00a4);
    p1->f32_00a8 = x4 * fin(p2->f32_00a8) + x3 * fin(p3->f32_00a8);
    p1->f32_00ac = x4 * fin(p2->f32_00ac) + x3 * fin(p3->f32_00ac);
    p1->f32_00b0 = x4 * fin(p2->f32_00b0) + x3 * fin(p3->f32_00b0);
    p1->f32_00b4 = x4 * fin(p2->f32_00b4) + x3 * fin(p3->f32_00b4);
    p1->f32_00b8 = x4 * fin(p2->f32_00b8) + x3 * fin(p3->f32_00b8);
    p1->f32_00bc = x4 * fin(p2->f32_00bc) + x3 * fin(p3->f32_00bc);
    p1->f32_00c0 = x4 * fin(p2->f32_00c0) + x3 * fin(p3->f32_00c0);
    p1->f32_00c4 = x4 * fin(p2->f32_00c4) + x3 * fin(p3->f32_00c4);
    p1->f32_00c8 = x4 * fin(p2->f32_00c8) + x3 * fin(p3->f32_00c8);
    x29 = p2->f32_00cc;
    x30 = p3->f32_00cc;
    p1->f32_00cc = x4 * fin(x29) + x3 * fin(x30);
}

// gamecore_sub_0142A818 (0x142a818)
void gamecore_sub_0142A818(gptr<S8966> p1, gptr<S6521> p2, gptr<S6522> p3, gptr<S1105> p4, gptr<S6523> p5, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, xd{}, x29{}, x30{}, x31{};
    int32_t n4{}, n5{}, n6{};
    uint32_t nd{}, p6{}, n7{};
    x3 = fin(x2);
    x4 = fin(x1);
    p1->f32_0004 = x4 * fin(p2->f32_0004) + x3 * fin(p3->f32_0004);
    p1->f32_0008 = x4 * fin(p2->f32_0008) + x3 * fin(p3->f32_0008);
    p1->f32_000c = x4 * fin(p2->f32_000c) + x3 * fin(p3->f32_000c);
    x5 = fin(p2->f32_0010);
    if (0.0f < x5)
    {
        x6 = fin(p3->f32_0010);
        if (0.0f >= x6)
        {
            x7 = p2->f32_0014;
            goto L_142a8cc;
        }
        p1->f32_0010 = x4 * x5 + x3 * x6;
    }
    x7 = p2->f32_0014;
L_142a8cc:;
    x8 = fin(x7);
    if (0.0f >= x8)
        x9 = p2->f32_0018;
    else
    {
        x10 = fin(p3->f32_0014);
        if (0.0f >= x10)
            x9 = p2->f32_0018;
        else
        {
            p1->f32_0014 = x4 * x8 + x3 * x10;
            x9 = p2->f32_0018;
        }
    }
    x11 = fin(x9);
    if (0.0f >= x11)
        x12 = p2->f32_001c;
    else
    {
        x13 = fin(p3->f32_0018);
        if (0.0f >= x13)
            x12 = p2->f32_001c;
        else
        {
            p1->f32_0018 = x4 * x11 + x3 * x13;
            x12 = p2->f32_001c;
        }
    }
    p1->f32_001c = x4 * fin(x12) + x3 * fin(p3->f32_001c);
    p1->f32_0020 = x4 * fin(p2->f32_0020) + x3 * fin(p3->f32_0020);
    p1->f32_0024 = x4 * fin(p2->f32_0024) + x3 * fin(p3->f32_0024);
    p1->f32_0028 = x4 * fin(p2->f32_0028) + x3 * fin(p3->f32_0028);
    p1->f32_002c = x4 * fin(p2->f32_002c) + x3 * fin(p3->f32_002c);
    p1->f32_0030 = x4 * fin(p2->f32_0030) + x3 * fin(p3->f32_0030);
    p1->f32_0034 = x4 * fin(p2->f32_0034) + x3 * fin(p3->f32_0034);
    p1->f32_0038 = x4 * fin(p2->f32_0038) + x3 * fin(p3->f32_0038);
    p1->f32_003c = x4 * fin(p2->f32_003c) + x3 * fin(p3->f32_003c);
    p1->f32_0040 = x4 * fin(p2->f32_0040) + x3 * fin(p3->f32_0040);
    p1->f32_0044 = x4 * fin(p2->f32_0044) + x3 * fin(p3->f32_0044);
    p1->f32_0048 = x4 * fin(p2->f32_0048) + x3 * fin(p3->f32_0048);
    p1->f32_004c = x4 * fin(p2->f32_004c) + x3 * fin(p3->f32_004c);
    x14 = p3->f32_0050;
    x15 = fin(x14);
    x16 = p2->f32_0050;
    x17 = fin(x16);
    x18 = x15 - x17;
    if (x18 >= 0.0f)
    {
        if (x18 > 1.8e+02f)
            goto L_142aad0;
        x19 = x4 * x17;
    }
    else
    {
        if (-1.8e+02f > x18)
            goto L_142aad0;
        x19 = x4 * x17;
    }
    x20 = x19 + x3 * x15;
    goto L_142ab34;
L_142aad0:;
    if (x17 >= 0.0f)
    {
        if (x15 >= 0.0f)
        {
            x21 = x4 * x17;
            goto L_142ab0c;
        }
        x14 = x15 + 3.6e+02f;
    }
    else
        x16 = x17 + 3.6e+02f;
    x21 = x4 * fin(x16);
L_142ab0c:;
    x22 = x21 + x3 * fin(x14);
    if (1.8e+02f >= x22)
    {
        p1->f32_0050 = x22;
        goto L_142ab38;
    }
    x20 = x22 - 3.6e+02f;
L_142ab34:;
    p1->f32_0050 = x20;
L_142ab38:;
    p1->f32_0054 = x4 * fin(p2->f32_0054) + x3 * fin(p3->f32_0054);
    p1->f32_0058 = x4 * fin(p2->f32_0058) + x3 * fin(p3->f32_0058);
    p1->f32_005c = x4 * fin(p2->f32_005c) + x3 * fin(p3->f32_005c);
    p1->f32_0060 = x4 * fin(p2->f32_0060) + x3 * fin(p3->f32_0060);
    p1->f32_0064 = x4 * fin(p2->f32_0064) + x3 * fin(p3->f32_0064);
    p1->f32_0068 = x4 * fin(p2->f32_0068) + x3 * fin(p3->f32_0068);
    p1->f32_006c = x4 * fin(p2->f32_006c) + x3 * fin(p3->f32_006c);
    p1->f32_0070 = x4 * fin(p2->f32_0070) + x3 * fin(p3->f32_0070);
    p1->f32_0074 = x4 * fin(p2->f32_0074) + x3 * fin(p3->f32_0074);
    p1->f32_0078 = x4 * fin(p2->f32_0078) + x3 * fin(p3->f32_0078);
    p1->f32_007c = x4 * fin(p2->f32_007c) + x3 * fin(p3->f32_007c);
    p1->f32_0080 = x4 * fin(p2->f32_0080) + x3 * fin(p3->f32_0080);
    p1->f32_0084 = x4 * fin(p2->f32_0084) + x3 * fin(p3->f32_0084);
    p1->f32_0088 = x4 * fin(p2->f32_0088) + x3 * fin(p3->f32_0088);
    x23 = fin(p2->f32_008c);
    if (0.0f >= x23)
        x24 = p2->f32_0090;
    else
    {
        x25 = fin(p3->f32_008c);
        if (0.0f >= x25)
            x24 = p2->f32_0090;
        else if (x25 == 0.0009999999f)
            x24 = p2->f32_0090;
        else
        {
            p1->f32_008c = x4 * x23 + x3 * x25;
            x24 = p2->f32_0090;
        }
    }
    x26 = fin(x24);
    if (0.0f >= x26)
        x27 = p2->f32_0094;
    else
    {
        x28 = fin(p3->f32_0090);
        if (0.0f >= x28)
            x27 = p2->f32_0094;
        else if (x28 == 0.0009999999f)
            x27 = p2->f32_0094;
        else
        {
            p1->f32_0090 = x4 * x26 + x3 * x28;
            x27 = p2->f32_0094;
        }
    }
    p1->f32_0094 = x4 * fin(x27) + x3 * fin(p3->f32_0094);
    p1->f32_0098 = x4 * fin(p2->f32_0098) + x3 * fin(p3->f32_0098);
    p1->f32_009c = x4 * fin(p2->f32_009c) + x3 * fin(p3->f32_009c);
    p1->f32_00a0 = x4 * fin(p2->f32_00a0) + x3 * fin(p3->f32_00a0);
    n4 = p3->i32_00a4;
    if (n4 == 0)
        n5 = 0;
    else
    {
        if (n4 == 1)
        {
            n5 = 1;
            goto L_142add8;
        }
        if (p5->i32_1360 != 4)
        {
            n5 = 1;
            goto L_142add8;
        }
        tick(8);
        n6 = GAMEUTIL_get_boss_obj(p3, p4, p5, n1, n2, n3, fr, xd);
        if (n6 == 0)
            n5 = 0;
        else
        {
            p6 = slot::GetLayoutClass(n6, fr, xd, nd, 0x142adc0u);
            tick(8);
            n7 = lib::strcmp(at<int32_t>(p6 + 304), g::a_0146c6d8);
            n5 = (int32_t)(n7 != 0);
        }
    }
L_142add8:;
    x29 = fin(p2->f32_00a8);
    if (n5 != 1)
    {
        p1->f32_00a8 = x4 * x29 + x3 * fin(p4->f32_004c);
        p1->f32_00ac = x4 * fin(p2->f32_00ac) + x3 * fin(p4->f32_0050);
        p1->f32_00b0 = x4 * fin(p2->f32_00b0) + x3 * fin(p4->f32_0054);
        p1->f32_00b4 = x4 * fin(p2->f32_00b4) + x3 * fin(p4->f32_0058);
        p1->f32_00b8 = x4 * fin(p2->f32_00b8) + x3 * fin(p4->f32_005c);
        p1->f32_00bc = x4 * fin(p2->f32_00bc) + x3 * fin(p4->f32_0060);
        p1->f32_00c0 = x4 * fin(p2->f32_00c0) + x3 * fin(p4->f32_0150);
        p1->f32_00c4 = x4 * fin(p2->f32_00c4) + x3 * fin(p4->f32_0128);
        p1->f32_00c8 = x4 * fin(p2->f32_00c8) + x3 * fin(p4->f32_012c);
        p1->f32_00cc = x4 * fin(p2->f32_00cc) + x3 * fin(p4->f32_0130);
        p1->f32_00d0 = x4 * fin(p2->f32_00d0) + x3 * fin(p4->f32_0134);
        p1->f32_00d4 = x4 * fin(p2->f32_00d4) + x3 * fin(p4->f32_0138);
        p1->f32_00d8 = x4 * fin(p2->f32_00d8) + x3 * fin(p4->f32_013c);
        p1->f32_00dc = x4 * fin(p2->f32_00dc) + x3 * fin(p4->f32_0160);
        x30 = p2->f32_00e0;
        x31 = p4->f32_0164;
        p1->f32_00e0 = x4 * fin(x30) + x3 * fin(x31);
        return;
    }
    p1->f32_00a8 = x4 * x29 + x3 * fin(p3->f32_00a8);
    p1->f32_00ac = x4 * fin(p2->f32_00ac) + x3 * fin(p3->f32_00ac);
    p1->f32_00b0 = x4 * fin(p2->f32_00b0) + x3 * fin(p3->f32_00b0);
    p1->f32_00b4 = x4 * fin(p2->f32_00b4) + x3 * fin(p3->f32_00b4);
    p1->f32_00b8 = x4 * fin(p2->f32_00b8) + x3 * fin(p3->f32_00b8);
    p1->f32_00bc = x4 * fin(p2->f32_00bc) + x3 * fin(p3->f32_00bc);
    p1->f32_00c0 = x4 * fin(p2->f32_00c0) + x3 * fin(p3->f32_00c0);
    p1->f32_00c4 = x4 * fin(p2->f32_00c4) + x3 * fin(p3->f32_00c4);
    p1->f32_00c8 = x4 * fin(p2->f32_00c8) + x3 * fin(p3->f32_00c8);
    p1->f32_00cc = x4 * fin(p2->f32_00cc) + x3 * fin(p3->f32_00cc);
    p1->f32_00d0 = x4 * fin(p2->f32_00d0) + x3 * fin(p3->f32_00d0);
    p1->f32_00d4 = x4 * fin(p2->f32_00d4) + x3 * fin(p3->f32_00d4);
    p1->f32_00d8 = x4 * fin(p2->f32_00d8) + x3 * fin(p3->f32_00d8);
    p1->f32_00dc = x4 * fin(p2->f32_00dc) + x3 * fin(p3->f32_00dc);
    x30 = p2->f32_00e0;
    x31 = p3->f32_00e0;
    p1->f32_00e0 = x4 * fin(x30) + x3 * fin(x31);
}

// gamecore_sub_0142B0C0 (0x142b0c0)
void gamecore_sub_0142B0C0(gptr<S8967> p1, gptr<S6521> p2, gptr<S6522> p3, gptr<S1105> p4, gptr<S6523> p5, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, xd{}, x29{}, x30{}, x31{};
    int32_t n4{}, n5{}, n6{};
    uint32_t nd{}, p6{}, n7{};
    x3 = fin(x2);
    x4 = fin(x1);
    p1->f32_0004 = x4 * fin(p2->f32_0004) + x3 * fin(p3->f32_0004);
    p1->f32_0008 = x4 * fin(p2->f32_0008) + x3 * fin(p3->f32_0008);
    p1->f32_000c = x4 * fin(p2->f32_000c) + x3 * fin(p3->f32_000c);
    x5 = fin(p2->f32_0010);
    if (0.0f < x5)
    {
        x6 = fin(p3->f32_0010);
        if (0.0f >= x6)
        {
            x7 = p2->f32_0014;
            goto L_142b174;
        }
        p1->f32_0010 = x4 * x5 + x3 * x6;
    }
    x7 = p2->f32_0014;
L_142b174:;
    x8 = fin(x7);
    if (0.0f >= x8)
        x9 = p2->f32_0018;
    else
    {
        x10 = fin(p3->f32_0014);
        if (0.0f >= x10)
            x9 = p2->f32_0018;
        else
        {
            p1->f32_0014 = x4 * x8 + x3 * x10;
            x9 = p2->f32_0018;
        }
    }
    x11 = fin(x9);
    if (0.0f >= x11)
        x12 = p2->f32_001c;
    else
    {
        x13 = fin(p3->f32_0018);
        if (0.0f >= x13)
            x12 = p2->f32_001c;
        else
        {
            p1->f32_0018 = x4 * x11 + x3 * x13;
            x12 = p2->f32_001c;
        }
    }
    p1->f32_001c = x4 * fin(x12) + x3 * fin(p3->f32_001c);
    p1->f32_0020 = x4 * fin(p2->f32_0020) + x3 * fin(p3->f32_0020);
    p1->f32_0024 = x4 * fin(p2->f32_0024) + x3 * fin(p3->f32_0024);
    p1->f32_0028 = x4 * fin(p2->f32_0028) + x3 * fin(p3->f32_0028);
    p1->f32_002c = x4 * fin(p2->f32_002c) + x3 * fin(p3->f32_002c);
    p1->f32_0030 = x4 * fin(p2->f32_0030) + x3 * fin(p3->f32_0030);
    p1->f32_0034 = x4 * fin(p2->f32_0034) + x3 * fin(p3->f32_0034);
    p1->f32_0038 = x4 * fin(p2->f32_0038) + x3 * fin(p3->f32_0038);
    p1->f32_003c = x4 * fin(p2->f32_003c) + x3 * fin(p3->f32_003c);
    p1->f32_0040 = x4 * fin(p2->f32_0040) + x3 * fin(p3->f32_0040);
    p1->f32_0044 = x4 * fin(p2->f32_0044) + x3 * fin(p3->f32_0044);
    p1->f32_0048 = x4 * fin(p2->f32_0048) + x3 * fin(p3->f32_0048);
    p1->f32_004c = x4 * fin(p2->f32_004c) + x3 * fin(p3->f32_004c);
    x14 = p3->f32_0050;
    x15 = fin(x14);
    x16 = p2->f32_0050;
    x17 = fin(x16);
    x18 = x15 - x17;
    if (x18 >= 0.0f)
    {
        if (x18 > 1.8e+02f)
            goto L_142b378;
        x19 = x4 * x17;
    }
    else
    {
        if (-1.8e+02f > x18)
            goto L_142b378;
        x19 = x4 * x17;
    }
    x20 = x19 + x3 * x15;
    goto L_142b3dc;
L_142b378:;
    if (x17 >= 0.0f)
    {
        if (x15 >= 0.0f)
        {
            x21 = x4 * x17;
            goto L_142b3b4;
        }
        x14 = x15 + 3.6e+02f;
    }
    else
        x16 = x17 + 3.6e+02f;
    x21 = x4 * fin(x16);
L_142b3b4:;
    x22 = x21 + x3 * fin(x14);
    if (1.8e+02f >= x22)
    {
        p1->f32_0050 = x22;
        goto L_142b3e0;
    }
    x20 = x22 - 3.6e+02f;
L_142b3dc:;
    p1->f32_0050 = x20;
L_142b3e0:;
    p1->f32_0054 = x4 * fin(p2->f32_0054) + x3 * fin(p3->f32_0054);
    p1->f32_0058 = x4 * fin(p2->f32_0058) + x3 * fin(p3->f32_0058);
    p1->f32_005c = x4 * fin(p2->f32_005c) + x3 * fin(p3->f32_005c);
    p1->f32_0060 = x4 * fin(p2->f32_0060) + x3 * fin(p3->f32_0060);
    p1->f32_0064 = x4 * fin(p2->f32_0064) + x3 * fin(p3->f32_0064);
    p1->f32_0068 = x4 * fin(p2->f32_0068) + x3 * fin(p3->f32_0068);
    p1->f32_006c = x4 * fin(p2->f32_006c) + x3 * fin(p3->f32_006c);
    p1->f32_0070 = x4 * fin(p2->f32_0070) + x3 * fin(p3->f32_0070);
    p1->f32_0074 = x4 * fin(p2->f32_0074) + x3 * fin(p3->f32_0074);
    p1->f32_0078 = x4 * fin(p2->f32_0078) + x3 * fin(p3->f32_0078);
    p1->f32_007c = x4 * fin(p2->f32_007c) + x3 * fin(p3->f32_007c);
    p1->f32_0080 = x4 * fin(p2->f32_0080) + x3 * fin(p3->f32_0080);
    p1->f32_0084 = x4 * fin(p2->f32_0084) + x3 * fin(p3->f32_0084);
    p1->f32_0088 = x4 * fin(p2->f32_0088) + x3 * fin(p3->f32_0088);
    x23 = fin(p2->f32_008c);
    if (0.0f >= x23)
        x24 = p2->f32_0090;
    else
    {
        x25 = fin(p3->f32_008c);
        if (0.0f >= x25)
            x24 = p2->f32_0090;
        else if (x25 == 0.0009999999f)
            x24 = p2->f32_0090;
        else
        {
            p1->f32_008c = x4 * x23 + x3 * x25;
            x24 = p2->f32_0090;
        }
    }
    x26 = fin(x24);
    if (0.0f >= x26)
        x27 = p2->f32_0094;
    else
    {
        x28 = fin(p3->f32_0090);
        if (0.0f >= x28)
            x27 = p2->f32_0094;
        else if (x28 == 0.0009999999f)
            x27 = p2->f32_0094;
        else
        {
            p1->f32_0090 = x4 * x26 + x3 * x28;
            x27 = p2->f32_0094;
        }
    }
    p1->f32_0094 = x4 * fin(x27) + x3 * fin(p3->f32_0094);
    p1->f32_0098 = x4 * fin(p2->f32_0098) + x3 * fin(p3->f32_0098);
    p1->f32_009c = x4 * fin(p2->f32_009c) + x3 * fin(p3->f32_009c);
    p1->f32_00a0 = x4 * fin(p2->f32_00a0) + x3 * fin(p3->f32_00a0);
    n4 = p3->i32_00a4;
    if (n4 == 0)
        n5 = 0;
    else
    {
        if (n4 == 1)
        {
            n5 = 1;
            goto L_142b680;
        }
        if (p5->i32_1360 != 4)
        {
            n5 = 1;
            goto L_142b680;
        }
        tick(8);
        n6 = GAMEUTIL_get_boss_obj(p3, p4, p5, n1, n2, n3, fr, xd);
        if (n6 == 0)
            n5 = 0;
        else
        {
            p6 = slot::GetLayoutClass(n6, fr, xd, nd, 0x142b668u);
            tick(8);
            n7 = lib::strcmp(at<int32_t>(p6 + 304), g::a_0146c6d8);
            n5 = (int32_t)(n7 != 0);
        }
    }
L_142b680:;
    x29 = fin(p2->f32_00a8);
    if (n5 != 1)
    {
        p1->f32_00a8 = x4 * x29 + x3 * fin(p4->f32_004c);
        p1->f32_00ac = x4 * fin(p2->f32_00ac) + x3 * fin(p4->f32_0050);
        p1->f32_00b0 = x4 * fin(p2->f32_00b0) + x3 * fin(p4->f32_0054);
        p1->f32_00b4 = x4 * fin(p2->f32_00b4) + x3 * fin(p4->f32_0058);
        p1->f32_00b8 = x4 * fin(p2->f32_00b8) + x3 * fin(p4->f32_005c);
        p1->f32_00bc = x4 * fin(p2->f32_00bc) + x3 * fin(p4->f32_0060);
        p1->f32_00c0 = x4 * fin(p2->f32_00c0) + x3 * fin(p4->f32_0150);
        p1->f32_00c4 = x4 * fin(p2->f32_00c4) + x3 * fin(p4->f32_0128);
        p1->f32_00c8 = x4 * fin(p2->f32_00c8) + x3 * fin(p4->f32_012c);
        p1->f32_00cc = x4 * fin(p2->f32_00cc) + x3 * fin(p4->f32_0130);
        p1->f32_00d0 = x4 * fin(p2->f32_00d0) + x3 * fin(p4->f32_0134);
        p1->f32_00d4 = x4 * fin(p2->f32_00d4) + x3 * fin(p4->f32_0138);
        p1->f32_00d8 = x4 * fin(p2->f32_00d8) + x3 * fin(p4->f32_013c);
        p1->f32_00dc = x4 * fin(p2->f32_00dc) + x3 * fin(p4->f32_0160);
        x30 = p2->f32_00e0;
        x31 = p4->f32_0164;
        p1->f32_00e0 = x4 * fin(x30) + x3 * fin(x31);
        return;
    }
    p1->f32_00a8 = x4 * x29 + x3 * fin(p3->f32_00a8);
    p1->f32_00ac = x4 * fin(p2->f32_00ac) + x3 * fin(p3->f32_00ac);
    p1->f32_00b0 = x4 * fin(p2->f32_00b0) + x3 * fin(p3->f32_00b0);
    p1->f32_00b4 = x4 * fin(p2->f32_00b4) + x3 * fin(p3->f32_00b4);
    p1->f32_00b8 = x4 * fin(p2->f32_00b8) + x3 * fin(p3->f32_00b8);
    p1->f32_00bc = x4 * fin(p2->f32_00bc) + x3 * fin(p3->f32_00bc);
    p1->f32_00c0 = x4 * fin(p2->f32_00c0) + x3 * fin(p3->f32_00c0);
    p1->f32_00c4 = x4 * fin(p2->f32_00c4) + x3 * fin(p3->f32_00c4);
    p1->f32_00c8 = x4 * fin(p2->f32_00c8) + x3 * fin(p3->f32_00c8);
    p1->f32_00cc = x4 * fin(p2->f32_00cc) + x3 * fin(p3->f32_00cc);
    p1->f32_00d0 = x4 * fin(p2->f32_00d0) + x3 * fin(p3->f32_00d0);
    p1->f32_00d4 = x4 * fin(p2->f32_00d4) + x3 * fin(p3->f32_00d4);
    p1->f32_00d8 = x4 * fin(p2->f32_00d8) + x3 * fin(p3->f32_00d8);
    p1->f32_00dc = x4 * fin(p2->f32_00dc) + x3 * fin(p3->f32_00dc);
    x30 = p2->f32_00e0;
    x31 = p3->f32_00e0;
    p1->f32_00e0 = x4 * fin(x30) + x3 * fin(x31);
}

// gamecore_sub_0142B968 (0x142b968)
void gamecore_sub_0142B968(gptr<S8968> p1, gptr<S8969> p2, gptr<S8970> p3, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    p1->f32_0004 = x4 * fin(p2->f32_0004) + x3 * fin(p3->f32_0004);
    p1->f32_0008 = x4 * fin(p2->f32_0008) + x3 * fin(p3->f32_0008);
    p1->f32_000c = x4 * fin(p2->f32_000c) + x3 * fin(p3->f32_000c);
    p1->f32_0010 = x4 * fin(p2->f32_0010) + x3 * fin(p3->f32_0010);
    p1->f32_0014 = x4 * fin(p2->f32_0014) + x3 * fin(p3->f32_0014);
    p1->f32_0018 = x4 * fin(p2->f32_0018) + x3 * fin(p3->f32_0018);
    p1->f32_001c = x4 * fin(p2->f32_001c) + x3 * fin(p3->f32_001c);
    p1->f32_0020 = x4 * fin(p2->f32_0020) + x3 * fin(p3->f32_0020);
    p1->f32_0024 = x4 * fin(p2->f32_0024) + x3 * fin(p3->f32_0024);
    p1->f32_0028 = x4 * fin(p2->f32_0028) + x3 * fin(p3->f32_0028);
    p1->f32_002c = x4 * fin(p2->f32_002c) + x3 * fin(p3->f32_002c);
    p1->f32_0030 = x4 * fin(p2->f32_0030) + x3 * fin(p3->f32_0030);
    p1->f32_0034 = x4 * fin(p2->f32_0034) + x3 * fin(p3->f32_0034);
    p1->f32_0038 = x4 * fin(p2->f32_0038) + x3 * fin(p3->f32_0038);
    p1->f32_003c = x4 * fin(p2->f32_003c) + x3 * fin(p3->f32_003c);
    p1->f32_0040 = x4 * fin(p2->f32_0040) + x3 * fin(p3->f32_0040);
    p1->f32_0044 = x4 * fin(p2->f32_0044) + x3 * fin(p3->f32_0044);
    p1->f32_0048 = x4 * fin(p2->f32_0048) + x3 * fin(p3->f32_0048);
    p1->f32_004c = x4 * fin(p2->f32_004c) + x3 * fin(p3->f32_004c);
    p1->f32_0050 = x4 * fin(p2->f32_0050) + x3 * fin(p3->f32_0050);
    p1->f32_0054 = x4 * fin(p2->f32_0054) + x3 * fin(p3->f32_0054);
    p1->f32_0058 = x4 * fin(p2->f32_0058) + x3 * fin(p3->f32_0058);
    p1->f32_005c = x4 * fin(p2->f32_005c) + x3 * fin(p3->f32_005c);
    p1->f32_0060 = x4 * fin(p2->f32_0060) + x3 * fin(p3->f32_0060);
    p1->f32_0064 = x4 * fin(p2->f32_0064) + x3 * fin(p3->f32_0064);
    p1->f32_0068 = x4 * fin(p2->f32_0068) + x3 * fin(p3->f32_0068);
    p1->f32_006c = x4 * fin(p2->f32_006c) + x3 * fin(p3->f32_006c);
    p1->f32_0070 = x4 * fin(p2->f32_0070) + x3 * fin(p3->f32_0070);
    p1->f32_0074 = x4 * fin(p2->f32_0074) + x3 * fin(p3->f32_0074);
    p1->f32_0078 = x4 * fin(p2->f32_0078) + x3 * fin(p3->f32_0078);
    p1->f32_007c = x4 * fin(p2->f32_007c) + x3 * fin(p3->f32_007c);
    p1->f32_0080 = x4 * fin(p2->f32_0080) + x3 * fin(p3->f32_0080);
    p1->f32_0084 = x4 * fin(p2->f32_0084) + x3 * fin(p3->f32_0084);
    const float x5 = fin(p2->f32_0088);
    if (0.0f >= x5)
        return;
    const float x6 = fin(p3->f32_0088);
    if (0.0f >= x6 || x6 == 0.0009999999f)
        return;
    p1->f32_0088 = x4 * x5 + x3 * x6;
}

// get_game_camera_mode_local_parameter (0x142bcd8)
void get_game_camera_mode_local_parameter(gptr<S8868> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{};
    gptr<S1105> p3{};
    gptr<S8730> p4{};
    float x3{}, x2{}, x1{};
    gptr<S10046> p8{};
    gptr<S10023> p7{}, p5{};
    gptr<S10047> p6{};
    n1 = p2->p_1360;
    p3 = p2->p_1370;
    p1->f32_001c = 4.5f;
    p1->f32_0028 = 2.0f;
    p1->f32_0034 = 0.5f;
    p1->f32_0038 = 45.0f;
    p1->f32_003c = 1.0f;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    p1->i32_0010 = 0;
    p1->i32_0014 = 0;
    p1->i32_0018 = 0;
    p1->f32_0020 = 2.0f;
    p1->f32_0024 = 2.0f;
    p1->f32_002c = 0.5f;
    p1->f32_0030 = 0.5f;
    if (n1 == 1)
        p4 = p2->p_2c44;
    else
    {
        if (n1 == 2)
        {
            x3 = p2->p_2d20->f32_0004;
            goto L_142c020;
        }
        if (n1 == 3)
        {
            p8 = p2->p_2de0;
            p1->f32_0000 = p8->f32_0004;
            p1->f32_0004 = p8->f32_0094;
            p1->f32_0008 = p8->f32_0098;
            p1->f32_000c = p8->f32_009c;
            p1->f32_0010 = p8->f32_00a0;
            p1->f32_0014 = p8->f32_00a4;
            p1->f32_0018 = p8->f32_00a8;
            p1->f32_001c = p8->f32_00ac;
            p1->f32_0020 = p8->f32_00b0;
            p1->f32_0024 = p8->f32_00b4;
            p1->f32_0028 = p8->f32_00b8;
            p1->f32_002c = p8->f32_00bc;
            p1->f32_0030 = p8->f32_00c0;
            p1->f32_0034 = p8->f32_00c4;
            p1->f32_0038 = p8->f32_00c8;
            x2 = p8->f32_00cc;
            goto L_142c098;
        }
        if (n1 == 4)
        {
            p7 = p2->p_2ed0;
            p1->f32_0000 = p7->f32_0004;
            p1->f32_0004 = p7->f32_00a8;
            p1->f32_0008 = p7->f32_00ac;
            p1->f32_000c = p7->f32_00b0;
            p1->f32_0010 = p7->f32_00b4;
            p1->f32_0014 = p7->f32_00b8;
            p1->f32_0018 = p7->f32_00bc;
            p1->f32_001c = p7->f32_00c0;
            p1->f32_0020 = p7->f32_00c4;
            p1->f32_0024 = p7->f32_00c8;
            p1->f32_0028 = p7->f32_00cc;
            p1->f32_002c = p7->f32_00d0;
            p1->f32_0030 = p7->f32_00d4;
            p1->f32_0034 = p7->f32_00d8;
            p1->f32_0038 = p7->f32_00dc;
            x2 = p7->f32_00e0;
            goto L_142c098;
        }
        if (n1 == 5)
        {
            p6 = p2->p_2ff0;
            p1->f32_0000 = p6->f32_0004;
            p1->f32_0004 = p6->f32_00a8;
            p1->f32_0008 = p6->f32_00ac;
            p1->f32_000c = p6->f32_00b0;
            p1->f32_0010 = p6->f32_00b4;
            p1->f32_0014 = p6->f32_00b8;
            p1->f32_0018 = p6->f32_00bc;
            p1->f32_001c = p6->f32_00c0;
            p1->f32_0020 = p6->f32_00c4;
            p1->f32_0024 = p6->f32_00c8;
            p1->f32_0028 = p6->f32_00cc;
            p1->f32_002c = p6->f32_00d0;
            p1->f32_0030 = p6->f32_00d4;
            p1->f32_0034 = p6->f32_00d8;
            p1->f32_0038 = p6->f32_00dc;
            x2 = p6->f32_00e0;
            goto L_142c098;
        }
        if (n1 == 6)
        {
            p1->f32_0000 = p2->p_3120->f32_0004;
            p1->f32_0004 = p3->f32_004c;
            p1->f32_0008 = p3->f32_0050;
            p1->f32_000c = p3->f32_0054;
            p1->f32_0010 = p3->f32_0058;
            p1->f32_0014 = p3->f32_005c;
            p1->f32_0018 = p3->f32_0060;
            p1->f32_0038 = p3->f32_0160;
            p1->f32_003c = p3->f32_0164;
            tick(8);
            n2 = is_boss_interest_mode_game_camera(p2->i32_1364, p2, fr);
            if (n2 != 1)
            {
                x1 = p3->f32_0150;
                p1->f32_001c = x1;
                p1->f32_0020 = p3->f32_0128;
                p1->f32_0024 = p3->f32_012c;
                p1->f32_0028 = p3->f32_0130;
                p1->f32_002c = p3->f32_0134;
                p1->f32_0030 = p3->f32_0138;
                p1->f32_0034 = p3->f32_013c;
                return;
            }
            p5 = p2->p_2ed0;
            p1->f32_001c = p5->f32_00c0;
            p1->f32_0020 = p5->f32_00c4;
            p1->f32_0024 = p5->f32_00c8;
            p1->f32_0028 = p5->f32_00cc;
            p1->f32_002c = p5->f32_00d0;
            p1->f32_0030 = p5->f32_00d4;
            p1->f32_0034 = p5->f32_00d8;
            return;
        }
        p4 = p2->p_2c44;
    }
    x3 = p4->f32_000c;
L_142c020:;
    p1->f32_0000 = x3;
    p1->f32_0004 = p3->f32_004c;
    p1->f32_0008 = p3->f32_0050;
    p1->f32_000c = p3->f32_0054;
    p1->f32_0010 = p3->f32_0058;
    p1->f32_0014 = p3->f32_005c;
    p1->f32_0018 = p3->f32_0060;
    p1->f32_001c = p3->f32_0150;
    p1->f32_0020 = p3->f32_0128;
    p1->f32_0024 = p3->f32_012c;
    p1->f32_0028 = p3->f32_0130;
    p1->f32_002c = p3->f32_0134;
    p1->f32_0030 = p3->f32_0138;
    p1->f32_0034 = p3->f32_013c;
    p1->f32_0038 = p3->f32_0160;
    x2 = p3->f32_0164;
L_142c098:;
    p1->f32_003c = x2;
}

// gamecore_sub_0142C440 (0x142c440)
void gamecore_sub_0142C440(gptr<S8981> p1, gptr<S8982> p2, gptr<S8983> p3, float x1, float x2)
{
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{};
    x3 = fin(x2);
    x4 = fin(x1);
    x5 = p3->f32_00c8;
    x6 = fin(x5);
    x7 = p2->f32_00c8;
    x8 = fin(x7);
    x9 = x6 - x8;
    if (x9 >= 0.0f)
    {
        if (x9 > 1.8e+02f)
            goto L_142c4a8;
        x10 = x4 * x8;
    }
    else
    {
        if (-1.8e+02f > x9)
            goto L_142c4a8;
        x10 = x4 * x8;
    }
    x11 = x10 + x3 * x6;
    goto L_142c50c;
L_142c4a8:;
    if (x8 >= 0.0f)
    {
        if (x6 >= 0.0f)
        {
            x12 = x4 * x8;
            goto L_142c4e4;
        }
        x5 = x6 + 3.6e+02f;
    }
    else
        x7 = x8 + 3.6e+02f;
    x12 = x4 * fin(x7);
L_142c4e4:;
    x13 = x12 + x3 * fin(x5);
    if (1.8e+02f >= x13)
    {
        p1->f32_00c8 = x13;
        p1->f32_00cc = x4 * fin(p2->f32_00cc) + x3 * fin(p3->f32_00cc);
        return;
    }
    x11 = x13 - 3.6e+02f;
L_142c50c:;
    p1->f32_00c8 = x11;
    p1->f32_00cc = x4 * fin(p2->f32_00cc) + x3 * fin(p3->f32_00cc);
}

// gamecore_sub_0142C530 (0x142c530)
int32_t gamecore_sub_0142C530(gptr<S8984> p1, gptr<S8985> p2)
{
    if (p2 == 0)
        return 0;
    const int32_t n2 = p1->i32_00d8;
    if (n2 != p2->i32_00d8 || p1->i32_00f4 != p2->i32_00f4)
        return 0;
    if (n2 == 1)
        return 1;
    const int32_t n3 = p1->i32_00dc;
    if (n3 != p2->i32_00dc || (uint32_t)(n3 - 100) >= 3u)
        return 0;
    if (n2 == 0 || n2 == 4 || n2 == 5 || n2 == 6)
        return 1;
    return 0;
}

}

#ifndef NB_UNITTEST // the function table's entries
void change_to_player_camera_target_0x141cec0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141cec0u); e.si(2, nb::change_to_player_camera_target(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void check_free_cameraman_0x141d090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d090u); float r1; e.si(2, nb::check_free_cameraman(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_0141D0E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d0e0u); e.si(2, nb::gamecore_sub_0141D0E0(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0141D0E0_0x141d0e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141D0E0(m, c, r); }
void doit_debug_camera_0x141d4f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141d4f8u); nb::doit_debug_camera(e.i(4), e.i(29)); }
void gamecore_sub_0141DFD0_0x141dfd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141dfd0u); nb::gamecore_sub_0141DFD0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void gamecore_sub_0141E400_0x141e400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141e400u); e.si(2, nb::gamecore_sub_0141E400(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void check_and_boot_boss_subjective_camera_lws_animation_0x141e698(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141e698u); nb::check_and_boot_boss_subjective_camera_lws_animation(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29)); }
void lift_d1::constructor_game_camera(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141e9a8u); nb::constructor_game_camera(e.i(4), e.i(5), e.i(29)); }
void constructor_game_camera_0x141e9a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_game_camera(m, c, r); }
void lift_d1::gamecore_sub_0141ECF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ecf0u); e.si(2, nb::gamecore_sub_0141ECF0(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0141ECF0_0x141ecf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141ECF0(m, c, r); }
void gamecore_sub_0141F098_0x141f098(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141f098u); nb::gamecore_sub_0141F098(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void lift_d1::gamecore_sub_0141F568(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141f568u); e.si(2, nb::gamecore_sub_0141F568(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void gamecore_sub_0141F568_0x141f568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141F568(m, c, r); }
void lift_d1::gamecore_sub_0141F840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141f840u); e.si(2, nb::gamecore_sub_0141F840(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void gamecore_sub_0141F840_0x141f840(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141F840(m, c, r); }
void lift_d1::gamecore_sub_0141FB88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141fb88u); nb::gamecore_sub_0141FB88(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0141FB88_0x141fb88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141FB88(m, c, r); }
void lift_d1::gamecore_sub_0141FF70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ff70u); nb::gamecore_sub_0141FF70(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0141FF70_0x141ff70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141FF70(m, c, r); }
void lift_d1::gamecore_sub_01420238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1420238u); nb::gamecore_sub_01420238(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01420238_0x1420238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01420238(m, c, r); }
void lift_d1::gamecore_sub_01420418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1420418u); nb::gamecore_sub_01420418(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01420418_0x1420418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01420418(m, c, r); }
void lift_d1::gamecore_sub_01420818(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1420818u); nb::gamecore_sub_01420818(e.i(4), e.i(29)); }
void gamecore_sub_01420818_0x1420818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01420818(m, c, r); }
void lift_d1::gamecore_sub_01420930(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1420930u); e.sf(0, nb::gamecore_sub_01420930(e.i(4), e.i(29))); }
void gamecore_sub_01420930_0x1420930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01420930(m, c, r); }
void gamecore_sub_01420AD0_0x1420ad0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1420ad0u); nb::gamecore_sub_01420AD0(e.i(4), e.i(5)); }
void lift_d1::gamecore_sub_01420CF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1420cf0u); nb::gamecore_sub_01420CF0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01420CF0_0x1420cf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01420CF0(m, c, r); }
void lift_d1::gamecore_sub_01420EE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1420ee8u); nb::gamecore_sub_01420EE8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01420EE8_0x1420ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01420EE8(m, c, r); }
void lift_d1::gamecore_sub_01421588(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1421588u); nb::gamecore_sub_01421588(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01421588_0x1421588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01421588(m, c, r); }
void lift_d1::gamecore_sub_014225A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14225a8u); nb::gamecore_sub_014225A8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_014225A8_0x14225a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014225A8(m, c, r); }
void lift_d1::gamecore_sub_01422D38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1422d38u); nb::gamecore_sub_01422D38(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01422D38_0x1422d38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01422D38(m, c, r); }
void lift_d1::gamecore_sub_01422E90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1422e90u); nb::gamecore_sub_01422E90(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01422E90_0x1422e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01422E90(m, c, r); }
void lift_d1::gamecore_sub_01423410(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1423410u); nb::gamecore_sub_01423410(e.i(4)); }
void gamecore_sub_01423410_0x1423410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01423410(m, c, r); }
void lift_d1::gamecore_sub_014235D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14235d0u); nb::gamecore_sub_014235D0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_014235D0_0x14235d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014235D0(m, c, r); }
void lift_d1::gamecore_sub_01423730(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1423730u); nb::gamecore_sub_01423730(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01423730_0x1423730(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01423730(m, c, r); }
void lift_d1::gamecore_sub_014238D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14238d0u); nb::gamecore_sub_014238D0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_014238D0_0x14238d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014238D0(m, c, r); }
void gamecore_sub_01423AF8_0x1423af8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1423af8u); nb::gamecore_sub_01423AF8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::gamecore_sub_01424088(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1424088u); nb::gamecore_sub_01424088(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01424088_0x1424088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01424088(m, c, r); }
void lift_d1::gamecore_sub_01424338(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1424338u); nb::gamecore_sub_01424338(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_01424338_0x1424338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01424338(m, c, r); }
void gamecore_sub_014245B8_0x14245b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14245b8u); nb::gamecore_sub_014245B8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::gamecore_sub_014248F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14248f0u); nb::gamecore_sub_014248F0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_014248F0_0x14248f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014248F0(m, c, r); }
void flush_game_camera_0x1424d40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1424d40u); nb::flush_game_camera(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::get_cur_using_lws_anime_mode_base_class(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1424f38u); e.si(2, nb::get_cur_using_lws_anime_mode_base_class(e.i(4))); }
void get_cur_using_lws_anime_mode_base_class_0x1424f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_cur_using_lws_anime_mode_base_class(m, c, r); }
void lift_d1::get_snipe_position_decide_parameter_game_camera(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425130u); nb::get_snipe_position_decide_parameter_game_camera(e.i(4), e.i(5), e.i(6), e.i(29)); }
void get_snipe_position_decide_parameter_game_camera_0x1425130(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_snipe_position_decide_parameter_game_camera(m, c, r); }
void lift_d1::end_check_and_boot_boss_subjective_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14252a0u); e.sf(0, nb::end_check_and_boot_boss_subjective_camera_lws_animation(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void end_check_and_boot_boss_subjective_camera_lws_animation_0x14252a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::end_check_and_boot_boss_subjective_camera_lws_animation(m, c, r); }
void lift_d1::compel_end_lws_movie_mode_game_camera(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14252f0u); nb::compel_end_lws_movie_mode_game_camera(e.i(4), e.i(29)); }
void compel_end_lws_movie_mode_game_camera_0x14252f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::compel_end_lws_movie_mode_game_camera(m, c, r); }
void lift_d1::is_boss_interest_mode_game_camera(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14253e8u); e.si(2, nb::is_boss_interest_mode_game_camera(e.i(4), e.i(5), e.i(29))); }
void is_boss_interest_mode_game_camera_0x14253e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_boss_interest_mode_game_camera(m, c, r); }
void lift_d1::is_view_angle_exist_lws_anime_mode_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425548u); e.si(2, nb::is_view_angle_exist_lws_anime_mode_base(e.i(4))); }
void is_view_angle_exist_lws_anime_mode_base_0x1425548(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_view_angle_exist_lws_anime_mode_base(m, c, r); }
void lift_d1::get_view_angle_lws_anime_mode_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425568u); e.sf(0, nb::get_view_angle_lws_anime_mode_base(e.i(4))); }
void get_view_angle_lws_anime_mode_base_0x1425568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_view_angle_lws_anime_mode_base(m, c, r); }
void lift_d1::get_boss_subjective_camera_lws_animation_param(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425668u); float r1; e.si(2, nb::get_boss_subjective_camera_lws_animation_param(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void get_boss_subjective_camera_lws_animation_param_0x1425668(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_boss_subjective_camera_lws_animation_param(m, c, r); }
void lift_d1::getBossInterestKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14256a0u); e.si(2, nb::getBossInterestKey()); }
void getBossInterestKey_0x14256a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossInterestKey(m, c, r); }
void lift_d1::getInterestKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14256b0u); e.si(2, nb::getInterestKey()); }
void getInterestKey_0x14256b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getInterestKey(m, c, r); }
void lift_d1::getZoomKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14256c0u); e.si(2, nb::getZoomKey()); }
void getZoomKey_0x14256c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getZoomKey(m, c, r); }
void lift_d1::setBossInterestKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14256d0u); nb::setBossInterestKey(e.i(4)); }
void setBossInterestKey_0x14256d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setBossInterestKey(m, c, r); }
void lift_d1::setInterestKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14256e0u); nb::setInterestKey(e.i(4)); }
void setInterestKey_0x14256e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setInterestKey(m, c, r); }
void lift_d1::setZoomKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14256f0u); nb::setZoomKey(e.i(4)); }
void setZoomKey_0x14256f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setZoomKey(m, c, r); }
void lift_d1::gamecore_sub_01425700(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425700u); e.si(2, nb::gamecore_sub_01425700(e.i(4), e.i(5))); }
void gamecore_sub_01425700_0x1425700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425700(m, c, r); }
void a7ad::is_lws_fixed_point_mode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425728u); e.si(2, nb::is_lws_fixed_point_mode(e.i(4))); }
void is_lws_fixed_point_mode_0x1425728(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::is_lws_fixed_point_mode(m, c, r); }
void lift_d1::gamecore_sub_01425788(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425788u); e.si(2, nb::gamecore_sub_01425788(e.i(4))); }
void gamecore_sub_01425788_0x1425788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425788(m, c, r); }
void lift_d1::gamecore_sub_014257A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14257a8u); nb::gamecore_sub_014257A8(e.i(4)); }
void gamecore_sub_014257A8_0x14257a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014257A8(m, c, r); }
void lift_d1::gamecore_sub_014257B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14257b0u); nb::gamecore_sub_014257B0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_014257B0_0x14257b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014257B0(m, c, r); }
void lift_d1::gamecore_sub_01425808(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425808u); nb::gamecore_sub_01425808(e.i(4), e.i(29)); }
void gamecore_sub_01425808_0x1425808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425808(m, c, r); }
void lift_d1::gamecore_sub_01425880(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425880u); nb::gamecore_sub_01425880(e.i(4), e.i(29)); }
void gamecore_sub_01425880_0x1425880(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425880(m, c, r); }
void lift_d1::gamecore_sub_01425918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425918u); nb::gamecore_sub_01425918(e.i(4), e.i(29)); }
void gamecore_sub_01425918_0x1425918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425918(m, c, r); }
void lift_d1::gamecore_sub_014259B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14259b8u); nb::gamecore_sub_014259B8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_014259B8_0x14259b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014259B8(m, c, r); }
void lift_d1::gamecore_sub_01425A70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425a70u); nb::gamecore_sub_01425A70(e.i(4)); }
void gamecore_sub_01425A70_0x1425a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425A70(m, c, r); }
void lift_d1::gamecore_sub_01425A90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425a90u); nb::gamecore_sub_01425A90(e.i(4)); }
void gamecore_sub_01425A90_0x1425a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425A90(m, c, r); }
void lift_d1::gamecore_sub_01425AA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425aa8u); nb::gamecore_sub_01425AA8(e.i(4)); }
void gamecore_sub_01425AA8_0x1425aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425AA8(m, c, r); }
void lift_d1::gamecore_sub_01425AC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425ac0u); nb::gamecore_sub_01425AC0(e.i(4), e.i(5)); }
void gamecore_sub_01425AC0_0x1425ac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425AC0(m, c, r); }
void gamecore_sub_01425B00_0x1425b00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425b00u); nb::gamecore_sub_01425B00(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::gamecore_sub_01425B38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425b38u); e.si(2, nb::gamecore_sub_01425B38(e.i(4))); }
void gamecore_sub_01425B38_0x1425b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425B38(m, c, r); }
void lift_d1::gamecore_sub_01425B78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425b78u); nb::gamecore_sub_01425B78(e.i(4), e.i(5)); }
void gamecore_sub_01425B78_0x1425b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425B78(m, c, r); }
void lift_d1::gamecore_sub_01425BB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425bb8u); nb::gamecore_sub_01425BB8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01425BB8_0x1425bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425BB8(m, c, r); }
void lift_d1::gamecore_sub_01425C28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425c28u); nb::gamecore_sub_01425C28(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01425C28_0x1425c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425C28(m, c, r); }
void gamecore_sub_01425CB8_0x1425cb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425cb8u); nb::gamecore_sub_01425CB8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::gamecore_sub_01425CD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425cd0u); nb::gamecore_sub_01425CD0(e.i(2), e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01425CD0_0x1425cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425CD0(m, c, r); }
void lift_d1::gamecore_sub_01425D20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425d20u); e.si(2, nb::gamecore_sub_01425D20(e.i(4))); }
void gamecore_sub_01425D20_0x1425d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425D20(m, c, r); }
void lift_d1::gamecore_sub_01425D88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425d88u); nb::gamecore_sub_01425D88(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01425D88_0x1425d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425D88(m, c, r); }
void lift_d1::gamecore_sub_01425E70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425e70u); nb::gamecore_sub_01425E70(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01425E70_0x1425e70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425E70(m, c, r); }
void lift_d1::gamecore_sub_01425F78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425f78u); nb::gamecore_sub_01425F78(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01425F78_0x1425f78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425F78(m, c, r); }
void lift_d1::gamecore_sub_01425FE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425fe8u); nb::gamecore_sub_01425FE8(e.i(4), e.i(29)); }
void gamecore_sub_01425FE8_0x1425fe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425FE8(m, c, r); }
void lift_d1::gamecore_sub_01426258(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426258u); nb::gamecore_sub_01426258(e.i(5), e.i(29)); }
void gamecore_sub_01426258_0x1426258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426258(m, c, r); }
void lift_d1::gamecore_sub_014262A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14262a0u); nb::gamecore_sub_014262A0(e.i(5)); }
void gamecore_sub_014262A0_0x14262a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014262A0(m, c, r); }
void lift_d1::gamecore_sub_014262C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14262c0u); nb::gamecore_sub_014262C0(e.i(5), e.i(29)); }
void gamecore_sub_014262C0_0x14262c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014262C0(m, c, r); }
void gamecore_sub_01426370_0x1426370(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426370u); nb::gamecore_sub_01426370(e.i(4), e.i(5), e.i(29)); }
void lift_d1::gamecore_sub_01426418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426418u); nb::gamecore_sub_01426418(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01426418_0x1426418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426418(m, c, r); }
void lift_d1::gamecore_sub_014264C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14264c0u); nb::gamecore_sub_014264C0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_014264C0_0x14264c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014264C0(m, c, r); }
void lift_d1::gamecore_sub_01426570(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426570u); nb::gamecore_sub_01426570(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01426570_0x1426570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426570(m, c, r); }
void lift_d1::gamecore_sub_014265E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14265e0u); nb::gamecore_sub_014265E0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_014265E0_0x14265e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014265E0(m, c, r); }
void lift_d1::gamecore_sub_01426658(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426658u); nb::gamecore_sub_01426658(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01426658_0x1426658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426658(m, c, r); }
void lift_d1::gamecore_sub_014266F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14266f8u); nb::gamecore_sub_014266F8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_014266F8_0x14266f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014266F8(m, c, r); }
void lift_d1::gamecore_sub_01426810(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426810u); nb::gamecore_sub_01426810(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01426810_0x1426810(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426810(m, c, r); }
void gamecore_sub_01426918_0x1426918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426918u); nb::gamecore_sub_01426918(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::gamecore_sub_01426960(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426960u); nb::gamecore_sub_01426960(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01426960_0x1426960(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426960(m, c, r); }
void lift_d1::gamecore_sub_014269A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14269a8u); nb::gamecore_sub_014269A8(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_014269A8_0x14269a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014269A8(m, c, r); }
void lift_d1::gamecore_sub_014269D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14269d0u); nb::gamecore_sub_014269D0(e.i(4)); }
void gamecore_sub_014269D0_0x14269d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014269D0(m, c, r); }
void lift_d1::gamecore_sub_01426A08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426a08u); nb::gamecore_sub_01426A08(e.i(4), e.i(29)); }
void gamecore_sub_01426A08_0x1426a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426A08(m, c, r); }
void lift_d1::gamecore_sub_01426A30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426a30u); nb::gamecore_sub_01426A30(e.i(4), e.i(5)); }
void gamecore_sub_01426A30_0x1426a30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426A30(m, c, r); }
void lift_d1::gamecore_sub_01426B18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426b18u); e.sf(0, nb::gamecore_sub_01426B18(e.i(4))); }
void gamecore_sub_01426B18_0x1426b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426B18(m, c, r); }
void lift_d1::gamecore_sub_01426B20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426b20u); e.sf(0, nb::gamecore_sub_01426B20(e.i(4))); }
void gamecore_sub_01426B20_0x1426b20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426B20(m, c, r); }
void lift_d1::gamecore_sub_01426B28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426b28u); nb::gamecore_sub_01426B28(e.i(4), e.i(5)); }
void gamecore_sub_01426B28_0x1426b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426B28(m, c, r); }
void lift_d1::gamecore_sub_01426BE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426be0u); nb::gamecore_sub_01426BE0(e.i(4), e.i(5), e.i(6), e.f(12)); }
void gamecore_sub_01426BE0_0x1426be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426BE0(m, c, r); }
void lift_d1::gamecore_sub_01426C58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426c58u); e.si(2, nb::gamecore_sub_01426C58(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12))); }
void gamecore_sub_01426C58_0x1426c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426C58(m, c, r); }
void lift_d1::gamecore_sub_01426D00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426d00u); nb::gamecore_sub_01426D00(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void gamecore_sub_01426D00_0x1426d00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426D00(m, c, r); }
void lift_d1::gamecore_sub_01426E88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426e88u); nb::gamecore_sub_01426E88(e.i(4), e.i(5), e.i(6)); }
void gamecore_sub_01426E88_0x1426e88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426E88(m, c, r); }
void lift_d1::gamecore_sub_01426F40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1426f40u); nb::gamecore_sub_01426F40(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_01426F40_0x1426f40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01426F40(m, c, r); }
void lift_d1::gamecore_sub_01427028(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1427028u); nb::gamecore_sub_01427028(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01427028_0x1427028(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01427028(m, c, r); }
void lift_d1::gamecore_sub_01427118(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1427118u); e.si(2, nb::gamecore_sub_01427118(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_01427118_0x1427118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01427118(m, c, r); }
void lift_d1::gamecore_sub_01427160(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1427160u); nb::gamecore_sub_01427160(e.i(4)); }
void gamecore_sub_01427160_0x1427160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01427160(m, c, r); }
void lift_d1::gamecore_sub_014271D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14271d0u); e.si(2, nb::gamecore_sub_014271D0(e.i(4), e.i(29))); }
void gamecore_sub_014271D0_0x14271d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014271D0(m, c, r); }
void lift_d1::gamecore_sub_01427230(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1427230u); e.si(2, nb::gamecore_sub_01427230(e.i(4))); }
void gamecore_sub_01427230_0x1427230(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01427230(m, c, r); }
void lift_d1::gamecore_sub_01427270(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1427270u); nb::gamecore_sub_01427270(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01427270_0x1427270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01427270(m, c, r); }
void lift_d1::gamecore_sub_01427360(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1427360u); e.si(2, nb::gamecore_sub_01427360(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_01427360_0x1427360(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01427360(m, c, r); }
void lift_d1::gamecore_sub_01427408(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1427408u); e.si(2, nb::gamecore_sub_01427408(e.i(4))); }
void gamecore_sub_01427408_0x1427408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01427408(m, c, r); }
void lift_d1::get_best_mode_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1428520u); e.si(2, nb::get_best_mode_manager(e.i(4), e.i(5), e.i(6), e.i(29))); }
void get_best_mode_manager_0x1428520(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_best_mode_manager(m, c, r); }
void gamecore_sub_01428858_0x1428858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1428858u); nb::gamecore_sub_01428858(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(29)); }
void lift_d1::gamecore_sub_01428B30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1428b30u); nb::gamecore_sub_01428B30(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_01428B30_0x1428b30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01428B30(m, c, r); }
void lift_d1::gamecore_sub_01428CD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1428cd0u); nb::gamecore_sub_01428CD0(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13)); }
void gamecore_sub_01428CD0_0x1428cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01428CD0(m, c, r); }
void lift_d1::gamecore_sub_014296F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14296f8u); nb::gamecore_sub_014296F8(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13)); }
void gamecore_sub_014296F8_0x14296f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014296F8(m, c, r); }
void lift_d1::gamecore_sub_01429BC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1429bc0u); nb::gamecore_sub_01429BC0(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13)); }
void gamecore_sub_01429BC0_0x1429bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01429BC0(m, c, r); }
void lift_d1::gamecore_sub_01429FE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1429fe8u); nb::gamecore_sub_01429FE8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_01429FE8_0x1429fe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01429FE8(m, c, r); }
void lift_d1::gamecore_sub_0142A818(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142a818u); nb::gamecore_sub_0142A818(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_0142A818_0x142a818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142A818(m, c, r); }
void lift_d1::gamecore_sub_0142B0C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142b0c0u); nb::gamecore_sub_0142B0C0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_0142B0C0_0x142b0c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142B0C0(m, c, r); }
void lift_d1::gamecore_sub_0142B968(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142b968u); nb::gamecore_sub_0142B968(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13)); }
void gamecore_sub_0142B968_0x142b968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142B968(m, c, r); }
void lift_d1::get_game_camera_mode_local_parameter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142bcd8u); nb::get_game_camera_mode_local_parameter(e.i(4), e.i(5), e.i(29)); }
void get_game_camera_mode_local_parameter_0x142bcd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_game_camera_mode_local_parameter(m, c, r); }
void lift_d1::gamecore_sub_0142C440(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c440u); nb::gamecore_sub_0142C440(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13)); }
void gamecore_sub_0142C440_0x142c440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142C440(m, c, r); }
void lift_d1::gamecore_sub_0142C530(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c530u); e.si(2, nb::gamecore_sub_0142C530(e.i(4), e.i(5))); }
void gamecore_sub_0142C530_0x142c530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142C530(m, c, r); }
#endif
