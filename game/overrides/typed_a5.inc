// typed_a5.inc: round A5's typed functions (tools/typed_lift2.py, stage 5: the typed ABI proof, relocated calls, guest frames, 64-bit inputs, jump tables). Generated: do not edit. Included inside a namespace (typed_a5.h: namespace typed), after typed_a4.inc.
// sceGsSetDefTexEnv (0x113f10): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2 xo[4]=t3; VU0 in -, out -) // z3: the body is z2::sceGsSetDefTexEnv (tools/z3b_rewrite.py)
inline uint64_t sceGsSetDefTexEnv(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t t2, uint64_t t3, uint64_t sp, uint64_t *xo = nullptr)
{
    return z2::sceGsSetDefTexEnv(a0, a1, a2, a3, t0, t1, t2, t3, sp, xo);
}

// iosTransMatrixF (0x1b9628): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1; VU0 in vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vacc h6 h7 h8 h9) // z3: the body is z2::iosTransMatrixF (tools/z3b_rewrite.py)
inline a1::RetVF iosTransMatrixF(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, float f13, float f14, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::iosTransMatrixF(a0, a1, sp, f12, f13, f14, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetZDirFromQuaternion (0x1bd9d0): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::GetZDirFromQuaternion (tools/z3b_rewrite.py)
inline a1::RetVF GetZDirFromQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    const z2::RetVF r = z2::GetZDirFromQuaternion(z2::S1736{a0}, a1, sp, io_vf0, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    return a1::RetVF{r.v0, r.f0};
}

// SetQuaternionByCosineAxisRotateV (0x1bdd00): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf0 vf7 vacc vstat h3, out vf5 vf6 vf7 vacc vq vstat) // z3: the body is z2::SetQuaternionByCosineAxisRotateV (tools/z3b_rewrite.py)
inline a1::RetVF SetQuaternionByCosineAxisRotateV(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h3)
{
    const z2::RetVF r = z2::SetQuaternionByCosineAxisRotateV(z2::S1749{a0}, a1, sp, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_diff_nearly_equal_zero3D (0x107ed80): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in -, out vf5 vf6) // z3: the body is z2::GAMEUTIL_is_diff_nearly_equal_zero3D (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_is_diff_nearly_equal_zero3D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    const z2::RetVF r = z2::GAMEUTIL_is_diff_nearly_equal_zero3D(a0, a1, sp, f12, io_vf5, io_vf6);
    return a1::RetVF{r.v0, r.f0};
}

// GetBlurRadius (0x108b108): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::GetBlurRadius (tools/z3b_rewrite.py)
inline a1::RetVF GetBlurRadius(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t sp, float f12, float f13, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    const z2::RetVF r = z2::GetBlurRadius(a0, sp, f12, f13, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    return a1::RetVF{r.v0, r.f0};
}

// glEnable (0x108e358): typed by tools/typed_lift2.py (round A5; leaf, extra outputs xo[0]=a0 xo[1]=a1; VU0 in -, out -, jump tables 1) // z3: the body is z2::glEnable (tools/z3b_rewrite.py)
inline uint64_t glEnable(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::glEnable(a0, xo);
}

// glDisable (0x108e448): typed by tools/typed_lift2.py (round A5; leaf, extra outputs xo[0]=a0; VU0 in -, out -, jump tables 1) // z3: the body is z2::glDisable (tools/z3b_rewrite.py)
inline uint64_t glDisable(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::glDisable(a0, xo);
}

// ptclmanBuildVtxPacket (0x1099f38): typed by tools/typed_lift2.py (round A5; loop guest frame leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1 xo[6]=t2 xo[7]=t3; VU0 in h24, out h14, jump tables 1) // z3: the body is z2::ptclmanBuildVtxPacket (tools/z3b_rewrite.py)
inline uint64_t ptclmanBuildVtxPacket(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, uint64_t &io_h14, uint64_t io_h24, uint64_t *xo = nullptr)
{
    return z2::ptclmanBuildVtxPacket(a0, a1, sp, io_h14, io_h24, xo);
}

// spriteInitObject (0x10a1d50): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in -, out -) // z3: the body is z2::spriteInitObject (tools/z3b_rewrite.py)
inline a1::RetVF spriteInitObject(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp)
{
    const z2::RetVF r = z2::spriteInitObject(a0, a1, sp);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_010B53F8 (0x10b53f8): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf0 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc) // z3: the body is z2::manager_sub_010B53F8 (tools/z3b_rewrite.py)
inline float manager_sub_010B53F8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t io_h8)
{
    return z2::manager_sub_010B53F8(z2::S3508{a0}, a1, sp, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h8);
}

// GetTRS_Onake_From_ObjectAnimation (0x10b59c0): typed by tools/typed_lift2.py (round A5; leaf, extra outputs xo[0]=f0 xo[1]=t1; VU0 in vf0, out h2 h3, jump tables 1) // z3: the body is z2::GetTRS_Onake_From_ObjectAnimation (tools/z3b_rewrite.py)
inline uint64_t GetTRS_Onake_From_ObjectAnimation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, const a4::vec4 &io_vf0, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    return z2::GetTRS_Onake_From_ObjectAnimation(a0, a1, a2, z2::S3519{a3}, z2::S3520{t0}, io_vf0, io_h2, io_h3, xo);
}

// GetMotionMatrixOfTargetFromParent (0x10b7aa0): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=f0 xo[1]=a2 xo[2]=a3 xo[3]=t1 xo[4]=t3; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf4 vf5 vf6 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc vq vstat h2) // z3: the body is z2::GetMotionMatrixOfTargetFromParent (tools/z3b_rewrite.py)
inline uint64_t GetMotionMatrixOfTargetFromParent(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint64_t t2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    return z2::GetMotionMatrixOfTargetFromParent(a0, a1, a2, a3, t0, t1, t2, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, io_vq, io_vstat, io_h2, xo);
}

// charrootdyn_getRegularColFinderPosition (0x10de1a0): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a1; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf4 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::charrootdyn_getRegularColFinderPosition (tools/z3b_rewrite.py)
inline uint64_t charrootdyn_getRegularColFinderPosition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t *xo = nullptr)
{
    return z2::charrootdyn_getRegularColFinderPosition(a0, a1, a2, a3, sp, io_vf0, io_vf4, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, xo);
}

// charrootdyn_getOffsetGlobalPos (0x10de280): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::charrootdyn_getOffsetGlobalPos (tools/z3b_rewrite.py)
inline uint64_t charrootdyn_getOffsetGlobalPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, float f13, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    return z2::charrootdyn_getOffsetGlobalPos(a0, z2::S4188{a1}, sp, f12, f13, io_vf0, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
}

// charrootdyn_getEdgeEffectivityCheckRayPosition (0x10df448): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf0 vf7 vacc vstat h3, out vf5 vf6 vf7 vacc vq vstat) // z3: the body is z2::charrootdyn_getEdgeEffectivityCheckRayPosition (tools/z3b_rewrite.py)
inline uint32_t charrootdyn_getEdgeEffectivityCheckRayPosition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t sp, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h3)
{
    return z2::charrootdyn_getEdgeEffectivityCheckRayPosition(a0, a1, a2, a3, t0, t1, t2, sp, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h3);
}

// UpdateFogAnim (0x10ed3a8): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in -, out vf5 vf6 vf7 h2 h3) // z3: the body is z2::UpdateFogAnim (tools/z3b_rewrite.py)
inline a1::RetVF UpdateFogAnim(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t &io_h3)
{
    const z2::RetVF r = z2::UpdateFogAnim(a0, a1, sp, io_vf5, io_vf6, io_vf7, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// getOutSideVectorXYZSquare (0x10ed580): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in -, out vf7 h2) // z3: the body is z2::getOutSideVectorXYZSquare (tools/z3b_rewrite.py)
inline a1::RetVF getOutSideVectorXYZSquare(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t sp, a4::vec4 &io_vf7, uint64_t &io_h2)
{
    const z2::RetVF r = z2::getOutSideVectorXYZSquare(z2::S4333{a0}, sp, io_vf7, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// UpdateGlobalLightOutRange (0x10f8d60): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in -, out vf5 vf6 vf7 h2 h3) // z3: the body is z2::UpdateGlobalLightOutRange (tools/z3b_rewrite.py)
inline a1::RetVF UpdateGlobalLightOutRange(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t &io_h3)
{
    const z2::RetVF r = z2::UpdateGlobalLightOutRange(z2::S4585{a0}, a1, sp, io_vf5, io_vf6, io_vf7, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// GetGeometryPointerObject (0x11329c0): typed by tools/typed_lift2.py (round A5; leaf; VU0 in -, out -, jump tables 1)
inline uint32_t GetGeometryPointerObject(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    v0 = A1_R32B(a0, 48);
    v0 = v0 - 1u;
    (v1 = (uint64_t)(((uint64_t)a1_sx64(v0) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0));
    if ((int64_t)v1 == 0) goto L_11329f8;
    v0 = v0 << 2;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 22272))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x11329F0u: goto L_11329f0; case 0x11329F8u: goto L_11329f8; default: A5_BADJUMP(0x11329E4u, a5_jt); } }
L_11329f0:;
    { v0 = A1_R32(a0); return v0; }
L_11329f8:;
    { v0 = 0u; return v0; }
    __builtin_unreachable();
}

// GetGeometryPointerCollisionDB (0x1132cc8): typed by tools/typed_lift2.py (round A5; leaf; VU0 in -, out -, jump tables 1) // z3: the body is z2::GetGeometryPointerCollisionDB (tools/z3b_rewrite.py)
inline uint64_t GetGeometryPointerCollisionDB(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::GetGeometryPointerCollisionDB(a0);
}

// GetVirtualVerticalPlane (0x1133df8): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f15 xo[4]=f16; VU0 in vf0 vf7 vacc vstat, out vf4 vf5 vf6 vf7 vacc vq vstat h2) // z3: the body is z2::GetVirtualVerticalPlane (tools/z3b_rewrite.py)
inline a1::RetVF GetVirtualVerticalPlane(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint64_t t0, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GetVirtualVerticalPlane(a0, z2::S5447{a1}, z2::S5448{a2}, a3, t0, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetPlaneFittingPoint (0x11343d8): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::GetPlaneFittingPoint (tools/z3b_rewrite.py)
inline a1::RetVF GetPlaneFittingPoint(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    const z2::RetVF r = z2::GetPlaneFittingPoint(a0, a1, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetPlaneCrossPos (0x1134788): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a2 xo[1]=t0 xo[2]=t1; VU0 in vf0 vf7 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc h2) // z3: the body is z2::GetPlaneCrossPos (tools/z3b_rewrite.py)
inline a1::RetVF GetPlaneCrossPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, uint64_t a3, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GetPlaneCrossPos(a0, a1, a2, a3, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h2, io_h8, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetOffsetPositionAxis (0x1135bf8): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in h3, out vf5 vf6 h2) // z3: the body is z2::GetOffsetPositionAxis (tools/z3b_rewrite.py)
inline a1::RetVF GetOffsetPositionAxis(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t io_h3)
{
    const z2::RetVF r = z2::GetOffsetPositionAxis(a0, a1, a2, a3, t0, t1, sp, io_vf5, io_vf6, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// GetOffsetPositionQuaternion (0x1135c88): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a3 xo[1]=t0; VU0 in vf0 vf5 vf6 vf7 vf8 h5 h6, out vf4 vf5 vf6 vf7 vf8 h7) // z3: the body is z2::GetOffsetPositionQuaternion (tools/z3b_rewrite.py)
inline a1::RetVF GetOffsetPositionQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t a3, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, uint64_t io_h5, uint64_t io_h6, uint64_t &io_h7, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GetOffsetPositionQuaternion(a0, a1, a2, a3, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_h5, io_h6, io_h7, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetRateInOutEllipticalSphereVolumeWithInverseMatrix (0x1136d88): typed by tools/typed_lift2.py (round A5; guest frame leaf; VU0 in vf10 vacc, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc h2) // z3: the body is z2::GetRateInOutEllipticalSphereVolumeWithInverseMatrix (tools/z3b_rewrite.py)
inline a1::RetVF GetRateInOutEllipticalSphereVolumeWithInverseMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    const z2::RetVF r = z2::GetRateInOutEllipticalSphereVolumeWithInverseMatrix(a0, a1, a2, z2::S5547{a3}, sp, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetScreenRadius (0x1160b00): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a2; VU0 in vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::GetScreenRadius (tools/z3b_rewrite.py)
inline a1::RetVF GetScreenRadius(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GetScreenRadius(a0, a1, sp, f12, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01397F38 (0x1397f38): typed by tools/typed_lift2.py (round A5; loop guest frame leaf; VU0 in vf0 vf7 vf8 vf10 vacc vstat h8, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc vq vstat h2) // z3: the body is z2::gamecore_sub_01397F38 (tools/z3b_rewrite.py)
inline uint64_t gamecore_sub_01397F38(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h8)
{
    return z2::gamecore_sub_01397F38(a0, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h8);
}

// CalcDistancePointAndLine (0x13a7408): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=t0; VU0 in vf0 vf6 vstat h8, out vf4 vf5 vf6 vf7 vq vstat h2) // z3: the body is z2::CalcDistancePointAndLine (tools/z3b_rewrite.py)
inline a1::RetVF CalcDistancePointAndLine(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::CalcDistancePointAndLine(a0, a1, a2, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vq, io_vstat, io_h2, io_h8, xo);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetHitPosPerpendicular (0x13d4ab8): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a1 xo[1]=t1; VU0 in vf0 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2) // z3: the body is z2::AI_GetHitPosPerpendicular (tools/z3b_rewrite.py)
inline a1::RetVF AI_GetHitPosPerpendicular(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint64_t t0, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::AI_GetHitPosPerpendicular(a0, a1, a2, a3, t0, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0145EF58 (0x145ef58): typed by tools/typed_lift2.py (round A5; guest frame leaf, extra outputs xo[0]=a1 xo[1]=t1; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2) // z3: the body is z2::gamecore_sub_0145EF58 (tools/z3b_rewrite.py)
inline a1::RetVF gamecore_sub_0145EF58(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t sp, float f12, float f13, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::gamecore_sub_0145EF58(z2::S9408{a0}, a1, a2, a3, t0, sp, f12, f13, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_spring_interpolate_value3D (0x1084030): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in vf0 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat h3) // z3: the body is z2::GAMEUTIL_get_spring_interpolate_value3D (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_get_spring_interpolate_value3D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, uint32_t sp, float f12, float f13, float f14, float f15, float f20, float f21, float f22, float f23, float f24, float f25, float f26, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2, uint64_t &io_h3)
{
    const z2::RetVF r = z2::GAMEUTIL_get_spring_interpolate_value3D(a0, a1, a2, sp, f12, f13, f14, f15, f20, f21, f22, f23, f24, f25, f26, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// glSetFogFactor (0x108f530): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in vf0 vf25 vf31 vacc vstat h8, out vf23 vf24 vf25 vf26 vf27 vf28 vf29 vf30 vf31 vacc vq vstat h8) // z3: the body is z2::glSetFogFactor (tools/z3b_rewrite.py)
inline a1::RetVF glSetFogFactor(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf23, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vf28, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h8)
{
    const z2::RetVF r = z2::glSetFogFactor(a0, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf23, io_vf24, io_vf25, io_vf26, io_vf27, io_vf28, io_vf29, io_vf30, io_vf31, io_vacc, io_vq, io_vstat, io_h8);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_010B5738 (0x10b5738): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f20 xo[1]=f21; VU0 in vf0 vf7 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc) // z3: the body is z2::manager_sub_010B5738 (tools/z3b_rewrite.py)
inline float manager_sub_010B5738(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint32_t sp, float f12, float f13, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t io_h8, uint64_t *xo = nullptr)
{
    return z2::manager_sub_010B5738(a0, a1, a2, a3, sp, f12, f13, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h8, xo);
}

// SetCharacterClassMotionNormalSyncMode (0x10c16e0): typed signature of nb::SetCharacterClassMotionNormalSyncMode (round NB1)
inline uint64_t SetCharacterClassMotionNormalSyncMode(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h3, uint64_t &io_h4)
{
    nb::SetCharacterClassMotionNormalSyncMode((uint32_t)a0, (uint32_t)a1); return 0;
}

// UnlinkSecureParentInfo (0x10c2be8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t UnlinkSecureParentInfo(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 76))));
    { const bool c = v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 64)))); if (c) goto L_10c2c10; }
    A1_W32B((uint32_t)v1, 76, 0u);
    { return DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
L_10c2c10:;
    { return v0; }
    __builtin_unreachable();
}

// manager_sub_010EC9C8 (0x10ec9c8): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0 xo[1]=a2 xo[2]=a3 xo[3]=t0; VU0 in h2 h5, out vf5 vf6 h2 h3, jump tables 2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::manager_sub_010EC9C8 (tools/z3b_rewrite.py)
inline uint64_t manager_sub_010EC9C8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h5, uint64_t *xo = nullptr)
{
    return z2::manager_sub_010EC9C8(a0, a1, a2, io_vf5, io_vf6, io_h2, io_h3, io_h5, xo);
}

// GetLayoutParentObj (0x10f3420): typed signature of nb::GetLayoutParentObj (round NB1)
inline uint32_t GetLayoutParentObj(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    const uint32_t r0 = nb::GetLayoutParentObj((uint32_t)a0); return (uint32_t)(r0);
}

// LoopExecAfterLightColMan (0x10f63c8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::LoopExecAfterLightColMan (tools/z3b_rewrite.py)
inline uint32_t LoopExecAfterLightColMan(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    return z2::LoopExecAfterLightColMan(a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// manager_sub_010F7900 (0x10f7900): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f0 xo[1]=a2 xo[2]=a3; VU0 in h2, out vf5 vf6 vf7 h2 h3, jump tables 1, relocated calls 2) // z3: the body is z2::manager_sub_010F7900 (tools/z3b_rewrite.py)
inline uint64_t manager_sub_010F7900(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    return z2::manager_sub_010F7900(a0, a1, a2, sp, io_vf5, io_vf6, io_vf7, io_h2, io_h3, xo);
}

// UpdateGlobalLightAmbient (0x10f8e40): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out vf5 vf6 h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::UpdateGlobalLightAmbient (tools/z3b_rewrite.py)
inline a1::RetVF UpdateGlobalLightAmbient(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2)
{
    const z2::RetVF r = z2::UpdateGlobalLightAmbient(a0, a1, io_vf5, io_vf6, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// CalcColorParamDistantLight (0x10f90c8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out vf5 vf6, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::CalcColorParamDistantLight (tools/z3b_rewrite.py)
inline a1::RetVF CalcColorParamDistantLight(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    const z2::RetVF r = z2::CalcColorParamDistantLight(a0, f0, io_vf5, io_vf6);
    return a1::RetVF{r.v0, r.f0};
}

// CalcColorParamAmbientLight (0x10f9110): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out vf5 vf6, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::CalcColorParamAmbientLight (tools/z3b_rewrite.py)
inline a1::RetVF CalcColorParamAmbientLight(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    const z2::RetVF r = z2::CalcColorParamAmbientLight(a0, f0, io_vf5, io_vf6);
    return a1::RetVF{r.v0, r.f0};
}

// DeleteCollisionFinder (0x112a2f0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=a2; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint32_t DeleteCollisionFinder(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a2 = 0;
    (a2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    v0 = a1 << 3;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(a1, 1))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a2, 12))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, a1))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a0, 2))));
    v0 = v0 + v1;
    A1_W32(v0, 0u);
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a2, 16))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v0, (uint32_t)a0))));
    { if (xo) { xo[0] = a2; } return DeleteTwoWayLink(ram, rt, (uint32_t)a0); }
    __builtin_unreachable();
}

// mouseGetStatus (0x114aa50): typed by tools/typed_lift2.py (round A5; loop guest frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=a2 xo[3]=a3 xo[4]=t0; VU0 in -, out -, relocated calls 8) // z3: the body is z2::mouseGetStatus (tools/z3b_rewrite.py)
inline a1::RetVF mouseGetStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, float f20, float f21, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::mouseGetStatus(a0, sp, f20, f21, xo);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_011601C8 (0x11601c8): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22 xo[3]=f23; VU0 in vf0 vf14 vf15 vf16 vf17 vacc, out vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc, relocated calls 7) // z3: the body is z2::manager_sub_011601C8 (tools/z3b_rewrite.py)
inline a1::RetVF manager_sub_011601C8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0, uint32_t sp, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::manager_sub_011601C8(v0, a0, sp, f20, f21, f22, f23, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, xo);
    return a1::RetVF{r.v0, r.f0};
}

// constructor_camera_context (0x1160d70): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::constructor_camera_context (tools/z3b_rewrite.py)
inline a1::RetVF constructor_camera_context(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0)
{
    const z2::RetVF r = z2::constructor_camera_context(v0, a0);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float (0x1342cd0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f14; VU0 in -, out -, relocated calls 4, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float(xo);
    return a1::RetVF{r.v0, r.f0};
}

// is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl (0x1346b20): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f20 xo[4]=f21 xo[5]=a2; VU0 in vf0 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat, relocated calls 2) // z3: the body is z2::is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py)
inline a1::RetVF is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t sp, float f12, float f13, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl(v0, a0, sp, f12, f13, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// ResetCamFinalizer (0x134a798): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=v0 xo[1]=a0; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::ResetCamFinalizer (tools/z3b_rewrite.py)
inline void ResetCamFinalizer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    z2::ResetCamFinalizer(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, xo);
}

// gamecore_sub_0138CCD8 (0x138ccd8): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3; VU0 in vf0, out -, relocated calls 1, frame 32 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_0138CCD8 (tools/z3b_rewrite.py)
inline a1::RetVF gamecore_sub_0138CCD8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, const a4::vec4 &io_vf0, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::gamecore_sub_0138CCD8(a0, a1, io_vf0, xo);
    return a1::RetVF{r.v0, r.f0};
}

// SCRPlayerSowrdHitSound (0x13b6470): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRPlayerSowrdHitSound (tools/z3b_rewrite.py)
inline uint32_t SCRPlayerSowrdHitSound(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    return z2::SCRPlayerSowrdHitSound(w64_a0);
}

// SCRPlayerSowrdHitSoundLarge (0x13b64b0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRPlayerSowrdHitSoundLarge (tools/z3b_rewrite.py)
inline uint32_t SCRPlayerSowrdHitSoundLarge(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    return z2::SCRPlayerSowrdHitSoundLarge(w64_a0);
}

// SCRPlayerSowrdDiveHitSound (0x13b64d0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRPlayerSowrdDiveHitSound (tools/z3b_rewrite.py)
inline uint32_t SCRPlayerSowrdDiveHitSound(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    return z2::SCRPlayerSowrdDiveHitSound(w64_a0);
}

// AI_GetYRotQuaternion (0x13d3c68): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f12 xo[1]=a1 xo[2]=a2; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2, relocated calls 2) // z3: the body is z2::AI_GetYRotQuaternion (tools/z3b_rewrite.py)
inline a1::RetVF AI_GetYRotQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::AI_GetYRotQuaternion(a0, a1, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0140EBD0 (0x140ebd0): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f20 xo[4]=f21 xo[5]=f22 xo[6]=f23 xo[7]=f24 xo[8]=f25 xo[9]=f26 xo[10]=f27 xo[11]=f28 xo[12]=f29; VU0 in vf0 vf7 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc h2, relocated calls 1) // z3: the body is z2::gamecore_sub_0140EBD0 (tools/z3b_rewrite.py)
inline a1::RetVF gamecore_sub_0140EBD0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t sp, float f12, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::gamecore_sub_0140EBD0(a0, a1, a2, a3, sp, f12, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h2, io_h8, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0140FCB0 (0x140fcb0): typed by tools/typed_lift2.py (round A5; guest frame calls; VU0 in vf0 vf7 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc h2, relocated calls 3) // z3: the body is z2::gamecore_sub_0140FCB0 (tools/z3b_rewrite.py)
inline a1::RetVF gamecore_sub_0140FCB0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h8)
{
    const z2::RetVF r = z2::gamecore_sub_0140FCB0(a0, a1, a2, a3, t0, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h2, io_h8);
    return a1::RetVF{r.v0, r.f0};
}

// set_post_boss_dead_playable_flag_camera_etc_condition (0x1411aa8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::set_post_boss_dead_playable_flag_camera_etc_condition (tools/z3b_rewrite.py)
inline uint32_t set_post_boss_dead_playable_flag_camera_etc_condition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint32_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    return z2::set_post_boss_dead_playable_flag_camera_etc_condition(v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19);
}

// get_upper_limit_clip_default_pitch_camera_target_approach (0x1414748): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20; VU0 in -, out -, frame 16 bytes, 2 slot accesses) // z3: the body is z2::get_upper_limit_clip_default_pitch_camera_target_approach (tools/z3b_rewrite.py)
inline a1::RetVF get_upper_limit_clip_default_pitch_camera_target_approach(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint32_t a0, float f12, float f20, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::get_upper_limit_clip_default_pitch_camera_target_approach(v0, a0, f12, f20, xo);
    return a1::RetVF{r.v0, r.f0};
}

// is_cut_default_pitch_interp_camera_target_approach (0x1414798): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0; VU0 in -, out -, frame 32 bytes, 0 slot accesses) // z3: the body is z2::is_cut_default_pitch_interp_camera_target_approach (tools/z3b_rewrite.py)
inline uint64_t is_cut_default_pitch_interp_camera_target_approach(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::is_cut_default_pitch_interp_camera_target_approach(v0, a0, xo);
}

// CAM_get_motion_kind_interp_ratio_target (0x141a640): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::CAM_get_motion_kind_interp_ratio_target (tools/z3b_rewrite.py)
inline float CAM_get_motion_kind_interp_ratio_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_get_motion_kind_interp_ratio_target(a0);
}

// CAM_is_target_float (0x141a7e0): typed by tools/typed_lift2.py (round A5; loop frame calls; VU0 in -, out -, frame 48 bytes, 0 slot accesses) // z3: the body is z2::CAM_is_target_float (tools/z3b_rewrite.py)
inline uint64_t CAM_is_target_float(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1)
{
    return z2::CAM_is_target_float(v0, a0, a1);
}

// CAM_act_warp_camera_warp_cntrl (0x141aba8): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f0 xo[1]=f20 xo[2]=f21; VU0 in -, out -, frame 32 bytes, 4 slot accesses) // z3: the body is z2::CAM_act_warp_camera_warp_cntrl (tools/z3b_rewrite.py)
inline uint32_t CAM_act_warp_camera_warp_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, uint64_t *xo = nullptr)
{
    return z2::CAM_act_warp_camera_warp_cntrl(v0, a0, a2, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, xo);
}

// CAM_act_avoid_rot_obstacle_avoid_cntrl (0x141b0a0): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::CAM_act_avoid_rot_obstacle_avoid_cntrl (tools/z3b_rewrite.py)
inline uint64_t CAM_act_avoid_rot_obstacle_avoid_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f0)
{
    return z2::CAM_act_avoid_rot_obstacle_avoid_cntrl(z2::S1105{a0}, a1, f0);
}

// set_camera_parameter_cameraman (0x141cf00): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f20 xo[1]=v0; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat h2, relocated calls 5, frame 48 bytes, 2 slot accesses) // z3: the body is z2::set_camera_parameter_cameraman (tools/z3b_rewrite.py)
inline void set_camera_parameter_cameraman(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    z2::set_camera_parameter_cameraman(v0, a0, a1, a2, a3, f12, f20, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
}

// change_main_cameraman (0x141d480): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::change_main_cameraman (tools/z3b_rewrite.py)
inline uint32_t change_main_cameraman(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    return z2::change_main_cameraman(a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// is_reset_or_lws_fixed_point_or_lws_movie_or_cutout_game_camera (0x1424eb0): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=a2; VU0 in -, out -, frame 32 bytes, 0 slot accesses) // z3: the body is z2::is_reset_or_lws_fixed_point_or_lws_movie_or_cutout_game_camera (tools/z3b_rewrite.py)
inline uint64_t is_reset_or_lws_fixed_point_or_lws_movie_or_cutout_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t *xo = nullptr)
{
    return z2::is_reset_or_lws_fixed_point_or_lws_movie_or_cutout_game_camera(v0, a0, xo);
}

// getLineDataByAreaIdx (0x14333b0): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2; VU0 in -, out -, relocated calls 1, 64-bit inputs a1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::getLineDataByAreaIdx (tools/z3b_rewrite.py)
inline uint64_t getLineDataByAreaIdx(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t w64_a1, uint64_t a2, uint64_t *xo = nullptr)
{
    return z2::getLineDataByAreaIdx(a0, w64_a1, a2, xo);
}

// getRootPointDataByAreaIdx (0x1433c40): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=a3 xo[1]=t0 xo[2]=t1 xo[3]=t2; VU0 in -, out -, relocated calls 1, 64-bit inputs a1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::getRootPointDataByAreaIdx (tools/z3b_rewrite.py)
inline uint64_t getRootPointDataByAreaIdx(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t w64_a1, uint64_t a2, uint64_t *xo = nullptr)
{
    return z2::getRootPointDataByAreaIdx(a0, w64_a1, a2, xo);
}

// getGoalPointDataByAreaIdx (0x1433ce0): typed by tools/typed_lift2.py (round A5; loop frame calls, extra outputs xo[0]=a0 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2; VU0 in -, out -, relocated calls 1, 64-bit inputs a1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::getGoalPointDataByAreaIdx (tools/z3b_rewrite.py)
inline uint64_t getGoalPointDataByAreaIdx(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t w64_a1, uint64_t a2, uint64_t *xo = nullptr)
{
    return z2::getGoalPointDataByAreaIdx(a0, w64_a1, a2, xo);
}

// gamecore_sub_01434D48 (0x1434d48): typed by tools/typed_lift2.py (round A5; loop guest frame calls, extra outputs xo[0]=f20; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2 h3, relocated calls 1) // z3: the body is z2::gamecore_sub_01434D48 (tools/z3b_rewrite.py)
inline a1::RetVF gamecore_sub_01434D48(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t t2, uint32_t sp, float f12, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::gamecore_sub_01434D48(a0, a1, a2, a3, t0, t1, t2, sp, f12, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3, xo);
    return a1::RetVF{r.v0, r.f0};
}

// calcMoveQuaternion (0x1445770): typed by tools/typed_lift2.py (round A5; loop guest frame calls, extra outputs xo[0]=f13 xo[1]=f20 xo[2]=f21 xo[3]=a0 xo[4]=a1 xo[5]=a2 xo[6]=a3 xo[7]=t0 xo[8]=t1 xo[9]=t2 xo[10]=t3; VU0 in vf0 vf8 vf9 vf13 vf16 vacc vstat h8 h10, out vf5 vf6 vf7 vf8 vf9 vf11 vf12 vf13 vf14 vf15 vf16 vacc vq vstat h2 h3, relocated calls 1) // z3: the body is z2::calcMoveQuaternion (tools/z3b_rewrite.py)
inline a1::RetVF calcMoveQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f0, float f12, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h8, uint64_t io_h10, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::calcMoveQuaternion(a0, a1, a2, sp, f0, f12, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h8, io_h10, xo);
    return a1::RetVF{r.v0, r.f0};
}

// getValueInterp (0x1447178): typed by tools/typed_lift2.py (round A5; frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f20 xo[3]=f21; VU0 in -, out -, relocated calls 1, frame 32 bytes, 4 slot accesses) // z3: the body is z2::getValueInterp (tools/z3b_rewrite.py)
inline float getValueInterp(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f0, float f12, float f13, float f14, float f15, float f20, float f21, uint64_t *xo = nullptr)
{
    return z2::getValueInterp(f0, f12, f13, f14, f15, f20, f21, xo);
}

// gamecore_sub_01462340 (0x1462340): typed by tools/typed_lift2.py (round A5; loop guest frame calls, extra outputs xo[0]=f13; VU0 in vf0 vf7 vf8 vacc vstat h3 h4 h6 h8, out vf5 vf6 vf7 vf8 vacc vq vstat h2, relocated calls 1) // z3: the body is z2::gamecore_sub_01462340 (tools/z3b_rewrite.py)
inline a1::RetVF gamecore_sub_01462340(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t a3, uint32_t sp, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h3, uint64_t io_h4, uint64_t io_h6, uint64_t io_h8, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::gamecore_sub_01462340(a0, a1, a2, a3, sp, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h4, io_h6, io_h8, xo);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_010F6B60 (0x10f6b60): typed by tools/typed_lift2.py (round A5; guest frame calls, extra outputs xo[0]=f0; VU0 in vf0 vf5 vf6 vf7 vf8 vacc vstat, out vf4 vf5 vf6 vf7 vf8 vacc vq vstat h2 h3, relocated calls 1) // z3: the body is z2::manager_sub_010F6B60 (tools/z3b_rewrite.py)
inline uint64_t manager_sub_010F6B60(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    return z2::manager_sub_010F6B60(a0, a1, a2, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_vq, io_vstat, io_h2, io_h3, xo);
}

// GetWeaponRange (0x14075b8): typed by tools/typed_lift2.py (round A5; frame calls; VU0 in -, out -, jump tables 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetWeaponRange (tools/z3b_rewrite.py)
inline a1::RetVF GetWeaponRange(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f0)
{
    const z2::RetVF r = z2::GetWeaponRange(a0, f0);
    return a1::RetVF{r.v0, r.f0};
}

