// typed_a9.inc: round A9's typed functions (tools/typed_lift2.py, stage 9: the quat122 / geo126 natives as cores). Generated: do not edit. Included inside a namespace (typed_a9.h: namespace typed), after typed_a7.inc. First the variants of earlier functions (<name>_x9: the same MIPS typed with extra outputs, called by stage-9 functions only), then stage 9's functions.
// AI_GetInterRatio_x9 (0x13d4a28): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f14; VU0 in -, out -) // z3: the body is z2::AI_GetInterRatio_x9 (tools/z3b_rewrite.py)
inline float AI_GetInterRatio_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, uint64_t *xo = nullptr)
{
    return z2::AI_GetInterRatio_x9(f12, f13, f14, f15, f16, xo);
}

// AI_GetYRotQuaternion_x9 (0x13d3c68): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=a1 xo[2]=a2; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2, relocated calls 2) // z3: the body is z2::AI_GetYRotQuaternion_x9 (tools/z3b_rewrite.py)
inline a1::RetVF AI_GetYRotQuaternion_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::AI_GetYRotQuaternion_x9(a0, a1, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// SetQuaternionByAxisRotateV (0x1bbd20): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a1 xo[1]=a2; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat) // z3: the body is z2::SetQuaternionByAxisRotateV (tools/z3b_rewrite.py)
inline float SetQuaternionByAxisRotateV(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    return z2::SetQuaternionByAxisRotateV(a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, xo);
}

// GetQuaternionByAxisDirZX (0x1bc6a0): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=a3; VU0 in vf0 vf5 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat) // z3: the body is z2::GetQuaternionByAxisDirZX (tools/z3b_rewrite.py)
inline a1::RetVF GetQuaternionByAxisDirZX(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, uint64_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GetQuaternionByAxisDirZX(a0, a1, a2, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, xo);
    return a1::RetVF{r.v0, r.f0};
}

// iosGetTanf (0x1be138): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a0; VU0 in -, out -) // z3: the body is z2::iosGetTanf (tools/z3b_rewrite.py)
inline float iosGetTanf(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    return z2::iosGetTanf(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, xo);
}

// resourceRot (0x10b7fb0): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f0 xo[1]=a1 xo[2]=a3 xo[3]=t0 xo[4]=t1 xo[5]=t2; VU0 in vf0 vf10 vf13 vf14 vf15 vf16 vf17 vacc, out vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc, relocated calls 2) // z3: the body is z2::resourceRot (tools/z3b_rewrite.py)
inline void resourceRot(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t *xo = nullptr)
{
    z2::resourceRot(a0, a1, a2, a3, t0, t2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, xo);
}

// manager_sub_010C6EE8 (0x10c6ee8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat h2, relocated calls 2) // z3: the body is z2::manager_sub_010C6EE8 (tools/z3b_rewrite.py)
inline a1::RetVF manager_sub_010C6EE8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, uint32_t sp, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::manager_sub_010C6EE8(a0, a1, a2, sp, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetPlaneSlopeDegree (0x11344c0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetPlaneSlopeDegree (tools/z3b_rewrite.py)
inline float GetPlaneSlopeDegree(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    return z2::GetPlaneSlopeDegree(z2::S5464{a0}, f13, f14, f15, f16, f17, f18, f19, xo);
}

// _setRootXYZHPB (0x137db88): typed by tools/typed_lift2.py (round A6; loop guest frame calls, extra outputs xo[0]=f15 xo[1]=f20 xo[2]=f21 xo[3]=f23 xo[4]=f24 xo[5]=f25 xo[6]=a0 xo[7]=a1 xo[8]=a2; VU0 in vf0 vf5 vf10 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2, relocated calls 3) // z3: the body is z2::_setRootXYZHPB (tools/z3b_rewrite.py)
inline a1::RetVF _setRootXYZHPB(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, uint64_t a3, uint32_t t0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::_setRootXYZHPB(a0, a1, a2, a3, t0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, io_vf0, io_vf5, io_vf6, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// AI_CalcIntersectionCircleXZ (0x13d27d8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f21 xo[1]=f22 xo[2]=a1 xo[3]=a2 xo[4]=a3; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat h2, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat, relocated calls 1) // z3: the body is z2::AI_CalcIntersectionCircleXZ (tools/z3b_rewrite.py)
inline a1::RetVF AI_CalcIntersectionCircleXZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t a3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::AI_CalcIntersectionCircleXZ(a0, a1, a2, a3, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// SetQuaternionByAxisRotateVExact (0x1bbd68): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat, 64-bit inputs a0) // z3: the body is z2::SetQuaternionByAxisRotateVExact (tools/z3b_rewrite.py)
inline a1::RetVF SetQuaternionByAxisRotateVExact(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2)
{
    const z2::RetVF r = z2::SetQuaternionByAxisRotateVExact(w64_a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// iosRotMatrixAxis (0x1133748): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a1 xo[1]=a2; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf7 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat) // z3: the body is z2::iosRotMatrixAxis (tools/z3b_rewrite.py)
inline float iosRotMatrixAxis(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    return z2::iosRotMatrixAxis(a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, xo);
}

// moveCtrlWallJudgeFunc (0x14383f0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf6 vf7 vf10 vf18 vf29 vf31 vacc vstat h9 h11 h29, out vf4 vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vf18 vf29 vf30 vf31 vacc vq vstat h2 h5 h9 h11, relocated calls 3, 64-bit inputs t0)
inline a1::RetVF moveCtrlWallJudgeFunc(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t w64_t0, uint64_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h5, uint64_t &io_h9, uint64_t &io_h11, uint64_t io_h29)
{
    float f1 = 0.0f;
    uint64_t a2 = 0;
    uint32_t t0 = (uint32_t)w64_t0;
    uint64_t s0 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vf18 = io_vf18;
    a4::vec4 vf29 = io_vf29;
    a4::vec4 vf30 = io_vf30;
    a4::vec4 vf31 = io_vf31;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    uint64_t h9 = io_h9;
    uint64_t h11 = io_h11;
    uint64_t h29 = io_h29;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967264))));
    { (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetCollisionDBPlane(ram, rt, a0, w64_t0, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, vf0, vf4, vf5, vf6, vf7, vf8, vf10, vf14, vf15, vf16, vf17, vf18, vf29, vf30, vf31, vacc, vq, vstat, h2, h5, h9, h11, h29); }
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); iosApplyRotMatrix(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, vf0, vf8, vf10, vf14, vf15, vf16, vacc); }
    { (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); f0 = GetPlaneSlopeDegree(ram, rt, (uint32_t)a0, f13, f14, f15, f16, f17, f18, f19); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 64); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f0 = std::fabs((float)(f0));
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1438434; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_1438434:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32)))); io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf18 = vf18; io_vf29 = vf29; io_vf30 = vf30; io_vf31 = vf31; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h5 = h5; io_h9 = h9; io_h11 = h11; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

