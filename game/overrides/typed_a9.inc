// typed_a9.inc: round A9's typed functions (tools/typed_lift2.py, stage 9: the quat122 / geo126 natives as cores). Generated: do not edit. Included inside a namespace (typed_a9.h: namespace typed), after typed_a7.inc. First the variants of earlier functions (<name>_x9: the same MIPS typed with extra outputs, called by stage-9 functions only), then stage 9's functions.
// GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor_x9 (0x107eec8): typed by tools/typed_lift2.py (round A6; loop leaf, extra outputs xo[0]=t1 xo[1]=t2; VU0 in -, out -) // z3: the body is z2::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor_x9 (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, float f12, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor_x9(a0, z2::S2638{a1}, a2, a3, t0, f12, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_increase_pitch_x9 (0x10806a8): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f14 xo[1]=f15; VU0 in -, out -) // z3: the body is z2::GAMEUTIL_increase_pitch_x9 (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_increase_pitch_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GAMEUTIL_increase_pitch_x9(a0, a1, f12, f13, f14, f15, xo);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetInterRatio_x9 (0x13d4a28): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f14; VU0 in -, out -) // z3: the body is z2::AI_GetInterRatio_x9 (tools/z3b_rewrite.py)
inline float AI_GetInterRatio_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, uint64_t *xo = nullptr)
{
    return z2::AI_GetInterRatio_x9(f12, f13, f14, f15, f16, xo);
}

// CAM_get_camera_position_by_look_at_x9 (0x1419b48): typed by tools/typed_lift2.py (round A6; frame leaf, extra outputs xo[0]=f12; VU0 in h2, out vf5 vf6, frame 16 bytes, 2 slot accesses) // z3: the body is z2::CAM_get_camera_position_by_look_at_x9 (tools/z3b_rewrite.py)
inline uint32_t CAM_get_camera_position_by_look_at_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t io_h2, uint64_t *xo = nullptr)
{
    return z2::CAM_get_camera_position_by_look_at_x9(a0, a1, a2, f12, io_vf5, io_vf6, io_h2, xo);
}

// GAMEUTIL_increase_yaw_x9 (0x1080310): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_increase_yaw_x9 (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_increase_yaw_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GAMEUTIL_increase_yaw_x9(a0, f12, f13, xo);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetYRotQuaternion_x9 (0x13d3c68): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=a1 xo[2]=a2; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2, relocated calls 2) // z3: the body is z2::AI_GetYRotQuaternion_x9 (tools/z3b_rewrite.py)
inline a1::RetVF AI_GetYRotQuaternion_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::AI_GetYRotQuaternion_x9(a0, a1, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// set_camera_parameter_cameraman_x9 (0x141cf00): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20 xo[1]=v0; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat h2, relocated calls 5, frame 48 bytes, 2 slot accesses) // z3: the body is z2::set_camera_parameter_cameraman_x9 (tools/z3b_rewrite.py)
inline void set_camera_parameter_cameraman_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    z2::set_camera_parameter_cameraman_x9(v0, a0, a1, a2, a3, f12, f20, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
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

// StabilizeToYRotQuaternion (0x1bca40): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3; VU0 in vf0 vf5 vf6 vf7 vf13 vf14 vf15 vf16 vacc vstat, out vf4 vf5 vf6 vf7 vf11 vf12 vf13 vf14 vf15 vf16 vacc vq vstat) // z3: the body is z2::StabilizeToYRotQuaternion (tools/z3b_rewrite.py)
inline void StabilizeToYRotQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    z2::StabilizeToYRotQuaternion(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, xo);
}

// iosGetTanf (0x1be138): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a0; VU0 in -, out -) // z3: the body is z2::iosGetTanf (tools/z3b_rewrite.py)
inline float iosGetTanf(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    return z2::iosGetTanf(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, xo);
}

// GAMEUTIL_get_yaw_pitch_by_direction (0x10816c0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f1 xo[1]=f12 xo[2]=f20 xo[3]=a0; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 2, frame 80 bytes, 15 slot accesses) // z3: the body is z2::GAMEUTIL_get_yaw_pitch_by_direction (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_get_yaw_pitch_by_direction(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::GAMEUTIL_get_yaw_pitch_by_direction(a0, a1, a2, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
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

// charrootdyn_getPlaneYFittingVector (0x10dcf10): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc, relocated calls 1) // z3: the body is z2::charrootdyn_getPlaneYFittingVector (tools/z3b_rewrite.py)
inline uint64_t charrootdyn_getPlaneYFittingVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    return z2::charrootdyn_getPlaneYFittingVector(a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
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

// iosRotMatrixY (0x1b9a58): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f2 xo[1]=a0 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1; VU0 in -, out h6 h7 h8 h9) // z3: the body is z2::iosRotMatrixY (tools/z3b_rewrite.py)
inline a1::RetVF iosRotMatrixY(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::iosRotMatrixY(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// SetQuaternionByAxisRotateVExact (0x1bbd68): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat, 64-bit inputs a0) // z3: the body is z2::SetQuaternionByAxisRotateVExact (tools/z3b_rewrite.py)
inline a1::RetVF SetQuaternionByAxisRotateVExact(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2)
{
    const z2::RetVF r = z2::SetQuaternionByAxisRotateVExact(w64_a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_01119568 (0x1119568): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf6 vf7 vf10 vf18 vf29 vf31 vacc vstat h8 h11, out vf4 vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vf18 vf29 vf30 vf31 vacc vq vstat h11, relocated calls 1) // z3: the body is z2::manager_sub_01119568 (tools/z3b_rewrite.py)
inline a1::RetVF manager_sub_01119568(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t t1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h8, uint64_t &io_h11)
{
    const z2::RetVF r = z2::manager_sub_01119568(a0, a1, a2, t1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vf18, io_vf29, io_vf30, io_vf31, io_vacc, io_vq, io_vstat, io_h8, io_h11);
    return a1::RetVF{r.v0, r.f0};
}

// update_debug_camera_yaw_pitch (0x141e608): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::update_debug_camera_yaw_pitch (tools/z3b_rewrite.py)
inline a1::RetVF update_debug_camera_yaw_pitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    const z2::RetVF r = z2::update_debug_camera_yaw_pitch(a0, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// update_by_cam_and_look_at_posi_mode_common_camera_data (0x1424cb8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12 xo[1]=a1 xo[2]=a2; VU0 in vf0 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::update_by_cam_and_look_at_posi_mode_common_camera_data (tools/z3b_rewrite.py)
inline a1::RetVF update_by_cam_and_look_at_posi_mode_common_camera_data(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::update_by_cam_and_look_at_posi_mode_common_camera_data(a0, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetCollisionDBPlaneNormalZQuaternion (0x1119800): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f20; VU0 in vf0 vf6 vf7 vf10 vf18 vf29 vf31 vacc vstat h8 h9 h11 h29, out vf4 vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vf18 vf29 vf30 vf31 vacc vq vstat h2 h3 h5 h9 h11, relocated calls 1)
inline a1::RetVF GetCollisionDBPlaneNormalZQuaternion(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t t0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h5, uint64_t io_h8, uint64_t &io_h9, uint64_t &io_h11, uint64_t io_h29, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a3 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t s6 = 0;
    uint64_t s7 = 0;
    uint64_t fp = 0;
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
    uint64_t h3 = io_h3;
    uint64_t h5 = io_h5;
    uint64_t h8 = io_h8;
    uint64_t h9 = io_h9;
    uint64_t h11 = io_h11;
    uint64_t h29 = io_h29;
    bool a3xw0 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967120))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)255 << 16))));
    (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (fp = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 4))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    (v1 = (uint32_t)((int32_t)((int32_t)SRL32((uint32_t)a1, 24))));
    (s4 = (uint64_t)(RC_U64X(a1) & RC_U64X(v0)));
    { (s2 = (uint64_t)(a1_sx64(v1) & (uint64_t)(uint16_t)127)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (s3 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 4))));
    { const bool c = (int32_t)v0 >= 0; (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); if (c) goto L_1119970; }
    (a1 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { (a2 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL)); A3_CHARGE(); v0 = getLayoutClassCollisionIndepSurfBoundary(ram, rt, a0, a1, a2, (uint32_t)sp, f12, f13, f14, f15, f16, f17, f18, f19, vf8, vf10, vf14, vf15, vf16, vf17, vf29, vf30, vf31, vacc, h3); }
    (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    { (s6 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = manager_sub_01115158(ram, rt, (uint32_t)a0, a1, (uint32_t)a2, (uint32_t)sp, f12, f13, f14, f15, f16, f17, f18, f19, vf8, vf10, vf14, vf15, vf16, vf17, vf29, vf30, vf31, vacc); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 372))));
    (v1 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)s2, 1))));
    (s7 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)s2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 36))));
    v1 = v1 << 5;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s4, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (s5 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 48))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s5, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s5, 20))));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)s4))));
    (a0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B(v1, 0)));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)a1))));
    { const bool c = (int64_t)a0 != 0; (s1 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL)); if (c) goto L_1119b84; }
    (a2 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
    { (t0 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[9] = {0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u}; v0 = manager_sub_01114C70(ram, rt, a0, a1, a2, a3, t0, (uint32_t)sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, vf8, vf10, vf14, vf15, vf16, vf17, vf29, vf30, vf31, vacc, h5, h9, h29, a7c); f20 = a1_flt((uint32_t)a7c[1]); a3xw0 = true; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 16))));
    vf29 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)sp, 20))));
    vf30 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::sub(vf29, vf30); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf31 = a4v::blend(vf31, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf18 = a4v::blendv_ps(vf18, vf31, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf29 = a4v::blendv_ps(vf29, vf30, a4v::castsi128_ps(mask)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 24))));
    vf30 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::sub(vf29, vf30); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf31 = a4v::blend(vf31, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf29 = a4v::blendv_ps(vf29, vf18, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf30 = a4v::blendv_ps(vf30, vf31, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf29, vf29); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf30, vf30); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf30, vf30); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf29, vf29); a4::vec4 mul_res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf31 = a4v::blendv_ps(vf31, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf31, vf31); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf31 = a4v::blend(vf31, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf29 = a4v::blendv_ps(vf29, vf31, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf29, vf29); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf29, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf29 = a4v::blendv_ps(vf29, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf31 = a4v::blendv_ps(vf31, vf29, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf31));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 16))));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf4, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<1>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<2>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf4 = a4v::blendv_ps(vf4, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf4));
    (a0 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    goto L_1119b7c;
L_1119970:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s3, 388))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s2, 3))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s2))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 372))));
    t2 = A1_R32B(v1, 32);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 4))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s4, 2))));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 112))));
    t1 = A1_R32B(t2, 8);
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, t1))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 20))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 84))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, v1))));
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, (uint32_t)s2))));
    (s5 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s2, 4))));
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a1, 0)));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, (uint32_t)s5))));
    { const bool c = (int64_t)v0 != 0; (s6 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL)); if (c) goto L_1119a7c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 340))));
    v1 = A1_R32B(t2, 24);
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 32))));
    (t3 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)s2, 6))));
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 8))));
    t3 = v1 + t3;
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 36))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 40))));
    t2 = A1_R32B(t2, 20);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    { (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); A3_CHARGE(); v0 = manager_sub_01116108(ram, rt, a0, a1, a2, a3, t0, a1_sx64(t1), a1_sx64(t2), a1_sx64(t3), sp, f12, f13, f14, f15, f16, f17, f18, f19, vf8, vf10, vf14, vf15, vf16, vf17, vf29, vf30, vf31, vacc, h11); }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16042 << 16))));
    (at = (uint32_t)(a1_sx64(at) | (uint64_t)(uint16_t)43690));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 16))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)sp, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 24))));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (t0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf8 = a4v::castsi128_ps(a4::mk128(h8, t0));
    { a4::vec4 res = a4v::add(vf4, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 0>(vf7, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 0>(vf7, a4v::bcast<0>(vf8)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<0, 1>(vf4, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf4 = a4v::blend(vf4, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf4, vf4); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf4 = a4v::blend(vf4, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf4, a4v::bcast<1>(vf4)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf4 = a4v::blendv_ps(vf4, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf4, a4v::bcast<2>(vf4)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf4 = a4v::blendv_ps(vf4, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<0, 1>(vf5, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<1>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<2>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::max_ps(vf4, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf8 = a4v::blendv_ps(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<0, 1>(vf6, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf6, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf6, a4v::bcast<1>(vf6)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf6, a4v::bcast<2>(vf6)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::max_ps(vf8, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf8 = a4v::blendv_ps(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 0>(vf0, a4v::bcast<0>(vf8)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf7));
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); A3_CHARGE(); v0 = EntryModifiedManager(ram, rt, a0, (uint32_t)a1); }
    (s6 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
L_1119a7c:;
    (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); A3_CHARGE(); v0 = manager_sub_01116698(ram, rt, (uint32_t)a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, vf8, vf10, vf14, vf15, vf16, vf17, vf29, vf30, vf31, vacc); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s3, 372))));
    (s7 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (s4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v1, 88))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s4, 8))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s4, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s2))));
    (a0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v0, 0)));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v1, (uint32_t)s5))));
    { const bool c = (int64_t)a0 != 0; (s1 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL)); if (c) goto L_1119b84; }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s3, 388))));
    (t1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s3, 340))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(t1, 32))));
    (t4 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)s2, 6))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 32))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 36))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 40))));
    (t3 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 24))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64))));
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(t1, 8))));
    (t2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 20))));
    t3 = t3 + t4;
    { (t1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 8)))); A3_CHARGE(); v0 = manager_sub_01116108(ram, rt, a0, a1, a2, a3, t0, a1_sx64(t1), a1_sx64(t2), a1_sx64(t3), sp, f12, f13, f14, f15, f16, f17, f18, f19, vf8, vf10, vf14, vf15, vf16, vf17, vf29, vf30, vf31, vacc, h11); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 48))));
    vf29 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)sp, 52))));
    vf30 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::sub(vf29, vf30); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf31 = a4v::blend(vf31, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf18 = a4v::blendv_ps(vf18, vf31, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf29 = a4v::blendv_ps(vf29, vf30, a4v::castsi128_ps(mask)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 56))));
    vf30 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::sub(vf29, vf30); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf31 = a4v::blend(vf31, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf29 = a4v::blendv_ps(vf29, vf18, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf30 = a4v::blendv_ps(vf30, vf31, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf29, vf29); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf30, vf30); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf30, vf30); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf29, vf29); a4::vec4 mul_res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf31 = a4v::blendv_ps(vf31, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf31, vf31); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf31 = a4v::blend(vf31, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf29 = a4v::blendv_ps(vf29, vf31, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf29, vf29); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf29, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf29 = a4v::blendv_ps(vf29, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf31 = a4v::blendv_ps(vf31, vf29, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf31));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 48))));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf4, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<1>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf5, a4v::bcast<2>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf4 = a4v::blendv_ps(vf4, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf4));
    (a0 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
L_1119b7c:;
    { (s1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = EntryModifiedManager(ram, rt, a0, (uint32_t)a1); }
L_1119b84:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s6, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s7, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { (a2 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = GetPlaneFittingVector(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, vf0, vf5, vf6, vf7, vf29, vf30, vf31, vacc, h2, h8); v0 = a2_r.v0; f0 = a2_r.f0; } }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    (a0 = (uint64_t)((uint64_t)fp + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { (a2 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); f0 = a9x::axisDirZY(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 176)))); if (xo) { if (a3xw0) xo[0] = a1_bits(f20); } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf18 = vf18; io_vf29 = vf29; io_vf30 = vf30; io_vf31 = vf31; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; io_h5 = h5; io_h9 = h9; io_h11 = h11; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// iosRotMatrixAxis (0x1133748): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a1 xo[1]=a2; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf7 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat) // z3: the body is z2::iosRotMatrixAxis (tools/z3b_rewrite.py)
inline float iosRotMatrixAxis(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    return z2::iosRotMatrixAxis(a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, xo);
}

// update_clip_screen (0x1164710): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f1 xo[1]=f2 xo[2]=f3 xo[3]=f12 xo[4]=f13 xo[5]=f14 xo[6]=f15 xo[7]=f16 xo[8]=f20 xo[9]=f21 xo[10]=f22 xo[11]=f23 xo[12]=f24 xo[13]=a0 xo[14]=a1 xo[15]=a2; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17, guest sp, frame 32 bytes, 2 slot accesses) // z3: the body is z2::update_clip_screen (tools/z3b_rewrite.py)
inline a1::RetVF update_clip_screen(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a2, uint32_t sp, float f0, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::update_clip_screen(a0, a2, sp, f0, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    return a1::RetVF{r.v0, r.f0};
}

// get_yaw_pitch_camera_target_lost_angle (0x1414de8): typed by tools/typed_lift2.py (round A6; loop guest frame calls, extra outputs xo[0]=f0 xo[1]=f12 xo[2]=f20 xo[3]=t1 xo[4]=t2; VU0 in vf0 vf8 vacc vstat h2 h8, out vf5 vf6 vf7 vf8 vacc vq vstat h2, 64-bit inputs a3) // z3: the body is z2::get_yaw_pitch_camera_target_lost_angle (tools/z3b_rewrite.py)
inline uint64_t get_yaw_pitch_camera_target_lost_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t w64_a3, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    return z2::get_yaw_pitch_camera_target_lost_angle(a0, a1, a2, w64_a3, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_vq, io_vstat, io_h2, io_h8, xo);
}

// update_camera_context (0x1160570): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22 xo[3]=f23; VU0 in vacc, out vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc h2 h3 h5 h6 h7 h8 h9, relocated calls 12, guest sp, frame 112 bytes, 8 slot accesses) // z3: the body is z2::update_camera_context (tools/z3b_rewrite.py)
inline a1::RetVF update_camera_context(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h5, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::update_camera_context(v0, a0, a1, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, io_h2, io_h3, io_h5, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// get_object_local_base_yaw_nico_sight_on (0x13aa3b0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf5 vf6 vf7 vf8 vacc vstat h5, out vf4 vf5 vf6 vf7 vf8 vacc vq vstat h2, relocated calls 3)
inline a1::RetVF get_object_local_base_yaw_nico_sight_on(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h5)
{
    float f0 = 0.0f;
    uint32_t a1 = 0;
    uint64_t s0 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967248))));
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(sp) + (uint64_t)0ULL));
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 4))));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 20, bits); }
    { { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 16, bits); } A3_CHARGE(); v0 = GAMEUTIL_get_local_directionZ(ram, rt, v0, a0, a1_sx64(a1), f12, f13, f14, f15, f16, f17, f18, f19, vf0, vf4, vf5, vf6, vf7, vf8, h2, h5); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    (a1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 20))));
    { (a2 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = GAMEUTIL_get_yaw_pitch_by_direction(ram, rt, a0, a1_sx64(a1), a2, f13, f14, f15, f16, f17, f18, f19, f20, vf0, vf5, vf6, vf7, vacc, vq, vstat, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    { uint32_t bits = A1_R32B((uint32_t)s0, 640); float f; std::memcpy(&f, &bits, sizeof(f)); f13 = f; }
    { { uint32_t bits = A1_R32B((uint32_t)sp, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; } A3_CHARGE(); { const a1::RetVF a2_r = GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(ram, rt, f12, f13); v0 = a2_r.v0; f0 = a2_r.f0; } }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48)))); io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// get_hope_camera_direction_nico_sight_on (0x13aa4a8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f13 xo[1]=f20; VU0 in vf0 vf7 vf10 vf12 vf13 vf17 vacc, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc h6 h7 h8 h9, relocated calls 1, guest sp, frame 32 bytes, 2 slot accesses) // z3: the body is z2::get_hope_camera_direction_nico_sight_on (tools/z3b_rewrite.py)
inline a1::RetVF get_hope_camera_direction_nico_sight_on(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t sp, float f0, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::get_hope_camera_direction_nico_sight_on(a0, a1, sp, f0, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// CAM_get_camera_space_axisXY (0x1419b80): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat, relocated calls 3) // z3: the body is z2::CAM_get_camera_space_axisXY (tools/z3b_rewrite.py)
inline a1::RetVF CAM_get_camera_space_axisXY(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    const z2::RetVF r = z2::CAM_get_camera_space_axisXY(a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat);
    return a1::RetVF{r.v0, r.f0};
}

// update_by_yaw_pitch_mode_common_camera_data (0x1424c68): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0 xo[1]=f12 xo[2]=f13 xo[3]=f20; VU0 in vf0 vf7 vf10 vf12 vf13 vf17 vacc h2, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc h6 h7 h8 h9, relocated calls 1, guest sp, frame 32 bytes, 0 slot accesses) // z3: the body is z2::update_by_yaw_pitch_mode_common_camera_data (tools/z3b_rewrite.py)
inline uint32_t update_by_yaw_pitch_mode_common_camera_data(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t io_h2, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    return z2::update_by_yaw_pitch_mode_common_camera_data(a0, sp, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2, io_h6, io_h7, io_h8, io_h9, xo);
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

