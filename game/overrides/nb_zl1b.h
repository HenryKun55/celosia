// nb_zl1b.h: round ZL1b (tools/nb_decomp.py --only, tools/zl1_integrate.py; docs/decomp_zl1b.md). Generated: do not edit.

#pragma once
#include "nb_native.h"

namespace nb
{
namespace zl1b
{

// the objects and globals (nb_decomp.py nb_structs.h)
struct S1105;
struct S1409;
struct S1447;
struct S1469;
struct S1672;
struct S1778;
struct S3257;
struct S3275;
struct S3276;
struct S3284;
struct S3366;
struct S3393;
struct S3396;
struct S3397;
struct S3409;
struct S3410;
struct S3420;
struct S3423;
struct S3425;
struct S3428;
struct S3431;
struct S3535;
struct S3679;
struct S4240;
struct S4268;
struct S4270;
struct S6161;
struct S6247;
struct S6835;
struct S7257;
struct S7421;
struct S7422;
struct S7423;
struct S7424;
struct S7428;
struct S9579;
struct S9903;
struct S9994;
struct S1105
{
    fptr<S1105> p_0000;
    uint8_t _0[60];
    fptr<S9994> p_0040;
    uint8_t _1[172];
    float f32_00f0;
    uint8_t _2[372];
    int32_t i32_0268;
    int32_t i32_026c;
    uint8_t _3[4];
    int32_t i32_0274;
    uint8_t _4[4];
    int32_t i32_027c;
    uint8_t _5[8];
    int32_t i32_0288;
    float f32_028c;
    float f32_0290;
    uint8_t _6[4];
    float f32_0298;
    uint8_t _7[128];
    float f32_031c;
    uint8_t _8[1056];
    float f32_0740;
    uint8_t _9[140];
    int32_t i32_07d0;
    uint8_t _10[76];
    float f32_0820;
    float f32_0824;
    float f32_0828;
    float f32_082c;
};
struct S1409
{
    int32_t i32_0000;
};
struct S1447
{
    uint8_t _0[32];
    fptr<S9579> p_0020;
};
struct S1469
{
    uint8_t _0[8];
    int32_t i32_0008;
    uint8_t _1[12];
    int32_t i32_0018;
};
struct S1672
{
    float f32_0000;
    float f32_0004;
    float f32_0008;
    float f32_000c;
};
struct S1778
{
    int32_t i32_0000;
    int32_t i32_0004;
};
struct S3257
{
    fptr<S1447> p_0000;
    uint8_t u8_0004;
    uint8_t u8_0005;
    uint8_t u8_0006;
    uint8_t u8_0007;
    float f32_0008;
    uint8_t _0[4];
    int32_t i32_0010;
    int32_t i32_0014;
    int32_t i32_0018;
    int32_t i32_001c;
    uint32_t u32_0020;
    uint32_t u32_0024;
    uint32_t u32_0028;
    uint32_t u32_002c;
    float f32_0030;
    float f32_0034;
    uint8_t _1[16];
    union
    {
        uint64_t u64_0048;
        float f32_0048;
    };
};
struct S3275
{
    fptr<S1447> p_0000;
    uint8_t u8_0004;
    uint8_t u8_0005;
    uint8_t u8_0006;
    uint8_t u8_0007;
    float f32_0008;
    uint8_t _0[4];
    int32_t i32_0010;
    int32_t i32_0014;
    int32_t i32_0018;
    int32_t i32_001c;
};
struct S3276
{
    float f32_0000;
    float f32_0004;
    float f32_0008;
    float f32_000c;
};
struct S3284
{
    int32_t i32_0000;
    uint8_t u8_0004;
    uint8_t u8_0005;
    uint8_t u8_0006;
    uint8_t u8_0007;
    float f32_0008;
    uint8_t _0[20];
    int32_t i32_0020;
    int32_t i32_0024;
    int32_t i32_0028;
    int32_t i32_002c;
};
struct S3366
{
    int32_t i32_0000;
    uint8_t _0[852];
    fptr<S1409> p_0358;
};
struct S3393
{
};
struct S3396
{
    float f32_0000;
    float f32_0004;
    float f32_0008;
    float f32_000c;
};
struct S3397
{
    float f32_0000;
    float f32_0004;
    float f32_0008;
    float f32_000c;
};
struct S3409
{
    uint8_t _0[32];
    union
    {
        int8_t i8_0020;
        uint8_t u8_0020;
        float f32_0020;
        struct { uint8_t _1[1]; int8_t i8_0021; };
        struct { uint8_t _2[1]; uint8_t u8_0021; };
        struct { uint8_t _3[2]; int8_t i8_0022; };
        struct { uint8_t _4[2]; uint8_t u8_0022; };
    };
    float f32_0024;
    float f32_0028;
    float f32_002c;
    union
    {
        float f32_0030;
        int32_t i32_0030;
    };
    int8_t i8_0034;
    int8_t i8_0035;
    uint8_t _5[2];
    float f32_0038;
    float f32_003c;
    union
    {
        float f32_0040;
        int32_t i32_0040;
    };
};
struct S3410
{
};
struct S3420
{
    uint8_t _0[1];
    int8_t i8_0001;
    int8_t i8_0002;
    uint8_t _1[1];
    fptr<S3410> p_0004;
    int32_t i32_0008;
};
struct S3423
{
    union
    {
        int32_t i32_0000;
        struct { uint8_t _0[3]; uint8_t u8_0003; };
    };
    fptr<S3410> p_0004;
    int32_t i32_0008;
    uint8_t _1[4];
    int32_t i32_0010;
};
struct S3425
{
    union
    {
        int32_t i32_0000;
        struct { uint8_t _0[1]; uint8_t u8_0001; };
        struct { uint8_t _1[2]; uint8_t u8_0002; };
    };
    fptr<S3410> p_0004;
    int32_t i32_0008;
    fptr<S3393> p_000c;
    union
    {
        uint8_t u8_0010;
        int32_t i32_0010;
        struct { uint8_t _2[1]; uint8_t u8_0011; };
        struct { uint8_t _3[2]; uint8_t u8_0012; };
        struct { uint8_t _4[3]; uint8_t u8_0013; };
    };
};
struct S3428
{
    union
    {
        int32_t i32_0000;
        struct { uint8_t _0[1]; uint8_t u8_0001; };
        struct { uint8_t _1[2]; uint8_t u8_0002; };
    };
    fptr<S3410> p_0004;
    int32_t i32_0008;
    fptr<S3393> p_000c;
    float f32_0010;
    float f32_0014;
    float f32_0018;
    union
    {
        uint8_t u8_001c;
        int32_t i32_001c;
        struct { uint8_t _2[1]; uint8_t u8_001d; };
        struct { uint8_t _3[2]; uint8_t u8_001e; };
        struct { uint8_t _4[3]; uint8_t u8_001f; };
    };
};
struct S3431
{
    int32_t i32_0000;
    fptr<S3410> p_0004;
    int32_t i32_0008;
    fptr<S3393> p_000c;
    fptr<S3393> p_0010;
};
struct S3535
{
};
struct S3679
{
    float f32_0000;
    float f32_0004;
    float f32_0008;
    float f32_000c;
};
struct S4240
{
    q128 q_0000;
};
struct S4268
{
    union
    {
        float f32_0000;
        q128 q_0000;
        struct { uint8_t _0[4]; float f32_0004; };
        struct { uint8_t _1[8]; float f32_0008; };
        struct { uint8_t _2[12]; float f32_000c; };
    };
};
struct S4270
{
    q128 q_0000;
};
struct S6161
{
    fptr<S6247> p_0000;
    uint8_t _0[64];
    fptr<S3535> p_0044;
    int32_t i32_0048;
    uint8_t _1[68];
    q128 q_0090;
    int32_t i32_00a0;
    int32_t i32_00a4;
    int32_t i32_00a8;
    int32_t i32_00ac;
    int32_t i32_00b0;
    int32_t i32_00b4;
};
struct S6247
{
    uint8_t _0[16];
    int32_t i32_0010;
};
struct S6835
{
    fptr<S9903> p_0000;
    int32_t i32_0004;
    int32_t i32_0008;
    uint8_t _0[4];
    int32_t i32_0010;
    int32_t i32_0014;
};
struct S7257
{
    uint8_t _0[28];
    fptr<S1469> p_001c;
};
struct S7421
{
    float f32_0000;
    float f32_0004;
    float f32_0008;
    float f32_000c;
};
struct S7422
{
    float f32_0000;
    float f32_0004;
    float f32_0008;
    float f32_000c;
};
struct S7423
{
    float f32_0000;
    float f32_0004;
    float f32_0008;
    float f32_000c;
    float f32_0010;
    float f32_0014;
    float f32_0018;
    float f32_001c;
    float f32_0020;
    float f32_0024;
    float f32_0028;
    float f32_002c;
    float f32_0030;
    float f32_0034;
    float f32_0038;
    float f32_003c;
};
struct S7424
{
    int32_t i32_0000;
    uint8_t _0[12];
    int32_t i32_0010;
    int32_t i32_0014;
};
struct S7428
{
    union
    {
        float f32_0000;
        q128 q_0000;
        struct { uint8_t _0[4]; float f32_0004; };
        struct { uint8_t _1[8]; float f32_0008; };
        struct { uint8_t _2[12]; float f32_000c; };
    };
};
struct S9579
{
    uint8_t _0[12];
    int32_t i32_000c;
};
struct S9903
{
    int32_t i32_0000;
};
struct S9994
{
};
#ifdef NB_STRUCT_CHECKS
static_assert(offsetof(S1105, p_0000) == 0x0);
static_assert(offsetof(S1105, p_0040) == 0x40);
static_assert(offsetof(S1105, f32_00f0) == 0xf0);
static_assert(offsetof(S1105, i32_0268) == 0x268);
static_assert(offsetof(S1105, i32_026c) == 0x26c);
static_assert(offsetof(S1105, i32_0274) == 0x274);
static_assert(offsetof(S1105, i32_027c) == 0x27c);
static_assert(offsetof(S1105, i32_0288) == 0x288);
static_assert(offsetof(S1105, f32_028c) == 0x28c);
static_assert(offsetof(S1105, f32_0290) == 0x290);
static_assert(offsetof(S1105, f32_0298) == 0x298);
static_assert(offsetof(S1105, f32_031c) == 0x31c);
static_assert(offsetof(S1105, f32_0740) == 0x740);
static_assert(offsetof(S1105, i32_07d0) == 0x7d0);
static_assert(offsetof(S1105, f32_0820) == 0x820);
static_assert(offsetof(S1105, f32_0824) == 0x824);
static_assert(offsetof(S1105, f32_0828) == 0x828);
static_assert(offsetof(S1105, f32_082c) == 0x82c);
static_assert(offsetof(S1409, i32_0000) == 0x0);
static_assert(offsetof(S1447, p_0020) == 0x20);
static_assert(offsetof(S1469, i32_0008) == 0x8);
static_assert(offsetof(S1469, i32_0018) == 0x18);
static_assert(offsetof(S1672, f32_0000) == 0x0);
static_assert(offsetof(S1672, f32_0004) == 0x4);
static_assert(offsetof(S1672, f32_0008) == 0x8);
static_assert(offsetof(S1672, f32_000c) == 0xc);
static_assert(offsetof(S1778, i32_0000) == 0x0);
static_assert(offsetof(S1778, i32_0004) == 0x4);
static_assert(offsetof(S3257, p_0000) == 0x0);
static_assert(offsetof(S3257, u8_0004) == 0x4);
static_assert(offsetof(S3257, u8_0005) == 0x5);
static_assert(offsetof(S3257, u8_0006) == 0x6);
static_assert(offsetof(S3257, u8_0007) == 0x7);
static_assert(offsetof(S3257, f32_0008) == 0x8);
static_assert(offsetof(S3257, i32_0010) == 0x10);
static_assert(offsetof(S3257, i32_0014) == 0x14);
static_assert(offsetof(S3257, i32_0018) == 0x18);
static_assert(offsetof(S3257, i32_001c) == 0x1c);
static_assert(offsetof(S3257, u32_0020) == 0x20);
static_assert(offsetof(S3257, u32_0024) == 0x24);
static_assert(offsetof(S3257, u32_0028) == 0x28);
static_assert(offsetof(S3257, u32_002c) == 0x2c);
static_assert(offsetof(S3257, f32_0030) == 0x30);
static_assert(offsetof(S3257, f32_0034) == 0x34);
static_assert(offsetof(S3257, u64_0048) == 0x48);
static_assert(offsetof(S3257, f32_0048) == 0x48);
static_assert(offsetof(S3275, p_0000) == 0x0);
static_assert(offsetof(S3275, u8_0004) == 0x4);
static_assert(offsetof(S3275, u8_0005) == 0x5);
static_assert(offsetof(S3275, u8_0006) == 0x6);
static_assert(offsetof(S3275, u8_0007) == 0x7);
static_assert(offsetof(S3275, f32_0008) == 0x8);
static_assert(offsetof(S3275, i32_0010) == 0x10);
static_assert(offsetof(S3275, i32_0014) == 0x14);
static_assert(offsetof(S3275, i32_0018) == 0x18);
static_assert(offsetof(S3275, i32_001c) == 0x1c);
static_assert(offsetof(S3276, f32_0000) == 0x0);
static_assert(offsetof(S3276, f32_0004) == 0x4);
static_assert(offsetof(S3276, f32_0008) == 0x8);
static_assert(offsetof(S3276, f32_000c) == 0xc);
static_assert(offsetof(S3284, i32_0000) == 0x0);
static_assert(offsetof(S3284, u8_0004) == 0x4);
static_assert(offsetof(S3284, u8_0005) == 0x5);
static_assert(offsetof(S3284, u8_0006) == 0x6);
static_assert(offsetof(S3284, u8_0007) == 0x7);
static_assert(offsetof(S3284, f32_0008) == 0x8);
static_assert(offsetof(S3284, i32_0020) == 0x20);
static_assert(offsetof(S3284, i32_0024) == 0x24);
static_assert(offsetof(S3284, i32_0028) == 0x28);
static_assert(offsetof(S3284, i32_002c) == 0x2c);
static_assert(offsetof(S3366, i32_0000) == 0x0);
static_assert(offsetof(S3366, p_0358) == 0x358);
static_assert(offsetof(S3396, f32_0000) == 0x0);
static_assert(offsetof(S3396, f32_0004) == 0x4);
static_assert(offsetof(S3396, f32_0008) == 0x8);
static_assert(offsetof(S3396, f32_000c) == 0xc);
static_assert(offsetof(S3397, f32_0000) == 0x0);
static_assert(offsetof(S3397, f32_0004) == 0x4);
static_assert(offsetof(S3397, f32_0008) == 0x8);
static_assert(offsetof(S3397, f32_000c) == 0xc);
static_assert(offsetof(S3409, i8_0020) == 0x20);
static_assert(offsetof(S3409, u8_0020) == 0x20);
static_assert(offsetof(S3409, f32_0020) == 0x20);
static_assert(offsetof(S3409, i8_0021) == 0x21);
static_assert(offsetof(S3409, u8_0021) == 0x21);
static_assert(offsetof(S3409, i8_0022) == 0x22);
static_assert(offsetof(S3409, u8_0022) == 0x22);
static_assert(offsetof(S3409, f32_0024) == 0x24);
static_assert(offsetof(S3409, f32_0028) == 0x28);
static_assert(offsetof(S3409, f32_002c) == 0x2c);
static_assert(offsetof(S3409, f32_0030) == 0x30);
static_assert(offsetof(S3409, i32_0030) == 0x30);
static_assert(offsetof(S3409, i8_0034) == 0x34);
static_assert(offsetof(S3409, i8_0035) == 0x35);
static_assert(offsetof(S3409, f32_0038) == 0x38);
static_assert(offsetof(S3409, f32_003c) == 0x3c);
static_assert(offsetof(S3409, f32_0040) == 0x40);
static_assert(offsetof(S3409, i32_0040) == 0x40);
static_assert(offsetof(S3420, i8_0001) == 0x1);
static_assert(offsetof(S3420, i8_0002) == 0x2);
static_assert(offsetof(S3420, p_0004) == 0x4);
static_assert(offsetof(S3420, i32_0008) == 0x8);
static_assert(offsetof(S3423, i32_0000) == 0x0);
static_assert(offsetof(S3423, u8_0003) == 0x3);
static_assert(offsetof(S3423, p_0004) == 0x4);
static_assert(offsetof(S3423, i32_0008) == 0x8);
static_assert(offsetof(S3423, i32_0010) == 0x10);
static_assert(offsetof(S3425, i32_0000) == 0x0);
static_assert(offsetof(S3425, u8_0001) == 0x1);
static_assert(offsetof(S3425, u8_0002) == 0x2);
static_assert(offsetof(S3425, p_0004) == 0x4);
static_assert(offsetof(S3425, i32_0008) == 0x8);
static_assert(offsetof(S3425, p_000c) == 0xc);
static_assert(offsetof(S3425, u8_0010) == 0x10);
static_assert(offsetof(S3425, i32_0010) == 0x10);
static_assert(offsetof(S3425, u8_0011) == 0x11);
static_assert(offsetof(S3425, u8_0012) == 0x12);
static_assert(offsetof(S3425, u8_0013) == 0x13);
static_assert(offsetof(S3428, i32_0000) == 0x0);
static_assert(offsetof(S3428, u8_0001) == 0x1);
static_assert(offsetof(S3428, u8_0002) == 0x2);
static_assert(offsetof(S3428, p_0004) == 0x4);
static_assert(offsetof(S3428, i32_0008) == 0x8);
static_assert(offsetof(S3428, p_000c) == 0xc);
static_assert(offsetof(S3428, f32_0010) == 0x10);
static_assert(offsetof(S3428, f32_0014) == 0x14);
static_assert(offsetof(S3428, f32_0018) == 0x18);
static_assert(offsetof(S3428, u8_001c) == 0x1c);
static_assert(offsetof(S3428, i32_001c) == 0x1c);
static_assert(offsetof(S3428, u8_001d) == 0x1d);
static_assert(offsetof(S3428, u8_001e) == 0x1e);
static_assert(offsetof(S3428, u8_001f) == 0x1f);
static_assert(offsetof(S3431, i32_0000) == 0x0);
static_assert(offsetof(S3431, p_0004) == 0x4);
static_assert(offsetof(S3431, i32_0008) == 0x8);
static_assert(offsetof(S3431, p_000c) == 0xc);
static_assert(offsetof(S3431, p_0010) == 0x10);
static_assert(offsetof(S3679, f32_0000) == 0x0);
static_assert(offsetof(S3679, f32_0004) == 0x4);
static_assert(offsetof(S3679, f32_0008) == 0x8);
static_assert(offsetof(S3679, f32_000c) == 0xc);
static_assert(offsetof(S4240, q_0000) == 0x0);
static_assert(offsetof(S4268, f32_0000) == 0x0);
static_assert(offsetof(S4268, q_0000) == 0x0);
static_assert(offsetof(S4268, f32_0004) == 0x4);
static_assert(offsetof(S4268, f32_0008) == 0x8);
static_assert(offsetof(S4268, f32_000c) == 0xc);
static_assert(offsetof(S4270, q_0000) == 0x0);
static_assert(offsetof(S6161, p_0000) == 0x0);
static_assert(offsetof(S6161, p_0044) == 0x44);
static_assert(offsetof(S6161, i32_0048) == 0x48);
static_assert(offsetof(S6161, q_0090) == 0x90);
static_assert(offsetof(S6161, i32_00a0) == 0xa0);
static_assert(offsetof(S6161, i32_00a4) == 0xa4);
static_assert(offsetof(S6161, i32_00a8) == 0xa8);
static_assert(offsetof(S6161, i32_00ac) == 0xac);
static_assert(offsetof(S6161, i32_00b0) == 0xb0);
static_assert(offsetof(S6161, i32_00b4) == 0xb4);
static_assert(offsetof(S6247, i32_0010) == 0x10);
static_assert(offsetof(S6835, p_0000) == 0x0);
static_assert(offsetof(S6835, i32_0004) == 0x4);
static_assert(offsetof(S6835, i32_0008) == 0x8);
static_assert(offsetof(S6835, i32_0010) == 0x10);
static_assert(offsetof(S6835, i32_0014) == 0x14);
static_assert(offsetof(S7257, p_001c) == 0x1c);
static_assert(offsetof(S7421, f32_0000) == 0x0);
static_assert(offsetof(S7421, f32_0004) == 0x4);
static_assert(offsetof(S7421, f32_0008) == 0x8);
static_assert(offsetof(S7421, f32_000c) == 0xc);
static_assert(offsetof(S7422, f32_0000) == 0x0);
static_assert(offsetof(S7422, f32_0004) == 0x4);
static_assert(offsetof(S7422, f32_0008) == 0x8);
static_assert(offsetof(S7422, f32_000c) == 0xc);
static_assert(offsetof(S7423, f32_0000) == 0x0);
static_assert(offsetof(S7423, f32_0004) == 0x4);
static_assert(offsetof(S7423, f32_0008) == 0x8);
static_assert(offsetof(S7423, f32_000c) == 0xc);
static_assert(offsetof(S7423, f32_0010) == 0x10);
static_assert(offsetof(S7423, f32_0014) == 0x14);
static_assert(offsetof(S7423, f32_0018) == 0x18);
static_assert(offsetof(S7423, f32_001c) == 0x1c);
static_assert(offsetof(S7423, f32_0020) == 0x20);
static_assert(offsetof(S7423, f32_0024) == 0x24);
static_assert(offsetof(S7423, f32_0028) == 0x28);
static_assert(offsetof(S7423, f32_002c) == 0x2c);
static_assert(offsetof(S7423, f32_0030) == 0x30);
static_assert(offsetof(S7423, f32_0034) == 0x34);
static_assert(offsetof(S7423, f32_0038) == 0x38);
static_assert(offsetof(S7423, f32_003c) == 0x3c);
static_assert(offsetof(S7424, i32_0000) == 0x0);
static_assert(offsetof(S7424, i32_0010) == 0x10);
static_assert(offsetof(S7424, i32_0014) == 0x14);
static_assert(offsetof(S7428, f32_0000) == 0x0);
static_assert(offsetof(S7428, q_0000) == 0x0);
static_assert(offsetof(S7428, f32_0004) == 0x4);
static_assert(offsetof(S7428, f32_0008) == 0x8);
static_assert(offsetof(S7428, f32_000c) == 0xc);
static_assert(offsetof(S9579, i32_000c) == 0xc);
static_assert(offsetof(S9903, i32_0000) == 0x0);
#endif

namespace g // globals by address (the modules' data), constants that are addresses
{
using namespace ::nb::g;
inline constexpr gvar<int32_t> i32_001e0ed4{0x1e0ed4u};
inline constexpr gvar<float> f32_001e0f40{0x1e0f40u};
inline constexpr gvar<float> f32_001e0f44{0x1e0f44u};
inline constexpr gvar<float> f32_001e0f48{0x1e0f48u};
inline constexpr gvar<float> f32_001e0f4c{0x1e0f4cu};
inline constexpr gvar<q128> q_001e0f90{0x1e0f90u};
inline constexpr gvar<q128> q_001e0fd0{0x1e0fd0u};
inline constexpr gvar<int32_t> i32_001e117c{0x1e117cu};
inline constexpr gvar<int32_t> i32_001e1180{0x1e1180u};
inline constexpr gvar<int32_t> i32_001e1188{0x1e1188u};
inline constexpr gvar<int32_t> i32_0118a580{0x118a580u};
inline constexpr gvar<float> f32_0118cad0{0x118cad0u};
inline constexpr gvar<float> f32_0118cad4{0x118cad4u};
inline constexpr gvar<float> f32_0118cad8{0x118cad8u};
inline constexpr gvar<float> f32_0118cadc{0x118cadcu};
inline constexpr gvar<int32_t> i32_0118fe10{0x118fe10u};
inline constexpr gvar<float> f32_01191804{0x1191804u};
inline constexpr gvar<int32_t> i32_01192228{0x1192228u};
inline constexpr gvar<int32_t> i32_01192238{0x1192238u};
inline constexpr gvar<float> f32_011f85b4{0x11f85b4u};
inline constexpr gvar<int32_t> i32_01215e44{0x1215e44u};
inline constexpr gvar<float> f32_014657d0{0x14657d0u};
inline constexpr gvar<float> f32_014657e0{0x14657e0u};
inline constexpr gvar<int32_t> i32_01465b28{0x1465b28u};
inline constexpr gvar<int32_t> i32_01465b2c{0x1465b2cu};
inline constexpr gvar<int32_t> i32_01465b34{0x1465b34u};
inline constexpr gvar<float> f32_01466b30{0x1466b30u};
inline constexpr gvar<float> f32_01466b3c{0x1466b3cu};
inline constexpr gvar<uint64_t> u64_01468640{0x1468640u};
inline constexpr gvar<uint64_t> u64_01468648{0x1468648u};
inline constexpr uint32_t a_001e0c88 = 0x1e0c88u;
inline constexpr uint32_t a_001e0f40 = 0x1e0f40u;
inline constexpr uint32_t a_001e0f90 = 0x1e0f90u;
inline constexpr uint32_t a_001e0fb0 = 0x1e0fb0u;
inline constexpr uint32_t a_001e0fc0 = 0x1e0fc0u;
inline constexpr uint32_t a_001e0fd0 = 0x1e0fd0u;
inline constexpr uint32_t a_001e1010 = 0x1e1010u;
inline constexpr uint32_t a_001e117c = 0x1e117cu;
inline constexpr uint32_t a_001e1180 = 0x1e1180u;
inline constexpr uint32_t a_010dc808 = 0x10dc808u;
inline constexpr uint32_t a_010dfc58 = 0x10dfc58u;
inline constexpr uint32_t a_010dfd18 = 0x10dfd18u;
inline constexpr uint32_t a_010dfd48 = 0x10dfd48u;
inline constexpr uint32_t a_010e70c0 = 0x10e70c0u;
inline constexpr uint32_t a_0118cf90 = 0x118cf90u;
inline constexpr uint32_t a_01192220 = 0x1192220u;
inline constexpr uint32_t a_01192230 = 0x1192230u;
inline constexpr uint32_t a_0134b2c8 = 0x134b2c8u;
inline constexpr uint32_t a_0134bff8 = 0x134bff8u;
inline constexpr uint32_t a_01374f08 = 0x1374f08u;
inline constexpr uint32_t a_01466b3c = 0x1466b3cu;
}

// the boundary (nb_decomp.py nb_bound.h)
namespace z2c
{
using namespace ::nb::z2c;
uint64_t iosGetStabXZVector(uint32_t a0, uint32_t a1);
uint32_t iosAllocPacketPtrPath1(uint32_t a0);
uint32_t getDispScreenWidth();
uint32_t getDispScreenHeight();
uint32_t getFogUnderWater();
float UpdateAnimationClassPastSimpleInfo(uint32_t a0);
uint32_t ChangeCharacterObjControlTarget(uint32_t v0, uint32_t a0, uint32_t a1);
uint64_t ChangeCharacterObjControlledTarget(uint32_t v0, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t charrootdyn_isParentToEdge(uint32_t a0);
uint32_t GetScriptAnimationClass_x7(uint32_t a0);
uint32_t CheckLegalCollisionGP(uint32_t a0);
uint32_t getSpecialEffectObjWork(uint32_t a0);
}
namespace host
{
using namespace ::nb::host;
}
namespace slot
{
using namespace ::nb::slot;
uint32_t iosMallocAlign(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetDifferencialQuaternionWithNoRegularize(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t SetQuaternionByAxisRotateV(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t SetQuaternionByAxisRotateVWithNoRegularize(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetQuaternionByAxisDirZY(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t StabilizeToYRotQuaternion(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t GetQuaternionAxisRotInfo(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t iosGetSinCosf(uint32_t a0, float f12, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t iosGetSinf(float f12, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t iosGetCosf(float f12, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t iosGetACosfExact(float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t iosFTOI4Vector(uint32_t a0, uint32_t a1, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t iosGetRandom(float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t iosDlPopLayer(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t t2, uint64_t t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t iosDlChainTailCurrent(uint64_t a0, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t iosDlLockObj(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t iosDlGetLayer(float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t iosDlPushLayer(uint64_t a0, uint64_t t0, uint64_t t1, uint64_t t2, uint64_t t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t getDrawScreenWidth(float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t getDrawScreenHeight(float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t gsRegBegin(uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t gsRegEnd(uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t gsReg(uint64_t a0, uint64_t a1, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t isysGetThisSubThread(float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t clipByMinMaxCube(uint32_t a0, uint32_t a1, uint32_t a2, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t glBeginWithDlLayerNo(uint32_t a0, uint64_t a1, uint64_t t0, uint64_t t1, uint64_t t2, uint64_t t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t manager_sub_0108D358(uint64_t a0, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t manager_sub_0108D730(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t iosgluGetCameraContext(uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t ptclmanBuildMatPacket(uint32_t a0, float f12, float f13, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t ptclmanBuildVtxPacket(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t ptclDisplayListPut(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t ptclDisplayListGet(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t ptclmanBegin(uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t ptclmanEnd(uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t ptclmanBuildEnvPacket(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t spriteInitObject(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t manager_sub_010A1F10(uint32_t a0, uint32_t a1, uint32_t a2, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t manager_sub_010A21F8(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t manager_sub_010A4120(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t texTransRequest(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t manager_sub_010AC6C8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t manager_sub_010ADE08(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t manager_sub_010AE658(uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t manager_sub_010AEAF8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetMotionDirectResourceNodeQuaternionPosFloatFrame(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetAnimObjResource(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetMotionOptionNodeNextSwitchFrameDirectResource(uint32_t a1, uint32_t a2, uint32_t a3, float f12, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetMotionNbOptionNodes(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetMotionOptionNodePhysicalId(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetMotionVersion(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t GetMotionRootIntFrame(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetMotionOptionNodeIntFrame(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t GetMotionRootFloatFrame(uint32_t a0, uint32_t a1, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetMotionRootDirInfo(uint32_t a0, uint32_t a1, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetMotionResourceFrames(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetMotionOptionNodeFloatFrame(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetAnimationClass(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t InitAnimationClass(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetAnimationClassCurrentInfoDirectResource(uint32_t a0, uint32_t a1, float f12, float f13, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t SetAnimationClassLastInfoDirectResource(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetCharacterClass(uint32_t a0, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t ResetCharacterClassSyncMode(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetCharSuspension1D(uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_acceptMotionRootOffset(uint32_t a0, uint32_t a1, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getCollisionDB(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getParentedEdgeInfo(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_updateParentPointGPInfo(uint32_t a0, uint32_t t2, uint32_t t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getChainStatus(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getNipPlaneStatus(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetCharaVCollisionStatus(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_HslidecollisionCB(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_setkeepcolhitstatus(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_setLandingStatus(uint32_t a0, uint32_t a1, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_slidecollision(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t charrootdyn_getInterpVector(uint32_t a0, uint32_t a1, uint32_t a2, float f12, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t charrootdyn_getInterpPoint(uint32_t a0, uint32_t a1, uint32_t a2, float f12, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getGPPlaneInfo(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getGPPlaneInfoWithVPlane(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_checkHangableEdgeWall(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_detectCharClimbableWall(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, float f12, float f13, float f14, float f15, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_checkZplane(uint32_t a0, uint32_t a1, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_setHColFindStatus(uint32_t a0, uint32_t a1, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getLandingSurface(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t2, uint32_t t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getSlideCollisionJudgeCBArg(uint32_t a0, uint32_t a1, uint32_t a2, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_checkUnderWater(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getWaterStatus(uint32_t a0, uint32_t a1, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getvelocity(uint32_t a0, uint32_t a1, uint32_t a2, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_addWindDynamicsToRoot(uint32_t a0, float f12, float f13, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getLocalOffsetFromParentGP(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_checkIYplane4D(uint32_t a0, uint32_t a1, uint32_t t2, uint32_t t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_restoreposition(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getRegularColFinderPosition(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getGPPlaneInfoByCollisionDBData(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_updateCharacterClassParentGeometry(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t manager_sub_010E2A48(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t manager_sub_010E35B8(uint32_t a0, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_parentpointxzfitstab(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t manager_sub_010EA718(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, float f12, float f13, float f14, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetLayoutClass(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t ForceUnparentLayoutObj(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t SetLayoutClassRootQuaternion(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t SetLayoutClassScaleElem(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t SetScriptObjDeleteCallBackFunc(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t transMicroCode(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t GetCollisionDBSurfBoundary(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetCollisionEdgePointerOtherSideDBData(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetCollisionDBPlane(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetCollisionDBAttributeAdr(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t ClipCollisionFinderCallBack(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t ClipCollisionFinder(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t ClipCollisionFinderWithKeep(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t SlideCollisionFinder4DCB(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t CheckUnderVariableXZSurface(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetCollisionEdgePointerVertexPoint(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetCollisionEdgePointerVertexPoint3(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetCollisionDBLastPointOnCurrentPlane(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t ClipCollisionDirectCallBack(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t GetGeometryPointerPosition(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t GetGeometryPointerQuatPos(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetGeometryPointerVirtualSurfacePlane(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t CopyGeometryPointer(uint32_t a0, uint32_t a1, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetGeometryPointerSurfacePlane(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetGeometryPointerCollisionDB(uint32_t a0, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t ExchangeGeometryPointerCollisionEdgeOtherSideInfo(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetPointDistanceFromPlane(uint32_t a0, uint32_t a1, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t CompletePlaneD(uint32_t a0, uint32_t a1, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetPlaneFittingPoint(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetPlaneFittingVector(uint32_t a0, uint32_t a1, uint32_t a2, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetDistanceSquare(uint32_t a0, uint32_t a1, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t manager_sub_01162570(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t manager_sub_01162618(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t getEditWorkInitData(uint32_t a0, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t gcCreateScriptObj(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t _gcCreateChildScriptObj(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t _SCRStartLWS(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t SCRSetLWSGeometry(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t nico_resetHorseBridleTerminalParentPoint(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t scrRun(uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetSCRCharaAIWorkPtr(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t gamecore_sub_013D8DC8(uint32_t a0, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t gamecore_sub_013D8FA0(uint32_t a0, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t gamecore_sub_013D9138(uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t gamecore_sub_013D92A0(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t gamecore_sub_013D9518(uint32_t a0, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t gamecore_sub_013DBC00(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t reg(int r); // (nb_rt.cpp: a register of the running thread's register file, as the last call through a slot left it)
float freg(int r);
uint32_t dyn(uint32_t target, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t ra); // (nb_rt.cpp)
}

// the natives (nb_decomp.py nb_native.h)
int32_t set_nowloadingflag(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp);
int32_t glBegin(int32_t n1, uint32_t sp, float &r_f0);
float glVertex2f(float x1, float x2, uint32_t sp);
float glVertex3f(float x1, float x2, float x3, uint32_t sp);
float spriteDrawSprite(gptr<S3257> p1, uint64_t w1, int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp);
int32_t spriteDrawSpriteUV2(gptr<S3275> p1, gptr<S3276> p2, float x1, float x2, uint32_t sp);
int32_t spriteDrawSpriteST2(gptr<S3284> p1, gptr<S3276> p2, float x1, float x2, uint32_t sp);
int32_t spriteCreateObject(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp);
float texTransRequestMulti(gptr<S1447> p1, gptr<S1447> p2, int32_t n1, float x1, uint32_t sp);
float manager_sub_010AF7C0(int32_t n1, gptr<S3420> p1, int32_t n2, float x1, uint32_t sp);
float manager_sub_010AFDC0(gptr<S3409> p1, gptr<S3423> p2, int32_t n1, float x1, float x2, uint32_t sp);
float manager_sub_010B03B0(gptr<S3409> p1, gptr<S3425> p2, int32_t n1, float x1, uint32_t sp);
float manager_sub_010B09A0(gptr<S3409> p1, gptr<S3428> p2, int32_t n1, float x1, uint32_t sp);
float manager_sub_010B1168(gptr<S3409> p1, gptr<S3431> p2, int32_t n1, float x1, uint32_t sp);
float AddCharacterClassOptionNodeSubGeometry(gptr<S3396> p1, gptr<S3397> p2, gptr<S3366> p3, gptr<S3366> p4, int32_t n1, float x1, uint32_t sp);
uint64_t manager_sub_010D8340(int32_t n1, gptr<S3679> p1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp, float &r_f0);
int32_t edgepoint(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0);
int32_t edgexz(int32_t n1, gptr<S4240> p1, int32_t n2, float x1, float x2, float x3, uint32_t sp, float &r_f0);
int32_t parentpointxzfit(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0);
int32_t pendulum(int32_t n1, gptr<S4268> p1, float x1, float x2, float x3, uint32_t sp, float &r_f0);
int32_t swim(int32_t n1, int32_t n2, gptr<S4270> p1, int32_t n3, int32_t n4, float x1, float x2, uint32_t sp, float &r_f0);
int32_t xzfit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, uint32_t sp, float &r_f0);
int32_t manager_sub_01160F88(int32_t n1, gptr<S6161> p1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp, float &r_f0);
int32_t gamecore_sub_0134B6F8(gptr<S6835> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp);
int32_t character_ikcolsearch(int32_t n1, int32_t n2, gptr<S7421> p1, gptr<S7422> p2, int32_t n3, gptr<S7423> p3, uint32_t p4, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp);
float gamecore_sub_01371108(gptr<S3397> p1, gptr<S7424> p2, int32_t n1, uint32_t sp);
int32_t gamecore_sub_01371AC0(gptr<S7428> p1, int32_t n1, int32_t n2, int32_t n3, gptr<S1672> p2, int32_t n4, float x1, float x2, uint32_t sp, float &r_f0);
int32_t dischargeMain(gptr<S7257> p1, uint32_t sp);
int32_t nico_resetHorseRidingStatusForHorse(int32_t n1, uint32_t sp, float &r_f0);
int32_t nico_ResetPlayerHorseRidingControl(int32_t n1, uint32_t sp, float &r_f0);
int32_t gamecore_sub_013DC5F8(gptr<S1105> p1, uint32_t sp);
int32_t gamecore_sub_013F6B20(gptr<S1778> p1, int32_t n1, float x1, uint32_t sp, float &r_f0);

}
}
