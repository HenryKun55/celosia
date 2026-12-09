// typed_a7_adapters.cpp: round A7's adapters for the never-lifted functions stage 7 typed (tools/typed_lift2.py;
// docs/decomp_a7.md). Generated: do not edit. Each takes the recompiled function's slot at install (a7InstallAdapters, from
// sotc_decomp::install after A6's, only while the slot still holds the recompiled function): the typed function while the
// switch a7typed is on and every slot it reaches holds what its typed callee stands for (A7_GO / A7_HOLDS), else the
// recompiled function as before.
#include "sotc_decomp.h"
#include "nb_decls.h"
#include "typed_a7.h"

#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>

namespace a7ad
{
inline uint64_t sx64(uint32_t v) { return a1_sx64(v); } // the adapters' v0 (as lift_d1::sx64 in the lifted batches)
}

namespace a7ad
{
// _iosAssert (0x1ac998): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void _iosAssert(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint32_t a2_8 = Ps2GprU32(ctx, 8); const uint32_t a2_9 = Ps2GprU32(ctx, 9); const uint32_t a2_10 = Ps2GprU32(ctx, 10); const uint32_t a2_11 = Ps2GprU32(ctx, 11); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A7_IN(13); const uint64_t a2_r = typed::_iosAssert(rdram, runtime, a2_4, a2_5, a2_6, a2_8, a2_9, a2_10, a2_11, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// kernel_sub_001B6BF8 (0x1b6bf8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void kernel_sub_001B6BF8(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint32_t a2_7 = Ps2GprU32(ctx, 7); const uint32_t a2_8 = Ps2GprU32(ctx, 8); const uint32_t a2_9 = Ps2GprU32(ctx, 9); const uint32_t a2_10 = Ps2GprU32(ctx, 10); const uint32_t a2_11 = Ps2GprU32(ctx, 11); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A7_IN(18); const uint64_t a2_r = typed::kernel_sub_001B6BF8(rdram, runtime, a2_5, a2_6, a2_7, a2_8, a2_9, a2_10, a2_11, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// SetQuaternionByAxisRotateWithNoRegularize (0x1bbca8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SetQuaternionByAxisRotateWithNoRegularize(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f0 = ctx->f[0]; const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A7_IN(22); const a1::RetVF a2_r = typed::SetQuaternionByAxisRotateWithNoRegularize(rdram, runtime, a2_4, a2_5, a2_29, a2_f0, a2_f12, a2_f13, a2_f14, a4_vf5, a4_vf6, a4_h2); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->pc = Ps2GprU32(ctx, 31);
}
// glScalef (0x108eec8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void glScalef(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; const float a2_f20 = ctx->f[20]; const float a2_f21 = ctx->f[21]; const float a2_f22 = ctx->f[22]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vf24 = ctx->vu0_vf[24]; a4::vec4 a4_vf25 = ctx->vu0_vf[25]; a4::vec4 a4_vf26 = ctx->vu0_vf[26]; a4::vec4 a4_vf27 = ctx->vu0_vf[27]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h4 = a4::hi64(ctx->r[4]); A7_IN(45); const a1::RetVF a2_r = typed::glScalef(rdram, runtime, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a2_f20, a2_f21, a2_f22, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vf24, a4_vf25, a4_vf26, a4_vf27, a4_vacc, a4_h2, a4_h4); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_vf[24] = a4_vf24; ctx->vu0_vf[25] = a4_vf25; ctx->vu0_vf[26] = a4_vf26; ctx->vu0_vf[27] = a4_vf27; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// GetCollisionDynamicsProjectionFloatPosition (0x1129a38): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void GetCollisionDynamicsProjectionFloatPosition(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f20 = ctx->f[20]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h3 = a4::hi64(ctx->r[3]); A7_IN(82); const a1::RetVF a2_r = typed::GetCollisionDynamicsProjectionFloatPosition(rdram, runtime, a2_4, a2_5, a2_6, a2_29, a2_f12, a2_f20, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_vq, a4_vstat, a4_h2, a4_h3); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// nicosysdSendDataWrite (0x115a7e8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void nicosysdSendDataWrite(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint32_t a2_7 = Ps2GprU32(ctx, 7); const uint32_t a2_8 = Ps2GprU32(ctx, 8); const uint32_t a2_9 = Ps2GprU32(ctx, 9); const uint32_t a2_10 = Ps2GprU32(ctx, 10); const uint32_t a2_11 = Ps2GprU32(ctx, 11); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h4 = a4::hi64(ctx->r[4]); A7_IN(86); const uint64_t a2_r = typed::nicosysdSendDataWrite(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a2_8, a2_9, a2_10, a2_11, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2, a4_h4); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// getEditWorkSize (0x1169bf0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void getEditWorkSize(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint32_t a2_7 = Ps2GprU32(ctx, 7); const uint32_t a2_8 = Ps2GprU32(ctx, 8); const uint32_t a2_9 = Ps2GprU32(ctx, 9); const uint32_t a2_10 = Ps2GprU32(ctx, 10); const uint32_t a2_11 = Ps2GprU32(ctx, 11); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A7_IN(95); const uint64_t a2_r = typed::getEditWorkSize(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a2_8, a2_9, a2_10, a2_11, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// SCRGetDir (0x137c950): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SCRGetDir(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf4 = ctx->vu0_vf[4]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h5 = a4::hi64(ctx->r[5]); A7_IN(134); const uint64_t a2_r = typed::SCRGetDir(rdram, runtime, a2_2, a2_4, a2_5, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_vf0, a4_vf4, a4_vf5, a4_vf6, a4_vf7, a4_vf8, a4_h2, a4_h5); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->vu0_vf[4] = a4_vf4; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_vf[8] = a4_vf8; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// gamecore_sub_0138CB48 (0x138cb48): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_0138CB48(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const float a2_f20 = ctx->f[20]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; uint64_t a3_xo[7] = {(uint64_t)a1_bits(ctx->f[0]), (uint64_t)a1_bits(ctx->f[12]), (uint64_t)a1_bits(ctx->f[13]), (uint64_t)a1_bits(ctx->f[14]), (uint64_t)a1_bits(ctx->f[15]), (uint64_t)a1_bits(ctx->f[16]), (uint64_t)a1_bits(ctx->f[20])}; A7_IN(141); const uint32_t a2_r = typed::gamecore_sub_0138CB48(rdram, runtime, a2_4, a2_5, a2_f20, a4_vf0, a3_xo); A7_OUT(); Ps2SetGpr64(ctx, 2, sx64(a2_r)); ctx->f[0] = a1_flt((uint32_t)a3_xo[0]); ctx->f[12] = a1_flt((uint32_t)a3_xo[1]); ctx->f[13] = a1_flt((uint32_t)a3_xo[2]); ctx->f[14] = a1_flt((uint32_t)a3_xo[3]); ctx->f[15] = a1_flt((uint32_t)a3_xo[4]); ctx->f[16] = a1_flt((uint32_t)a3_xo[5]); ctx->f[20] = a1_flt((uint32_t)a3_xo[6]); ctx->pc = Ps2GprU32(ctx, 31); return; }
}
// calcAttainPosForDirExec (0x1445bb0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void calcAttainPosForDirExec(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x1445BB0u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x10C0A70u, ::decomp_characlass::getCharacterClass) && A5_JAL(0x1445BCCu, 0x10C0A70u) && A5_SP16(), 1)) { const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint64_t a2_7 = Ps2GprU64(ctx, 7); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h3 = a4::hi64(ctx->r[3]); uint64_t a4_h5 = a4::hi64(ctx->r[5]); A7_IN(162); const a1::RetVF a2_r = typed::calcAttainPosForDirExec(rdram, runtime, a2_2, a2_4, a2_5, a2_6, a2_7, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_vq, a4_vstat, a4_h2, a4_h3, a4_h5); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::calcAttainPosForDirExec_0x1445bb0(rdram, ctx, runtime);
}
// SpriteMenuSetSpriteMenuSoundSwitchByHashStr (0x1112a78): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SpriteMenuSetSpriteMenuSoundSwitchByHashStr(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint64_t a2_7 = Ps2GprU64(ctx, 7); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A7_IN(192); const uint64_t a2_r = typed::SpriteMenuSetSpriteMenuSoundSwitchByHashStr(rdram, runtime, a2_2, a2_4, a2_5, a2_6, a2_7, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// dsysWrite (0x115a018): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void dsysWrite(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const uint32_t a2_7 = Ps2GprU32(ctx, 7); const uint32_t a2_8 = Ps2GprU32(ctx, 8); const uint32_t a2_9 = Ps2GprU32(ctx, 9); const uint32_t a2_10 = Ps2GprU32(ctx, 10); const uint32_t a2_11 = Ps2GprU32(ctx, 11); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A7_IN(196); const uint64_t a2_r = typed::dsysWrite(rdram, runtime, a2_4, a2_5, a2_6, a2_7, a2_8, a2_9, a2_10, a2_11, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// NICO_is_hit_except_underwater (0x137e928): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void NICO_is_hit_except_underwater(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h5 = a4::hi64(ctx->r[5]); A7_IN(247); const uint64_t a2_r = typed::NICO_is_hit_except_underwater(rdram, runtime, a2_2, a2_4, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2, a4_h5); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// SCRFuncYamoriBAimInit (0x140d6f0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SCRFuncYamoriBAimInit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; const float a2_f20 = ctx->f[20]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h3 = a4::hi64(ctx->r[3]); uint64_t a4_h5 = a4::hi64(ctx->r[5]); A7_IN(401); const a1::RetVF a2_r = typed::SCRFuncYamoriBAimInit(rdram, runtime, a2_2, a2_4, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a2_f20, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_vq, a4_vstat, a4_h2, a4_h3, a4_h5); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// CAM_get_motion_kind_follow_rot_axis_attr_target (0x141a698): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CAM_get_motion_kind_follow_rot_axis_attr_target(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h5 = a4::hi64(ctx->r[5]); A7_IN(418); const uint64_t a2_r = typed::CAM_get_motion_kind_follow_rot_axis_attr_target(rdram, runtime, a2_2, a2_4, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2, a4_h5); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// is_lws_movie_mode_game_camera (0x1425758): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void is_lws_movie_mode_game_camera(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); A7_IN(426); const uint64_t a2_r = typed::is_lws_movie_mode_game_camera(rdram, runtime, a2_2, a2_4); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->pc = Ps2GprU32(ctx, 31);
}
// gamecore_sub_01435F00 (0x1435f00): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_01435F00(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    { const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_7 = Ps2GprU64(ctx, 7); const uint64_t a2_8 = Ps2GprU64(ctx, 8); const uint64_t a2_10 = Ps2GprU64(ctx, 10); const uint64_t a2_29 = Ps2GprU64(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h3 = a4::hi64(ctx->r[3]); uint64_t a3_xo[5] = {(uint64_t)a1_bits(ctx->f[0]), Ps2GprU64(ctx, 7), Ps2GprU64(ctx, 8), Ps2GprU64(ctx, 9), Ps2GprU64(ctx, 10)}; A7_IN(432); const uint64_t a2_r = typed::gamecore_sub_01435F00(rdram, runtime, a2_2, a2_4, a2_5, a2_7, a2_8, a2_10, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_vq, a4_vstat, a4_h2, a4_h3, a3_xo); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->f[0] = a1_flt((uint32_t)a3_xo[0]); Ps2SetGpr64(ctx, 7, a3_xo[1]); Ps2SetGpr64(ctx, 8, a3_xo[2]); Ps2SetGpr64(ctx, 9, a3_xo[3]); Ps2SetGpr64(ctx, 10, a3_xo[4]); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->r[3] = a4::mk128(a4_h3, Ps2GprU64(ctx, 3)); ctx->pc = Ps2GprU32(ctx, 31); return; }
}
// SCRFuncSoundPlay (0x1464e08): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SCRFuncSoundPlay(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_7 = Ps2GprU64(ctx, 7); const uint32_t a2_10 = Ps2GprU32(ctx, 10); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h4 = a4::hi64(ctx->r[4]); A7_IN(444); const uint64_t a2_r = typed::SCRFuncSoundPlay(rdram, runtime, a2_7, a2_10, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2, a4_h4); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// manager_sub_010DF590 (0x10df590): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void manager_sub_010DF590(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x10DF590u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A7_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A7_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A7_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A7_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A7_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class), 1)) { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint32_t a2_5 = Ps2GprU32(ctx, 5); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A7_IN(469); const uint64_t a2_r = typed::manager_sub_010DF590(rdram, runtime, a2_4, a2_5, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::manager_sub_010DF590_0x10df590(rdram, ctx, runtime);
}
// CollisionPlaneJudgeCallbackParticle (0x1123520): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CollisionPlaneJudgeCallbackParticle(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x1123520u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A7_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A7_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A7_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A7_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A7_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class), 1)) { const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_29 = Ps2GprU64(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A7_IN(485); const uint64_t a2_r = typed::CollisionPlaneJudgeCallbackParticle(rdram, runtime, a2_2, a2_4, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::CollisionPlaneJudgeCallbackParticle_0x1123520(rdram, ctx, runtime);
}
// MakeGeometryPointerCollisionInfo (0x1128300): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void MakeGeometryPointerCollisionInfo(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x1128300u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A7_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A7_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A7_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A7_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A7_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class), 1)) { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A7_IN(491); const uint64_t a2_r = typed::MakeGeometryPointerCollisionInfo(rdram, runtime, a2_4, a2_5, a2_6, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_vf5, a4_vf6, a4_vf8, a4_vf10, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vacc, a4_h2); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::MakeGeometryPointerCollisionInfo_0x1128300(rdram, ctx, runtime);
}
// MakeCollisionPointCollisionInfo (0x1129550): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void MakeCollisionPointCollisionInfo(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x1129550u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A7_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A7_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A7_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A7_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A7_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class), 1)) { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A7_IN(497); const uint64_t a2_r = typed::MakeCollisionPointCollisionInfo(rdram, runtime, a2_4, a2_5, a2_6, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_vf5, a4_vf6, a4_vf8, a4_vf10, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vacc, a4_h2); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::MakeCollisionPointCollisionInfo_0x1129550(rdram, ctx, runtime);
}
// pop_camera_context (0x1160f18): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void pop_camera_context(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f20 = ctx->f[20]; const float a2_f21 = ctx->f[21]; const float a2_f22 = ctx->f[22]; const float a2_f23 = ctx->f[23]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vf24 = ctx->vu0_vf[24]; a4::vec4 a4_vf25 = ctx->vu0_vf[25]; a4::vec4 a4_vf26 = ctx->vu0_vf[26]; a4::vec4 a4_vf27 = ctx->vu0_vf[27]; a4::vec4 a4_vacc = ctx->vu0_acc; A7_IN(500); const uint64_t a2_r = typed::pop_camera_context(rdram, runtime, a2_29, a2_f20, a2_f21, a2_f22, a2_f23, a4_vf0, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vf24, a4_vf25, a4_vf26, a4_vf27, a4_vacc); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_vf[24] = a4_vf24; ctx->vu0_vf[25] = a4_vf25; ctx->vu0_vf[26] = a4_vf26; ctx->vu0_vf[27] = a4_vf27; ctx->vu0_acc = a4_vacc; ctx->pc = Ps2GprU32(ctx, 31);
}
// doit_camera_region (0x1163538): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void doit_camera_region(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x1163538u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x1BBE10u, lift_d1::DivQuaternion) && A7_HOLDS(0x10C0A70u, ::decomp_characlass::getCharacterClass) && A7_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A7_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A7_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A7_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A7_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A7_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class) && A7_HOLDS(0x1163788u, lift_d1::is_parent_obj_boss_camera_region) && A5_JAL(0x11635B8u, 0x1BBE10u), 1)) { const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_29 = Ps2GprU64(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf11 = ctx->vu0_vf[11]; a4::vec4 a4_vf12 = ctx->vu0_vf[12]; a4::vec4 a4_vf13 = ctx->vu0_vf[13]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h5 = a4::hi64(ctx->r[5]); uint64_t a3_xo[2] = {Ps2GprU64(ctx, 5), Ps2GprU64(ctx, 6)}; A7_IN(501); const uint64_t a2_r = typed::doit_camera_region(rdram, runtime, a2_2, a2_4, a2_5, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_vf0, a4_vf5, a4_vf11, a4_vf12, a4_vf13, a4_vf14, a4_vf15, a4_vf16, a4_vacc, a4_h2, a4_h5, a3_xo); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); Ps2SetGpr64(ctx, 5, a3_xo[0]); Ps2SetGpr64(ctx, 6, a3_xo[1]); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[11] = a4_vf11; ctx->vu0_vf[12] = a4_vf12; ctx->vu0_vf[13] = a4_vf13; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::doit_camera_region_0x1163538(rdram, ctx, runtime);
}
// getSkeletonGlobalGeo (0x1376128): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void getSkeletonGlobalGeo(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x1376128u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A7_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A7_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A7_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A7_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A7_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class) && A5_JAL(0x1376164u, 0x10F1A20u), 1)) { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; a4::vec4 a4_vf11 = ctx->vu0_vf[11]; a4::vec4 a4_vf12 = ctx->vu0_vf[12]; a4::vec4 a4_vf13 = ctx->vu0_vf[13]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A7_IN(517); const uint64_t a2_r = typed::getSkeletonGlobalGeo(rdram, runtime, a2_4, a2_5, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_vf11, a4_vf12, a4_vf13, a4_vf14, a4_vf15, a4_vf16, a4_vacc, a4_h2); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->vu0_vf[11] = a4_vf11; ctx->vu0_vf[12] = a4_vf12; ctx->vu0_vf[13] = a4_vf13; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::getSkeletonGlobalGeo_0x1376128(rdram, ctx, runtime);
}
// IsDamaged (0x139a808): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void IsDamaged(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h5 = a4::hi64(ctx->r[5]); A7_IN(534); const uint64_t a2_r = typed::IsDamaged(rdram, runtime, a2_2, a2_4, a2_5, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2, a4_h5); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// SCRFuncKirinCameraNeckDownIdReset (0x139cbd0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SCRFuncKirinCameraNeckDownIdReset(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x139CBD0u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A7_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A7_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A7_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A7_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A7_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class) && A5_JAL(0x139CBD8u, 0x10F1A20u), 1)) { const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A7_IN(540); const uint64_t a2_r = typed::SCRFuncKirinCameraNeckDownIdReset(rdram, runtime, a2_2, a2_4, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::SCRFuncKirinCameraNeckDownIdReset_0x139cbd0(rdram, ctx, runtime);
}
// getPlayerPosAfterXSeconds (0x13b5220): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void getPlayerPosAfterXSeconds(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x13B5220u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A7_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A7_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A7_HOLDS(0x110CB28u, ::decomp_scriptvm3::getScriptCharacterClass) && A7_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A7_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A7_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class) && A7_HOLDS(0x13CFAE8u, ::decomp_scriptvm2::getSCRCharaAIWorkPtr) && A5_JAL(0x13B525Cu, 0x10F1A20u) && A5_JAL(0x13CFAF0u, 0x110CB28u), 1)) { const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; const float a2_f20 = ctx->f[20]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf4 = ctx->vu0_vf[4]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h8 = a4::hi64(ctx->r[8]); A7_IN(548); const uint64_t a2_r = typed::getPlayerPosAfterXSeconds(rdram, runtime, a2_2, a2_4, a2_5, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a2_f20, a4_vf0, a4_vf4, a4_vf5, a4_vf6, a4_h2, a4_h8); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->vu0_vf[4] = a4_vf4; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::getPlayerPosAfterXSeconds_0x13b5220(rdram, ctx, runtime);
}
// gamecore_sub_013DA430 (0x13da430): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_013DA430(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x13DA430u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x1CA1B0u, ::decomp_scriptvm3::getThisSubThread) && A7_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A7_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A7_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A7_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A7_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A7_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class) && A7_HOLDS(0x13D4A60u, lift_d1::AI_GetInterRatioOutCut) && A5_JAL(0x13DA490u, 0x1CA1B0u) && A5_JAL(0x13DA49Cu, 0x10F1A20u) && A5_JAL(0x13DA4A8u, 0x10F1A20u), 1)) { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_29 = Ps2GprU64(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; const float a2_f20 = ctx->f[20]; const float a2_f21 = ctx->f[21]; const float a2_f22 = ctx->f[22]; const float a2_f23 = ctx->f[23]; const float a2_f24 = ctx->f[24]; const float a2_f25 = ctx->f[25]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf11 = ctx->vu0_vf[11]; a4::vec4 a4_vf12 = ctx->vu0_vf[12]; a4::vec4 a4_vf13 = ctx->vu0_vf[13]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a3_xo[6] = {(uint64_t)a1_bits(ctx->f[12]), (uint64_t)a1_bits(ctx->f[13]), (uint64_t)a1_bits(ctx->f[14]), (uint64_t)a1_bits(ctx->f[15]), (uint64_t)a1_bits(ctx->f[16]), Ps2GprU64(ctx, 5)}; A7_IN(561); const a1::RetVF a2_r = typed::gamecore_sub_013DA430(rdram, runtime, a2_4, a2_5, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a2_f20, a2_f21, a2_f22, a2_f23, a2_f24, a2_f25, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vf8, a4_vf10, a4_vf11, a4_vf12, a4_vf13, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vacc, a4_vq, a4_vstat, a4_h2, a3_xo); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->f[12] = a1_flt((uint32_t)a3_xo[0]); ctx->f[13] = a1_flt((uint32_t)a3_xo[1]); ctx->f[14] = a1_flt((uint32_t)a3_xo[2]); ctx->f[15] = a1_flt((uint32_t)a3_xo[3]); ctx->f[16] = a1_flt((uint32_t)a3_xo[4]); Ps2SetGpr64(ctx, 5, a3_xo[5]); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[11] = a4_vf11; ctx->vu0_vf[12] = a4_vf12; ctx->vu0_vf[13] = a4_vf13; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::gamecore_sub_013DA430_0x13da430(rdram, ctx, runtime);
}
// SCRFuncYamoriBSetAttainPosForGroundAttack (0x140d640): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SCRFuncYamoriBSetAttainPosForGroundAttack(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint64_t a2_29 = Ps2GprU64(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h3 = a4::hi64(ctx->r[3]); A7_IN(577); const a1::RetVF a2_r = typed::SCRFuncYamoriBSetAttainPosForGroundAttack(rdram, runtime, a2_2, a2_4, a2_6, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_vq, a4_vstat, a4_h2, a4_h3); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->r[3] = a4::mk128(a4_h3, Ps2GprU64(ctx, 3)); ctx->pc = Ps2GprU32(ctx, 31);
}
// CAM_set_target_display_flag (0x141a760): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void CAM_set_target_display_flag(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x141A760u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A7_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A7_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A7_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A7_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A7_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class) && A5_JAL(0x141A77Cu, 0x10F1A20u), 1)) { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_29 = Ps2GprU64(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A7_IN(583); const uint64_t a2_r = typed::CAM_set_target_display_flag(rdram, runtime, a2_4, a2_5, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::CAM_set_target_display_flag_0x141a760(rdram, ctx, runtime);
}
// setAttainmentObjAndDir (0x14325b0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void setAttainmentObjAndDir(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x14325B0u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A7_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A7_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A7_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A7_HOLDS(0x1147A88u, lift_d1::AddTwoWayLinkNext) && A7_HOLDS(0x1147AB0u, lift_d1::DeleteTwoWayLink) && A7_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A7_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class) && A5_JAL(0x14325F0u, 0x1147AB0u) && A5_JAL(0x1432600u, 0x10F1A20u) && A5_JAL(0x143260Cu, 0x1147A88u), 1)) { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h3 = a4::hi64(ctx->r[3]); A7_IN(588); const a1::RetVF a2_r = typed::setAttainmentObjAndDir(rdram, runtime, a2_4, a2_5, a2_6, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_vf0, a4_h2, a4_h3); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->r[3] = a4::mk128(a4_h3, Ps2GprU64(ctx, 3)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::setAttainmentObjAndDir_0x14325b0(rdram, ctx, runtime);
}
// SCRFuncSetAttainMyselfFrontPos (0x144fd28): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SCRFuncSetAttainMyselfFrontPos(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x144FD28u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x128188u, ::memcmp_0x128188) && A7_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A7_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A7_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A7_HOLDS(0x110CB28u, ::decomp_scriptvm3::getScriptCharacterClass) && A7_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A7_HOLDS(0x1147AB0u, lift_d1::DeleteTwoWayLink) && A7_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A7_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class) && A7_HOLDS(0x13CFAE8u, ::decomp_scriptvm2::getSCRCharaAIWorkPtr) && A7_HOLDS(0x14321D8u, lift_d1::setAttainmentPosAndLock) && A7_HOLDS(0x1455F80u, ::decomp_scriptvm2::getSCRDataCtrlWork) && A5_JAL(0x13CFAF0u, 0x110CB28u) && A5_JAL(0x14321FCu, 0x128188u) && A5_JAL(0x1432234u, 0x1147AB0u) && A5_JAL(0x144FD4Cu, 0x10F1A20u), 1)) { const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_29 = Ps2GprU64(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; const float a2_f20 = ctx->f[20]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf4 = ctx->vu0_vf[4]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h3 = a4::hi64(ctx->r[3]); A7_IN(611); const a1::RetVF a2_r = typed::SCRFuncSetAttainMyselfFrontPos(rdram, runtime, a2_2, a2_4, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a2_f20, a4_vf0, a4_vf4, a4_vf5, a4_vf6, a4_vf7, a4_vf8, a4_vacc, a4_vq, a4_vstat, a4_h2, a4_h3); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[4] = a4_vf4; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::SCRFuncSetAttainMyselfFrontPos_0x144fd28(rdram, ctx, runtime);
}
// SCRConditionOverLengthXZPlayerFromGp (0x1459230): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SCRConditionOverLengthXZPlayerFromGp(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x1459230u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A7_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A7_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A7_HOLDS(0x110CB28u, ::decomp_scriptvm3::getScriptCharacterClass) && A7_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A7_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A7_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class) && A7_HOLDS(0x1169EA8u, lift_d1::getGoalPointData) && A7_HOLDS(0x13CFAE8u, ::decomp_scriptvm2::getSCRCharaAIWorkPtr) && A7_HOLDS(0x1433CE0u, lift_d1::getGoalPointDataByAreaIdx) && A7_HOLDS(0x1455F80u, ::decomp_scriptvm2::getSCRDataCtrlWork) && A5_JAL(0x13CFAF0u, 0x110CB28u) && A5_JAL(0x1433D5Cu, 0x1169EA8u) && A5_JAL(0x145926Cu, 0x10F1A20u), 1)) { const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; const float a2_f20 = ctx->f[20]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A7_IN(681); const uint64_t a2_r = typed::SCRConditionOverLengthXZPlayerFromGp(rdram, runtime, a2_2, a2_4, a2_6, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a2_f20, a4_vf5, a4_vf6, a4_vf7, a4_vq, a4_vstat, a4_h2); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::SCRConditionOverLengthXZPlayerFromGp_0x1459230(rdram, ctx, runtime);
}
// SCRConditionLessLengthXZPlayerFromGp (0x14592c8): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SCRConditionLessLengthXZPlayerFromGp(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x14592C8u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A7_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A7_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A7_HOLDS(0x110CB28u, ::decomp_scriptvm3::getScriptCharacterClass) && A7_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A7_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A7_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class) && A7_HOLDS(0x1169EA8u, lift_d1::getGoalPointData) && A7_HOLDS(0x13CFAE8u, ::decomp_scriptvm2::getSCRCharaAIWorkPtr) && A7_HOLDS(0x1433CE0u, lift_d1::getGoalPointDataByAreaIdx) && A7_HOLDS(0x1455F80u, ::decomp_scriptvm2::getSCRDataCtrlWork) && A5_JAL(0x13CFAF0u, 0x110CB28u) && A5_JAL(0x1433D5Cu, 0x1169EA8u) && A5_JAL(0x1459304u, 0x10F1A20u), 1)) { const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint32_t a2_6 = Ps2GprU32(ctx, 6); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; const float a2_f20 = ctx->f[20]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A7_IN(682); const uint64_t a2_r = typed::SCRConditionLessLengthXZPlayerFromGp(rdram, runtime, a2_2, a2_4, a2_6, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a2_f20, a4_vf5, a4_vf6, a4_vf7, a4_vq, a4_vstat, a4_h2); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::SCRConditionLessLengthXZPlayerFromGp_0x14592c8(rdram, ctx, runtime);
}
// SCRFuncSoundResetPlayerAttrInfo (0x1464c88): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SCRFuncSoundResetPlayerAttrInfo(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A7_IN(699); typed::SCRFuncSoundResetPlayerAttrInfo(rdram, runtime, a2_2, a2_4, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_h2); A7_OUT(); ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31);
}
// SCREventConditionOverDistanceToPlayerWorldXZ (0x1465020): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SCREventConditionOverDistanceToPlayerWorldXZ(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x1465020u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A7_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A7_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A7_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A7_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A7_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class) && A7_HOLDS(0x1465308u, lift_d1::getSScriptWork) && A5_JAL(0x14650A0u, 0x10F1A20u), 1)) { const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint32_t a2_4 = Ps2GprU32(ctx, 4); const uint64_t a2_11 = Ps2GprU64(ctx, 11); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; const float a2_f20 = ctx->f[20]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); A7_IN(700); const uint64_t a2_r = typed::SCREventConditionOverDistanceToPlayerWorldXZ(rdram, runtime, a2_2, a2_4, a2_11, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a2_f20, a4_vf5, a4_vf6, a4_vf7, a4_vq, a4_vstat, a4_h2); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::SCREventConditionOverDistanceToPlayerWorldXZ_0x1465020(rdram, ctx, runtime);
}
// directplay (0x10e0368): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void directplay(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x10E0368u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x10C0A70u, ::decomp_characlass::getCharacterClass) && A7_HOLDS(0x10DE1A0u, lift_d1::charrootdyn_getRegularColFinderPosition) && A7_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A7_HOLDS(0x10F1FC0u, lift_d1::ForceUnparentLayoutObj) && A7_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A7_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A7_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A7_HOLDS(0x11328F8u, lift_d1::SetGeometryPointerGlobalState) && A7_HOLDS(0x1147AB0u, lift_d1::DeleteTwoWayLink) && A7_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A7_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class), 1)) { const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint64_t a2_29 = Ps2GprU64(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; const float a2_f20 = ctx->f[20]; const float a2_f21 = ctx->f[21]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf4 = ctx->vu0_vf[4]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vf8 = ctx->vu0_vf[8]; a4::vec4 a4_vf9 = ctx->vu0_vf[9]; a4::vec4 a4_vf10 = ctx->vu0_vf[10]; a4::vec4 a4_vf11 = ctx->vu0_vf[11]; a4::vec4 a4_vf12 = ctx->vu0_vf[12]; a4::vec4 a4_vf13 = ctx->vu0_vf[13]; a4::vec4 a4_vf14 = ctx->vu0_vf[14]; a4::vec4 a4_vf15 = ctx->vu0_vf[15]; a4::vec4 a4_vf16 = ctx->vu0_vf[16]; a4::vec4 a4_vf17 = ctx->vu0_vf[17]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h3 = a4::hi64(ctx->r[3]); uint64_t a4_h4 = a4::hi64(ctx->r[4]); uint64_t a4_h5 = a4::hi64(ctx->r[5]); uint64_t a4_h8 = a4::hi64(ctx->r[8]); A7_IN(711); const a1::RetVF a2_r = typed::directplay(rdram, runtime, a2_2, a2_4, a2_5, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a2_f20, a2_f21, a4_vf0, a4_vf4, a4_vf5, a4_vf6, a4_vf7, a4_vf8, a4_vf9, a4_vf10, a4_vf11, a4_vf12, a4_vf13, a4_vf14, a4_vf15, a4_vf16, a4_vf17, a4_vacc, a4_h2, a4_h3, a4_h4, a4_h5, a4_h8); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[4] = a4_vf4; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_vf[8] = a4_vf8; ctx->vu0_vf[9] = a4_vf9; ctx->vu0_vf[10] = a4_vf10; ctx->vu0_vf[11] = a4_vf11; ctx->vu0_vf[12] = a4_vf12; ctx->vu0_vf[13] = a4_vf13; ctx->vu0_vf[14] = a4_vf14; ctx->vu0_vf[15] = a4_vf15; ctx->vu0_vf[16] = a4_vf16; ctx->vu0_vf[17] = a4_vf17; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->r[3] = a4::mk128(a4_h3, Ps2GprU64(ctx, 3)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::directplay_0x10e0368(rdram, ctx, runtime);
}
// SCRFuncBuddhaMissileMain (0x13795c0): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void SCRFuncBuddhaMissileMain(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x13795C0u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x10C0A70u, ::decomp_characlass::getCharacterClass) && A7_HOLDS(0x10CC178u, ::decomp_scriptvm3::setScriptCtrlStatus) && A7_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A7_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A7_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A7_HOLDS(0x110CB28u, ::decomp_scriptvm3::getScriptCharacterClass) && A7_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A7_HOLDS(0x11329C0u, lift_d1::GetGeometryPointerObject) && A7_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A7_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class) && A7_HOLDS(0x13CFAE8u, ::decomp_scriptvm2::getSCRCharaAIWorkPtr) && A7_HOLDS(0x1455F80u, ::decomp_scriptvm2::getSCRDataCtrlWork) && A5_JAL(0x13795F4u, 0x10F1A20u) && A5_JAL(0x13796F0u, 0x10CC178u) && A5_JAL(0x13CFAF0u, 0x110CB28u), 1)) { const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h5 = a4::hi64(ctx->r[5]); A7_IN(724); const a1::RetVF a2_r = typed::SCRFuncBuddhaMissileMain(rdram, runtime, a2_2, a2_4, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a4_vf5, a4_vf6, a4_vf7, a4_vq, a4_vstat, a4_h2, a4_h5); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::SCRFuncBuddhaMissileMain_0x13795c0(rdram, ctx, runtime);
}
// ps2__SCRRequestDamageReaction (0x137d520): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void ps2__SCRRequestDamageReaction(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (PS2_EXPECT(ctx->pc == 0x137D520u, 1))
    {
        if (PS2_EXPECT(A7_GO() && A7_HOLDS(0x10C0A70u, ::decomp_characlass::getCharacterClass) && A7_HOLDS(0x10CC178u, ::decomp_scriptvm3::setScriptCtrlStatus) && A7_HOLDS(0x10F1A20u, lift_d1::GetLayoutClass) && A7_HOLDS(0x10F93F0u, ::a6ad::GetLightClass) && A7_HOLDS(0x110A838u, lift_d1::GetScriptAnimationClass) && A7_HOLDS(0x110D058u, ::decomp_scriptvm3::getScriptLayoutClass) && A7_HOLDS(0x11329C0u, lift_d1::GetGeometryPointerObject) && A7_HOLDS(0x1162E08u, lift_d1::dynamic_cast_to_camera_obj) && A7_HOLDS(0x1162F08u, lift_d1::get_camera_obj_layout_class) && A5_JAL(0x137D558u, 0x10F1A20u) && A5_JAL(0x137D57Cu, 0x10C0A70u) && A5_JAL(0x137D60Cu, 0x10CC178u) && A5_SP16(), 1)) { const uint64_t a2_2 = Ps2GprU64(ctx, 2); const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_5 = Ps2GprU64(ctx, 5); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; const float a2_f20 = ctx->f[20]; const float a2_f21 = ctx->f[21]; const float a2_f22 = ctx->f[22]; const float a2_f23 = ctx->f[23]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; float a4_vq = ctx->vu0_q; uint16_t a4_vstat = ctx->vu0_status; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h5 = a4::hi64(ctx->r[5]); A7_IN(727); const a1::RetVF a2_r = typed::ps2__SCRRequestDamageReaction(rdram, runtime, a2_2, a2_4, a2_5, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a2_f20, a2_f21, a2_f22, a2_f23, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_vq, a4_vstat, a4_h2, a4_h5); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->vu0_q = a4_vq; ctx->vu0_status = a4_vstat; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); A6_BRKS(); ctx->pc = Ps2GprU32(ctx, 31); return; } // a7
    }
    ::ps2__SCRRequestDamageReaction_0x137d520(rdram, ctx, runtime);
}
// gamecore_sub_013F3D48 (0x13f3d48): the slot of a never-lifted function; the typed function while the adapter's test holds, else the recompiled function
void gamecore_sub_013F3D48(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    { const uint64_t a2_4 = Ps2GprU64(ctx, 4); const uint64_t a2_6 = Ps2GprU64(ctx, 6); const uint64_t a2_7 = Ps2GprU64(ctx, 7); const uint64_t a2_8 = Ps2GprU64(ctx, 8); const uint64_t a2_9 = Ps2GprU64(ctx, 9); const uint32_t a2_10 = Ps2GprU32(ctx, 10); const uint32_t a2_11 = Ps2GprU32(ctx, 11); const uint32_t a2_29 = Ps2GprU32(ctx, 29); const float a2_f12 = ctx->f[12]; const float a2_f13 = ctx->f[13]; const float a2_f14 = ctx->f[14]; const float a2_f15 = ctx->f[15]; const float a2_f16 = ctx->f[16]; const float a2_f17 = ctx->f[17]; const float a2_f18 = ctx->f[18]; const float a2_f19 = ctx->f[19]; const float a2_f20 = ctx->f[20]; const float a2_f21 = ctx->f[21]; a4::vec4 a4_vf0 = ctx->vu0_vf[0]; a4::vec4 a4_vf5 = ctx->vu0_vf[5]; a4::vec4 a4_vf6 = ctx->vu0_vf[6]; a4::vec4 a4_vf7 = ctx->vu0_vf[7]; a4::vec4 a4_vacc = ctx->vu0_acc; uint64_t a4_h2 = a4::hi64(ctx->r[2]); uint64_t a4_h5 = a4::hi64(ctx->r[5]); uint64_t a3_xo[7] = {(uint64_t)a1_bits(ctx->f[12]), (uint64_t)a1_bits(ctx->f[13]), (uint64_t)a1_bits(ctx->f[21]), Ps2GprU64(ctx, 6), Ps2GprU64(ctx, 7), Ps2GprU64(ctx, 8), Ps2GprU64(ctx, 9)}; A7_IN(782); const a1::RetVF a2_r = typed::gamecore_sub_013F3D48(rdram, runtime, a2_4, a2_6, a2_7, a2_8, a2_9, a2_10, a2_11, a2_29, a2_f12, a2_f13, a2_f14, a2_f15, a2_f16, a2_f17, a2_f18, a2_f19, a2_f20, a2_f21, a4_vf0, a4_vf5, a4_vf6, a4_vf7, a4_vacc, a4_h2, a4_h5, a3_xo); A7_OUT(); Ps2SetGpr64(ctx, 2, a2_r.v0); ctx->f[0] = a2_r.f0; ctx->f[12] = a1_flt((uint32_t)a3_xo[0]); ctx->f[13] = a1_flt((uint32_t)a3_xo[1]); ctx->f[21] = a1_flt((uint32_t)a3_xo[2]); Ps2SetGpr64(ctx, 6, a3_xo[3]); Ps2SetGpr64(ctx, 7, a3_xo[4]); Ps2SetGpr64(ctx, 8, a3_xo[5]); Ps2SetGpr64(ctx, 9, a3_xo[6]); ctx->vu0_vf[5] = a4_vf5; ctx->vu0_vf[6] = a4_vf6; ctx->vu0_vf[7] = a4_vf7; ctx->vu0_acc = a4_vacc; ctx->r[2] = a4::mk128(a4_h2, Ps2GprU64(ctx, 2)); ctx->pc = Ps2GprU32(ctx, 31); return; }
}
}

namespace
{
    struct A7Ad
    {
        uint32_t addr;
        PS2Runtime::RecompiledFunction rec, ad;
    };
    const A7Ad kA7Ad[296] = {
        {0x102FE8u, &::LoaderSysPutString_0x102fe8, &a7ad::LoaderSysPutString},
        {0x1155D8u, &::sub_001155D8_0x1155d8, &a7ad::sub_001155D8},
        {0x118438u, &::sub_00118438_0x118438, &a7ad::sub_00118438},
        {0x118490u, &::sub_00118490_0x118490, &a7ad::sub_00118490},
        {0x1266F0u, &::sub_001266F0_0x1266f0, &a7ad::sub_001266F0},
        {0x1AC998u, &::_iosAssert_0x1ac998, &a7ad::_iosAssert},
        {0x1B6BF8u, &::kernel_sub_001B6BF8_0x1b6bf8, &a7ad::kernel_sub_001B6BF8},
        {0x1BBCA8u, &::SetQuaternionByAxisRotateWithNoRegularize_0x1bbca8, &a7ad::SetQuaternionByAxisRotateWithNoRegularize},
        {0x1C39E8u, &::gsRegBegin_0x1c39e8, &a7ad::gsRegBegin},
        {0x108EEC8u, &::glScalef_0x108eec8, &a7ad::glScalef},
        {0x10BA970u, &::GetAnimationClassCurrentInfoWithOutsideLimit_0x10ba970, &a7ad::GetAnimationClassCurrentInfoWithOutsideLimit},
        {0x10BAA80u, &::SetAnimationClassLastInfoDirectResource_0x10baa80, &a7ad::SetAnimationClassLastInfoDirectResource},
        {0x10EB918u, &::GetChildGroupManagerClass_0x10eb918, &a7ad::GetChildGroupManagerClass},
        {0x1129A38u, &::GetCollisionDynamicsProjectionFloatPosition_0x1129a38, &a7ad::GetCollisionDynamicsProjectionFloatPosition},
        {0x115A7E8u, &::nicosysdSendDataWrite_0x115a7e8, &a7ad::nicosysdSendDataWrite},
        {0x1169BF0u, &::getEditWorkSize_0x1169bf0, &a7ad::getEditWorkSize},
        {0x1341180u, &::DebugDispTargetStatusForce_0x1341180, &a7ad::DebugDispTargetStatusForce},
        {0x13434B0u, &::GAMEUTIL_is_player_obj_standing_on_horse_0x13434b0, &a7ad::GAMEUTIL_is_player_obj_standing_on_horse},
        {0x134E418u, &::nico_setFruitsFlag_0x134e418, &a7ad::nico_setFruitsFlag},
        {0x134E4D8u, &::nico_checkTreeAllFruitsAlreadyTaken_0x134e4d8, &a7ad::nico_checkTreeAllFruitsAlreadyTaken},
        {0x1353410u, &::gStatOmakeSave_0x1353410, &a7ad::gStatOmakeSave},
        {0x1353BF8u, &::gStatLoadAdvertiseHorseChara_0x1353bf8, &a7ad::gStatLoadAdvertiseHorseChara},
        {0x1353C80u, &::gStatUnloadAdvertiseHorseChara_0x1353c80, &a7ad::gStatUnloadAdvertiseHorseChara},
        {0x1367E40u, &::time_attack_set_best_time_0x1367e40, &a7ad::time_attack_set_best_time},
        {0x137C728u, &::SCRCharaTurn_0x137c728, &a7ad::SCRCharaTurn},
        {0x137C7C0u, &::SCRPlayableCharaTurnDirectInput_0x137c7c0, &a7ad::SCRPlayableCharaTurnDirectInput},
        {0x137C7F8u, &::SCRCharaAccel_0x137c7f8, &a7ad::SCRCharaAccel},
        {0x137C8B8u, &::SCRCharaStand_0x137c8b8, &a7ad::SCRCharaStand},
        {0x137C950u, &::SCRGetDir_0x137c950, &a7ad::SCRGetDir},
        {0x138C1C8u, &::gamecore_sub_0138C1C8_0x138c1c8, &a7ad::gamecore_sub_0138C1C8},
        {0x138C1F0u, &::gamecore_sub_0138C1F0_0x138c1f0, &a7ad::gamecore_sub_0138C1F0},
        {0x138CB48u, &::gamecore_sub_0138CB48_0x138cb48, &a7ad::gamecore_sub_0138CB48},
        {0x13B51B0u, &::player_IsHorseHang_0x13b51b0, &a7ad::player_IsHorseHang},
        {0x13C8748u, &::gamecore_sub_013C8748_0x13c8748, &a7ad::gamecore_sub_013C8748},
        {0x13ECA60u, &::GexCutTail_0x13eca60, &a7ad::GexCutTail},
        {0x1434440u, &::gamecore_sub_01434440_0x1434440, &a7ad::gamecore_sub_01434440},
        {0x1445BB0u, &::calcAttainPosForDirExec_0x1445bb0, &a7ad::calcAttainPosForDirExec},
        {0x1457868u, &::SCRConditionMyselfKeepHit_0x1457868, &a7ad::SCRConditionMyselfKeepHit},
        {0x145D668u, &::getAimIKWork_0x145d668, &a7ad::getAimIKWork},
        {0x107B8D0u, &::DEBUG_get_cur_using_anb_file_name_0x107b8d0, &a7ad::DEBUG_get_cur_using_anb_file_name},
        {0x107D1B8u, &::GAMEUTIL_get_limit_clip_yaw_rel_0x107d1b8, &a7ad::GAMEUTIL_get_limit_clip_yaw_rel},
        {0x10FC250u, &::GetLwsOrientInitMotionPtr_0x10fc250, &a7ad::GetLwsOrientInitMotionPtr},
        {0x1112530u, &::SpriteMenuGetPartsDefValueByHashStr_0x1112530, &a7ad::SpriteMenuGetPartsDefValueByHashStr},
        {0x1112A78u, &::SpriteMenuSetSpriteMenuSoundSwitchByHashStr_0x1112a78, &a7ad::SpriteMenuSetSpriteMenuSoundSwitchByHashStr},
        {0x114DDC0u, &::manager_sub_0114DDC0_0x114ddc0, &a7ad::manager_sub_0114DDC0},
        {0x115A018u, &::dsysWrite_0x115a018, &a7ad::dsysWrite},
        {0x11648D0u, &::manager_sub_011648D0_0x11648d0, &a7ad::manager_sub_011648D0},
        {0x1343290u, &::GAMEUTIL_is_swimming_now_0x1343290, &a7ad::GAMEUTIL_is_swimming_now},
        {0x1347068u, &::set_max_min_yaw_parameter_nico_yaw_pitch_cntrl_0x1347068, &a7ad::set_max_min_yaw_parameter_nico_yaw_pitch_cntrl},
        {0x1347110u, &::set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl_0x1347110, &a7ad::set_max_min_yaw_parameter_extend_nico_yaw_pitch_cntrl},
        {0x13477C0u, &::get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl_0x13477c0, &a7ad::get_max_min_clip_base_pitch_nico_yaw_pitch_cntrl},
        {0x134D8D0u, &::endingflowSetTimePlayerHpMax_0x134d8d0, &a7ad::endingflowSetTimePlayerHpMax},
        {0x136F0C0u, &::SCRConditionBirdPassingEachOther_0x136f0c0, &a7ad::SCRConditionBirdPassingEachOther},
        {0x136F0F8u, &::SCRConditionBirdBeginningApproaching_0x136f0f8, &a7ad::SCRConditionBirdBeginningApproaching},
        {0x1378B68u, &::SCRGetBossPartsDamageNum_0x1378b68, &a7ad::SCRGetBossPartsDamageNum},
        {0x1378D90u, &::SCRGetBossWeakPointAngleFromIndex_0x1378d90, &a7ad::SCRGetBossWeakPointAngleFromIndex},
        {0x1378DD8u, &::getBossPartsCurDamage_0x1378dd8, &a7ad::getBossPartsCurDamage},
        {0x13790F8u, &::SCRGetBossPartsDamageFromWeak_0x13790f8, &a7ad::SCRGetBossPartsDamageFromWeak},
        {0x1379188u, &::SCRGetBackStageBossPartsDamageFromWeak_0x1379188, &a7ad::SCRGetBackStageBossPartsDamageFromWeak},
        {0x1379738u, &::SCRFuncBuddhaMissileInit2_0x1379738, &a7ad::SCRFuncBuddhaMissileInit2},
        {0x137E928u, &::NICO_is_hit_except_underwater_0x137e928, &a7ad::NICO_is_hit_except_underwater},
        {0x137E978u, &::NICO_is_hit_except_underwater_or_boss_0x137e978, &a7ad::NICO_is_hit_except_underwater_or_boss},
        {0x138F730u, &::gamecore_sub_0138F730_0x138f730, &a7ad::gamecore_sub_0138F730},
        {0x1390218u, &::gamecore_sub_01390218_0x1390218, &a7ad::gamecore_sub_01390218},
        {0x1390380u, &::gamecore_sub_01390380_0x1390380, &a7ad::gamecore_sub_01390380},
        {0x1396300u, &::SCRFuncHorseAdvertisFlag_0x1396300, &a7ad::SCRFuncHorseAdvertisFlag},
        {0x1396398u, &::SCRFuncHorseEscapeCounterInit_0x1396398, &a7ad::SCRFuncHorseEscapeCounterInit},
        {0x13963C0u, &::SCRFuncHorseEscapeCounterMain_0x13963c0, &a7ad::SCRFuncHorseEscapeCounterMain},
        {0x1396400u, &::SCRConditionHorseEscapeCounterChack_0x1396400, &a7ad::SCRConditionHorseEscapeCounterChack},
        {0x1396920u, &::setHorseForceScriptKey_0x1396920, &a7ad::setHorseForceScriptKey},
        {0x139CD38u, &::SCRConditionFallRockChack_0x139cd38, &a7ad::SCRConditionFallRockChack},
        {0x139CD70u, &::SCRFuncKirinFallRockTimerSetFlagOn_0x139cd70, &a7ad::SCRFuncKirinFallRockTimerSetFlagOn},
        {0x13A5AC8u, &::SCRConditionMinoCTargetWallChangeChack_0x13a5ac8, &a7ad::SCRConditionMinoCTargetWallChangeChack},
        {0x13A5AE8u, &::SCRFuncMinoCTargetWallReset_0x13a5ae8, &a7ad::SCRFuncMinoCTargetWallReset},
        {0x13A5B08u, &::SCRFuncMinoCAtkCountInit_0x13a5b08, &a7ad::SCRFuncMinoCAtkCountInit},
        {0x13A5B28u, &::SCRFuncMinoCAddAtkCount_0x13a5b28, &a7ad::SCRFuncMinoCAddAtkCount},
        {0x13A5B50u, &::SCRConditionMinoCAtkCountChack_0x13a5b50, &a7ad::SCRConditionMinoCAtkCountChack},
        {0x13A5BE0u, &::SCRConditionMinoCWallCaseFlagChack_0x13a5be0, &a7ad::SCRConditionMinoCWallCaseFlagChack},
        {0x13A5C00u, &::SCRFuncMinoCSetPlayerInCorridorFlag_0x13a5c00, &a7ad::SCRFuncMinoCSetPlayerInCorridorFlag},
        {0x13A5C28u, &::SCRFuncMinoCResetPlayerInCorridorFlag_0x13a5c28, &a7ad::SCRFuncMinoCResetPlayerInCorridorFlag},
        {0x13A5C48u, &::SCRFuncMinoCPlayerInCorridorFlagChack_0x13a5c48, &a7ad::SCRFuncMinoCPlayerInCorridorFlagChack},
        {0x13A8538u, &::SCRFuncNargaSetPlayerDamage_0x13a8538, &a7ad::SCRFuncNargaSetPlayerDamage},
        {0x13A8668u, &::SCRConditionNargaWallCheck_0x13a8668, &a7ad::SCRConditionNargaWallCheck},
        {0x13A8698u, &::SCRConditionNargaPlayerDamage_0x13a8698, &a7ad::SCRConditionNargaPlayerDamage},
        {0x13A8788u, &::SCRConditionNargaWallNear_0x13a8788, &a7ad::SCRConditionNargaWallNear},
        {0x13AA410u, &::get_merge_yaw_nico_sight_on_0x13aa410, &a7ad::get_merge_yaw_nico_sight_on},
        {0x13B4E20u, &::nico_playerIsSwimmingNow_0x13b4e20, &a7ad::nico_playerIsSwimmingNow},
        {0x13B5078u, &::getCurWeapon_0x13b5078, &a7ad::getCurWeapon},
        {0x13B5098u, &::getPlayerMVHIST_0x13b5098, &a7ad::getPlayerMVHIST},
        {0x13B5158u, &::IsHorseCalled_withFlgOff_0x13b5158, &a7ad::IsHorseCalled_withFlgOff},
        {0x13B5190u, &::IsHorseAutoControlled_0x13b5190, &a7ad::IsHorseAutoControlled},
        {0x13B5340u, &::player_getWeaponType_0x13b5340, &a7ad::player_getWeaponType},
        {0x13B5370u, &::getPlayerColCont_0x13b5370, &a7ad::getPlayerColCont},
        {0x13B5678u, &::player_SetGripDamage_0x13b5678, &a7ad::player_SetGripDamage},
        {0x13B5A88u, &::player_GetBoundDamageLevel_0x13b5a88, &a7ad::player_GetBoundDamageLevel},
        {0x13B5BE0u, &::isWeaponTargetMarker_0x13b5be0, &a7ad::isWeaponTargetMarker},
        {0x13B6538u, &::torchAttached_0x13b6538, &a7ad::torchAttached},
        {0x13B6580u, &::sendArrowPos_0x13b6580, &a7ad::sendArrowPos},
        {0x13B65B0u, &::sendArrowInfo_0x13b65b0, &a7ad::sendArrowInfo},
        {0x13B6A60u, &::nico_playeGripholdOn_0x13b6a60, &a7ad::nico_playeGripholdOn},
        {0x13B6A88u, &::nico_playeGripholdOff_0x13b6a88, &a7ad::nico_playeGripholdOff},
        {0x13B73B8u, &::gamecore_sub_013B73B8_0x13b73b8, &a7ad::gamecore_sub_013B73B8},
        {0x13B7678u, &::gamecore_sub_013B7678_0x13b7678, &a7ad::gamecore_sub_013B7678},
        {0x13B76A0u, &::gamecore_sub_013B76A0_0x13b76a0, &a7ad::gamecore_sub_013B76A0},
        {0x13CE680u, &::SCRFuncPoseidonResetRevolutionDirection_0x13ce680, &a7ad::SCRFuncPoseidonResetRevolutionDirection},
        {0x13CE6A0u, &::SCRConditionPoseidonGetRevolutionRayChack_0x13ce6a0, &a7ad::SCRConditionPoseidonGetRevolutionRayChack},
        {0x13CE6C0u, &::SCRFuncPoseidonMissAttackInit_0x13ce6c0, &a7ad::SCRFuncPoseidonMissAttackInit},
        {0x13CE6E8u, &::SCRFuncPoseidonMissAttackAdd_0x13ce6e8, &a7ad::SCRFuncPoseidonMissAttackAdd},
        {0x13CE710u, &::SCRConditionPoseidonMissAttackCheck_0x13ce710, &a7ad::SCRConditionPoseidonMissAttackCheck},
        {0x13CE738u, &::SCRFuncPoseidonSetPlayerTerrLog_0x13ce738, &a7ad::SCRFuncPoseidonSetPlayerTerrLog},
        {0x13CE770u, &::SCRFuncPoseidonResetPlayerTerrLog_0x13ce770, &a7ad::SCRFuncPoseidonResetPlayerTerrLog},
        {0x13CE790u, &::SCRConditionPoseidonGetPlayerTerrLog_0x13ce790, &a7ad::SCRConditionPoseidonGetPlayerTerrLog},
        {0x13CE7F0u, &::SCRFuncPoseidonAngryCountAdd_0x13ce7f0, &a7ad::SCRFuncPoseidonAngryCountAdd},
        {0x13CE818u, &::SCRFuncPoseidonAngryCountInit_0x13ce818, &a7ad::SCRFuncPoseidonAngryCountInit},
        {0x13CE838u, &::SCRConditionPoseidonAngryCountChack_0x13ce838, &a7ad::SCRConditionPoseidonAngryCountChack},
        {0x13CE868u, &::SCRConditionPoseidonDamageCoreTime_0x13ce868, &a7ad::SCRConditionPoseidonDamageCoreTime},
        {0x13CE8A0u, &::SCRConditionPoseidonDamageFlagSet_0x13ce8a0, &a7ad::SCRConditionPoseidonDamageFlagSet},
        {0x13CE8C8u, &::SCRConditionPoseidonDamageFlagReset_0x13ce8c8, &a7ad::SCRConditionPoseidonDamageFlagReset},
        {0x13CE8F0u, &::SCRConditionPoseidonDamageCoreTimeMain_0x13ce8f0, &a7ad::SCRConditionPoseidonDamageCoreTimeMain},
        {0x13CEA30u, &::SCRFuncPoseidonAngryMain_0x13cea30, &a7ad::SCRFuncPoseidonAngryMain},
        {0x13D15B0u, &::gamecore_sub_013D15B0_0x13d15b0, &a7ad::gamecore_sub_013D15B0},
        {0x13F5D98u, &::SCRFuncSnakeCUpGroundInit_0x13f5d98, &a7ad::SCRFuncSnakeCUpGroundInit},
        {0x13FF580u, &::gamecore_sub_013FF580_0x13ff580, &a7ad::gamecore_sub_013FF580},
        {0x13FF9A8u, &::gamecore_sub_013FF9A8_0x13ff9a8, &a7ad::gamecore_sub_013FF9A8},
        {0x1402458u, &::gamecore_sub_01402458_0x1402458, &a7ad::gamecore_sub_01402458},
        {0x1402560u, &::gamecore_sub_01402560_0x1402560, &a7ad::gamecore_sub_01402560},
        {0x1402640u, &::gamecore_sub_01402640_0x1402640, &a7ad::gamecore_sub_01402640},
        {0x1402730u, &::gamecore_sub_01402730_0x1402730, &a7ad::gamecore_sub_01402730},
        {0x14028B8u, &::CheckSelectDisp_0x14028b8, &a7ad::CheckSelectDisp},
        {0x1402B08u, &::gamecore_sub_01402B08_0x1402b08, &a7ad::gamecore_sub_01402B08},
        {0x1402C10u, &::gamecore_sub_01402C10_0x1402c10, &a7ad::gamecore_sub_01402C10},
        {0x1402CF0u, &::gamecore_sub_01402CF0_0x1402cf0, &a7ad::gamecore_sub_01402CF0},
        {0x1402DE0u, &::gamecore_sub_01402DE0_0x1402de0, &a7ad::gamecore_sub_01402DE0},
        {0x1404AE8u, &::SCRFuncKameFallPatienceCunterMain_0x1404ae8, &a7ad::SCRFuncKameFallPatienceCunterMain},
        {0x1404D30u, &::SCRConditionKameCrackAnimChack_0x1404d30, &a7ad::SCRConditionKameCrackAnimChack},
        {0x1405038u, &::SCRConditionKameWallCaseFlagChack_0x1405038, &a7ad::SCRConditionKameWallCaseFlagChack},
        {0x1405058u, &::SCRConditionKameMoveTimeChack_0x1405058, &a7ad::SCRConditionKameMoveTimeChack},
        {0x1405090u, &::SCRFuncKameMoveTimeSet_0x1405090, &a7ad::SCRFuncKameMoveTimeSet},
        {0x14050E8u, &::SCRFuncKameMoveTimeMain_0x14050e8, &a7ad::SCRFuncKameMoveTimeMain},
        {0x1406760u, &::SCRFuncUnagiSetPlayerGazePos_0x1406760, &a7ad::SCRFuncUnagiSetPlayerGazePos},
        {0x1406A70u, &::SCRFuncUnageIncTblIdx_0x1406a70, &a7ad::SCRFuncUnageIncTblIdx},
        {0x1406AA0u, &::SCRFuncUnageInitBossNotParentTime_0x1406aa0, &a7ad::SCRFuncUnageInitBossNotParentTime},
        {0x1406B38u, &::SCRConditionUnageBossNotParentTime_0x1406b38, &a7ad::SCRConditionUnageBossNotParentTime},
        {0x140C880u, &::SCRFuncYamoriBDamageCheckInit_0x140c880, &a7ad::SCRFuncYamoriBDamageCheckInit},
        {0x140CA40u, &::SCRConditionYamoriBDamageCheckFrontR_0x140ca40, &a7ad::SCRConditionYamoriBDamageCheckFrontR},
        {0x140CA78u, &::SCRConditionYamoriBDamageCheckBackR_0x140ca78, &a7ad::SCRConditionYamoriBDamageCheckBackR},
        {0x140CAB0u, &::SCRConditionYamoriBDamageCheckFrontL_0x140cab0, &a7ad::SCRConditionYamoriBDamageCheckFrontL},
        {0x140CAE8u, &::SCRConditionYamoriBDamageCheckBackL_0x140cae8, &a7ad::SCRConditionYamoriBDamageCheckBackL},
        {0x140CD28u, &::SCRFuncYamoriBSetCalcPosOffset_0x140cd28, &a7ad::SCRFuncYamoriBSetCalcPosOffset},
        {0x140D0B0u, &::SCRFuncYamoriBSetBreathVolume_0x140d0b0, &a7ad::SCRFuncYamoriBSetBreathVolume},
        {0x140D150u, &::SCRFuncYamoriBSetRandomRadius_0x140d150, &a7ad::SCRFuncYamoriBSetRandomRadius},
        {0x140D198u, &::SCRFuncYamoriBSetRandomRadius2_0x140d198, &a7ad::SCRFuncYamoriBSetRandomRadius2},
        {0x140D1E0u, &::SCRFuncYamoriBUnsetRandom_0x140d1e0, &a7ad::SCRFuncYamoriBUnsetRandom},
        {0x140D208u, &::SCRFuncYamoriBSetAttackPosAndGazePosInit_0x140d208, &a7ad::SCRFuncYamoriBSetAttackPosAndGazePosInit},
        {0x140D4B8u, &::SCRFuncYamoriBSetBellyDamageParam_0x140d4b8, &a7ad::SCRFuncYamoriBSetBellyDamageParam},
        {0x140D4E0u, &::SCRFuncYamoriBSetBellyDamageInitWork_0x140d4e0, &a7ad::SCRFuncYamoriBSetBellyDamageInitWork},
        {0x140D510u, &::SCRConditionYamoriBLessBellyDamageProgress_0x140d510, &a7ad::SCRConditionYamoriBLessBellyDamageProgress},
        {0x140D548u, &::SCRConditionYamoriBBellyDamageCheck_0x140d548, &a7ad::SCRConditionYamoriBBellyDamageCheck},
        {0x140D6F0u, &::SCRFuncYamoriBAimInit_0x140d6f0, &a7ad::SCRFuncYamoriBAimInit},
        {0x140E468u, &::demoManChkLoadFinish_0x140e468, &a7ad::demoManChkLoadFinish},
        {0x140E4E8u, &::IsForwardTime__DemoMan_0x140e4e8, &a7ad::IsForwardTime__DemoMan},
        {0x140E540u, &::ForwardTime__DemoMan_0x140e540, &a7ad::ForwardTime__DemoMan},
        {0x141A698u, &::CAM_get_motion_kind_follow_rot_axis_attr_target_0x141a698, &a7ad::CAM_get_motion_kind_follow_rot_axis_attr_target},
        {0x1425728u, &::is_lws_fixed_point_mode_0x1425728, &a7ad::is_lws_fixed_point_mode},
        {0x1425758u, &::is_lws_movie_mode_game_camera_0x1425758, &a7ad::is_lws_movie_mode_game_camera},
        {0x1435EA0u, &::gamecore_sub_01435EA0_0x1435ea0, &a7ad::gamecore_sub_01435EA0},
        {0x1435F00u, &::gamecore_sub_01435F00_0x1435f00, &a7ad::gamecore_sub_01435F00},
        {0x1459638u, &::SCRConditionSegmentLoad_0x1459638, &a7ad::SCRConditionSegmentLoad},
        {0x1464E08u, &::SCRFuncSoundPlay_0x1464e08, &a7ad::SCRFuncSoundPlay},
        {0x107CA20u, &::DEBUG_get_parent_layout_name_0x107ca20, &a7ad::DEBUG_get_parent_layout_name},
        {0x10C1A20u, &::GetCharacterClassCurAnimationTotalFrame_0x10c1a20, &a7ad::GetCharacterClassCurAnimationTotalFrame},
        {0x10CC408u, &::CharaCtrlSetScriptCtrlStatusCallBack_0x10cc408, &a7ad::CharaCtrlSetScriptCtrlStatusCallBack},
        {0x10D32F0u, &::checkShift_0x10d32f0, &a7ad::checkShift},
        {0x10DF590u, &::manager_sub_010DF590_0x10df590, &a7ad::manager_sub_010DF590},
        {0x1102AC8u, &::SetScriptObjFinishCallBackFunc_0x1102ac8, &a7ad::SetScriptObjFinishCallBackFunc},
        {0x1123380u, &::manager_sub_01123380_0x1123380, &a7ad::manager_sub_01123380},
        {0x1123520u, &::CollisionPlaneJudgeCallbackParticle_0x1123520, &a7ad::CollisionPlaneJudgeCallbackParticle},
        {0x1128300u, &::MakeGeometryPointerCollisionInfo_0x1128300, &a7ad::MakeGeometryPointerCollisionInfo},
        {0x1128828u, &::CollisionObjectJudgeCallbackExceptDescendOneObj_0x1128828, &a7ad::CollisionObjectJudgeCallbackExceptDescendOneObj},
        {0x1129410u, &::GetCollisionDBNextSurfLinkComp_0x1129410, &a7ad::GetCollisionDBNextSurfLinkComp},
        {0x1129488u, &::GetCollisionDBNextSurfLink_0x1129488, &a7ad::GetCollisionDBNextSurfLink},
        {0x1129550u, &::MakeCollisionPointCollisionInfo_0x1129550, &a7ad::MakeCollisionPointCollisionInfo},
        {0x1160F18u, &::pop_camera_context_0x1160f18, &a7ad::pop_camera_context},
        {0x1163538u, &::doit_camera_region_0x1163538, &a7ad::doit_camera_region},
        {0x1169648u, &::getBootParent_0x1169648, &a7ad::getBootParent},
        {0x1341570u, &::DebugIsPlayer_0x1341570, &a7ad::DebugIsPlayer},
        {0x1376128u, &::getSkeletonGlobalGeo_0x1376128, &a7ad::getSkeletonGlobalGeo},
        {0x137B748u, &::SCRFuncCerberusSetPlayerParentObj_0x137b748, &a7ad::SCRFuncCerberusSetPlayerParentObj},
        {0x137DF08u, &::setGameFlagForGameObj_0x137df08, &a7ad::setGameFlagForGameObj},
        {0x137E020u, &::chkGameFlagForGameObj_0x137e020, &a7ad::chkGameFlagForGameObj},
        {0x137E4D0u, &::SCRSetMyOwnGameFlag_0x137e4d0, &a7ad::SCRSetMyOwnGameFlag},
        {0x137E558u, &::SCRResetMyOwnGameFlag_0x137e558, &a7ad::SCRResetMyOwnGameFlag},
        {0x13961D8u, &::SCRConditionHorseCalled_0x13961d8, &a7ad::SCRConditionHorseCalled},
        {0x139A808u, &::IsDamaged_0x139a808, &a7ad::IsDamaged},
        {0x139AC68u, &::IsColStatus_0x139ac68, &a7ad::IsColStatus},
        {0x139ACE8u, &::IsColStatusCUP_0x139ace8, &a7ad::IsColStatusCUP},
        {0x139CBD0u, &::SCRFuncKirinCameraNeckDownIdReset_0x139cbd0, &a7ad::SCRFuncKirinCameraNeckDownIdReset},
        {0x13AD738u, &::gamecore_sub_013AD738_0x13ad738, &a7ad::gamecore_sub_013AD738},
        {0x13B5208u, &::player_IsSwiming_0x13b5208, &a7ad::player_IsSwiming},
        {0x13B5220u, &::getPlayerPosAfterXSeconds_0x13b5220, &a7ad::getPlayerPosAfterXSeconds},
        {0x13B6040u, &::SCRPlayerRotateStop_0x13b6040, &a7ad::SCRPlayerRotateStop},
        {0x13D5FC0u, &::gamecore_sub_013D5FC0_0x13d5fc0, &a7ad::gamecore_sub_013D5FC0},
        {0x13D84F0u, &::gamecore_sub_013D84F0_0x13d84f0, &a7ad::gamecore_sub_013D84F0},
        {0x13D9138u, &::gamecore_sub_013D9138_0x13d9138, &a7ad::gamecore_sub_013D9138},
        {0x13DA430u, &::gamecore_sub_013DA430_0x13da430, &a7ad::gamecore_sub_013DA430},
        {0x13E7BD8u, &::Kite_InitKiteAdvertisePathWork_0x13e7bd8, &a7ad::Kite_InitKiteAdvertisePathWork},
        {0x13E8588u, &::gamecore_sub_013E8588_0x13e8588, &a7ad::gamecore_sub_013E8588},
        {0x13E86F0u, &::gamecore_sub_013E86F0_0x13e86f0, &a7ad::gamecore_sub_013E86F0},
        {0x1406AC0u, &::SCRFuncUnageMainBossNotParentTime_0x1406ac0, &a7ad::SCRFuncUnageMainBossNotParentTime},
        {0x140D0D8u, &::SCRFuncYamoriBGounrdAttackMain_0x140d0d8, &a7ad::SCRFuncYamoriBGounrdAttackMain},
        {0x140D640u, &::SCRFuncYamoriBSetAttainPosForGroundAttack_0x140d640, &a7ad::SCRFuncYamoriBSetAttainPosForGroundAttack},
        {0x141A760u, &::CAM_set_target_display_flag_0x141a760, &a7ad::CAM_set_target_display_flag},
        {0x14325B0u, &::setAttainmentObjAndDir_0x14325b0, &a7ad::setAttainmentObjAndDir},
        {0x1432670u, &::setAttainmentObjAndOffset_0x1432670, &a7ad::setAttainmentObjAndOffset},
        {0x144D1E8u, &::SCRConditionLessAngryValue_0x144d1e8, &a7ad::SCRConditionLessAngryValue},
        {0x144FB40u, &::SCRFuncSetAttainLostPlayerPos_0x144fb40, &a7ad::SCRFuncSetAttainLostPlayerPos},
        {0x144FB88u, &::SCRFuncSetAttainLostPlayerPosGlobalY_0x144fb88, &a7ad::SCRFuncSetAttainLostPlayerPosGlobalY},
        {0x144FBC8u, &::SCRFuncSetAttainMyselfPosAndGlobalY_0x144fbc8, &a7ad::SCRFuncSetAttainMyselfPosAndGlobalY},
        {0x144FC28u, &::SCRFuncSetAttainPlayerPosAndGlobalY_0x144fc28, &a7ad::SCRFuncSetAttainPlayerPosAndGlobalY},
        {0x144FD28u, &::SCRFuncSetAttainMyselfFrontPos_0x144fd28, &a7ad::SCRFuncSetAttainMyselfFrontPos},
        {0x14506E8u, &::SCRFuncResetVolumeTime0_0x14506e8, &a7ad::SCRFuncResetVolumeTime0},
        {0x1450BD0u, &::SCRFuncSetGpCalcDist_0x1450bd0, &a7ad::SCRFuncSetGpCalcDist},
        {0x1452248u, &::SCRFuncSetOrientCheckWork_0x1452248, &a7ad::SCRFuncSetOrientCheckWork},
        {0x1452358u, &::SCRFuncForceSetPerceptionWork_0x1452358, &a7ad::SCRFuncForceSetPerceptionWork},
        {0x1452388u, &::SCRFuncForceRenewLastPos_0x1452388, &a7ad::SCRFuncForceRenewLastPos},
        {0x14523B8u, &::SCRFuncResetWormCtrlParam_0x14523b8, &a7ad::SCRFuncResetWormCtrlParam},
        {0x1452400u, &::SCRFuncSetRotColCheckWormCtrlParam_0x1452400, &a7ad::SCRFuncSetRotColCheckWormCtrlParam},
        {0x1452448u, &::SCRFuncSetMiddleTargetWormCtrlParam_0x1452448, &a7ad::SCRFuncSetMiddleTargetWormCtrlParam},
        {0x1452490u, &::SCRFuncSetAcceleParamWormCtrlParam_0x1452490, &a7ad::SCRFuncSetAcceleParamWormCtrlParam},
        {0x14525C0u, &::SCRFuncSetSearchRadius_0x14525c0, &a7ad::SCRFuncSetSearchRadius},
        {0x14525F0u, &::SCRFuncResetSearchRadius_0x14525f0, &a7ad::SCRFuncResetSearchRadius},
        {0x14526F0u, &::SCRFuncSetObstacleWormCtrl_0x14526f0, &a7ad::SCRFuncSetObstacleWormCtrl},
        {0x1452DB8u, &::SCRFuncSetPerceptionParam_0x1452db8, &a7ad::SCRFuncSetPerceptionParam},
        {0x1452E88u, &::SCRFuncSetGripDamage_0x1452e88, &a7ad::SCRFuncSetGripDamage},
        {0x1452EC0u, &::SCRFuncSetPassageRangeData_0x1452ec0, &a7ad::SCRFuncSetPassageRangeData},
        {0x1453138u, &::SCRFuncSetCreateTempAttain_0x1453138, &a7ad::SCRFuncSetCreateTempAttain},
        {0x14563F0u, &::SCRConditionDamagedType_0x14563f0, &a7ad::SCRConditionDamagedType},
        {0x1456440u, &::SCRConditionDamagedWeaponType_0x1456440, &a7ad::SCRConditionDamagedWeaponType},
        {0x1456D48u, &::SCRConditionPlayerParentRangeColAttrAndEquipmentCheck_0x1456d48, &a7ad::SCRConditionPlayerParentRangeColAttrAndEquipmentCheck},
        {0x14577A0u, &::SCRConditionMyselfOverGlobalY_0x14577a0, &a7ad::SCRConditionMyselfOverGlobalY},
        {0x14577E0u, &::SCRConditionMyselfLessGlobalY_0x14577e0, &a7ad::SCRConditionMyselfLessGlobalY},
        {0x1457820u, &::SCRConditionPlayerLessGlobalY_0x1457820, &a7ad::SCRConditionPlayerLessGlobalY},
        {0x14578F8u, &::SCRConditionPPFinish_0x14578f8, &a7ad::SCRConditionPPFinish},
        {0x1457920u, &::SCRConditionPPPassageNum_0x1457920, &a7ad::SCRConditionPPPassageNum},
        {0x1457AE8u, &::SCRConditionPathPassageNum_0x1457ae8, &a7ad::SCRConditionPathPassageNum},
        {0x1457B20u, &::SCRConditionPathPassageNumOver_0x1457b20, &a7ad::SCRConditionPathPassageNumOver},
        {0x14580A0u, &::SCRConditionVolumeTime0_0x14580a0, &a7ad::SCRConditionVolumeTime0},
        {0x1458D40u, &::SCRConditionOverMyselfPartsLife_0x1458d40, &a7ad::SCRConditionOverMyselfPartsLife},
        {0x1458DD0u, &::SCRConditionOverMyselfWeakLife_0x1458dd0, &a7ad::SCRConditionOverMyselfWeakLife},
        {0x1458E60u, &::SCRConditionMyselfPartsDamaged_0x1458e60, &a7ad::SCRConditionMyselfPartsDamaged},
        {0x1458EC0u, &::SCRConditionExecGazeToPlayer_0x1458ec0, &a7ad::SCRConditionExecGazeToPlayer},
        {0x1458F98u, &::SCRConditionLessPlayerLife_0x1458f98, &a7ad::SCRConditionLessPlayerLife},
        {0x14590E0u, &::SCRConditionOverRandomVal_0x14590e0, &a7ad::SCRConditionOverRandomVal},
        {0x1459118u, &::SCRConditionLessRandomVal_0x1459118, &a7ad::SCRConditionLessRandomVal},
        {0x1459230u, &::SCRConditionOverLengthXZPlayerFromGp_0x1459230, &a7ad::SCRConditionOverLengthXZPlayerFromGp},
        {0x14592C8u, &::SCRConditionLessLengthXZPlayerFromGp_0x14592c8, &a7ad::SCRConditionLessLengthXZPlayerFromGp},
        {0x1459670u, &::SCRConditionEyeModeLapsedTime_0x1459670, &a7ad::SCRConditionEyeModeLapsedTime},
        {0x1459858u, &::SCRConditionOldModeStatusByMySelf_0x1459858, &a7ad::SCRConditionOldModeStatusByMySelf},
        {0x14598E0u, &::SCRConditionSpecifiedModeByMySelf_0x14598e0, &a7ad::SCRConditionSpecifiedModeByMySelf},
        {0x1459C38u, &::SCRConditionCheckBuryingWormCtrl_0x1459c38, &a7ad::SCRConditionCheckBuryingWormCtrl},
        {0x145BBE8u, &::SCRConditionHintOverPlayCount_0x145bbe8, &a7ad::SCRConditionHintOverPlayCount},
        {0x1464C88u, &::SCRFuncSoundResetPlayerAttrInfo_0x1464c88, &a7ad::SCRFuncSoundResetPlayerAttrInfo},
        {0x1465020u, &::SCREventConditionOverDistanceToPlayerWorldXZ_0x1465020, &a7ad::SCREventConditionOverDistanceToPlayerWorldXZ},
        {0x10C2010u, &::DebugGetParentCharColAttr_0x10c2010, &a7ad::DebugGetParentCharColAttr},
        {0x10CCB38u, &::SendCharaNodeParentSetMsg_0x10ccb38, &a7ad::SendCharaNodeParentSetMsg},
        {0x10DFB00u, &::charrootdyn_setChainFindStatus_0x10dfb00, &a7ad::charrootdyn_setChainFindStatus},
        {0x10E0368u, &::directplay_0x10e0368, &a7ad::directplay},
        {0x13417B8u, &::gamecore_sub_013417B8_0x13417b8, &a7ad::gamecore_sub_013417B8},
        {0x1341CA8u, &::gamecore_sub_01341CA8_0x1341ca8, &a7ad::gamecore_sub_01341CA8},
        {0x134C0F8u, &::nico_UnparentObject_0x134c0f8, &a7ad::nico_UnparentObject},
        {0x1375160u, &::gamecore_sub_01375160_0x1375160, &a7ad::gamecore_sub_01375160},
        {0x13795C0u, &::SCRFuncBuddhaMissileMain_0x13795c0, &a7ad::SCRFuncBuddhaMissileMain},
        {0x1379770u, &::SCRFuncBuddhaMissileMain2_0x1379770, &a7ad::SCRFuncBuddhaMissileMain2},
        {0x137D520u, &::ps2__SCRRequestDamageReaction_0x137d520, &a7ad::ps2__SCRRequestDamageReaction},
        {0x13A47F0u, &::gamecore_sub_013A47F0_0x13a47f0, &a7ad::gamecore_sub_013A47F0},
        {0x13A48B8u, &::gamecore_sub_013A48B8_0x13a48b8, &a7ad::gamecore_sub_013A48B8},
        {0x13A4EA0u, &::gamecore_sub_013A4EA0_0x13a4ea0, &a7ad::gamecore_sub_013A4EA0},
        {0x13A6FE0u, &::gamecore_sub_013A6FE0_0x13a6fe0, &a7ad::gamecore_sub_013A6FE0},
        {0x13A84B0u, &::SCRFuncNargaFloatMain_0x13a84b0, &a7ad::SCRFuncNargaFloatMain},
        {0x13CE4D8u, &::gamecore_sub_013CE4D8_0x13ce4d8, &a7ad::gamecore_sub_013CE4D8},
        {0x13FF3B0u, &::gamecore_sub_013FF3B0_0x13ff3b0, &a7ad::gamecore_sub_013FF3B0},
        {0x1405300u, &::gamecore_sub_01405300_0x1405300, &a7ad::gamecore_sub_01405300},
        {0x14454E8u, &::gamecore_sub_014454E8_0x14454e8, &a7ad::gamecore_sub_014454E8},
        {0x14508B0u, &::SCRFuncSendKeyToGameObj_0x14508b0, &a7ad::SCRFuncSendKeyToGameObj},
        {0x1450A08u, &::SCRFuncOutsideSendKeyToGameObj_0x1450a08, &a7ad::SCRFuncOutsideSendKeyToGameObj},
        {0x14531A8u, &::gamecore_sub_014531A8_0x14531a8, &a7ad::gamecore_sub_014531A8},
        {0x1343AC8u, &::GAMEUTIL_is_parent_collision_attribute_boss_0x1343ac8, &a7ad::GAMEUTIL_is_parent_collision_attribute_boss},
        {0x137E8E0u, &::NICO_is_quake_attack_hit_only_boss_0x137e8e0, &a7ad::NICO_is_quake_attack_hit_only_boss},
        {0x13B7078u, &::nico_ChangePlayerHorseRidingParentWithVCol_0x13b7078, &a7ad::nico_ChangePlayerHorseRidingParentWithVCol},
        {0x13F3D48u, &::gamecore_sub_013F3D48_0x13f3d48, &a7ad::gamecore_sub_013F3D48},
    };
}

// sotc_decomp::install: each adapter over its slot while the slot still holds the recompiled function
uint32_t a7InstallAdapters(PS2Runtime &runtime)
{
    uint32_t n = 0;
    for (uint32_t i = 0; i < 296u; ++i)
        if (runtime.lookupFunction(kA7Ad[i].addr) == kA7Ad[i].rec)
        {
            runtime.registerFunction(kA7Ad[i].addr, kA7Ad[i].ad);
            ++n;
        }
    return n;
}
