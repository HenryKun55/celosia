// typed_a9_adapters.cpp: round A9's adapters for the never-lifted functions stage 9 typed (tools/typed_lift2.py;
// docs/decomp_a9.md). Generated: do not edit. Each takes the recompiled function's slot at install (a9InstallAdapters, from
// sotc_decomp::install after A8's, only while the slot still holds the recompiled function): the typed function while the
// switch a9typed is on and every slot it reaches holds what its typed callee stands for (A9_GO / A9_HOLDS), else the
// recompiled function as before.
#include "sotc_decomp.h"
#include "nb_decls.h"
#include "typed_a9.h"

#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>

namespace a9ad
{
inline uint64_t sx64(uint32_t v) { return a1_sx64(v); } // the adapters' v0 (as lift_d1::sx64 in the lifted batches)
}

namespace a9ad
{
// resourceRot (0x10b7fb0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void resourceRot(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint64_t a2_7 = Ps2GprU64(ctx, 7); const uint64_t a2_8 = Ps2GprU64(ctx, 8); const uint64_t a2_10 = Ps2GprU64(ctx, 10); const uint64_t a2_29 = Ps2GprU64(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf11 = ctx->vu0_vf[11]; a4::vec4 a4_vf12 = ctx->vu0_vf[12]; a4::vec4 a4_vf13 = ctx->vu0_vf[13]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a3_xo[6] = {(uint64_t)a1_bits(ctx->f[0]), Ps2GprU64(ctx, 5), Ps2GprU64(ctx, 7), Ps2GprU64(ctx, 8), Ps2GprU64(ctx, 9), Ps2GprU64(ctx, 10)}; A9_IN(38); typed::resourceRot(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a2_8, a2_10, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_vf0, a4_vf8, a4_vf10, a4_vf11, a4_vf12, a4_vf13, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vacc, a3_xo); A9_OUT(); ctx->f[0] = a1_flt((uint32_t)a3_xo[0]); Ps2SetGpr64(ctx, 5, a3_xo[1]); Ps2SetGpr64(ctx, 7, a3_xo[2]); Ps2SetGpr64(ctx, 8, a3_xo[3]); Ps2SetGpr64(ctx, 9, a3_xo[4]); Ps2SetGpr64(ctx, 10, a3_xo[5]); ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[11] = a4_vf11; ctx->vu0_vf[12] = a4_vf12; ctx->vu0_vf[13] = a4_vf13; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_acc = a4_vacc; ctx->pc = Ps2GprU32(ctx, 31); return; }
}
// update_debug_camera_yaw_pitch (0x141e608): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void update_debug_camera_yaw_pitch(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; const float a2_f20 = ctx->f[20]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A9_IN(90); const a1::RetVF a2_r = typed::update_debug_camera_yaw_pitch(rdram, runtime, a2_4, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a2_f20, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_vq, a4_vstat, a4_h2); A9_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
}

namespace
{
    struct A9Ad
    {
        uint32_t addr;
        PS2Runtime::RecompiledFunction rec, ad;
    };
    const A9Ad kA9Ad[52] = {
        {0x1B88B8u, &::iosGetRotXVector_0x1b88b8, &a9ad::iosGetRotXVector},
        {0x1BB9B0u, &::RotCurrentQuaternionX_0x1bb9b0, &a9ad::RotCurrentQuaternionX},
        {0x1BBA38u, &::RotCurrentQuaternionY_0x1bba38, &a9ad::RotCurrentQuaternionY},
        {0x1BBAC0u, &::RotCurrentQuaternionZ_0x1bbac0, &a9ad::RotCurrentQuaternionZ},
        {0x1BC128u, &::RotQuaternionYExact_0x1bc128, &a9ad::RotQuaternionYExact},
        {0x1BD280u, &::GetQuaternionByEulerZXYExact_0x1bd280, &a9ad::GetQuaternionByEulerZXYExact},
        {0x1BD6B0u, &::GetQuaternionByEulerXYZExact_0x1bd6b0, &a9ad::GetQuaternionByEulerXYZExact},
        {0x1BE168u, &::iosGetSinCos_0x1be168, &a9ad::iosGetSinCos},
        {0x1081920u, &::GAMEUTIL_get_pitch_radi_0x1081920, &a9ad::GAMEUTIL_get_pitch_radi},
        {0x1081B98u, &::GAMEUTIL_get_yaw_pitch_merge_dir_0x1081b98, &a9ad::GAMEUTIL_get_yaw_pitch_merge_dir},
        {0x1082360u, &::GAMEUTIL_get_difference_radi_yaw_dir_0x1082360, &a9ad::GAMEUTIL_get_difference_radi_yaw_dir},
        {0x1082398u, &::GAMEUTIL_get_difference_radi_pitch_dir_0x1082398, &a9ad::GAMEUTIL_get_difference_radi_pitch_dir},
        {0x108BAD8u, &::getBankAngle_0x108bad8, &a9ad::getBankAngle},
        {0x108DE88u, &::glRotatef_0x108de88, &a9ad::glRotatef},
        {0x108EFB0u, &::glRotatex_0x108efb0, &a9ad::glRotatex},
        {0x108F100u, &::glRotatey_0x108f100, &a9ad::glRotatey},
        {0x108F258u, &::glRotatez_0x108f258, &a9ad::glRotatez},
        {0x10B7FB0u, &::resourceRot_0x10b7fb0, &a9ad::resourceRot},
        {0x1135238u, &::GetYRotLimitQuaternionFromDir_0x1135238, &a9ad::GetYRotLimitQuaternionFromDir},
        {0x137C6E8u, &::SCRGetXZAngle_0x137c6e8, &a9ad::SCRGetXZAngle},
        {0x137C708u, &::SCRGetYZAngle_0x137c708, &a9ad::SCRGetYZAngle},
        {0x137C9B8u, &::SCRGetAngle_0x137c9b8, &a9ad::SCRGetAngle},
        {0x13D6468u, &::gamecore_sub_013D6468_0x13d6468, &a9ad::gamecore_sub_013D6468},
        {0x1446A58u, &::getBankAndPitchFromDir_0x1446a58, &a9ad::getBankAndPitchFromDir},
        {0x14470D8u, &::GetScaleQuaternion_0x14470d8, &a9ad::GetScaleQuaternion},
        {0x1BE228u, &::iosGetTan_0x1be228, &a9ad::iosGetTan},
        {0x11645B0u, &::create_original_clip_matrix_0x11645b0, &a9ad::create_original_clip_matrix},
        {0x13D30E8u, &::AI_GetQuaternionNodeDirTarget_0x13d30e8, &a9ad::AI_GetQuaternionNodeDirTarget},
        {0x141E608u, &::update_debug_camera_yaw_pitch_0x141e608, &a9ad::update_debug_camera_yaw_pitch},
        {0x1446C88u, &::adjustQuaternionZXYForLimit_0x1446c88, &a9ad::adjustQuaternionZXYForLimit},
        {0x107E0D8u, &::GAMEUTIL_act_pitch_rot_0x107e0d8, &a9ad::GAMEUTIL_act_pitch_rot},
        {0x107E7F0u, &::GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir_0x107e7f0, &a9ad::GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir},
        {0x10819A0u, &::GAMEUTIL_get_pitch_dir_0x10819a0, &a9ad::GAMEUTIL_get_pitch_dir},
        {0x1081D20u, &::GAMEUTIL_act_yaw_rot_0x1081d20, &a9ad::GAMEUTIL_act_yaw_rot},
        {0x1081F70u, &::GAMEUTIL_is_yaw_dir_inside_of_region_0x1081f70, &a9ad::GAMEUTIL_is_yaw_dir_inside_of_region},
        {0x11255A8u, &::GetCollisionDBOriginQuatPos_0x11255a8, &a9ad::GetCollisionDBOriginQuatPos},
        {0x1138EF0u, &::GetClothQuaternion_0x1138ef0, &a9ad::GetClothQuaternion},
        {0x13CDED0u, &::gamecore_sub_013CDED0_0x13cded0, &a9ad::gamecore_sub_013CDED0},
        {0x13D56F0u, &::AI_GetQuaternionNodeDirTargetExt_0x13d56f0, &a9ad::AI_GetQuaternionNodeDirTargetExt},
        {0x13D6A80u, &::gamecore_sub_013D6A80_0x13d6a80, &a9ad::gamecore_sub_013D6A80},
        {0x1452738u, &::SCRFuncSetWorkIKAttainVector_0x1452738, &a9ad::SCRFuncSetWorkIKAttainVector},
        {0x107B4A8u, &::DEBUG_update_direction_0x107b4a8, &a9ad::DEBUG_update_direction},
        {0x107DEC0u, &::GAMEUTIL_act_yaw_rot_region_check_0x107dec0, &a9ad::GAMEUTIL_act_yaw_rot_region_check},
        {0x107E5E8u, &::GAMEUTIL_act_pitch_rot_limit_clip_0x107e5e8, &a9ad::GAMEUTIL_act_pitch_rot_limit_clip},
        {0x107E9A8u, &::GAMEUTIL_near_to_aim_pitch_dir_0x107e9a8, &a9ad::GAMEUTIL_near_to_aim_pitch_dir},
        {0x1082180u, &::GAMEUTIL_is_pitch_dir_inside_of_region_0x1082180, &a9ad::GAMEUTIL_is_pitch_dir_inside_of_region},
        {0x10823D8u, &::GAMEUTIL_get_move_radi_yaw_dir_0x10823d8, &a9ad::GAMEUTIL_get_move_radi_yaw_dir},
        {0x1082588u, &::GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir_0x1082588, &a9ad::GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir},
        {0x1132B48u, &::GetGeometryPointerSurfaceZTopYPlaneCoordQuaternion_0x1132b48, &a9ad::GetGeometryPointerSurfaceZTopYPlaneCoordQuaternion},
        {0x13CE5A8u, &::SCRFuncPoseidonModifyGP2AttainPos_0x13ce5a8, &a9ad::SCRFuncPoseidonModifyGP2AttainPos},
        {0x13EED48u, &::gextailUpdateQuat_0x13eed48, &a9ad::gextailUpdateQuat},
        {0x10824A0u, &::GAMEUTIL_get_move_radi_pitch_dir_0x10824a0, &a9ad::GAMEUTIL_get_move_radi_pitch_dir},
    };
}

// sotc_decomp::install: each adapter over its slot while the slot still holds the recompiled function
uint32_t a9InstallAdapters(PS2Runtime &runtime)
{
    uint32_t n = 0;
    for (uint32_t i = 0; i < 52u; ++i)
        if (runtime.lookupFunction(kA9Ad[i].addr) == kA9Ad[i].rec)
        {
            runtime.registerFunction(kA9Ad[i].addr, kA9Ad[i].ad);
            ++n;
        }
    return n;
}
