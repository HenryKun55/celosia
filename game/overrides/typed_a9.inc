// typed_a9.inc: round A9's typed functions (tools/typed_lift2.py, stage 9: the quat122 / geo126 natives as cores). Generated: do not edit. Included inside a namespace (typed_a9.h: namespace typed), after typed_a7.inc. First the variants of earlier functions (<name>_x9: the same MIPS typed with extra outputs, called by stage-9 functions only), then stage 9's functions.
// GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor_x9 (0x107eec8): typed by tools/typed_lift2.py (round A6; loop leaf, extra outputs xo[0]=t1 xo[1]=t2; VU0 in -, out -) // z3: the body is z2::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor_x9 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor_x9(rt, a0, a1, a2, a3, t0, f12, xo);
    const z2::RetVF r = z2::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor_x9(a0, z2::S2638{a1}, a2, a3, t0, f12, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_increase_pitch_x9 (0x10806a8): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f14 xo[1]=f15; VU0 in -, out -) // z3: the body is z2::GAMEUTIL_increase_pitch_x9 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_increase_pitch_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_increase_pitch_x9(rt, a0, a1, f12, f13, f14, f15, xo);
    const z2::RetVF r = z2::GAMEUTIL_increase_pitch_x9(a0, a1, f12, f13, f14, f15, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_yaw_pitch_get_direction_x9 (0x10817c8): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f1; VU0 in -, out -) // z3: the body is z2::GAMEUTIL_is_yaw_pitch_get_direction_x9 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_is_yaw_pitch_get_direction_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_is_yaw_pitch_get_direction_x9(rt, a0, xo);
    const z2::RetVF r = z2::GAMEUTIL_is_yaw_pitch_get_direction_x9(z2::S1105{a0}, xo);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_01082BD8_x9 (0x1082bd8): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=v0; VU0 in -, out -) // z3: the body is z2::manager_sub_01082BD8_x9 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float manager_sub_01082BD8_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01082BD8_x9(rt, f12, xo);
    return z2::manager_sub_01082BD8_x9(f12, xo);
}

// AI_GetAccelA_x9 (0x13d4060): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f13; VU0 in -, out -) // z3: the body is z2::AI_GetAccelA_x9 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float AI_GetAccelA_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetAccelA_x9(rt, f12, f13, f14, f15, xo);
    return z2::AI_GetAccelA_x9(f12, f13, f14, f15, xo);
}

// AI_GetInterRatio_x9 (0x13d4a28): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f14; VU0 in -, out -) // z3: the body is z2::AI_GetInterRatio_x9 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float AI_GetInterRatio_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetInterRatio_x9(rt, f12, f13, f14, f15, f16, xo);
    return z2::AI_GetInterRatio_x9(f12, f13, f14, f15, f16, xo);
}

// CAM_get_camera_position_by_look_at_x9 (0x1419b48): typed by tools/typed_lift2.py (round A6; frame leaf, extra outputs xo[0]=f12; VU0 in h2, out vf5 vf6, frame 16 bytes, 2 slot accesses) // z3: the body is z2::CAM_get_camera_position_by_look_at_x9 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t CAM_get_camera_position_by_look_at_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CAM_get_camera_position_by_look_at_x9(rt, a0, a1, a2, f12, io_vf5, io_vf6, io_h2, xo);
    return z2::CAM_get_camera_position_by_look_at_x9(a0, a1, a2, f12, io_vf5, io_vf6, io_h2, xo);
}

// GAMEUTIL_increase_yaw_x9 (0x1080310): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_increase_yaw_x9 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_increase_yaw_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_increase_yaw_x9(rt, a0, f12, f13, xo);
    const z2::RetVF r = z2::GAMEUTIL_increase_yaw_x9(a0, f12, f13, xo);
    return a1::RetVF{r.v0, r.f0};
}

// set_npe_blend_ratio_particle_emitter_x9 (0x113f878): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20; VU0 in -, out -, frame 16 bytes, 2 slot accesses) // z3: the body is z2::set_npe_blend_ratio_particle_emitter_x9 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t set_npe_blend_ratio_particle_emitter_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::set_npe_blend_ratio_particle_emitter_x9(rt, v0, a1, f12, f13, f14, f15, f16, f17, f18, f19, f20, xo);
    return z2::set_npe_blend_ratio_particle_emitter_x9(v0, a1, f12, f13, f14, f15, f16, f17, f18, f19, f20, xo);
}

// manager_sub_01164AC0_x9 (0x1164ac0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f1 xo[1]=f2 xo[2]=f3 xo[3]=f12 xo[4]=f20 xo[5]=f21 xo[6]=f22 xo[7]=f23; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17, relocated calls 1, frame 48 bytes, 8 slot accesses) // z3: the body is z2::manager_sub_01164AC0_x9 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF manager_sub_01164AC0_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01164AC0_x9(rt, a0, f12, f13, f14, f15, f16, f20, f21, f22, f23, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    const z2::RetVF r = z2::manager_sub_01164AC0_x9(a0, f12, f13, f14, f15, f16, f20, f21, f22, f23, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_01164BC0_x9 (0x1164bc0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f1 xo[1]=f2 xo[2]=f3 xo[3]=f20 xo[4]=f21; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17, relocated calls 1, frame 32 bytes, 4 slot accesses) // z3: the body is z2::manager_sub_01164BC0_x9 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF manager_sub_01164BC0_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01164BC0_x9(rt, a0, a1, a2, f20, f21, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    const z2::RetVF r = z2::manager_sub_01164BC0_x9(a0, a1, a2, f20, f21, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetYRotQuaternion_x9 (0x13d3c68): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=a1 xo[2]=a2; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2, relocated calls 2) // z3: the body is z2::AI_GetYRotQuaternion_x9 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF AI_GetYRotQuaternion_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetYRotQuaternion_x9(rt, a0, a1, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::AI_GetYRotQuaternion_x9(a0, a1, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// set_camera_parameter_cameraman_x9 (0x141cf00): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20 xo[1]=v0; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat h2, relocated calls 5, frame 48 bytes, 2 slot accesses) // z3: the body is z2::set_camera_parameter_cameraman_x9 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void set_camera_parameter_cameraman_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::set_camera_parameter_cameraman_x9(rt, v0, a0, a1, a2, a3, f12, f20, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    z2::set_camera_parameter_cameraman_x9(v0, a0, a1, a2, a3, f12, f20, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
}

// setAttainmentPosAndDirAndLock_x9 (0x14324f8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0 xo[1]=a2; VU0 in -, out h2 h3, relocated calls 2, frame 48 bytes, 0 slot accesses)
inline uint64_t setAttainmentPosAndDirAndLock_x9(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    bool a3xw0 = false;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 96))));
    (s3 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)a1_sx64(s2) + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
    { (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::memcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, h2)); }
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 152)))); if (c) goto L_1432550; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    A4_W128(ADD32(s2, 0), a4::mk128(h2, v0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 108, bits); }
    A1_W32B((uint32_t)s0, 144, (uint32_t)v0);
L_1432550:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 164))));
    if ((int64_t)v0 == 0) { do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s0, 176))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0); goto L_1432568; }
    { A1_W32B((uint32_t)s0, 164, 0u); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s0, 176))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
L_1432568:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    A1_W32B((uint32_t)s0, 168, 0u);
    A1_W32B((uint32_t)s0, 172, 0u);
    A1_W32B((uint32_t)s0, 148, 0u);
    A1_W32B((uint32_t)s0, 1040, 0u);
    A4_W128(ADD32((uint32_t)s0, 192), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s3, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A1_W32B((uint32_t)s0, 172, (uint32_t)a0);
    A4_W128(ADD32((uint32_t)s0, 176), a4::mk128(h3, v1));
    A1_W32B((uint32_t)s0, 168, (uint32_t)a0);
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); xo[1] = a2; } io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// manager_sub_011648D0_x9 (0x11648d0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f1 xo[1]=f2 xo[2]=f3 xo[3]=f13 xo[4]=f14 xo[5]=f15 xo[6]=f16 xo[7]=f20 xo[8]=f21 xo[9]=f22 xo[10]=f23 xo[11]=f24; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17, frame 64 bytes, 10 slot accesses) // z3: the body is z2::manager_sub_011648D0_x9 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF manager_sub_011648D0_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f20, float f21, float f22, float f23, float f24, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_011648D0_x9(rt, a0, f12, f20, f21, f22, f23, f24, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    const z2::RetVF r = z2::manager_sub_011648D0_x9(a0, f12, f20, f21, f22, f23, f24, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_011649C0_x9 (0x11649c0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f1 xo[1]=f2 xo[2]=f3 xo[3]=f20 xo[4]=f21 xo[5]=a1 xo[6]=a2; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17, frame 16 bytes, 0 slot accesses) // z3: the body is z2::manager_sub_011649C0_x9 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF manager_sub_011649C0_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a2, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_011649C0_x9(rt, a0, a2, f20, f21, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    const z2::RetVF r = z2::manager_sub_011649C0_x9(a0, a2, f20, f21, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_01164A10_x9 (0x1164a10): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=f1 xo[1]=f2 xo[2]=f3 xo[3]=f12 xo[4]=f13 xo[5]=f14 xo[6]=f15 xo[7]=f16 xo[8]=f20 xo[9]=f21 xo[10]=f22 xo[11]=f23 xo[12]=a0; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17, frame 64 bytes, 2 slot accesses) // z3: the body is z2::manager_sub_01164A10_x9 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF manager_sub_01164A10_x9(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01164A10_x9(rt, a0, f12, f20, f21, f22, f23, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    const z2::RetVF r = z2::manager_sub_01164A10_x9(a0, f12, f20, f21, f22, f23, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    return a1::RetVF{r.v0, r.f0};
}

// iosGetRotXVector (0x1b88b8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf10 vf14 vf15 vf16 vf17 vacc h8 h9, out vf5 vf6 vf8 vf10 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::iosGetRotXVector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float iosGetRotXVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t io_h8, uint64_t io_h9)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetRotXVector(rt, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h8, io_h9);
    return z2::iosGetRotXVector(a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h8, io_h9);
}

// iosGetRotYVector (0x1b8960): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=t0 xo[1]=t1; VU0 in vf0 vf10 vf14 vf15 vf16 vf17 vacc h8 h9, out vf5 vf6 vf8 vf10 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::iosGetRotYVector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float iosGetRotYVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t io_h8, uint64_t io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetRotYVector(rt, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h8, io_h9, xo);
    return z2::iosGetRotYVector(a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h8, io_h9, xo);
}

// iosRotCurrentMatrixX (0x1b8a08): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a0; VU0 in vf0 vf1 vf2 vf3 vf4 vf14 vf15 vf16 vf17 vacc h8 h9, out vf1 vf2 vf3 vf4 vf5 vf6 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::iosRotCurrentMatrixX (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float iosRotCurrentMatrixX(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t io_h8, uint64_t io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosRotCurrentMatrixX(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h8, io_h9, xo);
    return z2::iosRotCurrentMatrixX(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h8, io_h9, xo);
}

// iosRotCurrentMatrixY (0x1b8ab0): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a0; VU0 in vf0 vf1 vf2 vf3 vf4 vf14 vf15 vf16 vf17 vacc h8 h9, out vf1 vf2 vf3 vf4 vf5 vf6 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::iosRotCurrentMatrixY (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float iosRotCurrentMatrixY(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t io_h8, uint64_t io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosRotCurrentMatrixY(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h8, io_h9, xo);
    return z2::iosRotCurrentMatrixY(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h8, io_h9, xo);
}

// iosRotCurrentMatrixZ (0x1b8b58): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=t0 xo[1]=t1; VU0 in vf0 vf1 vf2 vf3 vf4 vf14 vf15 vf16 vf17 vacc h8 h9, out vf1 vf2 vf3 vf4 vf5 vf6 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::iosRotCurrentMatrixZ (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float iosRotCurrentMatrixZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t io_h8, uint64_t io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosRotCurrentMatrixZ(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h8, io_h9, xo);
    return z2::iosRotCurrentMatrixZ(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h8, io_h9, xo);
}

// RotCurrentQuaternionX (0x1bb9b0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf13 vf14 vf15 vf16 vacc, out vf11 vf12 vf13 vf14 vf15 vf16 vacc) // z3: the body is z2::RotCurrentQuaternionX (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF RotCurrentQuaternionX(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::RotCurrentQuaternionX(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
    const z2::RetVF r = z2::RotCurrentQuaternionX(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
    return a1::RetVF{r.v0, r.f0};
}

// RotCurrentQuaternionY (0x1bba38): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf13 vf14 vf15 vf16 vacc, out vf11 vf12 vf13 vf14 vf15 vf16 vacc) // z3: the body is z2::RotCurrentQuaternionY (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF RotCurrentQuaternionY(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::RotCurrentQuaternionY(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
    const z2::RetVF r = z2::RotCurrentQuaternionY(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
    return a1::RetVF{r.v0, r.f0};
}

// RotCurrentQuaternionZ (0x1bbac0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf13 vf14 vf15 vf16 vacc, out vf11 vf12 vf13 vf14 vf15 vf16 vacc) // z3: the body is z2::RotCurrentQuaternionZ (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF RotCurrentQuaternionZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::RotCurrentQuaternionZ(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
    const z2::RetVF r = z2::RotCurrentQuaternionZ(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
    return a1::RetVF{r.v0, r.f0};
}

// SetQuaternionByAxisRotate (0x1bbc48): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a2; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat) // z3: the body is z2::SetQuaternionByAxisRotate (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float SetQuaternionByAxisRotate(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetQuaternionByAxisRotate(rt, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, xo);
    return z2::SetQuaternionByAxisRotate(a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, xo);
}

// SetQuaternionByAxisRotateV (0x1bbd20): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a1 xo[1]=a2; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat) // z3: the body is z2::SetQuaternionByAxisRotateV (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float SetQuaternionByAxisRotateV(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetQuaternionByAxisRotateV(rt, a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, xo);
    return z2::SetQuaternionByAxisRotateV(a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, xo);
}

// RotQuaternionXExact (0x1bc070): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12; VU0 in vf13 vf14 vf15 vf16 vacc h2, out vf5 vf6 vf11 vf12 vf13 vf14 vf15 vf16 vacc) // z3: the body is z2::RotQuaternionXExact (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF RotQuaternionXExact(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::RotQuaternionXExact(rt, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf5, io_vf6, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, xo);
    const z2::RetVF r = z2::RotQuaternionXExact(a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf5, io_vf6, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// RotQuaternionYExact (0x1bc128): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf13 vf14 vf15 vf16 vacc h2, out vf5 vf6 vf11 vf12 vf13 vf14 vf15 vf16 vacc) // z3: the body is z2::RotQuaternionYExact (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF RotQuaternionYExact(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::RotQuaternionYExact(rt, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf5, io_vf6, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_h2);
    const z2::RetVF r = z2::RotQuaternionYExact(a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf5, io_vf6, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// RotQuaternionZExact (0x1bc1e0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf13 vf14 vf15 vf16 vacc h2, out vf5 vf6 vf11 vf12 vf13 vf14 vf15 vf16 vacc) // z3: the body is z2::RotQuaternionZExact (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF RotQuaternionZExact(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::RotQuaternionZExact(rt, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf5, io_vf6, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_h2);
    const z2::RetVF r = z2::RotQuaternionZExact(a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf5, io_vf6, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetQuaternionByAxisDirZX (0x1bc6a0): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=a3; VU0 in vf0 vf5 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat) // z3: the body is z2::GetQuaternionByAxisDirZX (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetQuaternionByAxisDirZX(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, uint64_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetQuaternionByAxisDirZX(rt, a0, a1, a2, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, xo);
    const z2::RetVF r = z2::GetQuaternionByAxisDirZX(a0, a1, a2, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, xo);
    return a1::RetVF{r.v0, r.f0};
}

// SetQuaternionByAxisRotateVWithNoRegularizeRadian (0x1bc898): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12; VU0 in h2, out vf5 vf6) // z3: the body is z2::SetQuaternionByAxisRotateVWithNoRegularizeRadian (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF SetQuaternionByAxisRotateVWithNoRegularizeRadian(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetQuaternionByAxisRotateVWithNoRegularizeRadian(rt, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf5, io_vf6, io_h2, xo);
    const z2::RetVF r = z2::SetQuaternionByAxisRotateVWithNoRegularizeRadian(a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf5, io_vf6, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetStabYRotQuaternion (0x1bc968): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a3; VU0 in vf0 vf5 vf6 vf7 vf13 vf14 vf15 vf16 vacc vstat, out vf4 vf5 vf6 vf7 vf11 vf12 vf13 vf14 vf15 vf16 vacc vq vstat) // z3: the body is z2::GetStabYRotQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void GetStabYRotQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetStabYRotQuaternion(rt, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, xo);
    z2::GetStabYRotQuaternion(a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, xo);
}

// StabilizeToYRotQuaternion (0x1bca40): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3; VU0 in vf0 vf5 vf6 vf7 vf13 vf14 vf15 vf16 vacc vstat, out vf4 vf5 vf6 vf7 vf11 vf12 vf13 vf14 vf15 vf16 vacc vq vstat) // z3: the body is z2::StabilizeToYRotQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void StabilizeToYRotQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::StabilizeToYRotQuaternion(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, xo);
    z2::StabilizeToYRotQuaternion(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, xo);
}

// GetQuaternionByEulerYXZExact (0x1bcd28): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f0 xo[1]=f12 xo[2]=f20 xo[3]=f21 xo[4]=f22 xo[5]=a0; VU0 in vf0 vf13 vf14 vf15 vf16 vacc vstat h2, out vf5 vf6 vf11 vf12 vf13 vf14 vf15 vf16 vacc vq vstat) // z3: the body is z2::GetQuaternionByEulerYXZExact (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t GetQuaternionByEulerYXZExact(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetQuaternionByEulerYXZExact(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf0, io_vf5, io_vf6, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2, xo);
    return z2::GetQuaternionByEulerYXZExact(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf0, io_vf5, io_vf6, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2, xo);
}

// GetQuaternionByEulerZXYExact (0x1bd280): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f0; VU0 in vf0 vf13 vf14 vf15 vf16 vacc vstat h2, out vf5 vf6 vf11 vf12 vf13 vf14 vf15 vf16 vacc vq vstat) // z3: the body is z2::GetQuaternionByEulerZXYExact (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t GetQuaternionByEulerZXYExact(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetQuaternionByEulerZXYExact(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf0, io_vf5, io_vf6, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2, xo);
    return z2::GetQuaternionByEulerZXYExact(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf0, io_vf5, io_vf6, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2, xo);
}

// GetQuaternionByEulerXYZExact (0x1bd6b0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf13 vf14 vf15 vf16 vacc vstat h2, out vf5 vf6 vf11 vf12 vf13 vf14 vf15 vf16 vacc vq vstat) // z3: the body is z2::GetQuaternionByEulerXYZExact (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t GetQuaternionByEulerXYZExact(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetQuaternionByEulerXYZExact(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf0, io_vf5, io_vf6, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2);
    return z2::GetQuaternionByEulerXYZExact(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf0, io_vf5, io_vf6, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2);
}

// GetLimitationQuaternion (0x1bd8c8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f20 xo[2]=a0; VU0 in vf0 vf7 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat h3) // z3: the body is z2::GetLimitationQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetLimitationQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetLimitationQuaternion(rt, a0, a1, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3, xo);
    const z2::RetVF r = z2::GetLimitationQuaternion(a0, a1, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetQuaternionAxisRotInfo (0x1bdc80): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12; VU0 in vf0 vacc vstat, out vf5 vf7 vacc vq vstat h2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetQuaternionAxisRotInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetQuaternionAxisRotInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetQuaternionAxisRotInfo(rt, a0, a1, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::GetQuaternionAxisRotInfo(a0, z2::S1748{a1}, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// iosGetAlignSinCosf (0x1bdd78): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a0; VU0 in -, out -) // z3: the body is z2::iosGetAlignSinCosf (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float iosGetAlignSinCosf(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetAlignSinCosf(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, xo);
    return z2::iosGetAlignSinCosf(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, xo);
}

// iosGetTanf (0x1be138): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a0; VU0 in -, out -) // z3: the body is z2::iosGetTanf (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float iosGetTanf(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetTanf(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, xo);
    return z2::iosGetTanf(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, xo);
}

// iosGetSinCos (0x1be168): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::iosGetSinCos (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void iosGetSinCos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetSinCos(rt, a0, a1, f13, f14, f15, f16, f17, f18, f19);
    z2::iosGetSinCos(a0, a1, f13, f14, f15, f16, f17, f18, f19);
}

// GAMEUTIL_convert_from_cos_to_linear_ratio (0x1080090): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_convert_from_cos_to_linear_ratio (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float GAMEUTIL_convert_from_cos_to_linear_ratio(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_convert_from_cos_to_linear_ratio(rt, f0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::GAMEUTIL_convert_from_cos_to_linear_ratio(f0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// GAMEUTIL_get_pitch_matrix (0x10813f8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf5 vf6 vf7 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc, relocated calls 1) // z3: the body is z2::GAMEUTIL_get_pitch_matrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_pitch_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_pitch_matrix(rt, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    const z2::RetVF r = z2::GAMEUTIL_get_pitch_matrix(a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_yaw_by_direction (0x1081678): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_get_yaw_by_direction (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float GAMEUTIL_get_yaw_by_direction(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_yaw_by_direction(rt, a0, f0, f13, f14, f15, f16, f17, f18, f19);
    return z2::GAMEUTIL_get_yaw_by_direction(a0, f0, f13, f14, f15, f16, f17, f18, f19);
}

// GAMEUTIL_get_yaw_pitch_by_direction (0x10816c0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f1 xo[1]=f12 xo[2]=f20 xo[3]=a0; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 2, frame 80 bytes, 15 slot accesses) // z3: the body is z2::GAMEUTIL_get_yaw_pitch_by_direction (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_yaw_pitch_by_direction(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_yaw_pitch_by_direction(rt, a0, a1, a2, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::GAMEUTIL_get_yaw_pitch_by_direction(a0, a1, a2, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_pitch_radi (0x1081920): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_get_pitch_radi (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float GAMEUTIL_get_pitch_radi(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_pitch_radi(rt, a0, f0, f13, f14, f15, f16, f17, f18, f19);
    return z2::GAMEUTIL_get_pitch_radi(a0, f0, f13, f14, f15, f16, f17, f18, f19);
}

// GAMEUTIL_get_yaw_pitch_merge_dir (0x1081b98): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc, relocated calls 3) // z3: the body is z2::GAMEUTIL_get_yaw_pitch_merge_dir (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_yaw_pitch_merge_dir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f0, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_yaw_pitch_merge_dir(rt, a0, a1, a2, sp, f0, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    const z2::RetVF r = z2::GAMEUTIL_get_yaw_pitch_merge_dir(a0, a1, a2, sp, f0, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_difference_radi_yaw_dir (0x1082360): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_get_difference_radi_yaw_dir (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float GAMEUTIL_get_difference_radi_yaw_dir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_difference_radi_yaw_dir(rt, a0, a1, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return z2::GAMEUTIL_get_difference_radi_yaw_dir(a0, a1, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
}

// GAMEUTIL_get_difference_radi_pitch_dir (0x1082398): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_get_difference_radi_pitch_dir (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_difference_radi_pitch_dir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_difference_radi_pitch_dir(rt, a0, a1, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::GAMEUTIL_get_difference_radi_pitch_dir(a0, a1, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// getBankAngle (0x108bad8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vacc, relocated calls 1, frame 32 bytes, 3 slot accesses) // z3: the body is z2::getBankAngle (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float getBankAngle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f0, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getBankAngle(rt, a0, a1, f0, f14, f15, f16, f17, f18, f19, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    return z2::getBankAngle(a0, a1, f0, f14, f15, f16, f17, f18, f19, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
}

// glRotatef (0x108de88): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vacc h4, out vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc h2, relocated calls 9)
inline a1::RetVF glRotatef(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h4)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint64_t t3 = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vf24 = io_vf24;
    a4::vec4 vf25 = io_vf25;
    a4::vec4 vf26 = io_vf26;
    a4::vec4 vf27 = io_vf27;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    sp = sp - 0x200u;
    A1_W32B(sp, 456, a1_bits(f20));
    { uint32_t bits = (uint32_t)a0; std::memcpy(&f20, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f20, sizeof(tmp)); f20 = ((float)(int32_t)(tmp)); }
    A1_W32B(sp, 496, a1_bits(f25));
    f25 = ((float)(f12));
    A1_W32B(sp, 488, a1_bits(f24));
    (a0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16457 << 16))));
    at = at | 0xFDAu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f24, &bits, sizeof(bits)); }
    f12 = a1f::mul(f20, f14);
    A1_W32B(sp, 480, a1_bits(f23));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)17332 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f23, &bits, sizeof(bits)); }
    s0 = 0x1210000u;
    s1 = 0x1210000u;
    f12 = a1f::mul(f12, f24);
    A1_W32B(sp, 472, a1_bits(f22));
    A1_W32B(sp, 464, a1_bits(f21));
    f21 = ((float)(f13));
    (s0 = (uint32_t)((int32_t)((int32_t)ADD32(s0, 22240))));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f22, &bits, sizeof(bits)); }
    f12 = a1f::div(fcr31, f12, f23);
    { (s1 = (uint32_t)((int32_t)((int32_t)ADD32(s1, 20192)))); A3_CHARGE(); a9x::sinCos(ram, rt, (uint32_t)a0, f12); }
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    f1 = a1_flt(A1_R32B(sp, 4));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 112))));
    f0 = a1_flt(A1_R32(sp));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
    A1_W32B(sp, 84, a1_bits(f1));
    A1_W32B(sp, 80, a1_bits(f0));
    f0 = ((float)(f1));
    f0 = (-(float)(f0));
    f1 = a1_flt(A1_R32(sp));
    A1_W32B(sp, 88, 0u);
    A1_W32B(sp, 92, 0u);
    A1_W32B(sp, 104, 0u);
    A1_W32B(sp, 100, a1_bits(f1));
    A1_W32B(sp, 108, 0u);
    { A1_W32B(sp, 96, a1_bits(f0)); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 128))));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
    { A1_W32B(sp, 120, a1_bits(f22)); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    A1_W32B(sp, 140, a1_bits(f22));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16))));
    (t3 = (uint64_t)(A1_R64B(sp, 80)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 0))));
    (t2 = (uint64_t)(A1_R64B(sp, 88)));
    (t1 = (uint64_t)(A1_R64B(sp, 96)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 6))));
    (t0 = (uint64_t)(A1_R64B(sp, 104)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, s1))));
    (v1 = (uint64_t)(A1_R64B(sp, 112)));
    (a0 = (uint64_t)(A1_R64B(sp, 120)));
    (a1 = (uint64_t)(A1_R64B(sp, 128)));
    (a2 = (uint64_t)(A1_R64B(sp, 136)));
    A1_W64B(sp, 16, t3);
    A1_W64B(sp, 24, t2);
    A1_W64B(sp, 32, t1);
    A1_W64B(sp, 40, t0);
    A1_W64B(sp, 48, v1);
    A1_W64B(sp, 56, a0);
    A1_W64B(sp, 64, a1);
    A1_W64B(sp, 72, a2);
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 48)));
    vf24 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a3, 0)));
    vf25 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a3, 16)));
    vf26 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a3, 32)));
    vf27 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a3, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf24)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf24 = a4v::blendv_ps(vf24, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf25)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf25 = a4v::blendv_ps(vf25, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf26)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf26 = a4v::blendv_ps(vf26, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf27)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf27 = a4v::blendv_ps(vf27, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf24));
    A4_W128(ADD32((uint32_t)v0, 16), a4v::castps_si128(vf25));
    A4_W128(ADD32((uint32_t)v0, 32), a4v::castps_si128(vf26));
    A4_W128(ADD32((uint32_t)v0, 48), a4v::castps_si128(vf27));
    f21 = a1f::mul(f20, f21);
    f21 = a1f::mul(f21, f24);
    f12 = a1f::div(fcr31, f21, f23);
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 144)))); A3_CHARGE(); a9x::sinCos(ram, rt, (uint32_t)a0, f12); }
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    f0 = a1_flt(A1_R32B(sp, 148));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 240))));
    f1 = a1_flt(A1_R32B(sp, 144));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
    f0 = (-(float)(f0));
    A1_W32B(sp, 228, 0u);
    A1_W32B(sp, 224, a1_bits(f1));
    A1_W32B(sp, 236, 0u);
    { A1_W32B(sp, 232, a1_bits(f0)); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    f1 = a1_flt(A1_R32B(sp, 148));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 272))));
    f0 = a1_flt(A1_R32B(sp, 144));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
    A1_W32B(sp, 244, a1_bits(f22));
    A1_W32B(sp, 256, a1_bits(f1));
    A1_W32B(sp, 264, a1_bits(f0));
    A1_W32B(sp, 260, 0u);
    { A1_W32B(sp, 268, 0u); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    A1_W32B(sp, 284, a1_bits(f22));
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 160))));
    (t1 = (uint64_t)(A1_R64B(sp, 224)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 0))));
    (t2 = (uint64_t)(A1_R64B(sp, 232)));
    (t0 = (uint64_t)(A1_R64B(sp, 240)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 6))));
    (v1 = (uint64_t)(A1_R64B(sp, 248)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, s1))));
    (a0 = (uint64_t)(A1_R64B(sp, 256)));
    (a1 = (uint64_t)(A1_R64B(sp, 264)));
    (a2 = (uint64_t)(A1_R64B(sp, 272)));
    (a3 = (uint64_t)(A1_R64B(sp, 280)));
    A1_W64B(sp, 160, t1);
    A1_W64B(sp, 168, t2);
    A1_W64B(sp, 176, t0);
    A1_W64B(sp, 184, v1);
    A1_W64B(sp, 192, a0);
    A1_W64B(sp, 200, a1);
    A1_W64B(sp, 208, a2);
    A1_W64B(sp, 216, a3);
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 48)));
    vf24 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t3, 0)));
    vf25 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t3, 16)));
    vf26 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t3, 32)));
    vf27 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t3, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf24)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf24 = a4v::blendv_ps(vf24, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf25)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf25 = a4v::blendv_ps(vf25, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf26)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf26 = a4v::blendv_ps(vf26, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf27)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf27 = a4v::blendv_ps(vf27, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf24));
    A4_W128(ADD32((uint32_t)v0, 16), a4v::castps_si128(vf25));
    A4_W128(ADD32((uint32_t)v0, 32), a4v::castps_si128(vf26));
    A4_W128(ADD32((uint32_t)v0, 48), a4v::castps_si128(vf27));
    f20 = a1f::mul(f20, f25);
    f20 = a1f::mul(f20, f24);
    f12 = a1f::div(fcr31, f20, f23);
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 288)))); A3_CHARGE(); a9x::sinCos(ram, rt, (uint32_t)a0, f12); }
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 368))));
    { (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16)))); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    f0 = a1_flt(A1_R32B(sp, 292));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 416))));
    f1 = a1_flt(A1_R32B(sp, 288));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
    A1_W32B(sp, 392, a1_bits(f0));
    f0 = (-(float)(f0));
    A1_W32B(sp, 368, a1_bits(f22));
    A1_W32B(sp, 388, a1_bits(f1));
    A1_W32B(sp, 384, 0u);
    A1_W32B(sp, 396, 0u);
    A1_W32B(sp, 400, 0u);
    A1_W32B(sp, 408, a1_bits(f1));
    A1_W32B(sp, 412, 0u);
    { A1_W32B(sp, 404, a1_bits(f0)); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    A1_W32B(sp, 428, a1_bits(f22));
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 304))));
    (t1 = (uint64_t)(A1_R64B(sp, 368)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 0))));
    (t2 = (uint64_t)(A1_R64B(sp, 376)));
    (t0 = (uint64_t)(A1_R64B(sp, 384)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 6))));
    (v1 = (uint64_t)(A1_R64B(sp, 392)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, s1))));
    (a0 = (uint64_t)(A1_R64B(sp, 400)));
    (a1 = (uint64_t)(A1_R64B(sp, 408)));
    (a2 = (uint64_t)(A1_R64B(sp, 416)));
    (a3 = (uint64_t)(A1_R64B(sp, 424)));
    A1_W64B(sp, 304, t1);
    A1_W64B(sp, 312, t2);
    A1_W64B(sp, 320, t0);
    A1_W64B(sp, 328, v1);
    A1_W64B(sp, 336, a0);
    A1_W64B(sp, 344, a1);
    A1_W64B(sp, 352, a2);
    A1_W64B(sp, 360, a3);
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 48)));
    vf24 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t3, 0)));
    vf25 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t3, 16)));
    vf26 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t3, 32)));
    vf27 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t3, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf24)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf24 = a4v::blendv_ps(vf24, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf25)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf25 = a4v::blendv_ps(vf25, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf26)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf26 = a4v::blendv_ps(vf26, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf27)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf27 = a4v::blendv_ps(vf27, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf24));
    A4_W128(ADD32((uint32_t)v0, 16), a4v::castps_si128(vf25));
    A4_W128(ADD32((uint32_t)v0, 32), a4v::castps_si128(vf26));
    A4_W128(ADD32((uint32_t)v0, 48), a4v::castps_si128(vf27));
    f25 = a1_flt(A1_R32B(sp, 496));
    f24 = a1_flt(A1_R32B(sp, 488));
    f23 = a1_flt(A1_R32B(sp, 480));
    f22 = a1_flt(A1_R32B(sp, 472));
    f21 = a1_flt(A1_R32B(sp, 464));
    f20 = a1_flt(A1_R32B(sp, 456));
    { sp = sp + 0x200u; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf24 = vf24; io_vf25 = vf25; io_vf26 = vf26; io_vf27 = vf27; io_vacc = vacc; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// glRotatex (0x108efb0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vacc h4, out vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc h2, relocated calls 3)
inline a1::RetVF glRotatex(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a2, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h4)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint32_t t3 = 0;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vf24 = io_vf24;
    a4::vec4 vf25 = io_vf25;
    a4::vec4 vf26 = io_vf26;
    a4::vec4 vf27 = io_vf27;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    sp = sp - 0xA0u;
    A1_W32B(sp, 152, a1_bits(f20));
    { (a0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL)); A3_CHARGE(); a9x::sinCos(ram, rt, (uint32_t)a0, f12); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 80))));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f20, &bits, sizeof(bits)); }
    { (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16)))); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    f0 = a1_flt(A1_R32B(sp, 4));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 128))));
    f1 = a1_flt(A1_R32(sp));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
    A1_W32B(sp, 104, a1_bits(f0));
    f0 = (-(float)(f0));
    A1_W32B(sp, 80, a1_bits(f20));
    A1_W32B(sp, 100, a1_bits(f1));
    A1_W32B(sp, 96, 0u);
    A1_W32B(sp, 108, 0u);
    A1_W32B(sp, 112, 0u);
    A1_W32B(sp, 120, a1_bits(f1));
    A1_W32B(sp, 124, 0u);
    { A1_W32B(sp, 116, a1_bits(f0)); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    A1_W32B(sp, 140, a1_bits(f20));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)289 << 16))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 22240))));
    t3 = sp + 0x10u;
    (t1 = (uint64_t)(A1_R64B(sp, 80)));
    (t2 = (uint64_t)(A1_R64B(sp, 88)));
    v1 = v1 << 6;
    (t0 = (uint64_t)(A1_R64B(sp, 96)));
    at = 0x1210000u;
    (at = (uint32_t)((int32_t)((int32_t)ADD32(at, 20192))));
    v1 = at + v1;
    (v0 = (uint64_t)(A1_R64B(sp, 104)));
    (a0 = (uint64_t)(A1_R64B(sp, 112)));
    (a1 = (uint64_t)(A1_R64B(sp, 120)));
    (a2 = (uint64_t)(A1_R64B(sp, 128)));
    (a3 = (uint64_t)(A1_R64B(sp, 136)));
    A1_W64B(sp, 16, t1);
    A1_W64B(sp, 24, t2);
    A1_W64B(sp, 32, t0);
    A1_W64B(sp, 40, v0);
    A1_W64B(sp, 48, a0);
    A1_W64B(sp, 56, a1);
    A1_W64B(sp, 64, a2);
    A1_W64B(sp, 72, a3);
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(v1, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(v1, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(v1, 48)));
    vf24 = a4v::castsi128_ps(A4_R128(ADD32(t3, 0)));
    vf25 = a4v::castsi128_ps(A4_R128(ADD32(t3, 16)));
    vf26 = a4v::castsi128_ps(A4_R128(ADD32(t3, 32)));
    vf27 = a4v::castsi128_ps(A4_R128(ADD32(t3, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf24)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf24 = a4v::blendv_ps(vf24, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf25)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf25 = a4v::blendv_ps(vf25, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf26)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf26 = a4v::blendv_ps(vf26, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf27)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf27 = a4v::blendv_ps(vf27, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf24));
    A4_W128(ADD32(v1, 16), a4v::castps_si128(vf25));
    A4_W128(ADD32(v1, 32), a4v::castps_si128(vf26));
    A4_W128(ADD32(v1, 48), a4v::castps_si128(vf27));
    f20 = a1_flt(A1_R32B(sp, 152));
    { sp = sp + 0xA0u; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf24 = vf24; io_vf25 = vf25; io_vf26 = vf26; io_vf27 = vf27; io_vacc = vacc; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// glRotatey (0x108f100): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vacc h4, out vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc h2, relocated calls 3)
inline a1::RetVF glRotatey(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h4)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint32_t t3 = 0;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vf24 = io_vf24;
    a4::vec4 vf25 = io_vf25;
    a4::vec4 vf26 = io_vf26;
    a4::vec4 vf27 = io_vf27;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    sp = sp - 0xA0u;
    A1_W32B(sp, 152, a1_bits(f20));
    { (a0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL)); A3_CHARGE(); a9x::sinCos(ram, rt, (uint32_t)a0, f12); }
    f0 = a1_flt(A1_R32B(sp, 4));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 96))));
    f1 = a1_flt(A1_R32(sp));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    f0 = (-(float)(f0));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
    A1_W32B(sp, 80, a1_bits(f1));
    A1_W32B(sp, 84, 0u);
    A1_W32B(sp, 92, 0u);
    { A1_W32B(sp, 88, a1_bits(f0)); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f20, &bits, sizeof(bits)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 128))));
    f1 = a1_flt(A1_R32B(sp, 4));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    f0 = a1_flt(A1_R32(sp));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
    A1_W32B(sp, 100, a1_bits(f20));
    A1_W32B(sp, 112, a1_bits(f1));
    A1_W32B(sp, 120, a1_bits(f0));
    A1_W32B(sp, 116, 0u);
    { A1_W32B(sp, 124, 0u); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    A1_W32B(sp, 140, a1_bits(f20));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)289 << 16))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 22240))));
    t3 = sp + 0x10u;
    (t1 = (uint64_t)(A1_R64B(sp, 80)));
    (t2 = (uint64_t)(A1_R64B(sp, 88)));
    v1 = v1 << 6;
    (t0 = (uint64_t)(A1_R64B(sp, 96)));
    at = 0x1210000u;
    (at = (uint32_t)((int32_t)((int32_t)ADD32(at, 20192))));
    v1 = at + v1;
    (v0 = (uint64_t)(A1_R64B(sp, 104)));
    (a0 = (uint64_t)(A1_R64B(sp, 112)));
    (a1 = (uint64_t)(A1_R64B(sp, 120)));
    (a2 = (uint64_t)(A1_R64B(sp, 128)));
    (a3 = (uint64_t)(A1_R64B(sp, 136)));
    A1_W64B(sp, 16, t1);
    A1_W64B(sp, 24, t2);
    A1_W64B(sp, 32, t0);
    A1_W64B(sp, 40, v0);
    A1_W64B(sp, 48, a0);
    A1_W64B(sp, 56, a1);
    A1_W64B(sp, 64, a2);
    A1_W64B(sp, 72, a3);
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(v1, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(v1, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(v1, 48)));
    vf24 = a4v::castsi128_ps(A4_R128(ADD32(t3, 0)));
    vf25 = a4v::castsi128_ps(A4_R128(ADD32(t3, 16)));
    vf26 = a4v::castsi128_ps(A4_R128(ADD32(t3, 32)));
    vf27 = a4v::castsi128_ps(A4_R128(ADD32(t3, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf24)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf24 = a4v::blendv_ps(vf24, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf25)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf25 = a4v::blendv_ps(vf25, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf26)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf26 = a4v::blendv_ps(vf26, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf27)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf27 = a4v::blendv_ps(vf27, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf24));
    A4_W128(ADD32(v1, 16), a4v::castps_si128(vf25));
    A4_W128(ADD32(v1, 32), a4v::castps_si128(vf26));
    A4_W128(ADD32(v1, 48), a4v::castps_si128(vf27));
    f20 = a1_flt(A1_R32B(sp, 152));
    { sp = sp + 0xA0u; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf24 = vf24; io_vf25 = vf25; io_vf26 = vf26; io_vf27 = vf27; io_vacc = vacc; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// glRotatez (0x108f258): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vacc h4, out vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc h2, relocated calls 3)
inline a1::RetVF glRotatez(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h4)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint32_t t3 = 0;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vf24 = io_vf24;
    a4::vec4 vf25 = io_vf25;
    a4::vec4 vf26 = io_vf26;
    a4::vec4 vf27 = io_vf27;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    sp = sp - 0xA0u;
    A1_W32B(sp, 152, a1_bits(f20));
    { (a0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL)); A3_CHARGE(); a9x::sinCos(ram, rt, (uint32_t)a0, f12); }
    f1 = a1_flt(A1_R32B(sp, 4));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 112))));
    f0 = a1_flt(A1_R32(sp));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    A1_W32B(sp, 84, a1_bits(f1));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
    A1_W32B(sp, 80, a1_bits(f0));
    f0 = ((float)(f1));
    f0 = (-(float)(f0));
    f1 = a1_flt(A1_R32(sp));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f20, &bits, sizeof(bits)); }
    A1_W32B(sp, 88, 0u);
    A1_W32B(sp, 92, 0u);
    A1_W32B(sp, 104, 0u);
    A1_W32B(sp, 100, a1_bits(f1));
    A1_W32B(sp, 108, 0u);
    { A1_W32B(sp, 96, a1_bits(f0)); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 128))));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
    { A1_W32B(sp, 120, a1_bits(f20)); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)289 << 16))));
    A1_W32B(sp, 140, a1_bits(f20));
    t3 = sp + 0x10u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 22240))));
    (t1 = (uint64_t)(A1_R64B(sp, 80)));
    (t2 = (uint64_t)(A1_R64B(sp, 88)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 6))));
    (t0 = (uint64_t)(A1_R64B(sp, 96)));
    at = 0x1210000u;
    (at = (uint32_t)((int32_t)((int32_t)ADD32(at, 20192))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(at, (uint32_t)v0))));
    (v1 = (uint64_t)(A1_R64B(sp, 104)));
    (a0 = (uint64_t)(A1_R64B(sp, 112)));
    (a1 = (uint64_t)(A1_R64B(sp, 120)));
    (a2 = (uint64_t)(A1_R64B(sp, 128)));
    (a3 = (uint64_t)(A1_R64B(sp, 136)));
    A1_W64B(sp, 16, t1);
    A1_W64B(sp, 24, t2);
    A1_W64B(sp, 32, t0);
    A1_W64B(sp, 40, v1);
    A1_W64B(sp, 48, a0);
    A1_W64B(sp, 56, a1);
    A1_W64B(sp, 64, a2);
    A1_W64B(sp, 72, a3);
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 48)));
    vf24 = a4v::castsi128_ps(A4_R128(ADD32(t3, 0)));
    vf25 = a4v::castsi128_ps(A4_R128(ADD32(t3, 16)));
    vf26 = a4v::castsi128_ps(A4_R128(ADD32(t3, 32)));
    vf27 = a4v::castsi128_ps(A4_R128(ADD32(t3, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf24)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf24 = a4v::blendv_ps(vf24, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf25)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf25 = a4v::blendv_ps(vf25, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf26)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf26 = a4v::blendv_ps(vf26, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf27)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf27 = a4v::blendv_ps(vf27, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf24));
    A4_W128(ADD32((uint32_t)v0, 16), a4v::castps_si128(vf25));
    A4_W128(ADD32((uint32_t)v0, 32), a4v::castps_si128(vf26));
    A4_W128(ADD32((uint32_t)v0, 48), a4v::castps_si128(vf27));
    f20 = a1_flt(A1_R32B(sp, 152));
    { sp = sp + 0xA0u; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf24 = vf24; io_vf25 = vf25; io_vf26 = vf26; io_vf27 = vf27; io_vacc = vacc; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// resourceRot (0x10b7fb0): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f0 xo[1]=a1 xo[2]=a3 xo[3]=t0 xo[4]=t1 xo[5]=t2; VU0 in vf0 vf10 vf13 vf14 vf15 vf16 vf17 vacc, out vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc, relocated calls 2) // z3: the body is z2::resourceRot (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void resourceRot(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::resourceRot(rt, a0, a1, a2, a3, t0, t2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, xo);
    z2::resourceRot(a0, a1, a2, a3, t0, t2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, xo);
}

// manager_sub_010C6EE8 (0x10c6ee8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat h2, relocated calls 2) // z3: the body is z2::manager_sub_010C6EE8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF manager_sub_010C6EE8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, uint32_t sp, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_010C6EE8(rt, a0, a1, a2, sp, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::manager_sub_010C6EE8(a0, a1, a2, sp, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_010CE8B0 (0x10ce8b0): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f0 xo[1]=f2 xo[2]=f3 xo[3]=f4 xo[4]=f5 xo[5]=f6 xo[6]=f7 xo[7]=f8 xo[8]=f9 xo[9]=f12 xo[10]=f20 xo[11]=f21 xo[12]=f22 xo[13]=f23 xo[14]=a2 xo[15]=a3 xo[16]=t0; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat h4 h5 h8, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2, relocated calls 2)
inline uint64_t manager_sub_010CE8B0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h4, uint64_t io_h5, uint64_t io_h8, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    float f6 = 0.0f;
    float f7 = 0.0f;
    float f8 = 0.0f;
    float f9 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t s0 = 0;
    uint32_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint32_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t s6 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    uint64_t h5 = io_h5;
    uint64_t h8 = io_h8;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    bool a3xw3 = false;
    bool a3xw4 = false;
    bool a3xw5 = false;
    bool a3xw6 = false;
    bool a3xw7 = false;
    bool a3xw8 = false;
    bool a3xw9 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967120))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (s0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    { float f = f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 168, bits); }
    f23 = ((float)(f12));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 160, bits); }
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 152, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 144, bits); }
    a3 = A1_R32(a1);
    (v0 = (uint64_t)(a1_sx64(a3) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (t0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); if (c) goto L_10ce910; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32(a1, (uint32_t)v0))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_10ce914;
L_10ce910:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10ce914:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x10CE918u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10ce948; }
    { const uint32_t _dynInsn = A1_R32(0x10CE91Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const bool c = (int64_t)a0 == (int64_t)v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32(a3, 18)))); if (c) goto L_10ce948; }
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4095));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a1, 12))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v0))));
    goto L_10ce94c;
L_10ce948:;
    (s2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10ce94c:;
    { (a0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, a0, h2, h5); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    (s3 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(RC_U64X(a0) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)s0, (uint32_t)v0)))); if (c) goto L_10ce978; }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_10ce97c;
L_10ce978:;
    (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10ce97c:;
    { const bool c = (int64_t)a2 == 0; { const uint32_t _dynInsn = A1_R32(0x10CE980u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10ce9b0; }
    { const uint32_t _dynInsn = A1_R32(0x10CE984u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const bool c = (int64_t)a2 == (int64_t)v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32((uint32_t)a0, 18)))); if (c) goto L_10ce9b0; }
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a2, 8))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4095));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a1, 12))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v0))));
    goto L_10ce9b4;
L_10ce9b0:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10ce9b4:;
    { const uint32_t _dynInsn = A1_R32(0x10CE9B4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (s6 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { const uint32_t _dynInsn = A1_R32(0x10CE9BCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { const bool c = (int64_t)s2 == (int64_t)v1; (s5 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10ce9dc; }
    { const uint32_t _dynInsn = A1_R32(0x10CE9CCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x10CE9D0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)s2 != (int64_t)v1) goto L_10ce9e0;
L_10ce9dc:;
    (s5 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_10ce9e0:;
    { const bool c = (int64_t)a0 == 0; a1 = 0u; if (c) goto L_10cea18; }
    if ((int64_t)s5 != 0) { (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_10cea1c; }
    { uint32_t bits = A1_R32B((uint32_t)a0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    (a1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 16, bits); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 20, bits); }
    { uint32_t bits = A1_R32B((uint32_t)a0, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    A1_W32B((uint32_t)sp, 28, 0u);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 24, bits); }
    goto L_10cea1c;
L_10cea18:;
    (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10cea1c:;
    if ((int64_t)s2 == 0) goto L_10cec38;
    { const bool c = (int64_t)a2 == 0; (s4 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 32)))); if (c) goto L_10cec38; }
    a1 = 0u;
    (a0 = (uint64_t)((uint64_t)a1_sx64(s4) + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
    { uint32_t bits = A1_R32B((uint32_t)s2, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f22 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s2, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { { uint32_t bits = A1_R32B((uint32_t)s2, 12); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; } A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, a1, (uint32_t)a2, h2, h4); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 16))));
    (v1 = (uint64_t)(RC_U64X(v1) & (uint64_t)(uint16_t)1));
    if ((int64_t)v1 == 0) goto L_10cea70;
    at = 0xC16B0000u;
    (at = (uint32_t)(a1_sx64(at) | (uint64_t)(uint16_t)13106));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    f12 = a1f::mul(f23, f0); a3xw9 = true;
    goto L_10cea7c;
L_10cea70:;
    at = 0xC16B0000u;
    (at = (uint32_t)(a1_sx64(at) | (uint64_t)(uint16_t)13106));
    { uint32_t bits = a7_opq(at); std::memcpy(&f12, &bits, sizeof(bits)); } a3xw9 = true;
L_10cea7c:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    fcr31 = (a1f::lt(f21, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_10ceae8;
    fcr31 = (a1f::lt(f20, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_10ceaa8;
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 36, bits); }
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 40, bits); }
    goto L_10ceb18;
L_10ceaa8:;
    at = 0xC0000000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    f0 = a1f::mul(f12, f1); a3xw0 = true;
    f0 = a1f::mul(f0, f20); a3xw0 = true;
    f0 = a1f::sqrt(fcr31, f0); a3xw0 = true;
    f1 = ((float)(f0) * (float)(f1));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 36, bits); }
    f1 = a1f::div(fcr31, f1, f12);
    f1 = a1f::div(fcr31, f22, f1);
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 40, bits); }
    goto L_10ceb18;
L_10ceae8:;
    fcr31 = (a1f::lt(f20, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 36, bits); } goto L_10ceb08; }
    at = 0xBF000000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    f0 = a1f::mul(f12, f0); a3xw0 = true;
    f0 = a1f::mul(f0, f21); a3xw0 = true;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 36, bits); }
L_10ceb08:;
    f0 = a1f::div(fcr31, f22, f21); a3xw0 = true;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 40, bits); }
L_10ceb18:;
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)18176 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    { const uint32_t _dynInsn = A1_R32(0x10CEB20u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { uint32_t bits = A1_R32B((uint32_t)s2, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    { const uint32_t _dynInsn = A1_R32(0x10CEB28u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, _dynSimm)))); }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)17204 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f2, &bits, sizeof(bits)); } a3xw1 = true;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64))));
    f0 = a1f::mul(f0, f1); a3xw0 = true;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    (s1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s3, 316))));
    f0 = a1f::div(fcr31, f0, f2); a3xw0 = true;
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    a1 = a1_bits(f1);
    a1 = a1 << 16;
    a1 = 0u - a1;
    { a1 = (uint32_t)((int32_t)a1 >> 16); A3_CHARGE(); f0 = a9x::axisRotate(ram, rt, (uint32_t)a0, a1, (uint32_t)a2); a3xw0 = true; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64))));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32(s1, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf13));
    (v1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32(s4, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<0, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf11, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf11, vf10); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf10, vf10); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf13, vf13); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf13, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf17 = a4v::blendv_ps(vf17, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf15, vf15); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf12, vf17); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blend(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, -1, 0); vf17 = a4v::blendv_ps(vf17, vf14, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf14 = a4v::blendv_ps(vf14, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf16 = a4v::blendv_ps(vf16, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf15 = a4v::blendv_ps(vf15, vf17, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf14 = a4v::blendv_ps(vf14, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf15 = a4v::blendv_ps(vf15, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf16 = a4v::blendv_ps(vf16, vf17, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 0>(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf0, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf10));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32((uint32_t)v0, 1))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)1));
    if ((int64_t)v0 != 0) { (s6 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_10cecd0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int8_t)A1_R8B((uint32_t)s3, 2600))));
    goto L_10cecd4;
L_10cec38:;
    { const bool c = a1 == 0; (v1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); if (c) goto L_10cecc8; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 316))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32(a1, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<0, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf11, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf11, vf10); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf10, vf10); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf13, vf13); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf13, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf17 = a4v::blendv_ps(vf17, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf15, vf15); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf12, vf17); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blend(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, -1, 0); vf17 = a4v::blendv_ps(vf17, vf14, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf14 = a4v::blendv_ps(vf14, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf16 = a4v::blendv_ps(vf16, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf15 = a4v::blendv_ps(vf15, vf17, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf14 = a4v::blendv_ps(vf14, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf15 = a4v::blendv_ps(vf15, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf16 = a4v::blendv_ps(vf16, vf17, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 0>(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf0, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf10));
    (v0 = (uint64_t)((int64_t)(int32_t)((int8_t)A1_R8B((uint32_t)s3, 2600))));
    goto L_10cecd4;
L_10cecc8:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s3, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)sp, 0), a4::mk128(h2, v0));
L_10cecd0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int8_t)A1_R8B((uint32_t)s3, 2600))));
L_10cecd4:;
    { const bool c = (int64_t)v0 != 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 48)))); if (c) goto L_10cef58; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 292))));
    { const bool c = (int64_t)v0 == 0; do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)sp, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0); if (c) goto L_10cef5c; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 412))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int8_t)A1_R8B((uint32_t)v1, 142))));
    { const bool c = (int64_t)v0 == 0; do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)sp, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0); if (c) goto L_10cef5c; }
    { const bool c = (int64_t)s2 == 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 16)))); if (c) goto L_10cef40; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32((uint32_t)v0, 2))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)1));
    { const bool c = (int64_t)v0 != 0; { const uint32_t _dynInsn = A1_R32(0x10CED10u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10ced18; }
    { const uint32_t _dynInsn = A1_R32(0x10CED14u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
L_10ced18:;
    if ((int64_t)s5 != 0) goto L_10cef40;
    { uint32_t bits = A1_R32B((uint32_t)s2, 20); float f; std::memcpy(&f, &bits, sizeof(f)); f4 = f; } a3xw3 = true;
    f9 = a1f::mul(f4, f4); a3xw8 = true;
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f3, &bits, sizeof(bits)); } a3xw2 = true;
    { uint32_t bits = 0u; std::memcpy(&f8, &bits, sizeof(bits)); } a3xw7 = true;
    fcr31 = (a1f::le(f8, f4)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { { uint32_t bits = A1_R32B((uint32_t)s2, 44); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; } goto L_10ceed0; }
    { uint32_t bits = A1_R32B((uint32_t)s2, 24); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; } a3xw1 = true;
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f5, &bits, sizeof(bits)); } a3xw4 = true;
    f6 = a1f::div(fcr31, f5, f2); a3xw5 = true;
    f0 = ((float)(f6) * (float)(f6)); a3xw0 = true;
    f0 = ((float)(f9) * (float)(f0)); a3xw0 = true;
    fcr31 = (a1f::lt(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { { uint32_t bits = A1_R32B((uint32_t)s2, 32); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; } goto L_10cedb8; }
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)s2, 28)));
    if ((int64_t)v0 == 0) goto L_10ceda8;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { uint32_t bits; std::memcpy(&bits, &f2, sizeof(bits)); (t0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf6 = a4v::castsi128_ps(a4::mk128(h8, t0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)s2, 44); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    goto L_10ceed0;
L_10ceda8:;
    { uint32_t bits; std::memcpy(&bits, &f2, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    goto L_10ceebc;
L_10cedb8:;
    fcr31 = (a1f::le(f8, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f7 = ((float)(f5)); a3xw6 = true; if (c) goto L_10cee40; }
    f0 = a1f::mul(f1, f1); a3xw0 = true;
    fcr31 = (a1f::lt(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; { uint32_t bits = A1_R32B((uint32_t)s2, 36); float f; std::memcpy(&f, &bits, sizeof(f)); f7 = f; } a3xw6 = true; if (c) goto L_10cee40; }
    f0 = a1f::sqrt(fcr31, f3); a3xw0 = true;
    f0 = a1f::sub(f0, f1); a3xw0 = true;
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)s2, 40)));
    f1 = a1f::sub(f4, f1);
    f0 = a1f::div(fcr31, f0, f1); a3xw0 = true;
    { const bool c = (int64_t)v0 == 0; f5 = a1f::sub(f5, f0); a3xw4 = true; if (c) goto L_10cee20; }
    f1 = a1f::mul(f2, f0);
    f0 = a1f::mul(f7, f5); a3xw0 = true;
    f0 = a1f::addFinite(f0, f1); a3xw0 = true;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (t0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf6 = a4v::castsi128_ps(a4::mk128(h8, t0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    goto L_10cee40;
L_10cee20:;
    f1 = a1f::mul(f2, f0);
    f0 = a1f::mul(f7, f5); a3xw0 = true;
    f0 = a1f::addFinite(f0, f1); a3xw0 = true;
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
L_10cee40:;
    fcr31 = (a1f::lt(f9, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { { uint32_t bits = A1_R32B((uint32_t)s2, 44); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; } goto L_10ceed0; }
    f1 = a1f::sqrt(fcr31, f3);
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f2, &bits, sizeof(bits)); } a3xw1 = true;
    f0 = a1f::mul(f4, f6); a3xw0 = true;
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)s2, 28)));
    f1 = a1f::sub(f1, f4);
    f0 = a1f::sub(f0, f4); a3xw0 = true;
    f3 = a1f::div(fcr31, f1, f0); a3xw2 = true;
    { const bool c = (int64_t)v0 == 0; f0 = a1f::sub(f2, f3); a3xw0 = true; if (c) goto L_10ceea8; }
    { uint32_t bits = A1_R32B((uint32_t)s2, 24); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f0 = a1f::mul(f7, f0); a3xw0 = true;
    f1 = a1f::mul(f1, f3);
    f0 = a1f::addFinite(f0, f1); a3xw0 = true;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (t0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf6 = a4v::castsi128_ps(a4::mk128(h8, t0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)s2, 44); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    goto L_10ceed0;
L_10ceea8:;
    { uint32_t bits = A1_R32B((uint32_t)s2, 24); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f0 = a1f::mul(f7, f0); a3xw0 = true;
    f1 = a1f::mul(f1, f3);
    f0 = a1f::addFinite(f0, f1); a3xw0 = true;
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
L_10ceebc:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)s2, 44); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
L_10ceed0:;
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f2, &bits, sizeof(bits)); } a3xw1 = true;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_10cef40;
    f0 = a1f::mul(f1, f1); a3xw0 = true;
    fcr31 = (a1f::lt(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_10cef40;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    { uint32_t bits; std::memcpy(&bits, &f1, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
L_10cef40:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf5));
    (v0 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL));
    goto L_10cef64;
L_10cef58:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)sp, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
L_10cef5c:;
    A4_W128(ADD32((uint32_t)a0, 0), a4::mk128(h2, v0));
    (v0 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL));
L_10cef64:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 168); float f; std::memcpy(&f, &bits, sizeof(f)); f23 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f22 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 152); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 144); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 176)))); if (xo) { if (a3xw0) xo[0] = a1_bits(f0); if (a3xw1) xo[1] = a1_bits(f2); if (a3xw2) xo[2] = a1_bits(f3); if (a3xw3) xo[3] = a1_bits(f4); if (a3xw4) xo[4] = a1_bits(f5); if (a3xw5) xo[5] = a1_bits(f6); if (a3xw6) xo[6] = a1_bits(f7); if (a3xw7) xo[7] = a1_bits(f8); if (a3xw8) xo[8] = a1_bits(f9); if (a3xw9) xo[9] = a1_bits(f12); xo[10] = a1_bits(f20); xo[11] = a1_bits(f21); xo[12] = a1_bits(f22); xo[13] = a1_bits(f23); xo[14] = a2; xo[15] = a1_sx64(a3); xo[16] = t0; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// charrootdyn_getPlaneYFittingVector (0x10dcf10): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc, relocated calls 1) // z3: the body is z2::charrootdyn_getPlaneYFittingVector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t charrootdyn_getPlaneYFittingVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::charrootdyn_getPlaneYFittingVector(rt, a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    return z2::charrootdyn_getPlaneYFittingVector(a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
}

// charrootdyn_getCompleteFittingYQFromYDir (0x10dd140): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a2 xo[1]=a3; VU0 in vf0 vf5 vf6 vf7 vf8 vf13 vf14 vf15 vf16 vacc vstat, out vf4 vf5 vf6 vf7 vf8 vf11 vf12 vf13 vf14 vf15 vf16 vacc vq vstat, relocated calls 1) // z3: the body is z2::charrootdyn_getCompleteFittingYQFromYDir (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void charrootdyn_getCompleteFittingYQFromYDir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::charrootdyn_getCompleteFittingYQFromYDir(rt, a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, xo);
    z2::charrootdyn_getCompleteFittingYQFromYDir(a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, xo);
}

// manager_sub_010FA3C8 (0x10fa3c8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f2 xo[1]=f3 xo[2]=f4 xo[3]=a2; VU0 in vf0 vf10 vf13 vf14 vf15 vf16 vf17 vacc h4, out vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc h2, relocated calls 7)
inline a1::RetVF manager_sub_010FA3C8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h4, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint32_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    bool a3xw2 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967152))));
    at = 0x47000000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f3, &bits, sizeof(bits)); }
    (s0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
    (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (s5 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(sp) + (uint64_t)0ULL));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 8))));
    at = 0x40490000u;
    at = at | 0xFDAu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f2, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)s5, 1832); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s5, 1088); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f1 = a1f::mul(f1, f3);
    f0 = a1f::mul(f0, f3);
    f1 = a1f::div(fcr31, f1, f2);
    f0 = a1f::div(fcr31, f0, f2);
    { int32_t tmp = a1f::cvtw(f1); std::memcpy(&f2, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f2, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 16))));
    (s4 = (uint32_t)((int32_t)(SRA32((int32_t)v0, 16))));
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f1, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 16))));
    { (s1 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v1, 16)))); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 308))));
    (v1 = (uint64_t)(RC_U64X(v1) | (uint64_t)(uint16_t)65535));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 12, bits); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a0, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s3, 64), a4::mk128(h2, v0));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    (v0 = (uint64_t)(RC_U64X(a0) & RC_U64X(v1)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)s0, (uint32_t)v0)))); if (c) goto L_10fa4a0; }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_10fa4a4;
L_10fa4a0:;
    (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10fa4a4:;
    { const bool c = (int64_t)s0 == 0; { const uint32_t _dynInsn = A1_R32(0x10FA4A8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10fa4d8; }
    { const uint32_t _dynInsn = A1_R32(0x10FA4ACu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const bool c = (int64_t)s0 == (int64_t)v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32((uint32_t)a0, 18)))); if (c) goto L_10fa4d8; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 8))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4095));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v0))));
    goto L_10fa4dc;
L_10fa4d8:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10fa4dc:;
    { const uint32_t _dynInsn = A1_R32(0x10FA4DCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x10FA4E0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a0 != (int64_t)v1) { { const uint32_t _dynInsn = A1_R32(0x10FA4E8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } goto L_10fa690; }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s2) + (uint64_t)0ULL));
    { (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16)))); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    { uint32_t bits = A1_R32B((uint32_t)s5, 1748); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (v1 = (uint64_t)(A1_R64B((uint32_t)sp, 56)));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32(0u, s4))));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 52, bits); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a1, 16))));
    A1_W64B((uint32_t)sp, 40, v1);
    { const uint32_t _dynInsn = A1_R32(0x10FA518u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (v0 = (uint64_t)(A1_R64B((uint32_t)sp, 48)));
    (a1 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)a1, 16))));
    { const uint32_t _dynInsn = A1_R32(0x10FA524u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, _dynSimm)))); }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    A1_W64B((uint32_t)sp, 32, v0);
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 128))));
    { (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 316)))); A3_CHARGE(); f0 = a9x::axisRotate(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf13));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<0, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf11, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf11, vf10); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf10, vf10); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf13, vf13); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf13, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf17 = a4v::blendv_ps(vf17, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf15, vf15); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf12, vf17); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blend(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, -1, 0); vf17 = a4v::blendv_ps(vf17, vf14, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf14 = a4v::blendv_ps(vf14, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf16 = a4v::blendv_ps(vf16, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf15 = a4v::blendv_ps(vf15, vf17, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf14 = a4v::blendv_ps(vf14, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf15 = a4v::blendv_ps(vf15, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf16 = a4v::blendv_ps(vf16, vf17, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 0>(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf0, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf10));
    { const uint32_t _dynInsn = A1_R32(0x10FA5F0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { uint32_t bits = A1_R32B((uint32_t)sp, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32(0u, s4))));
    { uint32_t bits = A1_R32B((uint32_t)sp, 24); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a1, 16))));
    { uint32_t bits = A1_R32B((uint32_t)s3, 64); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (a1 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)a1, 16))));
    { uint32_t bits = A1_R32B((uint32_t)s3, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    { const uint32_t _dynInsn = A1_R32(0x10FA610u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, _dynSimm)))); }
    f0 = a1f::add(f0, f1);
    { uint32_t bits = A1_R32B((uint32_t)s3, 68); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f2 = a1f::add(f2, f3);
    { uint32_t bits = A1_R32B((uint32_t)sp, 20); float f; std::memcpy(&f, &bits, sizeof(f)); f4 = f; } a3xw2 = true;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64))));
    (s1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (s0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 64, bits); }
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 72, bits); }
    { uint32_t bits = A1_R32B((uint32_t)s5, 1748); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = a1f::sub(f0, f4);
    f1 = a1f::sub(f1, f0);
    { { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s3, 68, bits); } A3_CHARGE(); f0 = a9x::axisRotate(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64))));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf13));
    goto L_10fa810;
L_10fa690:;
    { const uint32_t _dynInsn = A1_R32(0x10FA690u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const bool c = (int64_t)a0 == (int64_t)v1; { const uint32_t _dynInsn = A1_R32(0x10FA698u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10fa80c; }
    { const uint32_t _dynInsn = A1_R32(0x10FA69Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const bool c = (int64_t)a0 != (int64_t)v1; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32(0u, s4)))); if (c) goto L_10fa7a8; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32(0u, (uint32_t)s1))));
    (s1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { const uint32_t _dynInsn = A1_R32(0x10FA6B0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a1, 16))));
    { const uint32_t _dynInsn = A1_R32(0x10FA6B8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, _dynSimm)))); }
    (a1 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)a1, 16))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    { (s0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); f0 = a9x::axisRotate(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf13));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32(0u, s4))));
    { const uint32_t _dynInsn = A1_R32(0x10FA708u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a1, 16))));
    { const uint32_t _dynInsn = A1_R32(0x10FA710u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, _dynSimm)))); }
    (a1 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)a1, 16))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
    (s1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { (s0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); f0 = a9x::axisRotate(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf13));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 316))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 128))));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf13));
    goto L_10fa810;
L_10fa7a8:;
    { const uint32_t _dynInsn = A1_R32(0x10FA7A8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a1, 16))));
    { const uint32_t _dynInsn = A1_R32(0x10FA7B0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, _dynSimm)))); }
    (a1 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)a1, 16))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    (s1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { (s0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); f0 = a9x::axisRotate(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf13));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 316))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s3, 128), a4::mk128(h2, v0));
L_10fa80c:;
L_10fa810:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 144)))); if (xo) { xo[0] = a1_bits(f2); xo[1] = a1_bits(f3); if (a3xw2) xo[2] = a1_bits(f4); xo[3] = a2; } io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// GetPlaneSlopeDegree (0x11344c0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetPlaneSlopeDegree (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float GetPlaneSlopeDegree(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetPlaneSlopeDegree(rt, a0, f13, f14, f15, f16, f17, f18, f19, xo);
    return z2::GetPlaneSlopeDegree(z2::S5464{a0}, f13, f14, f15, f16, f17, f18, f19, xo);
}

// GetPlaneTopDir (0x1134528): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h3, relocated calls 1, frame 48 bytes, 2 slot accesses) // z3: the body is z2::GetPlaneTopDir (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetPlaneTopDir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetPlaneTopDir(rt, a0, a1, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h3, xo);
    const z2::RetVF r = z2::GetPlaneTopDir(a0, a1, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h3, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetYRotLimitQuaternionFromDir (0x1135238): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf13 vf14 vf15 vf16 vacc, out vf11 vf12 vf13 vf14 vf15 vf16 vacc, relocated calls 2) // z3: the body is z2::GetYRotLimitQuaternionFromDir (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetYRotLimitQuaternionFromDir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t sp, float f0, float f12, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetYRotLimitQuaternionFromDir(rt, a0, a1, sp, f0, f12, f14, f15, f16, f17, f18, f19, f20, f21, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
    const z2::RetVF r = z2::GetYRotLimitQuaternionFromDir(a0, a1, sp, f0, f12, f14, f15, f16, f17, f18, f19, f20, f21, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_01167C18 (0x1167c18): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f1 xo[1]=f2 xo[2]=f3 xo[3]=f20 xo[4]=f21 xo[5]=a3 xo[6]=t0; VU0 in vf13 vf14 vf15 vf16 vacc, out vf11 vf12 vf13 vf14 vf15 vf16 vacc h2 h3, relocated calls 3) // z3: the body is z2::manager_sub_01167C18 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF manager_sub_01167C18(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t t0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01167C18(rt, a0, a1, t0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h3, xo);
    const z2::RetVF r = z2::manager_sub_01167C18(a0, a1, t0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h3, xo);
    return a1::RetVF{r.v0, r.f0};
}

// nico_neckFitToParentInvDirIK (0x1374d98): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf5 vf13 vf14 vf15 vf16 vacc h5, out vf5 vf11 vf12 vf13 vf14 vf15 vf16 vacc h2, relocated calls 5)
inline uint64_t nico_neckFitToParentInvDirIK(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h5)
{
    float f0 = 0.0f;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967200))));
    (s3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 0)))); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, a0, h2, h5); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 292))));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 192))));
    { const bool c = v1 == 0; (a0 = (uint64_t)((uint64_t)RC_U64X(s1) + (uint64_t)0ULL)); if (c) goto L_1374eec; }
    { A3_CHARGE(); v0 = a1_sx64(GetGeometryPointerObject(ram, rt, (uint32_t)a0)); }
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(GetGeometryPointerObjectParentNodeId(ram, rt, a0)); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, a0, h2, h5); }
    (a1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const bool c = (int64_t)a1 == 0; a2 = 0xFFFFFFFFu; if (c) goto L_1374eec; }
    { const bool c = (int64_t)s1 == (int64_t)(int32_t)a2; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s1, 6)))); if (c) goto L_1374eec; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 856))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 56))));
    { const bool c = (int64_t)a0 == (int64_t)(int32_t)a2; (t0 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)a0, 4)))); if (c) goto L_1374eec; }
    (a3 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s3, 16))));
    { const uint32_t _dynInsn = A1_R32(0x1374E1Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 20))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    v1 = A1_R32B(a3, 8);
    { const uint32_t _dynInsn = A1_R32(0x1374E2Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint32_t)((int32_t)((int32_t)ADD32(a2, _dynSimm)))); }
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 340))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294934528))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 6))));
    (s2 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(t0, (uint32_t)s1))));
    { (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 56)))); A3_CHARGE(); f0 = a9x::axisRotate(ram, rt, (uint32_t)a0, (uint32_t)a1, a2); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s2, 0), a4v::castps_si128(vf13));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 12))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s0, 4))));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, (uint32_t)a0))));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<0, 1>(vf11, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf11));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 20))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s3, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)a0))));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf13));
L_1374eec:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 96)))); io_vf5 = vf5; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vacc = vacc; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SCRGetXZAngle (0x137c6e8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12 xo[1]=f13; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRGetXZAngle (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float SCRGetXZAngle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRGetXZAngle(rt, a0, f14, f15, f16, f17, f18, f19, xo);
    return z2::SCRGetXZAngle(z2::S7519{a0}, f14, f15, f16, f17, f18, f19, xo);
}

// SCRGetYZAngle (0x137c708): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12 xo[1]=f13; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRGetYZAngle (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float SCRGetYZAngle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRGetYZAngle(rt, a0, f14, f15, f16, f17, f18, f19, xo);
    return z2::SCRGetYZAngle(z2::S7520{a0}, f14, f15, f16, f17, f18, f19, xo);
}

// SCRGetAngle (0x137c9b8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 2) // z3: the body is z2::SCRGetAngle (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF SCRGetAngle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, uint32_t sp, float f0, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRGetAngle(rt, a0, a1, a2, sp, f0, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    const z2::RetVF r = z2::SCRGetAngle(a0, a1, a2, sp, f0, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// _setRootXYZHPB (0x137db88): typed by tools/typed_lift2.py (round A6; loop guest frame calls, extra outputs xo[0]=f15 xo[1]=f20 xo[2]=f21 xo[3]=f23 xo[4]=f24 xo[5]=f25 xo[6]=a0 xo[7]=a1 xo[8]=a2; VU0 in vf0 vf5 vf10 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2, relocated calls 3) // z3: the body is z2::_setRootXYZHPB (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF _setRootXYZHPB(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, uint64_t a3, uint32_t t0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_setRootXYZHPB(rt, a0, a1, a2, a3, t0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, io_vf0, io_vf5, io_vf6, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::_setRootXYZHPB(a0, a1, a2, a3, t0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, io_vf0, io_vf5, io_vf6, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0137EB38 (0x137eb38): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf10 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h3, relocated calls 2) // z3: the body is z2::gamecore_sub_0137EB38 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0137EB38(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0137EB38(rt, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h3);
    const z2::RetVF r = z2::gamecore_sub_0137EB38(a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0137F508 (0x137f508): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f21; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2 h4, relocated calls 3) // z3: the body is z2::gamecore_sub_0137F508 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0137F508(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h4, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0137F508(rt, a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h4, xo);
    const z2::RetVF r = z2::gamecore_sub_0137F508(a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h4, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0138C5C0 (0x138c5c0): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f20 xo[2]=a1 xo[3]=a2 xo[4]=a3; VU0 in vf0 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 1) // z3: the body is z2::gamecore_sub_0138C5C0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0138C5C0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0138C5C0(rt, a0, sp, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::gamecore_sub_0138C5C0(a0, sp, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// nico_player_colfit_SetLower (0x13cbda0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf6 vf7 vf8 vf13 vf14 vf15 vf16 vacc vstat, out vf4 vf5 vf6 vf7 vf8 vf11 vf12 vf13 vf14 vf15 vf16 vacc vq vstat, relocated calls 3) // z3: the body is z2::nico_player_colfit_SetLower (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t nico_player_colfit_SetLower(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::nico_player_colfit_SetLower(rt, a0, a3, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat);
    return z2::nico_player_colfit_SetLower(a0, a3, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat);
}

// pendulum_test (0x13cd218): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf5 vf6 vf7 vf8 vf13 vf14 vf15 vf16 vacc vstat h5, out vf4 vf5 vf6 vf7 vf8 vf11 vf12 vf13 vf14 vf15 vf16 vacc vq vstat h2, relocated calls 2) // z3: the body is z2::pendulum_test (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t pendulum_test(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::pendulum_test(rt, v0, a0, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2, io_h5);
    return z2::pendulum_test(v0, a0, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2, io_h5);
}

// AI_CalcIntersectionCircleXZ (0x13d27d8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f21 xo[1]=f22 xo[2]=a1 xo[3]=a2 xo[4]=a3; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat h2, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat, relocated calls 1) // z3: the body is z2::AI_CalcIntersectionCircleXZ (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF AI_CalcIntersectionCircleXZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t a3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_CalcIntersectionCircleXZ(rt, a0, a1, a2, a3, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::AI_CalcIntersectionCircleXZ(a0, a1, a2, a3, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_013D6468 (0x13d6468): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f15 xo[4]=a0 xo[5]=a1; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 2) // z3: the body is z2::gamecore_sub_013D6468 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_013D6468(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013D6468(rt, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::gamecore_sub_013D6468(a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01414408 (0x1414408): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_01414408 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_01414408(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f0, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01414408(rt, a0, a1, f0, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::gamecore_sub_01414408(a0, a1, f0, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// getTurnAndPitchFromDir (0x1446890): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12 xo[1]=f13; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 2, frame 48 bytes, 7 slot accesses) // z3: the body is z2::getTurnAndPitchFromDir (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF getTurnAndPitchFromDir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, float f0, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getTurnAndPitchFromDir(rt, a0, a1, a2, f0, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::getTurnAndPitchFromDir(a0, a1, a2, f0, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// getTurnAndPitchFromQuaternion (0x1446958): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13; VU0 in vf0 vf5 vf6 vf7 vf8 vacc vstat, out vf4 vf5 vf6 vf7 vf8 vacc vq vstat h2, relocated calls 2) // z3: the body is z2::getTurnAndPitchFromQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF getTurnAndPitchFromQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2, uint32_t sp, float f0, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getTurnAndPitchFromQuaternion(rt, a0, a1, a2, sp, f0, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::getTurnAndPitchFromQuaternion(a0, a1, a2, sp, f0, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// getBankAndPitchFromDir (0x1446a58): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 2, frame 48 bytes, 7 slot accesses) // z3: the body is z2::getBankAndPitchFromDir (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF getBankAndPitchFromDir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, float f0, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getBankAndPitchFromDir(rt, a0, a1, a2, f0, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    const z2::RetVF r = z2::getBankAndPitchFromDir(a0, a1, a2, f0, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetAdjustQuaternion (0x1447018): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f20; VU0 in vf0 vf7 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat, relocated calls 2) // z3: the body is z2::GetAdjustQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetAdjustQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetAdjustQuaternion(rt, a0, a1, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::GetAdjustQuaternion(a0, a1, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetScaleQuaternion (0x14470d8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f20; VU0 in vf0 vf7 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat, relocated calls 2) // z3: the body is z2::GetScaleQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetScaleQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetScaleQuaternion(rt, a0, a1, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::GetScaleQuaternion(a0, a1, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_014498C0 (0x14498c0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12 xo[1]=f13; VU0 in vf0 vf7 vf10 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc vq vstat h3 h4, relocated calls 1, frame 32 bytes, 8 slot accesses) // z3: the body is z2::gamecore_sub_014498C0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_014498C0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h3, uint64_t &io_h4, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_014498C0(rt, a0, a1, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h3, io_h4, xo);
    const z2::RetVF r = z2::gamecore_sub_014498C0(a0, a1, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h3, io_h4, xo);
    return a1::RetVF{r.v0, r.f0};
}

// iosRotMatrixX (0x1b99e8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1; VU0 in -, out h6 h7 h8 h9) // z3: the body is z2::iosRotMatrixX (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF iosRotMatrixX(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosRotMatrixX(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::iosRotMatrixX(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// iosRotMatrixY (0x1b9a58): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f2 xo[1]=a0 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1; VU0 in -, out h6 h7 h8 h9) // z3: the body is z2::iosRotMatrixY (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF iosRotMatrixY(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosRotMatrixY(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::iosRotMatrixY(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// iosRotMatrixZ (0x1b9ac8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f2 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1; VU0 in -, out h6 h7 h8 h9) // z3: the body is z2::iosRotMatrixZ (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF iosRotMatrixZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosRotMatrixZ(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::iosRotMatrixZ(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// SetQuaternionByAxisRotateVExact (0x1bbd68): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat, 64-bit inputs a0)
inline a1::RetVF SetQuaternionByAxisRotateVExact(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h2)
{
    float f0 = 0.0f;
    uint32_t v0 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    sp = sp - 0x20u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    { (a1 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = SetQuaternionByAxisRotateVWithNoRegularizeRadian(ram, rt, w64_a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, vf5, vf6, h2); v0 = (uint32_t)a2_r.v0; f0 = a2_r.f0; } }
    { sp = sp + 0x20u; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// iosGetTan (0x1be228): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in -, out -) // z3: the body is z2::iosGetTan (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float iosGetTan(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetTan(rt, a0, sp, f13, f14, f15, f16, f17, f18, f19);
    return z2::iosGetTan(a0, sp, f13, f14, f15, f16, f17, f18, f19);
}

// rotLightVector (0x1092680): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0 xo[1]=f12 xo[2]=f20; VU0 in vf0 vf1 vf2 vf3 vf4 vf10 vf14 vf15 vf16 vf17 vacc h8 h9, out vf1 vf2 vf3 vf4 vf5 vf6 vf8 vf10 vf14 vf15 vf16 vf17 vacc, relocated calls 7, guest sp, frame 32 bytes, 5 slot accesses) // z3: the body is z2::rotLightVector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void rotLightVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t io_h8, uint64_t io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::rotLightVector(rt, a0, a1, sp, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h8, io_h9, xo);
    z2::rotLightVector(a0, a1, sp, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf5, io_vf6, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h8, io_h9, xo);
}

// manager_sub_01119568 (0x1119568): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf6 vf7 vf10 vf18 vf29 vf31 vacc vstat h8 h11, out vf4 vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vf18 vf29 vf30 vf31 vacc vq vstat h11, relocated calls 1) // z3: the body is z2::manager_sub_01119568 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF manager_sub_01119568(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t t1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t io_h8, uint64_t &io_h11)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01119568(rt, a0, a1, a2, t1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vf18, io_vf29, io_vf30, io_vf31, io_vacc, io_vq, io_vstat, io_h8, io_h11);
    const z2::RetVF r = z2::manager_sub_01119568(a0, a1, a2, t1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vf18, io_vf29, io_vf30, io_vf31, io_vacc, io_vq, io_vstat, io_h8, io_h11);
    return a1::RetVF{r.v0, r.f0};
}

// GetPlaneZTopYPlaneCoordQuaternion (0x1134680): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h3, relocated calls 1) // z3: the body is z2::GetPlaneZTopYPlaneCoordQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetPlaneZTopYPlaneCoordQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetPlaneZTopYPlaneCoordQuaternion(rt, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h3, xo);
    const z2::RetVF r = z2::GetPlaneZTopYPlaneCoordQuaternion(a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h3, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetQuaternionAxisRot (0x1135820): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1 xo[1]=a2; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat, relocated calls 2, guest sp, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetQuaternionAxisRot (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float GetQuaternionAxisRot(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetQuaternionAxisRot(rt, a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, xo);
    return z2::GetQuaternionAxisRot(a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat, xo);
}

// create_original_clip_matrix (0x11645b0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17, relocated calls 2, guest sp, frame 64 bytes, 10 slot accesses) // z3: the body is z2::create_original_clip_matrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF create_original_clip_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::create_original_clip_matrix(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17);
    const z2::RetVF r = z2::create_original_clip_matrix(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17);
    return a1::RetVF{r.v0, r.f0};
}

// create_directX_projection_matrix (0x1164768): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17, relocated calls 3, guest sp, frame 64 bytes, 12 slot accesses) // z3: the body is z2::create_directX_projection_matrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float create_directX_projection_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::create_directX_projection_matrix(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17);
    return z2::create_directX_projection_matrix(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17);
}

// manager_sub_01164858 (0x1164858): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f1 xo[1]=f2; VU0 in -, out -, relocated calls 1, guest sp, frame 32 bytes, 2 slot accesses) // z3: the body is z2::manager_sub_01164858 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF manager_sub_01164858(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01164858(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, xo);
    const z2::RetVF r = z2::manager_sub_01164858(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, xo);
    return a1::RetVF{r.v0, r.f0};
}

// nico_IK_legSetLower (0x1374950): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf8 vf13 vf14 vf15 vf16 vacc h2 h5, out vf4 vf5 vf6 vf7 vf8 vf11 vf12 vf13 vf14 vf15 vf16 vacc h2 h4, relocated calls 3) // z3: the body is z2::nico_IK_legSetLower (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF nico_IK_legSetLower(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h4, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::nico_IK_legSetLower(rt, a0, sp, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h4, io_h5);
    const z2::RetVF r = z2::nico_IK_legSetLower(a0, sp, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h4, io_h5);
    return a1::RetVF{r.v0, r.f0};
}

// nico_IK_legSetLowerFit (0x1374bd8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf5 vf6 vf7 vf13 vf14 vf15 vf16 vacc h2 h5, out vf4 vf5 vf6 vf7 vf11 vf12 vf13 vf14 vf15 vf16 vacc h2, relocated calls 2) // z3: the body is z2::nico_IK_legSetLowerFit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF nico_IK_legSetLowerFit(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::nico_IK_legSetLowerFit(rt, v0, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h5);
    const z2::RetVF r = z2::nico_IK_legSetLowerFit(v0, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h5);
    return a1::RetVF{r.v0, r.f0};
}

// nico_neckFitToParentInvDirIKBankReverse (0x1375850): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf5 vf13 vf14 vf15 vf16 vacc h5, out vf5 vf11 vf12 vf13 vf14 vf15 vf16 vacc h2, relocated calls 1)
inline a1::RetVF nico_neckFitToParentInvDirIKBankReverse(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t io_h5)
{
    float f0 = 0.0f;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967248))));
    { (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = nico_neckFitToParentInvDirIK(ram, rt, v0, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, vf0, vf5, vf11, vf12, vf13, vf14, vf15, vf16, vacc, h2, h5); }
    (s0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 20))));
    { const uint32_t _dynInsn = A1_R32(0x137586Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    { const uint32_t _dynInsn = A1_R32(0x1375874u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint32_t)((int32_t)((int32_t)ADD32(a2, _dynSimm)))); }
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    a1 = 0xFFFF8000u;
    s0 = s0 << 4;
    { (s0 = (uint32_t)((int32_t)((int32_t)ADD32(s0, (uint32_t)v0)))); A3_CHARGE(); f0 = a9x::axisRotate(ram, rt, (uint32_t)a0, a1, a2); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32(s0, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(s0, 0), a4v::castps_si128(vf13));
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48)))); io_vf5 = vf5; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vacc = vacc; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_013A9A88 (0x13a9a88): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f0 xo[1]=f20 xo[2]=f21; VU0 in vf0 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2 h3, relocated calls 3) // z3: the body is z2::gamecore_sub_013A9A88 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_013A9A88(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t sp, float f3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013A9A88(rt, v0, a0, a1, sp, f3, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3, xo);
    return z2::gamecore_sub_013A9A88(v0, a0, a1, sp, f3, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3, xo);
}

// gamecore_sub_013CBB10 (0x13cbb10): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22 xo[3]=f23 xo[4]=f24 xo[5]=f25 xo[6]=f26; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2, relocated calls 4) // z3: the body is z2::gamecore_sub_013CBB10 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_013CBB10(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a3, uint32_t t0, uint64_t t1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013CBB10(rt, a0, a1, a3, t0, t1, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::gamecore_sub_013CBB10(a0, a1, a3, t0, t1, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetQuaternionNodeDirTarget (0x13d30e8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2 h3, relocated calls 7) // z3: the body is z2::AI_GetQuaternionNodeDirTarget (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF AI_GetQuaternionNodeDirTarget(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint32_t t0, uint64_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetQuaternionNodeDirTarget(rt, v0, a0, a1, a2, a3, t0, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h3);
    const z2::RetVF r = z2::AI_GetQuaternionNodeDirTarget(v0, a0, a1, a2, a3, t0, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_013FB270 (0x13fb270): typed by tools/typed_lift2.py (round A6; loop guest frame calls, extra outputs xo[0]=f3 xo[1]=f20 xo[2]=f21 xo[3]=f22 xo[4]=f23 xo[5]=f24 xo[6]=f25 xo[7]=a2 xo[8]=a3 xo[9]=t0 xo[10]=t1; VU0 in vf13 vf14 vf15 vf16 vacc, out vf11 vf12 vf13 vf14 vf15 vf16 vacc h2 h3, relocated calls 15) // z3: the body is z2::gamecore_sub_013FB270 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_013FB270(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013FB270(rt, a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h3, xo);
    const z2::RetVF r = z2::gamecore_sub_013FB270(a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h3, xo);
    return a1::RetVF{r.v0, r.f0};
}

// nico_kameBodyExpression (0x1403e58): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf5 vf10 vf13 vf14 vf15 vf16 vf17 vacc vstat h5, out vf5 vf6 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2, relocated calls 1, guest sp, frame 64 bytes, 6 slot accesses) // z3: the body is z2::nico_kameBodyExpression (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF nico_kameBodyExpression(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::nico_kameBodyExpression(rt, v0, a0, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, io_vf0, io_vf5, io_vf6, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h5);
    const z2::RetVF r = z2::nico_kameBodyExpression(v0, a0, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, io_vf0, io_vf5, io_vf6, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h5);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_014143D8 (0x14143d8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_014143D8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float gamecore_sub_014143D8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f0, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_014143D8(rt, a0, f0, f13, f14, f15, f16, f17, f18, f19);
    return z2::gamecore_sub_014143D8(a0, f0, f13, f14, f15, f16, f17, f18, f19);
}

// gamecore_sub_01415388 (0x1415388): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f0 xo[1]=f12 xo[2]=f20 xo[3]=t1 xo[4]=t2; VU0 in vf0 vf8 vacc vstat h2 h8, out vf5 vf6 vf7 vf8 vacc vq vstat h2, relocated calls 3) // z3: the body is z2::gamecore_sub_01415388 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_01415388(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint32_t sp, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01415388(rt, a0, a1, a2, a3, sp, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_vq, io_vstat, io_h2, io_h8, xo);
    return z2::gamecore_sub_01415388(a0, a1, a2, a3, sp, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_vq, io_vstat, io_h2, io_h8, xo);
}

// gamecore_sub_0141BE60 (0x141be60): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2, relocated calls 4, guest sp, frame 80 bytes, 8 slot accesses) // z3: the body is z2::gamecore_sub_0141BE60 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0141BE60(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t sp, float f0, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141BE60(rt, v0, a0, a1, a2, sp, f0, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2, xo);
    const z2::RetVF r = z2::gamecore_sub_0141BE60(v0, a0, a1, a2, sp, f0, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// update_debug_camera_yaw_pitch (0x141e608): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::update_debug_camera_yaw_pitch (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF update_debug_camera_yaw_pitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::update_debug_camera_yaw_pitch(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    const z2::RetVF r = z2::update_debug_camera_yaw_pitch(a0, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// update_by_cam_and_look_at_posi_mode_common_camera_data (0x1424cb8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12 xo[1]=a1 xo[2]=a2; VU0 in vf0 vacc vstat h2, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::update_by_cam_and_look_at_posi_mode_common_camera_data (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF update_by_cam_and_look_at_posi_mode_common_camera_data(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::update_by_cam_and_look_at_posi_mode_common_camera_data(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::update_by_cam_and_look_at_posi_mode_common_camera_data(a0, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_014399B0 (0x14399b0): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f0 xo[1]=f13 xo[2]=a2 xo[3]=t0 xo[4]=t1; VU0 in vf0 vf7 vf10 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc vq vstat h2 h3) // z3: the body is z2::gamecore_sub_014399B0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_014399B0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_014399B0(rt, a0, sp, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h3, xo);
    return z2::gamecore_sub_014399B0(a0, sp, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h3, xo);
}

// adjustQuaternionYXZForLimit (0x1446b20): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f21 xo[4]=f22; VU0 in vf0 vf5 vf6 vf7 vf8 vf13 vf14 vf15 vf16 vacc vstat, out vf4 vf5 vf6 vf7 vf8 vf11 vf12 vf13 vf14 vf15 vf16 vacc vq vstat h2, relocated calls 3) // z3: the body is z2::adjustQuaternionYXZForLimit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF adjustQuaternionYXZForLimit(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::adjustQuaternionYXZForLimit(rt, a0, a1, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::adjustQuaternionYXZForLimit(a0, a1, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// adjustQuaternionZXYForLimit (0x1446c88): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf5 vf6 vf7 vf13 vf14 vf15 vf16 vacc vstat, out vf4 vf5 vf6 vf7 vf11 vf12 vf13 vf14 vf15 vf16 vacc vq vstat h2, relocated calls 3) // z3: the body is z2::adjustQuaternionZXYForLimit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF adjustQuaternionZXYForLimit(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::adjustQuaternionZXYForLimit(rt, a0, a1, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2);
    const z2::RetVF r = z2::adjustQuaternionZXYForLimit(a0, a1, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// adjustQuaternionYXZForLimit2 (0x1446de8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f13 xo[1]=f14 xo[2]=f20 xo[3]=f21 xo[4]=f22 xo[5]=f23 xo[6]=f24 xo[7]=a0; VU0 in vf0 vf5 vf6 vf7 vf8 vf13 vf14 vf15 vf16 vacc vstat, out vf4 vf5 vf6 vf7 vf8 vf11 vf12 vf13 vf14 vf15 vf16 vacc vq vstat h2, relocated calls 3) // z3: the body is z2::adjustQuaternionYXZForLimit2 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF adjustQuaternionYXZForLimit2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::adjustQuaternionYXZForLimit2(rt, a0, a1, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::adjustQuaternionYXZForLimit2(a0, a1, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_act_pitch_rot (0x107e0d8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22 xo[3]=f23 xo[4]=a0 xo[5]=a1 xo[6]=a2 xo[7]=a3 xo[8]=t0 xo[9]=t1; VU0 in vf0 vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vacc h2 h3 h6 h7 h8 h9, relocated calls 10) // z3: the body is z2::GAMEUTIL_act_pitch_rot (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_act_pitch_rot(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_act_pitch_rot(rt, a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, io_vf0, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h3, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::GAMEUTIL_act_pitch_rot(a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, io_vf0, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h3, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir (0x107e7f0): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1; VU0 in vf0 vf7 vf10 vacc, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vacc h2 h6 h7 h8 h9, relocated calls 4) // z3: the body is z2::GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(rt, a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_yaw_matrix (0x10813e0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h6 h7 h8 h9, relocated calls 1, 64-bit inputs a0, guest sp, frame 16 bytes, 0 slot accesses)
inline a1::RetVF GAMEUTIL_get_yaw_matrix(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint64_t h6 = io_h6;
    uint64_t h7 = io_h7;
    uint64_t h8 = io_h8;
    uint64_t h9 = io_h9;
    { const a1::RetVF a4_t = iosRotMatrixY(ram, rt, w64_a0, (uint32_t)(sp + 0x0u), f12, f13, f14, f15, f16, f17, f18, f19, h6, h7, h8, h9); io_h6 = h6; io_h7 = h7; io_h8 = h8; io_h9 = h9; return a4_t; }
    __builtin_unreachable();
}

// GAMEUTIL_get_direction_by_yaw (0x10814f8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0 xo[4]=t1; VU0 in vf0 vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vacc h6 h7 h8 h9, relocated calls 2) // z3: the body is z2::GAMEUTIL_get_direction_by_yaw (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_direction_by_yaw(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_direction_by_yaw(rt, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::GAMEUTIL_get_direction_by_yaw(a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_direction_by_yaw_pitch (0x1081538): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f1 xo[1]=f2 xo[2]=f20 xo[3]=a1 xo[4]=a2 xo[5]=a3 xo[6]=t0 xo[7]=t1; VU0 in vf0 vf7 vf10 vf12 vf13 vf17 vacc, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc h6 h7 h8 h9, relocated calls 4) // z3: the body is z2::GAMEUTIL_get_direction_by_yaw_pitch (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_direction_by_yaw_pitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_direction_by_yaw_pitch(rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::GAMEUTIL_get_direction_by_yaw_pitch(a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_pitch_dir (0x10819a0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vacc h3 h6 h7 h8 h9, relocated calls 2) // z3: the body is z2::GAMEUTIL_get_pitch_dir (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_pitch_dir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_pitch_dir(rt, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h3, io_h6, io_h7, io_h8, io_h9);
    const z2::RetVF r = z2::GAMEUTIL_get_pitch_dir(a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h3, io_h6, io_h7, io_h8, io_h9);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_act_yaw_rot (0x1081d20): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vacc h3 h6 h7 h8 h9, relocated calls 2) // z3: the body is z2::GAMEUTIL_act_yaw_rot (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_act_yaw_rot(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_act_yaw_rot(rt, a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h3, io_h6, io_h7, io_h8, io_h9);
    const z2::RetVF r = z2::GAMEUTIL_act_yaw_rot(a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h3, io_h6, io_h7, io_h8, io_h9);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_yaw_dir_inside_of_region (0x1081f70): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f21; VU0 in vf0 vf7 vf10 vacc, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vacc h2 h6 h7 h8 h9, relocated calls 4) // z3: the body is z2::GAMEUTIL_is_yaw_dir_inside_of_region (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_is_yaw_dir_inside_of_region(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_is_yaw_dir_inside_of_region(rt, a0, a1, a2, a3, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::GAMEUTIL_is_yaw_dir_inside_of_region(a0, a1, a2, a3, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h6, io_h7, io_h8, io_h9, xo);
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

// GetCollisionDBOriginQuatPos (0x11255a8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf6 vf7 vf10 vf18 vf29 vf31 vacc vstat h8 h11, out vf4 vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vf18 vf29 vf30 vf31 vacc vq vstat h2 h3 h11, guest sp, frame 48 bytes, 0 slot accesses)
inline uint64_t GetCollisionDBOriginQuatPos(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t t1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h8, uint64_t &io_h11)
{
    float f0 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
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
    uint64_t h8 = io_h8;
    uint64_t h11 = io_h11;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)255 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (s2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 4))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 0))));
    (s0 = (uint32_t)((int32_t)((int32_t)SRL32((uint32_t)s1, 24))));
    (s1 = (uint64_t)(RC_U64X(s1) & RC_U64X(v0)));
    { s0 = s0 & 0x7Fu; A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(s0, 3))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, s0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(s0, 4))));
    (a3 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)v0, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 4))));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s1, 2))));
    (a1 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    { const bool c = (int32_t)v0 >= 0; s0 = s0 << 6; if (c) goto L_1125638; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 340))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s3, 0), a4::mk128(h3, v1));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 348))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s0, (uint32_t)v0))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 48))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    goto L_112565c;
L_1125638:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 388))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 32))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a3, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 84))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, (uint32_t)v1))));
    { (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 0)))); A3_CHARGE(); { const a1::RetVF a2_r = manager_sub_01119568(ram, rt, a0, a1, a2, t1, a1_sx64((uint32_t)(sp + 0xFFFFFFD0u)), f12, f13, f14, f15, f16, f17, f18, f19, vf0, vf4, vf5, vf6, vf7, vf8, vf10, vf14, vf15, vf16, vf17, vf18, vf29, vf30, vf31, vacc, vq, vstat, h8, h11); v0 = a2_r.v0; f0 = a2_r.f0; } }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
L_112565c:;
    A4_W128(ADD32((uint32_t)s3, 16), a4::mk128(h3, v1));
    { io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf18 = vf18; io_vf29 = vf29; io_vf30 = vf30; io_vf31 = vf31; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; io_h11 = h11; return v0; }
    __builtin_unreachable();
}

// iosRotMatrixAxis (0x1133748): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a1 xo[1]=a2; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf7 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat) // z3: the body is z2::iosRotMatrixAxis (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float iosRotMatrixAxis(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosRotMatrixAxis(rt, a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, xo);
    return z2::iosRotMatrixAxis(a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf7, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, xo);
}

// GetClothQuaternion (0x1138ef0): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f20; VU0 in vf0 vf7 vf8 vf13 vf14 vf15 vf16 vacc vstat h2, out vf4 vf5 vf6 vf7 vf8 vf11 vf12 vf13 vf14 vf15 vf16 vacc vq vstat h2, relocated calls 2)
inline a1::RetVF GetClothQuaternion(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967184))));
    (s3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s0 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 104, bits); }
    { f20 = ((float)(f12)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (s2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s0, 1))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 376))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s0))));
    (v1 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)s1, 3))));
    (t1 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)v0, 3))));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)s1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    v1 = v1 << 4;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    (t0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s0, 3))));
    f2 = ((float)(f0));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(t0, 0))));
    fcr31 = (a1f::lt(f20, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 40))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    (a2 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    { const bool c = (fcr31 & 0x800000u) != 0u; { uint32_t bits = A1_R32B((uint32_t)v0, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; } if (c) goto L_1138f84; }
    f2 = ((float)(f20));
L_1138f84:;
    f0 = a1f::div(fcr31, f2, f1);
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f3, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f3, sizeof(bits)); (a1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)a1, 1))));
    A1_W32B((uint32_t)a2, 0, (uint32_t)a1);
    A1_W32B((uint32_t)a2, 4, v1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967295))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(a0) < (int64_t)(int64_t)RC_U64X(a1)) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (v1 = (uint32_t)(((int64_t)(int64_t)RC_U64X(a0) < (int64_t)(int64_t)a1_sx64(v1)) ? 1 : 0)); if (c) goto L_1138fc0; }
    if (v1 == 0) goto L_1138fd0;
L_1138fc0:;
    A1_W32B((uint32_t)a2, 0, (uint32_t)a0);
    A1_W32B((uint32_t)a2, 8, 0u);
    A1_W32B((uint32_t)a2, 4, (uint32_t)a0);
    goto L_1138ff0;
L_1138fd0:;
    { uint32_t bits = (uint32_t)a1; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f0 = a1f::mul(f0, f1);
    f0 = a1f::sub(f2, f0);
    f0 = a1f::div(fcr31, f0, f1);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a2, 8, bits); }
L_1138ff0:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(t0, 12))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)sp, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)sp, 0))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, t1))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 16))));
    v1 = v1 << 4;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)a0))));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)a0))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a3, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a3, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a3, 0), a4v::castps_si128(vf5));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 316))));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf6, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf6, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf6, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf8 = a4v::blend(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<1>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<3>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf8, a4v::bcast<1>(vf8)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf6, a4v::bcast<3>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf6, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a2, 0), a4v::castps_si128(vf6));
    at = 0xBF800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a2, 0), a4v::castps_si128(vf5));
    (a1 = (uint64_t)((uint64_t)RC_U64X(a3) + (uint64_t)0ULL));
    { (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); A3_CHARGE(); f0 = a9x::axisDirZY(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 316))));
    { const uint32_t _dynInsn = A1_R32(0x11390B8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    { const uint32_t _dynInsn = A1_R32(0x11390C0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, _dynSimm)))); }
    { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16384)))); A3_CHARGE(); f0 = a9x::axisRotate(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s3, 0), a4v::castps_si128(vf13));
    { uint32_t bits = A1_R32B((uint32_t)sp, 104); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 112)))); if (xo) { xo[0] = a1_bits(f20); } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// get_dist_from_eye_to_screen (0x1164538): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, guest sp, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_dist_from_eye_to_screen (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF get_dist_from_eye_to_screen(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_dist_from_eye_to_screen(rt, a0, sp, f13, f14, f15, f16, f17, f18, f19, f20);
    const z2::RetVF r = z2::get_dist_from_eye_to_screen(a0, sp, f13, f14, f15, f16, f17, f18, f19, f20);
    return a1::RetVF{r.v0, r.f0};
}

// update_clip_screen (0x1164710): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f1 xo[1]=f2 xo[2]=f3 xo[3]=f12 xo[4]=f13 xo[5]=f14 xo[6]=f15 xo[7]=f16 xo[8]=f20 xo[9]=f21 xo[10]=f22 xo[11]=f23 xo[12]=f24 xo[13]=a0 xo[14]=a1 xo[15]=a2; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17, guest sp, frame 32 bytes, 2 slot accesses) // z3: the body is z2::update_clip_screen (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF update_clip_screen(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a2, uint32_t sp, float f0, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::update_clip_screen(rt, a0, a2, sp, f0, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    const z2::RetVF r = z2::update_clip_screen(a0, a2, sp, f0, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0136E508 (0x136e508): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a1 xo[1]=a2; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf4 vf5 vf7 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2, relocated calls 2, 64-bit inputs a0)
inline a1::RetVF gamecore_sub_0136E508(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, uint64_t a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967248))));
    (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 48)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, w64_a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    (a0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 316))));
    { const uint32_t _dynInsn = A1_R32(0x136E550u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x136E554u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint32_t)((int32_t)((int32_t)ADD32(a2, _dynSimm)))); }
    { (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); f0 = a9x::axisDirZY(ram, rt, a0, (uint32_t)a1, a2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 344))));
    (a0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 308))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 316))));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<0, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf11, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf11, vf10); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf10, vf10); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf13, vf13); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf13, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf17 = a4v::blendv_ps(vf17, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf15, vf15); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf12, vf17); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blend(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, -1, 0); vf17 = a4v::blendv_ps(vf17, vf14, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf14 = a4v::blendv_ps(vf14, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf16 = a4v::blendv_ps(vf16, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf15 = a4v::blendv_ps(vf15, vf17, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf14 = a4v::blendv_ps(vf14, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf15 = a4v::blendv_ps(vf15, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf16 = a4v::blendv_ps(vf16, vf17, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf14));
    A4_W128(ADD32(v1, 16), a4v::castps_si128(vf15));
    A4_W128(ADD32(v1, 32), a4v::castps_si128(vf16));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    { a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf4 = a4v::blendv_ps(vf4, vf0, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 48), a4v::castps_si128(vf4));
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48)))); if (xo) { xo[0] = a1; xo[1] = a1_sx64(a2); } io_vf4 = vf4; io_vf5 = vf5; io_vf7 = vf7; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// nico_IK_legGetLower (0x13741d0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf5 vf6 vf7 vf8 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat h2 h5, out vf4 vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf18 vacc vq vstat h2 h3 h8, relocated calls 6)
inline uint64_t nico_IK_legGetLower(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h5, uint64_t &io_h8)
{
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint32_t s4 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vf18 = io_vf18;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h5 = io_h5;
    uint64_t h8 = io_h8;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967184))));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    s4 = 0x11E0000u;
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s4, 24016))));
    (s0 = (uint64_t)((uint64_t)RC_U64X(s3) + (uint64_t)0ULL));
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    { (a0 = (uint64_t)((uint64_t)RC_U64X(s2) + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)1 << 16))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 144))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 20))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 6))));
    { const bool c = (int32_t)v0 <= 0; (v1 = (uint64_t)(RC_U64X(v0) & RC_U64X(v1))); if (c) goto L_1374260; }
    if ((int64_t)v1 == 0) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16)))); goto L_1374264; }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)65534 << 16))));
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (s0 = (uint64_t)(RC_U64X(s0) | (uint64_t)(uint16_t)65535));
    { (s0 = (uint64_t)(RC_U64X(v0) & RC_U64X(s0))); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, a0, h2, h5); }
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (t0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(GetCharacterClassOptionNodeLocalQuaternionPos(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3, h3, h8)); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 20))));
    goto L_1374314;
L_1374260:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16))));
L_1374264:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, (uint32_t)v0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 16))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf5));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 4))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf18 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf18 = a4v::blendv_ps(vf18, vf0, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<0, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf11, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf11, vf10); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf10, vf10); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf13, vf13); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf13, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf17 = a4v::blendv_ps(vf17, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf15, vf15); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf12, vf17); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blend(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, -1, 0); vf17 = a4v::blendv_ps(vf17, vf14, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf14 = a4v::blendv_ps(vf14, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf16 = a4v::blendv_ps(vf16, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf15 = a4v::blendv_ps(vf15, vf17, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf14 = a4v::blendv_ps(vf14, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf15 = a4v::blendv_ps(vf15, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf16 = a4v::blendv_ps(vf16, vf17, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 0>(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf18, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s3, 0), a4v::castps_si128(vf10));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 20))));
L_1374314:;
    if ((int32_t)v1 <= 0) { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16)))); goto L_1374330; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)1 << 16))));
    (v0 = (uint64_t)(v1 & RC_U64X(v0)));
    { const bool c = (int64_t)v0 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16)))); if (c) goto L_1374400; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 16))));
L_1374330:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 6))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 8))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 56))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s0, 4))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, (uint32_t)a0))));
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::mul(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf6, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf6, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf6, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf8 = a4v::blend(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<1>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<3>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf8, a4v::bcast<1>(vf8)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf6, a4v::bcast<3>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf6, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a2, 0), a4v::castps_si128(vf6));
    { uint32_t bits = A1_R32B((uint32_t)sp, 36); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    { { uint32_t bits = A1_R32B((uint32_t)sp, 40); float f; std::memcpy(&f, &bits, sizeof(f)); f13 = f; } A3_CHARGE(); f0 = a9x::atan2Exact(ram, rt, f12, f13); }
    { const uint32_t _dynInsn = A1_R32(0x1374398u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    { const uint32_t _dynInsn = A1_R32(0x13743A0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, _dynSimm)))); }
    f12 = ((float)(f0));
    { (a0 = (uint64_t)((uint64_t)RC_U64X(s2) + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = RotQuaternionXExact(ram, rt, a0, a1, (uint32_t)sp, f12, f13, f14, f15, f16, f17, f18, f19, vf5, vf6, vf11, vf12, vf13, vf14, vf15, vf16, vacc, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 4))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 24112))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, (uint32_t)v1))));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf13));
    { const uint32_t _dynInsn = A1_R32(0x13743F8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    goto L_1374410;
L_1374400:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 24112))));
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf0));
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    { const uint32_t _dynInsn = A1_R32(0x137440Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
L_1374410:;
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s4, 24016))));
    { const uint32_t _dynInsn = A1_R32(0x1374414u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, _dynSimm)))); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a2, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 24048))));
    A4_W128(ADD32((uint32_t)a2, 0), a4::mk128(h2, v0));
    A4_W128(ADD32((uint32_t)a0, 0), a4::mk128(h3, v1));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s2, 0), a4v::castps_si128(vf5));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    { const uint32_t _dynInsn = A1_R32(0x1374458u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x137445Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a2 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 24096))));
    { const uint32_t _dynInsn = A1_R32(0x1374468u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, _dynSimm)))); }
    { { const uint32_t _dynInsn = A1_R32(0x1374470u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a3, _dynSimm)))); } A3_CHARGE(); a9x::diffQuat(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, (uint32_t)a3); }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 112)))); io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf18 = vf18; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; io_h8 = h8; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_013CDED0 (0x13cded0): typed by tools/typed_lift2.py (round A6; loop guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f20 xo[3]=f21 xo[4]=f22 xo[5]=f23 xo[6]=f24 xo[7]=a2; VU0 in vf0 vf7 vf10 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc vq vstat h2 h3 h6 h7 h8 h9, relocated calls 2)
inline a1::RetVF gamecore_sub_013CDED0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    float f1 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h6 = io_h6;
    uint64_t h7 = io_h7;
    uint64_t h8 = io_h8;
    uint64_t h9 = io_h9;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967088))));
    (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { float f = f24; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 192, bits); }
    { float f = f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 184, bits); }
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 176, bits); }
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 168, bits); }
    { { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 160, bits); } A3_CHARGE(); v0 = getSCRDataCtrlWork(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (s2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 15504))));
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 15500)))); A3_CHARGE(); v0 = getGoalPointDataByAreaIdx(ram, rt, a0, a1, a2); }
    (s3 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 112))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf7));
    A1_W32B((uint32_t)sp, 4, 0u);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    { uint32_t bits = A1_R32B((uint32_t)sp, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (s5 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s4, 8))));
    { uint32_t bits = A1_R32B((uint32_t)sp, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f13 = f; }
    (s1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    at = 0x3C8E0000u;
    at = at | 0xFA35u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f24, &bits, sizeof(bits)); }
    { s6 = 0x1470000u; A3_CHARGE(); f0 = a9x::atan2Exact(ram, rt, f12, f13); }
    at = 0x3F000000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f23, &bits, sizeof(bits)); }
    f21 = ((float)(f0));
    (v1 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)s1, 3))));
L_13cdfa0:;
    f0 = a1_flt(A1_R32(s6 - 0x545Cu));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s5, v1))));
    { uint32_t bits = A1_R32B((uint32_t)v0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    fcr31 = (a1f::eq(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s4, v1)))); if (c) goto L_13ce084; }
    f20 = a1f::mul(f12, f24);
    { uint32_t bits = A1_R32B((uint32_t)v0, 12); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f22 = a1f::mul(f0, f24);
    fcr31 = (a1f::le(f20, f22)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { f0 = a1f::sub(f20, f22); goto L_13ce010; }
    f0 = a1f::subFinite(f22, f20);
    fcr31 = (a1f::le(f20, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    f0 = a1f::mul(f0, f23);
    { const bool c = (fcr31 & 0x800000u) == 0u; f1 = a1f::add(f20, f0); if (c) goto L_13cdff0; }
    fcr31 = (a1f::le(f21, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f21 = ((float)(f20)); goto L_13ce080; }
L_13cdff0:;
    fcr31 = (a1f::le(f1, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13ce084;
L_13cdffc:;
    fcr31 = (a1f::le(f21, f22)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13ce084;
    f21 = ((float)(f22));
    goto L_13ce080;
L_13ce010:;
    at = 0x40C90000u;
    at = at | 0xFDAu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    f1 = a1f::sub(f1, f0);
    f0 = a1f::mul(f1, f23);
    { f12 = a1f::add(f20, f0); A3_CHARGE(); f0 = adjustAnglePI(ram, rt, f12); }
    f1 = ((float)(f0));
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13ce058;
    fcr31 = (a1f::le(f20, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { A3_BACK(); goto L_13cdffc; }
    goto L_13ce070;
L_13ce058:;
    fcr31 = (a1f::le(f20, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f21 = ((float)(f20)); goto L_13ce080; }
    fcr31 = (a1f::le(f21, f22)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13ce084;
L_13ce070:;
    fcr31 = (a1f::le(f21, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { f21 = ((float)(f22)); goto L_13ce080; }
    f21 = ((float)(f20));
L_13ce080:;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_13ce084:;
    if ((int64_t)s0 != 0) { (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16)))); goto L_13ce0a0; }
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(s1) < (int64_t)(int32_t)3) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (v1 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)s1, 3)))); if (c) { A3_BACK(); goto L_13cdfa0; } }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
L_13ce0a0:;
    f12 = ((float)(f21));
    { (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = iosRotMatrixY(ram, rt, a0, (uint32_t)sp, f12, f13, f14, f15, f16, f17, f18, f19, h6, h7, h8, h9); v0 = a2_r.v0; f0 = a2_r.f0; } }
    { const uint32_t _dynInsn = A1_R32(0x13CE0ACu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13CE0B0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf10));
    { uint32_t bits = A1_R32B((uint32_t)s2, 15492); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 80))));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf7));
    at = 0xBF800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { (a2 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[2] = {(uint64_t)a1_bits(f0), 0u}; v0 = setAttainmentPosAndDirAndLock_x9(ram, rt, v0, a0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19, h2, h3, a7c); f0 = a1_flt((uint32_t)a7c[0]); a2 = a7c[1]; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 192); float f; std::memcpy(&f, &bits, sizeof(f)); f24 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 184); float f; std::memcpy(&f, &bits, sizeof(f)); f23 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 176); float f; std::memcpy(&f, &bits, sizeof(f)); f22 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 168); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 208)))); if (xo) { xo[0] = a1_bits(f12); xo[1] = a1_bits(f13); xo[2] = a1_bits(f20); xo[3] = a1_bits(f21); xo[4] = a1_bits(f22); xo[5] = a1_bits(f23); xo[6] = a1_bits(f24); xo[7] = a2; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; io_h6 = h6; io_h7 = h7; io_h8 = h8; io_h9 = h9; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// AI_GetQuaternionNodeDirTargetExt (0x13d56f0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2 h3, relocated calls 2) // z3: the body is z2::AI_GetQuaternionNodeDirTargetExt (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF AI_GetQuaternionNodeDirTargetExt(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint32_t t0, uint32_t sp, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetQuaternionNodeDirTargetExt(rt, a0, a1, a2, a3, t0, sp, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h3);
    const z2::RetVF r = z2::AI_GetQuaternionNodeDirTargetExt(a0, a1, a2, a3, t0, sp, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_013D6A80 (0x13d6a80): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f15 xo[4]=a1 xo[5]=a2; VU0 in vf13 vf14 vf15 vf16 vacc, out vf11 vf12 vf13 vf14 vf15 vf16 vacc h2, relocated calls 3)
inline a1::RetVF gamecore_sub_013D6A80(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    bool a3xw2 = false;
    bool a3xw3 = false;
    bool a3xw4 = false;
    bool a3xw5 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967248))));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)s1, 444); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 440); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    fcr31 = (a1f::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 32)))); goto L_13d6b58; }
    { A3_CHARGE(); v0 = a1_sx64(isysGetThisSubThread(ram, rt)); }
    { (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    { uint32_t bits = A1_R32B((uint32_t)s1, 612); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 616); float f; std::memcpy(&f, &bits, sizeof(f)); f13 = f; }
    (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { uint32_t bits = 0u; std::memcpy(&f14, &bits, sizeof(bits)); } a3xw2 = true;
    { { uint32_t bits = A1_R32B((uint32_t)s1, 444); float f; std::memcpy(&f, &bits, sizeof(f)); f15 = f; } a3xw3 = true; A3_CHARGE(); f0 = AI_GetVelocity2(ram, rt, f12, f13, f14, f15); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    { uint32_t bits = A1_R32B((uint32_t)v0, 22496); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    at = 0x47000000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f3, &bits, sizeof(bits)); }
    (a2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s1, 592)))); a3xw5 = true;
    f0 = a1f::mul(f0, f2);
    at = 0x40490000u;
    at = at | 0xFDAu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    f0 = ((float)(f0) * (float)(f3));
    f0 = a1f::div(fcr31, f0, f1);
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    a1 = a1_bits(f1); a3xw4 = true;
    a1 = a1 << 16; a3xw4 = true;
    { a1 = (uint32_t)((int32_t)a1 >> 16); a3xw4 = true; A3_CHARGE(); f0 = a9x::axisRotate(ram, rt, (uint32_t)a0, a1, a2); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 316))));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf13));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 32))));
L_13d6b58:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 544))));
    { uint32_t bits = A1_R32B((uint32_t)s1, 528); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    { { uint32_t bits = A1_R32B((uint32_t)v0, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f13 = f; } A3_CHARGE(); { const a1::RetVF a2_r = AI_UpdateVelocity(ram, rt, (uint32_t)a0, f12, f13); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 32))));
    { uint32_t bits = A1_R32B((uint32_t)s1, 532); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 548))));
    { f13 = a1_flt(A1_R32B(v1, 16)); A3_CHARGE(); { const a1::RetVF a2_r = AI_UpdateVelocity(ram, rt, (uint32_t)a0, f12, f13); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 32))));
    { uint32_t bits = A1_R32B((uint32_t)s1, 536); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 552))));
    { f13 = a1_flt(A1_R32B(v1, 16)); A3_CHARGE(); { const a1::RetVF a2_r = AI_UpdateVelocity(ram, rt, (uint32_t)a0, f12, f13); v0 = a2_r.v0; f0 = a2_r.f0; } }
    A1_W32B((uint32_t)s1, 564, 0u);
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48)))); if (xo) { xo[0] = a1_bits(f12); xo[1] = a1_bits(f13); if (a3xw2) xo[2] = a1_bits(f14); if (a3xw3) xo[3] = a1_bits(f15); if (a3xw4) xo[4] = a1_sx64(a1); if (a3xw5) xo[5] = a1_sx64(a2); } io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vacc = vacc; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_013DB8F0 (0x13db8f0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2 h3, relocated calls 3)
inline a1::RetVF gamecore_sub_013DB8F0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint32_t a3 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967136))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 1664))));
    (s3 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 144, bits); }
    { f20 = ((float)(f12)); A3_CHARGE(); v0 = a1_sx64(isysGetThisSubThread(ram, rt)); }
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 1536)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(s2, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s1, 0), a4v::castps_si128(vf5));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(s2, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    { (a0 = (uint64_t)((uint64_t)RC_U64X(s1) + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = AI_CheckNormZero(ram, rt, (uint32_t)a0); v0 = a2_r.v0; f0 = a2_r.f0; } }
    { const bool c = (int64_t)v0 == 0; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32)))); if (c) goto L_13db9b0; }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a2, 0), a4v::castps_si128(vf5));
    { const uint32_t _dynInsn = A1_R32(0x13DB990u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64))));
    { const uint32_t _dynInsn = A1_R32(0x13DB998u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a3 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13DB99Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, _dynSimm)))); }
    { const uint32_t _dynInsn = A1_R32(0x13DB9A0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a3 = (uint32_t)((int32_t)((int32_t)ADD32(a3, _dynSimm)))); }
    (a0 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL));
    goto L_13db9c8;
L_13db9b0:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s4, 0), a4v::castps_si128(vf5));
    goto L_13dbbe0;
L_13db9c8:;
    { A3_CHARGE(); a9x::diffQuat(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, a3); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 80))));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<0, 1>(vf11, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf11));
    (v0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (v1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<0, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf11, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf11, vf10); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf10, vf10); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf13, vf13); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf13, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf17 = a4v::blendv_ps(vf17, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf15, vf15); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf12, vf17); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blend(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, -1, 0); vf17 = a4v::blendv_ps(vf17, vf14, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf14 = a4v::blendv_ps(vf14, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf16 = a4v::blendv_ps(vf16, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf15 = a4v::blendv_ps(vf15, vf17, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf14 = a4v::blendv_ps(vf14, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf15 = a4v::blendv_ps(vf15, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf16 = a4v::blendv_ps(vf16, vf17, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 0>(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf0, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf10));
    (v1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<0, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf11, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf11, vf10); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf10, vf10); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf13, vf13); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf13, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf17 = a4v::blendv_ps(vf17, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf15, vf15); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf12, vf17); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blend(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, -1, 0); vf17 = a4v::blendv_ps(vf17, vf14, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf14 = a4v::blendv_ps(vf14, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf16 = a4v::blendv_ps(vf16, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf15 = a4v::blendv_ps(vf15, vf17, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf14 = a4v::blendv_ps(vf14, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf15 = a4v::blendv_ps(vf15, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf16 = a4v::blendv_ps(vf16, vf17, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 0>(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf0, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf10));
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)sp, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s3, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; A4_W128(ADD32((uint32_t)sp, 48), a4::mk128(h2, v0)); if (c) goto L_13dbb10; }
    f1 = a1f::add(f1, f20);
    { uint32_t bits = A1_R32B((uint32_t)sp, 56); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = a1f::add(f0, f1);
    goto L_13dbb18;
L_13dbb10:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 56); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = a1f::add(f0, f20);
L_13dbb18:;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 56, bits); }
    { uint32_t bits = A1_R32B((uint32_t)sp, 56); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 24); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13dbb3c;
    { uint32_t bits = A1_R32B((uint32_t)s3, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = a1f::add(f1, f0);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 56, bits); }
L_13dbb3c:;
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 60, bits); }
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<0, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf11, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf11, vf10); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf10, vf10); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf13, vf13); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf13, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf17 = a4v::blendv_ps(vf17, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf15, vf15); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf12, vf17); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blend(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, -1, 0); vf17 = a4v::blendv_ps(vf17, vf14, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf14 = a4v::blendv_ps(vf14, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf16 = a4v::blendv_ps(vf16, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf15 = a4v::blendv_ps(vf15, vf17, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf14 = a4v::blendv_ps(vf14, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf15 = a4v::blendv_ps(vf15, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf16 = a4v::blendv_ps(vf16, vf17, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 0>(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf0, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf10));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(s2, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)sp, 48))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s4, 0), a4::mk128(h3, v1));
L_13dbbe0:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 144); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 160)))); io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_013DD8D0 (0x13dd8d0): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f15 xo[4]=f16 xo[5]=f20 xo[6]=f21 xo[7]=a3; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2, relocated calls 4)
inline a1::RetVF gamecore_sub_013DD8D0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a2, uint64_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a3 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    bool a3xw3 = false;
    bool a3xw4 = false;
    bool a3xw7 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967168))));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 112, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 104, bits); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 56))));
    { const bool c = (int64_t)v0 != 0; f21 = ((float)(f12)); if (c) goto L_13dd924; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 64))));
    if ((int64_t)v0 != 0) goto L_13dd924;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 40))));
    if ((int64_t)v0 == 0) goto L_13dd924;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 44))));
    if ((int64_t)v0 != 0) goto L_13dd930;
L_13dd924:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    goto L_13ddc18;
L_13dd930:;
    { (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 1536)))); A3_CHARGE(); v0 = a1_sx64(isysGetThisSubThread(ram, rt)); }
    { (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 40))));
    { (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s2, 44))));
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { a1 = a1 + 0x640u; A3_CHARGE(); v0 = a1_sx64(Kite_CmpPathPoint(ram, rt, (uint32_t)a0, a1)); }
    if ((int64_t)v0 == 0) { (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s2, 44)))); goto L_13dd9a8; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 308))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s3, 308))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f12, &bits, sizeof(bits)); } a3xw0 = true;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
    goto L_13ddbc4;
L_13dd9a8:;
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { a1 = a1 + 0x680u; A3_CHARGE(); v0 = a1_sx64(Kite_CmpPathPoint(ram, rt, (uint32_t)a0, a1)); }
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 1664)))); if (c) goto L_13dd9f8; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 308))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s3, 308))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f12, &bits, sizeof(bits)); } a3xw0 = true;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    goto L_13ddbc4;
L_13dd9f8:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf7));
    vf7 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::mul(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::eq(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32)))); if (c) goto L_13ddc14; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 308))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf7));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s3, 308))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf7));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    { const uint32_t _dynInsn = A1_R32(0x13DDA90u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13DDA94u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a3 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } a3xw7 = true;
    { const uint32_t _dynInsn = A1_R32(0x13DDA98u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint32_t)((int32_t)((int32_t)ADD32(a1, _dynSimm)))); }
    { const uint32_t _dynInsn = A1_R32(0x13DDA9Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a3 = (uint32_t)((int32_t)((int32_t)ADD32(a3, _dynSimm)))); } a3xw7 = true;
    (a0 = (uint64_t)((uint64_t)RC_U64X(s1) + (uint64_t)0ULL));
    { (a2 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); a9x::diffQuat(ram, rt, (uint32_t)a0, a1, (uint32_t)a2, a3); }
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<0, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf11, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf11, vf10); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf10, vf10); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf13, vf13); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf13, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf17 = a4v::blendv_ps(vf17, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf15, vf15); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf12, vf17); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blend(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, -1, 0); vf17 = a4v::blendv_ps(vf17, vf14, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf14 = a4v::blendv_ps(vf14, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf16 = a4v::blendv_ps(vf16, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf15 = a4v::blendv_ps(vf15, vf17, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf14 = a4v::blendv_ps(vf14, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf15 = a4v::blendv_ps(vf15, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf16 = a4v::blendv_ps(vf16, vf17, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 0>(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf0, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf10));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<0, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf11, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf11, vf10); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf10, vf10); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf13, vf13); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf13, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf17 = a4v::blendv_ps(vf17, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf15, vf15); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf12, vf17); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blend(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, -1, 0); vf17 = a4v::blendv_ps(vf17, vf14, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf14 = a4v::blendv_ps(vf14, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf16 = a4v::blendv_ps(vf16, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf15 = a4v::blendv_ps(vf15, vf17, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf14 = a4v::blendv_ps(vf14, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf15 = a4v::blendv_ps(vf15, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf16 = a4v::blendv_ps(vf16, vf17, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 0>(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf0, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf10));
    { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)sp, 56); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 40); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f12 = a1f::sub(f1, f0); a3xw0 = true;
    fcr31 = (a1f::lt(f12, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295)))); if (c) goto L_13ddbc4; }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_13ddbc4:;
    { uint32_t bits = 0u; std::memcpy(&f20, &bits, sizeof(bits)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 32))));
    fcr31 = (a1f::lt(f12, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { uint32_t bits = A1_R32B((uint32_t)v0, 20); float f; std::memcpy(&f, &bits, sizeof(f)); f13 = f; } a3xw1 = true;
    { const bool c = (fcr31 & 0x800000u) == 0u; f14 = a1f::add(f13, f13); a3xw2 = true; if (c) goto L_13ddbe0; }
    f12 = (-(float)(f12)); a3xw0 = true;
L_13ddbe0:;
    f15 = ((float)(f20)); a3xw3 = true;
    { f16 = ((float)(f21)); a3xw4 = true; A3_CHARGE(); uint64_t a7c[1] = {0u}; f0 = AI_GetInterRatio_x9(ram, rt, f12, f13, f14, f15, f16, a7c); f14 = a1_flt((uint32_t)a7c[0]); a3xw2 = true; }
    f1 = ((float)(f0));
    fcr31 = (a1f::lt(f21, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f1 = ((float)(f21)); goto L_13ddbfc; }
L_13ddbfc:;
    fcr31 = (a1f::lt(f1, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f1 = ((float)(f20)); goto L_13ddc08; }
L_13ddc08:;
    { uint32_t bits = (uint32_t)s0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f0 = a1f::mul(f1, f0);
L_13ddc14:;
L_13ddc18:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 112); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 104); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 128)))); if (xo) { if (a3xw0) xo[0] = a1_bits(f12); if (a3xw1) xo[1] = a1_bits(f13); if (a3xw2) xo[2] = a1_bits(f14); if (a3xw3) xo[3] = a1_bits(f15); if (a3xw4) xo[4] = a1_bits(f16); xo[5] = a1_bits(f20); xo[6] = a1_bits(f21); if (a3xw7) xo[7] = a1_sx64(a3); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_013E1AC0 (0x13e1ac0): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f22; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2 h3 h6 h7 h8 h9, relocated calls 3) // z3: the body is z2::gamecore_sub_013E1AC0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_013E1AC0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t a3, uint32_t t0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013E1AC0(rt, a0, a1, a2, a3, t0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::gamecore_sub_013E1AC0(a0, a1, a2, a3, t0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_013E4A50 (0x13e4a50): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f20 xo[2]=f21 xo[3]=f22 xo[4]=f23 xo[5]=a1 xo[6]=a2; VU0 in vf0 vf7 vf10 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2 h3, relocated calls 5)
inline a1::RetVF gamecore_sub_013E4A50(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967120))));
    (s4 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { float f = f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 160, bits); }
    f23 = ((float)(f13));
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 144, bits); }
    f21 = ((float)(f14));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 136, bits); }
    f20 = ((float)(f12));
    { { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 152, bits); } A3_CHARGE(); v0 = a1_sx64(isysGetThisSubThread(ram, rt)); }
    { (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f20, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (s5 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); if (c) goto L_13e4ac8; }
    at = 0xC0800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f20, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_13e4adc;
    f0 = (-(float)(f20));
    goto L_13e4b04;
L_13e4ac8:;
    at = 0x40800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { f0 = (-(float)(f20)); goto L_13e4b04; }
L_13e4adc:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    at = 0xC0800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f20, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; f20 = ((float)(f1)); if (c) goto L_13e4b00; }
    at = 0x40800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    f20 = ((float)(f1));
L_13e4b00:;
    f0 = (-(float)(f20));
L_13e4b04:;
    at = 0x3F490000u;
    at = at | 0xFDAu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    at = 0x3F8C0000u;
    at = at | 0xBE4Bu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f2, &bits, sizeof(bits)); }
    f0 = a1f::mul(f0, f1);
    f21 = a1f::mul(f0, f21);
    fcr31 = (a1f::lt(f2, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13e4b38;
    f21 = ((float)(f2));
    goto L_13e4b50;
L_13e4b38:;
    at = 0xBF8C0000u;
    at = at | 0xBE4Bu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f21, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f21 = ((float)(f0)); goto L_13e4b50; }
L_13e4b50:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s4, 52))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    { uint32_t bits = A1_R32B((uint32_t)v0, 22496); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    { uint32_t bits = A1_R32B((uint32_t)v1, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    f0 = a1f::mul(f20, f0);
    f12 = a1f::mul(f0, f2);
    fcr31 = (a1f::lt(f12, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13e4b98;
    at = 0xC32A0000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_13e4bac;
    goto L_13e4bd0;
L_13e4b98:;
    at = 0x432A0000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13e4bd0;
L_13e4bac:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    at = 0xC32A0000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; f12 = ((float)(f1)); if (c) goto L_13e4bd0; }
    at = 0x432A0000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    f12 = ((float)(f1));
L_13e4bd0:;
    at = 0x47000000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f20, &bits, sizeof(bits)); }
    { const uint32_t _dynInsn = A1_R32(0x13E4BD8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    at = 0x43340000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    f0 = a1f::mul(f12, f20);
    { const uint32_t _dynInsn = A1_R32(0x13E4BECu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, _dynSimm)))); }
    at = 0x40490000u;
    at = at | 0xFDAu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f22, &bits, sizeof(bits)); }
    f0 = a1f::div(fcr31, f0, f1);
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f1, sizeof(bits)); (a1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a1, 16))));
    { (a1 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)a1, 16)))); A3_CHARGE(); f0 = a9x::axisRotate(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
    f0 = a1f::mul(f21, f20);
    (s3 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    { const uint32_t _dynInsn = A1_R32(0x13E4C24u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13E4C28u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, _dynSimm)))); }
    (a0 = (uint64_t)((uint64_t)a1_sx64(s3) + (uint64_t)0ULL));
    f0 = a1f::div(fcr31, f0, f22);
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f1, sizeof(bits)); (a1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a1, 16))));
    { (a1 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)a1, 16)))); A3_CHARGE(); f0 = a9x::axisRotate(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s4, 672))));
    (s1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(s1, 0), a4v::castps_si128(vf13));
    (s2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    (a1 = (uint64_t)((uint64_t)a1_sx64(s1) + (uint64_t)0ULL));
    { (a0 = (uint64_t)((uint64_t)a1_sx64(s2) + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[3] = {0u, 0u, 0u}; { const a1::RetVF a2_r = AI_GetYRotQuaternion_x9(ram, rt, a0, (uint32_t)a1, (uint32_t)sp, vf0, vf5, vf6, vf7, vf8, vf10, vf11, vf12, vf13, vf14, vf15, vf16, vf17, vacc, vq, vstat, h2, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } f12 = a1_flt((uint32_t)a7c[0]); a1 = a7c[1]; a2 = a7c[2]; }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::eq(f23, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (s0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 64)))); if (c) goto L_13e4d18; }
    f0 = a1f::mul(f23, f20);
    { const uint32_t _dynInsn = A1_R32(0x13E4CB0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a0 = (uint64_t)((uint64_t)a1_sx64(s0) + (uint64_t)0ULL));
    { const uint32_t _dynInsn = A1_R32(0x13E4CB8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, _dynSimm)))); }
    f0 = a1f::div(fcr31, f0, f22);
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f1, sizeof(bits)); (a1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a1, 16))));
    { (a1 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)a1, 16)))); A3_CHARGE(); f0 = a9x::axisRotate(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32(s0, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32(s3, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(s1, 0), a4v::castps_si128(vf13));
    goto L_13e4d20;
L_13e4d18:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)sp, 16))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)sp, 32), a4::mk128(h2, v0));
L_13e4d20:;
    vf11 = a4v::castsi128_ps(A4_R128(ADD32(s2, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32(s1, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(s1, 0), a4v::castps_si128(vf13));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)sp, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s4, 672), a4::mk128(h3, v1));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s5, 316))));
    { uint32_t bits = A1_R32B((uint32_t)sp, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f23 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 152); float f; std::memcpy(&f, &bits, sizeof(f)); f22 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 144); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 136); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    A4_W128(ADD32((uint32_t)a0, 0), a4::mk128(h3, v1));
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 176)))); if (xo) { xo[0] = a1_bits(f12); xo[1] = a1_bits(f20); xo[2] = a1_bits(f21); xo[3] = a1_bits(f22); xo[4] = a1_bits(f23); xo[5] = a1; xo[6] = a2; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_013F14D8 (0x13f14d8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f21 xo[1]=f22 xo[2]=a1 xo[3]=a2; VU0 in vf0 vf5 vf13 vf14 vf15 vf16 vacc, out vf5 vf11 vf12 vf13 vf14 vf15 vf16 vacc h2 h3, relocated calls 4)
inline a1::RetVF gamecore_sub_013F14D8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967200))));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 640))));
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 80, bits); }
    f22 = ((float)(f13));
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 72, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 64, bits); }
    { f20 = ((float)(f12)); A3_CHARGE(); v0 = a1_sx64(isysGetThisSubThread(ram, rt)); }
    { (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 100))));
    (s2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)v1, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B((uint32_t)v0, 22496); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f20 = a1f::mul(f20, f0);
    at = 0xC32A0000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f3, &bits, sizeof(bits)); }
    f21 = a1f::mul(f20, f2);
    fcr31 = (a1f::lt(f21, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (a2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s1, 624)))); if (c) goto L_13f1568; }
    f0 = ((float)(f3));
    fcr31 = (a1f::lt(f21, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_13f157c;
    goto L_13f1598;
L_13f1568:;
    at = 0x432A0000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13f1598;
L_13f157c:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f21, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; f21 = ((float)(f3)); if (c) goto L_13f1598; }
    at = 0x432A0000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f3, &bits, sizeof(bits)); }
    f21 = ((float)(f3));
L_13f1598:;
    at = 0x47000000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f20, &bits, sizeof(bits)); }
    at = 0x40490000u;
    at = at | 0xFDAu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    f0 = a1f::mul(f22, f20);
    f20 = a1f::mul(f21, f20);
    f0 = a1f::div(fcr31, f0, f1);
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    a1 = a1_bits(f1);
    a1 = a1 << 16;
    { a1 = (uint32_t)((int32_t)a1 >> 16); A3_CHARGE(); f0 = a9x::axisRotate(ram, rt, (uint32_t)a0, a1, a2); }
    at = 0x43340000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    { const uint32_t _dynInsn = A1_R32(0x13F15DCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    f20 = a1f::div(fcr31, f20, f0);
    { const uint32_t _dynInsn = A1_R32(0x13F15F0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint32_t)((int32_t)((int32_t)ADD32(a2, _dynSimm)))); }
    { int32_t tmp = a1f::cvtw(f20); std::memcpy(&f0, &tmp, sizeof(tmp)); }
    a1 = a1_bits(f0);
    a1 = a1 << 16;
    { a1 = (uint32_t)((int32_t)a1 >> 16); A3_CHARGE(); f0 = a9x::axisRotate(ram, rt, (uint32_t)a0, a1, a2); }
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s2, 316))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 656))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    do { const a4::q128 _v = (A4_R128(ADD32(a1, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)sp, 16), a4::mk128(h3, v1));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf13));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf13));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 316))));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf12 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf11, vf12); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<1>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, a4v::bcast<2>(vf13)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf13, a4v::bcast<0>(vf13)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf13 = a4v::blendv_ps(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf12, a4v::bcast<3>(vf11)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf11, a4v::bcast<3>(vf12)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf12, vf12); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf11, vf11); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf14, vf15); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf13, vf16); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf13));
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<0, 1>(vf11, a4v::bcast<0>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf11));
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)sp, 80); float f; std::memcpy(&f, &bits, sizeof(f)); f22 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 64); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 96)))); if (xo) { xo[0] = a1_bits(f21); xo[1] = a1_bits(f22); xo[2] = a1_sx64(a1); xo[3] = a1_sx64(a2); } io_vf5 = vf5; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vacc = vacc; io_h2 = h2; io_h3 = h3; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// get_yaw_pitch_camera_target_lost_angle (0x1414de8): typed by tools/typed_lift2.py (round A6; loop guest frame calls, extra outputs xo[0]=f0 xo[1]=f12 xo[2]=f20 xo[3]=t1 xo[4]=t2; VU0 in vf0 vf8 vacc vstat h2 h8, out vf5 vf6 vf7 vf8 vacc vq vstat h2, 64-bit inputs a3)
inline uint64_t get_yaw_pitch_camera_target_lost_angle(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t w64_a3, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h8, uint64_t *xo = nullptr)
{
    float f1 = 0.0f;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a3 = (uint32_t)w64_a3;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h8 = io_h8;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    sp = sp - 0x20u;
    (t1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (t2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { float f = f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)t2, 0, bits); }
    (t0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    { float f = f13; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)t1, 0, bits); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)t0, 0))));
    { const bool c = (int64_t)(int32_t)v1 != (int64_t)v0; (a1 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL)); if (c) goto L_1414e28; }
    { A3_CHARGE(); uint64_t a7c[5] = {(uint64_t)a1_bits(f0), (uint64_t)a1_bits(f12), (uint64_t)a1_bits(f20), t1, t2}; v0 = gamecore_sub_01415388(ram, rt, a0, a1, a2, w64_a3, sp, f13, f14, f15, f16, f17, f18, f19, f20, vf0, vf5, vf6, vf7, vf8, vacc, vq, vstat, h2, h8, a7c); f0 = a1_flt((uint32_t)a7c[0]); f12 = a1_flt((uint32_t)a7c[1]); f20 = a1_flt((uint32_t)a7c[2]); t1 = a7c[3]; t2 = a7c[4]; a3xw0 = true; a3xw1 = true; a3xw2 = true; }
L_1414e1c:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    goto L_1414e54;
L_1414e28:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    { const bool c = (int64_t)(int32_t)v1 != (int64_t)v0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1414e54; }
    { uint32_t bits = A1_R32B((uint32_t)t0, 32); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)t2, 0, bits); }
    { uint32_t bits = A1_R32B((uint32_t)t0, 36); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)t1, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)t1, 0, bits); } { A3_BACK(); goto L_1414e1c; } }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_1414e54:;
    { sp = sp + 0x20u; if (xo) { if (a3xw0) xo[0] = a1_bits(f0); if (a3xw1) xo[1] = a1_bits(f12); if (a3xw2) xo[2] = a1_bits(f20); xo[3] = t1; xo[4] = t2; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_014193C8 (0x14193c8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f13 xo[1]=f14 xo[2]=f20 xo[3]=f21; VU0 in vf0 vf7 vf10 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc vq vstat h2 h6 h7 h8 h9, relocated calls 4)
inline a1::RetVF gamecore_sub_014193C8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h6 = io_h6;
    uint64_t h7 = io_h7;
    uint64_t h8 = io_h8;
    uint64_t h9 = io_h9;
    bool a3xw0 = false;
    bool a3xw1 = false;
    sp = sp - 0xB0u;
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)15502 << 16))));
    at = at | 0xFA35u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f2, &bits, sizeof(bits)); }
    (s2 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    A1_W32B(sp, 168, a1_bits(f21));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B(sp, 160, bits); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s2, 0))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s2, 192))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    f0 = a1_flt(A1_R32B(v1, 116));
    f1 = a1_flt(A1_R32B(v1, 112));
    f21 = a1f::mul(f0, f2);
    A4_W128(ADD32(sp, 0), a4::mk128(h2, v0));
    f20 = a1f::mul(f1, f2);
    A1_W32B(sp, 4, 0u);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 572)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 160))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    s0 = sp + 0x10u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(s0, 0), a4v::castps_si128(vf5));
    A1_W32B(sp, 20, 0u);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(s0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(s0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(s0, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f12, &bits, sizeof(bits)); }
    { A3_CHARGE(); f0 = a9x::acosExact(ram, rt, f12); }
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f1, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 432, bits); } if (c) goto L_14194f8; }
    fcr31 = (a1f::le(f1, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { A1_W32B((uint32_t)s1, 436, 0u); goto L_14194fc; }
    f12 = ((float)(f0));
    f13 = ((float)(f20)); a3xw0 = true;
    { f14 = ((float)(f21)); a3xw1 = true; A3_CHARGE(); f0 = GAMEUTIL_get_dist_ratio(ram, rt, f12, f13, f14); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 436, bits); }
    goto L_14194fc;
L_14194f8:;
    A1_W32B((uint32_t)s1, 436, 0u);
L_14194fc:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 32))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(s0, 0)));
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf5, vf5); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf6, vf6); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf6, vf6); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf5, vf5); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf7, vf7); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf7));
    f0 = a1_flt(A1_R32B(sp, 36));
    s0 = sp + 0x30u;
    { uint32_t bits = 0u; std::memcpy(&f3, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (a0 = (uint64_t)((uint64_t)a1_sx64(s0) + (uint64_t)0ULL)); if (c) goto L_141953c; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 436); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = (-(float)(f0));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 436, bits); }
L_141953c:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 0))));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)15502 << 16))));
    at = at | 0xFA35u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)v0, 120); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 436); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f0 = a1f::mul(f0, f1);
    f2 = a1f::mul(f2, f0);
    fcr31 = (a1f::eq(f2, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    f12 = ((float)(f2));
    { const bool c = (fcr31 & 0x800000u) != 0u; { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 440, bits); } if (c) goto L_14195a8; }
    { A3_CHARGE(); { const a1::RetVF a2_r = iosRotMatrixY(ram, rt, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, h6, h7, h8, h9); v0 = a2_r.v0; f0 = a2_r.f0; } }
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(s0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(s0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(s0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(s0, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s4, 0), a4v::castps_si128(vf10));
    goto L_14195b4;
L_14195a8:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s3, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s4, 0), a4::mk128(h2, v0));
L_14195b4:;
    f21 = a1_flt(A1_R32B(sp, 168));
    { uint32_t bits = A1_R32B(sp, 160); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { sp = sp + 0xB0u; if (xo) { if (a3xw0) xo[0] = a1_bits(f13); if (a3xw1) xo[1] = a1_bits(f14); xo[2] = a1_bits(f20); xo[3] = a1_bits(f21); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h6 = h6; io_h7 = h7; io_h8 = h8; io_h9 = h9; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_01439C78 (0x1439c78): typed by tools/typed_lift2.py (round A6; loop guest frame calls, extra outputs xo[0]=f12 xo[1]=f20 xo[2]=f21 xo[3]=f22 xo[4]=f23; VU0 in vf0 vf7 vf10 vacc vstat h4, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc vq vstat h2 h3 h6 h7 h8 h9, relocated calls 4) // z3: the body is z2::gamecore_sub_01439C78 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_01439C78(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h4, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01439C78(rt, a0, a1, sp, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h4, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::gamecore_sub_01439C78(a0, a1, sp, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h4, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01441080 (0x1441080): typed by tools/typed_lift2.py (round A6; loop guest frame calls, extra outputs xo[0]=f12 xo[1]=f20 xo[2]=f21 xo[3]=f22; VU0 in vf7 vf10 vacc, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc h2 h3 h6 h7 h8 h9, relocated calls 2) // z3: the body is z2::gamecore_sub_01441080 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_01441080(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01441080(rt, a0, a1, sp, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2, io_h3, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::gamecore_sub_01441080(a0, a1, sp, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2, io_h3, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_014445A8 (0x14445a8): typed by tools/typed_lift2.py (round A6; loop guest frame calls, extra outputs xo[0]=f12 xo[1]=f20 xo[2]=f21 xo[3]=f22 xo[4]=a2 xo[5]=a3 xo[6]=t0 xo[7]=t1; VU0 in vf7 vf10 vacc, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc h2 h3 h6 h7 h8 h9, relocated calls 2) // z3: the body is z2::gamecore_sub_014445A8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_014445A8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_014445A8(rt, a0, a1, sp, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2, io_h3, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::gamecore_sub_014445A8(a0, a1, sp, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2, io_h3, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0144A8B8 (0x144a8b8): typed by tools/typed_lift2.py (round A6; loop guest frame calls, extra outputs xo[0]=f12 xo[1]=f20 xo[2]=f21 xo[3]=f22 xo[4]=f23 xo[5]=t0 xo[6]=t1; VU0 in vf0 vf7 vf10 vacc vstat h4, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc vq vstat h2 h3 h6 h7 h8 h9, relocated calls 4) // z3: the body is z2::gamecore_sub_0144A8B8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0144A8B8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h4, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0144A8B8(rt, a0, a1, sp, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h4, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::gamecore_sub_0144A8B8(a0, a1, sp, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h4, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// SCRFuncSetWorkIKAttainVector (0x1452738): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf8 vacc vstat, out vf4 vf5 vf6 vf7 vf8 vacc vq vstat h2, relocated calls 2)
inline uint64_t SCRFuncSetWorkIKAttainVector(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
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
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967232))));
    { (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = getSCRDataCtrlWork(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = getPassageWork(ram, rt, (uint32_t)a0, a1); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 16528))));
    (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 3))));
    if ((int64_t)(int32_t)v1 != (int64_t)v0) { goto L_1452840; }
    if ((int64_t)s1 == 0) { goto L_1452840; }
    { (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 308))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf7));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf5));
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    { const uint32_t _dynInsn = A1_R32(0x14527CCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a0 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL));
    { const uint32_t _dynInsn = A1_R32(0x14527D4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint32_t)((int32_t)((int32_t)ADD32(a2, _dynSimm)))); }
    (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 12, bits); } A3_CHARGE(); f0 = a9x::axisDirZY(ram, rt, (uint32_t)a0, (uint32_t)a1, a2); }
    vf4 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::mul(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf4, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf6, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf6, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf6, vf4); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf8 = a4v::blend(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, a4v::bcast<1>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf6, a4v::bcast<2>(vf5)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf8, a4v::bcast<3>(vf8)); a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf6, vf6); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf6, a4v::bcast<3>(vf5)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf6, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf6));
    { (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); A3_CHARGE(); v0 = getWormIKWork(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); v0 = setWormIKAttainXVector(ram, rt, (uint32_t)a0, (uint32_t)a1, h2); }
L_1452840:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64)))); io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// DEBUG_update_direction (0x107b4a8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc vq vstat h2)
inline uint64_t DEBUG_update_direction(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    float f5 = 0.0f;
    float f12 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vf24 = io_vf24;
    a4::vec4 vf25 = io_vf25;
    a4::vec4 vf26 = io_vf26;
    a4::vec4 vf27 = io_vf27;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967008))));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 272, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 264, bits); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s3, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s2, 0), a4::mk128(h2, v0));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 23796))));
    { const bool c = v1 == 0; v1 = 0x1190000u; if (c) goto L_107b8a8; }
    v1 = v1 - 0x2980u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 0))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)3));
    { const bool c = (int64_t)v0 != 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_107b8ac; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 3992))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)3));
    { const bool c = (int64_t)v0 != 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_107b8ac; }
    if ((int64_t)a2 == 0) { (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B(v1, 4079))); goto L_107b530; }
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B(v1, 87)));
    at = 0x42FF0000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f2, &bits, sizeof(bits)); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    v1 = A1_R8B(v1, 86);
    goto L_107b544;
L_107b530:;
    at = 0x42FF0000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f2, &bits, sizeof(bits)); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    v1 = A1_R8B(v1, 4078);
L_107b544:;
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f3, &bits, sizeof(bits)); }
    { uint32_t bits = a7_opq(v1); std::memcpy(&f1, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    f0 = a1f::div(fcr31, f0, f2);
    f1 = a1f::div(fcr31, f1, f2);
    f0 = a1f::subFinite(f0, f3);
    f21 = (-(float)(f0));
    f20 = a1f::subFinite(f1, f3);
    f0 = ((float)(f20) * (float)(f20));
    at = 0x3E230000u;
    at = at | 0xD708u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f2, &bits, sizeof(bits)); }
    f1 = ((float)(f21) * (float)(f21));
    f0 = a1f::addFinite(f0, f1);
    fcr31 = (a1f::lt(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_107b5a8;
    { uint32_t bits = 0u; std::memcpy(&f21, &bits, sizeof(bits)); }
    f20 = ((float)(f21));
    goto L_107b720;
L_107b5a8:;
    f0 = a1f::sqrt(fcr31, f0);
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    f2 = a1f::div(fcr31, f1, f0);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    f3 = a1f::mul(f21, f2);
    { const bool c = (fcr31 & 0x800000u) == 0u; f1 = a1f::mul(f20, f2); if (c) goto L_107b5e0; }
    f20 = ((float)(f1));
    f21 = ((float)(f3));
    goto L_107b720;
L_107b5e0:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    f2 = ((float)(f1));
    fcr31 = (a1f::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f2 = (-(float)(f2)); goto L_107b5f4; }
L_107b5f4:;
    fcr31 = (a1f::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f3 = (-(float)(f3)); goto L_107b600; }
L_107b600:;
    fcr31 = (a1f::lt(f20, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    at = 0x3ECC0000u;
    at = at | 0xCCCCu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    f5 = a1f::mul(f3, f0);
    { const bool c = (fcr31 & 0x800000u) == 0u; f12 = a1f::mul(f2, f0); if (c) goto L_107b630; }
    f0 = (-(float)(f20));
    fcr31 = (a1f::lt(f0, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    goto L_107b634;
L_107b630:;
    fcr31 = (a1f::lt(f20, f12)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_107b634:;
    if ((fcr31 & 0x800000u) != 0u) goto L_107b690;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    f1 = a1f::sub(f2, f12);
    at = 0xBF800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f4, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f20, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    f1 = a1f::div(fcr31, f2, f1);
    if ((fcr31 & 0x800000u) != 0u) { f0 = (-(float)(f20)); goto L_107b680; }
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f4, &bits, sizeof(bits)); }
    if ((fcr31 & 0x800000u) != 0u) { f0 = (-(float)(f20)); goto L_107b680; }
    f0 = a1f::sub(f20, f12);
    goto L_107b684;
L_107b680:;
    f0 = a1f::sub(f0, f12);
L_107b684:;
    f0 = a1f::mul(f0, f1);
    f12 = a1f::mul(f4, f0);
    goto L_107b694;
L_107b690:;
    { uint32_t bits = 0u; std::memcpy(&f12, &bits, sizeof(bits)); }
L_107b694:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f21, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f20 = ((float)(f12)); if (c) goto L_107b6b8; }
    f0 = (-(float)(f21));
    fcr31 = (a1f::lt(f0, f5)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    goto L_107b6bc;
L_107b6b8:;
    fcr31 = (a1f::lt(f21, f5)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_107b6bc:;
    if ((fcr31 & 0x800000u) != 0u) goto L_107b718;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    f1 = a1f::sub(f3, f5);
    at = 0xBF800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f12, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f21, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    f1 = a1f::div(fcr31, f3, f1);
    if ((fcr31 & 0x800000u) != 0u) { f0 = (-(float)(f21)); goto L_107b708; }
    at = 0x3F800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f12, &bits, sizeof(bits)); }
    if ((fcr31 & 0x800000u) != 0u) { f0 = (-(float)(f21)); goto L_107b708; }
    f0 = a1f::sub(f21, f5);
    goto L_107b70c;
L_107b708:;
    f0 = a1f::sub(f0, f5);
L_107b70c:;
    f0 = a1f::mul(f0, f1);
    f12 = a1f::mul(f12, f0);
    goto L_107b71c;
L_107b718:;
    { uint32_t bits = 0u; std::memcpy(&f12, &bits, sizeof(bits)); }
L_107b71c:;
    f21 = ((float)(f12));
L_107b720:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f20, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { f2 = a1f::mul(f20, f20); goto L_107b73c; }
    f0 = (-(float)(f20));
    f2 = a1f::mul(f20, f0);
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
L_107b73c:;
    fcr31 = (a1f::lt(f21, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { f12 = a1f::mul(f21, f21); goto L_107b750; }
    f0 = (-(float)(f21));
    f12 = a1f::mul(f21, f0);
L_107b750:;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::eq(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f21 = ((float)(f12)); if (c) goto L_107b76c; }
    fcr31 = (a1f::eq(f21, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_107b8ac; }
L_107b76c:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)280 << 16))));
    at = 0x40D00000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)v0, 23792); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = a1f::mul(f0, f1);
    f20 = a1f::mul(f2, f0);
    { f21 = a1f::mul(f21, f0); A3_CHARGE(); v0 = a1_sx64(iosgluGetCameraContext(ram, rt, f12, f13, f14, f15, f16, f17, f18, f19)); }
    { const uint32_t _dynInsn = A1_R32(0x107B78Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 336))));
    { const uint32_t _dynInsn = A1_R32(0x107B794u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, _dynSimm)))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf5, vf5); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf6, vf6); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf6, vf6); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf5, vf5); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf7, vf7); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)sp, 0), a4v::castps_si128(vf7));
    { A3_CHARGE(); v0 = a1_sx64(iosgluGetCameraContext(ram, rt, f12, f13, f14, f15, f16, f17, f18, f19)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 336))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf5, vf5); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf6, vf6); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf6, vf6); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf5, vf5); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf7, vf7); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf7));
    (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (s1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 96))));
    f12 = ((float)(f20));
    { (a0 = (uint64_t)((uint64_t)a1_sx64(s1) + (uint64_t)0ULL)); A3_CHARGE(); f0 = iosRotMatrixAxis(ram, rt, a0, a1, a2, (uint32_t)sp, f12, f13, f14, f15, f16, f17, f18, f19, vf0, vf5, vf7, vf10, vf11, vf12, vf13, vf14, vf15, vf16, vf17, vacc, vq, vstat); }
    f12 = ((float)(f21));
    (s0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 160))));
    (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)a1_sx64(s0) + (uint64_t)0ULL));
    { (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); A3_CHARGE(); f0 = iosRotMatrixAxis(ram, rt, a0, a1, a2, (uint32_t)sp, f12, f13, f14, f15, f16, f17, f18, f19, vf0, vf5, vf7, vf10, vf11, vf12, vf13, vf14, vf15, vf16, vf17, vacc, vq, vstat); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(s0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(s0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(s0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(s0, 48)));
    vf24 = a4v::castsi128_ps(A4_R128(ADD32(s1, 0)));
    vf25 = a4v::castsi128_ps(A4_R128(ADD32(s1, 16)));
    vf26 = a4v::castsi128_ps(A4_R128(ADD32(s1, 32)));
    vf27 = a4v::castsi128_ps(A4_R128(ADD32(s1, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf24)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf24)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf24 = a4v::blendv_ps(vf24, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf25)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf25)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf25 = a4v::blendv_ps(vf25, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf26)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf26)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf26 = a4v::blendv_ps(vf26, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf27)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf27)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf27 = a4v::blendv_ps(vf27, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf24));
    A4_W128(ADD32((uint32_t)v0, 16), a4v::castps_si128(vf25));
    A4_W128(ADD32((uint32_t)v0, 32), a4v::castps_si128(vf26));
    A4_W128(ADD32((uint32_t)v0, 48), a4v::castps_si128(vf27));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s2, 0), a4v::castps_si128(vf10));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    goto L_107b8ac;
L_107b8a8:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_107b8ac:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 272); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 264); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 288)))); io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf24 = vf24; io_vf25 = vf25; io_vf26 = vf26; io_vf27 = vf27; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_act_yaw_rot_region_check (0x107dec0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf10 vacc, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vacc h2 h6 h7 h8 h9, relocated calls 2) // z3: the body is z2::GAMEUTIL_act_yaw_rot_region_check (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_act_yaw_rot_region_check(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_act_yaw_rot_region_check(rt, a0, a1, a2, a3, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h6, io_h7, io_h8, io_h9);
    const z2::RetVF r = z2::GAMEUTIL_act_yaw_rot_region_check(a0, a1, a2, a3, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h6, io_h7, io_h8, io_h9);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_act_pitch_rot_limit_clip (0x107e5e8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vacc h2 h3 h6 h7 h8 h9, relocated calls 3, 64-bit inputs a2)
inline a1::RetVF GAMEUTIL_act_pitch_rot_limit_clip(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t w64_a2, uint64_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint32_t a2 = (uint32_t)w64_a2;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h6 = io_h6;
    uint64_t h7 = io_h7;
    uint64_t h8 = io_h8;
    uint64_t h9 = io_h9;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967184))));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 104, bits); }
    f22 = ((float)(f14));
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 96, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 88, bits); }
    { f21 = ((float)(f13)); A3_CHARGE(); uint64_t a7c[10] = {0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u}; { const a1::RetVF a2_r = GAMEUTIL_act_pitch_rot(ram, rt, a0, (uint32_t)a1, w64_a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, vf0, vf8, vf10, vf14, vf15, vf16, vacc, h2, h3, h6, h7, h8, h9, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } f21 = a1_flt((uint32_t)a7c[1]); f22 = a1_flt((uint32_t)a7c[2]); }
    { uint32_t bits = A1_R32B((uint32_t)s1, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    { uint32_t bits = 0u; std::memcpy(&f20, &bits, sizeof(bits)); }
    { (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); f0 = a9x::acosExact(ram, rt, f12); }
    f1 = ((float)(f0));
    { uint32_t bits = A1_R32B((uint32_t)s1, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    fcr31 = (a1f::lt(f0, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f1 = (-(float)(f1)); goto L_107e638; }
L_107e638:;
    at = 0x3FBD0000u;
    at = at | 0xE44Eu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f1 = ((float)(f0)); goto L_107e668; }
    at = 0xBFBD0000u;
    at = at | 0xE44Eu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f1 = ((float)(f0)); goto L_107e668; }
L_107e668:;
    fcr31 = (a1f::lt(f21, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; f12 = ((float)(f21)); if (c) goto L_107e6f8; }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    at = 0x38D10000u;
    at = at | 0xB717u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_107e6a8;
    f0 = (-(float)(f12));
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); goto L_107e6b8; }
    (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_107e6b8;
L_107e6a8:;
    fcr31 = (a1f::le(f12, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_107e6b8; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_107e6b8:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    if ((int64_t)v1 == (int64_t)v0) { { const uint32_t _dynInsn = A1_R32(0x107E6C0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } goto L_107e75c; }
    at = 0x3FBD0000u;
    at = at | 0xE44Eu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f12 = ((float)(f0)); goto L_107e7a4; }
    at = 0xBFBD0000u;
    at = at | 0xE44Eu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f21, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    goto L_107e798;
L_107e6f8:;
    fcr31 = (a1f::lt(f1, f22)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); if (c) goto L_107e7cc; }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    f12 = ((float)(f22));
    at = 0x38D10000u;
    at = at | 0xB717u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_107e740;
    f0 = (-(float)(f12));
    fcr31 = (a1f::le(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); goto L_107e750; }
    (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_107e750;
L_107e740:;
    fcr31 = (a1f::le(f12, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_107e750; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_107e750:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { const bool c = (int64_t)v1 != (int64_t)v0; { const uint32_t _dynInsn = A1_R32(0x107E758u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_107e770; }
L_107e75c:;
    { const uint32_t _dynInsn = A1_R32(0x107E75Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s1, 0), a4::mk128(h3, v1));
    goto L_107e7c4;
L_107e770:;
    at = 0x3FBD0000u;
    at = at | 0xE44Eu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f22)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f12 = ((float)(f0)); goto L_107e7a4; }
    at = 0xBFBD0000u;
    at = at | 0xE44Eu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f22, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_107e798:;
    if ((fcr31 & 0x800000u) == 0u) { f12 = (-(float)(f12)); goto L_107e7a8; }
    f12 = ((float)(f0));
L_107e7a4:;
    f12 = (-(float)(f12));
L_107e7a8:;
    { (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = iosRotMatrixX(ram, rt, a0, (uint32_t)sp, f12, f13, f14, f15, f16, f17, f18, f19, h6, h7, h8, h9); v0 = a2_r.v0; f0 = a2_r.f0; } }
    { const uint32_t _dynInsn = A1_R32(0x107E7B0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { const uint32_t _dynInsn = A1_R32(0x107E7B8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a2 = (uint32_t)((int32_t)((int32_t)ADD32(a2, _dynSimm)))); }
    { (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); iosApplyRotMatrix(ram, rt, (uint32_t)a0, (uint32_t)a1, a2, vf0, vf8, vf10, vf14, vf15, vf16, vacc); }
L_107e7c4:;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (v0 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL));
L_107e7cc:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 104); float f; std::memcpy(&f, &bits, sizeof(f)); f22 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 96); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 88); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 112)))); io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vacc = vacc; io_h2 = h2; io_h3 = h3; io_h6 = h6; io_h7 = h7; io_h8 = h8; io_h9 = h9; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// GAMEUTIL_near_to_aim_pitch_dir (0x107e9a8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf10 vacc, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vacc h2 h3 h6 h7 h8 h9) // z3: the body is z2::GAMEUTIL_near_to_aim_pitch_dir (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_near_to_aim_pitch_dir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_near_to_aim_pitch_dir(rt, a0, a1, a2, a3, t0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h3, io_h6, io_h7, io_h8, io_h9);
    const z2::RetVF r = z2::GAMEUTIL_near_to_aim_pitch_dir(a0, a1, a2, a3, t0, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h3, io_h6, io_h7, io_h8, io_h9);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_pitch_dir_inside_of_region (0x1082180): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf10 vacc, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vacc h2 h3 h6 h7 h8 h9) // z3: the body is z2::GAMEUTIL_is_pitch_dir_inside_of_region (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_is_pitch_dir_inside_of_region(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint32_t sp, float f12, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_is_pitch_dir_inside_of_region(rt, a0, a1, a2, a3, sp, f12, f15, f16, f17, f18, f19, f20, f21, f22, f23, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h3, io_h6, io_h7, io_h8, io_h9);
    const z2::RetVF r = z2::GAMEUTIL_is_pitch_dir_inside_of_region(a0, a1, a2, a3, sp, f12, f15, f16, f17, f18, f19, f20, f21, f22, f23, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h3, io_h6, io_h7, io_h8, io_h9);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_move_radi_yaw_dir (0x10823d8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf7 vf10 vacc, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vacc h2 h6 h7 h8 h9, relocated calls 2, guest sp, frame 32 bytes, 2 slot accesses) // z3: the body is z2::GAMEUTIL_get_move_radi_yaw_dir (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_move_radi_yaw_dir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t sp, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_move_radi_yaw_dir(rt, v0, a0, a1, a2, sp, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h6, io_h7, io_h8, io_h9);
    const z2::RetVF r = z2::GAMEUTIL_get_move_radi_yaw_dir(v0, a0, a1, a2, sp, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h6, io_h7, io_h8, io_h9);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir (0x1082588): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f13 xo[1]=f14 xo[2]=f20 xo[3]=f21 xo[4]=f22 xo[5]=f23 xo[6]=a1 xo[7]=a2 xo[8]=a3 xo[9]=t0 xo[10]=t1; VU0 in vf0 vf7 vf10 vacc, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vacc h2 h3 h6 h7 h8 h9) // z3: the body is z2::GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(rt, a0, a1, a2, a3, t1, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h3, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(a0, a1, a2, a3, t1, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_h2, io_h3, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GetGeometryPointerSurfaceSlopeDegree (0x11327f8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12 xo[1]=f20 xo[2]=v0 xo[3]=a1 xo[4]=a2 xo[5]=a3 xo[6]=t0 xo[7]=t1 xo[8]=t2 xo[9]=t3; VU0 in vf0 vf6 vf7 vf10 vf18 vf29 vf31 vacc vstat h9 h11 h29, out vf4 vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vf18 vf29 vf30 vf31 vacc vq vstat h2 h5 h9 h11, jump tables 1, guest sp, frame 16 bytes, 0 slot accesses)
inline float GetGeometryPointerSurfaceSlopeDegree(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a2, uint64_t t0, uint64_t t1, uint64_t t2, uint64_t t3, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h5, uint64_t &io_h9, uint64_t &io_h11, uint64_t io_h29, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a3 = 0;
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
    bool a3xw1 = false;
    bool a3xw3 = false;
    bool a3xw4 = false;
    bool a3xw5 = false;
    bool a3xw6 = false;
    bool a3xw7 = false;
    bool a3xw8 = false;
    bool a3xw9 = false;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 48))));
    (v0 = (uint64_t)(((uint64_t)a1_sx64(v1) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0));
    if ((int64_t)v0 == 0) { (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_113282c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 2))));
    v1 = 0x1190000u;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)v0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B(v1, 22176))));
    { const uint32_t a5_jt = v1; switch (a5_jt) { case 0x1132828u: goto L_1132828; case 0x113282Cu: goto L_113282c; default: A5_BADJUMP(0x1132820u, a5_jt); } }
L_1132828:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_113282c:;
    { const uint32_t _dynInsn = A1_R32(0x113282Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x1132834u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); } if (c) goto L_1132840; }
    { A3_CHARGE(); uint64_t a7c[10] = {0u, (uint64_t)a1_bits(f20), 0u, 0u, a2, 0u, t0, t1, t2, t3}; v0 = GetCollisionDBPlane(ram, rt, a0, t0, a1_sx64((uint32_t)(sp + 0xFFFFFFF0u)), f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, vf0, vf4, vf5, vf6, vf7, vf8, vf10, vf14, vf15, vf16, vf17, vf18, vf29, vf30, vf31, vacc, vq, vstat, h2, h5, h9, h11, h29, a7c); f20 = a1_flt((uint32_t)a7c[1]); a1 = a7c[3]; a2 = a7c[4]; a3 = a7c[5]; t0 = a7c[6]; t1 = a7c[7]; t2 = a7c[8]; t3 = a7c[9]; a3xw1 = true; a3xw3 = true; a3xw4 = true; a3xw5 = true; a3xw6 = true; a3xw7 = true; a3xw8 = true; a3xw9 = true; }
L_1132840:;
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { uint64_t a7c[1] = {0u}; const float a7_t = GetPlaneSlopeDegree(ram, rt, (uint32_t)a0, f13, f14, f15, f16, f17, f18, f19, a7c); f12 = a1_flt((uint32_t)a7c[0]); if (xo) { xo[0] = a1_bits(f12); if (a3xw1) xo[1] = a1_bits(f20); xo[2] = v0; if (a3xw3) xo[3] = a1; if (a3xw4) xo[4] = a2; if (a3xw5) xo[5] = a3; if (a3xw6) xo[6] = t0; if (a3xw7) xo[7] = t1; if (a3xw8) xo[8] = t2; if (a3xw9) xo[9] = t3; } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf18 = vf18; io_vf29 = vf29; io_vf30 = vf30; io_vf31 = vf31; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h5 = h5; io_h9 = h9; io_h11 = h11; return a7_t; }
    __builtin_unreachable();
}

// GetGeometryPointerSurfaceZTopYPlaneCoordQuaternion (0x1132b48): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf6 vf7 vf10 vf18 vf29 vf31 vacc vstat h9 h11 h29, out vf4 vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vf18 vf29 vf30 vf31 vacc vq vstat h2 h3 h5 h9 h11, jump tables 1, 64-bit inputs t0, guest sp, frame 16 bytes, 0 slot accesses)
inline a1::RetVF GetGeometryPointerSurfaceZTopYPlaneCoordQuaternion(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t w64_t0, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h5, uint64_t &io_h9, uint64_t &io_h11, uint64_t io_h29)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t t0 = (uint32_t)w64_t0;
    uint64_t s0 = 0;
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
    uint64_t h9 = io_h9;
    uint64_t h11 = io_h11;
    uint64_t h29 = io_h29;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a1, 48))));
    (v0 = (uint64_t)(((uint64_t)a1_sx64(v1) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); if (c) goto L_1132b88; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 2))));
    v1 = 0x1190000u;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)v0))));
    v1 = A1_R32B(v1, 22416);
    { const uint32_t a5_jt = v1; switch (a5_jt) { case 0x1132B80u: goto L_1132b80; case 0x1132B88u: goto L_1132b88; default: A5_BADJUMP(0x1132B74u, a5_jt); } }
L_1132b80:;
    (a0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    goto L_1132b8c;
L_1132b88:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1132b8c:;
    { const uint32_t _dynInsn = A1_R32(0x1132B8Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x1132B94u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); } if (c) goto L_1132ba0; }
    { A3_CHARGE(); v0 = GetCollisionDBPlane(ram, rt, a0, w64_t0, a1_sx64((uint32_t)(sp + 0xFFFFFFF0u)), f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, vf0, vf4, vf5, vf6, vf7, vf8, vf10, vf14, vf15, vf16, vf17, vf18, vf29, vf30, vf31, vacc, vq, vstat, h2, h5, h9, h11, h29); }
L_1132ba0:;
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const a1::RetVF a4_t = GetPlaneZTopYPlaneCoordQuaternion(ram, rt, a0, a1, a1_sx64((uint32_t)(sp + 0x0u)), f12, f13, f14, f15, f16, f17, f18, f19, vf0, vf5, vf6, vf7, vacc, vq, vstat, h3); io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf18 = vf18; io_vf29 = vf29; io_vf30 = vf30; io_vf31 = vf31; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; io_h5 = h5; io_h9 = h9; io_h11 = h11; return a4_t; }
    __builtin_unreachable();
}

// GetGeometryPointerSurfaceYTopZMinusPlaneCoordQuaternion (0x1132bb8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f20 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1 xo[6]=t2 xo[7]=t3; VU0 in vf0 vf6 vf7 vf10 vf18 vf29 vf31 vacc vstat h2 h9 h11 h29, out vf4 vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vf18 vf29 vf30 vf31 vacc vq vstat h2 h3 h5 h9 h11, jump tables 1, relocated calls 1)
inline a1::RetVF GetGeometryPointerSurfaceYTopZMinusPlaneCoordQuaternion(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t t0, uint64_t t1, uint64_t t2, uint64_t t3, uint64_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h5, uint64_t &io_h9, uint64_t &io_h11, uint64_t io_h29, uint64_t *xo = nullptr)
{
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a3 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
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
    uint64_t h9 = io_h9;
    uint64_t h11 = io_h11;
    uint64_t h29 = io_h29;
    bool a3xw1 = false;
    bool a3xw3 = false;
    bool a3xw4 = false;
    bool a3xw5 = false;
    bool a3xw6 = false;
    bool a3xw7 = false;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967232))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a1, 48))));
    (v0 = (uint64_t)(((uint64_t)a1_sx64(v1) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); if (c) goto L_1132bf8; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 2))));
    v1 = 0x1190000u;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)v0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B(v1, 22464))));
    { const uint32_t a5_jt = v1; switch (a5_jt) { case 0x1132BF0u: goto L_1132bf0; case 0x1132BF8u: goto L_1132bf8; default: A5_BADJUMP(0x1132BE8u, a5_jt); } }
L_1132bf0:;
    (a0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    goto L_1132bfc;
L_1132bf8:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1132bfc:;
    { const uint32_t _dynInsn = A1_R32(0x1132BFCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x1132C04u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); } if (c) goto L_1132c10; }
    { A3_CHARGE(); uint64_t a7c[10] = {0u, (uint64_t)a1_bits(f20), 0u, 0u, 0u, 0u, t0, t1, t2, t3}; v0 = GetCollisionDBPlane(ram, rt, a0, t0, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, vf0, vf4, vf5, vf6, vf7, vf8, vf10, vf14, vf15, vf16, vf17, vf18, vf29, vf30, vf31, vacc, vq, vstat, h2, h5, h9, h11, h29, a7c); f20 = a1_flt((uint32_t)a7c[1]); a3 = a7c[5]; t0 = a7c[6]; t1 = a7c[7]; t2 = a7c[8]; t3 = a7c[9]; a3xw1 = true; a3xw3 = true; a3xw4 = true; a3xw5 = true; a3xw6 = true; a3xw7 = true; }
L_1132c10:;
    (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[1] = {0u}; { const a1::RetVF a2_r = GetPlaneTopDir(ram, rt, a0, a1, f13, f14, f15, f16, f17, f18, f19, vf0, vf5, vf6, vf7, vacc, vq, vstat, h3, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } f12 = a1_flt((uint32_t)a7c[0]); }
    at = 0xBF800000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf5));
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { (a2 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); f0 = a9x::axisDirZY(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64)))); if (xo) { xo[0] = a1_bits(f12); if (a3xw1) xo[1] = a1_bits(f20); xo[2] = a2; if (a3xw3) xo[3] = a3; if (a3xw4) xo[4] = t0; if (a3xw5) xo[5] = t1; if (a3xw6) xo[6] = t2; if (a3xw7) xo[7] = t3; } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf18 = vf18; io_vf29 = vf29; io_vf30 = vf30; io_vf31 = vf31; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; io_h5 = h5; io_h9 = h9; io_h11 = h11; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// update_camera_context (0x1160570): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22 xo[3]=f23; VU0 in vacc, out vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc h2 h3 h5 h6 h7 h8 h9, relocated calls 12, guest sp, frame 112 bytes, 8 slot accesses) // z3: the body is z2::update_camera_context (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF update_camera_context(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h5, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::update_camera_context(rt, v0, a0, a1, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, io_h2, io_h3, io_h5, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::update_camera_context(v0, a0, a1, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc, io_h2, io_h3, io_h5, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_doit_look_at_vs_offset_vec (0x13420e8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f14 xo[1]=f20 xo[2]=f21 xo[3]=f22 xo[4]=f23; VU0 in vf0 vf7 vf8 vacc vstat h5, out vf4 vf5 vf6 vf7 vf8 vacc vq vstat h2, relocated calls 15)
inline a1::RetVF GAMEUTIL_doit_look_at_vs_offset_vec(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t sp, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f12 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint32_t fcr31 = 0;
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
    bool a3xw0 = false;
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967136))));
    (s0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)t1 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    { float f = f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 152, bits); }
    f23 = ((float)(f13));
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 144, bits); }
    f22 = ((float)(f0));
    (a0 = (uint64_t)((uint64_t)RC_U64X(sp) + (uint64_t)0ULL));
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 136, bits); }
    (a2 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 128, bits); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 64, bits); }
    { { uint32_t bits = A1_R32B((uint32_t)s1, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; } A3_CHARGE(); { const a1::RetVF a2_r = iosGetExceptAxisVector(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, vf0, vf5, vf6, vf7, vacc, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((uint64_t)RC_U64X(s2) + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = iosGetExceptAxisVector(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, vf0, vf5, vf6, vf7, vacc, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64))));
    { (a2 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = GAMEUTIL_check_and_get_normalize_vector(ram, rt, (uint32_t)a0, a1, (uint32_t)a2, vf0, vf5, vf6, vf7, vacc, vq, vstat, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    if ((int64_t)s0 != (int64_t)v0) { (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 24)))); goto L_13422e0; }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { (a2 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = GAMEUTIL_check_and_get_normalize_vector(ram, rt, (uint32_t)a0, a1, (uint32_t)a2, vf0, vf5, vf6, vf7, vacc, vq, vstat, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    if ((int64_t)v0 != (int64_t)s0) { (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 24)))); goto L_13422dc; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f12, &bits, sizeof(bits)); }
    { A3_CHARGE(); f0 = a9x::acosExact(ram, rt, f12); }
    { uint32_t bits = A1_R32B((uint32_t)s1, 64); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f22 = ((float)(f0));
    fcr31 = (a1f::le(f22, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { { uint32_t bits = A1_R32B((uint32_t)s1, 68); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } goto L_13421e0; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    goto L_1342218;
L_13421e0:;
    fcr31 = (a1f::le(f0, f22)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { f0 = a1f::sub(f0, f1); goto L_13421f8; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 76); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    goto L_1342218;
L_13421f8:;
    { uint32_t bits = A1_R32B((uint32_t)s1, 76); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    f14 = a1f::sub(f22, f1); a3xw0 = true;
    f14 = a1f::div(fcr31, f14, f0); a3xw0 = true;
    { { uint32_t bits = A1_R32B((uint32_t)s1, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f13 = f; } A3_CHARGE(); f0 = GAMEUTIL_get_interp_value(ram, rt, f12, f13, f14); }
    f20 = ((float)(f0));
L_1342218:;
    { uint32_t bits = A1_R32B((uint32_t)s1, 80); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    fcr31 = (a1f::le(f22, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { { uint32_t bits = A1_R32B((uint32_t)s1, 60); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; } goto L_134223c; }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::eq(f21, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13422c8;
    { uint32_t bits = A1_R32B((uint32_t)s1, 60); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
L_134223c:;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf5, vf5); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf6, vf6); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf6, vf6); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf5, vf5); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf7, vf7); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf7));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { uint32_t bits = 0u; std::memcpy(&f1, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f20 = (-(float)(f20)); goto L_134228c; }
L_134228c:;
    f0 = a1f::mul(f21, f20);
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_13422bc; }
    fcr31 = (a1f::lt(f22, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { A1_W32B((uint32_t)s1, 20, (uint32_t)v0); goto L_13422d8; }
    fcr31 = (a1f::lt(f21, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; { uint32_t bits = A1_R32B((uint32_t)s1, 72); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; } if (c) goto L_13422bc; }
    f20 = (-(float)(f20));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_13422bc:;
    A1_W32B((uint32_t)s1, 20, (uint32_t)v0);
    goto L_13422d8;
L_13422c8:;
    fcr31 = (a1f::lt(f21, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { f20 = (-(float)(f20)); goto L_13422d4; }
L_13422d4:;
    A1_W32B((uint32_t)s1, 20, 0u);
L_13422d8:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 24))));
L_13422dc:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_13422e0:;
    if ((int64_t)(int32_t)v1 != (int64_t)v0) { f12 = (-(float)(f23)); goto L_1342300; }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 28))));
    f12 = ((float)(f23));
    { (a0 = (uint64_t)((uint64_t)RC_U64X(s2) + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = GAMEUTIL_doit_interp_ratio_cntrl(ram, rt, (uint32_t)a0, f12); v0 = a2_r.v0; f0 = a2_r.f0; } }
    goto L_134230c;
L_1342300:;
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 28))));
    { (a0 = (uint64_t)((uint64_t)RC_U64X(s2) + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = GAMEUTIL_doit_interp_ratio_cntrl(ram, rt, (uint32_t)a0, f12); v0 = a2_r.v0; f0 = a2_r.f0; } }
L_134230c:;
    { uint32_t bits = 0u; std::memcpy(&f21, &bits, sizeof(bits)); }
    { (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); A3_CHARGE(); f0 = GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(ram, rt, (uint32_t)a0); }
    fcr31 = (a1f::lt(f21, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1342498;
    { const bool c = (int64_t)s4 == 0; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32)))); if (c) goto L_1342498; }
    (a1 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL)); A3_CHARGE(); v0 = GAMEUTIL_get_local_directionZ(ram, rt, v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, vf0, vf4, vf5, vf6, vf7, vf8, h2, h5); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(v1, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(v1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf5));
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = GAMEUTIL_check_and_get_normalize_vector(ram, rt, (uint32_t)a0, a1, (uint32_t)a2, vf0, vf5, vf6, vf7, vacc, vq, vstat, h2); v0 = a2_r.v0; f0 = a2_r.f0; } }
    v1 = 1u;
    if ((int64_t)v0 != (int64_t)(int32_t)v1) { { uint32_t bits = A1_R32B((uint32_t)s1, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; } goto L_13424a8; }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f0, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1342400;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    f12 = (-(float)(f0));
    goto L_1342424;
L_1342400:;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f12, &bits, sizeof(bits)); }
L_1342424:;
    { A3_CHARGE(); f0 = a9x::acosExact(ram, rt, f12); }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16329 << 16))));
    at = at | 0xFDAu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)15820 << 16))));
    at = at | 0xCCCCu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f13, &bits, sizeof(bits)); }
    f0 = a1f::sub(f1, f0);
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16204 << 16))));
    at = at | 0xCCCCu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f14, &bits, sizeof(bits)); } a3xw0 = true;
    f0 = a1f::div(fcr31, f0, f1);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 12, bits); }
    { f12 = ((float)(f0)); A3_CHARGE(); f0 = GAMEUTIL_get_dist_ratio(ram, rt, f12, f13, f14); }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 12, bits); } A3_CHARGE(); f0 = GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(ram, rt, (uint32_t)a0); }
    { uint32_t bits = A1_R32B((uint32_t)s1, 12); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f13, &bits, sizeof(bits)); }
    { f14 = ((float)(f0)); a3xw0 = true; A3_CHARGE(); f0 = GAMEUTIL_get_interp_value(ram, rt, f12, f13, f14); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 12, bits); }
    goto L_13424a4;
L_1342498:;
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = a7_opq(at); std::memcpy(&f0, &bits, sizeof(bits)); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 12, bits); }
L_13424a4:;
    { uint32_t bits = A1_R32B((uint32_t)s1, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
L_13424a8:;
    fcr31 = (a1f::eq(f1, f20)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_13424cc; }
    f1 = a1f::mul(f1, f20);
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    fcr31 = (a1f::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_13424cc; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_13424cc:;
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_13424e0; }
    A1_W32B((uint32_t)s1, 16, (uint32_t)v0);
    goto L_13424e4;
L_13424e0:;
    A1_W32B((uint32_t)s1, 16, 0u);
L_13424e4:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 64); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f0 = ((float)(f20));
    { float f = f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 8, bits); }
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 0, bits); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 4, bits); }
    { uint32_t bits = A1_R32B((uint32_t)sp, 152); float f; std::memcpy(&f, &bits, sizeof(f)); f23 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 144); float f; std::memcpy(&f, &bits, sizeof(f)); f22 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 136); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 128); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 160)))); if (xo) { if (a3xw0) xo[0] = a1_bits(f14); xo[1] = a1_bits(f20); xo[2] = a1_bits(f21); xo[3] = a1_bits(f22); xo[4] = a1_bits(f23); } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_013A7E58 (0x13a7e58): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf6 vf7 vf10 vf18 vf29 vf31 vacc vstat h9 h11 h29, out vf4 vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vf18 vf29 vf30 vf31 vacc vq vstat h2 h5 h9 h11, relocated calls 3, 64-bit inputs t0, guest sp, frame 32 bytes, 0 slot accesses)
inline a1::RetVF gamecore_sub_013A7E58(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t w64_t0, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h5, uint64_t &io_h9, uint64_t &io_h11, uint64_t io_h29)
{
    float f1 = 0.0f;
    uint32_t at = 0;
    uint32_t t0 = (uint32_t)w64_t0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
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
    { (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetCollisionDBAttributeAdr(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (s0 = (uint64_t)(A1_R64B((uint32_t)v0, 0)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)31744 << 16))));
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { (s0 = (uint64_t)(s0 & RC_U64X(v0))); A3_CHARGE(); v0 = GetCollisionDBPlane(ram, rt, a0, w64_t0, a1_sx64((uint32_t)(sp + 0xFFFFFFE0u)), f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, vf0, vf4, vf5, vf6, vf7, vf8, vf10, vf14, vf15, vf16, vf17, vf18, vf29, vf30, vf31, vacc, vq, vstat, h2, h5, h9, h11, h29); }
    { (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); f0 = GetPlaneSlopeDegree(ram, rt, (uint32_t)a0, f13, f14, f15, f16, f17, f18, f19); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)13312 << 16))));
    f0 = std::fabs((float)(f0));
    at = 0x428C0000u;
    { uint32_t bits = a7_opq(at); std::memcpy(&f1, &bits, sizeof(bits)); }
    (s0 = (uint64_t)(s0 ^ RC_U64X(v0)));
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (s0 = (uint64_t)(((uint64_t)s0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0)); if (c) goto L_13a7eb4; }
    (v0 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL));
L_13a7eb4:;
    { io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf18 = vf18; io_vf29 = vf29; io_vf30 = vf30; io_vf31 = vf31; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h5 = h5; io_h9 = h9; io_h11 = h11; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// get_object_local_merge_yaw_nico_sight_on (0x13a9bf8): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f20; VU0 in vf0 vf5 vf6 vf7 vf8 vacc vstat h5, out vf4 vf5 vf6 vf7 vf8 vacc vq vstat h2, relocated calls 4)
inline a1::RetVF get_object_local_merge_yaw_nico_sight_on(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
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
    { (a2 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[4] = {0u, 0u, 0u, 0u}; { const a1::RetVF a2_r = GAMEUTIL_get_yaw_pitch_by_direction(ram, rt, a0, a1_sx64(a1), a2, f13, f14, f15, f16, f17, f18, f19, f20, vf0, vf5, vf6, vf7, vacc, vq, vstat, h2, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } f20 = a1_flt((uint32_t)a7c[2]); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 640); float f; std::memcpy(&f, &bits, sizeof(f)); f13 = f; }
    { { uint32_t bits = A1_R32B((uint32_t)sp, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; } A3_CHARGE(); { const a1::RetVF a2_r = GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(ram, rt, f12, f13); v0 = a2_r.v0; f0 = a2_r.f0; } }
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)s0, 584); float f; std::memcpy(&f, &bits, sizeof(f)); f13 = f; }
    { f12 = ((float)(f0)); A3_CHARGE(); uint64_t a7c[1] = {(uint64_t)a1_bits(f12)}; { const a1::RetVF a2_r = GAMEUTIL_increase_yaw_x9(ram, rt, a0, f12, f13, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } f12 = a1_flt((uint32_t)a7c[0]); }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48)))); if (xo) { xo[0] = a1_bits(f12); xo[1] = a1_bits(f13); xo[2] = a1_bits(f20); } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// get_radiate_direction_nico_sight_on (0x13a9c60): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20; VU0 in vf0 vf7 vf10 vf12 vf13 vf17 vacc, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc h6 h7 h8 h9, relocated calls 3, guest sp, frame 32 bytes, 2 slot accesses) // z3: the body is z2::get_radiate_direction_nico_sight_on (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF get_radiate_direction_nico_sight_on(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f0, float f3, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_radiate_direction_nico_sight_on(rt, a0, a1, sp, f0, f3, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::get_radiate_direction_nico_sight_on(a0, a1, sp, f0, f3, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h6, io_h7, io_h8, io_h9, xo);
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

// get_hope_camera_direction_nico_sight_on (0x13aa4a8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f13 xo[1]=f20; VU0 in vf0 vf7 vf10 vf12 vf13 vf17 vacc, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc h6 h7 h8 h9, relocated calls 1, guest sp, frame 32 bytes, 2 slot accesses) // z3: the body is z2::get_hope_camera_direction_nico_sight_on (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF get_hope_camera_direction_nico_sight_on(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t sp, float f0, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_hope_camera_direction_nico_sight_on(rt, a0, a1, sp, f0, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::get_hope_camera_direction_nico_sight_on(a0, a1, sp, f0, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_013AA500 (0x13aa500): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f20 xo[2]=a2; VU0 in vf0 vf5 vf6 vf7 vf8 vacc vstat h5, out vf4 vf5 vf6 vf7 vf8 vacc vq vstat h2, relocated calls 2)
inline a1::RetVF gamecore_sub_013AA500(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint64_t a1 = 0;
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
    (a1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(sp) + (uint64_t)0ULL));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 20, bits); }
    { { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 16, bits); } A3_CHARGE(); v0 = GAMEUTIL_get_local_directionZ(ram, rt, v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, vf0, vf4, vf5, vf6, vf7, vf8, h2, h5); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 20))));
    { (a2 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[4] = {0u, 0u, 0u, 0u}; { const a1::RetVF a2_r = GAMEUTIL_get_yaw_pitch_by_direction(ram, rt, a0, a1, a2, f13, f14, f15, f16, f17, f18, f19, f20, vf0, vf5, vf6, vf7, vacc, vq, vstat, h2, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } f12 = a1_flt((uint32_t)a7c[1]); f20 = a1_flt((uint32_t)a7c[2]); }
    { uint32_t bits = A1_R32B((uint32_t)sp, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48)))); if (xo) { xo[0] = a1_bits(f12); xo[1] = a1_bits(f20); xo[2] = a2; } io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// SCRFuncPoseidonModifyGP2AttainPos (0x13ce5a8): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in vf0 vf7 vf10 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc vq vstat h2 h3 h6 h7 h8 h9, guest sp, frame 48 bytes, 0 slot accesses)
inline uint64_t SCRFuncPoseidonModifyGP2AttainPos(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a2, uint32_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t s0 = 0;
    uint32_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h6 = io_h6;
    uint64_t h7 = io_h7;
    uint64_t h8 = io_h8;
    uint64_t h9 = io_h9;
    { (s3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetSCRCharaAIWorkPtr(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    { (s4 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = getSCRDataCtrlWork(ram, rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 15496))));
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 15500)))); A3_CHARGE(); v0 = getRootPointDataByAreaIdx(ram, rt, a0, a1, a2); }
    (s2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 16532))));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_13ce608; }
    A1_W32B((uint32_t)s4, 16820, (uint32_t)v0);
    goto L_13ce660;
L_13ce608:;
    if ((int64_t)s2 == 0) goto L_13ce664;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s4, 16820))));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)327 << 16)))); if (c) goto L_13ce65c; }
    s1 = 4u;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294945448))));
L_13ce628:;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s2, 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    { const bool c = (int64_t)(int32_t)v1 == (int64_t)v0; (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); if (c) goto L_13ce648; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 4))));
    if ((int64_t)(int32_t)v1 != (int64_t)v0) { s1 = s1 - 1u; goto L_13ce654; }
    (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
L_13ce648:;
    { (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[8] = {0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u}; { const a1::RetVF a2_r = gamecore_sub_013CDED0(ram, rt, v0, a0, a1, a2, a1_sx64((uint32_t)(sp + 0xFFFFFFD0u)), f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, vf0, vf5, vf6, vf7, vf8, vf10, vf14, vf15, vf16, vf17, vacc, vq, vstat, h2, h3, h6, h7, h8, h9, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } f12 = a1_flt((uint32_t)a7c[0]); f13 = a1_flt((uint32_t)a7c[1]); f20 = a1_flt((uint32_t)a7c[2]); f21 = a1_flt((uint32_t)a7c[3]); f22 = a1_flt((uint32_t)a7c[4]); f23 = a1_flt((uint32_t)a7c[5]); f24 = a1_flt((uint32_t)a7c[6]); a2 = a7c[7]; }
    s1 = s1 - 1u;
L_13ce654:;
    { const bool c = (int32_t)s1 >= 0; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 32)))); if (c) { A3_BACK(); goto L_13ce628; } }
L_13ce65c:;
    A1_W32B((uint32_t)s4, 16820, 0u);
L_13ce660:;
L_13ce664:;
    { io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; io_h6 = h6; io_h7 = h7; io_h8 = h8; io_h9 = h9; return v0; }
    __builtin_unreachable();
}

// gextailUpdateQuat (0x13eed48): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf6 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vf18 vf29 vf31 vacc vstat h9 h11 h29, out vf4 vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf18 vf29 vf30 vf31 vacc vq vstat h2 h3 h5 h9 h11, relocated calls 4, 64-bit inputs t0)
inline uint64_t gextailUpdateQuat(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a2, uint64_t w64_t0, uint64_t sp, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vf29, a4::vec4 &io_vf30, a4::vec4 &io_vf31, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h5, uint64_t &io_h9, uint64_t &io_h11, uint64_t io_h29)
{
    float f1 = 0.0f;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint32_t t0 = (uint32_t)w64_t0;
    uint64_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf4 = io_vf4;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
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
    uint64_t h9 = io_h9;
    uint64_t h11 = io_h11;
    uint64_t h29 = io_h29;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967200))));
    { (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetScriptCharacterClass(ram, rt, a0, h2); }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (s1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 4608)))); A3_CHARGE(); v0 = GetLayoutClass(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 292))));
    { const bool c = (int64_t)v1 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 192)))); if (c) goto L_13eed90; }
    { A3_CHARGE(); v0 = GetCollisionDBPlane(ram, rt, a0, w64_t0, sp, f0, f12, f13, f14, f15, f16, f17, f18, f19, f20, vf0, vf4, vf5, vf6, vf7, vf8, vf10, vf14, vf15, vf16, vf17, vf18, vf29, vf30, vf31, vacc, vq, vstat, h2, h5, h9, h11, h29); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)sp, 0), a4::mk128(h3, v1));
    goto L_13eeda4;
L_13eed90:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s1, 44))));
    if ((int64_t)v0 == 0) goto L_13eef5c;
    do { const a4::q128 _v = (A4_R128(ADD32(s1, 64))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)sp, 0), a4::mk128(h2, v0));
L_13eeda4:;
    { const uint32_t _dynInsn = A1_R32(0x13EEDA4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s1, 112))));
    { const uint32_t _dynInsn = A1_R32(0x13EEDB0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<0, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf11, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf11, vf10); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf10, vf10); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf13, vf13); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf13, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf17 = a4v::blendv_ps(vf17, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf15, vf15); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf12, vf17); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blend(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, -1, 0); vf17 = a4v::blendv_ps(vf17, vf14, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf14 = a4v::blendv_ps(vf14, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf16 = a4v::blendv_ps(vf16, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf15 = a4v::blendv_ps(vf15, vf17, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf14 = a4v::blendv_ps(vf14, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf15 = a4v::blendv_ps(vf15, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf16 = a4v::blendv_ps(vf16, vf17, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 0>(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf0, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf10));
    { const uint32_t _dynInsn = A1_R32(0x13EEE2Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x13EEE30u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s1, 112))));
    vf8 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf12 = a4v::blendv_ps(vf12, res, a4v::castsi128_ps(mask)); }
    vf11 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf14 = a4v::blendv_ps(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::shuffle_ps<0x39>(vf0, vf0); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<0, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf11 = a4v::blendv_ps(vf11, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf11, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf11, vf10); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf13 = a4v::blend(vf13, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf11, vf11); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf10, vf10); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf10, a4v::bcast<3>(vf11)); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf16 = a4v::blendv_ps(vf16, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf13, vf13); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf13, vf12); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf17 = a4v::blendv_ps(vf17, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf15, vf15); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf12, vf12); a4::vec4 res = a4v::mulK<1, 1>(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, vf0); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::subK<1, 1>(vf12, vf17); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf14 = a4v::blend(vf14, res, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, -1, 0); vf17 = a4v::blendv_ps(vf17, vf14, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf14 = a4v::blendv_ps(vf14, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf16 = a4v::blendv_ps(vf16, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, 0, -1, 0); vf15 = a4v::blendv_ps(vf15, vf17, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf14 = a4v::blendv_ps(vf14, vf15, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf15 = a4v::blendv_ps(vf15, vf16, a4v::castsi128_ps(mask)); }
    { a4::q128 mask = a4v::set_epi32(0, -1, 0, 0); vf16 = a4v::blendv_ps(vf16, vf17, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 0>(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 0>(vf0, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a0, 0), a4v::castps_si128(vf10));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 32))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf5, vf5); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf6, vf6); a4::vec4 res = a4v::mul(fs_yzx, ft_zxy); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 fs_yzx = a4v::shuffle_ps<0xC9>(vf6, vf6); a4::vec4 ft_zxy = a4v::shuffle_ps<0xD2>(vf5, vf5); a4::vec4 mul_res = a4v::mul(fs_yzx, ft_zxy); a4::vec4 res = a4v::subK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::sub(vf7, vf7); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf7));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)s0, 0), a4v::castps_si128(vf5));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = 0u; std::memcpy(&f0, &bits, sizeof(bits)); }
    (a0 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL));
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (a1 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL)); if (c) goto L_13eef48; }
    { A3_CHARGE(); f0 = AI_GetNegaVector(ram, rt, (uint32_t)a0, (uint32_t)a1); }
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); f0 = AI_GetNegaVector(ram, rt, (uint32_t)a0, (uint32_t)a1); }
L_13eef48:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s1, 96))));
    (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (a2 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL)); A3_CHARGE(); f0 = a9x::axisDirZY(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2); }
L_13eef5c:;
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 96)))); io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vf18 = vf18; io_vf29 = vf29; io_vf30 = vf30; io_vf31 = vf31; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; io_h5 = h5; io_h9 = h9; io_h11 = h11; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01415158 (0x1415158): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f20; VU0 in vf0 vf10 vf12 vf13 vf17 vacc vstat h2, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2 h3 h6 h7 h8 h9, relocated calls 3) // z3: the body is z2::gamecore_sub_01415158 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_01415158(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01415158(rt, v0, a0, a1, a2, a3, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::gamecore_sub_01415158(v0, a0, a1, a2, a3, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// CAM_get_camera_space_axisXY (0x1419b80): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat, relocated calls 3) // z3: the body is z2::CAM_get_camera_space_axisXY (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF CAM_get_camera_space_axisXY(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CAM_get_camera_space_axisXY(rt, a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat);
    const z2::RetVF r = z2::CAM_get_camera_space_axisXY(a0, a1, a2, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0141C620 (0x141c620): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf10 vacc vstat h2, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vacc vq vstat h2 h6 h7 h8 h9, relocated calls 5) // z3: the body is z2::gamecore_sub_0141C620 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0141C620(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141C620(rt, a0, a1, sp, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2, io_h6, io_h7, io_h8, io_h9);
    const z2::RetVF r = z2::gamecore_sub_0141C620(a0, a1, sp, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, io_h2, io_h6, io_h7, io_h8, io_h9);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01420818 (0x1420818): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f14 xo[1]=f15 xo[2]=f20 xo[3]=a3 xo[4]=t0 xo[5]=t1; VU0 in vf0 vf7 vf10 vf12 vf13 vf17 vacc h2, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc h6 h7 h8 h9, relocated calls 4) // z3: the body is z2::gamecore_sub_01420818 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_01420818(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a2, uint64_t sp, float f3, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t io_h2, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01420818(rt, a0, a2, sp, f3, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2, io_h6, io_h7, io_h8, io_h9, xo);
    const z2::RetVF r = z2::gamecore_sub_01420818(a0, a2, sp, f3, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2, io_h6, io_h7, io_h8, io_h9, xo);
    return a1::RetVF{r.v0, r.f0};
}

// update_by_yaw_pitch_mode_common_camera_data (0x1424c68): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0 xo[1]=f12 xo[2]=f13 xo[3]=f20; VU0 in vf0 vf7 vf10 vf12 vf13 vf17 vacc h2, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc h6 h7 h8 h9, relocated calls 1, guest sp, frame 32 bytes, 0 slot accesses) // z3: the body is z2::update_by_yaw_pitch_mode_common_camera_data (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t update_by_yaw_pitch_mode_common_camera_data(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t io_h2, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::update_by_yaw_pitch_mode_common_camera_data(rt, a0, sp, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2, io_h6, io_h7, io_h8, io_h9, xo);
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

// GAMEUTIL_get_move_radi_pitch_dir (0x10824a0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf7 vf10 vacc, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vacc h2 h3 h6 h7 h8 h9, relocated calls 2, 64-bit inputs t1, guest sp, frame 32 bytes, 2 slot accesses)
inline a1::RetVF GAMEUTIL_get_move_radi_pitch_dir(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t w64_t1, uint32_t sp, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    float f0 = 0.0f;
    float f12 = 0.0f;
    float f13 = 0.0f;
    float f14 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint64_t a3 = 0;
    uint32_t t1 = (uint32_t)w64_t1;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h6 = io_h6;
    uint64_t h7 = io_h7;
    uint64_t h8 = io_h8;
    uint64_t h9 = io_h9;
    uint8_t a2fr[32];
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16317 << 16))));
    at = at | 0xE44Eu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f13, &bits, sizeof(bits)); }
    a2::frSt<uint32_t>(a2fr, 24, a1_bits(f20));
    (a3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { uint32_t bits = 0u; std::memcpy(&f20, &bits, sizeof(bits)); }
    (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    at = 0xBFBD0000u;
    at = at | 0xE44Eu;
    { uint32_t bits = a7_opq(at); std::memcpy(&f14, &bits, sizeof(bits)); }
    (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    f12 = ((float)(f20));
    { (a2 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[11] = {0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u}; { const a1::RetVF a2_r = GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(ram, rt, a0, a1, a2, a3, w64_t1, (uint32_t)(sp + 0xFFFFFFE0u), f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, vf0, vf5, vf6, vf7, vf8, vf10, vf14, vf15, vf16, vacc, h2, h3, h6, h7, h8, h9, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } f20 = a1_flt((uint32_t)a7c[2]); }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295)))); if (c) goto L_1082538; }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f12, &bits, sizeof(bits)); }
    { A3_CHARGE(); f0 = a9x::acosExact(ram, rt, f12); }
    goto L_1082574;
L_1082538:;
    { const bool c = (int64_t)v1 != (int64_t)a0; f0 = ((float)(f20)); if (c) goto L_1082570; }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s0, 0)));
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<3>(vf0)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf6 = a4v::blend(vf6, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf0, a4v::bcast<0>(vf6)); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<1>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 0, 0, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf7, a4v::bcast<2>(vf6)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf6 = a4v::blendv_ps(vf6, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf6)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f12, &bits, sizeof(bits)); }
    { A3_CHARGE(); f0 = a9x::acosExact(ram, rt, f12); }
    f0 = (-(float)(f0));
L_1082570:;
L_1082574:;
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 24));
    { io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vacc = vacc; io_h2 = h2; io_h3 = h3; io_h6 = h6; io_h7 = h7; io_h8 = h8; io_h9 = h9; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// GAMEUTIL_doit_look_at_vs_offset (0x1343f90): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf8 vacc vstat h5, out vf4 vf5 vf6 vf7 vf8 vacc vq vstat h2, 64-bit inputs a0)
inline a1::RetVF GAMEUTIL_doit_look_at_vs_offset(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t t2, uint32_t sp, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h5)
{
    float f0 = 0.0f;
    uint64_t v0 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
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
    sp = sp - 0x30u;
    (v0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a3, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)t0, 0), a4v::castps_si128(vf5));
    (a1 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { (t1 = (uint64_t)((uint64_t)t2 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = GAMEUTIL_doit_look_at_vs_offset_vec(ram, rt, v0, w64_a0, a2, a3, t0, t1, a1_sx64(sp), f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, vf0, vf4, vf5, vf6, vf7, vf8, vacc, vq, vstat, h2, h5); v0 = a2_r.v0; f0 = a2_r.f0; } }
    { sp = sp + 0x30u; io_vf4 = vf4; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_01415128 (0x1415128): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f20; VU0 in vf0 vf10 vf12 vf13 vf17 vacc vstat h2, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2 h3 h6 h7 h8 h9, 64-bit inputs a0 a1 a2)
inline a1::RetVF gamecore_sub_01415128(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, uint64_t w64_a1, uint64_t w64_a2, uint64_t a3, uint32_t t0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = (uint32_t)w64_a1;
    uint32_t a2 = (uint32_t)w64_a2;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h6 = io_h6;
    uint64_t h7 = io_h7;
    uint64_t h8 = io_h8;
    uint64_t h9 = io_h9;
    sp = sp - 0x20u;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(t0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a3, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    { (a3 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL)); A3_CHARGE(); uint64_t a7c[1] = {0u}; { const a1::RetVF a2_r = gamecore_sub_01415158(ram, rt, v0, w64_a0, w64_a1, w64_a2, a3, a1_sx64(sp), f12, f13, f14, f15, f16, f17, f18, f19, f20, vf0, vf5, vf6, vf7, vf8, vf10, vf11, vf12, vf13, vf14, vf15, vf16, vf17, vacc, vq, vstat, h2, h3, h6, h7, h8, h9, a7c); v0 = a2_r.v0; f0 = a2_r.f0; } f20 = a1_flt((uint32_t)a7c[0]); }
    { sp = sp + 0x20u; if (xo) { xo[0] = a1_bits(f20); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf10 = vf10; io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; io_h6 = h6; io_h7 = h7; io_h8 = h8; io_h9 = h9; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// gamecore_sub_01425F78 (0x1425f78): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f20; VU0 in vf0 vf7 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc vstat, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc vq vstat h2) // z3: the body is z2::gamecore_sub_01425F78 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_01425F78(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a3, uint64_t sp, float f0, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01425F78(rt, v0, a0, a1, a3, sp, f0, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, xo);
    const z2::RetVF r = z2::gamecore_sub_01425F78(v0, a0, a1, a3, sp, f0, f13, f14, f15, f16, f17, f18, f19, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}
