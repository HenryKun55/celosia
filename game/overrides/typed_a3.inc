// typed_a3.inc: round A3's typed functions (tools/typed_lift2.py, stage 3). Generated: do not edit. Included inside a namespace (typed_a3.h: namespace typed), after typed_a2.inc.
// RelocateElfInfoHeader (0x1004b8): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2)
inline uint32_t RelocateElfInfoHeader(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    uint64_t t1 = 0;
    uint32_t t2 = 0;
    (t1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t1, 92))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 64))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t1, v0))));
    { const bool c = (int32_t)a0 <= 0; A1_W32B((uint32_t)t1, 48, v0); if (c) goto L_1004f4; }
    (v1 = (uint64_t)((uint64_t)a1_sx64(v0) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)RC_U64X(a0) + (uint64_t)0ULL));
L_1004d8:;
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 28))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 4294967295))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t1, v0))));
    A1_W32B((uint32_t)v1, 4, v0);
    { const bool c = (int64_t)a1 != 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 32)))); if (c) { A3_BACK(); goto L_1004d8; } }
L_1004f4:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 84))));
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t1, 96))));
    (a3 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t1, 88))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, (uint32_t)a1))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 80))));
    (a2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t1, a2))));
    (t0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t1, 100))));
    (a3 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t1, a3))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 108))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, (uint32_t)a0))));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t1, 104))));
    (t0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t1, t0))));
    (t2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t1, 56))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, (uint32_t)v1))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t1, v0))));
    A1_W32B((uint32_t)t1, 40, (uint32_t)a1);
    A1_W32B((uint32_t)t1, 52, a2);
    A1_W32B((uint32_t)t1, 44, a3);
    A1_W32B((uint32_t)t1, 32, (uint32_t)a0);
    A1_W32B((uint32_t)t1, 72, (uint32_t)v1);
    A1_W32B((uint32_t)t1, 68, v0);
    { const bool c = (int32_t)t2 <= 0; A1_W32B((uint32_t)t1, 60, t0); if (c) goto L_10057c; }
    (a0 = (uint64_t)((uint64_t)a1_sx64(t0) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)a1_sx64(t2) + (uint64_t)0ULL));
L_100558:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 20))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 4294967295))));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 24))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, (uint32_t)v1))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t1, v0))));
    A1_W32B((uint32_t)a0, 12, (uint32_t)v1);
    A1_W32B((uint32_t)a0, 16, v0);
    { const bool c = (int64_t)a1 != 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 28)))); if (c) { A3_BACK(); goto L_100558; } }
L_10057c:;
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t1, 20))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)t1, v0))));
    { A1_W32B((uint32_t)t1, 24, v0); if (xo) { xo[0] = a1_sx64(a3); xo[1] = a1_sx64(t0); xo[2] = t1; xo[3] = a1_sx64(t2); } return v0; }
    __builtin_unreachable();
}

// iGetTimerSystemTime (0x110c78): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=t0 xo[2]=t1 xo[3]=t2) // z3: the body is z2::iGetTimerSystemTime (tools/z3b_rewrite.py)
inline uint64_t iGetTimerSystemTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    return z2::iGetTimerSystemTime(xo);
}

// sceVif1PkAddGsData (0x113368): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::sceVif1PkAddGsData (tools/z3b_rewrite.py)
inline uint64_t sceVif1PkAddGsData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    return z2::sceVif1PkAddGsData(a0, a1, xo);
}

// sceGsSetDefAlphaEnv (0x114020): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1) // z3: the body is z2::sceGsSetDefAlphaEnv (tools/z3b_rewrite.py)
inline uint64_t sceGsSetDefAlphaEnv(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    return z2::sceGsSetDefAlphaEnv(a0, a1, xo);
}

// sceGsSetHalfOffset (0x114080): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3) // z3: the body is z2::sceGsSetHalfOffset (tools/z3b_rewrite.py)
inline uint64_t sceGsSetHalfOffset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t *xo = nullptr)
{
    return z2::sceGsSetHalfOffset(a0, a1, a2, a3, xo);
}

// iosCdStStart (0x1acdf8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3) // z3: the body is z2::iosCdStStart (tools/z3b_rewrite.py)
inline uint64_t iosCdStStart(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::iosCdStStart(a0, xo);
}

// iosGetTCountExtension (0x1ad528): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::iosGetTCountExtension (tools/z3b_rewrite.py)
inline uint64_t iosGetTCountExtension(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    return z2::iosGetTCountExtension(xo);
}

// iosResetCpuRapCounter (0x1ad628): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::iosResetCpuRapCounter (tools/z3b_rewrite.py)
inline uint32_t iosResetCpuRapCounter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::iosResetCpuRapCounter(a0, xo);
}

// iosMemToSprDmaAdrCopy (0x1b2a18): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2 xo[4]=t3) // z3: the body is z2::iosMemToSprDmaAdrCopy (tools/z3b_rewrite.py)
inline uint32_t iosMemToSprDmaAdrCopy(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t *xo = nullptr)
{
    return z2::iosMemToSprDmaAdrCopy(a0, a1, a2, xo);
}

// kernel_sub_001BA690 (0x1ba690): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=v0) // z3: the body is z2::kernel_sub_001BA690 (tools/z3b_rewrite.py)
inline float kernel_sub_001BA690(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    return z2::kernel_sub_001BA690(a0, a1, xo);
}

// iosGetTableCos (0x1be570): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::iosGetTableCos (tools/z3b_rewrite.py)
inline a1::RetVF iosGetTableCos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::iosGetTableCos(a0, xo);
    return a1::RetVF{r.v0, r.f0};
}

// kernel_sub_001C1538 (0x1c1538): typed by tools/typed_lift2.py (round A3; frame leaf, extra outputs xo[0]=t2 xo[1]=t3 xo[2]=t4 xo[3]=t5 xo[4]=t6 xo[5]=t7, frame 16 bytes, 0 slot accesses) // z3: the body is z2::kernel_sub_001C1538 (tools/z3b_rewrite.py)
inline uint64_t kernel_sub_001C1538(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    return z2::kernel_sub_001C1538(xo);
}

// iosChkGpDlTransExec (0x1c35e8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::iosChkGpDlTransExec (tools/z3b_rewrite.py)
inline uint64_t iosChkGpDlTransExec(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    return z2::iosChkGpDlTransExec(xo);
}

// getVIntrDiffTime (0x1c7dc8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::getVIntrDiffTime (tools/z3b_rewrite.py)
inline a1::RetVF getVIntrDiffTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::getVIntrDiffTime(z2::S2031{a0}, xo);
    return a1::RetVF{r.v0, r.f0};
}

// addVIntrTime (0x1c7e30): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f12 xo[1]=a1) // z3: the body is z2::addVIntrTime (tools/z3b_rewrite.py)
inline a1::RetVF addVIntrTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::addVIntrTime(z2::S2032{a0}, f12, xo);
    return a1::RetVF{r.v0, r.f0};
}

// ischedStop (0x1c7fb0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::ischedStop (tools/z3b_rewrite.py)
inline uint32_t ischedStop(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    return z2::ischedStop(xo);
}

// sndVabCreate (0x1caf10): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2) // z3: the body is z2::sndVabCreate (tools/z3b_rewrite.py)
inline uint64_t sndVabCreate(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    return z2::sndVabCreate(xo);
}

// sndVabInit (0x1cb170): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::sndVabInit (tools/z3b_rewrite.py)
inline uint32_t sndVabInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::sndVabInit();
}

// ps2___ieee754_fmodf (0x1de720): typed by tools/typed_lift2.py (round A3; loop frame leaf, frame 16 bytes, 2 slot accesses) // z3: the body is z2::ps2___ieee754_fmodf (tools/z3b_rewrite.py)
inline a1::RetVF ps2___ieee754_fmodf(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    const z2::RetVF r = z2::ps2___ieee754_fmodf(f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor (0x107eec8): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=t1 xo[1]=t2) // z3: the body is z2::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, float f12, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor(a0, z2::S2638{a1}, a2, a3, t0, f12, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_segment_num_and_data (0x107f078): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::GAMEUTIL_get_segment_num_and_data (tools/z3b_rewrite.py)
inline uint32_t GAMEUTIL_get_segment_num_and_data(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    return z2::GAMEUTIL_get_segment_num_and_data(a0, a1, xo);
}

// GAMEUTIL_increase_pitch (0x10806a8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f14 xo[1]=f15) // z3: the body is z2::GAMEUTIL_increase_pitch (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_increase_pitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GAMEUTIL_increase_pitch(a0, a1, f12, f13, f14, f15, xo);
    return a1::RetVF{r.v0, r.f0};
}

// endBossDeathEffect (0x10871d8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::endBossDeathEffect (tools/z3b_rewrite.py)
inline uint32_t endBossDeathEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    return z2::endBossDeathEffect(xo);
}

// fsEffectSetParam (0x1088a38): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::fsEffectSetParam (tools/z3b_rewrite.py)
inline uint32_t fsEffectSetParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::fsEffectSetParam(a0, xo);
}

// fsEffectManagerSetDemoParam (0x1088d60): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3) // z3: the body is z2::fsEffectManagerSetDemoParam (tools/z3b_rewrite.py)
inline uint32_t fsEffectManagerSetDemoParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    return z2::fsEffectManagerSetDemoParam(a0, xo);
}

// fsEffectManagerInit (0x1088eb8): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::fsEffectManagerInit (tools/z3b_rewrite.py)
inline uint64_t fsEffectManagerInit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::fsEffectManagerInit();
}

// initFsEffect (0x1088f80): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::initFsEffect (tools/z3b_rewrite.py)
inline uint64_t initFsEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::initFsEffect(a0);
}

// glBlendFuncParticle (0x108d290): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3) // z3: the body is z2::glBlendFuncParticle (tools/z3b_rewrite.py)
inline uint64_t glBlendFuncParticle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::glBlendFuncParticle(a0, xo);
}

// modelResetSurface (0x10993c8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::modelResetSurface (tools/z3b_rewrite.py)
inline uint32_t modelResetSurface(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    return z2::modelResetSurface(a0, xo);
}

// ptclmanBuildMatPacket (0x1099e00): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1 xo[6]=t2 xo[7]=t3) // z3: the body is z2::ptclmanBuildMatPacket (tools/z3b_rewrite.py)
inline a1::RetVF ptclmanBuildMatPacket(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::ptclmanBuildMatPacket(a0, f12, f13, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetMeshClass (0x109aa48): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::GetMeshClass (tools/z3b_rewrite.py)
inline uint64_t GetMeshClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::GetMeshClass(a0, xo);
}

// meshFlip (0x109abc8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::meshFlip (tools/z3b_rewrite.py)
inline uint32_t meshFlip(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    return z2::meshFlip(a0, xo);
}

// spriteSetBlendMode (0x10a5440): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0) // z3: the body is z2::spriteSetBlendMode (tools/z3b_rewrite.py)
inline uint64_t spriteSetBlendMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t *xo = nullptr)
{
    return z2::spriteSetBlendMode(a0, a1, a2, a3, xo);
}

// manager_sub_010AE658 (0x10ae658): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=f0 xo[1]=t1 xo[2]=t2) // z3: the body is z2::manager_sub_010AE658 (tools/z3b_rewrite.py)
inline uint64_t manager_sub_010AE658(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint32_t a2, float f12, float f13, uint64_t *xo = nullptr)
{
    return z2::manager_sub_010AE658(z2::S3402{a0}, a1, a2, f12, f13, xo);
}

// GetMotionOptionNodeParentId (0x10b63c0): typed by tools/typed_lift2.py (round A3; leaf) // z3: the body is z2::GetMotionOptionNodeParentId (tools/z3b_rewrite.py)
inline uint32_t GetMotionOptionNodeParentId(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::GetMotionOptionNodeParentId(z2::S1409{a0}, a1);
}

// RequestCharacterClassMotionChangeWithParam (0x10d2b18): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::RequestCharacterClassMotionChangeWithParam (tools/z3b_rewrite.py)
inline uint32_t RequestCharacterClassMotionChangeWithParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, uint64_t *xo = nullptr)
{
    return z2::RequestCharacterClassMotionChangeWithParam(z2::S3946{a0}, a1, a2, f12, xo);
}

// UpdateFogCol (0x10ed440): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=v0) // z3: the body is z2::UpdateFogCol (tools/z3b_rewrite.py)
inline float UpdateFogCol(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    return z2::UpdateFogCol(z2::S4326{a0}, z2::S4327{a1}, xo);
}

// IsEnvelopeDistantLightType (0x10f8f90): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::IsEnvelopeDistantLightType (tools/z3b_rewrite.py)
inline uint32_t IsEnvelopeDistantLightType(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1)
{
    return z2::IsEnvelopeDistantLightType(a0, a1);
}

// globalLightCalcLightNum (0x10f8ff0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2) // z3: the body is z2::globalLightCalcLightNum (tools/z3b_rewrite.py)
inline uint32_t globalLightCalcLightNum(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    return z2::globalLightCalcLightNum(z2::S4593{a0}, a1, xo);
}

// GetImpactWorstWorkLightClass (0x10f92b0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::GetImpactWorstWorkLightClass (tools/z3b_rewrite.py)
inline uint32_t GetImpactWorstWorkLightClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GetImpactWorstWorkLightClass(a0);
}

// ConstructorCollisionObjectJudgeCallbackData (0x1128898): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::ConstructorCollisionObjectJudgeCallbackData (tools/z3b_rewrite.py)
inline uint32_t ConstructorCollisionObjectJudgeCallbackData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::ConstructorCollisionObjectJudgeCallbackData(a0);
}

// CopyCollisionFinder (0x112a350): typed by tools/typed_lift2.py (round A3; leaf)
inline uint64_t CopyCollisionFinder(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    { uint32_t addr = ADD32((uint32_t)a1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v0 = (uint64_t)((v0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v0 = (uint64_t)((v0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)a1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v1 = (uint64_t)((v1 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)a1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v1 = (uint64_t)((v1 & keepMask) | (mem >> shift))); }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 16))));
    { uint32_t addr = ADD32((uint32_t)a0, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)a0, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { A1_W32B((uint32_t)a0, 16, (uint32_t)a2); return v0; }
    __builtin_unreachable();
}

// GetGeometryPointerObjectParentNodeId (0x1132a00): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::GetGeometryPointerObjectParentNodeId (tools/z3b_rewrite.py)
inline uint32_t GetGeometryPointerObjectParentNodeId(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::GetGeometryPointerObjectParentNodeId(a0, xo);
}

// InitTwoWayLink (0x1147a78): typed by tools/typed_lift2.py (round A3; leaf)
inline void InitTwoWayLink(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    A1_W32B(a0, 8, a1);
    A1_W32B(a0, 4, 0u);
    { A1_W32(a0, 0u); return; }
    __builtin_unreachable();
}

// AddTwoWayLinkNext (0x1147a88): typed by tools/typed_lift2.py (round A3; leaf)
inline uint32_t AddTwoWayLinkNext(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    uint32_t v0 = 0;
    v0 = A1_R32B(a0, 4);
    A1_W32(a1, a0);
    A1_W32B(a1, 4, v0);
    v0 = A1_R32B(a0, 4);
    if (v0 != 0) { A1_W32(v0, a1); goto L_1147aa0; }
L_1147aa0:;
    A1_W32B(a0, 4, a1);
    { v0 = 1u; return v0; }
    __builtin_unreachable();
}

// DeleteTwoWayLink (0x1147ab0): typed by tools/typed_lift2.py (round A3; leaf)
inline uint32_t DeleteTwoWayLink(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = A1_R32B(a0, 4);
    if (v1 == 0) { v1 = A1_R32(a0); goto L_1147ac8; }
    v0 = A1_R32(a0);
    A1_W32(v1, v0);
    v1 = A1_R32(a0);
L_1147ac8:;
    if (v1 == 0) { A1_W32B(a0, 4, 0u); goto L_1147adc; }
    v0 = A1_R32B(a0, 4);
    A1_W32B(v1, 4, v0);
    A1_W32B(a0, 4, 0u);
L_1147adc:;
    v0 = 1u;
    { A1_W32(a0, 0u); return v0; }
    __builtin_unreachable();
}

// get_hit_region_ofst_camera_region (0x1163848): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=v0) // z3: the body is z2::get_hit_region_ofst_camera_region (tools/z3b_rewrite.py)
inline float get_hit_region_ofst_camera_region(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::get_hit_region_ofst_camera_region(a0, xo);
}

// GetDamagerClassDamageSheetType (0x1166e98): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::GetDamagerClassDamageSheetType (tools/z3b_rewrite.py)
inline uint32_t GetDamagerClassDamageSheetType(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    return z2::GetDamagerClassDamageSheetType(z2::S6367{a0}, xo);
}

// set_base_pitch_parameter_nico_yaw_pitch_cntrl (0x1347028): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f14 xo[1]=f15 xo[2]=f16) // z3: the body is z2::set_base_pitch_parameter_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py)
inline float set_base_pitch_parameter_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13, float f14, float f15, float f16, float f17, uint64_t *xo = nullptr)
{
    return z2::set_base_pitch_parameter_nico_yaw_pitch_cntrl(z2::S6682{a0}, a1, f12, f13, f14, f15, f16, f17, xo);
}

// _gameFlagSet (0x134efb0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=at xo[1]=a0 xo[2]=a1 xo[3]=a2) // z3: the body is z2::_gameFlagSet (tools/z3b_rewrite.py)
inline uint64_t _gameFlagSet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::_gameFlagSet(a0, xo);
}

// _gameFlagChk (0x134f030): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1) // z3: the body is z2::_gameFlagChk (tools/z3b_rewrite.py)
inline uint64_t _gameFlagChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::_gameFlagChk(a0, xo);
}

// tailsFlagChk (0x134f820): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=t0) // z3: the body is z2::tailsFlagChk (tools/z3b_rewrite.py)
inline uint32_t tailsFlagChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a3, uint64_t *xo = nullptr)
{
    return z2::tailsFlagChk(a0, a1, a3, xo);
}

// gexsFlagChk (0x134f938): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0) // z3: the body is z2::gexsFlagChk (tools/z3b_rewrite.py)
inline uint32_t gexsFlagChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a3, uint64_t *xo = nullptr)
{
    return z2::gexsFlagChk(a0, a1, a3, xo);
}

// gamecore_sub_01358A68 (0x1358a68): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0) // z3: the body is z2::gamecore_sub_01358A68 (tools/z3b_rewrite.py)
inline uint32_t gamecore_sub_01358A68(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::gamecore_sub_01358A68(a0, xo);
}

// stagemanager_getStageNumberWithStageDataStrptr (0x13663d0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2) // z3: the body is z2::stagemanager_getStageNumberWithStageDataStrptr (tools/z3b_rewrite.py)
inline uint32_t stagemanager_getStageNumberWithStageDataStrptr(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::stagemanager_getStageNumberWithStageDataStrptr(a0, xo);
}

// fadeout_weakpoint_effect (0x13883b0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::fadeout_weakpoint_effect (tools/z3b_rewrite.py)
inline uint32_t fadeout_weakpoint_effect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::fadeout_weakpoint_effect();
}

// cancel_fadeout_weakpoint_effect (0x13883f8): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::cancel_fadeout_weakpoint_effect (tools/z3b_rewrite.py)
inline uint32_t cancel_fadeout_weakpoint_effect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::cancel_fadeout_weakpoint_effect();
}

// EnableArrowWater (0x138eab0): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::EnableArrowWater (tools/z3b_rewrite.py)
inline uint32_t EnableArrowWater(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    return z2::EnableArrowWater(a0, xo);
}

// EndArrowWater (0x138eaf8): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::EndArrowWater (tools/z3b_rewrite.py)
inline uint32_t EndArrowWater(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::EndArrowWater(a0, xo);
}

// gamecore_sub_01393E58 (0x1393e58): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1 xo[5]=t2) // z3: the body is z2::gamecore_sub_01393E58 (tools/z3b_rewrite.py)
inline a1::RetVF gamecore_sub_01393E58(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::gamecore_sub_01393E58(a0, a1, a2, a3, f12, xo);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetInterRatio (0x13d4a28): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f14) // z3: the body is z2::AI_GetInterRatio (tools/z3b_rewrite.py)
inline float AI_GetInterRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, uint64_t *xo = nullptr)
{
    return z2::AI_GetInterRatio(f12, f13, f14, f15, f16, xo);
}

// Kite_CmpPathPoint (0x13e79c8): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0) // z3: the body is z2::Kite_CmpPathPoint (tools/z3b_rewrite.py)
inline uint32_t Kite_CmpPathPoint(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    return z2::Kite_CmpPathPoint(a0, z2::S8247{a1}, xo);
}

// gamecore_sub_013F1290 (0x13f1290): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1) // z3: the body is z2::gamecore_sub_013F1290 (tools/z3b_rewrite.py)
inline uint32_t gamecore_sub_013F1290(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    return z2::gamecore_sub_013F1290(z2::S8309{a0}, xo);
}

// gamecore_sub_013F12F0 (0x13f12f0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::gamecore_sub_013F12F0 (tools/z3b_rewrite.py)
inline uint64_t gamecore_sub_013F12F0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    return z2::gamecore_sub_013F12F0(a0, a1);
}

// gamecore_sub_013F1330 (0x13f1330): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1) // z3: the body is z2::gamecore_sub_013F1330 (tools/z3b_rewrite.py)
inline uint64_t gamecore_sub_013F1330(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::gamecore_sub_013F1330(a0, xo);
}

// gamecore_sub_013F1370 (0x13f1370): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a1 xo[1]=t0 xo[2]=t1 xo[3]=t2 xo[4]=t3) // z3: the body is z2::gamecore_sub_013F1370 (tools/z3b_rewrite.py)
inline uint64_t gamecore_sub_013F1370(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    return z2::gamecore_sub_013F1370(a0, xo);
}

// gamecore_sub_013F13E0 (0x13f13e0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::gamecore_sub_013F13E0 (tools/z3b_rewrite.py)
inline uint32_t gamecore_sub_013F13E0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    return z2::gamecore_sub_013F13E0(a0, a1);
}

// gamecore_sub_013F1430 (0x13f1430): typed by tools/typed_lift2.py (round A3; loop leaf, extra outputs xo[0]=a3) // z3: the body is z2::gamecore_sub_013F1430 (tools/z3b_rewrite.py)
inline uint64_t gamecore_sub_013F1430(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t *xo = nullptr)
{
    return z2::gamecore_sub_013F1430(a0, a1, a2, xo);
}

// get_camera_collision_data_base_filter_radius (0x140f418): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f13) // z3: the body is z2::get_camera_collision_data_base_filter_radius (tools/z3b_rewrite.py)
inline float get_camera_collision_data_base_filter_radius(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, uint64_t *xo = nullptr)
{
    return z2::get_camera_collision_data_base_filter_radius(f12, f13, f14, xo);
}

// is_cliff_rise_ok_camera_place_status (0x1413538): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a0 xo[1]=a1) // z3: the body is z2::is_cliff_rise_ok_camera_place_status (tools/z3b_rewrite.py)
inline uint64_t is_cliff_rise_ok_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    return z2::is_cliff_rise_ok_camera_place_status(a0, a1, xo);
}

// act_local_vs_ofst_camera_place_status (0x1413608): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a1 xo[1]=a2) // z3: the body is z2::act_local_vs_ofst_camera_place_status (tools/z3b_rewrite.py)
inline uint64_t act_local_vs_ofst_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    return z2::act_local_vs_ofst_camera_place_status(a0, a1, xo);
}

// add_camera_mode_common_param_segment (0x14255a0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::add_camera_mode_common_param_segment (tools/z3b_rewrite.py)
inline void add_camera_mode_common_param_segment(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    z2::add_camera_mode_common_param_segment(a0);
}

// add_camera_mode_manager_segment (0x14255f0): typed by tools/typed_lift2.py (round A3; loop leaf) // z3: the body is z2::add_camera_mode_manager_segment (tools/z3b_rewrite.py)
inline void add_camera_mode_manager_segment(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    z2::add_camera_mode_manager_segment(a0);
}

// is_base_default_dir_attr_change_game_camera_param_manager (0x142c1a0): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=a2) // z3: the body is z2::is_base_default_dir_attr_change_game_camera_param_manager (tools/z3b_rewrite.py)
inline uint32_t is_base_default_dir_attr_change_game_camera_param_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    return z2::is_base_default_dir_attr_change_game_camera_param_manager(a0, xo);
}

// adjustAnglePI (0x1446f80): typed by tools/typed_lift2.py (round A3; leaf, extra outputs xo[0]=f12) // z3: the body is z2::adjustAnglePI (tools/z3b_rewrite.py)
inline float adjustAnglePI(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, uint64_t *xo = nullptr)
{
    return z2::adjustAnglePI(f12, xo);
}

// kernel_sub_001AD958 (0x1ad958): typed by tools/typed_lift2.py (round A3; loop frame calls, frame 112 bytes, 24 slot accesses) // z3: the body is z2::kernel_sub_001AD958 (tools/z3b_rewrite.py)
inline uint64_t kernel_sub_001AD958(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2)
{
    return z2::kernel_sub_001AD958(a0, a1, a2);
}

// manager_sub_010DF5D0 (0x10df5d0): typed by tools/typed_lift2.py (round A3; loop frame calls, frame 32 bytes, 0 slot accesses) // z3: the body is z2::manager_sub_010DF5D0 (tools/z3b_rewrite.py)
inline uint64_t manager_sub_010DF5D0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    return z2::manager_sub_010DF5D0(a0, a1);
}

// getPlayerMaxGripRatio (0x13586d0): typed by tools/typed_lift2.py (round A3; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::getPlayerMaxGripRatio (tools/z3b_rewrite.py)
inline a1::RetVF getPlayerMaxGripRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f0)
{
    const z2::RetVF r = z2::getPlayerMaxGripRatio(a0, f0);
    return a1::RetVF{r.v0, r.f0};
}

// is_view_angle_zoom_game_camera (0x1425518): typed by tools/typed_lift2.py (round A3; frame calls, frame 16 bytes, 0 slot accesses) // z3: the body is z2::is_view_angle_zoom_game_camera (tools/z3b_rewrite.py)
inline uint64_t is_view_angle_zoom_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::is_view_angle_zoom_game_camera(a0);
}

