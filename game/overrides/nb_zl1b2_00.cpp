// nb_zl1b2_00.cpp: round ZL1b (tools/nb_decomp.py --only, tools/zl1_integrate.py; docs/decomp_zl1b.md). Generated: do not edit.
#include "nb_zl1b2.h"
#include "nb_entry.h"

namespace nb
{
namespace zl1b2
{
// manager_sub_010E4590 (0x10e4590)
int32_t manager_sub_010E4590(int32_t n1, gptr<S4248> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 400;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    q128 q1{};
    uint64_t w1{}, w2{}, w3{};
    at<int32_t>(fr + 272) = n2;
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x10e45d8u);
    slot::charrootdyn_updateCharacterClassParentGeometry(p2, g::a_001e0fd0, p2 + 1744, fr, xd, nd, 0x10e45f4u);
    n3 = slot::ClipCollisionFinderWithKeep4D(fr, at<int32_t>(p2 + 312), at<int32_t>(p2 + 308), p2 + 3616, at<float>(p2 + 996), fr, xd, nd, 0x10e460cu);
    q1 = at<q128>(fr);
    if (n3 != 0)
        at<q128>(at<int32_t>(p2 + 308)) = q1;
    x1 = p1->f32_0004;
    x2 = p1->f32_0008;
    x3 = p1->f32_000c;
    p3 = p2 + 1744;
    x4 = at<float>(p3 + 8);
    p4 = fr;
    at<float>(p4) = vusub(fin(p1->f32_0000), fin(at<float>(p3)));
    at<float>(p4 + 4) = x1;
    at<float>(p4 + 8) = vusub(fin(x2), fin(x4));
    at<float>(p4 + 12) = x3;
    p5 = at<int32_t>(p2 + 316);
    vu.hset(2, q1.hi);
    p6 = slot::GetCharacterClass(n1, xd, nd, 0x10e4638u);
    slot::charrootdyn_getLimitMode(fr + 128, p6, xd, nd, 0x10e464cu);
    slot::GetGeometryPointerPosition(fr + 144, p6 + 192, fr, xd, nd, 0x10e4658u);
    tick(8);
    lib::memset(fr + 176, 0, 16);
    w1 = at<uint64_t>(fr + 184);
    at<float>(fr + 176) = at<float>(fr);
    at<uint64_t>(fr + 168) = w1;
    at<uint64_t>(fr + 160) = at<uint64_t>(fr + 176);
    x5 = fin(at<float>(fr + 160));
    x6 = fin(at<float>(fr + 164));
    x7 = fin(at<float>(fr + 168));
    x8 = fin(at<float>(fr + 172));
    x9 = vuadd(0.0f, 1.0f);
    x10 = vuadd(0.0f, 1.0f);
    x11 = vuadd(0.0f, 1.0f);
    x12 = fin(at<float>(p5 + 12));
    x13 = vumul(fin(at<float>(p5 + 4)), x11);
    x14 = vumul(fin(at<float>(p5 + 8)), x9);
    x15 = vumul(fin(at<float>(p5)), x10);
    x16 = vuadd(x13, vumul(0.0f, 0.0f));
    x17 = vuadd(x14, vumul(0.0f, 0.0f));
    x18 = vuadd(x15, vumul(0.0f, 0.0f));
    x19 = vuadd(x13, vumul(x16, x9));
    x20 = vuadd(x14, vumul(x17, x10));
    x21 = vuadd(x15, vumul(x18, x11));
    x22 = vumul(x16, x19);
    x23 = vumul(x17, x20);
    x24 = vumul(x18, x21);
    x25 = vumul(x17, x21);
    x26 = vumul(x18, x19);
    x27 = vumul(x16, x20);
    at<float>(fr + 176) = vuadd(vuadd(vuadd(vumul(vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9))), x5), vumul(vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f)), x6)), vumul(vusub(x25, vumul(x19, x12)), x7)), vumul(0.0f, x8));
    at<float>(fr + 180) = vuadd(vuadd(vuadd(vumul(vusub(x26, vumul(x20, x12)), x5), vumul(vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10))), x6)), vumul(vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f)), x7)), vumul(0.0f, x8));
    at<float>(fr + 184) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f)), x5), vumul(vusub(x27, vumul(x21, x12)), x6)), vumul(vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11))), x7)), vumul(0.0f, x8));
    at<float>(fr + 188) = vuadd(vuadd(vuadd(vumul(0.0f, x5), vumul(0.0f, x6)), vumul(0.0f, x7)), vumul(1.0f, x8));
    x28 = at<float>(fr + 148);
    x29 = at<float>(fr + 152);
    x30 = at<float>(fr + 156);
    x31 = at<float>(fr + 180);
    x32 = at<float>(fr + 184);
    at<float>(fr + 144) = vusub(fin(at<float>(fr + 144)), fin(at<float>(fr + 176)));
    at<float>(fr + 148) = vusub(fin(x28), fin(x31));
    at<float>(fr + 152) = vusub(fin(x29), fin(x32));
    at<float>(fr + 156) = x30;
    x33 = -at<float>(fr + 8);
    n4 = slot::charrootdyn_getCyclicCollisionDetectZY(fr + 48, fr + 144, p5, 4, p6 + 3616, x33, fr, x34, nd, 0x10e473cu);
    if (n4 == 0)
    {
        n5 = at<int32_t>(p6 + 292);
        if (n5 == 0)
        {
            r_f0 = x34;
            return n5;
        }
        n6 = slot::GetGeometryPointerSurfacePlane(p6 + 192, fr, xd, nd, 0x10e4858u);
        slot::charrootdyn_getCompleteFittingYQFromYDir(p5, n6, p5, fr, xd, nd, 0x10e4868u);
        n5 = slot::charrootdyn_parentpointxzfitstab(p6, at<int32_t>(p6 + 448), fr, fr, x34, nd, 0x10e4878u);
        r_f0 = x34;
        return n5;
    }
    n7 = at<int32_t>(p6 + 2700);
    if (n7 != 0)
    {
        n8 = slot::dyn(n7, n1, fr + 48, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10e4758u);
        w2 = vu.hget(2);
        if (n8 != 0)
            goto L_10e4828;
        n9 = at<int8_t>(p6 + 2704);
        x35 = fin(x33) * 0.5f;
        if (n9 - 1 == -1)
            n10 = 0;
        else
        {
            x36 = x35;
            n11 = n9 - 1;
            n10 = 0;
            for (;;)
            {
                tick(32);
                vu.hset(2, w2);
                n12 = slot::charrootdyn_getCyclicCollisionDetectZY(fr + 192, fr + 144, p5, 4, p6 + 3616, x35, fr, xd, nd, 0x10e47a8u);
                w3 = vu.hget(2);
                x36 *= 0.5f;
                if (n12 != 0)
                {
                    n13 = slot::dyn(n7, n1, fr + 192, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10e47c0u);
                    w3 = vu.hget(2);
                    if (n13 != 0)
                    {
                        slot::CopyGeometryPointer(fr + 48, fr + 192, xd, nd, 0x10e47d8u);
                        x35 += x36;
                        w2 = w3;
                        n10 = 1;
                        goto L_10e47e8;
                    }
                }
                x35 -= x36;
                w2 = w3;
L_10e47e8:;
                if (n11 - 1 == -1)
                    break;
                n11 -= 1;
            }
        }
        if (n10 != 0)
            goto L_10e4828;
        n14 = at<int32_t>(fr + 272);
        if (n14 != 0)
        {
            slot::CopyGeometryPointer(fr + 48, n14, xd, nd, 0x10e480cu);
            goto L_10e4828;
        }
        slot::CopyGeometryPointer(fr + 48, p6 + 192, xd, nd, 0x10e4824u);
    }
L_10e4828:;
    slot::ParentLayoutObj(n1, fr + 48, fr, xd, nd, 0x10e4830u);
    n5 = slot::charrootdyn_parentpointxzfitstab(p6, at<int32_t>(p6 + 448), fr, fr, x34, nd, 0x10e4840u);
    r_f0 = x34;
    return n5;
}

// manager_sub_010E9578 (0x10e9578)
void manager_sub_010E9578(gptr<S1105> p1, int32_t n1, gptr<S4287> p2, gptr<S4288> p3, gptr<S4289> p4, int32_t n2, gptr<S4291> p5, gptr<S3878> p6, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 368;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, xd{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    q128 q1{}, q2{};
    uint32_t nd{}, p7{}, p8{}, p9{};
    uint64_t w1{}, w2{}, w3{};
    x3 = fin(x1);
    n3 = at<int32_t>(sp);
    q1 = p4->q_0000;
    at<int32_t>(fr + 256) = n2;
    at<q128>(fr + 32) = q1;
    at<float>(fr + 44) = 1.0f;
    x4 = fin(at<float>(fr + 32));
    x5 = fin(at<float>(fr + 36));
    x6 = fin(at<float>(fr + 40));
    x7 = fin(at<float>(fr + 44));
    x8 = p3->f32_0004;
    x9 = p3->f32_0008;
    x10 = vuadd(0.0f, 1.0f);
    x11 = vuadd(0.0f, 1.0f);
    x12 = vuadd(0.0f, 1.0f);
    x13 = fin(at<float>(n1 + 12));
    x14 = vumul(fin(at<float>(n1 + 4)), x12);
    x15 = vumul(fin(at<float>(n1 + 8)), x10);
    x16 = vumul(fin(at<float>(n1)), x11);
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
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x10, vuadd(vumul(x24, x12), vumul(x23, x10))), x4), vumul(vuadd(vumul(vuadd(x27, vumul(x21, x13)), x12), vumul(0.0f, 0.0f)), x5)), vumul(vusub(x26, vumul(x20, x13)), x6)), vumul(fin(p3->f32_0000), x7));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x27, vumul(x21, x13)), x4), vumul(vusub(x11, vuadd(vumul(x25, x10), vumul(x24, x11))), x5)), vumul(vuadd(vumul(vuadd(x28, vumul(x22, x13)), x10), vumul(0.0f, 0.0f)), x6)), vumul(fin(x8), x7));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x26, vumul(x20, x13)), x11), vumul(0.0f, 0.0f)), x4), vumul(vusub(x28, vumul(x22, x13)), x5)), vumul(vusub(x12, vuadd(vumul(x23, x11), vumul(x25, x12))), x6)), vumul(fin(x9), x7));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x4), vumul(0.0f, x5)), vumul(0.0f, x6)), vumul(1.0f, x7));
    x29 = fin(at<float>(fr + 32));
    x30 = fin(at<float>(fr + 36));
    x31 = fin(at<float>(fr + 40));
    x32 = at<float>(fr + 44);
    x33 = fin(x32);
    x34 = vuadd(0.0f, 1.0f);
    x35 = vuadd(0.0f, 1.0f);
    x36 = vuadd(0.0f, 1.0f);
    x37 = fin(at<float>(n1 + 12));
    x38 = vumul(fin(at<float>(n1 + 4)), x36);
    x39 = vumul(fin(at<float>(n1 + 8)), x34);
    x40 = vumul(fin(at<float>(n1)), x35);
    x41 = vuadd(x38, vumul(0.0f, 0.0f));
    x42 = vuadd(x39, vumul(0.0f, 0.0f));
    x43 = vuadd(x40, vumul(0.0f, 0.0f));
    x44 = vuadd(x38, vumul(x41, x34));
    x45 = vuadd(x39, vumul(x42, x35));
    x46 = vuadd(x40, vumul(x43, x36));
    x47 = vumul(x41, x44);
    x48 = vumul(x42, x45);
    x49 = vumul(x43, x46);
    x50 = vumul(x42, x46);
    x51 = vumul(x43, x44);
    x52 = vumul(x41, x45);
    x53 = vuadd(vuadd(vuadd(vumul(vusub(x51, vumul(x45, x37)), x29), vumul(vusub(x35, vuadd(vumul(x49, x34), vumul(x48, x35))), x30)), vumul(vuadd(vumul(vuadd(x52, vumul(x46, x37)), x34), vumul(0.0f, 0.0f)), x31)), vumul(0.0f, x33));
    x54 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x50, vumul(x44, x37)), x35), vumul(0.0f, 0.0f)), x29), vumul(vusub(x52, vumul(x46, x37)), x30)), vumul(vusub(x36, vuadd(vumul(x47, x35), vumul(x49, x36))), x31)), vumul(0.0f, x33));
    x55 = vuadd(vuadd(vuadd(vumul(0.0f, x29), vumul(0.0f, x30)), vumul(0.0f, x31)), vumul(1.0f, x33));
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(vusub(x34, vuadd(vumul(x48, x36), vumul(x47, x34))), x29), vumul(vuadd(vumul(vuadd(x51, vumul(x45, x37)), x36), vumul(0.0f, 0.0f)), x30)), vumul(vusub(x50, vumul(x44, x37)), x31)), vumul(0.0f, x33));
    at<float>(fr + 52) = x53;
    at<float>(fr + 56) = x54;
    at<float>(fr + 60) = x55;
    x56 = p2->f32_0004;
    x57 = p2->f32_0008;
    x58 = p2->f32_000c;
    x59 = at<float>(fr + 52);
    x60 = at<float>(fr + 56);
    at<float>(fr) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 48)));
    at<float>(fr + 4) = vuadd(fin(x56), fin(x59));
    at<float>(fr + 8) = vuadd(fin(x57), fin(x60));
    at<float>(fr + 12) = x58;
    x61 = p4->f32_000c;
    vu.hset(2, q1.hi);
    vu.set(35, x32);
    vu.set(41, x53);
    vu.set(42, x54);
    vu.set(43, x55);
    vu.set(73, x8);
    vu.set(74, x9);
    vu.set(75, 1.0f);
    n4 = slot::ClipCollisionFinderWithKeep_VWallOnly(fr + 64, fr + 16, fr, n3, x61, fr, xd, nd, 0x10e9720u);
    x62 = vu.get(31);
    x63 = vu.get(39);
    w1 = vu.hget(2);
    w2 = vu.hget(8);
    if (n4 == 0)
    {
        q2 = p2->q_0000;
        p1->q_0000 = q2;
        n5 = at<int32_t>(sp + 16);
        w1 = q2.hi;
    }
    else
    {
        x64 = at<float>(fr + 68);
        x65 = at<float>(fr + 72);
        x66 = at<float>(fr + 76);
        x67 = at<float>(fr + 52);
        x68 = at<float>(fr + 56);
        p1->f32_0000 = vusub(fin(at<float>(fr + 64)), fin(at<float>(fr + 48)));
        p1->f32_0004 = vusub(fin(x64), fin(x67));
        p1->f32_0008 = vusub(fin(x65), fin(x68));
        p1->f32_000c = x66;
        n5 = at<int32_t>(sp + 16);
    }
    if (n5 != 0)
    {
        x69 = fin(at<float>(n1));
        x70 = fin(at<float>(n1 + 4));
        x71 = fin(at<float>(n1 + 8));
        x72 = fin(at<float>(n1 + 12));
        x73 = vumul(x69, x72);
        x74 = vuadd(1.0f, 1.0f);
        at<float>(fr + 192) = vumul(vuadd(vumul(x70, x69), vumul(x72, x71)), x74);
        at<float>(fr + 196) = vuadd(vumul(vusub(vusub(0.0f, vumul(x69, x69)), vumul(x71, x71)), x74), 1.0f);
        at<float>(fr + 200) = vumul(vusub(vuadd(0.0f, vumul(x71, x70)), x73), x74);
        at<float>(fr + 204) = vusub(1.0f, 1.0f);
        x75 = at<float>(fr + 196);
        x76 = at<float>(fr + 200);
        x77 = at<float>(fr + 204);
        at<float>(fr + 192) = vumul(fin(at<float>(fr + 192)), x3);
        at<float>(fr + 196) = vumul(fin(x75), x3);
        at<float>(fr + 200) = vumul(fin(x76), x3);
        at<float>(fr + 204) = x77;
        x78 = p1->f32_0004;
        x79 = p1->f32_0008;
        x80 = p1->f32_000c;
        x81 = at<float>(fr + 196);
        x82 = at<float>(fr + 200);
        at<float>(fr + 208) = vusub(fin(p1->f32_0000), fin(at<float>(fr + 192)));
        at<float>(fr + 212) = vusub(fin(x78), fin(x81));
        at<float>(fr + 216) = vusub(fin(x79), fin(x82));
        at<float>(fr + 220) = x80;
        x83 = at<float>(fr + 40);
        n6 = at<int32_t>(sp + 8);
        vu.hset(2, w1);
        vu.set(31, x73);
        n7 = slot::charrootdyn_getCyclicCollisionDetectZY(fr + 112, fr + 208, n1, 4, n6, x83, fr, xd, nd, 0x10e97d0u);
        x62 = vu.get(31);
        x63 = vu.get(39);
        w1 = vu.hget(2);
        w2 = vu.hget(8);
        n8 = at<int32_t>(sp + 16);
        if (n7 == 0)
            n9 = 0;
        else
        {
            n10 = slot::dyn(n8, fr + 112, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10e97e0u);
            w1 = vu.hget(2);
            w2 = vu.hget(8);
            x62 = vu.get(31);
            x63 = vu.get(39);
            if (n10 == 0)
                n9 = 0;
            else
            {
                slot::UnlinkSecureParentInfo(p6, fr, xd, nd, 0x10e97f0u);
                slot::LinkSecureParentInfoByGP(p6, fr + 112, fr, xd, nd, 0x10e97fcu);
                n9 = 1;
            }
        }
        if (n9 != 0)
        {
            n11 = at<int32_t>(fr + 256);
            goto L_10e9988;
        }
        if (p6->i32_004c != 0)
        {
            x84 = p4->f32_0008;
            at<float>(fr + 36) = x1;
            at<float>(fr + 44) = 0.0f;
            at<float>(fr + 32) = 0.0f;
            at<float>(fr + 40) = -x84;
            p7 = fr + 32;
            x85 = fin(at<float>(p7));
            x86 = fin(at<float>(p7 + 4));
            x87 = fin(at<float>(p7 + 8));
            x88 = fin(at<float>(p7 + 12));
            x89 = vuadd(0.0f, 1.0f);
            x90 = vuadd(0.0f, 1.0f);
            x91 = vuadd(0.0f, 1.0f);
            x92 = fin(at<float>(n1 + 12));
            x93 = vumul(fin(at<float>(n1 + 4)), x91);
            x94 = vumul(fin(at<float>(n1 + 8)), x89);
            x95 = vumul(fin(at<float>(n1)), x90);
            x96 = vuadd(x93, vumul(0.0f, 0.0f));
            x97 = vuadd(x94, vumul(0.0f, 0.0f));
            x98 = vuadd(x95, vumul(0.0f, 0.0f));
            x99 = vuadd(x93, vumul(x96, x89));
            x100 = vuadd(x94, vumul(x97, x90));
            x101 = vuadd(x95, vumul(x98, x91));
            x102 = vumul(x96, x99);
            x103 = vumul(x97, x100);
            x104 = vumul(x98, x101);
            x105 = vumul(x97, x101);
            x106 = vumul(x98, x99);
            x107 = vumul(x96, x100);
            p8 = fr + 48;
            at<float>(p8) = vuadd(vuadd(vuadd(vumul(vusub(x89, vuadd(vumul(x103, x91), vumul(x102, x89))), x85), vumul(vuadd(vumul(vuadd(x106, vumul(x100, x92)), x91), vumul(0.0f, 0.0f)), x86)), vumul(vusub(x105, vumul(x99, x92)), x87)), vumul(0.0f, x88));
            at<float>(p8 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x106, vumul(x100, x92)), x85), vumul(vusub(x90, vuadd(vumul(x104, x89), vumul(x103, x90))), x86)), vumul(vuadd(vumul(vuadd(x107, vumul(x101, x92)), x89), vumul(0.0f, 0.0f)), x87)), vumul(0.0f, x88));
            at<float>(p8 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x105, vumul(x99, x92)), x90), vumul(0.0f, 0.0f)), x85), vumul(vusub(x107, vumul(x101, x92)), x86)), vumul(vusub(x91, vuadd(vumul(x102, x90), vumul(x104, x91))), x87)), vumul(0.0f, x88));
            at<float>(p8 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x85), vumul(0.0f, x86)), vumul(0.0f, x87)), vumul(1.0f, x88));
            slot::GetGeometryPointerPosition(fr + 224, p6, fr, xd, nd, 0x10e98b4u);
            x63 = vu.get(39);
            w2 = vu.hget(8);
            x108 = at<float>(fr + 228);
            x109 = at<float>(fr + 232);
            x110 = at<float>(fr + 236);
            x111 = at<float>(fr + 52);
            x112 = at<float>(fr + 56);
            at<float>(fr + 224) = vuadd(fin(at<float>(fr + 224)), fin(at<float>(fr + 48)));
            at<float>(fr + 228) = vuadd(fin(x108), fin(x111));
            at<float>(fr + 232) = vuadd(fin(x109), fin(x112));
            at<float>(fr + 236) = x110;
            x113 = fin(at<float>(n1));
            x114 = fin(at<float>(n1 + 4));
            x115 = fin(at<float>(n1 + 8));
            x116 = fin(at<float>(n1 + 12));
            x117 = vuadd(1.0f, 1.0f);
            at<float>(fr + 240) = vuadd(vumul(vusub(vusub(0.0f, vumul(x114, x114)), vumul(x115, x115)), x117), 1.0f);
            at<float>(fr + 244) = vumul(vuadd(0.0f, vusub(vumul(x114, x113), vumul(x116, x115))), x117);
            at<float>(fr + 248) = vumul(vuadd(vumul(x113, x115), vumul(x114, x116)), x117);
            at<float>(fr + 252) = vusub(1.0f, 1.0f);
            slot::CompletePlaneD(fr + 240, fr + 224, xd, nd, 0x10e991cu);
            slot::GetPlaneFittingPoint(p1, fr + 240, p1, fr, xd, nd, 0x10e992cu);
            x118 = fin(at<float>(n1));
            x119 = fin(at<float>(n1 + 4));
            x120 = fin(at<float>(n1 + 8));
            x121 = fin(at<float>(n1 + 12));
            x62 = vumul(x118, x121);
            x122 = vuadd(1.0f, 1.0f);
            at<float>(fr + 240) = vumul(vusub(vumul(x120, x118), vumul(x121, x119)), x122);
            at<float>(fr + 244) = vumul(vuadd(vumul(x120, x119), x62), x122);
            at<float>(fr + 248) = vuadd(vumul(vusub(vusub(0.0f, vumul(x118, x118)), vumul(x119, x119)), x122), 1.0f);
            at<float>(fr + 252) = vusub(1.0f, 1.0f);
            slot::CompletePlaneD(fr + 240, fr + 224, xd, nd, 0x10e9974u);
            slot::GetPlaneFittingPoint(p1, fr + 240, p1, fr, xd, nd, 0x10e9984u);
            w1 = vu.hget(2);
        }
    }
    n11 = at<int32_t>(fr + 256);
L_10e9988:;
    x123 = fin(at<float>(n11));
    if (x123 < 1.0f)
    {
        x124 = x123 + fin(x2);
        p9 = at<int32_t>(fr + 256);
        if (x124 > 1.0f)
            at<float>(p9) = 1.0f;
        else
            at<float>(n11) = x124;
        x125 = p5->f32_001c;
        x126 = p5->f32_0024;
        x127 = p5->f32_0020;
        at<float>(fr + 240) = p5->f32_0018;
        at<float>(fr + 244) = x125;
        at<float>(fr + 248) = x127;
        at<float>(fr + 252) = x126;
        w3 = at<uint64_t>(fr + 248);
        at<uint64_t>(fr + 224) = at<uint64_t>(fr + 240);
        at<uint64_t>(fr + 232) = w3;
        x128 = fin(at<float>(at<int32_t>(fr + 256)));
        x129 = at<float>(fr + 228);
        x130 = at<float>(fr + 232);
        x131 = p4->f32_0004;
        x132 = p4->f32_0008;
        x133 = vusub(1.0f, x128);
        x63 = vuadd(vumul(fin(at<float>(fr + 236)), x128), vumul(fin(p4->f32_000c), x133));
        p4->f32_0000 = vuadd(vumul(fin(at<float>(fr + 224)), x128), vumul(fin(p4->f32_0000), x133));
        p4->f32_0004 = vuadd(vumul(fin(x129), x128), vumul(fin(x131), x133));
        p4->f32_0008 = vuadd(vumul(fin(x130), x128), vumul(fin(x132), x133));
        p4->f32_000c = x63;
        x62 = asfloat((uint32_t)(w2 >> 32));
    }
    vu.set(31, x62);
    vu.set(39, x63);
    vu.hset(2, w1);
}

// manager_sub_010EA718 (0x10ea718)
int32_t manager_sub_010EA718(int32_t n1, int32_t n2, gptr<S4293> p1, int32_t n3, int32_t n4, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 784;
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x25{}, x29{}, x27{}, x26{}, x24{}, x28{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x208{}, x204{}, x202{}, x206{}, x205{}, x203{}, x207{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{}, x217{}, x218{}, x219{}, x220{}, x221{}, x222{}, x223{}, x224{}, x225{}, x226{}, x227{}, x228{}, x229{}, x230{}, x231{}, x232{}, x233{}, x234{}, x235{}, x236{}, x237{}, x238{}, x239{}, x240{}, x241{}, x242{}, x243{}, x244{}, x245{}, x246{}, x247{}, x248{}, x249{}, x250{}, x251{}, x252{}, x253{}, x254{}, x255{}, x256{}, x257{}, x258{}, x259{}, x260{}, x261{}, x262{}, x263{}, x264{}, x265{}, x266{}, x267{}, x268{}, x269{}, x270{}, x271{}, x272{}, x273{}, x274{};
    uint32_t nd{}, p2{}, p3{}, n6{}, p4{}, p5{}, p6{}, n12{}, p7{}, n24{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, n46{}, p23{}, p24{}, n50{}, p25{};
    int32_t n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n19{}, n20{}, n21{}, n22{}, n17{}, n14{}, n16{}, n13{}, n18{}, n15{}, n23{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n47{}, n48{}, n49{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n58{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    x4 = fin(x2);
    at<int32_t>(fr + 600) = n3;
    at<int32_t>(fr + 592) = n1;
    at<int32_t>(fr + 596) = n2;
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x10ea77cu);
    p3 = at<int32_t>(p2 + 448);
    n5 = at<int32_t>(p2 + 308);
    at<int32_t>(fr + 604) = p2 + 1744;
    n6 = at<int32_t>(p3 + 12);
    n7 = at<int32_t>(p2 + 316);
    at<int32_t>(fr + 612) = p2 + 192;
    at<int32_t>(fr + 608) = p2 + 3616;
    n8 = n6 & 0x3ffffu;
    n9 = at<int32_t>(p2 + 312);
    at<int32_t>(fr + 620) = p2 + 1216;
    at<int32_t>(fr + 616) = n9;
    x5 = at<float>(p2 + 3636);
    at<int32_t>(fr + 624) = at<int32_t>(p2 + 3648);
    x6 = at<float>(p2 + 1036);
    p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 12 - n8));
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    tick(8);
    lib::memset(fr + 48, 0, 16);
    n10 = at<int32_t>(fr + 604);
    w1 = at<uint64_t>(fr + 56);
    at<float>(fr + 52) = at<float>(at<int32_t>(fr + 596) + 4);
    at<int32_t>(fr + 628) = p2 + 2864;
    w2 = at<uint64_t>(fr + 48);
    at<uint64_t>(fr + 40) = w1;
    at<uint64_t>(fr + 32) = w2;
    slot::charrootdyn_getInterpVector(n10, fr + 32, n10, x1, xd, nd, 0x10ea878u);
    n11 = at<int32_t>(fr + 628);
    slot::charrootdyn_getInterpVector(n11, g::a_001e0f90, n11, x1, xd, nd, 0x10ea88cu);
    slot::charrootdyn_getInterpVector(p2 + 1760, g::a_001e0f90, p2 + 1760, x1, xd, nd, 0x10ea8a0u);
    w3 = vu.hget(2);
    p6 = at<int32_t>(fr + 604);
    if (at<int32_t>(p2 + 292) != 0)
    {
        x7 = at<float>(p6 + 4);
        at<int32_t>(fr + 632) = 0;
        if (0.01f > fin(x7))
            x7 = 0.01f;
        tick(8);
        lib::memset(fr + 48, 0, 16);
        at<float>(fr + 52) = x7;
        tick(8);
        lib::memset(fr + 80, 0, 16);
        x8 = at<float>(p2 + 984);
        x9 = at<float>(fr + 52);
        at<uint64_t>(fr + 72) = at<uint64_t>(fr + 88);
        at<float>(fr + 84) = -(fin(x8) + fin(x9));
        at<uint64_t>(fr + 64) = at<uint64_t>(fr + 80);
        slot::charrootdyn_updateCharacterClassParentGeometry(p2, g::a_001e0fd0, g::a_001e0fd0, fr, xd, nd, 0x10ea934u);
        x10 = at<float>(n7);
        x11 = fin(x10);
        x12 = at<float>(n7 + 4);
        x13 = fin(x12);
        x14 = at<float>(n7 + 8);
        x15 = fin(x14);
        x16 = at<float>(n7 + 12);
        x17 = fin(x16);
        x18 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x11, x11), vumul(x13, x13)), vumul(x15, x15)), vumul(x17, x17)));
        x19 = vumul(x11, x18);
        x20 = vumul(x13, x18);
        x21 = vumul(x15, x18);
        x22 = vumul(x17, x18);
        at<float>(n7) = x19;
        at<float>(n7 + 4) = x20;
        at<float>(n7 + 8) = x21;
        at<float>(n7 + 12) = x22;
        slot::charrootdyn_getLimitMode(fr + 96, p2, xd, nd, 0x10ea964u);
        if (p5 != 0)
        {
            n12 = at<int32_t>(p5);
            if ((n12 & 1) != 0)
            {
                tick(8);
                z2c::charrootdyn_getForceNoLimitMode(fr + 96);
                n12 = at<int32_t>(p5);
            }
            if ((n12 >> 1 & 1) != 0)
            {
                tick(8);
                z2c::charrootdyn_getNoLimitMode(fr + 96, p2);
                n12 = at<int32_t>(p5);
            }
            if ((n12 >> 2 & 1) != 0)
            {
                n19 = at<int32_t>(p2 + 3120);
                if (n19 == 0)
                    goto L_10ea9f0;
                n20 = at<int32_t>(fr + 612);
                if (at<int32_t>(p2 + 292) == 0)
                    goto L_10ea9f4;
                n21 = at<int32_t>(fr + 612);
                vu.set(132, x18);
                vu.set(56, x10);
                vu.set(57, x12);
                vu.set(58, x14);
                vu.set(59, x16);
                vu.set(60, x19);
                vu.set(61, x20);
                vu.set(62, x21);
                vu.set(63, x22);
                n22 = slot::dyn(n19, n21, n13, n20, n14, n15, n16, n17, n18, x6, x23, x24, x25, x26, x27, x28, x29, fr, xd, 0x10ea9d4u);
                if (n22 == 0)
                {
                    tick(8);
                    z2c::charrootdyn_getForceNoLimitMode(fr + 96);
                }
            }
        }
L_10ea9f0:;
        n20 = at<int32_t>(fr + 612);
L_10ea9f4:;
        slot::charrootdyn_getCompleteFittingPlaneFromStabGPWithSlopeLimit(fr + 112, fr + 80, n20, at<int32_t>(fr + 608), p2 + 1136, fr + 96, x6, x6, fr, xd, nd, 0x10eaa14u);
        q1 = at<q128>(n7);
        at<q128>(fr + 128) = q1;
        vu.hset(3, q1.hi);
        slot::charrootdyn_getCompleteFittingYQFromYDir(n7, fr + 112, n7, fr, xd, nd, 0x10eaa2cu);
        x30 = at<float>(fr + 132);
        x31 = at<float>(fr + 136);
        x32 = at<float>(fr + 140);
        x33 = vusub(0.0f, 1.0f);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x33);
        at<float>(fr + 132) = vumul(fin(x30), x33);
        at<float>(fr + 136) = vumul(fin(x31), x33);
        at<float>(fr + 140) = x32;
        x34 = fin(at<float>(fr + 128));
        x35 = fin(at<float>(fr + 132));
        x36 = fin(at<float>(fr + 136));
        x37 = fin(at<float>(fr + 140));
        x38 = fin(at<float>(n7));
        x39 = fin(at<float>(n7 + 4));
        x40 = fin(at<float>(n7 + 8));
        x41 = fin(at<float>(n7 + 12));
        at<float>(fr + 128) = vuadd(vuadd(vumul(x38, x37), vumul(x34, x41)), vusub(vumul(x39, x36), vumul(x35, x40)));
        at<float>(fr + 132) = vuadd(vuadd(vumul(x39, x37), vumul(x35, x41)), vusub(vumul(x40, x34), vumul(x36, x38)));
        at<float>(fr + 136) = vuadd(vuadd(vumul(x40, x37), vumul(x36, x41)), vusub(vumul(x38, x35), vumul(x34, x39)));
        at<float>(fr + 140) = vusub(vumul(x37, x41), vuadd(vuadd(vumul(x34, x38), vumul(x35, x39)), vumul(x36, x40)));
        x42 = at<float>(fr + 132);
        x43 = at<float>(fr + 136);
        x44 = at<float>(fr + 140);
        x45 = vusub(0.0f, 1.0f);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x45);
        at<float>(fr + 132) = vumul(fin(x42), x45);
        at<float>(fr + 136) = vumul(fin(x43), x45);
        at<float>(fr + 140) = x44;
        p7 = at<int32_t>(fr + 604);
        x46 = fin(at<float>(p7));
        x47 = fin(at<float>(p7 + 4));
        x48 = fin(at<float>(p7 + 8));
        x49 = fin(at<float>(p7 + 12));
        x50 = vuadd(0.0f, 1.0f);
        x51 = vuadd(0.0f, 1.0f);
        x52 = vuadd(0.0f, 1.0f);
        x53 = fin(at<float>(fr + 140));
        x54 = vumul(fin(at<float>(fr + 132)), x52);
        x55 = vumul(fin(at<float>(fr + 136)), x50);
        x56 = vumul(fin(at<float>(fr + 128)), x51);
        x57 = vuadd(x54, vumul(0.0f, 0.0f));
        x58 = vuadd(x55, vumul(0.0f, 0.0f));
        x59 = vuadd(x56, vumul(0.0f, 0.0f));
        x60 = vuadd(x54, vumul(x57, x50));
        x61 = vuadd(x55, vumul(x58, x51));
        x62 = vuadd(x56, vumul(x59, x52));
        x63 = vumul(x57, x60);
        x64 = vumul(x58, x61);
        x65 = vumul(x59, x62);
        x66 = vumul(x58, x62);
        x67 = vumul(x59, x60);
        x68 = vumul(x57, x61);
        at<float>(p7) = vuadd(vuadd(vuadd(vumul(vusub(x50, vuadd(vumul(x64, x52), vumul(x63, x50))), x46), vumul(vuadd(vumul(vuadd(x67, vumul(x61, x53)), x52), vumul(0.0f, 0.0f)), x47)), vumul(vusub(x66, vumul(x60, x53)), x48)), vumul(0.0f, x49));
        at<float>(p7 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x67, vumul(x61, x53)), x46), vumul(vusub(x51, vuadd(vumul(x65, x50), vumul(x64, x51))), x47)), vumul(vuadd(vumul(vuadd(x68, vumul(x62, x53)), x50), vumul(0.0f, 0.0f)), x48)), vumul(0.0f, x49));
        at<float>(p7 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x66, vumul(x60, x53)), x51), vumul(0.0f, 0.0f)), x46), vumul(vusub(x68, vumul(x62, x53)), x47)), vumul(vusub(x52, vuadd(vumul(x63, x51), vumul(x65, x52))), x48)), vumul(0.0f, x49));
        at<float>(p7 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x46), vumul(0.0f, x47)), vumul(0.0f, x48)), vumul(1.0f, x49));
        slot::charrootdyn_getGPRelativePositionWithQ(n5, at<int32_t>(fr + 612), n7, fr + 48, fr, xd, nd, 0x10eab18u);
        x69 = at<float>(n5 + 4);
        x70 = at<float>(n5 + 8);
        x71 = at<float>(n5 + 12);
        x72 = at<float>(fr + 84);
        x73 = at<float>(fr + 88);
        at<float>(n5) = vuadd(fin(at<float>(n5)), fin(at<float>(fr + 80)));
        at<float>(n5 + 4) = vuadd(fin(x69), fin(x72));
        at<float>(n5 + 8) = vuadd(fin(x70), fin(x73));
        at<float>(n5 + 12) = x71;
        if (n4 != 0)
        {
            n23 = slot::charrootdyn_addWindDynamicsToRoot(p2, at<float>(p2 + 1004), x2, fr, xd, nd, 0x10eab40u);
            at<int32_t>(fr + 632) = n23;
        }
        at<int32_t>(fr + 636) = 0;
        x74 = vuadd(0.0f, 1.0f);
        x75 = vuadd(0.0f, 1.0f);
        x76 = vuadd(0.0f, 1.0f);
        x77 = fin(at<float>(n7 + 12));
        x78 = vumul(fin(at<float>(n7 + 4)), x76);
        x79 = vumul(fin(at<float>(n7 + 8)), x74);
        x80 = vumul(fin(at<float>(n7)), x75);
        x81 = vuadd(x78, vumul(0.0f, 0.0f));
        x82 = vuadd(x79, vumul(0.0f, 0.0f));
        x83 = vuadd(x80, vumul(0.0f, 0.0f));
        x84 = vuadd(x78, vumul(x81, x74));
        x85 = vuadd(x79, vumul(x82, x75));
        x86 = vuadd(x80, vumul(x83, x76));
        x87 = vumul(x81, x84);
        x88 = vumul(x82, x85);
        x89 = vumul(x83, x86);
        x90 = vumul(x82, x86);
        x91 = vumul(x83, x84);
        x92 = vumul(x81, x85);
        at<float>(fr + 144) = vusub(x74, vuadd(vumul(x88, x76), vumul(x87, x74)));
        at<float>(fr + 148) = vusub(x91, vumul(x85, x77));
        at<float>(fr + 152) = vuadd(vumul(vuadd(x90, vumul(x84, x77)), x75), vumul(0.0f, 0.0f));
        at<float>(fr + 156) = 0.0f;
        at<float>(fr + 160) = vuadd(vumul(vuadd(x91, vumul(x85, x77)), x76), vumul(0.0f, 0.0f));
        at<float>(fr + 164) = vusub(x75, vuadd(vumul(x89, x74), vumul(x88, x75)));
        at<float>(fr + 168) = vusub(x92, vumul(x86, x77));
        at<float>(fr + 172) = 0.0f;
        at<float>(fr + 176) = vusub(x90, vumul(x84, x77));
        at<float>(fr + 180) = vuadd(vumul(vuadd(x92, vumul(x86, x77)), x74), vumul(0.0f, 0.0f));
        at<float>(fr + 184) = vusub(x76, vuadd(vumul(x87, x75), vumul(x89, x76)));
        at<float>(fr + 188) = 0.0f;
        at<float>(fr + 192) = 0.0f;
        at<float>(fr + 196) = 0.0f;
        at<float>(fr + 200) = 0.0f;
        at<float>(fr + 204) = 1.0f;
        q2 = at<q128>(n5);
        at<q128>(fr + 208) = q2;
        q3 = at<q128>(n5);
        at<q128>(fr + 224) = q3;
        if (at<int8_t>(p2 + 3222) == 2)
            n24 = at<int32_t>(p3 + 104);
        else
        {
            x93 = p1->f32_0008;
            x94 = p1->f32_0000;
            at<int32_t>(fr + 404) = 0;
            at<int32_t>(fr + 412) = 0;
            at<float>(fr + 408) = fin(x93) * x4;
            at<float>(fr + 400) = fin(x94) * x4;
            w4 = at<uint64_t>(fr + 400);
            at<uint64_t>(fr + 392) = at<uint64_t>(fr + 408);
            at<uint64_t>(fr + 384) = w4;
            x95 = fin(at<float>(fr + 384));
            x96 = fin(at<float>(fr + 388));
            x97 = fin(at<float>(fr + 392));
            x98 = fin(at<float>(fr + 396));
            x99 = at<float>(fr + 148);
            x100 = at<float>(fr + 152);
            x101 = at<float>(fr + 156);
            x102 = at<float>(fr + 164);
            x103 = at<float>(fr + 168);
            x104 = at<float>(fr + 172);
            x105 = at<float>(fr + 180);
            x106 = at<float>(fr + 184);
            x107 = at<float>(fr + 188);
            x108 = at<float>(fr + 196);
            x109 = at<float>(fr + 200);
            x110 = at<float>(fr + 204);
            at<float>(fr + 400) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x95), vumul(fin(at<float>(fr + 160)), x96)), vumul(fin(at<float>(fr + 176)), x97)), vumul(fin(at<float>(fr + 192)), x98));
            at<float>(fr + 404) = vuadd(vuadd(vuadd(vumul(fin(x99), x95), vumul(fin(x102), x96)), vumul(fin(x105), x97)), vumul(fin(x108), x98));
            at<float>(fr + 408) = vuadd(vuadd(vuadd(vumul(fin(x100), x95), vumul(fin(x103), x96)), vumul(fin(x106), x97)), vumul(fin(x109), x98));
            at<float>(fr + 412) = vuadd(vuadd(vuadd(vumul(fin(x101), x95), vumul(fin(x104), x96)), vumul(fin(x107), x97)), vumul(fin(x110), x98));
            x111 = at<float>(fr + 212);
            x112 = at<float>(fr + 216);
            x113 = at<float>(fr + 220);
            x114 = at<float>(fr + 404);
            x115 = at<float>(fr + 408);
            at<float>(fr + 208) = vuadd(fin(at<float>(fr + 208)), fin(at<float>(fr + 400)));
            at<float>(fr + 212) = vuadd(fin(x111), fin(x114));
            at<float>(fr + 216) = vuadd(fin(x112), fin(x115));
            at<float>(fr + 220) = x113;
            n24 = at<int32_t>(p3 + 104);
        }
        if ((n24 >> 21 & 1) == 0)
            w5 = q2.hi;
        else
        {
            x116 = at<float>(p3 + 132);
            x117 = at<float>(p3 + 136);
            vu.hset(2, q3.hi);
            vu.hset(3, q2.hi);
            n25 = slot::charrootdyn_addSlideElement(p2 + 2736, fr + 208, p2 + 2736, fr + 208, p2, x116, x117, x2, fr, xd, nd, 0x10eaca8u);
            w5 = vu.hget(3);
            at<int32_t>(fr + 636) = n25;
        }
        q4 = at<q128>(fr + 208);
        at<q128>(fr + 400) = q4;
        x118 = fin(at<float>(fr + 64));
        x119 = fin(at<float>(fr + 68));
        x120 = fin(at<float>(fr + 72));
        x121 = fin(at<float>(fr + 76));
        x122 = at<float>(fr + 148);
        x123 = at<float>(fr + 152);
        x124 = at<float>(fr + 156);
        x125 = at<float>(fr + 164);
        x126 = at<float>(fr + 168);
        x127 = at<float>(fr + 172);
        x128 = at<float>(fr + 180);
        x129 = at<float>(fr + 184);
        x130 = at<float>(fr + 188);
        x131 = at<float>(fr + 196);
        x132 = at<float>(fr + 200);
        x133 = at<float>(fr + 204);
        p8 = fr + 384;
        at<float>(p8) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x118), vumul(fin(at<float>(fr + 160)), x119)), vumul(fin(at<float>(fr + 176)), x120)), vumul(fin(at<float>(fr + 192)), x121));
        at<float>(p8 + 4) = vuadd(vuadd(vuadd(vumul(fin(x122), x118), vumul(fin(x125), x119)), vumul(fin(x128), x120)), vumul(fin(x131), x121));
        at<float>(p8 + 8) = vuadd(vuadd(vuadd(vumul(fin(x123), x118), vumul(fin(x126), x119)), vumul(fin(x129), x120)), vumul(fin(x132), x121));
        at<float>(p8 + 12) = vuadd(vuadd(vuadd(vumul(fin(x124), x118), vumul(fin(x127), x119)), vumul(fin(x130), x120)), vumul(fin(x133), x121));
        p9 = fr + 400;
        x134 = at<float>(p9 + 4);
        x135 = at<float>(p9 + 8);
        x136 = at<float>(p9 + 12);
        p10 = fr + 384;
        x137 = at<float>(p10 + 4);
        x138 = at<float>(p10 + 8);
        at<float>(fr + 416) = vuadd(fin(at<float>(p9)), fin(at<float>(p10)));
        at<float>(fr + 420) = vuadd(fin(x134), fin(x137));
        at<float>(fr + 424) = vuadd(fin(x135), fin(x138));
        at<float>(fr + 428) = x136;
        n26 = at<int32_t>(fr + 608);
        vu.hset(2, q4.hi);
        vu.hset(3, w5);
        n27 = slot::charrootdyn_clipNoStopCollisionFinder(fr + 432, fr + 400, fr + 416, n26, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10ead0cu);
        if (n27 != 0)
        {
            x139 = fin(at<float>(fr + 48));
            x140 = fin(at<float>(fr + 52));
            x141 = fin(at<float>(fr + 56));
            x142 = fin(at<float>(fr + 60));
            x143 = at<float>(fr + 148);
            x144 = at<float>(fr + 152);
            x145 = at<float>(fr + 156);
            x146 = at<float>(fr + 164);
            x147 = at<float>(fr + 168);
            x148 = at<float>(fr + 172);
            x149 = at<float>(fr + 180);
            x150 = at<float>(fr + 184);
            x151 = at<float>(fr + 188);
            x152 = at<float>(fr + 196);
            x153 = at<float>(fr + 200);
            x154 = at<float>(fr + 204);
            p11 = fr + 384;
            at<float>(p11) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x139), vumul(fin(at<float>(fr + 160)), x140)), vumul(fin(at<float>(fr + 176)), x141)), vumul(fin(at<float>(fr + 192)), x142));
            at<float>(p11 + 4) = vuadd(vuadd(vuadd(vumul(fin(x143), x139), vumul(fin(x146), x140)), vumul(fin(x149), x141)), vumul(fin(x152), x142));
            at<float>(p11 + 8) = vuadd(vuadd(vuadd(vumul(fin(x144), x139), vumul(fin(x147), x140)), vumul(fin(x150), x141)), vumul(fin(x153), x142));
            at<float>(p11 + 12) = vuadd(vuadd(vuadd(vumul(fin(x145), x139), vumul(fin(x148), x140)), vumul(fin(x151), x141)), vumul(fin(x154), x142));
            x155 = at<float>(fr + 500);
            x156 = at<float>(fr + 504);
            x157 = at<float>(fr + 508);
            p12 = fr + 384;
            x158 = at<float>(p12 + 4);
            x159 = at<float>(p12 + 8);
            p13 = fr + 208;
            at<float>(p13) = vuadd(fin(at<float>(fr + 496)), fin(at<float>(p12)));
            at<float>(p13 + 4) = vuadd(fin(x155), fin(x158));
            at<float>(p13 + 8) = vuadd(fin(x156), fin(x159));
            at<float>(p13 + 12) = x157;
        }
        slot::charrootdyn_getRegularColFinderPosition(at<int32_t>(fr + 620), p2, n7, fr + 208, fr, xd, nd, 0x10ead68u);
        slot::charrootdyn_getCollisionDB(at<int32_t>(fr + 608), at<int32_t>(p2 + 3640) + (at<int16_t>(p2 + 880) << 2), at<int32_t>(fr + 592), at<int32_t>(fr + 620), p2 + 1232, p3, x5, fr, xd, nd, 0x10ead94u);
        w6 = vu.hget(2);
        if (at<int32_t>(fr + 600) == 0)
            n28 = 0;
        else
        {
            at<int32_t>(fr + 640) = 0;
            x160 = fin(at<float>(p2 + 3584));
            x161 = fin(at<float>(p2 + 3588));
            x162 = fin(at<float>(p2 + 3592));
            x163 = at<float>(p2 + 3596);
            x164 = fin(x163);
            x165 = vuadd(0.0f, 1.0f);
            x166 = vuadd(0.0f, 1.0f);
            x167 = vuadd(0.0f, 1.0f);
            x168 = fin(at<float>(n7 + 12));
            x169 = vumul(fin(at<float>(n7 + 4)), x167);
            x170 = vumul(fin(at<float>(n7 + 8)), x165);
            x171 = vumul(fin(at<float>(n7)), x166);
            x172 = vuadd(x169, vumul(0.0f, 0.0f));
            x173 = vuadd(x170, vumul(0.0f, 0.0f));
            x174 = vuadd(x171, vumul(0.0f, 0.0f));
            x175 = vuadd(x169, vumul(x172, x165));
            x176 = vuadd(x170, vumul(x173, x166));
            x177 = vuadd(x171, vumul(x174, x167));
            x178 = vumul(x172, x175);
            x179 = vumul(x173, x176);
            x180 = vumul(x174, x177);
            x181 = vumul(x173, x177);
            x182 = vumul(x174, x175);
            x183 = vumul(x172, x176);
            x184 = vuadd(vuadd(vuadd(vumul(vusub(x182, vumul(x176, x168)), x160), vumul(vusub(x166, vuadd(vumul(x180, x165), vumul(x179, x166))), x161)), vumul(vuadd(vumul(vuadd(x183, vumul(x177, x168)), x165), vumul(0.0f, 0.0f)), x162)), vumul(0.0f, x164));
            x185 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x181, vumul(x175, x168)), x166), vumul(0.0f, 0.0f)), x160), vumul(vusub(x183, vumul(x177, x168)), x161)), vumul(vusub(x167, vuadd(vumul(x178, x166), vumul(x180, x167))), x162)), vumul(0.0f, x164));
            x186 = vuadd(vuadd(vuadd(vumul(0.0f, x160), vumul(0.0f, x161)), vumul(0.0f, x162)), vumul(1.0f, x164));
            at<float>(fr + 464) = vuadd(vuadd(vuadd(vumul(vusub(x165, vuadd(vumul(x179, x167), vumul(x178, x165))), x160), vumul(vuadd(vumul(vuadd(x182, vumul(x176, x168)), x167), vumul(0.0f, 0.0f)), x161)), vumul(vusub(x181, vumul(x175, x168)), x162)), vumul(0.0f, x164));
            at<float>(fr + 468) = x184;
            at<float>(fr + 472) = x185;
            at<float>(fr + 476) = x186;
            p14 = at<int32_t>(fr + 616);
            x187 = at<float>(p14 + 4);
            x188 = at<float>(p14 + 8);
            x189 = at<float>(p14 + 12);
            x190 = at<float>(fr + 468);
            x191 = at<float>(fr + 472);
            at<float>(fr + 432) = vuadd(fin(at<float>(p14)), fin(at<float>(fr + 464)));
            at<float>(fr + 436) = vuadd(fin(x187), fin(x190));
            at<float>(fr + 440) = vuadd(fin(x188), fin(x191));
            at<float>(fr + 444) = x189;
            p15 = fr + 208;
            x192 = at<float>(p15 + 4);
            x193 = at<float>(p15 + 8);
            x194 = at<float>(p15 + 12);
            x195 = at<float>(fr + 468);
            x196 = at<float>(fr + 472);
            at<float>(fr + 448) = vuadd(fin(at<float>(p15)), fin(at<float>(fr + 464)));
            at<float>(fr + 452) = vuadd(fin(x192), fin(x195));
            at<float>(fr + 456) = vuadd(fin(x193), fin(x196));
            at<float>(fr + 460) = x194;
            if (at<int32_t>(fr + 624) != 0)
            {
                if (at<int8_t>(p2 + 2832) != 0)
                {
                    if (p5 == 0)
                        n29 = at<int8_t>(p2 + 2833);
                    else
                    {
                        if (((uint32_t)at<int32_t>(p5) >> 3 & 1) != 0)
                            goto L_10eaf10;
                        n29 = at<int8_t>(p2 + 2833);
                    }
                    if (n29 == 0)
                        n30 = at<int32_t>(fr + 624);
                    else
                    {
                        x197 = fin(at<float>(n7));
                        x198 = fin(at<float>(n7 + 4));
                        x199 = fin(at<float>(n7 + 8));
                        x200 = fin(at<float>(n7 + 12));
                        x201 = vuadd(1.0f, 1.0f);
                        at<float>(fr + 480) = vumul(vuadd(vumul(x198, x197), vumul(x200, x199)), x201);
                        at<float>(fr + 484) = vuadd(vumul(vusub(vusub(0.0f, vumul(x197, x197)), vumul(x199, x199)), x201), 1.0f);
                        at<float>(fr + 488) = vumul(vusub(vuadd(0.0f, vumul(x199, x198)), vumul(x197, x200)), x201);
                        at<float>(fr + 492) = vusub(1.0f, 1.0f);
                        slot::SetCollisionEdgeLinkDBFinderVWallDirectionStatus(at<int32_t>(fr + 624), fr + 480, xd, nd, 0x10eaedcu);
                        n30 = at<int32_t>(fr + 624);
                    }
                    n31 = at<int32_t>(fr + 608);
                    vu.set(35, x163);
                    vu.set(41, x184);
                    vu.set(42, x185);
                    vu.set(43, x186);
                    slot::GetCollisionEdgeLinkDBVWallFinder(n30, n31, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10eaee8u);
                    x163 = vu.get(35);
                    x184 = vu.get(41);
                    x185 = vu.get(42);
                    x186 = vu.get(43);
                    at<int32_t>(fr + 640) = 0;
                    if (p5 == 0 || ((uint32_t)at<int32_t>(p5 + 20) >> 1 & 1) == 0)
                        goto L_10eaf18;
                    at<int32_t>(fr + 640) = 1;
                    goto L_10eaf18;
                }
L_10eaf10:;
                tick(8);
                z2c::FlushCollisionEdgeLinkDBVWallFinder(at<int32_t>(fr + 624));
L_10eaf18:;
            }
            n32 = at<int32_t>(fr + 624);
            n33 = at<int32_t>(fr + 640);
            x208 = at<float>(p2 + 3596);
            n34 = at<int32_t>(fr + 608);
            vu.set(35, x163);
            vu.set(41, x184);
            vu.set(42, x185);
            vu.set(43, x186);
            n28 = slot::charrootdyn_slidecollision(fr + 240, fr + 432, fr + 448, g::a_001e0f90, n34, n33 != 0 ? 0 : n32, p3, x208, 0.01f, x202, x203, x204, x205, x206, x207, fr, xd, nd, 0x10eaf5cu);
            if (n28 == 0)
            {
                q5 = at<q128>(fr + 208);
                at<q128>(n5) = q5;
                n35 = at<int32_t>(fr + 640);
                w6 = q5.hi;
            }
            else
            {
                slot::charrootdyn_setkeepcolhitstatus(p2, fr + 272, fr + 240, fr + 288, fr + 304, at<float>(p2 + 996), fr, xd, nd, 0x10eaf80u);
                w6 = vu.hget(2);
                p16 = at<int32_t>(fr + 616);
                x209 = at<float>(fr + 260);
                x210 = at<float>(fr + 264);
                x211 = at<float>(fr + 268);
                p17 = fr + 464;
                x212 = at<float>(p17 + 4);
                x213 = at<float>(p17 + 8);
                at<float>(p16) = vusub(fin(at<float>(fr + 256)), fin(at<float>(p17)));
                at<float>(p16 + 4) = vusub(fin(x209), fin(x212));
                at<float>(p16 + 8) = vusub(fin(x210), fin(x213));
                at<float>(p16 + 12) = x211;
                x214 = at<float>(fr + 244);
                x215 = at<float>(fr + 248);
                x216 = at<float>(fr + 252);
                p18 = fr + 464;
                x217 = at<float>(p18 + 4);
                x218 = at<float>(p18 + 8);
                at<float>(n5) = vusub(fin(at<float>(fr + 240)), fin(at<float>(p18)));
                at<float>(n5 + 4) = vusub(fin(x214), fin(x217));
                at<float>(n5 + 8) = vusub(fin(x215), fin(x218));
                at<float>(n5 + 12) = x216;
                n36 = slot::GetGeometryPointerCollisionDB(at<int32_t>(fr + 612), xd, nd, 0x10eafb0u);
                p19 = slot::GetLayoutClass(at<int32_t>(n36), fr, xd, nd, 0x10eafb8u);
                if (at<int32_t>(at<int32_t>(p19 + 372) + 32) < at<int32_t>(fr + 368))
                {
                    slot::ForceUnparentLayoutObj(at<int32_t>(fr + 592), fr, xd, nd, 0x10eafd8u);
                    w3 = vu.hget(2);
                    goto L_10eb33c;
                }
                n35 = at<int32_t>(fr + 640);
            }
            n37 = at<int32_t>(fr + 624);
            if (n35 != 0)
            {
                n38 = at<int32_t>(fr + 608);
                x219 = at<float>(p2 + 1748);
                at<int32_t>(fr) = n37;
                at<int32_t>(fr + 8) = n38;
                at<int32_t>(fr + 16) = at<int32_t>(p2 + 3120);
                vu.hset(2, w6);
                tick(8);
                manager_sub_010E9578(n5, n7, n5, fr + 224, p2 + 2880, p2 + 2896, p5, p2 + 2752, x219, x2, fr);
                w6 = vu.hget(2);
            }
        }
        if (at<int32_t>(p2 + 292) == 0)
            n39 = 0;
        else
        {
            if (n28 != 0)
            {
                n40 = at<int32_t>(fr + 592);
                n39 = 0;
                goto L_10eb060;
            }
            n39 = at<int32_t>(fr + 636) == 0 ? (int32_t)(at<int32_t>(fr + 632) == 0) : 0;
        }
        n40 = at<int32_t>(fr + 592);
L_10eb060:;
        vu.hset(2, w6);
        slot::charrootdyn_restoreposition(n5, n40, n7, n5, p2 + 1792, n39, fr, xd, nd, 0x10eb070u);
        q6 = at<q128>(n5);
        at<q128>(fr + 432) = q6;
        x220 = fin(at<float>(fr + 64));
        x221 = fin(at<float>(fr + 68));
        x222 = fin(at<float>(fr + 72));
        x223 = fin(at<float>(fr + 76));
        x224 = at<float>(fr + 148);
        x225 = at<float>(fr + 152);
        x226 = at<float>(fr + 156);
        x227 = at<float>(fr + 164);
        x228 = at<float>(fr + 168);
        x229 = at<float>(fr + 172);
        x230 = at<float>(fr + 180);
        x231 = at<float>(fr + 184);
        x232 = at<float>(fr + 188);
        x233 = at<float>(fr + 196);
        x234 = at<float>(fr + 200);
        x235 = at<float>(fr + 204);
        at<float>(fr + 464) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x220), vumul(fin(at<float>(fr + 160)), x221)), vumul(fin(at<float>(fr + 176)), x222)), vumul(fin(at<float>(fr + 192)), x223));
        at<float>(fr + 468) = vuadd(vuadd(vuadd(vumul(fin(x224), x220), vumul(fin(x227), x221)), vumul(fin(x230), x222)), vumul(fin(x233), x223));
        at<float>(fr + 472) = vuadd(vuadd(vuadd(vumul(fin(x225), x220), vumul(fin(x228), x221)), vumul(fin(x231), x222)), vumul(fin(x234), x223));
        at<float>(fr + 476) = vuadd(vuadd(vuadd(vumul(fin(x226), x220), vumul(fin(x229), x221)), vumul(fin(x232), x222)), vumul(fin(x235), x223));
        x236 = at<float>(fr + 436);
        x237 = at<float>(fr + 440);
        x238 = at<float>(fr + 444);
        x239 = at<float>(fr + 468);
        x240 = at<float>(fr + 472);
        at<float>(fr + 448) = vuadd(fin(at<float>(fr + 432)), fin(at<float>(fr + 464)));
        at<float>(fr + 452) = vuadd(fin(x236), fin(x239));
        at<float>(fr + 456) = vuadd(fin(x237), fin(x240));
        at<float>(fr + 460) = x238;
        n41 = at<int32_t>(fr + 612);
        vu.hset(2, q6.hi);
        slot::GetGeometryPointerPosition(fr + 480, n41, fr, xd, nd, 0x10eb0d8u);
        n42 = slot::charrootdyn_clipNoStopCollisionFinder(fr + 512, fr + 432, fr + 448, at<int32_t>(fr + 608), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10eb0f8u);
        if (n42 != 0)
        {
            n43 = slot::charrootdyn_checkSlopeLimit(fr + 512, n7, fr + 480, fr + 96, fr, xd, nd, 0x10eb114u);
            n44 = at<int32_t>(fr + 592);
            if (n43 != 0)
            {
                slot::ParentLayoutObj(n44, fr + 512, fr, xd, nd, 0x10eb124u);
                n45 = at<int32_t>(fr + 612);
                goto L_10eb144;
            }
        }
        if (at<int32_t>(fr + 96) != 0)
            at<int8_t>(p2 + 860) = 1;
        n45 = at<int32_t>(fr + 612);
L_10eb144:;
        slot::charrootdyn_getGPPlaneInfo(p2, n45, fr, xd, nd, 0x10eb14cu);
        slot::charrootdyn_getLocalOffsetFromParentGP(at<int32_t>(fr + 604), at<int32_t>(p2 + 316), n5, at<int32_t>(fr + 612), fr, xd, nd, 0x10eb160u);
        w3 = vu.hget(2);
        at<int32_t>(at<int32_t>(fr + 604)) = 0;
        at<int32_t>(p2 + 1752) = 0;
        p20 = at<int32_t>(fr + 628);
        x241 = fin(at<float>(p20));
        x242 = fin(at<float>(p20 + 4));
        x243 = fin(at<float>(p20 + 8));
        x244 = fin(at<float>(p20 + 12));
        x245 = at<float>(fr + 148);
        x246 = at<float>(fr + 152);
        x247 = at<float>(fr + 156);
        x248 = at<float>(fr + 164);
        x249 = at<float>(fr + 168);
        x250 = at<float>(fr + 172);
        x251 = at<float>(fr + 180);
        x252 = at<float>(fr + 184);
        x253 = at<float>(fr + 188);
        x254 = at<float>(fr + 196);
        x255 = at<float>(fr + 200);
        x256 = at<float>(fr + 204);
        p21 = fr + 480;
        at<float>(p21) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x241), vumul(fin(at<float>(fr + 160)), x242)), vumul(fin(at<float>(fr + 176)), x243)), vumul(fin(at<float>(fr + 192)), x244));
        at<float>(p21 + 4) = vuadd(vuadd(vuadd(vumul(fin(x245), x241), vumul(fin(x248), x242)), vumul(fin(x251), x243)), vumul(fin(x254), x244));
        at<float>(p21 + 8) = vuadd(vuadd(vuadd(vumul(fin(x246), x241), vumul(fin(x249), x242)), vumul(fin(x252), x243)), vumul(fin(x255), x244));
        at<float>(p21 + 12) = vuadd(vuadd(vuadd(vumul(fin(x247), x241), vumul(fin(x250), x242)), vumul(fin(x253), x243)), vumul(fin(x256), x244));
        x257 = at<float>(n5 + 4);
        x258 = at<float>(n5 + 8);
        x259 = at<float>(n5 + 12);
        p22 = fr + 480;
        x260 = at<float>(p22 + 4);
        x261 = at<float>(p22 + 8);
        at<float>(n5) = vuadd(fin(at<float>(n5)), fin(at<float>(p22)));
        at<float>(n5 + 4) = vuadd(fin(x257), fin(x260));
        at<float>(n5 + 8) = vuadd(fin(x258), fin(x261));
        at<float>(n5 + 12) = x259;
        n46 = at<int32_t>(p3 + 104);
        p23 = at<int32_t>(fr + 604);
        if ((n46 >> 22 & 1) != 0)
        {
            slot::charrootdyn_setVColFindFlag(p2, at<int32_t>(fr + 612), at<float>(p23 + 4), fr, xd, nd, 0x10eb1d0u);
            w3 = vu.hget(2);
            n46 = at<int32_t>(p3 + 104);
        }
        if ((n46 >> 23 & 1) != 0)
        {
            slot::charrootdyn_getOffsetGlobalPos(fr + 544, p2, 0.29999998f, 0.0f, fr, xd, nd, 0x10eb20cu);
            x262 = at<float>(n5 + 4);
            x263 = at<float>(n5 + 8);
            x264 = at<float>(n5 + 12);
            x265 = at<float>(fr + 548);
            x266 = at<float>(fr + 552);
            p24 = fr + 512;
            at<float>(p24) = vuadd(fin(at<float>(n5)), fin(at<float>(fr + 544)));
            at<float>(p24 + 4) = vuadd(fin(x262), fin(x265));
            at<float>(p24 + 8) = vuadd(fin(x263), fin(x266));
            at<float>(p24 + 12) = x264;
            n47 = slot::charrootdyn_checkIYplane4D(fr + 432, p2, slot::reg(10), slot::reg(11), 0.29999998f, 0.0f, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10eb234u);
            q7 = at<q128>(fr + 496);
            if (n47 == 0)
            {
                n48 = 0;
                w3 = q7.hi;
            }
            else
            {
                n49 = at<int32_t>(fr + 608);
                at<q128>(fr + 528) = q7;
                vu.hset(2, q7.hi);
                n50 = slot::charrootdyn_detectCharClimbableWall(p2 + 3664, fr + 432, 2, fr + 512, n5, n49, 1e+02f, x5, 0.5f, 0.0f, fr, xd, nd, 0x10eb278u);
                w3 = vu.hget(2);
                n48 = (int32_t)(n50 != 0);
            }
            if (n48 == 0)
                n46 = at<int32_t>(p3 + 104);
            else
            {
                x267 = at<float>(p2 + 3720);
                if (0.099999994f >= fin(x267))
                    at<float>(p2 + 3816) = 0.0f;
                else
                {
                    vu.hset(2, w3);
                    tick(8);
                    z2c::charrootdyn_getUpperEdgeEffectiveHeight(p2 + 3664);
                    x267 = at<float>(p2 + 3720);
                }
                x268 = at<float>(p2 + 3724);
                at<float>(p2 + 3720) = fin(x267) + 0.29999998f;
                vu.hset(2, w3);
                slot::charrootdyn_setVColFindFlag(p2, p2 + 3728, x268, fr, xd, nd, 0x10eb2e0u);
                w3 = vu.hget(2);
                n46 = at<int32_t>(p3 + 104);
            }
        }
        n51 = at<int32_t>(fr + 600);
        if ((n46 >> 22 & 1) == 0)
            goto L_10eb3a4;
        if (n51 == 0)
            goto L_10eb344;
        x269 = at<float>(p2 + 916);
        x270 = at<float>(p2 + 984);
        n52 = at<int32_t>(fr + 608);
        vu.hset(2, w3);
        n53 = slot::charrootdyn_getLandingSurface(fr + 432, n52, fr + 240, fr + 240, slot::reg(10), slot::reg(11), fin(-x269) - fin(x270), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10eb320u);
        w3 = vu.hget(2);
        if (n53 != 0)
        {
            n46 = at<int32_t>(p3 + 104);
            goto L_10eb344;
        }
        at<int8_t>(p2 + 860) = 1;
        goto L_10eb340;
    }
L_10eb33c:;
    at<int8_t>(p2 + 1329) = 1;
L_10eb340:;
    n46 = at<int32_t>(p3 + 104);
L_10eb344:;
    p25 = at<int32_t>(fr + 596);
    if ((n46 >> 22 & 1) != 0)
    {
        x271 = at<float>(p2 + 996);
        x272 = at<float>(p25 + 4);
        n54 = at<int32_t>(fr + 608);
        vu.hset(2, w3);
        n55 = slot::charrootdyn_getLandingSurface(fr + 144, n54, n5, n5, slot::reg(10), slot::reg(11), fin(-x272) - fin(x271), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10eb37cu);
        w3 = vu.hget(2);
        if (n55 != 0)
        {
            slot::charrootdyn_setHColFindStatus(p2, fr + 144, 0.0f, fr, xd, nd, 0x10eb390u);
            slot::charrootdyn_getNipPlaneStatus(p2 + 4048, p2, fr + 144, fr, xd, nd, 0x10eb3a0u);
            w3 = vu.hget(2);
        }
        n46 = at<int32_t>(p3 + 104);
    }
L_10eb3a4:;
    if ((n46 >> 24 & 1) != 0)
    {
        x273 = at<float>(p2 + 988);
        n56 = at<int32_t>(fr + 608);
        vu.hset(2, w3);
        slot::charrootdyn_getWaterStatus(p2, fr + 64, n56, n5, slot::reg(9), slot::reg(10), slot::reg(11), -x273, fr, xd, nd, 0x10eb3dcu);
        w3 = vu.hget(2);
    }
    n57 = at<int32_t>(fr + 616);
    vu.hset(2, w3);
    n58 = slot::charrootdyn_getvelocity(p2 + 48, n5, n57, x3, fr, x274, nd, 0x10eb3f0u);
    r_f0 = x274;
    return n58;
}

// SCRFuncHorseBossCircumferenceMain (0x1391138)
int32_t SCRFuncHorseBossCircumferenceMain(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x5 = vu.get(115);
    const uint32_t fr = sp - 272;
    const float x6 = fin(x5);
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1391184u);
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1391190u);
    int32_t n9{};
    if (n8 == 0)
        n9 = p1;
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13911a0u);
        const float x7 = fin(x1) * fin(at<float>(p2 + 152));
        at<float>(fr + 144) = 0.0f;
        at<float>(fr + 148) = 0.0f;
        at<float>(fr + 152) = 0.0f;
        at<float>(fr + 156) = 1.0f;
        const uint32_t p3 = slot::GetCharacterClass(n8, xd, nd, 0x13911bcu);
        const uint32_t p4 = at<int32_t>(p2 + 308);
        const float x8 = vuadd(0.0f, 1.0f);
        const float x9 = vuadd(0.0f, 1.0f);
        const float x10 = vuadd(0.0f, 1.0f);
        const float x11 = at<float>(p3 + 1148);
        const float x12 = fin(x11);
        const float x13 = vumul(fin(at<float>(p3 + 1140)), x10);
        const float x14 = vumul(fin(at<float>(p3 + 1144)), x8);
        const float x15 = vumul(fin(at<float>(p3 + 1136)), x9);
        const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
        const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
        const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
        const float x19 = vuadd(x13, vumul(x16, x8));
        const float x20 = vuadd(x14, vumul(x17, x9));
        const float x21 = vuadd(x15, vumul(x18, x10));
        const float x22 = vumul(x16, x19);
        const float x23 = vumul(x17, x20);
        const float x24 = vumul(x18, x21);
        const float x25 = vumul(x17, x21);
        const float x26 = vumul(x18, x19);
        const float x27 = vumul(x16, x20);
        at<float>(fr + 64) = vusub(x8, vuadd(vumul(x23, x10), vumul(x22, x8)));
        at<float>(fr + 68) = vusub(x26, vumul(x20, x12));
        at<float>(fr + 72) = vuadd(vumul(vuadd(x25, vumul(x19, x12)), x9), vumul(0.0f, 0.0f));
        at<float>(fr + 76) = 0.0f;
        at<float>(fr + 80) = vuadd(vumul(vuadd(x26, vumul(x20, x12)), x10), vumul(0.0f, 0.0f));
        at<float>(fr + 84) = vusub(x9, vuadd(vumul(x24, x8), vumul(x23, x9)));
        at<float>(fr + 88) = vusub(x27, vumul(x21, x12));
        at<float>(fr + 92) = 0.0f;
        at<float>(fr + 96) = vusub(x25, vumul(x19, x12));
        at<float>(fr + 100) = vuadd(vumul(vuadd(x27, vumul(x21, x12)), x8), vumul(0.0f, 0.0f));
        at<float>(fr + 104) = vusub(x10, vuadd(vumul(x22, x9), vumul(x24, x10)));
        at<float>(fr + 108) = 0.0f;
        const float x28 = at<float>(p4);
        const float x29 = at<float>(p4 + 4);
        const float x30 = at<float>(p4 + 8);
        at<float>(fr + 112) = x28;
        at<float>(fr + 116) = x29;
        at<float>(fr + 120) = x30;
        at<float>(fr + 124) = 1.0f;
        const float x31 = vusub(0.0f, 1.0f);
        const float x32 = vumul(fin(at<float>(fr + 112)), x31);
        const float x33 = vumul(fin(at<float>(fr + 116)), x31);
        const float x34 = vumul(fin(at<float>(fr + 120)), x31);
        const float x35 = vusub(x6, x6);
        q128 q1 = at<q128>(fr + 64);
        q128 q2 = at<q128>(fr + 80);
        q128 q3 = at<q128>(fr + 96);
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
        const float x36 = asfloat((uint32_t)w3);
        const float x37 = asfloat((uint32_t)(w3 >> 32));
        const float x38 = asfloat((uint32_t)w7);
        const float x39 = asfloat((uint32_t)(w7 >> 32));
        const float x40 = asfloat((uint32_t)w4);
        const float x41 = asfloat((uint32_t)(w4 >> 32));
        const float x42 = asfloat((uint32_t)w8);
        const float x43 = asfloat((uint32_t)(w8 >> 32));
        const float x44 = asfloat((uint32_t)w5);
        const float x45 = asfloat((uint32_t)(w5 >> 32));
        const float x46 = asfloat((uint32_t)w9);
        const float x47 = asfloat((uint32_t)(w9 >> 32));
        const float x48 = vuadd(vuadd(vuadd(vumul(fin(x36), x32), vumul(fin(x40), x33)), vumul(fin(x44), x34)), vumul(0.0f, x35));
        const float x49 = vuadd(vuadd(vuadd(vumul(fin(x37), x32), vumul(fin(x41), x33)), vumul(fin(x45), x34)), vumul(0.0f, x35));
        const float x50 = vuadd(vuadd(vuadd(vumul(fin(x38), x32), vumul(fin(x42), x33)), vumul(fin(x46), x34)), vumul(0.0f, x35));
        const float x51 = vuadd(vuadd(vuadd(vumul(fin(x39), x32), vumul(fin(x43), x33)), vumul(fin(x47), x34)), vumul(1.0f, x35));
        const float x52 = vuadd(vusub(x51, x51), 1.0f);
        at<float>(fr) = x36;
        at<float>(fr + 4) = x37;
        at<float>(fr + 8) = x38;
        at<float>(fr + 12) = x39;
        at<float>(fr + 16) = x40;
        at<float>(fr + 20) = x41;
        at<float>(fr + 24) = x42;
        at<float>(fr + 28) = x43;
        at<float>(fr + 32) = x44;
        at<float>(fr + 36) = x45;
        at<float>(fr + 40) = x46;
        at<float>(fr + 44) = x47;
        at<float>(fr + 48) = x48;
        at<float>(fr + 52) = x49;
        at<float>(fr + 56) = x50;
        at<float>(fr + 60) = x52;
        const uint32_t p5 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
        const float x53 = fin(at<float>(p5));
        const float x54 = fin(at<float>(p5 + 4));
        const float x55 = fin(at<float>(p5 + 8));
        const float x56 = fin(at<float>(p5 + 12));
        const float x57 = at<float>(fr + 4);
        const float x58 = at<float>(fr + 8);
        const float x59 = at<float>(fr + 12);
        const float x60 = at<float>(fr + 20);
        const float x61 = at<float>(fr + 24);
        const float x62 = at<float>(fr + 28);
        const float x63 = at<float>(fr + 36);
        const float x64 = at<float>(fr + 40);
        const float x65 = at<float>(fr + 44);
        const float x66 = at<float>(fr + 52);
        const float x67 = at<float>(fr + 56);
        const float x68 = at<float>(fr + 60);
        at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x53), vumul(fin(at<float>(fr + 16)), x54)), vumul(fin(at<float>(fr + 32)), x55)), vumul(fin(at<float>(fr + 48)), x56));
        at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x57), x53), vumul(fin(x60), x54)), vumul(fin(x63), x55)), vumul(fin(x66), x56));
        at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x58), x53), vumul(fin(x61), x54)), vumul(fin(x64), x55)), vumul(fin(x67), x56));
        at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x59), x53), vumul(fin(x62), x54)), vumul(fin(x65), x55)), vumul(fin(x68), x56));
        const float x69 = fin(at<float>(p2 + 152));
        const float x70 = fin(at<float>(fr + 136));
        const float x71 = fin(x2) * x69;
        const float x72 = fin(x3) * x69;
        float x75{};
        if (x70 > x71)
        {
            const float x73 = at<float>(fr + 128);
            if (x72 > x70)
            {
                const float x74 = x71 + x72;
                if (0.0f > fin(x73))
                {
                    at<float>(fr + 144) = -x7;
                    x75 = x74 * 0.5f;
                }
                else
                {
                    at<float>(fr + 144) = x7;
                    x75 = x74 * 0.5f;
                }
            }
            else
                x75 = x72 + x7;
        }
        else
            x75 = x71 - x7;
        at<float>(fr + 152) = x75;
        const uint32_t p6 = fr + 144;
        const float x76 = at<float>(p6);
        const float x77 = fin(x76);
        const float x78 = at<float>(p6 + 4);
        const float x79 = fin(x78);
        const float x80 = at<float>(p6 + 8);
        const float x81 = fin(x80);
        const float x82 = at<float>(p6 + 12);
        const float x83 = fin(x82);
        const uint32_t p7 = fr + 64;
        const float x84 = vuadd(vuadd(vumul(fin(at<float>(p7)), x77), vumul(fin(at<float>(fr + 80)), x79)), vumul(fin(at<float>(fr + 96)), x81));
        const float x85 = vuadd(vuadd(vumul(fin(at<float>(p7 + 4)), x77), vumul(fin(at<float>(fr + 84)), x79)), vumul(fin(at<float>(fr + 100)), x81));
        const float x86 = vuadd(vuadd(vumul(fin(at<float>(p7 + 8)), x77), vumul(fin(at<float>(fr + 88)), x79)), vumul(fin(at<float>(fr + 104)), x81));
        const float x87 = vuadd(x84, vumul(fin(at<float>(fr + 112)), x83));
        const float x88 = vuadd(x85, vumul(fin(at<float>(fr + 116)), x83));
        const float x89 = vuadd(x86, vumul(fin(at<float>(fr + 120)), x83));
        const float x90 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7 + 12)), x77), vumul(fin(at<float>(fr + 92)), x79)), vumul(fin(at<float>(fr + 108)), x81)), vumul(fin(at<float>(fr + 124)), x83));
        at<float>(fr + 160) = x87;
        at<float>(fr + 164) = x88;
        at<float>(fr + 168) = x89;
        at<float>(fr + 172) = x90;
        at<float>(fr + 164) = fin(at<float>(fr + 164)) + fin(x4);
        const int32_t n10 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
        vu.hset(8, w7);
        vu.hset(9, w8);
        vu.hset(10, w9);
        vu.hset(11, w10);
        vu.hset(12, w4);
        vu.hset(13, w6);
        vu.hset(14, w8);
        vu.hset(15, w10);
        slot::setAttainmentPosAndDirPosAndLock(p1, fr + 160, n10, slot::reg(7), (uint32_t)w3, (uint32_t)w4, (uint32_t)w5, (uint32_t)w6, fr, xd, nd, 0x13913b4u);
        tick(8);
        n9 = z2c::GetDebugDispType();
        if (n9 != 6)
            return n9;
        at<float>(fr + 176) = x1;
        at<float>(fr + 180) = 1.0f;
        const float x91 = (x72 - x71) * 0.5f;
        at<float>(fr + 188) = 1.0f;
        at<float>(fr + 184) = x91;
        slot::glLoadIdentity(fr, xd, nd, 0x13913f8u);
        slot::glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd, nd, 0x139140cu);
        vu.set(16, x28);
        vu.set(17, x29);
        vu.set(18, x30);
        vu.set(19, 1.0f);
        vu.set(32, x76);
        vu.set(33, x78);
        vu.set(34, x80);
        vu.set(35, x82);
        vu.set(40, x87);
        vu.set(41, x88);
        vu.set(42, x89);
        vu.set(43, x90);
        vu.set(44, x16);
        vu.set(45, x17);
        vu.set(46, x18);
        vu.set(47, x11);
        vu.set(48, x8);
        vu.set(49, x9);
        vu.set(50, x10);
        vu.set(52, x22);
        vu.set(53, x23);
        vu.set(54, x24);
        vu.set(96, x36);
        vu.set(97, x37);
        vu.set(98, x38);
        vu.set(99, x39);
        vu.set(100, x40);
        vu.set(101, x41);
        vu.set(102, x42);
        vu.set(103, x43);
        vu.set(104, x44);
        vu.set(105, x45);
        vu.set(106, x46);
        vu.set(107, x47);
        vu.set(112, x32);
        vu.set(113, x33);
        vu.set(114, x34);
        vu.set(115, x35);
        vu.set(116, x48);
        vu.set(117, x49);
        vu.set(118, x50);
        vu.set(119, x52);
        vu.set(128, x84);
        vu.set(129, x85);
        vu.set(130, x86);
        slot::dyn(linkjal<0x1391414u>(), fr + 160, 5, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 1.0f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x139141cu);
        slot::glColor4f(1.0f, 0.0f, 0.0f, 1.0f, xd, nd, 0x1391430u);
        slot::iosTransMatrixF(fr + 64, fr + 64, 0.0f, 0.0f, x71 + x91, fr, xd, nd, 0x1391448u);
        slot::iosScaleMatrixV(fr + 64, fr + 64, fr + 176, xd, nd, 0x1391458u);
        n9 = slot::dyn(linkjal<0x139145cu>(), fr + 64, 4, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1391464u);
    }
    return n9;
}

// SCRFuncHorseEscapeFromBossMain (0x1391498)
uint64_t SCRFuncHorseEscapeFromBossMain(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 192;
    float x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{};
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, n10{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, n19{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{};
    int32_t n8{}, n9{}, n11{}, n17{}, n18{}, n20{}, n21{}, n22{}, n16{}, n12{}, n13{}, n14{}, n15{};
    uint64_t w1{}, w2{};
    q128 q1{};
    x4 = fin(x2);
    x5 = fin(x1);
    n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13914f8u);
    w1 = vu.hget(2);
    p1 = slot::getSCRDataCtrlWork(n1, fr, x6, nd, 0x1391504u);
    if (n8 == 0)
    {
        r_f0 = x6;
        return sx64(p1);
    }
    p2 = slot::GetLayoutClass(n8, fr, xd, nd, 0x1391514u);
    p3 = at<int32_t>(p2 + 308);
    p4 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
    x7 = at<float>(p4 + 4);
    x8 = at<float>(p4 + 8);
    x9 = at<float>(p4 + 12);
    x10 = at<float>(p3 + 4);
    x11 = at<float>(p3 + 8);
    x12 = at<float>(p3 + 12);
    at<float>(fr) = vusub(fin(at<float>(p4)), fin(at<float>(p3)));
    at<float>(fr + 4) = vusub(fin(x7), fin(x10));
    at<float>(fr + 8) = vusub(fin(x8), fin(x11));
    at<float>(fr + 12) = vusub(fin(x9), fin(x12));
    at<int32_t>(fr + 4) = 0;
    x13 = fin(at<float>(fr));
    x14 = fin(at<float>(fr + 4));
    x15 = fin(at<float>(fr + 8));
    x16 = at<float>(fr + 12);
    x17 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15))));
    at<float>(fr) = vumul(x13, x17);
    at<float>(fr + 4) = vumul(x14, x17);
    at<float>(fr + 8) = vumul(x15, x17);
    at<float>(fr + 12) = x16;
    at<int32_t>(fr + 48) = 0;
    at<float>(fr + 12) = 1.0f;
    tick(8);
    p5 = z2c::getPathInfo(p1);
    x18 = g::f32_014688c4;
    slot::iosGetCosf(fin(x3) * 0.017453292f, x19, nd, 0x1391594u);
    x20 = fin(x19);
    n9 = at<int32_t>(p5 + 144);
    if (n9 > 0)
    {
        at<int32_t>(fr + 52) = p5 + 4;
        n10 = 0;
        for (;;)
        {
            tick(32);
            p6 = at<int32_t>(at<int32_t>(fr + 52) + n10);
            n11 = at<int32_t>(at<int32_t>(p5 + n10) + 28);
            if (p6 != 0 && at<int32_t>(p6) != 0)
            {
                n17 = 0;
                for (;;)
                {
                    tick(32);
                    vu.hset(2, w1);
                    n18 = slot::getPointDataByAreaIdx(p1, n17, n11, fr, xd, nd, 0x13915f4u);
                    p7 = at<int32_t>(p2 + 308);
                    x21 = at<float>(n18 + 4);
                    x22 = at<float>(n18 + 8);
                    x23 = at<float>(n18 + 12);
                    x24 = at<float>(p7 + 4);
                    x25 = at<float>(p7 + 8);
                    x26 = at<float>(p7 + 12);
                    p8 = fr + 32;
                    at<float>(p8) = vusub(fin(at<float>(n18)), fin(at<float>(p7)));
                    at<float>(p8 + 4) = vusub(fin(x21), fin(x24));
                    at<float>(p8 + 8) = vusub(fin(x22), fin(x25));
                    at<float>(p8 + 12) = vusub(fin(x23), fin(x26));
                    p9 = fr + 32;
                    x27 = fin(at<float>(p9));
                    x28 = fin(at<float>(p9 + 4));
                    x29 = fin(at<float>(p9 + 8));
                    x30 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x27, x27)), vumul(1.0f, vumul(x28, x28))), vumul(1.0f, vumul(x29, x29))));
                    at<int32_t>(fr + 36) = 0;
                    p10 = fr + 32;
                    x31 = fin(at<float>(p10));
                    x32 = fin(at<float>(p10 + 4));
                    x33 = fin(at<float>(p10 + 8));
                    x34 = at<float>(p10 + 12);
                    x35 = vumul(x32, x32);
                    x36 = vumul(x33, x33);
                    x37 = vuadd(vumul(1.0f, vumul(x31, x31)), vumul(1.0f, x35));
                    x38 = vuadd(x37, vumul(1.0f, x36));
                    x39 = vursqrt(1.0f, x38);
                    p11 = fr + 32;
                    at<float>(p11) = vumul(x31, x39);
                    at<float>(p11 + 4) = vumul(x32, x39);
                    at<float>(p11 + 8) = vumul(x33, x39);
                    at<float>(p11 + 12) = x34;
                    at<float>(fr + 44) = 1.0f;
                    if (x5 <= x30)
                    {
                        if (x30 > x4)
                        {
                            n19 = at<int32_t>(p6);
                            goto L_1391704;
                        }
                        p12 = fr;
                        x40 = at<float>(p12);
                        x41 = at<float>(p12 + 4);
                        x42 = at<float>(p12 + 8);
                        x43 = at<float>(p12 + 12);
                        p13 = fr + 32;
                        x44 = at<float>(p13 + 12);
                        x45 = vuadd(0.0f, 1.0f);
                        x46 = vumul(fin(x41), fin(at<float>(p13 + 4)));
                        x47 = vumul(fin(x42), fin(at<float>(p13 + 8)));
                        x48 = vuadd(vuadd(0.0f, vumul(fin(x40), fin(at<float>(p13)))), vumul(x45, x46));
                        x49 = vuadd(x48, vumul(x45, x47));
                        w1 = (uint64_t)(uint32_t)asint(x47) | sx64(asint(x44)) << 32;
                        if (!(x20 <= fin(asfloat((uint32_t)(asint(x49) | 0)))))
                        {
                            n19 = at<int32_t>(p6);
                            goto L_1391704;
                        }
                        vu.hset(2, w1);
                        tick(8);
                        n20 = z2c::GetDebugDispType();
                        if (n20 == 3)
                        {
                            slot::glLoadIdentity(fr, xd, nd, 0x13916bcu);
                            slot::glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd, nd, 0x13916d4u);
                            vu.set(132, x39);
                            vu.set(20, x40);
                            vu.set(21, x41);
                            vu.set(22, x42);
                            vu.set(23, x43);
                            vu.set(24, x49);
                            vu.set(25, x46);
                            vu.set(26, x47);
                            vu.set(27, x44);
                            vu.set(28, x45);
                            vu.set(29, x35);
                            vu.set(30, x36);
                            vu.set(31, x38);
                            vu.set(128, x48);
                            vu.set(131, x37);
                            slot::dyn(linkjal<0x13916e0u>(), n18, 5, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 1.0f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13916e8u);
                            w1 = vu.hget(2);
                        }
                        if (x30 >= fin(x18))
                        {
                            n19 = at<int32_t>(p6);
                            goto L_1391704;
                        }
                        q1 = at<q128>(n18);
                        at<q128>(fr + 16) = q1;
                        w1 = q1.hi;
                        x18 = x30;
                    }
                    n19 = at<int32_t>(p6);
L_1391704:;
                    if ((uint32_t)(n17 + 1) >= n19)
                        break;
                    n17 += 1;
                }
                n9 = at<int32_t>(p5 + 144);
            }
            n21 = at<int32_t>(fr + 48);
            at<int32_t>(fr + 48) = n21 + 1;
            if (n21 + 1 >= n9)
                break;
            n10 += 36;
        }
    }
    if (fin(x18) == fin(g::f32_014688c4))
    {
        p14 = fr;
        x50 = at<float>(p14 + 4);
        x51 = at<float>(p14 + 8);
        x52 = at<float>(p14 + 12);
        p15 = fr;
        at<float>(p15) = vumul(fin(at<float>(p14)), x5);
        at<float>(p15 + 4) = vumul(fin(x50), x5);
        at<float>(p15 + 8) = vumul(fin(x51), x5);
        at<float>(p15 + 12) = x52;
        p16 = at<int32_t>(p2 + 308);
        p17 = fr;
        x53 = at<float>(p17 + 4);
        x54 = at<float>(p17 + 8);
        x55 = at<float>(p17 + 12);
        x56 = at<float>(p16 + 4);
        x57 = at<float>(p16 + 8);
        at<float>(fr + 16) = vuadd(fin(at<float>(p17)), fin(at<float>(p16)));
        at<float>(fr + 20) = vuadd(fin(x53), fin(x56));
        at<float>(fr + 24) = vuadd(fin(x54), fin(x57));
        at<float>(fr + 28) = x55;
        at<float>(fr + 28) = 1.0f;
    }
    n22 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
    vu.hset(2, w1);
    w2 = slot::setAttainmentPosAndDirPos(p1, fr + 16, n22, n12, n13, n14, n15, n16, fr, x6, nd, 0x139178cu);
    r_f0 = x6;
    return w2;
}

// gamecore_sub_013FC450 (0x13fc450)
uint64_t gamecore_sub_013FC450(gptr<S1105> p1, uint32_t p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p3{}, n19{}, p4{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{};
    uint64_t w2{}, w1{}, w3{}, w4{}, w5{}, w6{};
    n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13fc488u);
    n8 = slot::CheckSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x13fc494u);
    if (n8 == 0)
    {
        r_f0 = x1;
        return sx64(n8);
    }
    n9 = slot::GetCollisionDBAttributeAdr(p1, fr, xd, nd, 0x13fc4a4u);
    w2 = at<uint64_t>(n9);
    n10 = slot::getGameHardMode(x1, nd, 0x13fc4acu);
    if (n10 == 0)
    {
        w1 = w2 & 0x100000000000000ull;
        n11 = w1 != 0ull ? 1 : 0;
    }
    else
    {
        w1 = w2 & 0x100000000000000ull;
        n11 = w1 != 0ull ? 0 : 1;
    }
    if (n11 != 0)
    {
        r_f0 = x1;
        return w1;
    }
    w3 = w2 & 0xc0000000000000ull;
    if (w3 == 0ull)
    {
        w4 = w2 & 0xf80000000ull;
        if (w4 == 0ull)
        {
            r_f0 = x1;
            return 0xc0000000000000ull;
        }
        if (w4 == 0xd80000000ull)
            n12 = 0;
        else if (w4 == 0xe00000000ull)
            n12 = 1;
        else if (w4 == 0xe80000000ull)
            n12 = 2;
        else if (w4 == 0xf00000000ull)
            n12 = 3;
        else if (w4 == 0xf80000000ull)
            n12 = 4;
        else
        {
            slot::dyn(linkjal<0x13fc600u>(), g::a_0146b990, 684, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13fc608u);
            n12 = -1;
        }
        n13 = slot::SCRGetBossWeakPointIndexFromColAttr(w2 & 0xf80000000ull, n7, fr, xd, nd, 0x13fc61cu);
        n14 = slot::chkBossTrigTurnOff(n12, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x13fc628u);
        if (n14 != 0)
        {
            r_f0 = x1;
            return sx64(n14);
        }
        x2 = 1.0f;
    }
    else
    {
        n13 = slot::SCRGetBossWeakPointIndexFromColAttr(w3, n7, fr, xd, nd, 0x13fc50cu);
        n15 = slot::SCRGetBossWork(n7, fr, xd, nd, 0x13fc518u);
        slot::GetBossPartsDamagePerParts(n15, n13, x2, nd, 0x13fc524u);
        x3 = fin(x2);
        if (0.0f < x3)
        {
            x4 = fin(g::f32_01466c30);
            x2 = x4 + (1.0f - x4) * x3;
        }
        x5 = fin(x2);
        if (x5 < 0.0f)
            x2 = 0.0f;
        else if (1.0f < x5)
            x2 = 1.0f;
        if (fin(x2) == 0.0f)
        {
            n16 = -1;
            x1 = 0.0f;
            goto L_13fc7b4;
        }
        x1 = 0.0f;
    }
    if (n13 == -1)
        n16 = -1;
    else
    {
        slot::GetCollisionDBSurfBoundary(fr, p1, fr, xd, nd, 0x13fc64cu);
        at<float>(fr + 12) = 1.0f;
        p3 = fr;
        x6 = at<float>(p3);
        x7 = at<float>(p3 + 4);
        x8 = at<float>(p3 + 8);
        x9 = at<float>(p3 + 12);
        x10 = at<float>(p2);
        x11 = at<float>(p2 + 4);
        x12 = at<float>(p2 + 8);
        x13 = at<float>(p2 + 12);
        x14 = vusub(fin(x6), fin(x10));
        x15 = vusub(fin(x7), fin(x11));
        x16 = vusub(fin(x8), fin(x12));
        x17 = vumul(x14, x14);
        x18 = vumul(x15, x15);
        x19 = vumul(x16, x16);
        x20 = vuadd(vumul(1.0f, x17), vumul(1.0f, x18));
        x21 = vuadd(x20, vumul(1.0f, x19));
        x22 = vusqrt(x21);
        x1 = at<float>(p2 + 16);
        if (x22 >= fin(x1))
        {
            r_f0 = x1;
            return sx64(asint(x22));
        }
        w5 = w2 & 0xc0000000000000ull;
        at<int32_t>(p2 + 20) = 1;
        at<float>(p2 + 16) = x22;
        at<float>(p2 + 28) = x2;
        at<int32_t>(p2 + 24) = 0;
        at<uint64_t>(p2 + 32) = w2;
        at<int32_t>(p2 + 40) = n13;
        if (w5 == 0ull)
        {
            w6 = w2 & 0xf80000000ull;
            if (w6 == 0ull)
            {
                vu.set(132, x22);
                vu.set(20, x6);
                vu.set(21, x7);
                vu.set(22, x8);
                vu.set(23, x9);
                vu.set(24, x10);
                vu.set(25, x11);
                vu.set(26, x12);
                vu.set(27, x13);
                vu.set(28, x17);
                vu.set(29, x18);
                vu.set(30, x19);
                vu.set(31, x21);
                vu.set(131, x20);
                slot::dyn(linkjal<0x13fc75cu>(), g::a_0146b9d8, 702, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13fc764u);
                n17 = -1;
            }
            else
            {
                if (w6 == 0xd80000000ull)
                    n18 = 0;
                else if (w6 == 0xe00000000ull)
                    n18 = 1;
                else if (w6 == 0xe80000000ull)
                    n18 = 2;
                else if (w6 == 0xf00000000ull)
                    n18 = 3;
                else if (w6 == 0xf80000000ull)
                    n18 = 4;
                else
                {
                    vu.set(132, x22);
                    vu.set(20, x6);
                    vu.set(21, x7);
                    vu.set(22, x8);
                    vu.set(23, x9);
                    vu.set(24, x10);
                    vu.set(25, x11);
                    vu.set(26, x12);
                    vu.set(27, x13);
                    vu.set(28, x17);
                    vu.set(29, x18);
                    vu.set(30, x19);
                    vu.set(31, x21);
                    vu.set(131, x20);
                    slot::dyn(linkjal<0x13fc744u>(), g::a_0146b990, 684, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13fc74cu);
                    n18 = -1;
                }
                n17 = n18 + 3;
            }
            n19 = (int32_t)(n17 < 3);
        }
        else
        {
            n17 = (uint32_t)(w5 >> 54) - 1;
            n19 = (int32_t)(n17 < 3);
        }
        at<int32_t>(p2 + 52) = n17;
        at<int32_t>(p2 + 48) = n19 ^ 1;
        p4 = slot::SCRGetBossPartsDamageFromIndex(n7, n13, fr, xd, nd, 0x13fc780u);
        at<float>(p2 + 56) = at<float>(p4 + 52);
        at<float>(p2 + 60) = at<float>(p4 + 56);
        slot::GetGeometryPointerWithCollisionDBDataGlobalPoint(p2 + 64, p1, fr, fr, x1, nd, 0x13fc7a0u);
        n16 = p1->p_0000;
        at<int32_t>(p2 + 144) = n16;
        at<int32_t>(p2 + 148) = p1->p_0004;
    }
L_13fc7b4:;
    r_f0 = x1;
    return sx64(n16);
}

}
}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::manager_sub_010E4590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e4590u); float r1; e.si(2, nb::zl1b2::manager_sub_010E4590(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010E4590_0x10e4590(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010E4590(m, c, r); }
void lift_d1::manager_sub_010E9578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e9578u); nb::zl1b2::manager_sub_010E9578(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29)); }
void manager_sub_010E9578_0x10e9578(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010E9578(m, c, r); }
void lift_d1::manager_sub_010EA718(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ea718u); float r1; e.si(2, nb::zl1b2::manager_sub_010EA718(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010EA718_0x10ea718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010EA718(m, c, r); }
void lift_d1::SCRFuncHorseBossCircumferenceMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1391138u); e.si(2, nb::zl1b2::SCRFuncHorseBossCircumferenceMain(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void SCRFuncHorseBossCircumferenceMain_0x1391138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseBossCircumferenceMain(m, c, r); }
void lift_d1::SCRFuncHorseEscapeFromBossMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1391498u); float r1; e.sl(2, nb::zl1b2::SCRFuncHorseEscapeFromBossMain(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncHorseEscapeFromBossMain_0x1391498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseEscapeFromBossMain(m, c, r); }
void lift_d1::gamecore_sub_013FC450(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fc450u); float r1; e.sl(2, nb::zl1b2::gamecore_sub_013FC450(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013FC450_0x13fc450(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FC450(m, c, r); }
#endif
