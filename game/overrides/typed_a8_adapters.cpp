// typed_a8_adapters.cpp: round A8's adapters for the never-lifted functions stage 8 typed (tools/typed_lift2.py;
// docs/decomp_a8.md). Generated: do not edit. Each takes the recompiled function's slot at install (a8InstallAdapters, from
// sotc_decomp::install after A7's, only while the slot still holds the recompiled function): the typed function while the
// switch a8typed is on and every slot it reaches holds what its typed callee stands for (A8_GO / A8_HOLDS), else the
// recompiled function as before.
#include "sotc_decomp.h"
#include "nb_decls.h"
#include "typed_a8.h"

#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>

namespace a8ad
{
inline uint64_t sx64(uint32_t v) { return a1_sx64(v); } // the adapters' v0 (as lift_d1::sx64 in the lifted batches)
}

namespace a8ad
{
// iosDumpDMAStatus (0x1c0508): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void iosDumpDMAStatus(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_29 = Ps2GprU64(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a3_xo[7] = {Ps2GprU64(ctx, 5), Ps2GprU64(ctx, 6), Ps2GprU64(ctx, 7), Ps2GprU64(ctx, 8), Ps2GprU64(ctx, 9), Ps2GprU64(ctx, 10), Ps2GprU64(ctx, 11)}; A8_IN(23); const uint64_t a2_r = typed::iosDumpDMAStatus(rdram, runtime, a2_4, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2, a3_xo); A8_OUT(); Ps2SetGpr64(ctx, 2, a2_r); Ps2SetGpr64(ctx, 5, a3_xo[0]); Ps2SetGpr64(ctx, 6, a3_xo[1]); Ps2SetGpr64(ctx, 7, a3_xo[2]); Ps2SetGpr64(ctx, 8, a3_xo[3]); Ps2SetGpr64(ctx, 9, a3_xo[4]); Ps2SetGpr64(ctx, 10, a3_xo[5]); Ps2SetGpr64(ctx, 11, a3_xo[6]); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31); return; }
}
// iosDumpVIF1Status (0x1c0848): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void iosDumpVIF1Status(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    { const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint64_t a2_7 = Ps2GprU64(ctx, 7); const uint64_t a2_8 = Ps2GprU64(ctx, 8); const uint64_t a2_9 = Ps2GprU64(ctx, 9); const uint64_t a2_10 = Ps2GprU64(ctx, 10); const uint64_t a2_11 = Ps2GprU64(ctx, 11); const uint64_t a2_29 = Ps2GprU64(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a3_xo[6] = {Ps2GprU64(ctx, 5), Ps2GprU64(ctx, 6), Ps2GprU64(ctx, 7), Ps2GprU64(ctx, 8), Ps2GprU64(ctx, 9), Ps2GprU64(ctx, 11)}; A8_IN(24); const uint64_t a2_r = typed::iosDumpVIF1Status(rdram, runtime, a2_5, a2_6, a2_7, a2_8, a2_9, a2_10, a2_11, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2, a3_xo); A8_OUT(); Ps2SetGpr64(ctx, 2, a2_r); Ps2SetGpr64(ctx, 5, a3_xo[0]); Ps2SetGpr64(ctx, 6, a3_xo[1]); Ps2SetGpr64(ctx, 7, a3_xo[2]); Ps2SetGpr64(ctx, 8, a3_xo[3]); Ps2SetGpr64(ctx, 9, a3_xo[4]); Ps2SetGpr64(ctx, 11, a3_xo[5]); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31); return; }
}
// iosDumpGIFStatus (0x1c0be8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void iosDumpGIFStatus(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    { const uint64_t a2_29 = Ps2GprU64(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a3_xo[7] = {Ps2GprU64(ctx, 5), Ps2GprU64(ctx, 6), Ps2GprU64(ctx, 7), Ps2GprU64(ctx, 8), Ps2GprU64(ctx, 9), Ps2GprU64(ctx, 10), Ps2GprU64(ctx, 11)}; A8_IN(25); const uint64_t a2_r = typed::iosDumpGIFStatus(rdram, runtime, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2, a3_xo); A8_OUT(); Ps2SetGpr64(ctx, 2, a2_r); Ps2SetGpr64(ctx, 5, a3_xo[0]); Ps2SetGpr64(ctx, 6, a3_xo[1]); Ps2SetGpr64(ctx, 7, a3_xo[2]); Ps2SetGpr64(ctx, 8, a3_xo[3]); Ps2SetGpr64(ctx, 9, a3_xo[4]); Ps2SetGpr64(ctx, 10, a3_xo[5]); Ps2SetGpr64(ctx, 11, a3_xo[6]); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31); return; }
}
// manager_sub_010D01A8 (0x10d01a8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void manager_sub_010D01A8(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint64_t a2_7 = Ps2GprU64(ctx, 7); const uint32_t a2_11 = Ps2GprU32(ctx, 11); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; const float a2_f20 = ctx->f[20]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h30 = a4::hi64(ctx->r[30]); uint64_t a3_xo[2] = {(uint64_t)a1_bits(ctx->f[0]), (uint64_t)a1_bits(ctx->f[20])}; A8_IN(45); const uint64_t a2_r = typed::manager_sub_010D01A8(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a2_11, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a2_f20, a4_h2, a4_h30, a3_xo); A8_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->f[0] = a1_flt((uint32_t)a3_xo[0]); ctx->f[20] = a1_flt((uint32_t)a3_xo[1]); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31); return; }
}
// LinkSecureParentInfoByDBPos (0x10c2c88): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void LinkSecureParentInfoByDBPos(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x10C2C88u, 1))
    {
        if (PS2_EXPECT(A8_GO() && A8_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A8_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A8_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A8_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A8_HOLDS(0x1114C70u, ::decomp_collision::verticesIndepEntry) && A8_HOLDS(0x1116108u, ::decomp_skinfinder::corners) && A8_HOLDS(0x111B410u, lift_d1::GetGeometryPointerWithCollisionDBDataGlobalPoint) && A8_HOLDS(0x11478B8u, ::decomp_collision::entryModifiedEntry) && A8_HOLDS(0x1147A88u, lift_d1::AddTwoWayLinkNext) && A8_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A8_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class), 1)) { const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; const float a2_f20 = ctx->f[20]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf9 = ctx->vu0_vf[9]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf11 = ctx->vu0_vf[11]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vf29 = ctx->vu0_vf[29]; a4::vec4 a4_vf30 = ctx->vu0_vf[30]; a4::vec4 a4_vf31 = ctx->vu0_vf[31]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h5 = a4::hi64(ctx->r[5]); uint64_t a4_h9 = a4::hi64(ctx->r[9]); uint64_t a4_h11 = a4::hi64(ctx->r[11]); uint64_t a4_h29 = a4::hi64(ctx->r[29]); uint64_t a3_xo[7] = {(uint64_t)a1_bits(ctx->f[0]), Ps2GprU64(ctx, 6), Ps2GprU64(ctx, 7), Ps2GprU64(ctx, 8), Ps2GprU64(ctx, 9), Ps2GprU64(ctx, 10), Ps2GprU64(ctx, 11)}; A8_IN(67); const uint64_t a2_r = typed::LinkSecureParentInfoByDBPos(rdram, runtime, a2_2, a2_4, a2_5, a2_6, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a2_f20, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vf8, a4_vf9, a4_vf10, a4_vf11, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vf29, a4_vf30, a4_vf31, a4_vacc, a4_h2, a4_h5, a4_h9, a4_h11, a4_h29, a3_xo); A8_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->f[0] = a1_flt((uint32_t)a3_xo[0]); Ps2SetGpr64(ctx, 6, a3_xo[1]); Ps2SetGpr64(ctx, 7, a3_xo[2]); Ps2SetGpr64(ctx, 8, a3_xo[3]); Ps2SetGpr64(ctx, 9, a3_xo[4]); Ps2SetGpr64(ctx, 10, a3_xo[5]); Ps2SetGpr64(ctx, 11, a3_xo[6]); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[9] = a4_vf9; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[11] = a4_vf11; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_vf[29] = a4_vf29; ctx->vu0_vf[30] = a4_vf30; ctx->vu0_vf[31] = a4_vf31; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->r[5] = a4::mk128(a4_h5, Ps2GprU64(ctx, 5)); ctx->r[9] = a4::mk128(a4_h9, Ps2GprU64(ctx, 9)); ctx->r[11] = a4::mk128(a4_h11, Ps2GprU64(ctx, 11)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a8
    }
    ::LinkSecureParentInfoByDBPos_0x10c2c88(rdram, ctx, runtime);
}
}

namespace
{
    struct A8Ad
    {
        uint32_t addr;
        PS2Runtime::RecompiledFunction rec, ad;
    };
    const A8Ad kA8Ad[26] = {
        {0x11391B8u, &::DebugDumpClothResources_0x11391b8, &a8ad::DebugDumpClothResources},
        {0x125870u, &::ps2___make_dp_0x125870, &a8ad::ps2___make_dp},
        {0x108F718u, &::gluGetCameraSpaceXYZ_0x108f718, &a8ad::gluGetCameraSpaceXYZ},
        {0x1056D8u, &::_putString_0x1056d8, &a8ad::_putString},
        {0x1AF8E0u, &::kernel_sub_001AF8E0_0x1af8e0, &a8ad::kernel_sub_001AF8E0},
        {0x1C01B0u, &::iosDlSetLayer_0x1c01b0, &a8ad::iosDlSetLayer},
        {0x1C0508u, &::iosDumpDMAStatus_0x1c0508, &a8ad::iosDumpDMAStatus},
        {0x1C0848u, &::iosDumpVIF1Status_0x1c0848, &a8ad::iosDumpVIF1Status},
        {0x1C0BE8u, &::iosDumpGIFStatus_0x1c0be8, &a8ad::iosDumpGIFStatus},
        {0x10B2318u, &::manager_sub_010B2318_0x10b2318, &a8ad::manager_sub_010B2318},
        {0x1129170u, &::CalcCollisionMultiDepSurfBoundary_0x1129170, &a8ad::CalcCollisionMultiDepSurfBoundary},
        {0x1382388u, &::gamecore_sub_01382388_0x1382388, &a8ad::gamecore_sub_01382388},
        {0x1441AD0u, &::gamecore_sub_01441AD0_0x1441ad0, &a8ad::gamecore_sub_01441AD0},
        {0x10B8D28u, &::manager_sub_010B8D28_0x10b8d28, &a8ad::manager_sub_010B8D28},
        {0x10D01A8u, &::manager_sub_010D01A8_0x10d01a8, &a8ad::manager_sub_010D01A8},
        {0x1119C08u, &::GetCollisionEdgeHangQuaternion_0x1119c08, &a8ad::GetCollisionEdgeHangQuaternion},
        {0x11241C8u, &::dispVuCollisionDB_0x11241c8, &a8ad::dispVuCollisionDB},
        {0x1125680u, &::GetCollisionDBVectorPlane_0x1125680, &a8ad::GetCollisionDBVectorPlane},
        {0x1127F88u, &::GetCollisionDBEdgeVertexPoint3_0x1127f88, &a8ad::GetCollisionDBEdgeVertexPoint3},
        {0x1129630u, &::GetSTPositionOfCollisionDB_0x1129630, &a8ad::GetSTPositionOfCollisionDB},
        {0x10C2C88u, &::LinkSecureParentInfoByDBPos_0x10c2c88, &a8ad::LinkSecureParentInfoByDBPos},
        {0x10DF928u, &::charrootdyn_memoryposition_0x10df928, &a8ad::charrootdyn_memoryposition},
        {0x111F190u, &::manager_sub_0111F190_0x111f190, &a8ad::manager_sub_0111F190},
    };
}

// sotc_decomp::install: each adapter over its slot while the slot still holds the recompiled function
uint32_t a8InstallAdapters(PS2Runtime &runtime)
{
    uint32_t n = 0;
    for (uint32_t i = 0; i < 26u; ++i)
        if (runtime.lookupFunction(kA8Ad[i].addr) == kA8Ad[i].rec)
        {
            runtime.registerFunction(kA8Ad[i].addr, kA8Ad[i].ad);
            ++n;
        }
    return n;
}
