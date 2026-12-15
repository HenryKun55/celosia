// nb_zl1b2.h: round ZL1b (tools/nb_decomp.py --only, tools/zl1_integrate.py; docs/decomp_zl1b.md). Generated: do not edit.

#pragma once
#include "nb_native.h"

namespace nb
{
namespace zl1b2
{

// the objects and globals (nb_decomp.py nb_structs.h)
struct S1105;
struct S3878;
struct S4248;
struct S4287;
struct S4288;
struct S4289;
struct S4291;
struct S4293;
struct S1105
{
    union
    {
        float f32_0000;
        q128 q_0000;
        fptr<S1105> p_0000;
        struct { uint8_t _0[4]; float f32_0004; };
        struct { uint8_t _1[4]; fptr<S1105> p_0004; };
        struct { uint8_t _2[8]; float f32_0008; };
        struct { uint8_t _3[12]; float f32_000c; };
    };
};
struct S3878
{
    uint8_t _0[76];
    int32_t i32_004c;
};
struct S4248
{
    float f32_0000;
    float f32_0004;
    float f32_0008;
    float f32_000c;
};
struct S4287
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
struct S4288
{
    float f32_0000;
    float f32_0004;
    float f32_0008;
};
struct S4289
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
struct S4291
{
    uint8_t _0[24];
    float f32_0018;
    float f32_001c;
    float f32_0020;
    float f32_0024;
};
struct S4293
{
    float f32_0000;
    uint8_t _0[4];
    float f32_0008;
};
#ifdef NB_STRUCT_CHECKS
static_assert(offsetof(S1105, f32_0000) == 0x0);
static_assert(offsetof(S1105, q_0000) == 0x0);
static_assert(offsetof(S1105, p_0000) == 0x0);
static_assert(offsetof(S1105, f32_0004) == 0x4);
static_assert(offsetof(S1105, p_0004) == 0x4);
static_assert(offsetof(S1105, f32_0008) == 0x8);
static_assert(offsetof(S1105, f32_000c) == 0xc);
static_assert(offsetof(S3878, i32_004c) == 0x4c);
static_assert(offsetof(S4248, f32_0000) == 0x0);
static_assert(offsetof(S4248, f32_0004) == 0x4);
static_assert(offsetof(S4248, f32_0008) == 0x8);
static_assert(offsetof(S4248, f32_000c) == 0xc);
static_assert(offsetof(S4287, f32_0000) == 0x0);
static_assert(offsetof(S4287, q_0000) == 0x0);
static_assert(offsetof(S4287, f32_0004) == 0x4);
static_assert(offsetof(S4287, f32_0008) == 0x8);
static_assert(offsetof(S4287, f32_000c) == 0xc);
static_assert(offsetof(S4288, f32_0000) == 0x0);
static_assert(offsetof(S4288, f32_0004) == 0x4);
static_assert(offsetof(S4288, f32_0008) == 0x8);
static_assert(offsetof(S4289, f32_0000) == 0x0);
static_assert(offsetof(S4289, q_0000) == 0x0);
static_assert(offsetof(S4289, f32_0004) == 0x4);
static_assert(offsetof(S4289, f32_0008) == 0x8);
static_assert(offsetof(S4289, f32_000c) == 0xc);
static_assert(offsetof(S4291, f32_0018) == 0x18);
static_assert(offsetof(S4291, f32_001c) == 0x1c);
static_assert(offsetof(S4291, f32_0020) == 0x20);
static_assert(offsetof(S4291, f32_0024) == 0x24);
static_assert(offsetof(S4293, f32_0000) == 0x0);
static_assert(offsetof(S4293, f32_0008) == 0x8);
#endif

namespace g // globals by address (the modules' data), constants that are addresses
{
using namespace ::nb::g;
inline constexpr gvar<int32_t> i32_001e0ed4{0x1e0ed4u};
inline constexpr gvar<float> f32_01466c30{0x1466c30u};
inline constexpr gvar<float> f32_014688c4{0x14688c4u};
inline constexpr uint32_t a_001e0f90 = 0x1e0f90u;
inline constexpr uint32_t a_001e0fd0 = 0x1e0fd0u;
inline constexpr uint32_t a_01465908 = 0x1465908u;
inline constexpr uint32_t a_0146b990 = 0x146b990u;
inline constexpr uint32_t a_0146b9d8 = 0x146b9d8u;
}

// the boundary (nb_decomp.py nb_bound.h)
namespace z2c
{
using namespace ::nb::z2c;
void charrootdyn_getUpperEdgeEffectiveHeight(uint32_t a0);
uint32_t charrootdyn_getNoLimitMode(uint32_t a0, uint32_t a1);
uint32_t charrootdyn_getForceNoLimitMode(uint32_t a0);
void FlushCollisionEdgeLinkDBVWallFinder(uint32_t a0);
uint32_t GetDebugDispType();
uint32_t getPathInfo(uint32_t a0);
}
namespace host
{
using namespace ::nb::host;
}
namespace slot
{
using namespace ::nb::slot;
uint32_t iosScaleMatrixV(uint32_t a0, uint32_t a1, uint32_t a2, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t iosTransMatrixF(uint32_t a0, uint32_t a1, float f12, float f13, float f14, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t iosGetCosf(float f12, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t glColor4f(float f12, float f13, float f14, float f15, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t glLoadIdentity(uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetCharacterClass(uint32_t a0, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t UnlinkSecureParentInfo(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t LinkSecureParentInfoByGP(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getCollisionDB(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getNipPlaneStatus(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_setkeepcolhitstatus(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getCyclicCollisionDetectZY(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_clipNoStopCollisionFinder(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t2, uint32_t t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_slidecollision(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t charrootdyn_getInterpVector(uint32_t a0, uint32_t a1, uint32_t a2, float f12, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getGPPlaneInfo(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_detectCharClimbableWall(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, float f12, float f13, float f14, float f15, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_setHColFindStatus(uint32_t a0, uint32_t a1, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getLandingSurface(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t2, uint32_t t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getWaterStatus(uint32_t a0, uint32_t a1, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_addSlideElement(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, float f12, float f13, float f15, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getvelocity(uint32_t a0, uint32_t a1, uint32_t a2, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_addWindDynamicsToRoot(uint32_t a0, float f12, float f13, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getLocalOffsetFromParentGP(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getCompleteFittingYQFromYDir(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_checkIYplane4D(uint32_t a0, uint32_t a1, uint32_t t2, uint32_t t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getCompleteFittingPlaneFromStabGPWithSlopeLimit(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, float f12, float f13, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t charrootdyn_getGPRelativePositionWithQ(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_setVColFindFlag(uint32_t a0, uint32_t a1, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_restoreposition(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getRegularColFinderPosition(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getOffsetGlobalPos(uint32_t a0, uint32_t a1, float f12, float f13, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_getLimitMode(uint32_t a0, uint32_t a1, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_checkSlopeLimit(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_updateCharacterClassParentGeometry(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t charrootdyn_parentpointxzfitstab(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetLayoutClass(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t ParentLayoutObj(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t ForceUnparentLayoutObj(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t GetCollisionDBSurfBoundary(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetGeometryPointerWithCollisionDBDataGlobalPoint(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetCollisionDBAttributeAdr(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t ClipCollisionFinderWithKeep4D(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t ClipCollisionFinderWithKeep_VWallOnly(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, float f12, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetCollisionEdgeLinkDBVWallFinder(uint32_t a0, uint32_t a1, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t SetCollisionEdgeLinkDBFinderVWallDirectionStatus(uint32_t a0, uint32_t a1, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t GetGeometryPointerPosition(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t CopyGeometryPointer(uint32_t a0, uint32_t a1, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetGeometryPointerSurfacePlane(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetGeometryPointerCollisionDB(uint32_t a0, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t CompletePlaneD(uint32_t a0, uint32_t a1, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetPlaneFittingPoint(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t getGameHardMode(float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t chkBossTrigTurnOff(uint32_t a0, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t SCRGetBossWork(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t SCRGetBossPartsDamageFromIndex(uint32_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t SCRGetBossWeakPointIndexFromColAttr(uint64_t a0, uint32_t a1, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t GetBossPartsDamagePerParts(uint32_t a0, uint32_t a1, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t SCRGetFirstObj(uint32_t a0, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t CheckSCRCharaAIWorkPtr(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t setAttainmentPosAndDirPos(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint64_t setAttainmentPosAndDirPosAndLock(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t getPointDataByAreaIdx(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t getSCRDataCtrlWork(uint32_t a0, uint32_t sp, float &r_f0, uint32_t &r_v1, uint32_t ra);
uint32_t reg(int r); // (nb_rt.cpp: a register of the running thread's register file, as the last call through a slot left it)
float freg(int r);
uint32_t dyn(uint32_t target, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t ra); // (nb_rt.cpp)
}

// the natives (nb_decomp.py nb_native.h)
int32_t manager_sub_010E4590(int32_t n1, gptr<S4248> p1, int32_t n2, uint32_t sp, float &r_f0);
void manager_sub_010E9578(gptr<S1105> p1, int32_t n1, gptr<S4287> p2, gptr<S4288> p3, gptr<S4289> p4, int32_t n2, gptr<S4291> p5, gptr<S3878> p6, float x1, float x2, uint32_t sp);
int32_t manager_sub_010EA718(int32_t n1, int32_t n2, gptr<S4293> p1, int32_t n3, int32_t n4, float x1, float x2, float x3, uint32_t sp, float &r_f0);
int32_t SCRFuncHorseBossCircumferenceMain(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, uint32_t sp);
uint64_t SCRFuncHorseEscapeFromBossMain(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, uint32_t sp, float &r_f0);
uint64_t gamecore_sub_013FC450(gptr<S1105> p1, uint32_t p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0);

}
}
