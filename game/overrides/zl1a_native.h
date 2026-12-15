// zl1a_native.h: round ZL1a (tools/zl1a_native.py over tools/nb_decomp.py; docs/decomp_zl1a.md). Generated: do not edit.

// The natives of the lifted functions this round converted (zl1a_native_NN.cpp); their own struct views and globals.
#pragma once
#include "nb_native.h"
#include "nb_host.h"
#include "typed_a11.h"
#include "z2_native.h"
#ifdef ZL1A_UT
#include "zl1a_ut.h" // tools/zl1a_check.py: the host check's stand-in for the slot calls
#endif

namespace nb
{
namespace zl1a
{
#ifndef ZL1A_UT
using ZSlot = nb::Slot; // a call through the function table on the running thread's register file (nb_host.h)
#endif

struct S1105;
struct S1447;
struct S1669;
struct S1724;
struct S3409;
struct S3410;
struct S3429;
struct S4162;
struct S5440;
struct S5441;
struct S9713;
struct S1105
{
    uint8_t _0[608];
    int32_t i32_0260;
    uint8_t _1[8];
    int32_t i32_026c;
    uint8_t _2[8];
    int32_t i32_0278;
    int32_t i32_027c;
    int32_t i32_0280;
    uint8_t _3[1336];
    int32_t i32_07bc;
    uint8_t _4[4];
    int32_t i32_07c4;
};
struct S1447
{
    float f32_0000;
    float f32_0004;
    float f32_0008;
    float f32_000c;
};
struct S1669
{
    float f32_0000;
    float f32_0004;
    float f32_0008;
    float f32_000c;
};
struct S1724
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
    };
    union
    {
        int8_t i8_0021;
        uint8_t u8_0021;
    };
    union
    {
        int8_t i8_0022;
        uint8_t u8_0022;
    };
};
struct S3410
{
};
struct S3429
{
    union
    {
        int32_t i32_0000;
        struct { uint8_t _0[1]; uint8_t u8_0001; };
        struct { uint8_t _1[2]; uint8_t u8_0002; };
    };
    fptr<S3410> p_0004;
    int32_t i32_0008;
};
struct S4162
{
    uint8_t _0[48];
    float f32_0030;
    float f32_0034;
    float f32_0038;
    float f32_003c;
    uint8_t _1[244];
    int32_t i32_0134;
    uint8_t _2[100];
    fptr<S9713> p_019c;
};
struct S5440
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
struct S5441
{
    float f32_0000;
    float f32_0004;
    float f32_0008;
    float f32_000c;
};
struct S9713
{
    uint8_t _0[96];
    union
    {
        float f32_0060;
        q128 q_0060;
        struct { uint8_t _1[4]; float f32_0064; };
        struct { uint8_t _2[8]; float f32_0068; };
        struct { uint8_t _3[12]; float f32_006c; };
    };
    q128 q_0070;
    float f32_0080;
    float f32_0084;
};
#ifdef NB_STRUCT_CHECKS
static_assert(offsetof(S1105, i32_0260) == 0x260);
static_assert(offsetof(S1105, i32_026c) == 0x26c);
static_assert(offsetof(S1105, i32_0278) == 0x278);
static_assert(offsetof(S1105, i32_027c) == 0x27c);
static_assert(offsetof(S1105, i32_0280) == 0x280);
static_assert(offsetof(S1105, i32_07bc) == 0x7bc);
static_assert(offsetof(S1105, i32_07c4) == 0x7c4);
static_assert(offsetof(S1447, f32_0000) == 0x0);
static_assert(offsetof(S1447, f32_0004) == 0x4);
static_assert(offsetof(S1447, f32_0008) == 0x8);
static_assert(offsetof(S1447, f32_000c) == 0xc);
static_assert(offsetof(S1669, f32_0000) == 0x0);
static_assert(offsetof(S1669, f32_0004) == 0x4);
static_assert(offsetof(S1669, f32_0008) == 0x8);
static_assert(offsetof(S1669, f32_000c) == 0xc);
static_assert(offsetof(S1724, f32_0000) == 0x0);
static_assert(offsetof(S1724, f32_0004) == 0x4);
static_assert(offsetof(S1724, f32_0008) == 0x8);
static_assert(offsetof(S1724, f32_000c) == 0xc);
static_assert(offsetof(S3409, i8_0020) == 0x20);
static_assert(offsetof(S3409, u8_0020) == 0x20);
static_assert(offsetof(S3409, i8_0021) == 0x21);
static_assert(offsetof(S3409, u8_0021) == 0x21);
static_assert(offsetof(S3409, i8_0022) == 0x22);
static_assert(offsetof(S3409, u8_0022) == 0x22);
static_assert(offsetof(S3429, i32_0000) == 0x0);
static_assert(offsetof(S3429, u8_0001) == 0x1);
static_assert(offsetof(S3429, u8_0002) == 0x2);
static_assert(offsetof(S3429, p_0004) == 0x4);
static_assert(offsetof(S3429, i32_0008) == 0x8);
static_assert(offsetof(S4162, f32_0030) == 0x30);
static_assert(offsetof(S4162, f32_0034) == 0x34);
static_assert(offsetof(S4162, f32_0038) == 0x38);
static_assert(offsetof(S4162, f32_003c) == 0x3c);
static_assert(offsetof(S4162, i32_0134) == 0x134);
static_assert(offsetof(S4162, p_019c) == 0x19c);
static_assert(offsetof(S5440, f32_0000) == 0x0);
static_assert(offsetof(S5440, f32_0004) == 0x4);
static_assert(offsetof(S5440, f32_0008) == 0x8);
static_assert(offsetof(S5440, f32_000c) == 0xc);
static_assert(offsetof(S5440, f32_0010) == 0x10);
static_assert(offsetof(S5440, f32_0014) == 0x14);
static_assert(offsetof(S5440, f32_0018) == 0x18);
static_assert(offsetof(S5440, f32_001c) == 0x1c);
static_assert(offsetof(S5440, f32_0020) == 0x20);
static_assert(offsetof(S5440, f32_0024) == 0x24);
static_assert(offsetof(S5440, f32_0028) == 0x28);
static_assert(offsetof(S5440, f32_002c) == 0x2c);
static_assert(offsetof(S5440, f32_0030) == 0x30);
static_assert(offsetof(S5440, f32_0034) == 0x34);
static_assert(offsetof(S5440, f32_0038) == 0x38);
static_assert(offsetof(S5440, f32_003c) == 0x3c);
static_assert(offsetof(S5441, f32_0000) == 0x0);
static_assert(offsetof(S5441, f32_0004) == 0x4);
static_assert(offsetof(S5441, f32_0008) == 0x8);
static_assert(offsetof(S5441, f32_000c) == 0xc);
static_assert(offsetof(S9713, f32_0060) == 0x60);
static_assert(offsetof(S9713, q_0060) == 0x60);
static_assert(offsetof(S9713, f32_0064) == 0x64);
static_assert(offsetof(S9713, f32_0068) == 0x68);
static_assert(offsetof(S9713, f32_006c) == 0x6c);
static_assert(offsetof(S9713, q_0070) == 0x70);
static_assert(offsetof(S9713, f32_0080) == 0x80);
static_assert(offsetof(S9713, f32_0084) == 0x84);
#endif

namespace g // globals by address (the modules' data), constants that are addresses
{
inline constexpr gvar<int32_t> i32_00213810{0x213810u};
inline constexpr gvar<int32_t> i32_00213814{0x213814u};
inline constexpr gvar<int32_t> i32_00213818{0x213818u};
inline constexpr gvar<int32_t> i32_0021381c{0x21381cu};
inline constexpr gvar<int32_t> i32_011862d0{0x11862d0u};
inline constexpr gvar<int32_t> i32_011862d4{0x11862d4u};
inline constexpr gvar<int32_t> i32_011862d8{0x11862d8u};
inline constexpr gvar<float> f32_011862dc{0x11862dcu};
inline constexpr gvar<int32_t> i32_0118b750{0x118b750u};
inline constexpr gvar<int32_t> i32_0118b754{0x118b754u};
inline constexpr gvar<int32_t> i32_0118b758{0x118b758u};
inline constexpr gvar<int32_t> i32_0118b75c{0x118b75cu};
inline constexpr gvar<uint64_t> u64_01191530{0x1191530u};
inline constexpr gvar<uint64_t> u64_01191538{0x1191538u};
inline constexpr gvar<uint64_t> u64_01191540{0x1191540u};
inline constexpr gvar<uint64_t> u64_01191548{0x1191548u};
inline constexpr uint32_t a_011862d8 = 0x11862d8u;
inline constexpr uint32_t a_011862e0 = 0x11862e0u;
}

namespace zslot
{
inline uint32_t GsGetIMR(uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c;  c.run(0x107300u, sp, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
inline uint32_t GsPutIMR(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c; c.i(4, a0); c.run(0x107320u, sp, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
inline uint32_t iosGetACosf(float f12, float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c; c.f(12, f12); c.run(0x1be260u, (uint32_t)c.sp0, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
inline uint64_t iosSetRootDC(uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c;  c.run(0x1bf2e8u, sp, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.gl(2); }
inline uint32_t getFrameBufferSizeFBP(float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c;  c.run(0x1c2088u, (uint32_t)c.sp0, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
inline uint32_t getFrameBufferSizeTBP(float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c;  c.run(0x1c20b8u, (uint32_t)c.sp0, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
inline uint32_t getDrawBufferAddressTBP(float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c;  c.run(0x1c20f8u, (uint32_t)c.sp0, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
inline uint32_t getDrawBufferAddressFBP(float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c;  c.run(0x1c2128u, (uint32_t)c.sp0, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
inline uint32_t gsRegBegin(uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c;  c.run(0x1c39e8u, sp, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
inline uint32_t asinf_(float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c; c.f(12, f12); c.run(0x1dd9e0u, sp, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
inline uint32_t GetWindVector(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c; c.i(4, a0); c.i(5, a1); c.run(0x1146a50u, sp, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
// (round ZL2: natives of the apply since ZL2, no longer slot:: wrappers of nb_bound.h; these natives still call them through their slot)
inline uint32_t getDrawScreenWidth(float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c;  c.run(0x1c2038u, (uint32_t)c.sp0, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
inline uint32_t getDrawScreenHeight(float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c;  c.run(0x1c2048u, (uint32_t)c.sp0, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
inline uint32_t texResetVRAMRequest(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c; c.i(4, a0); c.run(0x10aafa8u, sp, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
inline uint32_t DivQuaternion(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c; c.i(4, a0); c.i(5, a1); c.i(6, a2); c.run(0x1bbe10u, sp, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
inline uint32_t SetQuaternionByAxisRotateV(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c; c.i(4, a0); c.i(5, a1); c.i(6, a2); c.run(0x1bbd20u, sp, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
inline uint32_t AI_CheckDamage_Bow(uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c; c.i(5, a1); c.run(0x13d5330u, sp, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
inline uint32_t AI_CheckDamage_SoundBow(uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c; c.i(5, a1); c.run(0x13d5390u, sp, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
inline uint32_t AI_CheckDamage_Impact(uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c; c.i(5, a1); c.run(0x13d53d0u, sp, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
inline uint32_t AI_CheckDamage_Sword(uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra) { ZSlot c; c.i(5, a1); c.run(0x13d5430u, sp, ra); r_f0 = c.f(0); r_v1 = c.g(3); return c.g(2); }
}
float iosGetASinfExact(float x1, uint32_t sp);
int32_t getFrameBufferSize();
void sceGsPutIMR(int32_t n1, uint32_t sp);
int32_t bgDraw(uint32_t sp);
float depthOfField(uint32_t sp);
float manager_sub_010B0CB0(gptr<S3409> p1, gptr<S3429> p2, int32_t n1, float x1, float x2, uint32_t sp);
int32_t ParentLayoutObj(int32_t n1, int32_t n2, uint32_t sp, float &r_f0);
float GetLayoutClassWindGeometry(gptr<S4162> p1, gptr<S1724> p2, uint32_t sp);
float iosRotMatrixFromDirection(gptr<S5440> p1, gptr<S5441> p2, gptr<S1447> p3, int32_t n1, uint32_t sp);
uint64_t GetQuaternionFromDir(gptr<S1669> p1, gptr<S5441> p2, gptr<S1447> p3, int32_t n1, uint32_t sp, float &r_f0);
int32_t gamecore_sub_013DCB80(gptr<S1105> p1, uint32_t sp);
}
}
