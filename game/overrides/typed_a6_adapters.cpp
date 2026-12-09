// typed_a6_adapters.cpp: round A6's adapters for the never-lifted functions stage 6 typed (tools/typed_lift2.py;
// docs/decomp_a6.md). Generated: do not edit. Each takes the recompiled function's slot at install (a6InstallAdapters, from
// sotc_decomp::install, only while the slot still holds the recompiled function): the typed function while the switch a6typed
// is on and every slot it reaches holds what its typed callee stands for (A6_GO / A6_HOLDS, as the lifted functions'
// adapters), else the recompiled function as before.
#include "sotc_decomp.h"
#include "nb_decls.h"
#include "typed_a6.h"

#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>

namespace a6ad
{
inline uint64_t sx64(uint32_t v) { return a1_sx64(v); } // the adapters' v0 (as lift_d1::sx64 in the lifted batches)
}

namespace a6ad
{
// DEBUG_is_locking_debug_camera (0x107c760): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void DEBUG_is_locking_debug_camera(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(7); const uint32_t a2_r = typed::DEBUG_is_locking_debug_camera(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_get_velocity_by_diff_move3D (0x107fba0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_get_velocity_by_diff_move3D(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; A6_IN(8); const float a2_r = typed::GAMEUTIL_get_velocity_by_diff_move3D(rdram, runtime, a2_4, a2_5, a2_f12, a2_f13, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_vq, a4_vstat); A6_OUT(); ctx->f[0] = a2_r; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_get_move_limit_position3D (0x107fcf0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_get_move_limit_position3D(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint32_t a2_7 = Ps2GprU32(ctx, 7); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h6 = a4::hi64(ctx->r[6]); A6_IN(10); const a1::RetVF a2_r = typed::GAMEUTIL_get_move_limit_position3D(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a2_29, a2_f12, a2_f13, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_vq, a4_vstat, a4_h2, a4_h6); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_is_inverse_move_direction (0x107fe68): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_is_inverse_move_direction(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(12); const a1::RetVF a2_r = typed::GAMEUTIL_is_inverse_move_direction(rdram, runtime, a2_4, a2_5, a2_6, a2_29, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_is_yaw_dir_sandwich (0x1081dc8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_is_yaw_dir_sandwich(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; A6_IN(15); const a1::RetVF a2_r = typed::GAMEUTIL_is_yaw_dir_sandwich(rdram, runtime, a2_4, a2_5, a2_6, a2_29, a4_vf5, a4_vf6, a4_vf7, a4_vacc); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_is_pitch_dir_sandwich (0x1081e58): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_is_pitch_dir_sandwich(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; A6_IN(16); const a1::RetVF a2_r = typed::GAMEUTIL_is_pitch_dir_sandwich(rdram, runtime, a2_4, a2_5, a2_6, a2_29, a4_vf5, a4_vf6, a4_vf7, a4_vacc); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_is_reach_aim_yaw_dir (0x10826c0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_is_reach_aim_yaw_dir(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint32_t a2_7 = Ps2GprU32(ctx, 7); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(17); const a1::RetVF a2_r = typed::GAMEUTIL_is_reach_aim_yaw_dir(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a2_29, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_is_reach_aim_pitch_dir (0x1082790): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_is_reach_aim_pitch_dir(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint32_t a2_7 = Ps2GprU32(ctx, 7); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(18); const a1::RetVF a2_r = typed::GAMEUTIL_is_reach_aim_pitch_dir(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a2_29, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// bgInit (0x10853f8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void bgInit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(22); typed::bgInit(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// fogEffectSetParam (0x1088b10): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void fogEffectSetParam(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(23); const uint32_t a2_r = typed::fogEffectSetParam(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// getCurrentFsEffect (0x1089278): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void getCurrentFsEffect(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(24); const uint32_t a2_r = typed::getCurrentFsEffect(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// glMatrixMode (0x108e528): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void glMatrixMode(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(31); typed::glMatrixMode(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// glTranslatef (0x108ee58): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void glTranslatef(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x108EE58u, 1))
    {
        if (PS2_EXPECT(A6_GO() && A5_SP16(), 1)) { const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vacc = ctx->vu0_acc; A6_IN(37); const a1::RetVF a2_r = typed::glTranslatef(rdram, runtime, a2_f12, a2_f13, a2_f14, a4_vf8, a4_vf10, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vacc); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_acc = a4_vacc; ctx->pc = Ps2GprU32(ctx, 31); return; } // a6
    }
    ::glTranslatef_0x108ee58(rdram, ctx, runtime);
}
// printGifTag (0x108f828): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void printGifTag(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(39); typed::printGifTag(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// printPrimReg (0x108f830): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void printPrimReg(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(40); typed::printPrimReg(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// setv3f (0x108f8a8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void setv3f(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(43); typed::setv3f(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// LockFullScreenEffect (0x108faf8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void LockFullScreenEffect(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(44); const uint32_t a2_r = typed::LockFullScreenEffect(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// UnlockFullScreenEffect (0x108fb08): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void UnlockFullScreenEffect(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(45); const uint32_t a2_r = typed::UnlockFullScreenEffect(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// getFullScreenEffect (0x108fe40): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void getFullScreenEffect(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(48); const uint32_t a2_r = typed::getFullScreenEffect(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// getLightVector (0x10927b0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void getLightVector(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; A6_IN(88); const uint32_t a2_r = typed::getLightVector(rdram, runtime, a2_4, a4_vf0, a4_vf5, a4_vf7, a4_vacc, a4_vq, a4_vstat); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->pc = Ps2GprU32(ctx, 31);
}
// manager_sub_010965C8 (0x10965c8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void manager_sub_010965C8(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(89); typed::manager_sub_010965C8(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// reflectionInit (0x109be98): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void reflectionInit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(99); typed::reflectionInit(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// texDelete (0x10ab190): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void texDelete(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); A6_IN(115); const uint32_t a2_r = typed::texDelete(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GetMotionNodeParentBaseQuaternion (0x10b6fd0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GetMotionNodeParentBaseQuaternion(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint32_t a2_7 = Ps2GprU32(ctx, 7); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf11 = ctx->vu0_vf[11]; a4::vec4 a4_vf12 = ctx->vu0_vf[12]; a4::vec4 a4_vf13 = ctx->vu0_vf[13]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vacc = ctx->vu0_acc; A6_IN(125); const uint32_t a2_r = typed::GetMotionNodeParentBaseQuaternion(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a4_vf0, a4_vf11, a4_vf12, a4_vf13, a4_vf14, a4_vf15, a4_vf16, a4_vacc); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->vu0_vf[11] = a4_vf11; ctx->vu0_vf[12] = a4_vf12; ctx->vu0_vf[13] = a4_vf13; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_acc = a4_vacc; ctx->pc = Ps2GprU32(ctx, 31);
}
// DebugDumpMotion (0x10b74b8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void DebugDumpMotion(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(126); typed::DebugDumpMotion(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// GetMotionMatrixOfChildsFromTarget (0x10b7cf0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GetMotionMatrixOfChildsFromTarget(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint32_t a2_7 = Ps2GprU32(ctx, 7); const uint32_t a2_9 = Ps2GprU32(ctx, 9); const uint64_t a2_10 = Ps2GprU64(ctx, 10); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf4 = ctx->vu0_vf[4]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf11 = ctx->vu0_vf[11]; a4::vec4 a4_vf12 = ctx->vu0_vf[12]; a4::vec4 a4_vf13 = ctx->vu0_vf[13]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vf24 = ctx->vu0_vf[24]; a4::vec4 a4_vf25 = ctx->vu0_vf[25]; a4::vec4 a4_vf26 = ctx->vu0_vf[26]; a4::vec4 a4_vf27 = ctx->vu0_vf[27]; a4::vec4 a4_vacc = ctx->vu0_acc; A6_IN(129); const uint64_t a2_r = typed::GetMotionMatrixOfChildsFromTarget(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a2_9, a2_10, a2_29, a4_vf0, a4_vf4, a4_vf5, a4_vf6, a4_vf10, a4_vf11, a4_vf12, a4_vf13, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vf24, a4_vf25, a4_vf26, a4_vf27, a4_vacc); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->vu0_vf[4] = a4_vf4; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[11] = a4_vf11; ctx->vu0_vf[12] = a4_vf12; ctx->vu0_vf[13] = a4_vf13; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_vf[24] = a4_vf24; ctx->vu0_vf[25] = a4_vf25; ctx->vu0_vf[26] = a4_vf26; ctx->vu0_vf[27] = a4_vf27; ctx->vu0_acc = a4_vacc; ctx->pc = Ps2GprU32(ctx, 31);
}
// GetBlendedMotion (0x10b83d8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GetBlendedMotion(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint64_t a2_7 = Ps2GprU64(ctx, 7); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf9 = ctx->vu0_vf[9]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h3 = a4::hi64(ctx->r[3]); uint64_t a4_h8 = a4::hi64(ctx->r[8]); uint64_t a4_h12 = a4::hi64(ctx->r[12]); A6_IN(130); typed::GetBlendedMotion(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a2_29, a2_f12, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vf8, a4_vf9, a4_vf14, a4_vf15, a4_vacc, a4_h2, a4_h3, a4_h8, a4_h12); A6_OUT(); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[9] = a4_vf9; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->r[3] = a4::mk128(a4_h3, Ps2GprU64(ctx, 3)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GetBlendedMotionRoot (0x10b8488): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GetBlendedMotionRoot(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const float a2_f12 = ctx->f[12]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h8 = a4::hi64(ctx->r[8]); A6_IN(131); typed::GetBlendedMotionRoot(rdram, runtime, a2_4, a2_5, a2_6, a2_f12, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vf8, a4_vacc, a4_h8); A6_OUT(); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_acc = a4_vacc; ctx->pc = Ps2GprU32(ctx, 31);
}
// CopyMultiQuaternionFromMotionRotElem (0x10b8cd0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CopyMultiQuaternionFromMotionRotElem(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; A6_IN(132); typed::CopyMultiQuaternionFromMotionRotElem(rdram, runtime, a2_4, a2_5, a2_6, a4_vf0, a4_vf14, a4_vf15, a4_vq, a4_vstat); A6_OUT(); ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->pc = Ps2GprU32(ctx, 31);
}
// InitAnimationData (0x10b8f50): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void InitAnimationData(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(133); typed::InitAnimationData(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// update_node_by_quater_motion_ik_base (0x10b9328): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void update_node_by_quater_motion_ik_base(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); a4::vec4 a4_vf11 = ctx->vu0_vf[11]; a4::vec4 a4_vf12 = ctx->vu0_vf[12]; a4::vec4 a4_vf13 = ctx->vu0_vf[13]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vacc = ctx->vu0_acc; A6_IN(135); const uint32_t a2_r = typed::update_node_by_quater_motion_ik_base(rdram, runtime, a2_4, a2_5, a4_vf11, a4_vf12, a4_vf13, a4_vf14, a4_vf15, a4_vf16, a4_vacc); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->vu0_vf[11] = a4_vf11; ctx->vu0_vf[12] = a4_vf12; ctx->vu0_vf[13] = a4_vf13; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_acc = a4_vacc; ctx->pc = Ps2GprU32(ctx, 31);
}
// GetCharacterClassControlDirection (0x10c0f90): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GetCharacterClassControlDirection(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf11 = ctx->vu0_vf[11]; a4::vec4 a4_vf12 = ctx->vu0_vf[12]; a4::vec4 a4_vf13 = ctx->vu0_vf[13]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vacc = ctx->vu0_acc; A6_IN(146); const uint32_t a2_r = typed::GetCharacterClassControlDirection(rdram, runtime, a2_4, a2_5, a2_6, a4_vf0, a4_vf8, a4_vf10, a4_vf11, a4_vf12, a4_vf13, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vacc); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[11] = a4_vf11; ctx->vu0_vf[12] = a4_vf12; ctx->vu0_vf[13] = a4_vf13; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_acc = a4_vacc; ctx->pc = Ps2GprU32(ctx, 31);
}
// SetCharacterObjColSphereOverrideFunc (0x10c2970): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SetCharacterObjColSphereOverrideFunc(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); uint64_t a4_h4 = a4::hi64(ctx->r[4]); uint64_t a4_h7 = a4::hi64(ctx->r[7]); uint64_t a3_xo[1] = {Ps2GprU64(ctx, 7)}; A6_IN(147); const uint32_t a2_r = typed::SetCharacterObjColSphereOverrideFunc(rdram, runtime, a2_4, a2_5, a2_6, a4_h4, a4_h7, a3_xo); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); Ps2SetGpr64(ctx, 7, a3_xo[0]); ctx->r[4] = a4::mk128(a4_h4, Ps2GprU64(ctx, 4)); ctx->pc = Ps2GprU32(ctx, 31); return; }
}
// manager_sub_010ED5D8 (0x10ed5d8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void manager_sub_010ED5D8(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(186); typed::manager_sub_010ED5D8(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// GetCenterPositionOfJudgeVolumeInfo (0x10eead0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GetCenterPositionOfJudgeVolumeInfo(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf4 = ctx->vu0_vf[4]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf11 = ctx->vu0_vf[11]; a4::vec4 a4_vf12 = ctx->vu0_vf[12]; a4::vec4 a4_vf13 = ctx->vu0_vf[13]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(187); const uint64_t a2_r = typed::GetCenterPositionOfJudgeVolumeInfo(rdram, runtime, a2_4, a2_5, a2_29, a4_vf0, a4_vf4, a4_vf8, a4_vf10, a4_vf11, a4_vf12, a4_vf13, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vacc, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->vu0_vf[4] = a4_vf4; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[11] = a4_vf11; ctx->vu0_vf[12] = a4_vf12; ctx->vu0_vf[13] = a4_vf13; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GetLayoutRootMatrix (0x10f3398): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GetLayoutRootMatrix(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf4 = ctx->vu0_vf[4]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf11 = ctx->vu0_vf[11]; a4::vec4 a4_vf12 = ctx->vu0_vf[12]; a4::vec4 a4_vf13 = ctx->vu0_vf[13]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vacc = ctx->vu0_acc; A6_IN(189); const uint32_t a2_r = typed::GetLayoutRootMatrix(rdram, runtime, a2_4, a2_5, a4_vf0, a4_vf4, a4_vf10, a4_vf11, a4_vf12, a4_vf13, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vacc); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->vu0_vf[4] = a4_vf4; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[11] = a4_vf11; ctx->vu0_vf[12] = a4_vf12; ctx->vu0_vf[13] = a4_vf13; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_acc = a4_vacc; ctx->pc = Ps2GprU32(ctx, 31);
}
// getSeqNo (0x10f3450): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void getSeqNo(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(190); const uint32_t a2_r = typed::getSeqNo(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// manager_sub_010F5BC0 (0x10f5bc0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void manager_sub_010F5BC0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(194); typed::manager_sub_010F5BC0(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// deleteGameLightObj (0x10f74e0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void deleteGameLightObj(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(197); typed::deleteGameLightObj(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// InitGameLightClass (0x10f78b8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void InitGameLightClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(199); typed::InitGameLightClass(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// deleteGlobalLightObj (0x10f8b50): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void deleteGlobalLightObj(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(201); typed::deleteGlobalLightObj(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// GlobalLightCalcOutSideParam (0x10f8be0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GlobalLightCalcOutSideParam(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(202); const a1::RetVF a2_r = typed::GlobalLightCalcOutSideParam(rdram, runtime, a2_4, a2_29, a4_vf5, a4_vf6, a4_vf7, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GetNextWorkLightClass (0x10f9270): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GetNextWorkLightClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); A6_IN(203); const uint64_t a2_r = typed::GetNextWorkLightClass(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->pc = Ps2GprU32(ctx, 31);
}
// GetDirColorFromWorkLight (0x10f9300): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GetDirColorFromWorkLight(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(204); const a1::RetVF a2_r = typed::GetDirColorFromWorkLight(rdram, runtime, a2_4, a2_5, a2_6, a4_vf5, a4_vf6, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// manager_sub_010FAC78 (0x10fac78): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void manager_sub_010FAC78(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    { const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf9 = ctx->vu0_vf[9]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h3 = a4::hi64(ctx->r[3]); uint64_t a4_h8 = a4::hi64(ctx->r[8]); uint64_t a3_xo[4] = {(uint64_t)a1_bits(ctx->f[0]), Ps2GprU64(ctx, 7), Ps2GprU64(ctx, 8), Ps2GprU64(ctx, 9)}; A6_IN(207); const uint64_t a2_r = typed::manager_sub_010FAC78(rdram, runtime, a2_4, a2_29, a2_f12, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vf8, a4_vf9, a4_vf14, a4_vf15, a4_vacc, a4_vq, a4_vstat, a4_h2, a4_h3, a4_h8, a3_xo); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->f[0] = a1_flt((uint32_t)a3_xo[0]); Ps2SetGpr64(ctx, 7, a3_xo[1]); Ps2SetGpr64(ctx, 8, a3_xo[2]); Ps2SetGpr64(ctx, 9, a3_xo[3]); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[9] = a4_vf9; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->r[3] = a4::mk128(a4_h3, Ps2GprU64(ctx, 3)); ctx->pc = Ps2GprU32(ctx, 31); return; }
}
// deleteAmbientLightObj (0x11023c8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void deleteAmbientLightObj(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(220); typed::deleteAmbientLightObj(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// getLWSDebugMode (0x110a828): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void getLWSDebugMode(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(225); const uint32_t a2_r = typed::getLWSDebugMode(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// getLWSDebugMode2 (0x110c130): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void getLWSDebugMode2(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(228); const uint32_t a2_r = typed::getLWSDebugMode2(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// ExecScriptSpriteObj (0x11143a0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void ExecScriptSpriteObj(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(247); typed::ExecScriptSpriteObj(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// resetMicroCodeManager (0x1114c30): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void resetMicroCodeManager(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(249); const uint32_t a2_r = typed::resetMicroCodeManager(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// iasmCalcCollisionMultiDepSurfBoundarySub (0x1129108): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void iasmCalcCollisionMultiDepSurfBoundarySub(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint32_t a2_7 = Ps2GprU32(ctx, 7); const float a2_f12 = ctx->f[12]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf4 = ctx->vu0_vf[4]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; uint64_t a4_h8 = a4::hi64(ctx->r[8]); A6_IN(257); typed::iasmCalcCollisionMultiDepSurfBoundarySub(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a2_f12, a4_vf0, a4_vf4, a4_vf5, a4_vf6, a4_vf7, a4_vf8, a4_h8); A6_OUT(); ctx->vu0_vf[4] = a4_vf4; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_vf[8] = a4_vf8; ctx->pc = Ps2GprU32(ctx, 31);
}
// CancelRequestCollisionWideAreaSearch (0x112a628): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CancelRequestCollisionWideAreaSearch(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(265); typed::CancelRequestCollisionWideAreaSearch(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// IsOppositePlaneLine (0x11349e8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void IsOppositePlaneLine(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x11349E8u, 1))
    {
        if (PS2_EXPECT(A6_GO() && A5_SP16(), 1)) { const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(270); const a1::RetVF a2_r = typed::IsOppositePlaneLine(rdram, runtime, a2_4, a2_5, a2_6, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31); return; } // a6
    }
    ::IsOppositePlaneLine_0x11349e8(rdram, ctx, runtime);
}
// GetPlaneFrom3Position (0x1134a40): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GetPlaneFrom3Position(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint32_t a2_7 = Ps2GprU32(ctx, 7); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(271); const a1::RetVF a2_r = typed::GetPlaneFrom3Position(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a2_29, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// CheckEllipticalSphereVolumeWithInverseMatrix (0x1136380): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CheckEllipticalSphereVolumeWithInverseMatrix(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(275); const a1::RetVF a2_r = typed::CheckEllipticalSphereVolumeWithInverseMatrix(rdram, runtime, a2_4, a2_5, a2_6, a2_29, a4_vf5, a4_vf6, a4_vf7, a4_vf8, a4_vf10, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vacc, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// CheckCylinderVolumeWithInverseMatrix (0x1136be0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CheckCylinderVolumeWithInverseMatrix(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x1136BE0u, 1))
    {
        if (PS2_EXPECT(A6_GO() && A5_SP16(), 1)) { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(276); const a1::RetVF a2_r = typed::CheckCylinderVolumeWithInverseMatrix(rdram, runtime, a2_4, a2_5, a2_6, a4_vf7, a4_vf8, a4_vf10, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vacc, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31); return; } // a6
    }
    ::CheckCylinderVolumeWithInverseMatrix_0x1136be0(rdram, ctx, runtime);
}
// DeleteModifiedManager (0x1147a20): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void DeleteModifiedManager(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(303); typed::DeleteModifiedManager(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// manager_sub_0114F990 (0x114f990): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void manager_sub_0114F990(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(310); typed::manager_sub_0114F990(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// windowCheckCursorInRect (0x1155ed8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void windowCheckCursorInRect(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x1155ED8u, 1))
    {
        if (PS2_EXPECT(A6_GO(), 1)) { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); A6_IN(317); const uint64_t a2_r = typed::windowCheckCursorInRect(rdram, runtime, a2_4, a2_5, a2_6); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->pc = Ps2GprU32(ctx, 31); return; } // a6
    }
    ::windowCheckCursorInRect_0x1155ed8(rdram, ctx, runtime);
}
// CreateEndAutoModFile (0x115a0b8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CreateEndAutoModFile(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(331); typed::CreateEndAutoModFile(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// toggleDebPcWinWindow (0x11601c0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void toggleDebPcWinWindow(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(340); typed::toggleDebPcWinWindow(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// GetScreenRadiusParticle (0x1160e08): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GetScreenRadiusParticle(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vacc = ctx->vu0_acc; A6_IN(343); const a1::RetVF a2_r = typed::GetScreenRadiusParticle(rdram, runtime, a2_4, a2_29, a2_f12, a2_f13, a4_vf8, a4_vf10, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vacc); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_acc = a4_vacc; ctx->pc = Ps2GprU32(ctx, 31);
}
// is_camera_lws_animation_using (0x1161c88): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void is_camera_lws_animation_using(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(344); const uint32_t a2_r = typed::is_camera_lws_animation_using(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_motion_data_camera_lws_animation (0x1161f50): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_motion_data_camera_lws_animation(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); A6_IN(345); const uint64_t a2_r = typed::get_motion_data_camera_lws_animation(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_animation_class_camera_lws_animation (0x1161f68): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_animation_class_camera_lws_animation(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(346); const uint32_t a2_r = typed::get_animation_class_camera_lws_animation(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// is_main_type_camera_lws_animation (0x1161f88): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void is_main_type_camera_lws_animation(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(347); const uint32_t a2_r = typed::is_main_type_camera_lws_animation(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// is_interest_type_camera_lws_animation (0x1161fb8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void is_interest_type_camera_lws_animation(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(348); const uint32_t a2_r = typed::is_interest_type_camera_lws_animation(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// is_fixed_point_type_camera_lws_animation (0x1161fd0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void is_fixed_point_type_camera_lws_animation(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(349); const uint32_t a2_r = typed::is_fixed_point_type_camera_lws_animation(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// constructor_camera_region (0x1163448): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void constructor_camera_region(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; A6_IN(352); const uint32_t a2_r = typed::constructor_camera_region(rdram, runtime, a2_4, a4_vf0); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_max_object_animation_camera_region (0x1164180): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_max_object_animation_camera_region(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(353); const uint32_t a2_r = typed::get_max_object_animation_camera_region(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_cur_total_object_animation_camera_region (0x1164188): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_cur_total_object_animation_camera_region(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h4 = a4::hi64(ctx->r[4]); A6_IN(354); const uint64_t a2_r = typed::get_cur_total_object_animation_camera_region(rdram, runtime, a4_h2, a4_h4); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[4] = a4::mk128(a4_h4, Ps2GprU64(ctx, 4)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_col_attr_cam_region_select_flag (0x11641c0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_col_attr_cam_region_select_flag(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(355); const uint32_t a2_r = typed::get_col_attr_cam_region_select_flag(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_col_attr_cam_region_select_index (0x11641d0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_col_attr_cam_region_select_index(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(356); const uint32_t a2_r = typed::get_col_attr_cam_region_select_index(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_set_sight_on_reverse_cntrlLR (0x1342b20): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_set_sight_on_reverse_cntrlLR(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(385); const uint32_t a2_r = typed::GAMEUTIL_set_sight_on_reverse_cntrlLR(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_get_sight_on_reverse_cntrlLR_int (0x1342b30): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_get_sight_on_reverse_cntrlLR_int(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(386); const uint32_t a2_r = typed::GAMEUTIL_get_sight_on_reverse_cntrlLR_int(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_set_sight_on_reverse_cntrlUD (0x1342b50): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_set_sight_on_reverse_cntrlUD(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(387); const uint32_t a2_r = typed::GAMEUTIL_set_sight_on_reverse_cntrlUD(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_get_sight_on_reverse_cntrlUD_int (0x1342b60): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_get_sight_on_reverse_cntrlUD_int(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(388); const uint32_t a2_r = typed::GAMEUTIL_get_sight_on_reverse_cntrlUD_int(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR (0x1342c50): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(391); const uint32_t a2_r = typed::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int (0x1342c60): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(392); const uint32_t a2_r = typed::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD (0x1342c80): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(393); const uint32_t a2_r = typed::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int (0x1342c90): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(394); const uint32_t a2_r = typed::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio (0x1342cb0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(395); const uint32_t a2_r = typed::GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int (0x1342cc0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(396); const uint32_t a2_r = typed::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_is_overtake_aim_position (0x1343060): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_is_overtake_aim_position(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint64_t a2_7 = Ps2GprU64(ctx, 7); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(398); const a1::RetVF a2_r = typed::GAMEUTIL_is_overtake_aim_position(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a2_29, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_is_advance_near_dir_to_aim_position (0x13430e0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_is_advance_near_dir_to_aim_position(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint64_t a2_7 = Ps2GprU64(ctx, 7); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(399); const a1::RetVF a2_r = typed::GAMEUTIL_is_advance_near_dir_to_aim_position(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a2_29, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// SwitchPadAct (0x1345d70): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SwitchPadAct(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(410); typed::SwitchPadAct(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// set_base_vel_nico_yaw_pitch_cntrl (0x1347368): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void set_base_vel_nico_yaw_pitch_cntrl(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; A6_IN(416); typed::set_base_vel_nico_yaw_pitch_cntrl(rdram, runtime, a2_4, a2_f12, a2_f13); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_base_pitch_move_nico_yaw_pitch_cntrl (0x1347850): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_base_pitch_move_nico_yaw_pitch_cntrl(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(420); const float a2_r = typed::get_base_pitch_move_nico_yaw_pitch_cntrl(rdram, runtime, a2_4); A6_OUT(); ctx->f[0] = a2_r; ctx->pc = Ps2GprU32(ctx, 31);
}
// SkipCutDemoCameraOrient (0x134b250): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SkipCutDemoCameraOrient(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(425); const uint32_t a2_r = typed::SkipCutDemoCameraOrient(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// nico_InitScriptCharObjDefaultValue (0x134c348): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void nico_InitScriptCharObjDefaultValue(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(427); typed::nico_InitScriptCharObjDefaultValue(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// reloadStage (0x1356688): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void reloadStage(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; uint64_t a4_h3 = a4::hi64(ctx->r[3]); uint64_t a4_h4 = a4::hi64(ctx->r[4]); uint64_t a4_h5 = a4::hi64(ctx->r[5]); A6_IN(463); const uint32_t a2_r = typed::reloadStage(rdram, runtime, a2_4, a2_5, a2_29, a4_vf0, a4_h3, a4_h4, a4_h5); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->r[3] = a4::mk128(a4_h3, Ps2GprU64(ctx, 3)); ctx->r[4] = a4::mk128(a4_h4, Ps2GprU64(ctx, 4)); ctx->r[5] = a4::mk128(a4_h5, Ps2GprU64(ctx, 5)); ctx->pc = Ps2GprU32(ctx, 31);
}
// getCameraPosOnMap (0x135dc40): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void getCameraPosOnMap(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); A6_IN(474); const a1::RetVF a2_r = typed::getCameraPosOnMap(rdram, runtime, a2_4, a2_5); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->pc = Ps2GprU32(ctx, 31);
}
// bgmScriptSendSoundSignal (0x136a198): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void bgmScriptSendSoundSignal(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(501); const uint32_t a2_r = typed::bgmScriptSendSoundSignal(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// bgmScriptRecvSoundSignal (0x136a1b8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void bgmScriptRecvSoundSignal(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(502); const uint32_t a2_r = typed::bgmScriptRecvSoundSignal(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// gamecore_sub_0136A408 (0x136a408): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_0136A408(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(506); typed::gamecore_sub_0136A408(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// bgmStopAllAttr (0x136aa78): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void bgmStopAllAttr(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); A6_IN(508); const uint64_t a2_r = typed::bgmStopAllAttr(rdram, runtime, a2_4, a2_5); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->pc = Ps2GprU32(ctx, 31);
}
// bgmEndGameOver (0x136aaf0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void bgmEndGameOver(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(509); typed::bgmEndGameOver(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// gamecore_sub_0136AB80 (0x136ab80): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_0136AB80(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(510); typed::gamecore_sub_0136AB80(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// gamecore_sub_0136F298 (0x136f298): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_0136F298(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(511); typed::gamecore_sub_0136F298(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// nico_IK_leafSetWithMotion (0x13757c0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void nico_IK_leafSetWithMotion(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(513); typed::nico_IK_leafSetWithMotion(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// gamecore_sub_0137B790 (0x137b790): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_0137B790(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(516); typed::gamecore_sub_0137B790(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// dynamicstest (0x1386300): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void dynamicstest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(539); typed::dynamicstest(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// getBloodEffectEnableFlag (0x1388618): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void getBloodEffectEnableFlag(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(540); const uint32_t a2_r = typed::getBloodEffectEnableFlag(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// gamecore_sub_01394F18 (0x1394f18): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_01394F18(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    { uint64_t a3_xo[3] = {(uint64_t)a1_bits(ctx->f[12]), Ps2GprU64(ctx, 4), Ps2GprU64(ctx, 6)}; A6_IN(556); const a1::RetVF a2_r = typed::gamecore_sub_01394F18(rdram, runtime, a3_xo); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->f[12] = a1_flt((uint32_t)a3_xo[0]); Ps2SetGpr64(ctx, 4, a3_xo[1]); Ps2SetGpr64(ctx, 6, a3_xo[2]); ctx->pc = Ps2GprU32(ctx, 31); return; }
}
// gamecore_sub_01398678 (0x1398678): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_01398678(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h8 = a4::hi64(ctx->r[8]); A6_IN(557); const uint64_t a2_r = typed::gamecore_sub_01398678(rdram, runtime, a2_4, a2_6, a2_29, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vf8, a4_vf10, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vacc, a4_vq, a4_vstat, a4_h2, a4_h8); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// gamecore_sub_0139E490 (0x139e490): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_0139E490(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(568); typed::gamecore_sub_0139E490(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// gamecore_sub_0139E498 (0x139e498): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_0139E498(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(569); typed::gamecore_sub_0139E498(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// gamecore_sub_0139E4A0 (0x139e4a0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_0139E4A0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(570); typed::gamecore_sub_0139E4A0(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// gamecore_sub_0139E4A8 (0x139e4a8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_0139E4A8(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(571); typed::gamecore_sub_0139E4A8(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// CalcFootPos (0x13a7298): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CalcFootPos(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x13A7298u, 1))
    {
        if (PS2_EXPECT(A6_GO() && A5_SP16(), 1)) { const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint32_t a2_7 = Ps2GprU32(ctx, 7); a4::vec4 a4_vf4 = ctx->vu0_vf[4]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h8 = a4::hi64(ctx->r[8]); A6_IN(573); const a1::RetVF a2_r = typed::CalcFootPos(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a4_vf4, a4_vf5, a4_vf6, a4_vf7, a4_h2, a4_h8); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[4] = a4_vf4; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31); return; } // a6
    }
    ::CalcFootPos_0x13a7298(rdram, ctx, runtime);
}
// CalcDistancePointAnd2Point (0x13a7318): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CalcDistancePointAnd2Point(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf4 = ctx->vu0_vf[4]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h8 = a4::hi64(ctx->r[8]); A6_IN(574); const a1::RetVF a2_r = typed::CalcDistancePointAnd2Point(rdram, runtime, a2_4, a2_5, a2_6, a2_29, a4_vf0, a4_vf4, a4_vf5, a4_vf6, a4_vf7, a4_vq, a4_vstat, a4_h2, a4_h8); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[4] = a4_vf4; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// SCRFuncNargaPlayerStop (0x13a8970): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SCRFuncNargaPlayerStop(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(575); typed::SCRFuncNargaPlayerStop(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_base_yaw_nico_sight_on (0x13aa3a8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_base_yaw_nico_sight_on(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(578); const float a2_r = typed::get_base_yaw_nico_sight_on(rdram, runtime, a2_4); A6_OUT(); ctx->f[0] = a2_r; ctx->pc = Ps2GprU32(ctx, 31);
}
// get_base_pitch_nico_sight_on (0x13aa408): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_base_pitch_nico_sight_on(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(579); const float a2_r = typed::get_base_pitch_nico_sight_on(rdram, runtime, a2_4); A6_OUT(); ctx->f[0] = a2_r; ctx->pc = Ps2GprU32(ctx, 31);
}
// gamecore_sub_013B7AE0 (0x13b7ae0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_013B7AE0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(585); typed::gamecore_sub_013B7AE0(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// AI_CheckNoAngleVec (0x13d2de8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void AI_CheckNoAngleVec(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(597); const a1::RetVF a2_r = typed::AI_CheckNoAngleVec(rdram, runtime, a2_4, a2_5, a2_29, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_vq, a4_vstat, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// AI_GetLengthSquarePerpendicular (0x13d4c48): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void AI_GetLengthSquarePerpendicular(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(600); const a1::RetVF a2_r = typed::AI_GetLengthSquarePerpendicular(rdram, runtime, a2_4, a2_5, a2_6, a2_29, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// AI_DebugDir (0x13d5940): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void AI_DebugDir(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(601); typed::AI_DebugDir(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// AI_DebugArrow (0x13d5948): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void AI_DebugArrow(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(602); typed::AI_DebugArrow(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// AI_DebugCylinder (0x13d5950): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void AI_DebugCylinder(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(603); typed::AI_DebugCylinder(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// AIDebug_SetAdvertisePauseFlag (0x13d5998): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void AIDebug_SetAdvertisePauseFlag(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(612); typed::AIDebug_SetAdvertisePauseFlag(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// AIDebug_AdvertisePauseKey (0x13d59c0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void AIDebug_AdvertisePauseKey(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(617); typed::AIDebug_AdvertisePauseKey(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// gamecore_sub_013D7870 (0x13d7870): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_013D7870(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h3 = a4::hi64(ctx->r[3]); uint64_t a3_xo[1] = {(uint64_t)a1_bits(ctx->f[0])}; A6_IN(618); const uint64_t a2_r = typed::gamecore_sub_013D7870(rdram, runtime, a2_4, a2_5, a4_vf5, a4_vf6, a4_vf7, a4_h2, a4_h3, a3_xo); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->f[0] = a1_flt((uint32_t)a3_xo[0]); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->r[3] = a4::mk128(a4_h3, Ps2GprU64(ctx, 3)); ctx->pc = Ps2GprU32(ctx, 31); return; }
}
// lizard_head (0x13ee468): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void lizard_head(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(620); typed::lizard_head(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// lizard_waist (0x13ee490): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void lizard_waist(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(621); typed::lizard_waist(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// lizard_berry (0x13ee4b8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void lizard_berry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(622); typed::lizard_berry(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// deleteSavePoint (0x140ae20): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void deleteSavePoint(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(662); typed::deleteSavePoint(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// gamecore_sub_0140DAD8 (0x140dad8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_0140DAD8(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(668); typed::gamecore_sub_0140DAD8(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// begin_time_interp_camera_dist_to_look_at (0x1411460): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void begin_time_interp_camera_dist_to_look_at(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; A6_IN(669); typed::begin_time_interp_camera_dist_to_look_at(rdram, runtime, a2_4, a2_f12, a2_f13); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// set_stretch_phase_ratio_camera_dist_to_look_at (0x1411470): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void set_stretch_phase_ratio_camera_dist_to_look_at(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const float a2_f12 = ctx->f[12]; A6_IN(670); typed::set_stretch_phase_ratio_camera_dist_to_look_at(rdram, runtime, a2_4, a2_f12); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_stretch_phase_ratio_camera_dist_to_look_at (0x1411478): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_stretch_phase_ratio_camera_dist_to_look_at(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(671); const float a2_r = typed::get_stretch_phase_ratio_camera_dist_to_look_at(rdram, runtime, a2_4); A6_OUT(); ctx->f[0] = a2_r; ctx->pc = Ps2GprU32(ctx, 31);
}
// get_end_interp_finish_time_camera_pause_rise (0x1412a90): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_end_interp_finish_time_camera_pause_rise(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(674); const a1::RetVF a2_r = typed::get_end_interp_finish_time_camera_pause_rise(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->pc = Ps2GprU32(ctx, 31);
}
// get_cam_region_col_attr_camera_place_status (0x14134a0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_cam_region_col_attr_camera_place_status(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); A6_IN(675); const uint64_t a2_r = typed::get_cam_region_col_attr_camera_place_status(rdram, runtime, a2_4, a2_5); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->pc = Ps2GprU32(ctx, 31);
}
// is_exist_camera_target_lost_angle (0x1414e68): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void is_exist_camera_target_lost_angle(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(676); const uint32_t a2_r = typed::is_exist_camera_target_lost_angle(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// is_exist_camera_target_visible_angle (0x14158b8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void is_exist_camera_target_visible_angle(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(677); const uint32_t a2_r = typed::is_exist_camera_target_visible_angle(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// CAM_is_reach_aim_yaw (0x1419898): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CAM_is_reach_aim_yaw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; A6_IN(678); const uint64_t a2_r = typed::CAM_is_reach_aim_yaw(rdram, runtime, a2_4, a2_5, a2_f12, a2_f13, a2_f14, a2_f15); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->pc = Ps2GprU32(ctx, 31);
}
// CAM_is_reach_aim_pitch (0x1419938): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CAM_is_reach_aim_pitch(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const float a2_f12 = ctx->f[12]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; A6_IN(679); const uint64_t a2_r = typed::CAM_is_reach_aim_pitch(rdram, runtime, a2_4, a2_5, a2_f12, a2_f14, a2_f15); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->pc = Ps2GprU32(ctx, 31);
}
// CAM_set_clip_max_rot_vel_aim_rot_common (0x141a170): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CAM_set_clip_max_rot_vel_aim_rot_common(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const float a2_f12 = ctx->f[12]; A6_IN(680); const float a2_r = typed::CAM_set_clip_max_rot_vel_aim_rot_common(rdram, runtime, a2_4, a2_f12); A6_OUT(); ctx->f[0] = a2_r; ctx->pc = Ps2GprU32(ctx, 31);
}
// CAM_set_yaw_shortest_rot_flag_aim_rot_common (0x141a188): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CAM_set_yaw_shortest_rot_flag_aim_rot_common(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); A6_IN(681); typed::CAM_set_yaw_shortest_rot_flag_aim_rot_common(rdram, runtime, a2_4, a2_5); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// CAM_is_inside_of_stop_region_aim_rot_common (0x141a1f0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CAM_is_inside_of_stop_region_aim_rot_common(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(682); const uint32_t a2_r = typed::CAM_is_inside_of_stop_region_aim_rot_common(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// CAM_is_motion_kind_change_target (0x141a620): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CAM_is_motion_kind_change_target(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(683); const uint32_t a2_r = typed::CAM_is_motion_kind_change_target(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// CAM_motion_kind_act_auto_yaw_rot_target (0x141a668): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CAM_motion_kind_act_auto_yaw_rot_target(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(684); const uint32_t a2_r = typed::CAM_motion_kind_act_auto_yaw_rot_target(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// CAM_motion_kind_is_accept_follow_rot_motion_target (0x141a688): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CAM_motion_kind_is_accept_follow_rot_motion_target(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(685); const uint32_t a2_r = typed::CAM_motion_kind_is_accept_follow_rot_motion_target(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// CAM_motion_kind_is_mode_lock_target (0x141a6e0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CAM_motion_kind_is_mode_lock_target(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(686); const uint32_t a2_r = typed::CAM_motion_kind_is_mode_lock_target(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// CAM_is_use_obstacle_target_ofst_interp_coe (0x141b0f8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CAM_is_use_obstacle_target_ofst_interp_coe(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; A6_IN(687); const uint32_t a2_r = typed::CAM_is_use_obstacle_target_ofst_interp_coe(rdram, runtime, a2_f12, a2_f13); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// set_camera_mode (0x141cd70): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void set_camera_mode(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); A6_IN(688); typed::set_camera_mode(rdram, runtime, a2_4, a2_5); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_cur_camera_mode (0x141cd78): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_cur_camera_mode(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(689); const uint32_t a2_r = typed::get_cur_camera_mode(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_camera_mode_name (0x141cd80): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_camera_mode_name(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); A6_IN(690); const uint32_t a2_r = typed::get_camera_mode_name(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_camera_target_group (0x141ce30): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_camera_target_group(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(691); const uint32_t a2_r = typed::get_camera_target_group(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_camera_visible_collision_group (0x141ce40): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_camera_visible_collision_group(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(692); const uint32_t a2_r = typed::get_camera_visible_collision_group(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_game_camera_WV_matrix (0x141ce68): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_game_camera_WV_matrix(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(694); const uint32_t a2_r = typed::get_game_camera_WV_matrix(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// is_game_camera_mode_now (0x141ce70): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void is_game_camera_mode_now(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(695); const uint32_t a2_r = typed::is_game_camera_mode_now(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// change_camera_target (0x141cea0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void change_camera_target(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); A6_IN(696); const uint64_t a2_r = typed::change_camera_target(rdram, runtime, a2_4, a2_5); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_main_cameraman_id (0x141d4b0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_main_cameraman_id(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(698); const uint32_t a2_r = typed::get_main_cameraman_id(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// is_main_cameraman_exist (0x141d4c0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void is_main_cameraman_exist(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(699); const uint32_t a2_r = typed::is_main_cameraman_exist(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_total_cameraman (0x141d4d8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_total_cameraman(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(700); const uint32_t a2_r = typed::get_total_cameraman(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_max_cameraman (0x141d4e8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_max_cameraman(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(701); const uint32_t a2_r = typed::get_max_cameraman(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_debug_camera_view_angle (0x141e630): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_debug_camera_view_angle(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(702); const a1::RetVF a2_r = typed::get_debug_camera_view_angle(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->pc = Ps2GprU32(ctx, 31);
}
// get_debug_camera_view_angle_pointer (0x141e640): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_debug_camera_view_angle_pointer(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(703); const uint32_t a2_r = typed::get_debug_camera_view_angle_pointer(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// is_disp_game_camera_model_ok (0x141e650): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void is_disp_game_camera_model_ok(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(704); const uint32_t a2_r = typed::is_disp_game_camera_model_ok(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// is_disp_game_camera_model_ok_pointer (0x141e660): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void is_disp_game_camera_model_ok_pointer(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(705); const uint32_t a2_r = typed::is_disp_game_camera_model_ok_pointer(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_debug_camera_dist_to_look_at_pointer (0x141e670): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_debug_camera_dist_to_look_at_pointer(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(706); const uint32_t a2_r = typed::get_debug_camera_dist_to_look_at_pointer(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// set_debug_camera_move_diff (0x141e680): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void set_debug_camera_move_diff(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; A6_IN(707); const uint32_t a2_r = typed::set_debug_camera_move_diff(rdram, runtime, a2_f12, a2_f13); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// constructor_mode_common_camera_data (0x1424be8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void constructor_mode_common_camera_data(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h3 = a4::hi64(ctx->r[3]); A6_IN(708); const a1::RetVF a2_r = typed::constructor_mode_common_camera_data(rdram, runtime, a2_4, a4_h2, a4_h3); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->r[3] = a4::mk128(a4_h3, Ps2GprU64(ctx, 3)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_look_at_position_game_camera (0x1424f68): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_look_at_position_game_camera(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(709); const uint64_t a2_r = typed::get_look_at_position_game_camera(rdram, runtime, a2_4, a2_5, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// jack_game_camera (0x1424f78): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void jack_game_camera(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(710); const uint32_t a2_r = typed::jack_game_camera(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// is_game_camera_standby_ok (0x1425020): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void is_game_camera_standby_ok(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(711); const uint32_t a2_r = typed::is_game_camera_standby_ok(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_look_lws_anime_camera_flag (0x14250f0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_look_lws_anime_camera_flag(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(712); const uint32_t a2_r = typed::get_look_lws_anime_camera_flag(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// begin_check_and_boot_boss_subjective_camera_lws_animation (0x1425298): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void begin_check_and_boot_boss_subjective_camera_lws_animation(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(713); typed::begin_check_and_boot_boss_subjective_camera_lws_animation(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_object_interest_position_game_camera (0x14253b0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_object_interest_position_game_camera(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); uint64_t a4_h3 = a4::hi64(ctx->r[3]); A6_IN(714); const uint32_t a2_r = typed::get_object_interest_position_game_camera(rdram, runtime, a2_4, a2_5, a4_h3); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->r[3] = a4::mk128(a4_h3, Ps2GprU64(ctx, 3)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_cur_base_mode_condition_game_camera_param_manager (0x142c108): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_cur_base_mode_condition_game_camera_param_manager(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(715); const uint32_t a2_r = typed::get_cur_base_mode_condition_game_camera_param_manager(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_cur_base_mode_manager_game_camera_param_manager (0x142c110): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_cur_base_mode_manager_game_camera_param_manager(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(716); const uint32_t a2_r = typed::get_cur_base_mode_manager_game_camera_param_manager(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// deleteBirdCtrlWork (0x143d550): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void deleteBirdCtrlWork(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(728); typed::deleteBirdCtrlWork(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// gamecore_sub_0143D690 (0x143d690): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_0143D690(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x143D690u, 1))
    {
        if (PS2_EXPECT(A6_GO() && A5_SP16(), 1)) { const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(731); const a1::RetVF a2_r = typed::gamecore_sub_0143D690(rdram, runtime, a2_4, a2_5, a2_6, a4_vf5, a4_vf6, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31); return; } // a6
    }
    ::gamecore_sub_0143D690_0x143d690(rdram, ctx, runtime);
}
// deleteFastLegCtrlWork (0x1440ee8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void deleteFastLegCtrlWork(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(732); typed::deleteFastLegCtrlWork(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// deleteHorseCtrlWork (0x14444c8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void deleteHorseCtrlWork(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(736); typed::deleteHorseCtrlWork(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// deleteHumanCtrlWork (0x14454a0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void deleteHumanCtrlWork(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(737); typed::deleteHumanCtrlWork(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// gamecore_sub_014454E0 (0x14454e0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_014454E0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(739); typed::gamecore_sub_014454E0(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// chkLeftPointForLineXZ (0x14466d8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void chkLeftPointForLineXZ(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h3 = a4::hi64(ctx->r[3]); uint64_t a4_h7 = a4::hi64(ctx->r[7]); A6_IN(741); const a1::RetVF a2_r = typed::chkLeftPointForLineXZ(rdram, runtime, a2_4, a2_5, a2_6, a2_29, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_vq, a4_vstat, a4_h2, a4_h3, a4_h7); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->r[3] = a4::mk128(a4_h3, Ps2GprU64(ctx, 3)); ctx->r[7] = a4::mk128(a4_h7, Ps2GprU64(ctx, 7)); ctx->pc = Ps2GprU32(ctx, 31);
}
// chkUpPointForLineYZ (0x14467a0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void chkUpPointForLineYZ(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h3 = a4::hi64(ctx->r[3]); uint64_t a4_h7 = a4::hi64(ctx->r[7]); A6_IN(742); const a1::RetVF a2_r = typed::chkUpPointForLineYZ(rdram, runtime, a2_4, a2_5, a2_6, a2_29, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_vq, a4_vstat, a4_h2, a4_h3, a4_h7); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->r[3] = a4::mk128(a4_h3, Ps2GprU64(ctx, 3)); ctx->r[7] = a4::mk128(a4_h7, Ps2GprU64(ctx, 7)); ctx->pc = Ps2GprU32(ctx, 31);
}
// deleteSlowLegCtrlWork (0x1449840): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void deleteSlowLegCtrlWork(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(744); typed::deleteSlowLegCtrlWork(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// deleteWormCtrlWork (0x144cc58): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void deleteWormCtrlWork(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(745); typed::deleteWormCtrlWork(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// nico_BeardTest (0x145f118): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void nico_BeardTest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(756); typed::nico_BeardTest(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// SCRFuncSoundSetDepth (0x1464cb0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SCRFuncSoundSetDepth(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(759); typed::SCRFuncSoundSetDepth(rdram, runtime); A6_OUT(); ctx->pc = Ps2GprU32(ctx, 31);
}
// PushQuaternion (0x1bbb48): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void PushQuaternion(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    { a4::vec4 a4_vf0 = ctx->vu0_vf[0]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a3_xo[2] = {Ps2GprU64(ctx, 4), Ps2GprU64(ctx, 5)}; A6_IN(778); const uint64_t a2_r = typed::PushQuaternion(rdram, runtime, a4_vf0, a4_h2, a3_xo); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); Ps2SetGpr64(ctx, 4, a3_xo[0]); Ps2SetGpr64(ctx, 5, a3_xo[1]); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31); return; }
}
// MultiMatrixByQuaternion (0x1bbef8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void MultiMatrixByQuaternion(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf1 = ctx->vu0_vf[1]; a4::vec4 a4_vf2 = ctx->vu0_vf[2]; a4::vec4 a4_vf3 = ctx->vu0_vf[3]; a4::vec4 a4_vf4 = ctx->vu0_vf[4]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf11 = ctx->vu0_vf[11]; a4::vec4 a4_vf12 = ctx->vu0_vf[12]; a4::vec4 a4_vf13 = ctx->vu0_vf[13]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vacc = ctx->vu0_acc; A6_IN(780); const uint64_t a2_r = typed::MultiMatrixByQuaternion(rdram, runtime, a2_4, a2_29, a4_vf0, a4_vf1, a4_vf2, a4_vf3, a4_vf4, a4_vf10, a4_vf11, a4_vf12, a4_vf13, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vacc); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->vu0_vf[1] = a4_vf1; ctx->vu0_vf[2] = a4_vf2; ctx->vu0_vf[3] = a4_vf3; ctx->vu0_vf[4] = a4_vf4; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[11] = a4_vf11; ctx->vu0_vf[12] = a4_vf12; ctx->vu0_vf[13] = a4_vf13; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_acc = a4_vacc; ctx->pc = Ps2GprU32(ctx, 31);
}
// DEBUG_get_base_name (0x107c938): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void DEBUG_get_base_name(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(802); const uint64_t a2_r = typed::DEBUG_get_base_name(rdram, runtime, a2_2, a2_4, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GAMEUTIL_is_inside (0x1082a90): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GAMEUTIL_is_inside(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f20 = ctx->f[20]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h3 = a4::hi64(ctx->r[3]); A6_IN(807); const a1::RetVF a2_r = typed::GAMEUTIL_is_inside(rdram, runtime, a2_4, a2_5, a2_6, a2_29, a2_f12, a2_f13, a2_f20, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_h2, a4_h3); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->r[3] = a4::mk128(a4_h3, Ps2GprU64(ctx, 3)); ctx->pc = Ps2GprU32(ctx, 31);
}
// glNormal3f (0x108e560): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void glNormal3f(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    { const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a3_xo[3] = {Ps2GprU64(ctx, 4), Ps2GprU64(ctx, 5), Ps2GprU64(ctx, 6)}; A6_IN(808); const uint64_t a2_r = typed::glNormal3f(rdram, runtime, a2_29, a2_f12, a2_f13, a2_f14, a4_vf0, a4_vf5, a4_vf7, a4_vf8, a4_vf10, a4_vf14, a4_vf15, a4_vf16, a4_vacc, a4_vq, a4_vstat, a3_xo); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); Ps2SetGpr64(ctx, 4, a3_xo[0]); Ps2SetGpr64(ctx, 5, a3_xo[1]); Ps2SetGpr64(ctx, 6, a3_xo[2]); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->pc = Ps2GprU32(ctx, 31); return; }
}
// glNormal3fv (0x108e5f0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void glNormal3fv(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; A6_IN(809); const a1::RetVF a2_r = typed::glNormal3fv(rdram, runtime, a2_4, a2_29, a4_vf0, a4_vf5, a4_vf7, a4_vf8, a4_vf10, a4_vf14, a4_vf15, a4_vf16, a4_vacc, a4_vq, a4_vstat); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->pc = Ps2GprU32(ctx, 31);
}
// glNormal4f (0x108e6a0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void glNormal4f(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; A6_IN(810); const uint64_t a2_r = typed::glNormal4f(rdram, runtime, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a4_vf0, a4_vf5, a4_vf7, a4_vf8, a4_vf10, a4_vf14, a4_vf15, a4_vf16, a4_vacc, a4_vq, a4_vstat); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->pc = Ps2GprU32(ctx, 31);
}
// glNormal4fv (0x108e730): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void glNormal4fv(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; A6_IN(811); const uint64_t a2_r = typed::glNormal4fv(rdram, runtime, a2_4, a4_vf0, a4_vf5, a4_vf7, a4_vf8, a4_vf10, a4_vf14, a4_vf15, a4_vf16, a4_vacc, a4_vq, a4_vstat); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->pc = Ps2GprU32(ctx, 31);
}
// debugLineObjectCreateAttributre (0x1095998): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void debugLineObjectCreateAttributre(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint64_t a2_29 = Ps2GprU64(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f20 = ctx->f[20]; const float a2_f21 = ctx->f[21]; const float a2_f22 = ctx->f[22]; const float a2_f23 = ctx->f[23]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h5 = a4::hi64(ctx->r[5]); A6_IN(818); const a1::RetVF a2_r = typed::debugLineObjectCreateAttributre(rdram, runtime, a2_2, a2_4, a2_5, a2_6, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f20, a2_f21, a2_f22, a2_f23, a4_h2, a4_h5); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->r[5] = a4::mk128(a4_h5, Ps2GprU64(ctx, 5)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GetCharacterClassMotionInterpNodePosition (0x10c23d8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GetCharacterClassMotionInterpNodePosition(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x10C23D8u, 1))
    {
        if (PS2_EXPECT(A6_GO() && A6_HOLDS(0x10B63C0u, lift_d1::GetMotionOptionNodeParentId), 1)) { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf11 = ctx->vu0_vf[11]; a4::vec4 a4_vf12 = ctx->vu0_vf[12]; a4::vec4 a4_vf13 = ctx->vu0_vf[13]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vf18 = ctx->vu0_vf[18]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h4 = a4::hi64(ctx->r[4]); A6_IN(827); const uint64_t a2_r = typed::GetCharacterClassMotionInterpNodePosition(rdram, runtime, a2_4, a2_5, a2_6, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_vf0, a4_vf8, a4_vf10, a4_vf11, a4_vf12, a4_vf13, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vf18, a4_vacc, a4_h2, a4_h4); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[11] = a4_vf11; ctx->vu0_vf[12] = a4_vf12; ctx->vu0_vf[13] = a4_vf13; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_vf[18] = a4_vf18; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->r[4] = a4::mk128(a4_h4, Ps2GprU64(ctx, 4)); ctx->pc = Ps2GprU32(ctx, 31); return; } // a6
    }
    ::GetCharacterClassMotionInterpNodePosition_0x10c23d8(rdram, ctx, runtime);
}
// GetPleneFittingPointWithNormal (0x10e3f60): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GetPleneFittingPointWithNormal(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x10E3F60u, 1))
    {
        if (PS2_EXPECT(A6_GO() && A6_HOLDS(0x1134198u, lift_d1::GetPointDistanceFromPlane) && A5_SP16(), 1)) { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint64_t a2_7 = Ps2GprU64(ctx, 7); const float a2_f20 = ctx->f[20]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(833); const a1::RetVF a2_r = typed::GetPleneFittingPointWithNormal(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a2_f20, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31); return; } // a6
    }
    ::GetPleneFittingPointWithNormal_0x10e3f60(rdram, ctx, runtime);
}
// SetVIF1MarkCallbackFunc (0x10f57f0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SetVIF1MarkCallbackFunc(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(837); const uint32_t a2_r = typed::SetVIF1MarkCallbackFunc(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// UpdateOutRangeLightGeo (0x110c878): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void UpdateOutRangeLightGeo(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint32_t a2_29 = Ps2GprU32(ctx, 29); a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf11 = ctx->vu0_vf[11]; a4::vec4 a4_vf12 = ctx->vu0_vf[12]; a4::vec4 a4_vf13 = ctx->vu0_vf[13]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h3 = a4::hi64(ctx->r[3]); A6_IN(842); typed::UpdateOutRangeLightGeo(rdram, runtime, a2_4, a2_5, a2_6, a2_29, a4_vf5, a4_vf6, a4_vf7, a4_vf8, a4_vf10, a4_vf11, a4_vf12, a4_vf13, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vacc, a4_h2, a4_h3); A6_OUT(); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[11] = a4_vf11; ctx->vu0_vf[12] = a4_vf12; ctx->vu0_vf[13] = a4_vf13; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->r[3] = a4::mk128(a4_h3, Ps2GprU64(ctx, 3)); ctx->pc = Ps2GprU32(ctx, 31);
}
// bgmAutoStart (0x136a758): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void bgmAutoStart(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint64_t a2_7 = Ps2GprU64(ctx, 7); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h4 = a4::hi64(ctx->r[4]); uint64_t a3_xo[4] = {(uint64_t)a1_bits(ctx->f[0]), Ps2GprU64(ctx, 5), Ps2GprU64(ctx, 6), Ps2GprU64(ctx, 8)}; A6_IN(905); const uint64_t a2_r = typed::bgmAutoStart(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2, a4_h4, a3_xo); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->f[0] = a1_flt((uint32_t)a3_xo[0]); Ps2SetGpr64(ctx, 5, a3_xo[1]); Ps2SetGpr64(ctx, 6, a3_xo[2]); Ps2SetGpr64(ctx, 8, a3_xo[3]); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31); return; }
}
// demo_PlayerDeathEffectStart (0x1389a48): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void demo_PlayerDeathEffectStart(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(918); const a1::RetVF a2_r = typed::demo_PlayerDeathEffectStart(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->pc = Ps2GprU32(ctx, 31);
}
// demo_PlayerDeathEffectEnd (0x1389a70): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void demo_PlayerDeathEffectEnd(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    A6_IN(919); const uint32_t a2_r = typed::demo_PlayerDeathEffectEnd(rdram, runtime); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// nico_horseClothOverSurfDetectFunc (0x13970a0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void nico_horseClothOverSurfDetectFunc(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h5 = a4::hi64(ctx->r[5]); A6_IN(928); const uint64_t a2_r = typed::nico_horseClothOverSurfDetectFunc(rdram, runtime, a2_2, a2_4, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2, a4_h5); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// SCRMinotourCResetWeaponCameraFlag (0x13a5c68): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SCRMinotourCResetWeaponCameraFlag(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); A6_IN(948); const uint32_t a2_r = typed::SCRMinotourCResetWeaponCameraFlag(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// SCRPlayerSowrdDeathHitSound (0x13b6450): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SCRPlayerSowrdDeathHitSound(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); A6_IN(966); const uint32_t a2_r = typed::SCRPlayerSowrdDeathHitSound(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// SCRPlayerSowrdHitSoundMiddle (0x13b6490): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SCRPlayerSowrdHitSoundMiddle(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); A6_IN(967); const uint32_t a2_r = typed::SCRPlayerSowrdHitSoundMiddle(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// AI_GetYRotQuaternionFromVector (0x13d59c8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void AI_GetYRotQuaternionFromVector(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x13D59C8u, 1))
    {
        if (PS2_EXPECT(A6_GO() && A6_HOLDS(0x1BC850u, lift_d1::SetQuaternionByCosineAxisRotateVWithNoRegularize) && A5_JAL(0x13D5A48u, 0x1BC850u) && A5_JAL(0x13D5A60u, 0x1BC850u) && A5_SP16(), 1)) { const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(974); const a1::RetVF a2_r = typed::AI_GetYRotQuaternionFromVector(rdram, runtime, a2_4, a2_5, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_vq, a4_vstat, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31); return; } // a6
    }
    ::AI_GetYRotQuaternionFromVector_0x13d59c8(rdram, ctx, runtime);
}
// CAM_near_to_aim_pitch (0x1419a98): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CAM_near_to_aim_pitch(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_29 = Ps2GprU64(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f20 = ctx->f[20]; const float a2_f21 = ctx->f[21]; A6_IN(983); const a1::RetVF a2_r = typed::CAM_near_to_aim_pitch(rdram, runtime, a2_2, a2_4, a2_5, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f20, a2_f21); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->pc = Ps2GprU32(ctx, 31);
}
// CAM_get_mul_ratio_offset_per_axis (0x1419f98): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CAM_get_mul_ratio_offset_per_axis(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint64_t a2_7 = Ps2GprU64(ctx, 7); const uint64_t a2_8 = Ps2GprU64(ctx, 8); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f20 = ctx->f[20]; const float a2_f21 = ctx->f[21]; const float a2_f22 = ctx->f[22]; const float a2_f23 = ctx->f[23]; const float a2_f24 = ctx->f[24]; const float a2_f25 = ctx->f[25]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A6_IN(984); const a1::RetVF a2_r = typed::CAM_get_mul_ratio_offset_per_axis(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a2_8, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f20, a2_f21, a2_f22, a2_f23, a2_f24, a2_f25, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_h2); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// CAM_get_motion_kind_interp_timer_target (0x141a628): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CAM_get_motion_kind_interp_timer_target(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(985); const float a2_r = typed::CAM_get_motion_kind_interp_timer_target(rdram, runtime, a2_4); A6_OUT(); ctx->f[0] = a2_r; ctx->pc = Ps2GprU32(ctx, 31);
}
// get_camera_parameter_cameraman (0x141cff8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_camera_parameter_cameraman(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint64_t a2_7 = Ps2GprU64(ctx, 7); const uint64_t a2_8 = Ps2GprU64(ctx, 8); const float a2_f0 = ctx->f[0]; const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h3 = a4::hi64(ctx->r[3]); A6_IN(987); const a1::RetVF a2_r = typed::get_camera_parameter_cameraman(rdram, runtime, a2_2, a2_4, a2_5, a2_6, a2_7, a2_8, a2_f0, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h3); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->r[3] = a4::mk128(a4_h3, Ps2GprU64(ctx, 3)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_cameraman (0x141d3c0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_cameraman(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; A6_IN(988); const uint32_t a2_r = typed::get_cameraman(rdram, runtime, a2_4, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_cameraman_camera_obj (0x141d3f8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_cameraman_camera_obj(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; A6_IN(989); const uint32_t a2_r = typed::get_cameraman_camera_obj(rdram, runtime, a2_4, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// end_jack_game_camera (0x1424f88): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void end_jack_game_camera(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(990); const uint32_t a2_r = typed::end_jack_game_camera(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// is_proper_camera_target_game_camera (0x1425058): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void is_proper_camera_target_game_camera(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h5 = a4::hi64(ctx->r[5]); A6_IN(991); const uint64_t a2_r = typed::is_proper_camera_target_game_camera(rdram, runtime, a2_2, a2_4, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2, a4_h5); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_cur_using_camera_mode_condition_param_game_camera (0x1425100): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_cur_using_camera_mode_condition_param_game_camera(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(992); const uint32_t a2_r = typed::get_cur_using_camera_mode_condition_param_game_camera(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// get_cur_using_camera_mode_manager_param_game_camera (0x1425118): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void get_cur_using_camera_mode_manager_param_game_camera(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); A6_IN(993); const uint32_t a2_r = typed::get_cur_using_camera_mode_manager_param_game_camera(rdram, runtime, a2_4); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// is_mode_change_game_camera (0x14254e8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void is_mode_change_game_camera(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_2 = Ps2GprU32(ctx, 2); const uint32_t a2_4 = Ps2GprU32(ctx, 4); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; A6_IN(994); const uint32_t a2_r = typed::is_mode_change_game_camera(rdram, runtime, a2_2, a2_4, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// SCRConditionSoundSignal (0x1464eb8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SCRConditionSoundSignal(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_5 = Ps2GprU64(ctx, 5); A6_IN(1024); const uint32_t a2_r = typed::SCRConditionSoundSignal(rdram, runtime, a2_5); A6_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->pc = Ps2GprU32(ctx, 31);
}
// motrootdyn_startxzfit_common (0x10eb568): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void motrootdyn_startxzfit_common(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x10EB568u, 1))
    {
        if (PS2_EXPECT(A6_GO() && A6_HOLDS(0x10C2BE8u, lift_d1::UnlinkSecureParentInfo) && A6_HOLDS(0x1147AB0u, lift_d1::DeleteTwoWayLink) && A5_SP16(), 1)) { const uint64_t a2_5 = Ps2GprU64(ctx, 5); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; a4::vec4 a4_vf11 = ctx->vu0_vf[11]; a4::vec4 a4_vf12 = ctx->vu0_vf[12]; a4::vec4 a4_vf13 = ctx->vu0_vf[13]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h4 = a4::hi64(ctx->r[4]); A6_IN(1028); const uint64_t a2_r = typed::motrootdyn_startxzfit_common(rdram, runtime, a2_5, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_vf11, a4_vf12, a4_vf13, a4_vf14, a4_vf15, a4_vf16, a4_vacc, a4_h2, a4_h4); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->vu0_vf[11] = a4_vf11; ctx->vu0_vf[12] = a4_vf12; ctx->vu0_vf[13] = a4_vf13; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->r[4] = a4::mk128(a4_h4, Ps2GprU64(ctx, 4)); ctx->pc = Ps2GprU32(ctx, 31); return; } // a6
    }
    ::motrootdyn_startxzfit_common_0x10eb568(rdram, ctx, runtime);
}
// gamecore_sub_014362E8 (0x14362e8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_014362E8(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x14362E8u, 1))
    {
        if (PS2_EXPECT(A6_GO() && A6_HOLDS(0x1169EA8u, lift_d1::getGoalPointData) && A6_HOLDS(0x1433CE0u, lift_d1::getGoalPointDataByAreaIdx) && A5_JAL(0x1433D5Cu, 0x1169EA8u) && A5_SP16(), 1)) { const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint64_t a2_7 = Ps2GprU64(ctx, 7); const uint64_t a2_8 = Ps2GprU64(ctx, 8); a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a3_xo[1] = {(uint64_t)a1_bits(ctx->f[0])}; A6_IN(1045); const uint64_t a2_r = typed::gamecore_sub_014362E8(rdram, runtime, a2_2, a2_4, a2_5, a2_6, a2_7, a2_8, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_vq, a4_vstat, a4_h2, a3_xo); A6_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->f[0] = a1_flt((uint32_t)a3_xo[0]); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31); return; } // a6
    }
    ::gamecore_sub_014362E8_0x14362e8(rdram, ctx, runtime);
}
}

namespace
{
    struct A6Ad
    {
        uint32_t addr;
        PS2Runtime::RecompiledFunction rec, ad;
    };
    const A6Ad kA6Ad[970] = {
        {0x12BF48u, &::ps2___sccl_0x12bf48, &a6ad::ps2___sccl},
        {0x107C6C0u, &::doit_debug_utility_0x107c6c0, &a6ad::doit_debug_utility},
        {0x107C750u, &::DEBUG_set_update_position_method_pointer_0x107c750, &a6ad::DEBUG_set_update_position_method_pointer},
        {0x107C760u, &::DEBUG_is_locking_debug_camera_0x107c760, &a6ad::DEBUG_is_locking_debug_camera},
        {0x107FBA0u, &::GAMEUTIL_get_velocity_by_diff_move3D_0x107fba0, &a6ad::GAMEUTIL_get_velocity_by_diff_move3D},
        {0x107FC50u, &::GAMEUTIL_get_move_limit_position_0x107fc50, &a6ad::GAMEUTIL_get_move_limit_position},
        {0x107FCF0u, &::GAMEUTIL_get_move_limit_position3D_0x107fcf0, &a6ad::GAMEUTIL_get_move_limit_position3D},
        {0x107FDF0u, &::GAMEUTIL_get_vel_limit_position_0x107fdf0, &a6ad::GAMEUTIL_get_vel_limit_position},
        {0x107FE68u, &::GAMEUTIL_is_inverse_move_direction_0x107fe68, &a6ad::GAMEUTIL_is_inverse_move_direction},
        {0x10802C0u, &::GAMEUTIL_is_max_input_0x10802c0, &a6ad::GAMEUTIL_is_max_input},
        {0x1080C28u, &::GAMEUTIL_is_between_yaw_and_yaw_extend_abs_0x1080c28, &a6ad::GAMEUTIL_is_between_yaw_and_yaw_extend_abs},
        {0x1081DC8u, &::GAMEUTIL_is_yaw_dir_sandwich_0x1081dc8, &a6ad::GAMEUTIL_is_yaw_dir_sandwich},
        {0x1081E58u, &::GAMEUTIL_is_pitch_dir_sandwich_0x1081e58, &a6ad::GAMEUTIL_is_pitch_dir_sandwich},
        {0x10826C0u, &::GAMEUTIL_is_reach_aim_yaw_dir_0x10826c0, &a6ad::GAMEUTIL_is_reach_aim_yaw_dir},
        {0x1082790u, &::GAMEUTIL_is_reach_aim_pitch_dir_0x1082790, &a6ad::GAMEUTIL_is_reach_aim_pitch_dir},
        {0x1082A80u, &::GAMEUTIL_set_inside_check_method_0x1082a80, &a6ad::GAMEUTIL_set_inside_check_method},
        {0x1083700u, &::GAMEUTIL_get_dist_ratio_by_dist_squ_0x1083700, &a6ad::GAMEUTIL_get_dist_ratio_by_dist_squ},
        {0x10853E8u, &::getBgAntiLevel_0x10853e8, &a6ad::getBgAntiLevel},
        {0x10853F8u, &::bgInit_0x10853f8, &a6ad::bgInit},
        {0x1088B10u, &::fogEffectSetParam_0x1088b10, &a6ad::fogEffectSetParam},
        {0x1089278u, &::getCurrentFsEffect_0x1089278, &a6ad::getCurrentFsEffect},
        {0x10898C8u, &::GetNowFogColorR_0x10898c8, &a6ad::GetNowFogColorR},
        {0x10898D8u, &::GetNowFogColorG_0x10898d8, &a6ad::GetNowFogColorG},
        {0x10898E8u, &::GetNowFogColorB_0x10898e8, &a6ad::GetNowFogColorB},
        {0x1089948u, &::getFogRate_0x1089948, &a6ad::getFogRate},
        {0x1089A28u, &::UnlockBgColor_0x1089a28, &a6ad::UnlockBgColor},
        {0x108B960u, &::skipBlur_0x108b960, &a6ad::skipBlur},
        {0x108E528u, &::glMatrixMode_0x108e528, &a6ad::glMatrixMode},
        {0x108E7B0u, &::glColor3f_0x108e7b0, &a6ad::glColor3f},
        {0x108E830u, &::glColor3fv_0x108e830, &a6ad::glColor3fv},
        {0x108ECE8u, &::glGetColor_0x108ece8, &a6ad::glGetColor},
        {0x108ED40u, &::glGetZTest_0x108ed40, &a6ad::glGetZTest},
        {0x108EE38u, &::glPopMatrix_0x108ee38, &a6ad::glPopMatrix},
        {0x108EE58u, &::glTranslatef_0x108ee58, &a6ad::glTranslatef},
        {0x108F420u, &::glLightVector_0x108f420, &a6ad::glLightVector},
        {0x108F828u, &::printGifTag_0x108f828, &a6ad::printGifTag},
        {0x108F830u, &::printPrimReg_0x108f830, &a6ad::printPrimReg},
        {0x108F838u, &::glGetZWrite_0x108f838, &a6ad::glGetZWrite},
        {0x108F848u, &::glGetLineSmooth_0x108f848, &a6ad::glGetLineSmooth},
        {0x108F8A8u, &::setv3f_0x108f8a8, &a6ad::setv3f},
        {0x108FAF8u, &::LockFullScreenEffect_0x108faf8, &a6ad::LockFullScreenEffect},
        {0x108FB08u, &::UnlockFullScreenEffect_0x108fb08, &a6ad::UnlockFullScreenEffect},
        {0x108FBB8u, &::setMBlur_0x108fbb8, &a6ad::setMBlur},
        {0x108FBD8u, &::graphFrameBufferReInitializeRequest_0x108fbd8, &a6ad::graphFrameBufferReInitializeRequest},
        {0x108FE40u, &::getFullScreenEffect_0x108fe40, &a6ad::getFullScreenEffect},
        {0x108FE50u, &::getFBOfsU_0x108fe50, &a6ad::getFBOfsU},
        {0x108FE60u, &::getFBOfsV_0x108fe60, &a6ad::getFBOfsV},
        {0x108FE70u, &::getFBOfsX_0x108fe70, &a6ad::getFBOfsX},
        {0x108FE80u, &::getFBOfsY_0x108fe80, &a6ad::getFBOfsY},
        {0x1091708u, &::kColor_0x1091708, &a6ad::kColor},
        {0x1091910u, &::iosSetKPrintfColorContext_0x1091910, &a6ad::iosSetKPrintfColorContext},
        {0x1091928u, &::iosSetKPrintfLocateContext_0x1091928, &a6ad::iosSetKPrintfLocateContext},
        {0x1091940u, &::iosSetKPrintfLocateContextRelativePosition_0x1091940, &a6ad::iosSetKPrintfLocateContextRelativePosition},
        {0x1091978u, &::iosSetKPrintfDynamicsContext_0x1091978, &a6ad::iosSetKPrintfDynamicsContext},
        {0x1091980u, &::iosSetKPrintfDlContext_0x1091980, &a6ad::iosSetKPrintfDlContext},
        {0x1091988u, &::iosSetKPrintfScaleContext_0x1091988, &a6ad::iosSetKPrintfScaleContext},
        {0x1091990u, &::getFontBoard_0x1091990, &a6ad::getFontBoard},
        {0x1092480u, &::setSpecularity_0x1092480, &a6ad::setSpecularity},
        {0x10924D8u, &::lightsw0_0x10924d8, &a6ad::lightsw0},
        {0x10924E8u, &::getlc0_r_0x10924e8, &a6ad::getlc0_r},
        {0x10924F8u, &::getlc0_g_0x10924f8, &a6ad::getlc0_g},
        {0x1092508u, &::getlc0_b_0x1092508, &a6ad::getlc0_b},
        {0x1092518u, &::getlv0_h_0x1092518, &a6ad::getlv0_h},
        {0x1092528u, &::getlv0_p_0x1092528, &a6ad::getlv0_p},
        {0x1092538u, &::getlv0_b_0x1092538, &a6ad::getlv0_b},
        {0x1092548u, &::lightsw1_0x1092548, &a6ad::lightsw1},
        {0x1092558u, &::getlc1_r_0x1092558, &a6ad::getlc1_r},
        {0x1092568u, &::getlc1_g_0x1092568, &a6ad::getlc1_g},
        {0x1092578u, &::getlc1_b_0x1092578, &a6ad::getlc1_b},
        {0x1092588u, &::getlv1_h_0x1092588, &a6ad::getlv1_h},
        {0x1092598u, &::getlv1_p_0x1092598, &a6ad::getlv1_p},
        {0x10925A8u, &::getlv1_b_0x10925a8, &a6ad::getlv1_b},
        {0x10925B8u, &::lightsw2_0x10925b8, &a6ad::lightsw2},
        {0x10925C8u, &::getlc2_r_0x10925c8, &a6ad::getlc2_r},
        {0x10925D8u, &::getlc2_g_0x10925d8, &a6ad::getlc2_g},
        {0x10925E8u, &::getlc2_b_0x10925e8, &a6ad::getlc2_b},
        {0x10925F8u, &::getlv2_h_0x10925f8, &a6ad::getlv2_h},
        {0x1092608u, &::getlv2_p_0x1092608, &a6ad::getlv2_p},
        {0x1092618u, &::getlv2_b_0x1092618, &a6ad::getlv2_b},
        {0x1092628u, &::lightsw3_0x1092628, &a6ad::lightsw3},
        {0x1092638u, &::getamb_r_0x1092638, &a6ad::getamb_r},
        {0x1092648u, &::getamb_g_0x1092648, &a6ad::getamb_g},
        {0x1092658u, &::getamb_b_0x1092658, &a6ad::getamb_b},
        {0x1092790u, &::CopyAmbFromAmbdef_0x1092790, &a6ad::CopyAmbFromAmbdef},
        {0x10927B0u, &::getLightVector_0x10927b0, &a6ad::getLightVector},
        {0x10965C8u, &::manager_sub_010965C8_0x10965c8, &a6ad::manager_sub_010965C8},
        {0x1099420u, &::modelNameByObj_0x1099420, &a6ad::modelNameByObj},
        {0x1099430u, &::modelNameByHeader_0x1099430, &a6ad::modelNameByHeader},
        {0x1099560u, &::modelGetTextureObjByIndex_0x1099560, &a6ad::modelGetTextureObjByIndex},
        {0x1099578u, &::modelGetTextureResourceByIndex_0x1099578, &a6ad::modelGetTextureResourceByIndex},
        {0x10995D0u, &::modelGetLinkCount_0x10995d0, &a6ad::modelGetLinkCount},
        {0x10995E8u, &::modelIncLinkCount_0x10995e8, &a6ad::modelIncLinkCount},
        {0x1099620u, &::modelDecLinkCount_0x1099620, &a6ad::modelDecLinkCount},
        {0x1099750u, &::modelGetName_0x1099750, &a6ad::modelGetName},
        {0x109ACC8u, &::meshGetWorkSize_0x109acc8, &a6ad::meshGetWorkSize},
        {0x109BE98u, &::reflectionInit_0x109be98, &a6ad::reflectionInit},
        {0x109DE88u, &::getShadowDebug_0x109de88, &a6ad::getShadowDebug},
        {0x109DE98u, &::setShadowIntensity_0x109de98, &a6ad::setShadowIntensity},
        {0x109E290u, &::getShadowDispFlag_0x109e290, &a6ad::getShadowDispFlag},
        {0x10A17A8u, &::getSolarFlarePanelZ_0x10a17a8, &a6ad::getSolarFlarePanelZ},
        {0x10A17B8u, &::getSolarFlareReduceOfsU_0x10a17b8, &a6ad::getSolarFlareReduceOfsU},
        {0x10A17C8u, &::getSolarFlareReduceOfsV_0x10a17c8, &a6ad::getSolarFlareReduceOfsV},
        {0x10A17D8u, &::getSolarFlareZoomOfsU_0x10a17d8, &a6ad::getSolarFlareZoomOfsU},
        {0x10A17E8u, &::getSolarFlareZoomOfsV_0x10a17e8, &a6ad::getSolarFlareZoomOfsV},
        {0x10A54E0u, &::getSpriteDispFlag_0x10a54e0, &a6ad::getSpriteDispFlag},
        {0x10AABD0u, &::texName_0x10aabd0, &a6ad::texName},
        {0x10AAC28u, &::texNameRes_0x10aac28, &a6ad::texNameRes},
        {0x10AAC78u, &::texGetCSM1Idx_0x10aac78, &a6ad::texGetCSM1Idx},
        {0x10AAC90u, &::texGetTexByteSize_0x10aac90, &a6ad::texGetTexByteSize},
        {0x10AACF0u, &::texGetSize_0x10aacf0, &a6ad::texGetSize},
        {0x10AB088u, &::texGetTextureModuleGroup_0x10ab088, &a6ad::texGetTextureModuleGroup},
        {0x10AB190u, &::texDelete_0x10ab190, &a6ad::texDelete},
        {0x10AB660u, &::texNameResErrorCheck_0x10ab660, &a6ad::texNameResErrorCheck},
        {0x10AB6B0u, &::getTexTransEnableFlag_0x10ab6b0, &a6ad::getTexTransEnableFlag},
        {0x10AB6C0u, &::texSetModelName_0x10ab6c0, &a6ad::texSetModelName},
        {0x10AC410u, &::getZFogWidth_0x10ac410, &a6ad::getZFogWidth},
        {0x10AC420u, &::getZFogFarMargin_0x10ac420, &a6ad::getZFogFarMargin},
        {0x10AC430u, &::getZFogFar_0x10ac430, &a6ad::getZFogFar},
        {0x10AC450u, &::getBgFogOffset_0x10ac450, &a6ad::getBgFogOffset},
        {0x10B61B0u, &::SetTRS_Onake_From_ObjectAnimation_0x10b61b0, &a6ad::SetTRS_Onake_From_ObjectAnimation},
        {0x10B6C78u, &::GetMotionFrameWithOutsideLimit_0x10b6c78, &a6ad::GetMotionFrameWithOutsideLimit},
        {0x10B6FD0u, &::GetMotionNodeParentBaseQuaternion_0x10b6fd0, &a6ad::GetMotionNodeParentBaseQuaternion},
        {0x10B74B8u, &::DebugDumpMotion_0x10b74b8, &a6ad::DebugDumpMotion},
        {0x10B74D8u, &::getPosPQSAnimIntFrame_0x10b74d8, &a6ad::getPosPQSAnimIntFrame},
        {0x10B7640u, &::SetMotionDynamicCallFunc_0x10b7640, &a6ad::SetMotionDynamicCallFunc},
        {0x10B7CF0u, &::GetMotionMatrixOfChildsFromTarget_0x10b7cf0, &a6ad::GetMotionMatrixOfChildsFromTarget},
        {0x10B83D8u, &::GetBlendedMotion_0x10b83d8, &a6ad::GetBlendedMotion},
        {0x10B8488u, &::GetBlendedMotionRoot_0x10b8488, &a6ad::GetBlendedMotionRoot},
        {0x10B8CD0u, &::CopyMultiQuaternionFromMotionRotElem_0x10b8cd0, &a6ad::CopyMultiQuaternionFromMotionRotElem},
        {0x10B8F50u, &::InitAnimationData_0x10b8f50, &a6ad::InitAnimationData},
        {0x10B8F58u, &::getBlendFirstMotion_0x10b8f58, &a6ad::getBlendFirstMotion},
        {0x10B9328u, &::update_node_by_quater_motion_ik_base_0x10b9328, &a6ad::update_node_by_quater_motion_ik_base},
        {0x10BA138u, &::is_doing_motion_ik_interest_0x10ba138, &a6ad::is_doing_motion_ik_interest},
        {0x10BA550u, &::constructor_neck_turn_0x10ba550, &a6ad::constructor_neck_turn},
        {0x10BA578u, &::begin_neck_turn_0x10ba578, &a6ad::begin_neck_turn},
        {0x10BA5B0u, &::request_end_neck_turn_0x10ba5b0, &a6ad::request_end_neck_turn},
        {0x10BA5D0u, &::is_doit_neck_turn_need_0x10ba5d0, &a6ad::is_doit_neck_turn_need},
        {0x10BA688u, &::manager_sub_010BA688_0x10ba688, &a6ad::manager_sub_010BA688},
        {0x10BB050u, &::GetAnimationDefObjLeaveType_0x10bb050, &a6ad::GetAnimationDefObjLeaveType},
        {0x10BB238u, &::GetAnimationDefObjWorkSize_0x10bb238, &a6ad::GetAnimationDefObjWorkSize},
        {0x10C0C58u, &::GetCharacterClassInitParamNbNodes_0x10c0c58, &a6ad::GetCharacterClassInitParamNbNodes},
        {0x10C0F90u, &::GetCharacterClassControlDirection_0x10c0f90, &a6ad::GetCharacterClassControlDirection},
        {0x10C2970u, &::SetCharacterObjColSphereOverrideFunc_0x10c2970, &a6ad::SetCharacterObjColSphereOverrideFunc},
        {0x10C2BB8u, &::SetCharacterObjScriptKeyEnableFlagOnDemoOrient_0x10c2bb8, &a6ad::SetCharacterObjScriptKeyEnableFlagOnDemoOrient},
        {0x10C2E60u, &::getMotionDebugPrintMode_0x10c2e60, &a6ad::getMotionDebugPrintMode},
        {0x10C2E70u, &::getAddMotionEnableFlag_0x10c2e70, &a6ad::getAddMotionEnableFlag},
        {0x10C2E80u, &::getIkControlEnableFlag_0x10c2e80, &a6ad::getIkControlEnableFlag},
        {0x10C2E90u, &::getRootMoveDisableFlag_0x10c2e90, &a6ad::getRootMoveDisableFlag},
        {0x10C2EA0u, &::dispCollisionFinderFlag_0x10c2ea0, &a6ad::dispCollisionFinderFlag},
        {0x10C2EB0u, &::dispCollisionKeepAreaFlag_0x10c2eb0, &a6ad::dispCollisionKeepAreaFlag},
        {0x10C2EC0u, &::getCollisionDisableAtDirectPlayFlag_0x10c2ec0, &a6ad::getCollisionDisableAtDirectPlayFlag},
        {0x10C3298u, &::ResetCharacterClassIKNodeInterpInfo_0x10c3298, &a6ad::ResetCharacterClassIKNodeInterpInfo},
        {0x10C3448u, &::EnableCharacterObjAdditionMotion_0x10c3448, &a6ad::EnableCharacterObjAdditionMotion},
        {0x10C3478u, &::DisableCharacterObjAdditionMotion_0x10c3478, &a6ad::DisableCharacterObjAdditionMotion},
        {0x10C34A8u, &::DisableCharacterObjAddParentVelocity_0x10c34a8, &a6ad::DisableCharacterObjAddParentVelocity},
        {0x10C34D8u, &::EnableCharacterObjAddParentVelocity_0x10c34d8, &a6ad::EnableCharacterObjAddParentVelocity},
        {0x10CC6E8u, &::getMotionPrintTarget_0x10cc6e8, &a6ad::getMotionPrintTarget},
        {0x10CC6F8u, &::getLocalAccelDispFlag_0x10cc6f8, &a6ad::getLocalAccelDispFlag},
        {0x10CC708u, &::getScriptSwitchDispSw_0x10cc708, &a6ad::getScriptSwitchDispSw},
        {0x10CC718u, &::resetOutsideScriptCtrlStatus_0x10cc718, &a6ad::resetOutsideScriptCtrlStatus},
        {0x10CC720u, &::GetPadControlFlag_0x10cc720, &a6ad::GetPadControlFlag},
        {0x10D2A38u, &::SearchSubAnimation_0x10d2a38, &a6ad::SearchSubAnimation},
        {0x10D2AB0u, &::RequestCharacterClassMotionChange_0x10d2ab0, &a6ad::RequestCharacterClassMotionChange},
        {0x10D2B80u, &::RequestCharacterClassMotionDirectionByGPAirBalanceDir_0x10d2b80, &a6ad::RequestCharacterClassMotionDirectionByGPAirBalanceDir},
        {0x10D2CD8u, &::CancelCharacterClassMotionChange_0x10d2cd8, &a6ad::CancelCharacterClassMotionChange},
        {0x10D2FC8u, &::getMotionInterpMode_0x10d2fc8, &a6ad::getMotionInterpMode},
        {0x10D2FD8u, &::getJumpSpeedLimitEnableFlag_0x10d2fd8, &a6ad::getJumpSpeedLimitEnableFlag},
        {0x10DDE08u, &::charrootdyn_setEdgeUpperPlaneInfoFlag_0x10dde08, &a6ad::charrootdyn_setEdgeUpperPlaneInfoFlag},
        {0x10DDE18u, &::charrootdyn_resetEdgeUpperPlaneInfoFlag_0x10dde18, &a6ad::charrootdyn_resetEdgeUpperPlaneInfoFlag},
        {0x10DE340u, &::charrootdyn_getForceLimitMode_0x10de340, &a6ad::charrootdyn_getForceLimitMode},
        {0x10DF560u, &::getEdgeHangDebugFlag_0x10df560, &a6ad::getEdgeHangDebugFlag},
        {0x10DF570u, &::getAirResistEnableFlag_0x10df570, &a6ad::getAirResistEnableFlag},
        {0x10DF580u, &::getDisableExtendWallFlag_0x10df580, &a6ad::getDisableExtendWallFlag},
        {0x10E0010u, &::manager_sub_010E0010_0x10e0010, &a6ad::manager_sub_010E0010},
        {0x10E1EB8u, &::getIkExpressionSwBool_0x10e1eb8, &a6ad::getIkExpressionSwBool},
        {0x10E1EC8u, &::getRootFittingEnableFlag_0x10e1ec8, &a6ad::getRootFittingEnableFlag},
        {0x10E1ED8u, &::getRootFittingMode_0x10e1ed8, &a6ad::getRootFittingMode},
        {0x10E1EE8u, &::getIkExpressionSw_0x10e1ee8, &a6ad::getIkExpressionSw},
        {0x10ED538u, &::GetFogColMan_0x10ed538, &a6ad::GetFogColMan},
        {0x10ED548u, &::GetFogColClass_0x10ed548, &a6ad::GetFogColClass},
        {0x10ED568u, &::ForceFogColFlagEnvelope_0x10ed568, &a6ad::ForceFogColFlagEnvelope},
        {0x10ED5D8u, &::manager_sub_010ED5D8_0x10ed5d8, &a6ad::manager_sub_010ED5D8},
        {0x10EEAD0u, &::GetCenterPositionOfJudgeVolumeInfo_0x10eead0, &a6ad::GetCenterPositionOfJudgeVolumeInfo},
        {0x10F3030u, &::GetLayoutClassCollisionBoundaryInfo_0x10f3030, &a6ad::GetLayoutClassCollisionBoundaryInfo},
        {0x10F3398u, &::GetLayoutRootMatrix_0x10f3398, &a6ad::GetLayoutRootMatrix},
        {0x10F3450u, &::getSeqNo_0x10f3450, &a6ad::getSeqNo},
        {0x10F5B08u, &::getSubObjDispSw_0x10f5b08, &a6ad::getSubObjDispSw},
        {0x10F5B18u, &::getMotionBlurSw_0x10f5b18, &a6ad::getMotionBlurSw},
        {0x10F5B28u, &::motionBlurTestType_0x10f5b28, &a6ad::motionBlurTestType},
        {0x10F5BC0u, &::manager_sub_010F5BC0_0x10f5bc0, &a6ad::manager_sub_010F5BC0},
        {0x10F6570u, &::getColLightDebugSts_0x10f6570, &a6ad::getColLightDebugSts},
        {0x10F6580u, &::GetColLightDebugSts_0x10f6580, &a6ad::GetColLightDebugSts},
        {0x10F74E0u, &::deleteGameLightObj_0x10f74e0, &a6ad::deleteGameLightObj},
        {0x10F7830u, &::GameLightCalcOutSideParam_0x10f7830, &a6ad::GameLightCalcOutSideParam},
        {0x10F78B8u, &::InitGameLightClass_0x10f78b8, &a6ad::InitGameLightClass},
        {0x10F78C0u, &::GameLightCalcImpact_0x10f78c0, &a6ad::GameLightCalcImpact},
        {0x10F8B50u, &::deleteGlobalLightObj_0x10f8b50, &a6ad::deleteGlobalLightObj},
        {0x10F8BE0u, &::GlobalLightCalcOutSideParam_0x10f8be0, &a6ad::GlobalLightCalcOutSideParam},
        {0x10F9270u, &::GetNextWorkLightClass_0x10f9270, &a6ad::GetNextWorkLightClass},
        {0x10F9300u, &::GetDirColorFromWorkLight_0x10f9300, &a6ad::GetDirColorFromWorkLight},
        {0x10F93F0u, &::GetLightClass_0x10f93f0, &a6ad::GetLightClass},
        {0x10F9530u, &::InitAmbientLightObj_0x10f9530, &a6ad::InitAmbientLightObj},
        {0x10FAC78u, &::manager_sub_010FAC78_0x10fac78, &a6ad::manager_sub_010FAC78},
        {0x10FC190u, &::IsLwsOrientRootNode_0x10fc190, &a6ad::IsLwsOrientRootNode},
        {0x1100938u, &::initSkelObjResource_0x1100938, &a6ad::initSkelObjResource},
        {0x11009A8u, &::initDispObjResource_0x11009a8, &a6ad::initDispObjResource},
        {0x1100A18u, &::initShadowObjResource_0x1100a18, &a6ad::initShadowObjResource},
        {0x1100A88u, &::initColObjResource_0x1100a88, &a6ad::initColObjResource},
        {0x1100B68u, &::initClothObjResource_0x1100b68, &a6ad::initClothObjResource},
        {0x1101690u, &::AddObjectManagerCollisionWorkSizeBoss_0x1101690, &a6ad::AddObjectManagerCollisionWorkSizeBoss},
        {0x11016A8u, &::AddObjectManagerCollisionWorkSizeStage_0x11016a8, &a6ad::AddObjectManagerCollisionWorkSizeStage},
        {0x11016D8u, &::AddObjectManagerGameObjectSize_0x11016d8, &a6ad::AddObjectManagerGameObjectSize},
        {0x11016F0u, &::AddObjectManagerSeamlessWorkSize_0x11016f0, &a6ad::AddObjectManagerSeamlessWorkSize},
        {0x1101708u, &::getObjInitMessageDebugSw_0x1101708, &a6ad::getObjInitMessageDebugSw},
        {0x1101728u, &::GetModelObjGroup_0x1101728, &a6ad::GetModelObjGroup},
        {0x11023C8u, &::deleteAmbientLightObj_0x11023c8, &a6ad::deleteAmbientLightObj},
        {0x11023D0u, &::getMemoryInfoMode_0x11023d0, &a6ad::getMemoryInfoMode},
        {0x11023E0u, &::getMemoryInfoLightSw_0x11023e0, &a6ad::getMemoryInfoLightSw},
        {0x1102C78u, &::getStackViewFlag_0x1102c78, &a6ad::getStackViewFlag},
        {0x11030A8u, &::manager_sub_011030A8_0x11030a8, &a6ad::manager_sub_011030A8},
        {0x110A828u, &::getLWSDebugMode_0x110a828, &a6ad::getLWSDebugMode},
        {0x110A8A8u, &::SetScriptAnimationObjGeometryOverrideCallBackFunc_0x110a8a8, &a6ad::SetScriptAnimationObjGeometryOverrideCallBackFunc},
        {0x110BE10u, &::GetScriptAnimationObjResourcePlayTime_0x110be10, &a6ad::GetScriptAnimationObjResourcePlayTime},
        {0x110C130u, &::getLWSDebugMode2_0x110c130, &a6ad::getLWSDebugMode2},
        {0x110C140u, &::getExternalLWSFlag_0x110c140, &a6ad::getExternalLWSFlag},
        {0x110C7E8u, &::GetMotionResourceTime_0x110c7e8, &a6ad::GetMotionResourceTime},
        {0x110D918u, &::SetScrLwsOriObjReleaseCallBackFunc_0x110d918, &a6ad::SetScrLwsOriObjReleaseCallBackFunc},
        {0x110D9F0u, &::SetScriptLwsOrientObjDefaultScriptFunc_0x110d9f0, &a6ad::SetScriptLwsOrientObjDefaultScriptFunc},
        {0x1111E08u, &::SpriteMenuGetSpriteMenuClassParam_0x1111e08, &a6ad::SpriteMenuGetSpriteMenuClassParam},
        {0x1112088u, &::SpriteMenuGetPartsParamByHash_0x1112088, &a6ad::SpriteMenuGetPartsParamByHash},
        {0x1112260u, &::SpriteMenuGetPartsDefByHash_0x1112260, &a6ad::SpriteMenuGetPartsDefByHash},
        {0x1112458u, &::SpriteMenuGetPartsDefValueByHash_0x1112458, &a6ad::SpriteMenuGetPartsDefValueByHash},
        {0x1112650u, &::SpriteMenuSetPartsDefValueByHash_0x1112650, &a6ad::SpriteMenuSetPartsDefValueByHash},
        {0x1112C10u, &::SpriteMenuGetMenuIdByPartsId_0x1112c10, &a6ad::SpriteMenuGetMenuIdByPartsId},
        {0x1112EA0u, &::SpriteMenuGetSelectMenuId_0x1112ea0, &a6ad::SpriteMenuGetSelectMenuId},
        {0x11130D8u, &::SpriteMenuSetSelectMenuMode_0x11130d8, &a6ad::SpriteMenuSetSelectMenuMode},
        {0x1113260u, &::SpriteMenuSetSliderValueByHash_0x1113260, &a6ad::SpriteMenuSetSliderValueByHash},
        {0x1113448u, &::SpriteMenuSetCheckBoxByPartsId_0x1113448, &a6ad::SpriteMenuSetCheckBoxByPartsId},
        {0x11134B0u, &::SpriteMenuSetCheckBoxByHash_0x11134b0, &a6ad::SpriteMenuSetCheckBoxByHash},
        {0x1113B00u, &::spriteMenuCheckSelectPushPad_0x1113b00, &a6ad::spriteMenuCheckSelectPushPad},
        {0x1114190u, &::FlushSpriteObj_0x1114190, &a6ad::FlushSpriteObj},
        {0x1114258u, &::GetSpriteObjWorkSize_0x1114258, &a6ad::GetSpriteObjWorkSize},
        {0x11143A0u, &::ExecScriptSpriteObj_0x11143a0, &a6ad::ExecScriptSpriteObj},
        {0x1114B38u, &::getMicroCodeAddress_0x1114b38, &a6ad::getMicroCodeAddress},
        {0x1114C30u, &::resetMicroCodeManager_0x1114c30, &a6ad::resetMicroCodeManager},
        {0x11240A0u, &::ResetCollisionDebug_0x11240a0, &a6ad::ResetCollisionDebug},
        {0x11280C0u, &::CopyCollisionEdgePointer_0x11280c0, &a6ad::CopyCollisionEdgePointer},
        {0x1128CB0u, &::getVolumeCollisionDebugMode_0x1128cb0, &a6ad::getVolumeCollisionDebugMode},
        {0x1128CC0u, &::getCollisionDebugGraphMode_0x1128cc0, &a6ad::getCollisionDebugGraphMode},
        {0x1128CD0u, &::getCollisionVirtualWallDispFlag_0x1128cd0, &a6ad::getCollisionVirtualWallDispFlag},
        {0x1129068u, &::GetColMultiDepVtxInfoVertexNormal_0x1129068, &a6ad::GetColMultiDepVtxInfoVertexNormal},
        {0x11290B8u, &::GetColMultiDepVtxInfoVertexNormalWork_0x11290b8, &a6ad::GetColMultiDepVtxInfoVertexNormalWork},
        {0x1129108u, &::iasmCalcCollisionMultiDepSurfBoundarySub_0x1129108, &a6ad::iasmCalcCollisionMultiDepSurfBoundarySub},
        {0x1129248u, &::SetColDebug_0x1129248, &a6ad::SetColDebug},
        {0x1129400u, &::manager_sub_01129400_0x1129400, &a6ad::manager_sub_01129400},
        {0x1129628u, &::MakeGeometryPointerGlobalInfo_0x1129628, &a6ad::MakeGeometryPointerGlobalInfo},
        {0x1129898u, &::MakeCollisionPointGlobalInfo_0x1129898, &a6ad::MakeCollisionPointGlobalInfo},
        {0x1129AF0u, &::objfilter_0x1129af0, &a6ad::objfilter},
        {0x112A4E0u, &::DebugSetCollisionWideAreaSearchGroup_0x112a4e0, &a6ad::DebugSetCollisionWideAreaSearchGroup},
        {0x112A4F0u, &::InitCollisionWideAreaSearchInfo_0x112a4f0, &a6ad::InitCollisionWideAreaSearchInfo},
        {0x112A628u, &::CancelRequestCollisionWideAreaSearch_0x112a628, &a6ad::CancelRequestCollisionWideAreaSearch},
        {0x1131D70u, &::manager_sub_01131D70_0x1131d70, &a6ad::manager_sub_01131D70},
        {0x1132998u, &::SetGeometryPointerGlobalStatePosPointer_0x1132998, &a6ad::SetGeometryPointerGlobalStatePosPointer},
        {0x11340F8u, &::GetPlaneGlobalYFittingPoint_0x11340f8, &a6ad::GetPlaneGlobalYFittingPoint},
        {0x1134348u, &::GetYDifferenceOfPlaneXZProjection_0x1134348, &a6ad::GetYDifferenceOfPlaneXZProjection},
        {0x11349E8u, &::IsOppositePlaneLine_0x11349e8, &a6ad::IsOppositePlaneLine},
        {0x1134A40u, &::GetPlaneFrom3Position_0x1134a40, &a6ad::GetPlaneFrom3Position},
        {0x1134AB8u, &::GetCrossPositionOf3Plane_0x1134ab8, &a6ad::GetCrossPositionOf3Plane},
        {0x11351B0u, &::CopyMultiQuatPos_0x11351b0, &a6ad::CopyMultiQuatPos},
        {0x1135B20u, &::CopyQuatPos_0x1135b20, &a6ad::CopyQuatPos},
        {0x1136380u, &::CheckEllipticalSphereVolumeWithInverseMatrix_0x1136380, &a6ad::CheckEllipticalSphereVolumeWithInverseMatrix},
        {0x1136BE0u, &::CheckCylinderVolumeWithInverseMatrix_0x1136be0, &a6ad::CheckCylinderVolumeWithInverseMatrix},
        {0x1147A20u, &::DeleteModifiedManager_0x1147a20, &a6ad::DeleteModifiedManager},
        {0x114A310u, &::mcSetGameClearFlag_0x114a310, &a6ad::mcSetGameClearFlag},
        {0x114A340u, &::mcSetCompleteTimeAttack_0x114a340, &a6ad::mcSetCompleteTimeAttack},
        {0x114A5D8u, &::mcReqSync_0x114a5d8, &a6ad::mcReqSync},
        {0x114AD50u, &::mouseClearStatus_0x114ad50, &a6ad::mouseClearStatus},
        {0x114B6F0u, &::usbdevKeybdGetStatus_0x114b6f0, &a6ad::usbdevKeybdGetStatus},
        {0x114F298u, &::cursorLockParamMenu_0x114f298, &a6ad::cursorLockParamMenu},
        {0x114F990u, &::manager_sub_0114F990_0x114f990, &a6ad::manager_sub_0114F990},
        {0x114FB10u, &::manager_sub_0114FB10_0x114fb10, &a6ad::manager_sub_0114FB10},
        {0x1150C78u, &::manager_sub_01150C78_0x1150c78, &a6ad::manager_sub_01150C78},
        {0x1152D80u, &::manager_sub_01152D80_0x1152d80, &a6ad::manager_sub_01152D80},
        {0x1154080u, &::manager_sub_01154080_0x1154080, &a6ad::manager_sub_01154080},
        {0x1155B60u, &::windowDisplayMode_0x1155b60, &a6ad::windowDisplayMode},
        {0x1155B70u, &::windowFontColor_0x1155b70, &a6ad::windowFontColor},
        {0x1155ED8u, &::windowCheckCursorInRect_0x1155ed8, &a6ad::windowCheckCursorInRect},
        {0x1155FA0u, &::windowGetCursorPos_0x1155fa0, &a6ad::windowGetCursorPos},
        {0x1156018u, &::windowGetCursorPosOnWindow_0x1156018, &a6ad::windowGetCursorPosOnWindow},
        {0x11560E8u, &::windowGetMouseStatus_0x11560e8, &a6ad::windowGetMouseStatus},
        {0x1156108u, &::windowGetTargetWindowHandle_0x1156108, &a6ad::windowGetTargetWindowHandle},
        {0x11561B0u, &::windowCloseRequest_0x11561b0, &a6ad::windowCloseRequest},
        {0x1156628u, &::GetWindowClass_0x1156628, &a6ad::GetWindowClass},
        {0x1158848u, &::seSetDebugTrigFunc_0x1158848, &a6ad::seSetDebugTrigFunc},
        {0x115A0B8u, &::CreateEndAutoModFile_0x115a0b8, &a6ad::CreateEndAutoModFile},
        {0x115EC28u, &::sheetIdToName_0x115ec28, &a6ad::sheetIdToName},
        {0x115FE30u, &::getSheetDebugNoLoadMode_0x115fe30, &a6ad::getSheetDebugNoLoadMode},
        {0x1160160u, &::getDebPcWinSw_0x1160160, &a6ad::getDebPcWinSw},
        {0x1160170u, &::GetDebPcWinSw_0x1160170, &a6ad::GetDebPcWinSw},
        {0x1160180u, &::getDebPcWinType_0x1160180, &a6ad::getDebPcWinType},
        {0x1160190u, &::GetDebPcWinType_0x1160190, &a6ad::GetDebPcWinType},
        {0x11601A0u, &::getDebPcWinCategory_0x11601a0, &a6ad::getDebPcWinCategory},
        {0x11601B0u, &::GetDebPcWinCategory_0x11601b0, &a6ad::GetDebPcWinCategory},
        {0x11601C0u, &::toggleDebPcWinWindow_0x11601c0, &a6ad::toggleDebPcWinWindow},
        {0x1160C58u, &::SetDefaultViewContext_0x1160c58, &a6ad::SetDefaultViewContext},
        {0x1160CC8u, &::SetViewContext_0x1160cc8, &a6ad::SetViewContext},
        {0x1160E08u, &::GetScreenRadiusParticle_0x1160e08, &a6ad::GetScreenRadiusParticle},
        {0x1161C88u, &::is_camera_lws_animation_using_0x1161c88, &a6ad::is_camera_lws_animation_using},
        {0x1161F50u, &::get_motion_data_camera_lws_animation_0x1161f50, &a6ad::get_motion_data_camera_lws_animation},
        {0x1161F68u, &::get_animation_class_camera_lws_animation_0x1161f68, &a6ad::get_animation_class_camera_lws_animation},
        {0x1161F88u, &::is_main_type_camera_lws_animation_0x1161f88, &a6ad::is_main_type_camera_lws_animation},
        {0x1161FB8u, &::is_interest_type_camera_lws_animation_0x1161fb8, &a6ad::is_interest_type_camera_lws_animation},
        {0x1161FD0u, &::is_fixed_point_type_camera_lws_animation_0x1161fd0, &a6ad::is_fixed_point_type_camera_lws_animation},
        {0x1162A38u, &::manager_sub_01162A38_0x1162a38, &a6ad::manager_sub_01162A38},
        {0x1163448u, &::constructor_camera_region_0x1163448, &a6ad::constructor_camera_region},
        {0x1164180u, &::get_max_object_animation_camera_region_0x1164180, &a6ad::get_max_object_animation_camera_region},
        {0x1164188u, &::get_cur_total_object_animation_camera_region_0x1164188, &a6ad::get_cur_total_object_animation_camera_region},
        {0x11641C0u, &::get_col_attr_cam_region_select_flag_0x11641c0, &a6ad::get_col_attr_cam_region_select_flag},
        {0x11641D0u, &::get_col_attr_cam_region_select_index_0x11641d0, &a6ad::get_col_attr_cam_region_select_index},
        {0x1164848u, &::get_screen_size_scale_screen_matrix_0x1164848, &a6ad::get_screen_size_scale_screen_matrix},
        {0x1166E10u, &::SetDamageOffsetStatus_0x1166e10, &a6ad::SetDamageOffsetStatus},
        {0x1166E40u, &::SetDamageClassJudgeExternalFunc_0x1166e40, &a6ad::SetDamageClassJudgeExternalFunc},
        {0x1167098u, &::GetLetterKindVariableData_0x1167098, &a6ad::GetLetterKindVariableData},
        {0x11694D8u, &::getSETriggerTestMode_0x11694d8, &a6ad::getSETriggerTestMode},
        {0x11694E8u, &::AnimeTableInfoDebugMode_0x11694e8, &a6ad::AnimeTableInfoDebugMode},
        {0x1169C50u, &::getEditWorkDebugHeader_0x1169c50, &a6ad::getEditWorkDebugHeader},
        {0x1169C70u, &::getEditWorkDebugData_0x1169c70, &a6ad::getEditWorkDebugData},
        {0x1341310u, &::DebugGetMutekiMode_0x1341310, &a6ad::DebugGetMutekiMode},
        {0x1341650u, &::getForceMemoryAllocSize_0x1341650, &a6ad::getForceMemoryAllocSize},
        {0x13416F8u, &::getStatusMode_0x13416f8, &a6ad::getStatusMode},
        {0x1341708u, &::getDispCollisionPerfFlag_0x1341708, &a6ad::getDispCollisionPerfFlag},
        {0x1341718u, &::getPrintfPerfWarning_0x1341718, &a6ad::getPrintfPerfWarning},
        {0x1341758u, &::is_disp_debug_object_info_0x1341758, &a6ad::is_disp_debug_object_info},
        {0x1341768u, &::getCollisionDispMode_0x1341768, &a6ad::getCollisionDispMode},
        {0x1341778u, &::getGetMutekiMode_0x1341778, &a6ad::getGetMutekiMode},
        {0x1341788u, &::getPlayerPowerDisp_0x1341788, &a6ad::getPlayerPowerDisp},
        {0x1341798u, &::getPlayerPowerMax_0x1341798, &a6ad::getPlayerPowerMax},
        {0x13417A8u, &::getGripCalcCancelMode_0x13417a8, &a6ad::getGripCalcCancelMode},
        {0x1341910u, &::getSnapShotSize_0x1341910, &a6ad::getSnapShotSize},
        {0x1341930u, &::getSnapShotNum_0x1341930, &a6ad::getSnapShotNum},
        {0x1341940u, &::getSnapShotRotation_0x1341940, &a6ad::getSnapShotRotation},
        {0x1341950u, &::getSnapShotAspect_0x1341950, &a6ad::getSnapShotAspect},
        {0x1341960u, &::getDebugSnapShotSizeX_0x1341960, &a6ad::getDebugSnapShotSizeX},
        {0x1341A48u, &::getFreezeBossFlag_0x1341a48, &a6ad::getFreezeBossFlag},
        {0x1341C08u, &::getDispGpsMarker_0x1341c08, &a6ad::getDispGpsMarker},
        {0x1341C18u, &::getGpsGridWidth_0x1341c18, &a6ad::getGpsGridWidth},
        {0x1342A40u, &::convert_from_button_value_to_bool_0x1342a40, &a6ad::convert_from_button_value_to_bool},
        {0x1342B20u, &::GAMEUTIL_set_sight_on_reverse_cntrlLR_0x1342b20, &a6ad::GAMEUTIL_set_sight_on_reverse_cntrlLR},
        {0x1342B30u, &::GAMEUTIL_get_sight_on_reverse_cntrlLR_int_0x1342b30, &a6ad::GAMEUTIL_get_sight_on_reverse_cntrlLR_int},
        {0x1342B50u, &::GAMEUTIL_set_sight_on_reverse_cntrlUD_0x1342b50, &a6ad::GAMEUTIL_set_sight_on_reverse_cntrlUD},
        {0x1342B60u, &::GAMEUTIL_get_sight_on_reverse_cntrlUD_int_0x1342b60, &a6ad::GAMEUTIL_get_sight_on_reverse_cntrlUD_int},
        {0x1342B80u, &::GAMEUTIL_set_sight_on_angle_vel_ratio_0x1342b80, &a6ad::GAMEUTIL_set_sight_on_angle_vel_ratio},
        {0x1342B90u, &::GAMEUTIL_get_sight_on_angle_vel_ratio_int_0x1342b90, &a6ad::GAMEUTIL_get_sight_on_angle_vel_ratio_int},
        {0x1342C50u, &::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR_0x1342c50, &a6ad::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR},
        {0x1342C60u, &::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int_0x1342c60, &a6ad::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int},
        {0x1342C80u, &::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD_0x1342c80, &a6ad::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD},
        {0x1342C90u, &::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int_0x1342c90, &a6ad::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int},
        {0x1342CB0u, &::GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio_0x1342cb0, &a6ad::GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio},
        {0x1342CC0u, &::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int_0x1342cc0, &a6ad::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int},
        {0x1342E40u, &::GAMEUTIL_get_obj_from_stagelayout_sheet_0x1342e40, &a6ad::GAMEUTIL_get_obj_from_stagelayout_sheet},
        {0x1343060u, &::GAMEUTIL_is_overtake_aim_position_0x1343060, &a6ad::GAMEUTIL_is_overtake_aim_position},
        {0x13430E0u, &::GAMEUTIL_is_advance_near_dir_to_aim_position_0x13430e0, &a6ad::GAMEUTIL_is_advance_near_dir_to_aim_position},
        {0x1343388u, &::GAMEUTIL_is_sign_change_0x1343388, &a6ad::GAMEUTIL_is_sign_change},
        {0x13443B0u, &::GAMEUTIL_constructor_record_info_0x13443b0, &a6ad::GAMEUTIL_constructor_record_info},
        {0x13444A8u, &::GAMEUTIL_reset_record_info_0x13444a8, &a6ad::GAMEUTIL_reset_record_info},
        {0x1344620u, &::GAMEUTIL_reset_status_continue_time_status_manager_0x1344620, &a6ad::GAMEUTIL_reset_status_continue_time_status_manager},
        {0x1344688u, &::getSightOnAngleVelRatio_0x1344688, &a6ad::getSightOnAngleVelRatio},
        {0x1345190u, &::getCullingScreenSize_0x1345190, &a6ad::getCullingScreenSize},
        {0x13451A0u, &::getScissoringScreenSize_0x13451a0, &a6ad::getScissoringScreenSize},
        {0x13451B0u, &::getPlayerAliveInPauseFlag_0x13451b0, &a6ad::getPlayerAliveInPauseFlag},
        {0x1345D50u, &::PauseAI_0x1345d50, &a6ad::PauseAI},
        {0x1345D60u, &::ReleaseAI_0x1345d60, &a6ad::ReleaseAI},
        {0x1345D70u, &::SwitchPadAct_0x1345d70, &a6ad::SwitchPadAct},
        {0x1345E68u, &::getGameAnimeTimeScaleRatio_0x1345e68, &a6ad::getGameAnimeTimeScaleRatio},
        {0x1345EC0u, &::getDummyCount_0x1345ec0, &a6ad::getDummyCount},
        {0x13461C0u, &::setLayerFade_0x13461c0, &a6ad::setLayerFade},
        {0x1346220u, &::setFadeValue_0x1346220, &a6ad::setFadeValue},
        {0x1346230u, &::getDemoBarSw_0x1346230, &a6ad::getDemoBarSw},
        {0x1347368u, &::set_base_vel_nico_yaw_pitch_cntrl_0x1347368, &a6ad::set_base_vel_nico_yaw_pitch_cntrl},
        {0x1347590u, &::is_doing_nico_yaw_pitch_cntrl_0x1347590, &a6ad::is_doing_nico_yaw_pitch_cntrl},
        {0x1347828u, &::get_offset_yaw_nico_yaw_pitch_cntrl_0x1347828, &a6ad::get_offset_yaw_nico_yaw_pitch_cntrl},
        {0x1347830u, &::get_offset_pitch_nico_yaw_pitch_cntrl_0x1347830, &a6ad::get_offset_pitch_nico_yaw_pitch_cntrl},
        {0x1347850u, &::get_base_pitch_move_nico_yaw_pitch_cntrl_0x1347850, &a6ad::get_base_pitch_move_nico_yaw_pitch_cntrl},
        {0x13487B0u, &::activedemoflowDemoEnd_0x13487b0, &a6ad::activedemoflowDemoEnd},
        {0x13487C8u, &::getActivedemoStage_0x13487c8, &a6ad::getActivedemoStage},
        {0x13487D8u, &::chkActiveDemoStart_0x13487d8, &a6ad::chkActiveDemoStart},
        {0x1348958u, &::activeDemoCancel_0x1348958, &a6ad::activeDemoCancel},
        {0x134B250u, &::SkipCutDemoCameraOrient_0x134b250, &a6ad::SkipCutDemoCameraOrient},
        {0x134BAF0u, &::SetCaptionPauseFlag_0x134baf0, &a6ad::SetCaptionPauseFlag},
        {0x134C348u, &::nico_InitScriptCharObjDefaultValue_0x134c348, &a6ad::nico_InitScriptCharObjDefaultValue},
        {0x134C6D8u, &::SetDefaultStageLoad_0x134c6d8, &a6ad::SetDefaultStageLoad},
        {0x134D850u, &::endingflowDemoEnd_0x134d850, &a6ad::endingflowDemoEnd},
        {0x134DC10u, &::fadeCheck_0x134dc10, &a6ad::fadeCheck},
        {0x134EF68u, &::_optionWorkCls_0x134ef68, &a6ad::_optionWorkCls},
        {0x134F060u, &::_gameFlagXor_0x134f060, &a6ad::_gameFlagXor},
        {0x134F0F0u, &::_gameWorkCls_0x134f0f0, &a6ad::_gameWorkCls},
        {0x134F218u, &::getGameDataExistIcoData_0x134f218, &a6ad::getGameDataExistIcoData},
        {0x134F228u, &::getGameDataExistIcoDataAdrs_0x134f228, &a6ad::getGameDataExistIcoDataAdrs},
        {0x134F248u, &::getBossIndexTimeAttackBestTime_0x134f248, &a6ad::getBossIndexTimeAttackBestTime},
        {0x134F260u, &::setBossIndexTimeAttackBestTime_0x134f260, &a6ad::setBossIndexTimeAttackBestTime},
        {0x134F288u, &::getGameClearCntAdrs_0x134f288, &a6ad::getGameClearCntAdrs},
        {0x134F298u, &::setGmaeClearCnt_0x134f298, &a6ad::setGmaeClearCnt},
        {0x134F2B8u, &::getGameHardModeAdrs_0x134f2b8, &a6ad::getGameHardModeAdrs},
        {0x134F2F0u, &::getSavedGameTime_0x134f2f0, &a6ad::getSavedGameTime},
        {0x134F300u, &::setSavedGameTime_0x134f300, &a6ad::setSavedGameTime},
        {0x134F310u, &::getSavedClock_0x134f310, &a6ad::getSavedClock},
        {0x134F340u, &::setSavedPlaceId_0x134f340, &a6ad::setSavedPlaceId},
        {0x134F740u, &::tailsFlagSet_0x134f740, &a6ad::tailsFlagSet},
        {0x134F798u, &::tailsFlagClr_0x134f798, &a6ad::tailsFlagClr},
        {0x134F880u, &::gexsFlagSet_0x134f880, &a6ad::gexsFlagSet},
        {0x134F8D8u, &::gexsFlagClr_0x134f8d8, &a6ad::gexsFlagClr},
        {0x134F998u, &::_omakeGetFlagSet_0x134f998, &a6ad::_omakeGetFlagSet},
        {0x134F9D8u, &::_omakeGetFlagCls_0x134f9d8, &a6ad::_omakeGetFlagCls},
        {0x134FA48u, &::_omakeSelectFlagCls_0x134fa48, &a6ad::_omakeSelectFlagCls},
        {0x134FBA8u, &::setClearGameHotStartFlag_0x134fba8, &a6ad::setClearGameHotStartFlag},
        {0x134FBD0u, &::getClearGameHotStartFlag_0x134fbd0, &a6ad::getClearGameHotStartFlag},
        {0x1352070u, &::gameflowMpegCancelChk_0x1352070, &a6ad::gameflowMpegCancelChk},
        {0x1352760u, &::gamecore_sub_01352760_0x1352760, &a6ad::gamecore_sub_01352760},
        {0x1352780u, &::gamecore_sub_01352780_0x1352780, &a6ad::gamecore_sub_01352780},
        {0x1352790u, &::gamecore_sub_01352790_0x1352790, &a6ad::gamecore_sub_01352790},
        {0x1352878u, &::gamecore_sub_01352878_0x1352878, &a6ad::gamecore_sub_01352878},
        {0x13535B0u, &::gStatGObjDispOn_0x13535b0, &a6ad::gStatGObjDispOn},
        {0x13535C0u, &::gStatGObjDispOff_0x13535c0, &a6ad::gStatGObjDispOff},
        {0x1353DD8u, &::gstatBootMcChkExistNicoData_0x1353dd8, &a6ad::gstatBootMcChkExistNicoData},
        {0x1356678u, &::checkBoot_0x1356678, &a6ad::checkBoot},
        {0x1356688u, &::reloadStage_0x1356688, &a6ad::reloadStage},
        {0x13566E8u, &::reloadStageWithPlayerPos_0x13566e8, &a6ad::reloadStageWithPlayerPos},
        {0x1358700u, &::getPlayerO2_0x1358700, &a6ad::getPlayerO2},
        {0x1358710u, &::setPlayerO2_0x1358710, &a6ad::setPlayerO2},
        {0x1358740u, &::addPlayerO2_0x1358740, &a6ad::addPlayerO2},
        {0x135DA20u, &::SetSeamlessZFogDist_0x135da20, &a6ad::SetSeamlessZFogDist},
        {0x135DAC8u, &::getSeamlessStageHighModelDispDist_0x135dac8, &a6ad::getSeamlessStageHighModelDispDist},
        {0x135DAD8u, &::getSeamlessStageMiddleModelDispDist_0x135dad8, &a6ad::getSeamlessStageMiddleModelDispDist},
        {0x135DB08u, &::getStageChipIDReal_0x135db08, &a6ad::getStageChipIDReal},
        {0x135DB68u, &::getStageChipIDWithOffset_0x135db68, &a6ad::getStageChipIDWithOffset},
        {0x135DBE8u, &::getStageNormalizePosition_0x135dbe8, &a6ad::getStageNormalizePosition},
        {0x135DC40u, &::getCameraPosOnMap_0x135dc40, &a6ad::getCameraPosOnMap},
        {0x135DCA8u, &::getSeamlessStageCenter_0x135dca8, &a6ad::getSeamlessStageCenter},
        {0x135DD68u, &::getStageLayout_0x135dd68, &a6ad::getStageLayout},
        {0x135DE38u, &::getStageStat_0x135de38, &a6ad::getStageStat},
        {0x135DEB0u, &::GetLoadAreaGroupData_0x135deb0, &a6ad::GetLoadAreaGroupData},
        {0x135DFA8u, &::UpdateSeamlessStageLoad_0x135dfa8, &a6ad::UpdateSeamlessStageLoad},
        {0x135E068u, &::GetStageChipNum_0x135e068, &a6ad::GetStageChipNum},
        {0x135E088u, &::DeleteSeamlessStageObject_0x135e088, &a6ad::DeleteSeamlessStageObject},
        {0x135E128u, &::GetSeamlessStageObjectGroup_0x135e128, &a6ad::GetSeamlessStageObjectGroup},
        {0x135E238u, &::getChipNo_0x135e238, &a6ad::getChipNo},
        {0x135E310u, &::getStageStatByChipNo_0x135e310, &a6ad::getStageStatByChipNo},
        {0x135E410u, &::getStageChipIDFloat_0x135e410, &a6ad::getStageChipIDFloat},
        {0x135E940u, &::RestartSeamlessStage_0x135e940, &a6ad::RestartSeamlessStage},
        {0x1365D58u, &::gcGetNbStages_0x1365d58, &a6ad::gcGetNbStages},
        {0x1365EB8u, &::CheckStageManagerLoadArea_0x1365eb8, &a6ad::CheckStageManagerLoadArea},
        {0x1366660u, &::stagemanager_GetStageAlignParam_0x1366660, &a6ad::stagemanager_GetStageAlignParam},
        {0x1366858u, &::stagemanager_getNbWorldLayoutDatas_0x1366858, &a6ad::stagemanager_getNbWorldLayoutDatas},
        {0x1366890u, &::stagemanager_checkstageAlreadyLoadRequested_0x1366890, &a6ad::stagemanager_checkstageAlreadyLoadRequested},
        {0x1366CE0u, &::getWorldLayoutHead_0x1366ce0, &a6ad::getWorldLayoutHead},
        {0x1366D10u, &::deleteWorldLayout_0x1366d10, &a6ad::deleteWorldLayout},
        {0x1367B78u, &::getBossExtControl_0x1367b78, &a6ad::getBossExtControl},
        {0x1367B88u, &::getTargetAIControlMode_0x1367b88, &a6ad::getTargetAIControlMode},
        {0x1367E30u, &::time_attack_get_best_time_0x1367e30, &a6ad::time_attack_get_best_time},
        {0x1367E68u, &::time_attack_get_boss_status_0x1367e68, &a6ad::time_attack_get_boss_status},
        {0x1367E78u, &::time_attack_end_0x1367e78, &a6ad::time_attack_end},
        {0x136A198u, &::bgmScriptSendSoundSignal_0x136a198, &a6ad::bgmScriptSendSoundSignal},
        {0x136A1B8u, &::bgmScriptRecvSoundSignal_0x136a1b8, &a6ad::bgmScriptRecvSoundSignal},
        {0x136A1F0u, &::bgmDemoPackagePlay_0x136a1f0, &a6ad::bgmDemoPackagePlay},
        {0x136A3A8u, &::gamecore_sub_0136A3A8_0x136a3a8, &a6ad::gamecore_sub_0136A3A8},
        {0x136A3F8u, &::scriptNormalHook_0x136a3f8, &a6ad::scriptNormalHook},
        {0x136A408u, &::gamecore_sub_0136A408_0x136a408, &a6ad::gamecore_sub_0136A408},
        {0x136A410u, &::demoNormalHook_0x136a410, &a6ad::demoNormalHook},
        {0x136AA78u, &::bgmStopAllAttr_0x136aa78, &a6ad::bgmStopAllAttr},
        {0x136AAF0u, &::bgmEndGameOver_0x136aaf0, &a6ad::bgmEndGameOver},
        {0x136AB80u, &::gamecore_sub_0136AB80_0x136ab80, &a6ad::gamecore_sub_0136AB80},
        {0x136F298u, &::gamecore_sub_0136F298_0x136f298, &a6ad::gamecore_sub_0136F298},
        {0x136FD68u, &::bootmccheckscriptNoBoot_0x136fd68, &a6ad::bootmccheckscriptNoBoot},
        {0x13757C0u, &::nico_IK_leafSetWithMotion_0x13757c0, &a6ad::nico_IK_leafSetWithMotion},
        {0x1378868u, &::SCRGetBossPartsDamage_0x1378868, &a6ad::SCRGetBossPartsDamage},
        {0x1379220u, &::GetBossPartsDamage_0x1379220, &a6ad::GetBossPartsDamage},
        {0x137B790u, &::gamecore_sub_0137B790_0x137b790, &a6ad::gamecore_sub_0137B790},
        {0x137C2C0u, &::getDebugDispType_0x137c2c0, &a6ad::getDebugDispType},
        {0x137C2C8u, &::getDebugMotionStop_0x137c2c8, &a6ad::getDebugMotionStop},
        {0x137C2D0u, &::getDebugScrDataPrintf_0x137c2d0, &a6ad::getDebugScrDataPrintf},
        {0x137C2D8u, &::getDebugHorseRoute_0x137c2d8, &a6ad::getDebugHorseRoute},
        {0x137C2E0u, &::getDebugHorseBikko_0x137c2e0, &a6ad::getDebugHorseBikko},
        {0x137C2E8u, &::getDebugParentAttrReset_0x137c2e8, &a6ad::getDebugParentAttrReset},
        {0x137C2F0u, &::getDebugTrigerPrintf_0x137c2f0, &a6ad::getDebugTrigerPrintf},
        {0x137C2F8u, &::getDebugHorseInsurance_0x137c2f8, &a6ad::getDebugHorseInsurance},
        {0x137C300u, &::getDebugHorsePathVirtual_0x137c300, &a6ad::getDebugHorsePathVirtual},
        {0x137C308u, &::getDebugViewDisp_0x137c308, &a6ad::getDebugViewDisp},
        {0x137C318u, &::GetDebugMotionStop_0x137c318, &a6ad::GetDebugMotionStop},
        {0x137C320u, &::GetDebugScrDataPrintf_0x137c320, &a6ad::GetDebugScrDataPrintf},
        {0x137C328u, &::GetDebugViewDisp_0x137c328, &a6ad::GetDebugViewDisp},
        {0x137E238u, &::getBosstatusDispMode_0x137e238, &a6ad::getBosstatusDispMode},
        {0x137E2A8u, &::getBoneCollisionDebugMode_0x137e2a8, &a6ad::getBoneCollisionDebugMode},
        {0x1384E98u, &::AI_GetDeathTentWorkSize_0x1384e98, &a6ad::AI_GetDeathTentWorkSize},
        {0x1384EF8u, &::GetMeshObjInfo_0x1384ef8, &a6ad::GetMeshObjInfo},
        {0x1384F30u, &::AI_GetBaseWorkSize_0x1384f30, &a6ad::AI_GetBaseWorkSize},
        {0x13862C0u, &::getDynamicsTestType_0x13862c0, &a6ad::getDynamicsTestType},
        {0x13862D0u, &::getPendulumGravityRatio_0x13862d0, &a6ad::getPendulumGravityRatio},
        {0x13862E0u, &::getPendulumAirResistRatio_0x13862e0, &a6ad::getPendulumAirResistRatio},
        {0x13862F0u, &::getPendulumSideFriction_0x13862f0, &a6ad::getPendulumSideFriction},
        {0x1386300u, &::dynamicstest_0x1386300, &a6ad::dynamicstest},
        {0x1388618u, &::getBloodEffectEnableFlag_0x1388618, &a6ad::getBloodEffectEnableFlag},
        {0x1388628u, &::gamecore_sub_01388628_0x1388628, &a6ad::gamecore_sub_01388628},
        {0x1388638u, &::gamecore_sub_01388638_0x1388638, &a6ad::gamecore_sub_01388638},
        {0x1388648u, &::gamecore_sub_01388648_0x1388648, &a6ad::gamecore_sub_01388648},
        {0x1388658u, &::gamecore_sub_01388658_0x1388658, &a6ad::gamecore_sub_01388658},
        {0x1388668u, &::gamecore_sub_01388668_0x1388668, &a6ad::gamecore_sub_01388668},
        {0x1388678u, &::gamecore_sub_01388678_0x1388678, &a6ad::gamecore_sub_01388678},
        {0x1388688u, &::getWeakGlowSpeed_0x1388688, &a6ad::getWeakGlowSpeed},
        {0x1388698u, &::getWeakGlowTime_0x1388698, &a6ad::getWeakGlowTime},
        {0x13886A8u, &::getTrigGlowTime_0x13886a8, &a6ad::getTrigGlowTime},
        {0x13888E0u, &::gamecore_sub_013888E0_0x13888e0, &a6ad::gamecore_sub_013888E0},
        {0x138B8E8u, &::gamecore_sub_0138B8E8_0x138b8e8, &a6ad::gamecore_sub_0138B8E8},
        {0x138BE08u, &::set_root_node_data_expression_0x138be08, &a6ad::set_root_node_data_expression},
        {0x138BF08u, &::add_element_expression_change_0x138bf08, &a6ad::add_element_expression_change},
        {0x138F180u, &::gamecore_sub_0138F180_0x138f180, &a6ad::gamecore_sub_0138F180},
        {0x138F978u, &::gamecore_sub_0138F978_0x138f978, &a6ad::gamecore_sub_0138F978},
        {0x1394F18u, &::gamecore_sub_01394F18_0x1394f18, &a6ad::gamecore_sub_01394F18},
        {0x1398678u, &::gamecore_sub_01398678_0x1398678, &a6ad::gamecore_sub_01398678},
        {0x139A090u, &::initbar_0x139a090, &a6ad::initbar},
        {0x139A0F0u, &::setbar_0x139a0f0, &a6ad::setbar},
        {0x139A198u, &::SpriteSetStatus_0x139a198, &a6ad::SpriteSetStatus},
        {0x139A218u, &::Init_TimeFloatInter_0x139a218, &a6ad::Init_TimeFloatInter},
        {0x139A230u, &::Update_TimeFloatInter_0x139a230, &a6ad::Update_TimeFloatInter},
        {0x139A348u, &::Init_TimeFloatSpeed_0x139a348, &a6ad::Init_TimeFloatSpeed},
        {0x139A360u, &::Update_TimeFloatSpeed_0x139a360, &a6ad::Update_TimeFloatSpeed},
        {0x139A928u, &::ColCont_IsColStatus_0x139a928, &a6ad::ColCont_IsColStatus},
        {0x139A9F8u, &::ColCont2_EventAttrReset_0x139a9f8, &a6ad::ColCont2_EventAttrReset},
        {0x139BB70u, &::gamecore_sub_0139BB70_0x139bb70, &a6ad::gamecore_sub_0139BB70},
        {0x139E490u, &::gamecore_sub_0139E490_0x139e490, &a6ad::gamecore_sub_0139E490},
        {0x139E498u, &::gamecore_sub_0139E498_0x139e498, &a6ad::gamecore_sub_0139E498},
        {0x139E4A0u, &::gamecore_sub_0139E4A0_0x139e4a0, &a6ad::gamecore_sub_0139E4A0},
        {0x139E4A8u, &::gamecore_sub_0139E4A8_0x139e4a8, &a6ad::gamecore_sub_0139E4A8},
        {0x13A6FB0u, &::gamecore_sub_013A6FB0_0x13a6fb0, &a6ad::gamecore_sub_013A6FB0},
        {0x13A7298u, &::CalcFootPos_0x13a7298, &a6ad::CalcFootPos},
        {0x13A7318u, &::CalcDistancePointAnd2Point_0x13a7318, &a6ad::CalcDistancePointAnd2Point},
        {0x13A8970u, &::SCRFuncNargaPlayerStop_0x13a8970, &a6ad::SCRFuncNargaPlayerStop},
        {0x13AA390u, &::get_ofst_yaw_nico_sight_on_0x13aa390, &a6ad::get_ofst_yaw_nico_sight_on},
        {0x13AA398u, &::get_ofst_pitch_nico_sight_on_0x13aa398, &a6ad::get_ofst_pitch_nico_sight_on},
        {0x13AA3A8u, &::get_base_yaw_nico_sight_on_0x13aa3a8, &a6ad::get_base_yaw_nico_sight_on},
        {0x13AA408u, &::get_base_pitch_nico_sight_on_0x13aa408, &a6ad::get_base_pitch_nico_sight_on},
        {0x13AA478u, &::get_hope_yaw_nico_sight_on_0x13aa478, &a6ad::get_hope_yaw_nico_sight_on},
        {0x13AA480u, &::get_hope_pitch_nico_sight_on_0x13aa480, &a6ad::get_hope_pitch_nico_sight_on},
        {0x13AA488u, &::get_snipe_position_nico_sight_on_0x13aa488, &a6ad::get_snipe_position_nico_sight_on},
        {0x13B5360u, &::player_AutoHorseCtrlOff_0x13b5360, &a6ad::player_AutoHorseCtrlOff},
        {0x13B5A78u, &::player_IsHorseCtrlOff_0x13b5a78, &a6ad::player_IsHorseCtrlOff},
        {0x13B7AE0u, &::gamecore_sub_013B7AE0_0x13b7ae0, &a6ad::gamecore_sub_013B7AE0},
        {0x13BA560u, &::nico_setPlayerDemoAdditionClothCollisionFloorTable_0x13ba560, &a6ad::nico_setPlayerDemoAdditionClothCollisionFloorTable},
        {0x13BA5A0u, &::nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor_0x13ba5a0, &a6ad::nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor},
        {0x13BA5E0u, &::nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor_0x13ba5e0, &a6ad::nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor},
        {0x13BA628u, &::nico_setPlayerDemoAdditionClothCollisionEvisFloor_0x13ba628, &a6ad::nico_setPlayerDemoAdditionClothCollisionEvisFloor},
        {0x13BA668u, &::nico_setPlayerDemoAdditionClothCollisionRightHand_0x13ba668, &a6ad::nico_setPlayerDemoAdditionClothCollisionRightHand},
        {0x13BA6A8u, &::nico_setPlayerDemoAdditionClothCollisionRightHandY_0x13ba6a8, &a6ad::nico_setPlayerDemoAdditionClothCollisionRightHandY},
        {0x13BA6E8u, &::nico_setPlayerDemoAdditionClothCollisionHand_0x13ba6e8, &a6ad::nico_setPlayerDemoAdditionClothCollisionHand},
        {0x13BA728u, &::nico_setPlayerDemoAdditionClothCollisionLeftHandY_0x13ba728, &a6ad::nico_setPlayerDemoAdditionClothCollisionLeftHandY},
        {0x13BB470u, &::gamecore_sub_013BB470_0x13bb470, &a6ad::gamecore_sub_013BB470},
        {0x13D0AA8u, &::getBossCloudObj_0x13d0aa8, &a6ad::getBossCloudObj},
        {0x13D2580u, &::AI_UpdateVelocityXYZ_0x13d2580, &a6ad::AI_UpdateVelocityXYZ},
        {0x13D2DE8u, &::AI_CheckNoAngleVec_0x13d2de8, &a6ad::AI_CheckNoAngleVec},
        {0x13D3E00u, &::AI_UpdateVelocity2_0x13d3e00, &a6ad::AI_UpdateVelocity2},
        {0x13D45C8u, &::AI_GetVelocity2_0x13d45c8, &a6ad::AI_GetVelocity2},
        {0x13D4C48u, &::AI_GetLengthSquarePerpendicular_0x13d4c48, &a6ad::AI_GetLengthSquarePerpendicular},
        {0x13D5940u, &::AI_DebugDir_0x13d5940, &a6ad::AI_DebugDir},
        {0x13D5948u, &::AI_DebugArrow_0x13d5948, &a6ad::AI_DebugArrow},
        {0x13D5950u, &::AI_DebugCylinder_0x13d5950, &a6ad::AI_DebugCylinder},
        {0x13D5958u, &::AIDebug_GetFirstObjOfMyGroup_0x13d5958, &a6ad::AIDebug_GetFirstObjOfMyGroup},
        {0x13D5960u, &::AIDebug_GetAnimalMode_0x13d5960, &a6ad::AIDebug_GetAnimalMode},
        {0x13D5968u, &::AIDebug_CheckPlayerParent_0x13d5968, &a6ad::AIDebug_CheckPlayerParent},
        {0x13D5970u, &::AIDebug_SetID_0x13d5970, &a6ad::AIDebug_SetID},
        {0x13D5978u, &::AIDebug_GetAnimalDispType_0x13d5978, &a6ad::AIDebug_GetAnimalDispType},
        {0x13D5980u, &::AIDebug_GetAnimalDispID_0x13d5980, &a6ad::AIDebug_GetAnimalDispID},
        {0x13D5988u, &::AIDebug_GetAdvertiseLoopFlag_0x13d5988, &a6ad::AIDebug_GetAdvertiseLoopFlag},
        {0x13D5990u, &::AIDebug_GetAdvertisePauseFlag_0x13d5990, &a6ad::AIDebug_GetAdvertisePauseFlag},
        {0x13D5998u, &::AIDebug_SetAdvertisePauseFlag_0x13d5998, &a6ad::AIDebug_SetAdvertisePauseFlag},
        {0x13D59A0u, &::getDebugAdvertiseLoopFlag_0x13d59a0, &a6ad::getDebugAdvertiseLoopFlag},
        {0x13D59A8u, &::getDebugAnimalMode_0x13d59a8, &a6ad::getDebugAnimalMode},
        {0x13D59B0u, &::getDebugAnimalDispType_0x13d59b0, &a6ad::getDebugAnimalDispType},
        {0x13D59B8u, &::getDebugAnimalDispID_0x13d59b8, &a6ad::getDebugAnimalDispID},
        {0x13D59C0u, &::AIDebug_AdvertisePauseKey_0x13d59c0, &a6ad::AIDebug_AdvertisePauseKey},
        {0x13D7870u, &::gamecore_sub_013D7870_0x13d7870, &a6ad::gamecore_sub_013D7870},
        {0x13E7CB8u, &::Kite_SetKiteObj_0x13e7cb8, &a6ad::Kite_SetKiteObj},
        {0x13EE468u, &::lizard_head_0x13ee468, &a6ad::lizard_head},
        {0x13EE490u, &::lizard_waist_0x13ee490, &a6ad::lizard_waist},
        {0x13EE4B8u, &::lizard_berry_0x13ee4b8, &a6ad::lizard_berry},
        {0x13F0DD8u, &::getSObjNodeBySubObj_0x13f0dd8, &a6ad::getSObjNodeBySubObj},
        {0x13F0E50u, &::setSObjNodeLock_0x13f0e50, &a6ad::setSObjNodeLock},
        {0x13F62D8u, &::setLoadingCheckFunc_0x13f62d8, &a6ad::setLoadingCheckFunc},
        {0x13FA540u, &::setPlayerStatusDisableFadeCompareSwitch_0x13fa540, &a6ad::setPlayerStatusDisableFadeCompareSwitch},
        {0x13FF158u, &::getMinAmbient_0x13ff158, &a6ad::getMinAmbient},
        {0x13FF168u, &::getMaxAmbient_0x13ff168, &a6ad::getMaxAmbient},
        {0x13FF178u, &::getMinAmbientLine_0x13ff178, &a6ad::getMinAmbientLine},
        {0x13FF188u, &::getMaxAmbientLine_0x13ff188, &a6ad::getMaxAmbientLine},
        {0x13FF198u, &::getMinAngle_0x13ff198, &a6ad::getMinAngle},
        {0x13FF1A8u, &::getMaxAngle_0x13ff1a8, &a6ad::getMaxAngle},
        {0x13FF1B8u, &::getMaxLineAngle_0x13ff1b8, &a6ad::getMaxLineAngle},
        {0x13FF1C8u, &::getMinAmbientWeak_0x13ff1c8, &a6ad::getMinAmbientWeak},
        {0x13FF1D8u, &::getMaxAmbientWeak_0x13ff1d8, &a6ad::getMaxAmbientWeak},
        {0x13FF1E8u, &::getMinAmbientLineWeak_0x13ff1e8, &a6ad::getMinAmbientLineWeak},
        {0x13FF1F8u, &::getMaxAmbientLineWeak_0x13ff1f8, &a6ad::getMaxAmbientLineWeak},
        {0x13FF208u, &::getMinAngleWeak_0x13ff208, &a6ad::getMinAngleWeak},
        {0x13FF218u, &::getMaxAngleWeak_0x13ff218, &a6ad::getMaxAngleWeak},
        {0x13FF228u, &::getMaxLineAngleWeak_0x13ff228, &a6ad::getMaxLineAngleWeak},
        {0x13FF238u, &::getMaxFogMulVal_0x13ff238, &a6ad::getMaxFogMulVal},
        {0x13FF248u, &::getFogChangeSpeed_0x13ff248, &a6ad::getFogChangeSpeed},
        {0x13FF258u, &::getSwordLineWidthMax_0x13ff258, &a6ad::getSwordLineWidthMax},
        {0x13FF268u, &::getSwordLineChangeSpeed_0x13ff268, &a6ad::getSwordLineChangeSpeed},
        {0x13FF278u, &::getSwordLlineChangeThreshold_0x13ff278, &a6ad::getSwordLlineChangeThreshold},
        {0x13FF288u, &::getBossHPRatioBase_0x13ff288, &a6ad::getBossHPRatioBase},
        {0x13FF348u, &::getSwordGlowDistMin_0x13ff348, &a6ad::getSwordGlowDistMin},
        {0x13FF358u, &::getSwordGlowDistMax_0x13ff358, &a6ad::getSwordGlowDistMax},
        {0x13FF368u, &::getCollisionGlowSpeed_0x13ff368, &a6ad::getCollisionGlowSpeed},
        {0x13FF378u, &::getCollisionGlowTime_0x13ff378, &a6ad::getCollisionGlowTime},
        {0x13FF388u, &::getCollisionPosOffset_0x13ff388, &a6ad::getCollisionPosOffset},
        {0x13FF398u, &::gamecore_sub_013FF398_0x13ff398, &a6ad::gamecore_sub_013FF398},
        {0x13FF3A0u, &::gamecore_sub_013FF3A0_0x13ff3a0, &a6ad::gamecore_sub_013FF3A0},
        {0x13FF560u, &::timeAttackTimeScriptEnd_0x13ff560, &a6ad::timeAttackTimeScriptEnd},
        {0x1402078u, &::GetTimeAttackNextPhase_0x1402078, &a6ad::GetTimeAttackNextPhase},
        {0x14020C8u, &::GetTimeAttackTimer_0x14020c8, &a6ad::GetTimeAttackTimer},
        {0x14020D8u, &::SetTimeAttackTimeFlag_0x14020d8, &a6ad::SetTimeAttackTimeFlag},
        {0x14020E8u, &::GetTimeAttackTimeLimit_0x14020e8, &a6ad::GetTimeAttackTimeLimit},
        {0x1402178u, &::GetReplayNextPhase_0x1402178, &a6ad::GetReplayNextPhase},
        {0x1402420u, &::CloseTimeAttackMenu_0x1402420, &a6ad::CloseTimeAttackMenu},
        {0x1407320u, &::getWeaponName_0x1407320, &a6ad::getWeaponName},
        {0x140AE20u, &::deleteSavePoint_0x140ae20, &a6ad::deleteSavePoint},
        {0x140AE28u, &::SetMapLogDispMode_0x140ae28, &a6ad::SetMapLogDispMode},
        {0x140AE68u, &::getLogLineColorR_0x140ae68, &a6ad::getLogLineColorR},
        {0x140AE78u, &::getLogLineColorG_0x140ae78, &a6ad::getLogLineColorG},
        {0x140AE88u, &::getLogLineColorB_0x140ae88, &a6ad::getLogLineColorB},
        {0x140AE98u, &::getLogLineColorA_0x140ae98, &a6ad::getLogLineColorA},
        {0x140DAD8u, &::gamecore_sub_0140DAD8_0x140dad8, &a6ad::gamecore_sub_0140DAD8},
        {0x1411460u, &::begin_time_interp_camera_dist_to_look_at_0x1411460, &a6ad::begin_time_interp_camera_dist_to_look_at},
        {0x1411470u, &::set_stretch_phase_ratio_camera_dist_to_look_at_0x1411470, &a6ad::set_stretch_phase_ratio_camera_dist_to_look_at},
        {0x1411478u, &::get_stretch_phase_ratio_camera_dist_to_look_at_0x1411478, &a6ad::get_stretch_phase_ratio_camera_dist_to_look_at},
        {0x1412A90u, &::get_end_interp_finish_time_camera_pause_rise_0x1412a90, &a6ad::get_end_interp_finish_time_camera_pause_rise},
        {0x14134A0u, &::get_cam_region_col_attr_camera_place_status_0x14134a0, &a6ad::get_cam_region_col_attr_camera_place_status},
        {0x1414E68u, &::is_exist_camera_target_lost_angle_0x1414e68, &a6ad::is_exist_camera_target_lost_angle},
        {0x14158B8u, &::is_exist_camera_target_visible_angle_0x14158b8, &a6ad::is_exist_camera_target_visible_angle},
        {0x1419898u, &::CAM_is_reach_aim_yaw_0x1419898, &a6ad::CAM_is_reach_aim_yaw},
        {0x1419938u, &::CAM_is_reach_aim_pitch_0x1419938, &a6ad::CAM_is_reach_aim_pitch},
        {0x141A170u, &::CAM_set_clip_max_rot_vel_aim_rot_common_0x141a170, &a6ad::CAM_set_clip_max_rot_vel_aim_rot_common},
        {0x141A188u, &::CAM_set_yaw_shortest_rot_flag_aim_rot_common_0x141a188, &a6ad::CAM_set_yaw_shortest_rot_flag_aim_rot_common},
        {0x141A1F0u, &::CAM_is_inside_of_stop_region_aim_rot_common_0x141a1f0, &a6ad::CAM_is_inside_of_stop_region_aim_rot_common},
        {0x141A620u, &::CAM_is_motion_kind_change_target_0x141a620, &a6ad::CAM_is_motion_kind_change_target},
        {0x141A668u, &::CAM_motion_kind_act_auto_yaw_rot_target_0x141a668, &a6ad::CAM_motion_kind_act_auto_yaw_rot_target},
        {0x141A688u, &::CAM_motion_kind_is_accept_follow_rot_motion_target_0x141a688, &a6ad::CAM_motion_kind_is_accept_follow_rot_motion_target},
        {0x141A6E0u, &::CAM_motion_kind_is_mode_lock_target_0x141a6e0, &a6ad::CAM_motion_kind_is_mode_lock_target},
        {0x141B0F8u, &::CAM_is_use_obstacle_target_ofst_interp_coe_0x141b0f8, &a6ad::CAM_is_use_obstacle_target_ofst_interp_coe},
        {0x141CD70u, &::set_camera_mode_0x141cd70, &a6ad::set_camera_mode},
        {0x141CD78u, &::get_cur_camera_mode_0x141cd78, &a6ad::get_cur_camera_mode},
        {0x141CD80u, &::get_camera_mode_name_0x141cd80, &a6ad::get_camera_mode_name},
        {0x141CE30u, &::get_camera_target_group_0x141ce30, &a6ad::get_camera_target_group},
        {0x141CE40u, &::get_camera_visible_collision_group_0x141ce40, &a6ad::get_camera_visible_collision_group},
        {0x141CE50u, &::get_lws_animation_collision_group_cameraman_0x141ce50, &a6ad::get_lws_animation_collision_group_cameraman},
        {0x141CE68u, &::get_game_camera_WV_matrix_0x141ce68, &a6ad::get_game_camera_WV_matrix},
        {0x141CE70u, &::is_game_camera_mode_now_0x141ce70, &a6ad::is_game_camera_mode_now},
        {0x141CEA0u, &::change_camera_target_0x141cea0, &a6ad::change_camera_target},
        {0x141D4B0u, &::get_main_cameraman_id_0x141d4b0, &a6ad::get_main_cameraman_id},
        {0x141D4C0u, &::is_main_cameraman_exist_0x141d4c0, &a6ad::is_main_cameraman_exist},
        {0x141D4D8u, &::get_total_cameraman_0x141d4d8, &a6ad::get_total_cameraman},
        {0x141D4E8u, &::get_max_cameraman_0x141d4e8, &a6ad::get_max_cameraman},
        {0x141E630u, &::get_debug_camera_view_angle_0x141e630, &a6ad::get_debug_camera_view_angle},
        {0x141E640u, &::get_debug_camera_view_angle_pointer_0x141e640, &a6ad::get_debug_camera_view_angle_pointer},
        {0x141E650u, &::is_disp_game_camera_model_ok_0x141e650, &a6ad::is_disp_game_camera_model_ok},
        {0x141E660u, &::is_disp_game_camera_model_ok_pointer_0x141e660, &a6ad::is_disp_game_camera_model_ok_pointer},
        {0x141E670u, &::get_debug_camera_dist_to_look_at_pointer_0x141e670, &a6ad::get_debug_camera_dist_to_look_at_pointer},
        {0x141E680u, &::set_debug_camera_move_diff_0x141e680, &a6ad::set_debug_camera_move_diff},
        {0x1424BE8u, &::constructor_mode_common_camera_data_0x1424be8, &a6ad::constructor_mode_common_camera_data},
        {0x1424F68u, &::get_look_at_position_game_camera_0x1424f68, &a6ad::get_look_at_position_game_camera},
        {0x1424F78u, &::jack_game_camera_0x1424f78, &a6ad::jack_game_camera},
        {0x1425020u, &::is_game_camera_standby_ok_0x1425020, &a6ad::is_game_camera_standby_ok},
        {0x14250F0u, &::get_look_lws_anime_camera_flag_0x14250f0, &a6ad::get_look_lws_anime_camera_flag},
        {0x1425298u, &::begin_check_and_boot_boss_subjective_camera_lws_animation_0x1425298, &a6ad::begin_check_and_boot_boss_subjective_camera_lws_animation},
        {0x14253B0u, &::get_object_interest_position_game_camera_0x14253b0, &a6ad::get_object_interest_position_game_camera},
        {0x142C108u, &::get_cur_base_mode_condition_game_camera_param_manager_0x142c108, &a6ad::get_cur_base_mode_condition_game_camera_param_manager},
        {0x142C110u, &::get_cur_base_mode_manager_game_camera_param_manager_0x142c110, &a6ad::get_cur_base_mode_manager_game_camera_param_manager},
        {0x142C8B0u, &::gamecore_sub_0142C8B0_0x142c8b0, &a6ad::gamecore_sub_0142C8B0},
        {0x1431FD0u, &::setPassageCallBack_0x1431fd0, &a6ad::setPassageCallBack},
        {0x14327D0u, &::useTempAttain_0x14327d0, &a6ad::useTempAttain},
        {0x14327F8u, &::getWayForRoute_0x14327f8, &a6ad::getWayForRoute},
        {0x1432800u, &::getLastAttainUpdate_0x1432800, &a6ad::getLastAttainUpdate},
        {0x14338A0u, &::forceAddPassageWork_0x14338a0, &a6ad::forceAddPassageWork},
        {0x14359E0u, &::getUserPathExMode_0x14359e0, &a6ad::getUserPathExMode},
        {0x1435A30u, &::getPPointPasasgeNum_0x1435a30, &a6ad::getPPointPasasgeNum},
        {0x1435B28u, &::changedDPGroupID_0x1435b28, &a6ad::changedDPGroupID},
        {0x1435B50u, &::setGpCalcDist_0x1435b50, &a6ad::setGpCalcDist},
        {0x1437B80u, &::_getExecBaseMoveWork_0x1437b80, &a6ad::_getExecBaseMoveWork},
        {0x143D550u, &::deleteBirdCtrlWork_0x143d550, &a6ad::deleteBirdCtrlWork},
        {0x143D558u, &::getLandMotionOffset_0x143d558, &a6ad::getLandMotionOffset},
        {0x143D5B8u, &::setRouteAttackBirdCtrlWork_0x143d5b8, &a6ad::setRouteAttackBirdCtrlWork},
        {0x143D690u, &::gamecore_sub_0143D690_0x143d690, &a6ad::gamecore_sub_0143D690},
        {0x1440EE8u, &::deleteFastLegCtrlWork_0x1440ee8, &a6ad::deleteFastLegCtrlWork},
        {0x1440F40u, &::getChkColWidth_0x1440f40, &a6ad::getChkColWidth},
        {0x1441A68u, &::chkGazeTool_0x1441a68, &a6ad::chkGazeTool},
        {0x1441A78u, &::getGazeToolPos_0x1441a78, &a6ad::getGazeToolPos},
        {0x14444C8u, &::deleteHorseCtrlWork_0x14444c8, &a6ad::deleteHorseCtrlWork},
        {0x14454A0u, &::deleteHumanCtrlWork_0x14454a0, &a6ad::deleteHumanCtrlWork},
        {0x14454A8u, &::setDashHumanCtrlWork_0x14454a8, &a6ad::setDashHumanCtrlWork},
        {0x14454E0u, &::gamecore_sub_014454E0_0x14454e0, &a6ad::gamecore_sub_014454E0},
        {0x1446120u, &::chkMoveAngle2_0x1446120, &a6ad::chkMoveAngle2},
        {0x14466D8u, &::chkLeftPointForLineXZ_0x14466d8, &a6ad::chkLeftPointForLineXZ},
        {0x14467A0u, &::chkUpPointForLineYZ_0x14467a0, &a6ad::chkUpPointForLineYZ},
        {0x1449830u, &::setAttainMotScaleSlowLegCtrlWork_0x1449830, &a6ad::setAttainMotScaleSlowLegCtrlWork},
        {0x1449840u, &::deleteSlowLegCtrlWork_0x1449840, &a6ad::deleteSlowLegCtrlWork},
        {0x144CC58u, &::deleteWormCtrlWork_0x144cc58, &a6ad::deleteWormCtrlWork},
        {0x144CD48u, &::setMiddleTargetWormCtrlWork_0x144cd48, &a6ad::setMiddleTargetWormCtrlWork},
        {0x144CDD8u, &::setAcceleParamWormCtrlWork_0x144cdd8, &a6ad::setAcceleParamWormCtrlWork},
        {0x144CDF0u, &::getBuryingWormCtrlWork_0x144cdf0, &a6ad::getBuryingWormCtrlWork},
        {0x1456378u, &::setConditionResultBoss_0x1456378, &a6ad::setConditionResultBoss},
        {0x1456388u, &::setConditionResultHorse_0x1456388, &a6ad::setConditionResultHorse},
        {0x1456398u, &::SCRConditionResultBoss_0x1456398, &a6ad::SCRConditionResultBoss},
        {0x14563A8u, &::SCRConditionResultHorse_0x14563a8, &a6ad::SCRConditionResultHorse},
        {0x145AE80u, &::pauseEventDemoManger_0x145ae80, &a6ad::pauseEventDemoManger},
        {0x145CA68u, &::forceSetPerceptionWork_0x145ca68, &a6ad::forceSetPerceptionWork},
        {0x145CAB0u, &::forceRenewLastPosPerceptionWork_0x145cab0, &a6ad::forceRenewLastPosPerceptionWork},
        {0x145F118u, &::nico_BeardTest_0x145f118, &a6ad::nico_BeardTest},
        {0x14617D0u, &::setGazeDirGazeIKWork_0x14617d0, &a6ad::setGazeDirGazeIKWork},
        {0x1464828u, &::setWormIKAttainXVector_0x1464828, &a6ad::setWormIKAttainXVector},
        {0x1464CB0u, &::SCRFuncSoundSetDepth_0x1464cb0, &a6ad::SCRFuncSoundSetDepth},
        {0x101B20u, &::_checkExistString_0x101b20, &a6ad::_checkExistString},
        {0x10AAC8u, &::sub_0010AAC8_0x10aac8, &a6ad::sub_0010AAC8},
        {0x10E338u, &::sub_0010E338_0x10e338, &a6ad::sub_0010E338},
        {0x1120F8u, &::unlink_0x1120f8, &a6ad::unlink},
        {0x115888u, &::scePad2StateIntToStr_0x115888, &a6ad::scePad2StateIntToStr},
        {0x1184E8u, &::sub_001184E8_0x1184e8, &a6ad::sub_001184E8},
        {0x118578u, &::sub_00118578_0x118578, &a6ad::sub_00118578},
        {0x1270A8u, &::ps2___make_fp_0x1270a8, &a6ad::ps2___make_fp},
        {0x12E490u, &::_setlocale_r_0x12e490, &a6ad::_setlocale_r},
        {0x12E558u, &::localeconv_0x12e558, &a6ad::localeconv},
        {0x12F3A0u, &::_b2d_0x12f3a0, &a6ad::_b2d},
        {0x1B2A00u, &::iosSrpWaitDMA_0x1b2a00, &a6ad::iosSrpWaitDMA},
        {0x1B3140u, &::iosChangeThreadPriority_0x1b3140, &a6ad::iosChangeThreadPriority},
        {0x1B3188u, &::iosGetThreadPriority_0x1b3188, &a6ad::iosGetThreadPriority},
        {0x1B9B38u, &::iosDumpMatrix_0x1b9b38, &a6ad::iosDumpMatrix},
        {0x1BA3E0u, &::iosFvecToICol_0x1ba3e0, &a6ad::iosFvecToICol},
        {0x1BBB48u, &::PushQuaternion_0x1bbb48, &a6ad::PushQuaternion},
        {0x1BBBB8u, &::PushQuaternionWithNoCopy_0x1bbbb8, &a6ad::PushQuaternionWithNoCopy},
        {0x1BBEF8u, &::MultiMatrixByQuaternion_0x1bbef8, &a6ad::MultiMatrixByQuaternion},
        {0x1C8D88u, &::iosConvertStringSJIStoEUC_0x1c8d88, &a6ad::iosConvertStringSJIStoEUC},
        {0x1C8EC8u, &::iosConvertStringEUCtoSJIS_0x1c8ec8, &a6ad::iosConvertStringEUCtoSJIS},
        {0x1C8F98u, &::iosConvertStringEUCtoID_0x1c8f98, &a6ad::iosConvertStringEUCtoID},
        {0x1C9320u, &::iosGetFontDataWithEUC_0x1c9320, &a6ad::iosGetFontDataWithEUC},
        {0x1C9550u, &::iosGetFontIDWithEUC_0x1c9550, &a6ad::iosGetFontIDWithEUC},
        {0x1C9738u, &::_isysRecvSubMsg_0x1c9738, &a6ad::_isysRecvSubMsg},
        {0x1CB630u, &::iosGetIopTotalMemSize_0x1cb630, &a6ad::iosGetIopTotalMemSize},
        {0x107C7C8u, &::DEBUG_get_2d_font_disp_position_0x107c7c8, &a6ad::DEBUG_get_2d_font_disp_position},
        {0x107C888u, &::DEBUG_get_2d_font_default_height_offset_0x107c888, &a6ad::DEBUG_get_2d_font_default_height_offset},
        {0x107C8C0u, &::DEBUG_get_cntrl_mode_name_0x107c8c0, &a6ad::DEBUG_get_cntrl_mode_name},
        {0x107C8F8u, &::DEBUG_get_latest_motion_name_0x107c8f8, &a6ad::DEBUG_get_latest_motion_name},
        {0x107C938u, &::DEBUG_get_base_name_0x107c938, &a6ad::DEBUG_get_base_name},
        {0x107D4C8u, &::GAMEUTIL_is_between_yaw_and_yaw_extend_rel_0x107d4c8, &a6ad::GAMEUTIL_is_between_yaw_and_yaw_extend_rel},
        {0x107FAE0u, &::GAMEUTIL_get_new_velocity_by_brake_0x107fae0, &a6ad::GAMEUTIL_get_new_velocity_by_brake},
        {0x1080610u, &::GAMEUTIL_get_limit_clip_yaw_abs_0x1080610, &a6ad::GAMEUTIL_get_limit_clip_yaw_abs},
        {0x10809B0u, &::GAMEUTIL_get_difference_yaw_and_yaw_extend_0x10809b0, &a6ad::GAMEUTIL_get_difference_yaw_and_yaw_extend},
        {0x1082A90u, &::GAMEUTIL_is_inside_0x1082a90, &a6ad::GAMEUTIL_is_inside},
        {0x108E560u, &::glNormal3f_0x108e560, &a6ad::glNormal3f},
        {0x108E5F0u, &::glNormal3fv_0x108e5f0, &a6ad::glNormal3fv},
        {0x108E6A0u, &::glNormal4f_0x108e6a0, &a6ad::glNormal4f},
        {0x108E730u, &::glNormal4fv_0x108e730, &a6ad::glNormal4fv},
        {0x108ED50u, &::glLoadIdentity_0x108ed50, &a6ad::glLoadIdentity},
        {0x108EDA8u, &::glGetMatrixf_0x108eda8, &a6ad::glGetMatrixf},
        {0x108EDD8u, &::glPushMatrix_0x108edd8, &a6ad::glPushMatrix},
        {0x108F3F0u, &::glGetCurrentMatrix_0x108f3f0, &a6ad::glGetCurrentMatrix},
        {0x1095998u, &::debugLineObjectCreateAttributre_0x1095998, &a6ad::debugLineObjectCreateAttributre},
        {0x10993E0u, &::modelResetLayer_0x10993e0, &a6ad::modelResetLayer},
        {0x10A43C8u, &::setVertexPos_0x10a43c8, &a6ad::setVertexPos},
        {0x10AA8A0u, &::texScaleClutAlphaByName_0x10aa8a0, &a6ad::texScaleClutAlphaByName},
        {0x10AB528u, &::texScaleClutByName_0x10ab528, &a6ad::texScaleClutByName},
        {0x10B9590u, &::get_animation_designer_node_quater_motion_ik_base_0x10b9590, &a6ad::get_animation_designer_node_quater_motion_ik_base},
        {0x10BA1F0u, &::manager_sub_010BA1F0_0x10ba1f0, &a6ad::manager_sub_010BA1F0},
        {0x10BC1D0u, &::SetCharacterClassMotionAddSyncMode_0x10bc1d0, &a6ad::SetCharacterClassMotionAddSyncMode},
        {0x10C23D8u, &::GetCharacterClassMotionInterpNodePosition_0x10c23d8, &a6ad::GetCharacterClassMotionInterpNodePosition},
        {0x10C27F8u, &::GetCharacterObjMotionShiftCallBackMaxEntry_0x10c27f8, &a6ad::GetCharacterObjMotionShiftCallBackMaxEntry},
        {0x10C2828u, &::ResetCharacterObjMotionShiftCallBackEntryAll_0x10c2828, &a6ad::ResetCharacterObjMotionShiftCallBackEntryAll},
        {0x10C2E40u, &::InitSecureParentInfo_0x10c2e40, &a6ad::InitSecureParentInfo},
        {0x10E3F60u, &::GetPleneFittingPointWithNormal_0x10e3f60, &a6ad::GetPleneFittingPointWithNormal},
        {0x10F2490u, &::GetLayoutClassObjectName_0x10f2490, &a6ad::GetLayoutClassObjectName},
        {0x10F34A0u, &::GetAliasLayoutObjWorkSize_0x10f34a0, &a6ad::GetAliasLayoutObjWorkSize},
        {0x10F57F0u, &::SetVIF1MarkCallbackFunc_0x10f57f0, &a6ad::SetVIF1MarkCallbackFunc},
        {0x10F8CC8u, &::SetColorParamAmbientLight_0x10f8cc8, &a6ad::SetColorParamAmbientLight},
        {0x110C878u, &::UpdateOutRangeLightGeo_0x110c878, &a6ad::UpdateOutRangeLightGeo},
        {0x11145F0u, &::DeleteSubLinkObjLink_0x11145f0, &a6ad::DeleteSubLinkObjLink},
        {0x1128400u, &::GetGeometryPointerCollisionSurfSTPosition_0x1128400, &a6ad::GetGeometryPointerCollisionSurfSTPosition},
        {0x112A5D8u, &::RequestCollisionWideAreaSearch_0x112a5d8, &a6ad::RequestCollisionWideAreaSearch},
        {0x114F998u, &::manager_sub_0114F998_0x114f998, &a6ad::manager_sub_0114F998},
        {0x1153610u, &::manager_sub_01153610_0x1153610, &a6ad::manager_sub_01153610},
        {0x1155FB8u, &::windowSetCursorPos_0x1155fb8, &a6ad::windowSetCursorPos},
        {0x1156050u, &::windowSetCursorPosOnWindow_0x1156050, &a6ad::windowSetCursorPosOnWindow},
        {0x1167038u, &::ps2__SetMultiCastLetterReceiverInfo_0x1167038, &a6ad::ps2__SetMultiCastLetterReceiverInfo},
        {0x1167080u, &::ps2__SetLetterKindVariable_0x1167080, &a6ad::ps2__SetLetterKindVariable},
        {0x11675A0u, &::GetAnimationFogDefByName_0x11675a0, &a6ad::GetAnimationFogDefByName},
        {0x1342A48u, &::convert_from_slide_bar_value_to_ratio_0x1342a48, &a6ad::convert_from_slide_bar_value_to_ratio},
        {0x13444B0u, &::GAMEUTIL_add_data_record_info_0x13444b0, &a6ad::GAMEUTIL_add_data_record_info},
        {0x13452C8u, &::nico_deleteMyself_0x13452c8, &a6ad::nico_deleteMyself},
        {0x13462E0u, &::getDemoBar_0x13462e0, &a6ad::getDemoBar},
        {0x13475A0u, &::update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl_0x13475a0, &a6ad::update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl},
        {0x134A2B0u, &::bossStatLayoutChk_0x134a2b0, &a6ad::bossStatLayoutChk},
        {0x134A368u, &::bossStatChkDeadBoss_0x134a368, &a6ad::bossStatChkDeadBoss},
        {0x134C2C8u, &::nico_GetCharacterParentGPAttr_0x134c2c8, &a6ad::nico_GetCharacterParentGPAttr},
        {0x134C350u, &::nico_CheckCharacterVColPlaneAttribute_0x134c350, &a6ad::nico_CheckCharacterVColPlaneAttribute},
        {0x134C3A8u, &::nico_CheckCharacterGPColPlaneAttribute_0x134c3a8, &a6ad::nico_CheckCharacterGPColPlaneAttribute},
        {0x134DF50u, &::scrSetFadeColorBlack_0x134df50, &a6ad::scrSetFadeColorBlack},
        {0x134DF68u, &::scrSetFadeColorWhite_0x134df68, &a6ad::scrSetFadeColorWhite},
        {0x1352440u, &::gameflowSetCaptionPause_0x1352440, &a6ad::gameflowSetCaptionPause},
        {0x1352500u, &::gamecore_sub_01352500_0x1352500, &a6ad::gamecore_sub_01352500},
        {0x1352550u, &::gamecore_sub_01352550_0x1352550, &a6ad::gamecore_sub_01352550},
        {0x13527A0u, &::gamecore_sub_013527A0_0x13527a0, &a6ad::gamecore_sub_013527A0},
        {0x1353638u, &::gStatGobjDispGflagSet_0x1353638, &a6ad::gStatGobjDispGflagSet},
        {0x1353680u, &::gStatGobjDispGflagCls_0x1353680, &a6ad::gStatGobjDispGflagCls},
        {0x13536E0u, &::gStatStartTimeAttack_0x13536e0, &a6ad::gStatStartTimeAttack},
        {0x1353708u, &::gStatStopTimeAttack_0x1353708, &a6ad::gStatStopTimeAttack},
        {0x1353E70u, &::gstatBootMcCurSetLastSaveOmakeStat_0x1353e70, &a6ad::gstatBootMcCurSetLastSaveOmakeStat},
        {0x13587B8u, &::getNowPower_0x13587b8, &a6ad::getNowPower},
        {0x13668D8u, &::stagemanager_checkstageAlreadyLoaded_0x13668d8, &a6ad::stagemanager_checkstageAlreadyLoaded},
        {0x136A758u, &::bgmAutoStart_0x136a758, &a6ad::bgmAutoStart},
        {0x136EF58u, &::SCRBirdStartBreath_0x136ef58, &a6ad::SCRBirdStartBreath},
        {0x136EF78u, &::SCRBirdStopBreath_0x136ef78, &a6ad::SCRBirdStopBreath},
        {0x136EF98u, &::SCRBirdStartFlap_0x136ef98, &a6ad::SCRBirdStartFlap},
        {0x136FF80u, &::SCRBossDebugDeath_0x136ff80, &a6ad::SCRBossDebugDeath},
        {0x136FFA0u, &::SCRMammothBreaksWall_0x136ffa0, &a6ad::SCRMammothBreaksWall},
        {0x1379578u, &::SCRBuddhaShoot_0x1379578, &a6ad::SCRBuddhaShoot},
        {0x137B558u, &::SCRCerberusPollFalldown_0x137b558, &a6ad::SCRCerberusPollFalldown},
        {0x137E5E0u, &::SCRResetCharacterObj4DDynamicsInfo_0x137e5e0, &a6ad::SCRResetCharacterObj4DDynamicsInfo},
        {0x1389A48u, &::demo_PlayerDeathEffectStart_0x1389a48, &a6ad::demo_PlayerDeathEffectStart},
        {0x1389A70u, &::demo_PlayerDeathEffectEnd_0x1389a70, &a6ad::demo_PlayerDeathEffectEnd},
        {0x138BE80u, &::get_cur_type_expression_0x138be80, &a6ad::get_cur_type_expression},
        {0x138C188u, &::SCRRockFall_0x138c188, &a6ad::SCRRockFall},
        {0x138C1A8u, &::SCRRockReset_0x138c1a8, &a6ad::SCRRockReset},
        {0x138F8D0u, &::SCRGuardSwordPickup_0x138f8d0, &a6ad::SCRGuardSwordPickup},
        {0x138F8F0u, &::SCRGuardSwordPickupEnd_0x138f8f0, &a6ad::SCRGuardSwordPickupEnd},
        {0x1390550u, &::SCRGuardArrowShoot_0x1390550, &a6ad::SCRGuardArrowShoot},
        {0x1396E00u, &::SCRHorseUnLoad_0x1396e00, &a6ad::SCRHorseUnLoad},
        {0x13970A0u, &::nico_horseClothOverSurfDetectFunc_0x13970a0, &a6ad::nico_horseClothOverSurfDetectFunc},
        {0x139AC18u, &::MotSpdCtrl_SetSpeed_0x139ac18, &a6ad::MotSpdCtrl_SetSpeed},
        {0x139CBF0u, &::SCRKirinFallRockEnd_0x139cbf0, &a6ad::SCRKirinFallRockEnd},
        {0x139D6B0u, &::SCRKnightBossPartsBroken_0x139d6b0, &a6ad::SCRKnightBossPartsBroken},
        {0x139D6D0u, &::SCRKnightBossPartsDelete_0x139d6d0, &a6ad::SCRKnightBossPartsDelete},
        {0x139E058u, &::SCRLeoTorch0_Disp_0x139e058, &a6ad::SCRLeoTorch0_Disp},
        {0x139E078u, &::SCRLeoTorch1_Disp_0x139e078, &a6ad::SCRLeoTorch1_Disp},
        {0x139E098u, &::SCRLeoTorch2_Disp_0x139e098, &a6ad::SCRLeoTorch2_Disp},
        {0x139E0B8u, &::SCRLeoTorch3_Disp_0x139e0b8, &a6ad::SCRLeoTorch3_Disp},
        {0x139E100u, &::SCRLeoArmorBroken_0x139e100, &a6ad::SCRLeoArmorBroken},
        {0x139E120u, &::SCRLeoFall_0x139e120, &a6ad::SCRLeoFall},
        {0x139E140u, &::SCRLeoDamage_0x139e140, &a6ad::SCRLeoDamage},
        {0x139E160u, &::SCRLeoDashAttackEnd_0x139e160, &a6ad::SCRLeoDashAttackEnd},
        {0x139E180u, &::SCRLeoDashAttack_0x139e180, &a6ad::SCRLeoDashAttack},
        {0x13A4830u, &::SCRCanossaWallBreakEnd_0x13a4830, &a6ad::SCRCanossaWallBreakEnd},
        {0x13A4850u, &::SCRCanossaWallDelete_0x13a4850, &a6ad::SCRCanossaWallDelete},
        {0x13A5A48u, &::SCRMinotourCFallWeapon_0x13a5a48, &a6ad::SCRMinotourCFallWeapon},
        {0x13A5A68u, &::SCRMinotourCSetFallWeaponFlag_0x13a5a68, &a6ad::SCRMinotourCSetFallWeaponFlag},
        {0x13A5B80u, &::SCRMinoCSetAddFlag_0x13a5b80, &a6ad::SCRMinoCSetAddFlag},
        {0x13A5BA0u, &::SCRMinoCResetAddFlag_0x13a5ba0, &a6ad::SCRMinoCResetAddFlag},
        {0x13A5C68u, &::SCRMinotourCResetWeaponCameraFlag_0x13a5c68, &a6ad::SCRMinotourCResetWeaponCameraFlag},
        {0x13A5CC8u, &::gamecore_sub_013A5CC8_0x13a5cc8, &a6ad::gamecore_sub_013A5CC8},
        {0x13B61C0u, &::SCRFoodTakeBegin_0x13b61c0, &a6ad::SCRFoodTakeBegin},
        {0x13B61E0u, &::SCRFoodTakeEnd_0x13b61e0, &a6ad::SCRFoodTakeEnd},
        {0x13B6200u, &::SCRItemTakeBegin_0x13b6200, &a6ad::SCRItemTakeBegin},
        {0x13B6220u, &::SCRItemTakeEnd_0x13b6220, &a6ad::SCRItemTakeEnd},
        {0x13B6240u, &::SCRItemTakeDelete_0x13b6240, &a6ad::SCRItemTakeDelete},
        {0x13B62B0u, &::SCRArrowContinue_0x13b62b0, &a6ad::SCRArrowContinue},
        {0x13B6310u, &::SCRHarpoonStart_0x13b6310, &a6ad::SCRHarpoonStart},
        {0x13B6330u, &::SCRHarpoonContinue_0x13b6330, &a6ad::SCRHarpoonContinue},
        {0x13B6350u, &::SCRHarpoonLoopStart_0x13b6350, &a6ad::SCRHarpoonLoopStart},
        {0x13B6370u, &::SCRHarpoonLoopEnd_0x13b6370, &a6ad::SCRHarpoonLoopEnd},
        {0x13B6390u, &::SCRPlayerSendDamageStart_0x13b6390, &a6ad::SCRPlayerSendDamageStart},
        {0x13B63B0u, &::SCRPlayerSendDamageEnd_0x13b63b0, &a6ad::SCRPlayerSendDamageEnd},
        {0x13B63D0u, &::SCRPlayerSendDamage_0x13b63d0, &a6ad::SCRPlayerSendDamage},
        {0x13B6410u, &::SCRPlayerSendDeathDamageLater_0x13b6410, &a6ad::SCRPlayerSendDeathDamageLater},
        {0x13B6450u, &::SCRPlayerSowrdDeathHitSound_0x13b6450, &a6ad::SCRPlayerSowrdDeathHitSound},
        {0x13B6490u, &::SCRPlayerSowrdHitSoundMiddle_0x13b6490, &a6ad::SCRPlayerSowrdHitSoundMiddle},
        {0x13B67F8u, &::SCRPlayerPauseDisable_0x13b67f8, &a6ad::SCRPlayerPauseDisable},
        {0x13B6818u, &::SCRPlayerPauseEnable_0x13b6818, &a6ad::SCRPlayerPauseEnable},
        {0x13B6898u, &::SCRHorseKick_0x13b6898, &a6ad::SCRHorseKick},
        {0x13B6A40u, &::nico_playeGripDamage_0x13b6a40, &a6ad::nico_playeGripDamage},
        {0x13CD688u, &::SCRGetPlayerTiredParam_0x13cd688, &a6ad::SCRGetPlayerTiredParam},
        {0x13D59C8u, &::AI_GetYRotQuaternionFromVector_0x13d59c8, &a6ad::AI_GetYRotQuaternionFromVector},
        {0x13F3EC8u, &::gamecore_sub_013F3EC8_0x13f3ec8, &a6ad::gamecore_sub_013F3EC8},
        {0x1404950u, &::SCRTortoisePulseChargeStop_0x1404950, &a6ad::SCRTortoisePulseChargeStop},
        {0x140C820u, &::SCRYamori2BeginStand_0x140c820, &a6ad::SCRYamori2BeginStand},
        {0x140C840u, &::SCRYamoriBReadyToBreeze_0x140c840, &a6ad::SCRYamoriBReadyToBreeze},
        {0x140C860u, &::SCRYamoriBReadyToBreeze2_0x140c860, &a6ad::SCRYamoriBReadyToBreeze2},
        {0x1419A98u, &::CAM_near_to_aim_pitch_0x1419a98, &a6ad::CAM_near_to_aim_pitch},
        {0x1419F98u, &::CAM_get_mul_ratio_offset_per_axis_0x1419f98, &a6ad::CAM_get_mul_ratio_offset_per_axis},
        {0x141A628u, &::CAM_get_motion_kind_interp_timer_target_0x141a628, &a6ad::CAM_get_motion_kind_interp_timer_target},
        {0x141CFF8u, &::get_camera_parameter_cameraman_0x141cff8, &a6ad::get_camera_parameter_cameraman},
        {0x141D3C0u, &::get_cameraman_0x141d3c0, &a6ad::get_cameraman},
        {0x141D3F8u, &::get_cameraman_camera_obj_0x141d3f8, &a6ad::get_cameraman_camera_obj},
        {0x1424F88u, &::end_jack_game_camera_0x1424f88, &a6ad::end_jack_game_camera},
        {0x1425058u, &::is_proper_camera_target_game_camera_0x1425058, &a6ad::is_proper_camera_target_game_camera},
        {0x1425100u, &::get_cur_using_camera_mode_condition_param_game_camera_0x1425100, &a6ad::get_cur_using_camera_mode_condition_param_game_camera},
        {0x1425118u, &::get_cur_using_camera_mode_manager_param_game_camera_0x1425118, &a6ad::get_cur_using_camera_mode_manager_param_game_camera},
        {0x14254E8u, &::is_mode_change_game_camera_0x14254e8, &a6ad::is_mode_change_game_camera},
        {0x1431F60u, &::setRayCutPassageWork_0x1431f60, &a6ad::setRayCutPassageWork},
        {0x1433798u, &::addPassageInsertPos_0x1433798, &a6ad::addPassageInsertPos},
        {0x1433848u, &::forceSetWayFinish_0x1433848, &a6ad::forceSetWayFinish},
        {0x14517A8u, &::SCRFuncClsGameFlag_0x14517a8, &a6ad::SCRFuncClsGameFlag},
        {0x1452340u, &::SCRFuncSetAutoBossGazePos_0x1452340, &a6ad::SCRFuncSetAutoBossGazePos},
        {0x1452D70u, &::SCRFuncSegmentLoadWait_0x1452d70, &a6ad::SCRFuncSegmentLoadWait},
        {0x1452F40u, &::SCRFuncSetGameWork_0x1452f40, &a6ad::SCRFuncSetGameWork},
        {0x1458FD8u, &::SCRConditionOverPlayerGrip_0x1458fd8, &a6ad::SCRConditionOverPlayerGrip},
        {0x1459010u, &::SCRConditionLessPlayerGrip_0x1459010, &a6ad::SCRConditionLessPlayerGrip},
        {0x1459AB8u, &::SCRConditionCheckGameClearCnt_0x1459ab8, &a6ad::SCRConditionCheckGameClearCnt},
        {0x1464D28u, &::SCRFuncActiveDemoCancel_0x1464d28, &a6ad::SCRFuncActiveDemoCancel},
        {0x1464E90u, &::gamecore_sub_01464E90_0x1464e90, &a6ad::gamecore_sub_01464E90},
        {0x1464EB8u, &::SCRConditionSoundSignal_0x1464eb8, &a6ad::SCRConditionSoundSignal},
        {0x12E530u, &::setlocale_0x12e530, &a6ad::setlocale},
        {0x10899C0u, &::SetAndLockBgColor_0x10899c0, &a6ad::SetAndLockBgColor},
        {0x10EB568u, &::motrootdyn_startxzfit_common_0x10eb568, &a6ad::motrootdyn_startxzfit_common},
        {0x10F1110u, &::GetLayoutObjChildWithName_0x10f1110, &a6ad::GetLayoutObjChildWithName},
        {0x10F1AB0u, &::SetLayoutUserClipFunc_0x10f1ab0, &a6ad::SetLayoutUserClipFunc},
        {0x10F31C0u, &::ChangeLayoutObjCollisionResourceAttribute_0x10f31c0, &a6ad::ChangeLayoutObjCollisionResourceAttribute},
        {0x10F9C30u, &::GetLwsDemoOrientManagerObjWorkSize_0x10f9c30, &a6ad::GetLwsDemoOrientManagerObjWorkSize},
        {0x1114278u, &::GetScriptSpriteObjWorkSize_0x1114278, &a6ad::GetScriptSpriteObjWorkSize},
        {0x1378758u, &::SCRSetCharaMotionPlaySpeedRatio_0x1378758, &a6ad::SCRSetCharaMotionPlaySpeedRatio},
        {0x13B7990u, &::gamecore_sub_013B7990_0x13b7990, &a6ad::gamecore_sub_013B7990},
        {0x13B79B0u, &::gamecore_sub_013B79B0_0x13b79b0, &a6ad::gamecore_sub_013B79B0},
        {0x14359B0u, &::deleteUserPathWorkEx_0x14359b0, &a6ad::deleteUserPathWorkEx},
        {0x14362E8u, &::gamecore_sub_014362E8_0x14362e8, &a6ad::gamecore_sub_014362E8},
        {0x1437E20u, &::calcMoveTurnAngle2_0x1437e20, &a6ad::calcMoveTurnAngle2},
        {0x14454B0u, &::gamecore_sub_014454B0_0x14454b0, &a6ad::gamecore_sub_014454B0},
        {0x1451658u, &::SCRFuncSetGameFlagByGameObj_0x1451658, &a6ad::SCRFuncSetGameFlagByGameObj},
        {0x1464B58u, &::getEventScriptObjWorkSize_0x1464b58, &a6ad::getEventScriptObjWorkSize},
        {0x10C1E00u, &::ChangeCharacterObjCollisionResourceAttribute_0x10c1e00, &a6ad::ChangeCharacterObjCollisionResourceAttribute},
        {0x1111AC8u, &::SpriteMenuSetDispFlagNoFade_0x1111ac8, &a6ad::SpriteMenuSetDispFlagNoFade},
        {0x1445388u, &::createHumanCtrlWork_0x1445388, &a6ad::createHumanCtrlWork},
        {0x14517C0u, &::SCRFuncSetMyselfMotionSpeedRatio_0x14517c0, &a6ad::SCRFuncSetMyselfMotionSpeedRatio},
    };
}

// sotc_decomp::install: each adapter over its slot while the slot still holds the recompiled function
uint32_t a6InstallAdapters(PS2Runtime &runtime)
{
    uint32_t n = 0;
    for (uint32_t i = 0; i < 970u; ++i)
        if (runtime.lookupFunction(kA6Ad[i].addr) == kA6Ad[i].rec)
        {
            runtime.registerFunction(kA6Ad[i].addr, kA6Ad[i].ad);
            ++n;
        }
    return n;
}
