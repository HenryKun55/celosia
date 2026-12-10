// typed_a11_adapters.cpp: round A11's adapters for the never-lifted functions stage 11 typed (tools/typed_lift2.py;
// docs/decomp_a11.md). Generated: do not edit. Each takes the recompiled function's slot at install (a11InstallAdapters, from
// sotc_decomp::install after A10's, only while the slot still holds the recompiled function): the typed function while the
// switch a11typed is on and every slot it reaches holds what its typed callee stands for (A11_GO / A11_HOLDS), else the
// recompiled function as before.
#include "sotc_decomp.h"
#include "nb_decls.h"
#include "typed_a11.h"

#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>

namespace a11ad
{
inline uint64_t sx64(uint32_t v) { return a1_sx64(v); } // the adapters' v0 (as lift_d1::sx64 in the lifted batches)
}

namespace a11ad
{
// is_clear_camera_region_condition (0x1163618): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void is_clear_camera_region_condition(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x1163618u, 1))
    {
        if (PS2_EXPECT(A11_GO() && A11_HOLDS(0x1B9238u, lift_d1::iosInverseMatrix) && A11_HOLDS(0x1B9A58u, lift_d1::iosRotMatrixY) && A11_HOLDS(0x1B9AC8u, lift_d1::iosRotMatrixZ) && A11_HOLDS(0x1BDD78u, lift_d1::iosGetAlignSinCosf) && A11_HOLDS(0x1BDDB0u, ::decomp_math::getSinCos) && A11_HOLDS(0x1BE898u, ::decomp_quat::absVector) && A11_HOLDS(0x107EC70u, lift_d1::GAMEUTIL_is_nearly_equal_zero3D) && A11_HOLDSX(0x10F1A20u, lift_d1::GetLayoutClass) && A11_HOLDS(0x10F3420u, lift_d1::GetLayoutParentObj) && A11_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A11_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A11_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A11_HOLDS(0x11329C0u, lift_d1::GetGeometryPointerObject) && A11_HOLDS(0x1135DD8u, lift_d1::IsInsideOfRegion) && A11_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A11_HOLDS(0x1162EF8u, lift_d1::get_camera_direction) && A11_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class) && A11_HOLDS(0x1162FD8u, ::a11ad::manager_sub_01162FD8) && A11_HOLDS(0x1163788u, lift_d1::is_parent_obj_boss_camera_region) && A11_HOLDSX(0x11638B8u, lift_d1::is_have_region_camera_region) && A5_JAL(0x1135EDCu, 0x1B9238u) && A5_JAL(0x1135FECu, 0x1B9AC8u) && A5_JAL(0x1136034u, 0x1B9A58u) && A5_JAL(0x11360B0u, 0x1B9238u) && A5_JAL(0x1136174u, 0x1B9238u) && A5_JAL(0x11361ACu, 0x1BE898u) && A5_SP16(), 1)) { const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint64_t a2_7 = Ps2GprU64(ctx, 7); const uint64_t a2_8 = Ps2GprU64(ctx, 8); const uint64_t a2_9 = Ps2GprU64(ctx, 9); const uint64_t a2_10 = Ps2GprU64(ctx, 10); const uint64_t a2_11 = Ps2GprU64(ctx, 11); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f0 = ctx->f[0]; const float a2_f1 = ctx->f[1]; const float a2_f2 = ctx->f[2]; const float a2_f3 = ctx->f[3]; const float a2_f4 = ctx->f[4]; const float a2_f5 = ctx->f[5]; const float a2_f6 = ctx->f[6]; const float a2_f7 = ctx->f[7]; const float a2_f8 = ctx->f[8]; const float a2_f9 = ctx->f[9]; const float a2_f10 = ctx->f[10]; const float a2_f11 = ctx->f[11]; const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; const float a2_f20 = ctx->f[20]; const float a2_f21 = ctx->f[21]; const float a2_f22 = ctx->f[22]; const float a2_f23 = ctx->f[23]; const float a2_f24 = ctx->f[24]; const float a2_f25 = ctx->f[25]; const float a2_f26 = ctx->f[26]; const float a2_f27 = ctx->f[27]; const float a2_f28 = ctx->f[28]; const float a2_f29 = ctx->f[29]; const float a2_f30 = ctx->f[30]; const float a2_f31 = ctx->f[31]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf1 = ctx->vu0_vf[1]; a4::vec4 a4_vf2 = ctx->vu0_vf[2]; a4::vec4 a4_vf3 = ctx->vu0_vf[3]; a4::vec4 a4_vf4 = ctx->vu0_vf[4]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf9 = ctx->vu0_vf[9]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf11 = ctx->vu0_vf[11]; a4::vec4 a4_vf12 = ctx->vu0_vf[12]; a4::vec4 a4_vf13 = ctx->vu0_vf[13]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vf24 = ctx->vu0_vf[24]; a4::vec4 a4_vf25 = ctx->vu0_vf[25]; a4::vec4 a4_vf26 = ctx->vu0_vf[26]; a4::vec4 a4_vf27 = ctx->vu0_vf[27]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h3 = a4::hi64(ctx->r[3]); uint64_t a4_h6 = a4::hi64(ctx->r[6]); uint64_t a4_h7 = a4::hi64(ctx->r[7]); uint64_t a4_h8 = a4::hi64(ctx->r[8]); uint64_t a4_h9 = a4::hi64(ctx->r[9]); uint64_t a4_h10 = a4::hi64(ctx->r[10]); uint64_t a4_h11 = a4::hi64(ctx->r[11]); uint64_t a4_h12 = a4::hi64(ctx->r[12]); uint64_t a4_h13 = a4::hi64(ctx->r[13]); uint64_t a4_h14 = a4::hi64(ctx->r[14]); uint64_t a4_h15 = a4::hi64(ctx->r[15]); uint64_t a3_xo[14] = {(uint64_t)a1_bits(ctx->f[0]), (uint64_t)a1_bits(ctx->f[1]), (uint64_t)a1_bits(ctx->f[2]), (uint64_t)a1_bits(ctx->f[12]), (uint64_t)a1_bits(ctx->f[13]), (uint64_t)a1_bits(ctx->f[14]), (uint64_t)a1_bits(ctx->f[20]), Ps2GprU64(ctx, 5), Ps2GprU64(ctx, 6), Ps2GprU64(ctx, 7), Ps2GprU64(ctx, 8), Ps2GprU64(ctx, 9), Ps2GprU64(ctx, 10), Ps2GprU64(ctx, 11)}; A11_IN(63); const uint64_t a2_r = typed::is_clear_camera_region_condition(rdram, runtime, a2_2, a2_4, a2_5, a2_6, a2_7, a2_8, a2_9, a2_10, a2_11, a2_29, a2_f0, a2_f1, a2_f2, a2_f3, a2_f4, a2_f5, a2_f6, a2_f7, a2_f8, a2_f9, a2_f10, a2_f11, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a2_f20, a2_f21, a2_f22, a2_f23, a2_f24, a2_f25, a2_f26, a2_f27, a2_f28, a2_f29, a2_f30, a2_f31, a4_vf0, a4_vf1, a4_vf2, a4_vf3, a4_vf4, a4_vf5, a4_vf6, a4_vf7, a4_vf8, a4_vf9, a4_vf10, a4_vf11, a4_vf12, a4_vf13, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vf24, a4_vf25, a4_vf26, a4_vf27, a4_vacc, a4_h2, a4_h3, a4_h6, a4_h7, a4_h8, a4_h9, a4_h10, a4_h11, a4_h12, a4_h13, a4_h14, a4_h15, a3_xo); A11_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->f[0] = a1_flt((uint32_t)a3_xo[0]); ctx->f[1] = a1_flt((uint32_t)a3_xo[1]); ctx->f[2] = a1_flt((uint32_t)a3_xo[2]); ctx->f[12] = a1_flt((uint32_t)a3_xo[3]); ctx->f[13] = a1_flt((uint32_t)a3_xo[4]); ctx->f[14] = a1_flt((uint32_t)a3_xo[5]); ctx->f[20] = a1_flt((uint32_t)a3_xo[6]); Ps2SetGpr64(ctx, 5, a3_xo[7]); Ps2SetGpr64(ctx, 6, a3_xo[8]); Ps2SetGpr64(ctx, 7, a3_xo[9]); Ps2SetGpr64(ctx, 8, a3_xo[10]); Ps2SetGpr64(ctx, 9, a3_xo[11]); Ps2SetGpr64(ctx, 10, a3_xo[12]); Ps2SetGpr64(ctx, 11, a3_xo[13]); ctx->vu0_vf[1] = a4_vf1; ctx->vu0_vf[2] = a4_vf2; ctx->vu0_vf[3] = a4_vf3; ctx->vu0_vf[4] = a4_vf4; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[9] = a4_vf9; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[11] = a4_vf11; ctx->vu0_vf[12] = a4_vf12; ctx->vu0_vf[13] = a4_vf13; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_vf[24] = a4_vf24; ctx->vu0_vf[25] = a4_vf25; ctx->vu0_vf[26] = a4_vf26; ctx->vu0_vf[27] = a4_vf27; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->r[3] = a4::mk128(a4_h3, Ps2GprU64(ctx, 3)); ctx->r[6] = a4::mk128(a4_h6, Ps2GprU64(ctx, 6)); ctx->r[7] = a4::mk128(a4_h7, Ps2GprU64(ctx, 7)); ctx->r[8] = a4::mk128(a4_h8, Ps2GprU64(ctx, 8)); ctx->r[9] = a4::mk128(a4_h9, Ps2GprU64(ctx, 9)); ctx->r[10] = a4::mk128(a4_h10, Ps2GprU64(ctx, 10)); ctx->r[11] = a4::mk128(a4_h11, Ps2GprU64(ctx, 11)); ctx->r[12] = a4::mk128(a4_h12, Ps2GprU64(ctx, 12)); ctx->r[13] = a4::mk128(a4_h13, Ps2GprU64(ctx, 13)); ctx->r[14] = a4::mk128(a4_h14, Ps2GprU64(ctx, 14)); ctx->r[15] = a4::mk128(a4_h15, Ps2GprU64(ctx, 15)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a11
    }
    ::is_clear_camera_region_condition_0x1163618(rdram, ctx, runtime);
}
}

namespace
{
    struct A11Ad
    {
        uint32_t addr;
        PS2Runtime::RecompiledFunction rec, ad;
    };
    const A11Ad kA11Ad[22] = {
        {0x101EC0u, &::sub_00101EC0_0x101ec0, &a11ad::sub_00101EC0},
        {0x10B8958u, &::manager_sub_010B8958_0x10b8958, &a11ad::manager_sub_010B8958},
        {0x10C38E8u, &::manager_sub_010C38E8_0x10c38e8, &a11ad::manager_sub_010C38E8},
        {0x1136450u, &::CheckEllipticalSphereVolume_0x1136450, &a11ad::CheckEllipticalSphereVolume},
        {0x137C360u, &::SCRGetTargetPosXZDirOnMyCtrlGeo_0x137c360, &a11ad::SCRGetTargetPosXZDirOnMyCtrlGeo},
        {0x1C1770u, &::iosGsResizeRootDC_0x1c1770, &a11ad::iosGsResizeRootDC},
        {0x10B6D18u, &::GetMotionBasePos_0x10b6d18, &a11ad::GetMotionBasePos},
        {0x1432F40u, &::chkAttainExecColumn_0x1432f40, &a11ad::chkAttainExecColumn},
        {0x10DE130u, &::charrootdyn_getCharaFront_PlaneTopDifferenceXZAngle_0x10de130, &a11ad::charrootdyn_getCharaFront_PlaneTopDifferenceXZAngle},
        {0x137C518u, &::SCRGetTargetObjXZDirOnMyCtrlGeo_0x137c518, &a11ad::SCRGetTargetObjXZDirOnMyCtrlGeo},
        {0x13BB4A0u, &::gamecore_sub_013BB4A0_0x13bb4a0, &a11ad::gamecore_sub_013BB4A0},
        {0x13BB998u, &::gamecore_sub_013BB998_0x13bb998, &a11ad::gamecore_sub_013BB998},
        {0x13BBC90u, &::gamecore_sub_013BBC90_0x13bbc90, &a11ad::gamecore_sub_013BBC90},
        {0x1432F28u, &::chkAttainExecOffsetPos_0x1432f28, &a11ad::chkAttainExecOffsetPos},
        {0x1162FD8u, &::manager_sub_01162FD8_0x1162fd8, &a11ad::manager_sub_01162FD8},
        {0x140B538u, &::SCRFuncYamoriBSendFallKey_0x140b538, &a11ad::SCRFuncYamoriBSendFallKey},
        {0x1450E18u, &::SCRFuncInputRotateMotionKeyToNextPoint_0x1450e18, &a11ad::SCRFuncInputRotateMotionKeyToNextPoint},
        {0x1459C80u, &::SCRConditionAttainRange_0x1459c80, &a11ad::SCRConditionAttainRange},
        {0x1163618u, &::is_clear_camera_region_condition_0x1163618, &a11ad::is_clear_camera_region_condition},
        {0x1378838u, &::SCRGetBossCollisionAttribute_0x1378838, &a11ad::SCRGetBossCollisionAttribute},
        {0x137B400u, &::gamecore_sub_0137B400_0x137b400, &a11ad::gamecore_sub_0137B400},
        {0x1464A00u, &::nico_calcWormGenealogicalNodeDownTail_0x1464a00, &a11ad::nico_calcWormGenealogicalNodeDownTail},
    };
}

// sotc_decomp::install: each adapter over its slot while the slot still holds the recompiled function
uint32_t a11InstallAdapters(PS2Runtime &runtime)
{
    uint32_t n = 0;
    for (uint32_t i = 0; i < 22u; ++i)
        if (runtime.lookupFunction(kA11Ad[i].addr) == kA11Ad[i].rec)
        {
            runtime.registerFunction(kA11Ad[i].addr, kA11Ad[i].ad);
            ++n;
        }
    return n;
}
