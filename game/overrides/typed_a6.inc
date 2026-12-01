// typed_a6.inc: round A6's typed functions (tools/typed_lift2.py, stage 6: never-lifted functions and hand natives typed from their MIPS, the typed runtime stubs, break). Generated: do not edit. Included inside a namespace (typed_a6.h: namespace typed), after typed_a5.inc.
// ps2___sccl (0x12bf48): typed by tools/typed_lift2.py (round A6; loop leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t1 xo[4]=t2; VU0 in -, out -) // z3: the body is z2::ps2___sccl (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t ps2___sccl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ps2___sccl(rt, a0, a1, xo);
    return z2::ps2___sccl(a0, a1, xo);
}

// iosCopyMatrix (0x1b9148): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h6 h7 h8 h9) // z3: the body is z2::iosCopyMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void iosCopyMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosCopyMatrix(rt, a0, a1, io_h6, io_h7, io_h8, io_h9);
    z2::iosCopyMatrix(a0, a1, io_h6, io_h7, io_h8, io_h9);
}

// iosAddISchedulerTaskList (0x1c7f60): typed by tools/typed_lift2.py (round A6; loop leaf, extra outputs xo[0]=a2; VU0 in -, out -, break)
inline uint32_t iosAddISchedulerTaskList(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31, uint64_t *xo = nullptr)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a2 = 0;
    v0 = 0x270000u;
    (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    v1 = v0 - 0x1610u;
L_1c7f70:;
    v0 = A1_R32(v1);
    if (v0 != 0) { (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 1)))); goto L_1c7f88; }
    A1_W32B(v1, 4, a1);
    { A1_W32(v1, a0); if (xo) { xo[0] = a2; } return v0; }
L_1c7f88:;
    (v0 = (uint32_t)(((int64_t)(int64_t)a2 < (int64_t)(int32_t)3) ? 1 : 0));
    { const bool c = v0 != 0; v1 = v1 + 8u; if (c) { A3_BACK(); goto L_1c7f70; } }
    A6_BREAK(0x1C7F94u);
    { if (xo) { xo[0] = a2; } return v0; }
    __builtin_unreachable();
}

// isysGetThisSubThread (0x1ca1b0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z3: the body is z2::isysGetThisSubThread (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t isysGetThisSubThread(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::isysGetThisSubThread(rt);
    return z2::isysGetThisSubThread();
}

// sndSepStopReq (0x1cac80): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint64_t sndSepStopReq(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint64_t)(A1_R64B((uint32_t)a0, 8)));
    (v1 = (uint64_t)(0ULL | (uint64_t)(uint16_t)32768));
    (v1 = (uint64_t)(RC_U64X(v1) << 17));
    (v0 = (uint64_t)(v0 | v1));
    { A1_W64B((uint32_t)a0, 8, v0); return v0; }
    __builtin_unreachable();
}

// doit_debug_utility (0x107c6c0): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a0; VU0 in -, out -) // z3: the body is z2::doit_debug_utility (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF doit_debug_utility(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::doit_debug_utility(rt, f12, xo);
    const z2::RetVF r = z2::doit_debug_utility(f12, xo);
    return a1::RetVF{r.v0, r.f0};
}

// DEBUG_set_update_position_method_pointer (0x107c750): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::DEBUG_set_update_position_method_pointer (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t DEBUG_set_update_position_method_pointer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::DEBUG_set_update_position_method_pointer(a0);
}

// DEBUG_is_locking_debug_camera (0x107c760): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::DEBUG_is_locking_debug_camera (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t DEBUG_is_locking_debug_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::DEBUG_is_locking_debug_camera();
}

// GAMEUTIL_get_velocity_by_diff_move3D (0x107fba0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat) // z3: the body is z2::GAMEUTIL_get_velocity_by_diff_move3D (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float GAMEUTIL_get_velocity_by_diff_move3D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_velocity_by_diff_move3D(rt, a0, a1, f12, f13, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat);
    return z2::GAMEUTIL_get_velocity_by_diff_move3D(a0, a1, f12, f13, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat);
}

// GAMEUTIL_get_move_limit_position (0x107fc50): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_get_move_limit_position (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float GAMEUTIL_get_move_limit_position(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15)
{
    return z2::GAMEUTIL_get_move_limit_position(a0, f12, f13, f14, f15);
}

// GAMEUTIL_get_move_limit_position3D (0x107fcf0): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vacc vstat h6, out vf5 vf6 vf7 vacc vq vstat h2) // z3: the body is z2::GAMEUTIL_get_move_limit_position3D (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_move_limit_position3D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint32_t a2, uint32_t a3, uint32_t sp, float f12, float f13, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_move_limit_position3D(rt, a0, a1, a2, a3, sp, f12, f13, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h6);
    const z2::RetVF r = z2::GAMEUTIL_get_move_limit_position3D(a0, a1, a2, a3, sp, f12, f13, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h6);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_vel_limit_position (0x107fdf0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_get_vel_limit_position (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float GAMEUTIL_get_vel_limit_position(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15)
{
    return z2::GAMEUTIL_get_vel_limit_position(f12, f13, f14, f15);
}

// GAMEUTIL_is_inverse_move_direction (0x107fe68): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::GAMEUTIL_is_inverse_move_direction (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_is_inverse_move_direction(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_is_inverse_move_direction(rt, a0, a1, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::GAMEUTIL_is_inverse_move_direction(a0, a1, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_max_input (0x10802c0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_is_max_input (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF GAMEUTIL_is_max_input(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    const z2::RetVF r = z2::GAMEUTIL_is_max_input(f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_between_yaw_and_yaw_extend_abs (0x1080c28): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_is_between_yaw_and_yaw_extend_abs (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF GAMEUTIL_is_between_yaw_and_yaw_extend_abs(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15)
{
    const z2::RetVF r = z2::GAMEUTIL_is_between_yaw_and_yaw_extend_abs(f12, f13, f14, f15);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_yaw_dir_sandwich (0x1081dc8): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf7 vacc, out vf5 vf6 vf7 vacc) // z3: the body is z2::GAMEUTIL_is_yaw_dir_sandwich (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_is_yaw_dir_sandwich(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_is_yaw_dir_sandwich(rt, a0, a1, a2, sp, io_vf5, io_vf6, io_vf7, io_vacc);
    const z2::RetVF r = z2::GAMEUTIL_is_yaw_dir_sandwich(a0, a1, a2, sp, io_vf5, io_vf6, io_vf7, io_vacc);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_pitch_dir_sandwich (0x1081e58): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf7 vacc, out vf5 vf6 vf7 vacc) // z3: the body is z2::GAMEUTIL_is_pitch_dir_sandwich (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_is_pitch_dir_sandwich(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_is_pitch_dir_sandwich(rt, a0, a1, a2, sp, io_vf5, io_vf6, io_vf7, io_vacc);
    const z2::RetVF r = z2::GAMEUTIL_is_pitch_dir_sandwich(a0, z2::S2834{a1}, z2::S2835{a2}, sp, io_vf5, io_vf6, io_vf7, io_vacc);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_reach_aim_yaw_dir (0x10826c0): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::GAMEUTIL_is_reach_aim_yaw_dir (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_is_reach_aim_yaw_dir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_is_reach_aim_yaw_dir(rt, a0, a1, a2, a3, sp, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::GAMEUTIL_is_reach_aim_yaw_dir(a0, a1, a2, a3, sp, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_reach_aim_pitch_dir (0x1082790): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::GAMEUTIL_is_reach_aim_pitch_dir (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_is_reach_aim_pitch_dir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, uint32_t a3, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_is_reach_aim_pitch_dir(rt, a0, a1, a2, a3, sp, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::GAMEUTIL_is_reach_aim_pitch_dir(a0, z2::S2847{a1}, a2, z2::S2849{a3}, sp, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_set_inside_check_method (0x1082a80): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2) // z3: the body is z2::GAMEUTIL_set_inside_check_method (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t GAMEUTIL_set_inside_check_method(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_set_inside_check_method(rt, a0, a1, a2, io_h2);
    return z2::GAMEUTIL_set_inside_check_method(z2::S2852{a0}, a1, a2, io_h2);
}

// GAMEUTIL_get_dist_ratio_by_dist_squ (0x1083700): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_get_dist_ratio_by_dist_squ (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float GAMEUTIL_get_dist_ratio_by_dist_squ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    return z2::GAMEUTIL_get_dist_ratio_by_dist_squ(f12, f13, f14);
}

// getBgAntiLevel (0x10853e8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getBgAntiLevel (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getBgAntiLevel(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getBgAntiLevel();
}

// bgInit (0x10853f8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void bgInit(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// fogEffectSetParam (0x1088b10): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::fogEffectSetParam (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t fogEffectSetParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::fogEffectSetParam(a0);
}

// getCurrentFsEffect (0x1089278): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getCurrentFsEffect (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getCurrentFsEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getCurrentFsEffect();
}

// GetNowFogColorR (0x10898c8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetNowFogColorR (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetNowFogColorR(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetNowFogColorR();
}

// GetNowFogColorG (0x10898d8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetNowFogColorG (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetNowFogColorG(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetNowFogColorG();
}

// GetNowFogColorB (0x10898e8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetNowFogColorB (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetNowFogColorB(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetNowFogColorB();
}

// getFogRate (0x1089948): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getFogRate (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFogRate(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFogRate();
}

// UnlockBgColor (0x1089a28): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::UnlockBgColor (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t UnlockBgColor(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::UnlockBgColor();
}

// skipBlur (0x108b960): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::skipBlur (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t skipBlur(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::skipBlur(a0);
}

// glMatrixMode (0x108e528): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void glMatrixMode(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// glColor3f (0x108e7b0): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::glColor3f (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF glColor3f(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glColor3f(rt, f12, f13, f14);
    const z2::RetVF r = z2::glColor3f(f12, f13, f14);
    return a1::RetVF{r.v0, r.f0};
}

// glColor3fv (0x108e830): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::glColor3fv (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF glColor3fv(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glColor3fv(rt, a0);
    const z2::RetVF r = z2::glColor3fv(z2::S3070{a0});
    return a1::RetVF{r.v0, r.f0};
}

// glGetColor (0x108ece8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h3) // z3: the body is z2::glGetColor (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF glGetColor(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glGetColor(rt, a0, io_h3);
    const z2::RetVF r = z2::glGetColor(z2::S3081{a0}, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// glGetZTest (0x108ed40): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::glGetZTest (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t glGetZTest(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::glGetZTest();
}

// glPopMatrix (0x108ee38): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h3) // z3: the body is z2::glPopMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t glPopMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glPopMatrix(rt, io_h3);
    return z2::glPopMatrix(io_h3);
}

// glTranslatef (0x108ee58): typed by tools/typed_lift2.py (round A6; frame leaf; VU0 in vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vacc, frame 16 bytes, 5 slot accesses) // z3: the body is z2::glTranslatef (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF glTranslatef(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glTranslatef(rt, f12, f13, f14, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    const z2::RetVF r = z2::glTranslatef(f12, f13, f14, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    return a1::RetVF{r.v0, r.f0};
}

// glLightVector (0x108f420): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::glLightVector (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF glLightVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    const z2::RetVF r = z2::glLightVector(z2::S3089{a0}, a1);
    return a1::RetVF{r.v0, r.f0};
}

// printGifTag (0x108f828): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void printGifTag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// printPrimReg (0x108f830): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void printPrimReg(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// glGetZWrite (0x108f838): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::glGetZWrite (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t glGetZWrite(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::glGetZWrite();
}

// glGetLineSmooth (0x108f848): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::glGetLineSmooth (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t glGetLineSmooth(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::glGetLineSmooth();
}

// setv3f (0x108f8a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void setv3f(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// LockFullScreenEffect (0x108faf8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::LockFullScreenEffect (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t LockFullScreenEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::LockFullScreenEffect();
}

// UnlockFullScreenEffect (0x108fb08): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::UnlockFullScreenEffect (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t UnlockFullScreenEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::UnlockFullScreenEffect();
}

// setMBlur (0x108fbb8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setMBlur (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setMBlur(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setMBlur(a0);
}

// graphFrameBufferReInitializeRequest (0x108fbd8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::graphFrameBufferReInitializeRequest (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t graphFrameBufferReInitializeRequest(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::graphFrameBufferReInitializeRequest();
}

// getFullScreenEffect (0x108fe40): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getFullScreenEffect (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFullScreenEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFullScreenEffect();
}

// getFBOfsU (0x108fe50): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getFBOfsU (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFBOfsU(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFBOfsU();
}

// getFBOfsV (0x108fe60): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getFBOfsV (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFBOfsV(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFBOfsV();
}

// getFBOfsX (0x108fe70): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getFBOfsX (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFBOfsX(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFBOfsX();
}

// getFBOfsY (0x108fe80): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getFBOfsY (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFBOfsY(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFBOfsY();
}

// kColor (0x1091708): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::kColor (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t kColor(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15)
{
    return z2::kColor(a0, f12, f13, f14, f15);
}

// iosSetKPrintfColorContext (0x1091910): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::iosSetKPrintfColorContext (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void iosSetKPrintfColorContext(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13, float f14, float f15)
{
    z2::iosSetKPrintfColorContext(z2::S3131{a0}, a1, f12, f13, f14, f15);
}

// iosSetKPrintfLocateContext (0x1091928): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::iosSetKPrintfLocateContext (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void iosSetKPrintfLocateContext(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    z2::iosSetKPrintfLocateContext(z2::S3132{a0}, f12, f13);
}

// iosSetKPrintfLocateContextRelativePosition (0x1091940): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::iosSetKPrintfLocateContextRelativePosition (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float iosSetKPrintfLocateContextRelativePosition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    return z2::iosSetKPrintfLocateContextRelativePosition(z2::S3133{a0}, f12, f13);
}

// iosSetKPrintfDynamicsContext (0x1091978): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::iosSetKPrintfDynamicsContext (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void iosSetKPrintfDynamicsContext(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::iosSetKPrintfDynamicsContext(z2::S3134{a0}, a1);
}

// iosSetKPrintfDlContext (0x1091980): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::iosSetKPrintfDlContext (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void iosSetKPrintfDlContext(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::iosSetKPrintfDlContext(z2::S3135{a0}, a1);
}

// iosSetKPrintfScaleContext (0x1091988): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::iosSetKPrintfScaleContext (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void iosSetKPrintfScaleContext(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::iosSetKPrintfScaleContext(z2::S3136{a0}, f12);
}

// getFontBoard (0x1091990): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getFontBoard (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFontBoard(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFontBoard();
}

// setSpecularity (0x1092480): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setSpecularity (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setSpecularity(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12)
{
    return z2::setSpecularity(f12);
}

// lightsw0 (0x10924d8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::lightsw0 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t lightsw0(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::lightsw0();
}

// getlc0_r (0x10924e8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getlc0_r (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getlc0_r(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getlc0_r();
}

// getlc0_g (0x10924f8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getlc0_g (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getlc0_g(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getlc0_g();
}

// getlc0_b (0x1092508): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getlc0_b (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getlc0_b(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getlc0_b();
}

// getlv0_h (0x1092518): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getlv0_h (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getlv0_h(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getlv0_h();
}

// getlv0_p (0x1092528): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getlv0_p (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getlv0_p(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getlv0_p();
}

// getlv0_b (0x1092538): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getlv0_b (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getlv0_b(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getlv0_b();
}

// lightsw1 (0x1092548): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::lightsw1 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t lightsw1(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::lightsw1();
}

// getlc1_r (0x1092558): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getlc1_r (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getlc1_r(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getlc1_r();
}

// getlc1_g (0x1092568): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getlc1_g (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getlc1_g(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getlc1_g();
}

// getlc1_b (0x1092578): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getlc1_b (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getlc1_b(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getlc1_b();
}

// getlv1_h (0x1092588): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getlv1_h (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getlv1_h(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getlv1_h();
}

// getlv1_p (0x1092598): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getlv1_p (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getlv1_p(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getlv1_p();
}

// getlv1_b (0x10925a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getlv1_b (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getlv1_b(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getlv1_b();
}

// lightsw2 (0x10925b8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::lightsw2 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t lightsw2(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::lightsw2();
}

// getlc2_r (0x10925c8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getlc2_r (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getlc2_r(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getlc2_r();
}

// getlc2_g (0x10925d8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getlc2_g (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getlc2_g(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getlc2_g();
}

// getlc2_b (0x10925e8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getlc2_b (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getlc2_b(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getlc2_b();
}

// getlv2_h (0x10925f8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getlv2_h (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getlv2_h(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getlv2_h();
}

// getlv2_p (0x1092608): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getlv2_p (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getlv2_p(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getlv2_p();
}

// getlv2_b (0x1092618): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getlv2_b (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getlv2_b(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getlv2_b();
}

// lightsw3 (0x1092628): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::lightsw3 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t lightsw3(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::lightsw3();
}

// getamb_r (0x1092638): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getamb_r (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getamb_r(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getamb_r();
}

// getamb_g (0x1092648): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getamb_g (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getamb_g(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getamb_g();
}

// getamb_b (0x1092658): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getamb_b (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getamb_b(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getamb_b();
}

// CopyAmbFromAmbdef (0x1092790): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h3) // z3: the body is z2::CopyAmbFromAmbdef (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t CopyAmbFromAmbdef(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CopyAmbFromAmbdef(rt, io_h3);
    return z2::CopyAmbFromAmbdef(io_h3);
}

// getLightVector (0x10927b0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat) // z3: the body is z2::getLightVector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t getLightVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getLightVector(rt, a0, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat);
    return z2::getLightVector(a0, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat);
}

// manager_sub_010965C8 (0x10965c8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void manager_sub_010965C8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// modelNameByObj (0x1099420): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::modelNameByObj (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t modelNameByObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::modelNameByObj(z2::S3186{a0});
}

// modelNameByHeader (0x1099430): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::modelNameByHeader (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t modelNameByHeader(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::modelNameByHeader(z2::S3187{a0});
}

// modelGetTextureObjByIndex (0x1099560): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::modelGetTextureObjByIndex (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t modelGetTextureObjByIndex(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::modelGetTextureObjByIndex(z2::S3189{a0}, a1);
}

// modelGetTextureResourceByIndex (0x1099578): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::modelGetTextureResourceByIndex (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t modelGetTextureResourceByIndex(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::modelGetTextureResourceByIndex(z2::S3190{a0}, a1);
}

// modelGetLinkCount (0x10995d0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::modelGetLinkCount (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t modelGetLinkCount(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::modelGetLinkCount(a0);
}

// modelIncLinkCount (0x10995e8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::modelIncLinkCount (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t modelIncLinkCount(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::modelIncLinkCount(a0);
}

// modelDecLinkCount (0x1099620): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::modelDecLinkCount (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t modelDecLinkCount(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::modelDecLinkCount(a0);
}

// modelGetName (0x1099750): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::modelGetName (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t modelGetName(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::modelGetName(z2::S3196{a0});
}

// meshGetWorkSize (0x109acc8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::meshGetWorkSize (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t meshGetWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::meshGetWorkSize(a0, a1);
}

// reflectionInit (0x109be98): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void reflectionInit(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// getShadowDebug (0x109de88): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getShadowDebug (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getShadowDebug(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getShadowDebug();
}

// setShadowIntensity (0x109de98): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setShadowIntensity (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setShadowIntensity(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setShadowIntensity(a0);
}

// getShadowDispFlag (0x109e290): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getShadowDispFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getShadowDispFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getShadowDispFlag();
}

// getSolarFlarePanelZ (0x10a17a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSolarFlarePanelZ (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSolarFlarePanelZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSolarFlarePanelZ();
}

// getSolarFlareReduceOfsU (0x10a17b8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSolarFlareReduceOfsU (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSolarFlareReduceOfsU(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSolarFlareReduceOfsU();
}

// getSolarFlareReduceOfsV (0x10a17c8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSolarFlareReduceOfsV (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSolarFlareReduceOfsV(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSolarFlareReduceOfsV();
}

// getSolarFlareZoomOfsU (0x10a17d8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSolarFlareZoomOfsU (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSolarFlareZoomOfsU(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSolarFlareZoomOfsU();
}

// getSolarFlareZoomOfsV (0x10a17e8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSolarFlareZoomOfsV (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSolarFlareZoomOfsV(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSolarFlareZoomOfsV();
}

// getSpriteDispFlag (0x10a54e0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSpriteDispFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSpriteDispFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSpriteDispFlag();
}

// texName (0x10aabd0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -, jump tables 1)
inline uint32_t texName(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    a0 = A1_R32B(a0, 32);
    v0 = A1_R32B(a0, 28);
    v0 = v0 & 0x3Fu;
    v0 = v0 - 0x13u;
    (v1 = (uint64_t)(((uint64_t)a1_sx64(v0) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0));
    { const bool c = (int64_t)v1 == 0; (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10aac14; }
    v0 = v0 << 2;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 11952))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10AAC08u: goto L_10aac08; case 0x10AAC10u: goto L_10aac10; case 0x10AAC14u: goto L_10aac14; default: A5_BADJUMP(0x10AABFCu, a5_jt); } }
L_10aac08:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1024))));
    goto L_10aac14;
L_10aac10:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 64))));
L_10aac14:;
    v0 = A1_R32B(a0, 24);
    v0 = a0 + v0;
    { (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)a1)))); return v0; }
    __builtin_unreachable();
}

// texNameRes (0x10aac28): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -, jump tables 1)
inline uint32_t texNameRes(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    v0 = A1_R32B(a0, 28);
    v0 = v0 & 0x3Fu;
    v0 = v0 - 0x13u;
    (v1 = (uint64_t)(((uint64_t)a1_sx64(v0) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0));
    { const bool c = (int64_t)v1 == 0; (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10aac64; }
    v0 = v0 << 2;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 12064))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10AAC58u: goto L_10aac58; case 0x10AAC60u: goto L_10aac60; case 0x10AAC64u: goto L_10aac64; default: A5_BADJUMP(0x10AAC50u, a5_jt); } }
L_10aac58:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1024))));
    goto L_10aac64;
L_10aac60:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 64))));
L_10aac64:;
    v0 = A1_R32B(a0, 24);
    v0 = a0 + v0;
    { (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)a1)))); return v0; }
    __builtin_unreachable();
}

// texGetCSM1Idx (0x10aac78): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::texGetCSM1Idx (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t texGetCSM1Idx(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::texGetCSM1Idx(a0);
}

// texGetTexByteSize (0x10aac90): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::texGetTexByteSize (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t texGetTexByteSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    return z2::texGetTexByteSize(a0, a1, a2);
}

// texGetSize (0x10aacf0): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a3; VU0 in -, out -) // z3: the body is z2::texGetSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t texGetSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::texGetSize(rt, a0, a1, a2, xo);
    return z2::texGetSize(a0, z2::S3328{a1}, z2::S3329{a2}, xo);
}

// texGetTextureModuleGroup (0x10ab088): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::texGetTextureModuleGroup (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t texGetTextureModuleGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::texGetTextureModuleGroup();
}

// texDelete (0x10ab190): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t texDelete(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    { const bool c = (int64_t)a0 == 0; v0 = 0x1190000u; if (c) goto L_10ab1f8; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 32))));
    a1 = v0 - 0x3E7Cu;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 12))));
    v0 = A1_R32(a1);
    v1 = v1 + 0x30u;
    { const bool c = v0 != v1; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 12)))); if (c) goto L_10ab1d0; }
    if ((int64_t)a0 == 0) { A1_W32B(a1, 0, (uint32_t)a0); goto L_10ab1f4; }
    v0 = A1_R32B(v1, 8);
    A1_W32B((uint32_t)a0, 8, v0);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 12))));
    A1_W32B(a1, 0, (uint32_t)a0);
    goto L_10ab1f4;
L_10ab1d0:;
    if ((int64_t)a0 == 0) { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 8)))); goto L_10ab1e4; }
    v0 = A1_R32B(v1, 8);
    A1_W32B((uint32_t)a0, 8, v0);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 8))));
L_10ab1e4:;
    if ((int64_t)a0 == 0) { A1_W32(v1, 0u); goto L_10ab1f8; }
    v0 = A1_R32B(v1, 12);
    A1_W32B((uint32_t)a0, 12, v0);
L_10ab1f4:;
    A1_W32(v1, 0u);
L_10ab1f8:;
    { return v0; }
    __builtin_unreachable();
}

// texNameResErrorCheck (0x10ab660): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -, jump tables 1)
inline uint32_t texNameResErrorCheck(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    v0 = A1_R32B(a0, 28);
    v0 = v0 & 0x3Fu;
    v0 = v0 - 0x13u;
    (v1 = (uint64_t)(((uint64_t)a1_sx64(v0) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0));
    { const bool c = (int64_t)v1 == 0; (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10ab69c; }
    v0 = v0 << 2;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 12624))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10AB690u: goto L_10ab690; case 0x10AB698u: goto L_10ab698; case 0x10AB69Cu: goto L_10ab69c; default: A5_BADJUMP(0x10AB688u, a5_jt); } }
L_10ab690:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1024))));
    goto L_10ab69c;
L_10ab698:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 64))));
L_10ab69c:;
    v0 = A1_R32B(a0, 24);
    v0 = a0 + v0;
    { (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)a1)))); return v0; }
    __builtin_unreachable();
}

// getTexTransEnableFlag (0x10ab6b0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getTexTransEnableFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getTexTransEnableFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getTexTransEnableFlag();
}

// texSetModelName (0x10ab6c0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::texSetModelName (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t texSetModelName(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::texSetModelName(a0);
}

// getZFogWidth (0x10ac410): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getZFogWidth (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getZFogWidth(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getZFogWidth();
}

// getZFogFarMargin (0x10ac420): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getZFogFarMargin (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getZFogFarMargin(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getZFogFarMargin();
}

// getZFogFar (0x10ac430): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getZFogFar (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getZFogFar(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getZFogFar();
}

// getBgFogOffset (0x10ac450): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getBgFogOffset (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getBgFogOffset(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getBgFogOffset();
}

// SetTRS_Onake_From_ObjectAnimation (0x10b61b0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2 h3, jump tables 1)
inline uint64_t SetTRS_Onake_From_ObjectAnimation(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint64_t &io_h2, uint64_t &io_h3)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a0, 0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4294967295))));
    (v0 = (uint64_t)(((uint64_t)RC_U64X(v1) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 2)))); if (c) goto L_10b62e8; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 13536))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10B61D8u: goto L_10b61d8; case 0x10B6200u: goto L_10b6200; case 0x10B6220u: goto L_10b6220; case 0x10B6238u: goto L_10b6238; case 0x10B6248u: goto L_10b6248; case 0x10B6260u: goto L_10b6260; case 0x10B6280u: goto L_10b6280; case 0x10B62B0u: goto L_10b62b0; case 0x10B62E8u: goto L_10b62e8; default: A5_BADJUMP(0x10B61D0u, a5_jt); } }
L_10b61d8:;
    do { const a4::q128 _v = (A4_R128(ADD32(a1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 16), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32(a2, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 16), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32(a3, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 48), a4::mk128(h2, v0));
    f0 = a1_flt(A1_R32(t0));
    { A1_W32B(a0, 64, a1_bits(f0)); io_h2 = h2; io_h3 = h3; return v0; }
L_10b6200:;
    do { const a4::q128 _v = (A4_R128(ADD32(a1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 16), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32(a2, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 32), a4::mk128(h3, v1));
    f0 = a1_flt(A1_R32(t0));
    { A1_W32B(a0, 80, a1_bits(f0)); io_h2 = h2; io_h3 = h3; return v0; }
L_10b6220:;
    do { const a4::q128 _v = (A4_R128(ADD32(a1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 16), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32(a3, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    { A4_W128(ADD32(a0, 32), a4::mk128(h3, v1)); io_h2 = h2; io_h3 = h3; return v0; }
L_10b6238:;
    do { const a4::q128 _v = (A4_R128(ADD32(a1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { A4_W128(ADD32(a0, 16), a4::mk128(h2, v0)); io_h2 = h2; io_h3 = h3; return v0; }
L_10b6248:;
    do { const a4::q128 _v = (A4_R128(ADD32(a1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 16), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32(a2, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    { A4_W128(ADD32(a0, 32), a4::mk128(h3, v1)); io_h2 = h2; io_h3 = h3; return v0; }
L_10b6260:;
    do { const a4::q128 _v = (A4_R128(ADD32(a1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 16), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32(a2, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 32), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32(a3, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { A4_W128(ADD32(a0, 48), a4::mk128(h2, v0)); io_h2 = h2; io_h3 = h3; return v0; }
L_10b6280:;
    do { const a4::q128 _v = (A4_R128(ADD32(a2, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 16), a4::mk128(h2, v0));
    f0 = a1_flt(A1_R32B(a3, 4));
    A1_W32B(a0, 32, a1_bits(f0));
    f1 = a1_flt(A1_R32B(a3, 12));
    A1_W32B(a0, 40, a1_bits(f1));
    f0 = a1_flt(A1_R32(t0));
    A1_W32B(a0, 44, a1_bits(f0));
    f1 = a1_flt(A1_R32B(t0, 4));
    { A1_W32B(a0, 48, a1_bits(f1)); io_h2 = h2; io_h3 = h3; return v0; }
L_10b62b0:;
    do { const a4::q128 _v = (A4_R128(ADD32(a1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 16), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32(a2, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(a0, 32), a4::mk128(h3, v1));
    f0 = a1_flt(A1_R32(a3));
    A1_W32B(a0, 52, a1_bits(f0));
    f1 = a1_flt(A1_R32B(a3, 4));
    A1_W32B(a0, 48, a1_bits(f1));
    f0 = a1_flt(A1_R32B(a3, 12));
    A1_W32B(a0, 56, a1_bits(f0));
    f1 = a1_flt(A1_R32(t0));
    A1_W32B(a0, 60, a1_bits(f1));
    f0 = a1_flt(A1_R32B(t0, 4));
    A1_W32B(a0, 64, a1_bits(f0));
L_10b62e8:;
    { io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// GetMotionFrameWithOutsideLimit (0x10b6c78): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::GetMotionFrameWithOutsideLimit (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetMotionFrameWithOutsideLimit(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, float f12, float f13)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetMotionFrameWithOutsideLimit(rt, a0, a1, a2, f12, f13);
    const z2::RetVF r = z2::GetMotionFrameWithOutsideLimit(z2::S3566{a0}, z2::S3567{a1}, a2, f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// GetMotionNodeParentBaseQuaternion (0x10b6fd0): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in vf0 vf13 vf14 vf15 vf16 vacc, out vf11 vf12 vf13 vf14 vf15 vf16 vacc) // z3: the body is z2::GetMotionNodeParentBaseQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t GetMotionNodeParentBaseQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, const a4::vec4 &io_vf0, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetMotionNodeParentBaseQuaternion(rt, a0, a1, a2, a3, io_vf0, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
    return z2::GetMotionNodeParentBaseQuaternion(a0, a1, a2, a3, io_vf0, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
}

// DebugDumpMotion (0x10b74b8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void DebugDumpMotion(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// getPosPQSAnimIntFrame (0x10b74d8): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=t0; VU0 in -, out -) // z3: the body is z2::getPosPQSAnimIntFrame (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void getPosPQSAnimIntFrame(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getPosPQSAnimIntFrame(rt, a0, a1, a2, xo);
    z2::getPosPQSAnimIntFrame(a0, z2::S3594{a1}, a2, xo);
}

// SetMotionDynamicCallFunc (0x10b7640): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::SetMotionDynamicCallFunc (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void SetMotionDynamicCallFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    z2::SetMotionDynamicCallFunc(z2::S3597{a0}, a1, a2);
}

// GetMotionMatrixOfChildsFromTarget (0x10b7cf0): typed by tools/typed_lift2.py (round A6; loop guest frame leaf; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf4 vf5 vf6 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc) // z3: the body is z2::GetMotionMatrixOfChildsFromTarget (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t GetMotionMatrixOfChildsFromTarget(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t a3, uint32_t t1, uint64_t t2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetMotionMatrixOfChildsFromTarget(rt, a0, a1, a2, a3, t1, t2, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc);
    return z2::GetMotionMatrixOfChildsFromTarget(a0, a1, a2, a3, t1, t2, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf24, io_vf25, io_vf26, io_vf27, io_vacc);
}

// GetBlendedMotion (0x10b83d8): typed by tools/typed_lift2.py (round A6; loop guest frame leaf; VU0 in vf0 vf8 vf9 vacc h8 h12, out vf5 vf6 vf7 vf8 vf9 vf14 vf15 vacc h2 h3)
inline void GetBlendedMotion(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint64_t a3, uint32_t sp, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h8, uint64_t io_h12)
{
    float f0 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint64_t t2 = 0;
    uint64_t t3 = 0;
    uint32_t t4 = 0;
    uint64_t t5 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf9 = io_vf9;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h8 = io_h8;
    uint64_t h12 = io_h12;
    sp = sp - 0x20u;
    (t5 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { const bool c = (int32_t)a3 <= 0; (t3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10b847c; }
    t4 = 0xBF800000u;
    (t2 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)t3, 4))));
L_10b83f8:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, a2))));
    (t1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)t5))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, a1))));
    A4_W128(ADD32(sp, 0), a4::mk128(h3, v1));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf14, vf15); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blend(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<1>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<2>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<3>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf15)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    A1_W32B(sp, 16, a1_bits(f0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(sp, 16))));
    if ((int32_t)v0 >= 0) goto L_10b844c;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)t2, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h12, a1_sx64(t4)));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)t2, 0), a4v::castps_si128(vf5));
L_10b844c:;
    t0 = a1_bits(f12);
    vf7 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::subK<1, 0>(vf0, a4v::bcast<0>(vf7)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf8 = a4v::blendv_ps(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf7)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf6, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf9 = a4v::blendv_ps(vf9, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(t1, 0), a4v::castps_si128(vf9));
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t3, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(t3) < (int64_t)(int64_t)a3) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)t3, 4)))); if (c) { A3_BACK(); goto L_10b83f8; } }
L_10b847c:;
    { sp = sp + 0x20u; io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf9 = vf9; io_vf14 = vf14; io_vf15 = vf15; io_vacc = vacc; io_h2 = h2; io_h3 = h3; return; }
    __builtin_unreachable();
}

// GetBlendedMotionRoot (0x10b8488): typed by tools/typed_lift2.py (round A6; leaf; VU0 in vf0 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc) // z3: the body is z2::GetBlendedMotionRoot (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void GetBlendedMotionRoot(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t io_h8)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetBlendedMotionRoot(rt, a0, a1, a2, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h8);
    z2::GetBlendedMotionRoot(a0, a1, a2, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h8);
}

// CopyMultiQuaternionFromMotionRotElem (0x10b8cd0): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in vf0 vf15 vstat, out vf14 vf15 vq vstat) // z3: the body is z2::CopyMultiQuaternionFromMotionRotElem (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void CopyMultiQuaternionFromMotionRotElem(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, float &io_vq, uint16_t &io_vstat)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CopyMultiQuaternionFromMotionRotElem(rt, a0, a1, a2, io_vf0, io_vf14, io_vf15, io_vq, io_vstat);
    z2::CopyMultiQuaternionFromMotionRotElem(a0, a1, a2, io_vf0, io_vf14, io_vf15, io_vq, io_vstat);
}

// InitAnimationData (0x10b8f50): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void InitAnimationData(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// getBlendFirstMotion (0x10b8f58): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z3: the body is z2::getBlendFirstMotion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t getBlendFirstMotion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getBlendFirstMotion(rt, a0);
    return z2::getBlendFirstMotion(a0);
}

// update_node_by_quater_motion_ik_base (0x10b9328): typed by tools/typed_lift2.py (round A6; leaf; VU0 in vf13 vf14 vf15 vf16 vacc, out vf11 vf12 vf13 vf14 vf15 vf16 vacc) // z3: the body is z2::update_node_by_quater_motion_ik_base (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t update_node_by_quater_motion_ik_base(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::update_node_by_quater_motion_ik_base(rt, a0, a1, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
    return z2::update_node_by_quater_motion_ik_base(a0, a1, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
}

// is_doing_motion_ik_interest (0x10ba138): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::is_doing_motion_ik_interest (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_doing_motion_ik_interest(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_doing_motion_ik_interest(z2::S3658{a0});
}

// constructor_neck_turn (0x10ba550): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2 h5) // z3: the body is z2::constructor_neck_turn (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t constructor_neck_turn(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h2, uint64_t &io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::constructor_neck_turn(rt, a0, io_h2, io_h5);
    return z2::constructor_neck_turn(z2::S3670{a0}, io_h2, io_h5);
}

// begin_neck_turn (0x10ba578): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2 h4) // z3: the body is z2::begin_neck_turn (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t begin_neck_turn(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2, uint64_t &io_h4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::begin_neck_turn(rt, a0, io_h2, io_h4);
    return z2::begin_neck_turn(a0, io_h2, io_h4);
}

// request_end_neck_turn (0x10ba5b0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::request_end_neck_turn (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t request_end_neck_turn(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::request_end_neck_turn(z2::S3672{a0});
}

// is_doit_neck_turn_need (0x10ba5d0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::is_doit_neck_turn_need (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_doit_neck_turn_need(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_doit_neck_turn_need(z2::S3673{a0});
}

// manager_sub_010BA688 (0x10ba688): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::manager_sub_010BA688 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float manager_sub_010BA688(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14)
{
    return z2::manager_sub_010BA688(z2::S3665{a0}, f12, f13, f14);
}

// GetAnimationDefObjLeaveType (0x10bb050): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetAnimationDefObjLeaveType (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t GetAnimationDefObjLeaveType(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::GetAnimationDefObjLeaveType(a0);
}

// GetAnimationDefObjWorkSize (0x10bb238): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetAnimationDefObjWorkSize (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetAnimationDefObjWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GetAnimationDefObjWorkSize(a0);
}

// GetCharacterClass (0x10c0a70): typed by tools/typed_lift2.py (round A6; leaf; VU0 in h5, out h2) // z3: the body is z2::GetCharacterClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t GetCharacterClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetCharacterClass(rt, a0, io_h2, io_h5);
    return z2::GetCharacterClass(a0, io_h2, io_h5);
}

// GetCharacterClassInitParamNbNodes (0x10c0c58): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetCharacterClassInitParamNbNodes (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetCharacterClassInitParamNbNodes(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GetCharacterClassInitParamNbNodes(z2::S3756{a0});
}

// GetCharacterClassControlDirection (0x10c0f90): typed by tools/typed_lift2.py (round A6; leaf; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::GetCharacterClassControlDirection (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t GetCharacterClassControlDirection(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetCharacterClassControlDirection(rt, a0, a1, a2, io_vf0, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    return z2::GetCharacterClassControlDirection(a0, z2::S3769{a1}, a2, io_vf0, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
}

// SetCharacterObjColSphereOverrideFunc (0x10c2970): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a3; VU0 in h7, out h4) // z3: the body is z2::SetCharacterObjColSphereOverrideFunc (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t SetCharacterObjColSphereOverrideFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint64_t &io_h4, uint64_t io_h7, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetCharacterObjColSphereOverrideFunc(rt, a0, a1, a2, io_h4, io_h7, xo);
    return z2::SetCharacterObjColSphereOverrideFunc(a0, a1, a2, io_h4, io_h7, xo);
}

// SetCharacterObjScriptKeyEnableFlagOnDemoOrient (0x10c2bb8): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a0 xo[1]=a2; VU0 in h6, out h4) // z3: the body is z2::SetCharacterObjScriptKeyEnableFlagOnDemoOrient (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t SetCharacterObjScriptKeyEnableFlagOnDemoOrient(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t &io_h4, uint64_t io_h6, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetCharacterObjScriptKeyEnableFlagOnDemoOrient(rt, a0, a1, io_h4, io_h6, xo);
    return z2::SetCharacterObjScriptKeyEnableFlagOnDemoOrient(a0, a1, io_h4, io_h6, xo);
}

// getMotionDebugPrintMode (0x10c2e60): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMotionDebugPrintMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMotionDebugPrintMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMotionDebugPrintMode();
}

// getAddMotionEnableFlag (0x10c2e70): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getAddMotionEnableFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getAddMotionEnableFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getAddMotionEnableFlag();
}

// getIkControlEnableFlag (0x10c2e80): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getIkControlEnableFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getIkControlEnableFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getIkControlEnableFlag();
}

// getRootMoveDisableFlag (0x10c2e90): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getRootMoveDisableFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getRootMoveDisableFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getRootMoveDisableFlag();
}

// dispCollisionFinderFlag (0x10c2ea0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::dispCollisionFinderFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t dispCollisionFinderFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::dispCollisionFinderFlag();
}

// dispCollisionKeepAreaFlag (0x10c2eb0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::dispCollisionKeepAreaFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t dispCollisionKeepAreaFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::dispCollisionKeepAreaFlag();
}

// getCollisionDisableAtDirectPlayFlag (0x10c2ec0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getCollisionDisableAtDirectPlayFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getCollisionDisableAtDirectPlayFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getCollisionDisableAtDirectPlayFlag();
}

// ResetCharacterClassIKNodeInterpInfo (0x10c3298): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::ResetCharacterClassIKNodeInterpInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t ResetCharacterClassIKNodeInterpInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ResetCharacterClassIKNodeInterpInfo(rt, a0);
    return z2::ResetCharacterClassIKNodeInterpInfo(a0);
}

// EnableCharacterObjAdditionMotion (0x10c3448): typed by tools/typed_lift2.py (round A6; leaf; VU0 in h5, out h4) // z3: the body is z2::EnableCharacterObjAdditionMotion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t EnableCharacterObjAdditionMotion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h4, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::EnableCharacterObjAdditionMotion(rt, a0, io_h4, io_h5);
    return z2::EnableCharacterObjAdditionMotion(a0, io_h4, io_h5);
}

// DisableCharacterObjAdditionMotion (0x10c3478): typed by tools/typed_lift2.py (round A6; leaf; VU0 in h5, out h4) // z3: the body is z2::DisableCharacterObjAdditionMotion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t DisableCharacterObjAdditionMotion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h4, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::DisableCharacterObjAdditionMotion(rt, a0, io_h4, io_h5);
    return z2::DisableCharacterObjAdditionMotion(a0, io_h4, io_h5);
}

// DisableCharacterObjAddParentVelocity (0x10c34a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in h5, out h4) // z3: the body is z2::DisableCharacterObjAddParentVelocity (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t DisableCharacterObjAddParentVelocity(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h4, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::DisableCharacterObjAddParentVelocity(rt, a0, io_h4, io_h5);
    return z2::DisableCharacterObjAddParentVelocity(a0, io_h4, io_h5);
}

// EnableCharacterObjAddParentVelocity (0x10c34d8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in h5, out h4) // z3: the body is z2::EnableCharacterObjAddParentVelocity (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t EnableCharacterObjAddParentVelocity(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h4, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::EnableCharacterObjAddParentVelocity(rt, a0, io_h4, io_h5);
    return z2::EnableCharacterObjAddParentVelocity(a0, io_h4, io_h5);
}

// getMotionPrintTarget (0x10cc6e8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMotionPrintTarget (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMotionPrintTarget(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMotionPrintTarget();
}

// getLocalAccelDispFlag (0x10cc6f8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getLocalAccelDispFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getLocalAccelDispFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getLocalAccelDispFlag();
}

// getScriptSwitchDispSw (0x10cc708): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getScriptSwitchDispSw (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getScriptSwitchDispSw(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getScriptSwitchDispSw();
}

// resetOutsideScriptCtrlStatus (0x10cc718): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::resetOutsideScriptCtrlStatus (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void resetOutsideScriptCtrlStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::resetOutsideScriptCtrlStatus(z2::S3992{a0});
}

// GetPadControlFlag (0x10cc720): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetPadControlFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetPadControlFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetPadControlFlag();
}

// SearchSubAnimation (0x10d2a38): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::SearchSubAnimation (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SearchSubAnimation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SearchSubAnimation(rt, a0, a1);
    return z2::SearchSubAnimation(a0, a1);
}

// RequestCharacterClassMotionChange (0x10d2ab0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::RequestCharacterClassMotionChange (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t RequestCharacterClassMotionChange(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    return z2::RequestCharacterClassMotionChange(z2::S4030{a0}, a1, a2);
}

// RequestCharacterClassMotionDirectionByGPAirBalanceDir (0x10d2b80): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::RequestCharacterClassMotionDirectionByGPAirBalanceDir (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t RequestCharacterClassMotionDirectionByGPAirBalanceDir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::RequestCharacterClassMotionDirectionByGPAirBalanceDir(z2::S4032{a0});
}

// CancelCharacterClassMotionChange (0x10d2cd8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::CancelCharacterClassMotionChange (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void CancelCharacterClassMotionChange(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::CancelCharacterClassMotionChange(z2::S4034{a0});
}

// getMotionInterpMode (0x10d2fc8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMotionInterpMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMotionInterpMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMotionInterpMode();
}

// getJumpSpeedLimitEnableFlag (0x10d2fd8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getJumpSpeedLimitEnableFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getJumpSpeedLimitEnableFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getJumpSpeedLimitEnableFlag();
}

// charrootdyn_setEdgeUpperPlaneInfoFlag (0x10dde08): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::charrootdyn_setEdgeUpperPlaneInfoFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t charrootdyn_setEdgeUpperPlaneInfoFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::charrootdyn_setEdgeUpperPlaneInfoFlag(z2::S4169{a0});
}

// charrootdyn_resetEdgeUpperPlaneInfoFlag (0x10dde18): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::charrootdyn_resetEdgeUpperPlaneInfoFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void charrootdyn_resetEdgeUpperPlaneInfoFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::charrootdyn_resetEdgeUpperPlaneInfoFlag(z2::S4170{a0});
}

// charrootdyn_getForceLimitMode (0x10de340): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::charrootdyn_getForceLimitMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF charrootdyn_getForceLimitMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    const z2::RetVF r = z2::charrootdyn_getForceLimitMode(z2::S4189{a0}, z2::S4190{a1});
    return a1::RetVF{r.v0, r.f0};
}

// getEdgeHangDebugFlag (0x10df560): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getEdgeHangDebugFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getEdgeHangDebugFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getEdgeHangDebugFlag();
}

// getAirResistEnableFlag (0x10df570): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getAirResistEnableFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getAirResistEnableFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getAirResistEnableFlag();
}

// getDisableExtendWallFlag (0x10df580): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDisableExtendWallFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getDisableExtendWallFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDisableExtendWallFlag();
}

// manager_sub_010E0010 (0x10e0010): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::manager_sub_010E0010 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t manager_sub_010E0010(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1)
{
    return z2::manager_sub_010E0010(a0, z2::S4222{a1});
}

// getIkExpressionSwBool (0x10e1eb8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getIkExpressionSwBool (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getIkExpressionSwBool(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getIkExpressionSwBool();
}

// getRootFittingEnableFlag (0x10e1ec8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getRootFittingEnableFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getRootFittingEnableFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getRootFittingEnableFlag();
}

// getRootFittingMode (0x10e1ed8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getRootFittingMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getRootFittingMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getRootFittingMode();
}

// getIkExpressionSw (0x10e1ee8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getIkExpressionSw (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getIkExpressionSw(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getIkExpressionSw();
}

// GetFogColMan (0x10ed538): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetFogColMan (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetFogColMan(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetFogColMan();
}

// GetFogColClass (0x10ed548): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2) // z3: the body is z2::GetFogColClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t GetFogColClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetFogColClass(rt, a0, io_h2);
    return z2::GetFogColClass(a0, io_h2);
}

// ForceFogColFlagEnvelope (0x10ed568): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::ForceFogColFlagEnvelope (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t ForceFogColFlagEnvelope(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::ForceFogColFlagEnvelope(z2::S4332{a0});
}

// manager_sub_010ED5D8 (0x10ed5d8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void manager_sub_010ED5D8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// GetCenterPositionOfJudgeVolumeInfo (0x10eead0): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf4 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc h2) // z3: the body is z2::GetCenterPositionOfJudgeVolumeInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t GetCenterPositionOfJudgeVolumeInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetCenterPositionOfJudgeVolumeInfo(rt, a0, a1, sp, io_vf0, io_vf4, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2);
    return z2::GetCenterPositionOfJudgeVolumeInfo(a0, z2::S4387{a1}, sp, io_vf0, io_vf4, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2);
}

// GetLayoutClassCollisionBoundaryInfo (0x10f3030): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h3) // z3: the body is z2::GetLayoutClassCollisionBoundaryInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t GetLayoutClassCollisionBoundaryInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetLayoutClassCollisionBoundaryInfo(rt, a0, a1, io_h3);
    return z2::GetLayoutClassCollisionBoundaryInfo(a0, a1, io_h3);
}

// GetLayoutRootMatrix (0x10f3398): typed by tools/typed_lift2.py (round A6; leaf; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf4 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::GetLayoutRootMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t GetLayoutRootMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetLayoutRootMatrix(rt, a0, a1, io_vf0, io_vf4, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    return z2::GetLayoutRootMatrix(a0, z2::S4485{a1}, io_vf0, io_vf4, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
}

// getSeqNo (0x10f3450): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSeqNo (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSeqNo(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSeqNo();
}

// getSubObjDispSw (0x10f5b08): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSubObjDispSw (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSubObjDispSw(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSubObjDispSw();
}

// getMotionBlurSw (0x10f5b18): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMotionBlurSw (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMotionBlurSw(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMotionBlurSw();
}

// motionBlurTestType (0x10f5b28): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::motionBlurTestType (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t motionBlurTestType(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::motionBlurTestType();
}

// manager_sub_010F5BC0 (0x10f5bc0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void manager_sub_010F5BC0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// getColLightDebugSts (0x10f6570): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getColLightDebugSts (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getColLightDebugSts(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getColLightDebugSts();
}

// GetColLightDebugSts (0x10f6580): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetColLightDebugSts (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetColLightDebugSts(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetColLightDebugSts();
}

// deleteGameLightObj (0x10f74e0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void deleteGameLightObj(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// GameLightCalcOutSideParam (0x10f7830): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GameLightCalcOutSideParam (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float GameLightCalcOutSideParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GameLightCalcOutSideParam(z2::S4568{a0});
}

// InitGameLightClass (0x10f78b8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void InitGameLightClass(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// GameLightCalcImpact (0x10f78c0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GameLightCalcImpact (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float GameLightCalcImpact(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    return z2::GameLightCalcImpact(z2::S4572{a0}, f12);
}

// deleteGlobalLightObj (0x10f8b50): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void deleteGlobalLightObj(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// GlobalLightCalcOutSideParam (0x10f8be0): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in -, out vf5 vf6 vf7 h2) // z3: the body is z2::GlobalLightCalcOutSideParam (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GlobalLightCalcOutSideParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GlobalLightCalcOutSideParam(rt, a0, sp, io_vf5, io_vf6, io_vf7, io_h2);
    const z2::RetVF r = z2::GlobalLightCalcOutSideParam(a0, sp, io_vf5, io_vf6, io_vf7, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetNextWorkLightClass (0x10f9270): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetNextWorkLightClass (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t GetNextWorkLightClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::GetNextWorkLightClass(a0);
}

// GetDirColorFromWorkLight (0x10f9300): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out vf5 vf6 h2) // z3: the body is z2::GetDirColorFromWorkLight (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetDirColorFromWorkLight(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetDirColorFromWorkLight(rt, a0, a1, a2, io_vf5, io_vf6, io_h2);
    const z2::RetVF r = z2::GetDirColorFromWorkLight(a0, a1, a2, io_vf5, io_vf6, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetLightClass (0x10f93f0): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a0; VU0 in -, out h2)
inline uint64_t GetLightClass(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 19))));
    (v1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v0, 8)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 32))));
    (v1 = (uint64_t)(RC_U64X(v1) ^ RC_U64X(a0)));
    { if (RC_U64X(v1) != 0) do { const a4::q128 _v = (a4v::setzero_si128()); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0); if (xo) { xo[0] = a0; } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// InitAmbientLightObj (0x10f9530): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h4) // z3: the body is z2::InitAmbientLightObj (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t InitAmbientLightObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::InitAmbientLightObj(rt, a0, a1, io_h4);
    return z2::InitAmbientLightObj(a0, z2::S4614{a1}, io_h4);
}

// manager_sub_010FAC78 (0x10fac78): typed by tools/typed_lift2.py (round A6; guest frame leaf, extra outputs xo[0]=f0 xo[1]=a3 xo[2]=t0 xo[3]=t1; VU0 in vf0 vf8 vf9 vacc vstat h8, out vf5 vf6 vf7 vf8 vf9 vf14 vf15 vacc vq vstat h2 h3, jump tables 1)
inline uint64_t manager_sub_010FAC78(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t sp, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h8, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf9 = io_vf9;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h8 = io_h8;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw2 = false;
    bool a3xw3 = false;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a0, 0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967295))));
    (v1 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)45) ? 1 : 0));
    { const bool c = (int64_t)v1 == 0; sp = sp - 0xA0u; if (c) goto L_10fb004; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 18016))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10FACA8u: goto L_10faca8; case 0x10FAD38u: goto L_10fad38; case 0x10FAD80u: goto L_10fad80; case 0x10FADC8u: goto L_10fadc8; case 0x10FAE80u: goto L_10fae80; case 0x10FAEC8u: goto L_10faec8; case 0x10FAF10u: goto L_10faf10; case 0x10FAF58u: goto L_10faf58; case 0x10FB004u: goto L_10fb004; default: A5_BADJUMP(0x10FAC9Cu, a5_jt); } }
L_10faca8:;
    { const uint32_t _dynInsn = A1_R32(0x10FACA8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    a0 = a0 + 0x20u;
    { const uint32_t _dynInsn = A1_R32(0x10FACB0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    (a1 = (uint64_t)((uint64_t)a1_sx64(a0) + (uint64_t)0ULL));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32(sp, 0), a4::mk128(h3, v1));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::mul(vf14, vf15); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blend(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<1>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<2>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<3>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf15)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    A1_W32B(sp, 128, a1_bits(f0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(sp, 128))));
    if ((int32_t)v0 >= 0) goto L_10fad0c;
    at = 0xBF800000u;
    f0 = a1_flt(at); a3xw0 = true;
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
L_10fad0c:;
    t0 = a1_bits(f12); a3xw2 = true;
    vf7 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    { a4::vec4 res = a4v::subK<1, 0>(vf0, a4v::bcast<0>(vf7)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf8 = a4v::blendv_ps(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf7)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf6, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf9 = a4v::blendv_ps(vf9, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf9));
    goto L_10fafe0;
L_10fad38:;
    { const uint32_t _dynInsn = A1_R32(0x10FAD38u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    a0 = a0 + 0x20u;
    { const uint32_t _dynInsn = A1_R32(0x10FAD40u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 16))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (a2 = (uint64_t)((uint64_t)a1_sx64(a0) + (uint64_t)0ULL));
    A4_W128(ADD32(sp, 16), a4::mk128(h3, v1));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::mul(vf14, vf15); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blend(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<1>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<2>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<3>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf15)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    A1_W32B(sp, 132, a1_bits(f0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(sp, 132))));
    goto L_10faf9c;
L_10fad80:;
    { const uint32_t _dynInsn = A1_R32(0x10FAD80u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    a0 = a0 + 0x20u;
    { const uint32_t _dynInsn = A1_R32(0x10FAD88u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 32))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (a2 = (uint64_t)((uint64_t)a1_sx64(a0) + (uint64_t)0ULL));
    A4_W128(ADD32(sp, 32), a4::mk128(h3, v1));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::mul(vf14, vf15); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blend(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<1>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<2>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<3>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf15)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    A1_W32B(sp, 136, a1_bits(f0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(sp, 136))));
    goto L_10faf9c;
L_10fadc8:;
    { const uint32_t _dynInsn = A1_R32(0x10FADC8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } a3xw3 = true;
    a0 = a0 + 0x20u;
    { const uint32_t _dynInsn = A1_R32(0x10FADD0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(t1, _dynSimm)))); }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 48))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (a1 = (uint64_t)((uint64_t)a1_sx64(a0) + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)a1_sx64(a0) + (uint64_t)0ULL)); a3xw1 = true;
    A4_W128(ADD32(sp, 48), a4::mk128(h3, v1));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    { a4::vec4 res = a4v::mul(vf14, vf15); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blend(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<1>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<2>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<3>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf15)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    A1_W32B(sp, 140, a1_bits(f0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(sp, 140))));
    if ((int32_t)v0 >= 0) goto L_10fae34;
    at = 0xBF800000u;
    f0 = a1_flt(at); a3xw0 = true;
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a2, 0), a4v::castps_si128(vf5));
L_10fae34:;
    t0 = a1_bits(f12); a3xw2 = true;
    vf7 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a3, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    { a4::vec4 res = a4v::subK<1, 0>(vf0, a4v::bcast<0>(vf7)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf8 = a4v::blendv_ps(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf7)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf6, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf9 = a4v::blendv_ps(vf9, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf9));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::mul(vf14, vf14); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blend(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<1>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<2>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<3>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::bcast<0>(vf15)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf14, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf15));
    { const uint32_t _dynInsn = A1_R32(0x10FAE7Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(t1, _dynSimm)))); }
    goto L_10fae8c;
L_10fae80:;
    a0 = a0 + 0x20u;
    { const uint32_t _dynInsn = A1_R32(0x10FAE84u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (t1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } a3xw3 = true;
    { const uint32_t _dynInsn = A1_R32(0x10FAE88u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(t1, _dynSimm)))); }
L_10fae8c:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 64))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (a2 = (uint64_t)((uint64_t)a1_sx64(a0) + (uint64_t)0ULL));
    A4_W128(ADD32(sp, 64), a4::mk128(h3, v1));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::mul(vf14, vf15); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blend(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<1>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<2>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<3>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf15)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    A1_W32B(sp, 144, a1_bits(f0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(sp, 144))));
    goto L_10faf9c;
L_10faec8:;
    { const uint32_t _dynInsn = A1_R32(0x10FAEC8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    a0 = a0 + 0x20u;
    { const uint32_t _dynInsn = A1_R32(0x10FAED0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 80))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (a2 = (uint64_t)((uint64_t)a1_sx64(a0) + (uint64_t)0ULL));
    A4_W128(ADD32(sp, 80), a4::mk128(h3, v1));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::mul(vf14, vf15); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blend(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<1>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<2>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<3>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf15)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    A1_W32B(sp, 148, a1_bits(f0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(sp, 148))));
    goto L_10faf9c;
L_10faf10:;
    { const uint32_t _dynInsn = A1_R32(0x10FAF10u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    a0 = a0 + 0x20u;
    { const uint32_t _dynInsn = A1_R32(0x10FAF18u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 96))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (a2 = (uint64_t)((uint64_t)a1_sx64(a0) + (uint64_t)0ULL));
    A4_W128(ADD32(sp, 96), a4::mk128(h3, v1));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::mul(vf14, vf15); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blend(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<1>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<2>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<3>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf15)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    A1_W32B(sp, 152, a1_bits(f0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(sp, 152))));
    goto L_10faf9c;
L_10faf58:;
    { const uint32_t _dynInsn = A1_R32(0x10FAF58u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    a0 = a0 + 0x20u;
    { const uint32_t _dynInsn = A1_R32(0x10FAF60u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(sp, 112))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (a2 = (uint64_t)((uint64_t)a1_sx64(a0) + (uint64_t)0ULL));
    A4_W128(ADD32(sp, 112), a4::mk128(h3, v1));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::mul(vf14, vf15); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blend(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<1>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<2>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<3>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf15)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    A1_W32B(sp, 156, a1_bits(f0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(sp, 156))));
L_10faf9c:;
    if ((int32_t)v0 >= 0) goto L_10fafc0;
    at = 0xBF800000u;
    f0 = a1_flt(at); a3xw0 = true;
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf5));
L_10fafc0:;
    t0 = a1_bits(f12); a3xw2 = true;
    vf7 = a4v::castsi128_ps(a4::mk128(h8, a1_sx64(t0)));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a2, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a1, 0)));
    { a4::vec4 res = a4v::subK<1, 0>(vf0, a4v::bcast<0>(vf7)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf8 = a4v::blendv_ps(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf7)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf6, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf9 = a4v::blendv_ps(vf9, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf9));
L_10fafe0:;
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    { a4::vec4 res = a4v::mul(vf14, vf14); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blend(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<1>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<2>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf15, a4v::bcast<3>(vf15)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::bcast<0>(vf15)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf14, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf15 = a4v::blendv_ps(vf15, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(a0, 0), a4v::castps_si128(vf15));
L_10fb004:;
    { sp = sp + 0xA0u; if (xo) { if (a3xw0) xo[0] = a1_bits(f0); if (a3xw1) xo[1] = a3; if (a3xw2) xo[2] = a1_sx64(t0); if (a3xw3) xo[3] = a1_sx64(t1); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vf9 = vf9; io_vf14 = vf14; io_vf15 = vf15; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// IsLwsOrientRootNode (0x10fc190): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::IsLwsOrientRootNode (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t IsLwsOrientRootNode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::IsLwsOrientRootNode(rt, a0);
    return z2::IsLwsOrientRootNode(a0);
}

// initSkelObjResource (0x1100938): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z3: the body is z2::initSkelObjResource (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t initSkelObjResource(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initSkelObjResource(rt, a0);
    return z2::initSkelObjResource(a0);
}

// initDispObjResource (0x11009a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z3: the body is z2::initDispObjResource (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t initDispObjResource(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initDispObjResource(rt, a0);
    return z2::initDispObjResource(a0);
}

// initShadowObjResource (0x1100a18): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z3: the body is z2::initShadowObjResource (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t initShadowObjResource(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initShadowObjResource(rt, a0);
    return z2::initShadowObjResource(a0);
}

// initColObjResource (0x1100a88): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z3: the body is z2::initColObjResource (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t initColObjResource(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initColObjResource(rt, a0);
    return z2::initColObjResource(a0);
}

// initClothObjResource (0x1100b68): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z3: the body is z2::initClothObjResource (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t initClothObjResource(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initClothObjResource(rt, a0);
    return z2::initClothObjResource(a0);
}

// AddObjectManagerCollisionWorkSizeBoss (0x1101690): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::AddObjectManagerCollisionWorkSizeBoss (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t AddObjectManagerCollisionWorkSizeBoss(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::AddObjectManagerCollisionWorkSizeBoss(a0);
}

// AddObjectManagerCollisionWorkSizeStage (0x11016a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::AddObjectManagerCollisionWorkSizeStage (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t AddObjectManagerCollisionWorkSizeStage(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::AddObjectManagerCollisionWorkSizeStage(a0);
}

// AddObjectManagerGameObjectSize (0x11016d8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::AddObjectManagerGameObjectSize (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t AddObjectManagerGameObjectSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::AddObjectManagerGameObjectSize(a0);
}

// AddObjectManagerSeamlessWorkSize (0x11016f0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::AddObjectManagerSeamlessWorkSize (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t AddObjectManagerSeamlessWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::AddObjectManagerSeamlessWorkSize(a0);
}

// getObjInitMessageDebugSw (0x1101708): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getObjInitMessageDebugSw (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getObjInitMessageDebugSw(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getObjInitMessageDebugSw();
}

// GetModelObjGroup (0x1101728): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetModelObjGroup (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetModelObjGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetModelObjGroup();
}

// deleteAmbientLightObj (0x11023c8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void deleteAmbientLightObj(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// getMemoryInfoMode (0x11023d0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMemoryInfoMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMemoryInfoMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMemoryInfoMode();
}

// getMemoryInfoLightSw (0x11023e0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMemoryInfoLightSw (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMemoryInfoLightSw(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMemoryInfoLightSw();
}

// getStackViewFlag (0x1102c78): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getStackViewFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getStackViewFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getStackViewFlag();
}

// manager_sub_011030A8 (0x11030a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::manager_sub_011030A8 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t manager_sub_011030A8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::manager_sub_011030A8(a0);
}

// getLWSDebugMode (0x110a828): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getLWSDebugMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getLWSDebugMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getLWSDebugMode();
}

// SetScriptAnimationObjGeometryOverrideCallBackFunc (0x110a8a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h4) // z3: the body is z2::SetScriptAnimationObjGeometryOverrideCallBackFunc (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t SetScriptAnimationObjGeometryOverrideCallBackFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t &io_h4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetScriptAnimationObjGeometryOverrideCallBackFunc(rt, a0, a1, a2, io_h4);
    return z2::SetScriptAnimationObjGeometryOverrideCallBackFunc(a0, a1, a2, io_h4);
}

// GetScriptAnimationObjResourcePlayTime (0x110be10): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h4) // z3: the body is z2::GetScriptAnimationObjResourcePlayTime (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetScriptAnimationObjResourcePlayTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetScriptAnimationObjResourcePlayTime(rt, a0, io_h4);
    const z2::RetVF r = z2::GetScriptAnimationObjResourcePlayTime(a0, io_h4);
    return a1::RetVF{r.v0, r.f0};
}

// getLWSDebugMode2 (0x110c130): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getLWSDebugMode2 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getLWSDebugMode2(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getLWSDebugMode2();
}

// getExternalLWSFlag (0x110c140): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getExternalLWSFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getExternalLWSFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getExternalLWSFlag();
}

// GetMotionResourceTime (0x110c7e8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetMotionResourceTime (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF GetMotionResourceTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    const z2::RetVF r = z2::GetMotionResourceTime(z2::S4849{a0}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// SetScrLwsOriObjReleaseCallBackFunc (0x110d918): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h4) // z3: the body is z2::SetScrLwsOriObjReleaseCallBackFunc (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t SetScrLwsOriObjReleaseCallBackFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t &io_h4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetScrLwsOriObjReleaseCallBackFunc(rt, a0, a1, a2, io_h4);
    return z2::SetScrLwsOriObjReleaseCallBackFunc(a0, a1, a2, io_h4);
}

// SetScriptLwsOrientObjDefaultScriptFunc (0x110d9f0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::SetScriptLwsOrientObjDefaultScriptFunc (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t SetScriptLwsOrientObjDefaultScriptFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::SetScriptLwsOrientObjDefaultScriptFunc(a0);
}

// SpriteMenuGetSpriteMenuClassParam (0x1111e08): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h4) // z3: the body is z2::SpriteMenuGetSpriteMenuClassParam (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t SpriteMenuGetSpriteMenuClassParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuGetSpriteMenuClassParam(rt, a0, io_h4);
    return z2::SpriteMenuGetSpriteMenuClassParam(a0, io_h4);
}

// SpriteMenuGetPartsParamByHash (0x1112088): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::SpriteMenuGetPartsParamByHash (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SpriteMenuGetPartsParamByHash(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuGetPartsParamByHash(rt, a0, a1, a2);
    return z2::SpriteMenuGetPartsParamByHash(a0, a1, a2);
}

// SpriteMenuGetPartsDefByHash (0x1112260): typed by tools/typed_lift2.py (round A6; loop leaf, extra outputs xo[0]=a1 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2; VU0 in -, out -) // z3: the body is z2::SpriteMenuGetPartsDefByHash (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t SpriteMenuGetPartsDefByHash(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuGetPartsDefByHash(rt, a0, a1, a2, xo);
    return z2::SpriteMenuGetPartsDefByHash(a0, a1, a2, xo);
}

// SpriteMenuGetPartsDefValueByHash (0x1112458): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::SpriteMenuGetPartsDefValueByHash (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SpriteMenuGetPartsDefValueByHash(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuGetPartsDefValueByHash(rt, a0, a1, a2);
    return z2::SpriteMenuGetPartsDefValueByHash(a0, a1, a2);
}

// SpriteMenuSetPartsDefValueByHash (0x1112650): typed by tools/typed_lift2.py (round A6; loop leaf, extra outputs xo[0]=a1 xo[1]=t0 xo[2]=t1 xo[3]=t2 xo[4]=t3; VU0 in -, out -) // z3: the body is z2::SpriteMenuSetPartsDefValueByHash (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SpriteMenuSetPartsDefValueByHash(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t a3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuSetPartsDefValueByHash(rt, a0, a1, a2, a3, xo);
    return z2::SpriteMenuSetPartsDefValueByHash(a0, a1, a2, a3, xo);
}

// SpriteMenuGetMenuIdByPartsId (0x1112c10): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h4) // z3: the body is z2::SpriteMenuGetMenuIdByPartsId (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t SpriteMenuGetMenuIdByPartsId(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, uint64_t &io_h4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuGetMenuIdByPartsId(rt, a0, a1, a2, io_h4);
    return z2::SpriteMenuGetMenuIdByPartsId(a0, a1, a2, io_h4);
}

// SpriteMenuGetSelectMenuId (0x1112ea0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in h4, out h5) // z3: the body is z2::SpriteMenuGetSelectMenuId (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t SpriteMenuGetSelectMenuId(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t io_h4, uint64_t &io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuGetSelectMenuId(rt, a0, io_h4, io_h5);
    return z2::SpriteMenuGetSelectMenuId(a0, io_h4, io_h5);
}

// SpriteMenuSetSelectMenuMode (0x11130d8): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a1 xo[1]=a2; VU0 in h4, out h5) // z3: the body is z2::SpriteMenuSetSelectMenuMode (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t SpriteMenuSetSelectMenuMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t io_h4, uint64_t &io_h5, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuSetSelectMenuMode(rt, a0, a1, io_h4, io_h5, xo);
    return z2::SpriteMenuSetSelectMenuMode(a0, a1, io_h4, io_h5, xo);
}

// SpriteMenuSetSliderValueByHash (0x1113260): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::SpriteMenuSetSliderValueByHash (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SpriteMenuSetSliderValueByHash(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t a3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuSetSliderValueByHash(rt, a0, a1, a2, a3);
    return z2::SpriteMenuSetSliderValueByHash(a0, a1, a2, a3);
}

// SpriteMenuSetCheckBoxByPartsId (0x1113448): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h4) // z3: the body is z2::SpriteMenuSetCheckBoxByPartsId (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t SpriteMenuSetCheckBoxByPartsId(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, uint64_t a3, uint64_t &io_h4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuSetCheckBoxByPartsId(rt, a0, a1, a2, a3, io_h4);
    return z2::SpriteMenuSetCheckBoxByPartsId(a0, a1, a2, a3, io_h4);
}

// SpriteMenuSetCheckBoxByHash (0x11134b0): typed by tools/typed_lift2.py (round A6; loop leaf, extra outputs xo[0]=a1 xo[1]=t0 xo[2]=t1 xo[3]=t2 xo[4]=t3; VU0 in -, out h4) // z3: the body is z2::SpriteMenuSetCheckBoxByHash (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SpriteMenuSetCheckBoxByHash(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t &io_h4, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SpriteMenuSetCheckBoxByHash(rt, a0, a1, a2, a3, io_h4, xo);
    return z2::SpriteMenuSetCheckBoxByHash(a0, a1, a2, a3, io_h4, xo);
}

// spriteMenuCheckSelectPushPad (0x1113b00): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2; VU0 in -, out h3) // z3: the body is z2::spriteMenuCheckSelectPushPad (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t spriteMenuCheckSelectPushPad(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::spriteMenuCheckSelectPushPad(rt, io_h3, xo);
    return z2::spriteMenuCheckSelectPushPad(io_h3, xo);
}

// FlushSpriteObj (0x1114190): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h4) // z3: the body is z2::FlushSpriteObj (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t FlushSpriteObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::FlushSpriteObj(rt, a0, io_h4);
    return z2::FlushSpriteObj(a0, io_h4);
}

// GetSpriteObjWorkSize (0x1114258): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetSpriteObjWorkSize (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetSpriteObjWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GetSpriteObjWorkSize(z2::S5001{a0});
}

// ExecScriptSpriteObj (0x11143a0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void ExecScriptSpriteObj(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// getMicroCodeAddress (0x1114b38): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMicroCodeAddress (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMicroCodeAddress(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getMicroCodeAddress(a0);
}

// resetMicroCodeManager (0x1114c30): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::resetMicroCodeManager (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t resetMicroCodeManager(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::resetMicroCodeManager(rt);
    return z2::resetMicroCodeManager();
}

// ResetCollisionDebug (0x11240a0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::ResetCollisionDebug (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t ResetCollisionDebug(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::ResetCollisionDebug();
}

// CopyCollisionEdgePointer (0x11280c0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::CopyCollisionEdgePointer (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CopyCollisionEdgePointer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::CopyCollisionEdgePointer(z2::S5278{a0}, z2::S5279{a1});
}

// getVolumeCollisionDebugMode (0x1128cb0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getVolumeCollisionDebugMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getVolumeCollisionDebugMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getVolumeCollisionDebugMode();
}

// getCollisionDebugGraphMode (0x1128cc0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getCollisionDebugGraphMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getCollisionDebugGraphMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getCollisionDebugGraphMode();
}

// getCollisionVirtualWallDispFlag (0x1128cd0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getCollisionVirtualWallDispFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getCollisionVirtualWallDispFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getCollisionVirtualWallDispFlag();
}

// GetColMultiDepVtxInfoVertexNormal (0x1129068): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetColMultiDepVtxInfoVertexNormal (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetColMultiDepVtxInfoVertexNormal(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::GetColMultiDepVtxInfoVertexNormal(a0, a1);
}

// GetColMultiDepVtxInfoVertexNormalWork (0x11290b8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetColMultiDepVtxInfoVertexNormalWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetColMultiDepVtxInfoVertexNormalWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2)
{
    return z2::GetColMultiDepVtxInfoVertexNormalWork(a0, z2::S5318{a1}, a2);
}

// iasmCalcCollisionMultiDepSurfBoundarySub (0x1129108): typed by tools/typed_lift2.py (round A6; leaf; VU0 in vf0 vf7 h8, out vf4 vf5 vf6 vf7 vf8) // z3: the body is z2::iasmCalcCollisionMultiDepSurfBoundarySub (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void iasmCalcCollisionMultiDepSurfBoundarySub(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, uint64_t io_h8)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iasmCalcCollisionMultiDepSurfBoundarySub(rt, a0, a1, a2, a3, f12, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_h8);
    z2::iasmCalcCollisionMultiDepSurfBoundarySub(a0, a1, a2, a3, f12, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_h8);
}

// SetColDebug (0x1129248): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::SetColDebug (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t SetColDebug(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::SetColDebug(a0);
}

// manager_sub_01129400 (0x1129400): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::manager_sub_01129400 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t manager_sub_01129400(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    return z2::manager_sub_01129400(a0, a1);
}

// MakeGeometryPointerGlobalInfo (0x1129628): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::MakeGeometryPointerGlobalInfo (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void MakeGeometryPointerGlobalInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::MakeGeometryPointerGlobalInfo(z2::S5332{a0});
}

// MakeCollisionPointGlobalInfo (0x1129898): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2) // z3: the body is z2::MakeCollisionPointGlobalInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t MakeCollisionPointGlobalInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::MakeCollisionPointGlobalInfo(rt, a0, a1, io_h2);
    return z2::MakeCollisionPointGlobalInfo(z2::S5336{a0}, a1, io_h2);
}

// objfilter (0x1129af0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::objfilter (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t objfilter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    return z2::objfilter(a0, a1);
}

// DebugSetCollisionWideAreaSearchGroup (0x112a4e0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::DebugSetCollisionWideAreaSearchGroup (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t DebugSetCollisionWideAreaSearchGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::DebugSetCollisionWideAreaSearchGroup(a0);
}

// InitCollisionWideAreaSearchInfo (0x112a4f0): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::InitCollisionWideAreaSearchInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t InitCollisionWideAreaSearchInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::InitCollisionWideAreaSearchInfo(rt, a0);
    return z2::InitCollisionWideAreaSearchInfo(a0);
}

// CancelRequestCollisionWideAreaSearch (0x112a628): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void CancelRequestCollisionWideAreaSearch(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// manager_sub_01131D70 (0x1131d70): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::manager_sub_01131D70 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t manager_sub_01131D70(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    return z2::manager_sub_01131D70(a0, a1);
}

// SetGeometryPointerGlobalStatePosPointer (0x1132998): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2 h3) // z3: the body is z2::SetGeometryPointerGlobalStatePosPointer (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SetGeometryPointerGlobalStatePosPointer(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetGeometryPointerGlobalStatePosPointer(rt, a0, a1, a2, a3, t0, io_h2, io_h3);
    return z2::SetGeometryPointerGlobalStatePosPointer(z2::S5409{a0}, a1, a2, a3, t0, io_h2, io_h3);
}

// GetPlaneGlobalYFittingPoint (0x11340f8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2) // z3: the body is z2::GetPlaneGlobalYFittingPoint (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetPlaneGlobalYFittingPoint(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetPlaneGlobalYFittingPoint(rt, a0, a1, a2, io_h2);
    const z2::RetVF r = z2::GetPlaneGlobalYFittingPoint(z2::S5449{a0}, z2::S5450{a1}, z2::S5451{a2}, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetYDifferenceOfPlaneXZProjection (0x1134348): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetYDifferenceOfPlaneXZProjection (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float GetYDifferenceOfPlaneXZProjection(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::GetYDifferenceOfPlaneXZProjection(z2::S5460{a0}, z2::S5461{a1});
}

// IsOppositePlaneLine (0x11349e8): typed by tools/typed_lift2.py (round A6; frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2, frame 16 bytes, 2 slot accesses) // z3: the body is z2::IsOppositePlaneLine (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF IsOppositePlaneLine(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::IsOppositePlaneLine(rt, a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::IsOppositePlaneLine(a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetPlaneFrom3Position (0x1134a40): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::GetPlaneFrom3Position (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetPlaneFrom3Position(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetPlaneFrom3Position(rt, a0, a1, a2, a3, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::GetPlaneFrom3Position(z2::S5488{a0}, a1, a2, a3, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetCrossPositionOf3Plane (0x1134ab8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetCrossPositionOf3Plane (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float GetCrossPositionOf3Plane(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    return z2::GetCrossPositionOf3Plane(z2::S5491{a0}, z2::S5492{a1}, z2::S5493{a2}, z2::S5494{a3});
}

// CopyMultiQuatPos (0x11351b0): typed by tools/typed_lift2.py (round A6; loop frame leaf; VU0 in -, out h2 h3, frame 64 bytes, 12 slot accesses) // z3: the body is z2::CopyMultiQuatPos (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void CopyMultiQuatPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CopyMultiQuatPos(rt, a0, a1, a2, io_h2, io_h3);
    z2::CopyMultiQuatPos(a0, a1, a2, io_h2, io_h3);
}

// CopyQuatPos (0x1135b20): typed by tools/typed_lift2.py (round A6; frame leaf; VU0 in -, out -, frame 64 bytes, 4 slot accesses) // z3: the body is z2::CopyQuatPos (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t CopyQuatPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CopyQuatPos(rt, a0);
    return z2::CopyQuatPos(z2::S5515{a0});
}

// CheckEllipticalSphereVolumeWithInverseMatrix (0x1136380): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf10 vacc, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc h2) // z3: the body is z2::CheckEllipticalSphereVolumeWithInverseMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF CheckEllipticalSphereVolumeWithInverseMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CheckEllipticalSphereVolumeWithInverseMatrix(rt, a0, a1, a2, sp, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2);
    const z2::RetVF r = z2::CheckEllipticalSphereVolumeWithInverseMatrix(a0, a1, z2::S5532{a2}, sp, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// CheckCylinderVolumeWithInverseMatrix (0x1136be0): typed by tools/typed_lift2.py (round A6; frame leaf; VU0 in vf10 vacc, out vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc h2, frame 16 bytes, 3 slot accesses) // z3: the body is z2::CheckCylinderVolumeWithInverseMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF CheckCylinderVolumeWithInverseMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CheckCylinderVolumeWithInverseMatrix(rt, a0, a1, a2, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2);
    const z2::RetVF r = z2::CheckCylinderVolumeWithInverseMatrix(a0, a1, z2::S5544{a2}, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_0113B408 (0x113b408): typed by tools/typed_lift2.py (round A6; loop guest frame leaf, extra outputs xo[0]=f0 xo[1]=t0 xo[2]=t1 xo[3]=t2 xo[4]=t3; VU0 in vf0 vf7 vf8 vacc vstat h2 h3 h8, out vf5 vf6 vf7 vf8 vacc vq vstat h2 h3)
inline uint64_t manager_sub_0113B408(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, uint32_t a3, uint64_t t0, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h8, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint64_t t3 = 0;
    uint64_t t4 = 0;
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
    uint64_t h3 = io_h3;
    uint64_t h8 = io_h8;
    bool a3xw0 = false;
    bool a3xw1 = false;
    bool a3xw3 = false;
    (t1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    sp = sp - 0x10u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t1, 272))));
    (t3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { const bool c = (int64_t)v0 != 0; (t4 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL)); if (c) goto L_113b604; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t3, 100)))); a3xw1 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 22704))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (a0 = (uint64_t)(A1_R64B((uint32_t)v0, 8)));
    (t2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); a3xw3 = true;
    (v1 = (uint64_t)(A1_R64B((uint32_t)v0, 0)));
    A1_W64B(sp, 8, a0);
    { const bool c = (int64_t)t0 == (int64_t)a1; A1_W64B(sp, 0, v1); if (c) goto L_113b4c0; }
    { const bool c = (int64_t)t0 == 0; { const uint32_t _dynInsn = A1_R32(0x113B44Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_113b4d0; }
    (v0 = (uint64_t)(((uint64_t)RC_U64X(t0) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; { const uint32_t _dynInsn = A1_R32(0x113B458u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_113b4d0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a3, 16))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(a3, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a3, 32))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    at = 0x3EAA0000u;
    at = at | 0xAAAAu;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h2, v0));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a3, 48))));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::add(vf5, vf6); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blend(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    (t2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); a3xw3 = true;
    goto L_113b4dc;
L_113b4c0:;
    do { const a4::q128 _v = (A4_R128(ADD32(a3, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (t2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); a3xw3 = true;
    A4_W128(ADD32(sp, 0), a4::mk128(h2, v0));
    goto L_113b4dc;
L_113b4d0:;
    { const uint32_t _dynInsn = A1_R32(0x113B4D0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)t1, 112), a4::mk128(h3, v1));
L_113b4dc:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    if ((int64_t)t2 != (int64_t)v0) { do { const a4::q128 _v = (A4_R128(ADD32(a3, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0); goto L_113b57c; }
    { uint32_t bits = A1_R32B((uint32_t)t3, 108); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, v1));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf5));
    { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
    (v0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
L_113b510:;
    { uint32_t bits = A1_R32B((uint32_t)v0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    fcr31 = (a1f::lt(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_113b528;
    A1_W32B((uint32_t)v0, 0, 0u);
    goto L_113b53c;
L_113b528:;
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)v0, 0, bits); } goto L_113b53c; }
L_113b53c:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4294967295))));
    { const bool c = (int32_t)v1 >= 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4)))); if (c) { A3_BACK(); goto L_113b510; } }
    { const uint32_t _dynInsn = A1_R32(0x113B548u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, 112))));
    { const uint32_t _dynInsn = A1_R32(0x113B550u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    { uint32_t bits = A1_R32B((uint32_t)t3, 104); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    { uint32_t bits; std::memcpy(&bits, &f0, sizeof(bits)); (t0 = (uint64_t)((int64_t)(int32_t)(bits))); } a3xw1 = true;
    vf7 = a4v::castsi128_ps(a4::mk128(h8, t0));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32(sp, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::subK<1, 0>(vf0, a4v::bcast<0>(vf7)); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf8 = a4v::blendv_ps(vf8, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf7)); vacc = a4v::dest<1, 1, 1, 0>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<0, 1>(vf6, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v1, 0), a4v::castps_si128(vf5));
    do { const a4::q128 _v = (A4_R128(ADD32(a3, 48))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
L_113b57c:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    A4_W128(ADD32((uint32_t)t1, 128), a4::mk128(h2, v0));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)t3, 176))));
    { const bool c = (int64_t)v1 == (int64_t)a0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2)))); if (c) goto L_113b59c; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a2, 356))));
    { const bool c = (int64_t)v1 != (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_113b600; }
L_113b59c:;
    { uint32_t bits = A1_R32B((uint32_t)t4, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t1, 144))));
    at = 0xBF800000u;
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)t1, 144, bits); }
    { uint32_t bits; std::memcpy(&bits, &f2, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = A1_R32B((uint32_t)t4, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)t1, 148, bits); }
    { uint32_t bits = A1_R32B((uint32_t)t4, 32); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    A1_W32B((uint32_t)t1, 156, 0u);
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)t1, 152, bits); }
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    vf6 = a4v::castsi128_ps(a4::mk128(h3, v1));
    { a4::vec4 res = a4v::mul(vf5, a4v::bcast<0>(vf6)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v0, 0)));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32((uint32_t)v0, 0), a4v::castps_si128(vf5));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_113b600:;
    A1_W32B((uint32_t)t1, 272, (uint32_t)v0);
L_113b604:;
    { sp = sp + 0x10u; if (xo) { if (a3xw0) xo[0] = a1_bits(f0); if (a3xw1) xo[1] = t0; xo[2] = t1; if (a3xw3) xo[3] = t2; xo[4] = t3; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vf8 = vf8; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// get_particle_name_from_effect_id (0x113fa28): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint64_t get_particle_name_from_effect_id(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    uint64_t v0 = 0;
    { const bool c = (int64_t)a0 == 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_113fa34; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 36))));
L_113fa34:;
    { return v0; }
    __builtin_unreachable();
}

// get_particle_effect_from_lod (0x113faa0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t get_particle_effect_from_lod(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v0 = a1 << 3;
    v1 = A1_R32B(a0, 212);
    v0 = v0 - a1;
    v0 = v0 << 4;
    v0 = v0 - a1;
    v0 = v0 << 2;
    { v0 = v1 + v0; return v0; }
    __builtin_unreachable();
}

// quit_particle_texture_user_by_id (0x113fad8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t quit_particle_texture_user_by_id(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t a1 = 0;
    (v0 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)a0, 1))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)a0))));
    (a0 = (uint64_t)(((uint64_t)a0 < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0));
    v0 = v0 << 2;
    a1 = 0x1190000u;
    a1 = a1 - 0x2FB8u;
    a1 = a1 + v0;
    { const bool c = (int64_t)a0 == 0; (v1 = (uint64_t)((uint64_t)a1_sx64(v0) + (uint64_t)0ULL)); if (c) goto L_113fb10; }
    v0 = 0x1190000u;
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)v1))));
    v0 = A1_R32(v0 - 0x2FB0u);
    { const bool c = v0 != 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_113fb14; }
L_113fb10:;
    (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_113fb14:;
    v0 = 1u;
    if ((int64_t)v1 != (int64_t)(int32_t)v0) goto L_113fb44;
    v0 = A1_R32B(a1, 4);
    v0 = v0 - 1u;
    { const bool c = (int32_t)v0 > 0; A1_W32B(a1, 4, v0); if (c) goto L_113fb44; }
    v0 = 0x1190000u;
    A1_W32B(a1, 8, 0u);
    v0 = v0 - 0x3030u;
    A1_W32B(a1, 4, 0u);
    A1_W32(a1, v0);
L_113fb44:;
    { return v0; }
    __builtin_unreachable();
}

// getPtclDisp (0x113fb88): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t getPtclDisp(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    uint32_t v0 = 0;
    v0 = 0x1190000u;
    { v0 = v0 - 0x3010u; return v0; }
    __builtin_unreachable();
}

// get_particle_printf_disp_level (0x113fb98): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t get_particle_printf_disp_level(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    uint32_t v0 = 0;
    v0 = 0x1190000u;
    { v0 = v0 - 0x3028u; return v0; }
    __builtin_unreachable();
}

// get_particle_camera_data (0x113fba8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t get_particle_camera_data(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    uint32_t v0 = 0;
    v0 = 0x1210000u;
    { v0 = v0 + 0x6E40u; return v0; }
    __builtin_unreachable();
}

// is_proper_particle_texture_id (0x113fbb8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t is_proper_particle_texture_id(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    (v0 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)a0, 1))));
    (v1 = (uint64_t)(((uint64_t)a0 < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0));
    { const bool c = (int64_t)v1 == 0; (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)a0)))); if (c) goto L_113fbe0; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v0, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)a0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, -12208))));
    { const bool c = (int64_t)v1 != 0; v0 = 1u; if (c) goto L_113fbe4; }
L_113fbe0:;
    v0 = 0u;
L_113fbe4:;
    { return v0; }
    __builtin_unreachable();
}

// particleGWorkPut (0x113ff90): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -)
inline uint64_t particleGWorkPut(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a2 = 0;
    if ((int64_t)a1 == 0) goto L_1140048;
    v1 = A1_R32B(a0, 4);
    { const bool c = v1 == 0; (v0 = (uint64_t)((uint64_t)a1_sx64(v1) + (uint64_t)0ULL)); if (c) goto L_1140004; }
    (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_113ffa8:;
    if ((int64_t)v0 != (int64_t)a1) { (a2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); goto L_113fff8; }
    if ((int64_t)a2 == 0) goto L_113ffc4;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 168))));
    A1_W32B((uint32_t)a2, 168, (uint32_t)v0);
    v1 = A1_R32B(a0, 4);
L_113ffc4:;
    if ((int64_t)(int32_t)v1 != (int64_t)a1) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a0, 8)))); goto L_113ffd8; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 168))));
    A1_W32B(a0, 4, (uint32_t)v0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a0, 8))));
L_113ffd8:;
    if ((int64_t)v0 == (int64_t)a1) { A1_W32B(a0, 8, (uint32_t)a2); goto L_113ffe0; }
L_113ffe0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a0, 0))));
    v1 = 1u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967295))));
    A1_W32B(a0, 0, (uint32_t)v0);
    goto L_1140008;
L_113fff8:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 168))));
    if ((int64_t)v0 != 0) { A3_BACK(); goto L_113ffa8; }
L_1140004:;
    v1 = 0u;
L_1140008:;
    if (v1 == 0) goto L_1140048;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)289 << 16))));
    { const bool c = (int64_t)a1 == 0; (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, 28144)))); if (c) goto L_1140040; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 8))));
    if ((int64_t)v0 == 0) { A1_W32B(v1, 4, (uint32_t)a1); goto L_114002c; }
    A1_W32B((uint32_t)v0, 168, (uint32_t)a1);
L_114002c:;
    A1_W32B((uint32_t)a1, 168, 0u);
    A1_W32B(v1, 8, (uint32_t)a1);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 1))));
    A1_W32B(v1, 0, (uint32_t)v0);
L_1140040:;
    { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); return v0; }
L_1140048:;
    { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); return v0; }
    __builtin_unreachable();
}

// add_particle_texture_user (0x1140228): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t add_particle_texture_user(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = A1_R32B(a0, 4);
    v0 = v0 + 1u;
    { A1_W32B(a0, 4, v0); return v0; }
    __builtin_unreachable();
}

// set_act_particle_lod_select_flag (0x11403f8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t set_act_particle_lod_select_flag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 0x1190000u;
    { A1_W32(v0 - 0x2FC0u, a0); return v0; }
    __builtin_unreachable();
}

// set_disp_particle_collisin_debug_flag (0x1140408): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t set_disp_particle_collisin_debug_flag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 0x1190000u;
    { A1_W32(v0 - 0x2FBCu, a0); return v0; }
    __builtin_unreachable();
}

// init_texture_animation_parameter (0x11404c0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline a1::RetVF init_texture_animation_parameter(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint32_t fcr31 = 0;
    a1 = A1_R32B(a0, 124);
    a2 = A1_R32B(a0, 128);
    { int64_t result = (int64_t)(int32_t)a1 * (int64_t)(int32_t)a2; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v1 = (uint32_t)((int32_t)((int32_t)result))); }
    (v0 = (uint64_t)(((int64_t)(int64_t)a1_sx64(v1) < (int64_t)(int32_t)2) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; A1_W32B(a0, 288, v1); if (c) goto L_11404f8; }
    at = 0x3F800000u;
    f0 = a1_flt(at);
    A1_W32B(a0, 304, a1_bits(f0));
    A1_W32B(a0, 292, a1_bits(f0));
    A1_W32B(a0, 296, a1_bits(f0));
    { A1_W32B(a0, 300, a1_bits(f0)); return a1::RetVF{(uint64_t)v0, f0}; }
L_11404f8:;
    f4 = a1_flt(a1);
    { int32_t tmp; std::memcpy(&tmp, &f4, sizeof(tmp)); f4 = ((float)(int32_t)(tmp)); }
    at = 0x3F800000u;
    f0 = a1_flt(at);
    { uint32_t bits = a2; std::memcpy(&f2, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f2, sizeof(tmp)); f2 = ((float)(int32_t)(tmp)); }
    f1 = a1_flt(v1);
    { int32_t tmp; std::memcpy(&tmp, &f1, sizeof(tmp)); f1 = ((float)(int32_t)(tmp)); }
    f3 = a1f::div(fcr31, f0, f4);
    A1_W32B(a0, 296, a1_bits(f4));
    A1_W32B(a0, 292, a1_bits(f1));
    f0 = a1f::div(fcr31, f0, f2);
    A1_W32B(a0, 300, a1_bits(f3));
    { A1_W32B(a0, 304, a1_bits(f0)); return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// get_particle_geodispobj_group (0x1140548): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t get_particle_geodispobj_group(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    uint32_t v0 = 0;
    v0 = 0x1210000u;
    { v0 = v0 + 0x6E00u; return v0; }
    __builtin_unreachable();
}

// get_set_limit_gl_draw_particle_flag (0x1140558): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t get_set_limit_gl_draw_particle_flag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    uint32_t v0 = 0;
    v0 = 0x1190000u;
    { v0 = v0 - 0x3008u; return v0; }
    __builtin_unreachable();
}

// create_particle_texture (0x1140568): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t create_particle_texture(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    a0 = a0 + 4u;
    v0 = 0x30000u;
    v1 = A1_R32(a0);
    v0 = v0 | 0xFFFFu;
    v1 = v1 & v0;
    { const bool c = v1 == 0; a0 = a0 - v1; if (c) goto L_1140590; }
    a0 = A1_R32(a0);
    goto L_1140594;
L_1140590:;
    a0 = 0u;
L_1140594:;
    if (a0 == 0) { a0 = 0u; goto L_11405b0; }
    { const uint32_t _dynInsn = A1_R32(0x114059Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x11405A0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32(v0, _dynSimm))))); }
    if (a0 == v1) { a0 = 0u; goto L_11405b0; }
    a0 = A1_R32B(a0, 16);
L_11405b0:;
    { v0 = A1_R32B(a0, 12); return v0; }
    __builtin_unreachable();
}

// manager_sub_011410D0 (0x11410d0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline float manager_sub_011410D0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint32_t fcr31 = 0;
    f0 = a1_flt(A1_R32B(a1, 40));
    f2 = a1_flt(A1_R32B(a0, 304));
    fcr31 = (a1f::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { f1 = a1_flt(A1_R32B(a1, 44)); goto L_11410f8; }
    f0 = a1f::div(fcr31, f2, f0);
    A1_W32B(a0, 316, a1_bits(f0));
    goto L_114113c;
L_11410f8:;
    fcr31 = (a1f::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { f0 = a1_flt(A1_R32B(a1, 48)); goto L_1141118; }
    at = 0x3F800000u;
    f0 = a1_flt(at);
    A1_W32B(a0, 316, a1_bits(f0));
    goto L_114113c;
L_1141118:;
    fcr31 = (a1f::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { A1_W32B(a0, 316, 0u); goto L_114113c; }
    f1 = a1f::sub(f0, f1);
    f0 = a1f::sub(f0, f2);
    f0 = a1f::div(fcr31, f0, f1);
    A1_W32B(a0, 316, a1_bits(f0));
L_114113c:;
    f0 = a1_flt(A1_R32B(a0, 312));
    f1 = a1_flt(A1_R32B(a0, 316));
    f0 = a1f::mul(f0, f1);
    { A1_W32B(a0, 320, a1_bits(f0)); return f0; }
    __builtin_unreachable();
}

// manager_sub_01145C70 (0x1145c70): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a2; VU0 in -, out -)
inline uint32_t manager_sub_01145C70(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a1, uint64_t a3, uint64_t *xo = nullptr)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint64_t a2 = 0;
    (a2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (v1 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)a3, 3))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 208))));
    (v1 = (uint32_t)((int32_t)((int32_t)SUB32(v1, (uint32_t)a3))));
    v1 = v1 << 4;
    (v0 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)a1, 3))));
    (a0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)a1, 4294967295))));
    (v0 = (uint32_t)((int32_t)((int32_t)SUB32(v0, (uint32_t)a1))));
    (v1 = (uint32_t)((int32_t)((int32_t)SUB32(v1, (uint32_t)a3))));
    v0 = v0 << 4;
    (a0 = (uint32_t)(((int64_t)(int64_t)a1_sx64(a0) < (int64_t)(int64_t)a3) ? 1 : 0));
    (v0 = (uint32_t)((int32_t)((int32_t)SUB32(v0, (uint32_t)a1))));
    v1 = v1 << 2;
    { const bool c = a0 == 0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v0, 2)))); if (c) goto L_1145cc0; }
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a2, 212))));
    (v0 = (uint32_t)((int32_t)((int32_t)ADD32(v0, (uint32_t)a1))));
    { v0 = v0 - 0x1BCu; if (xo) { xo[0] = a2; } return v0; }
L_1145cc0:;
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a2, 212))));
    { v0 = v0 + v1; if (xo) { xo[0] = a2; } return v0; }
    __builtin_unreachable();
}

// manager_sub_01145CD0 (0x1145cd0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline float manager_sub_01145CD0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint32_t fcr31 = 0;
    f1 = a1_flt(0u);
    fcr31 = (a1f::lt(f12, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1145cf8;
    at = 0x3F800000u;
    f0 = a1_flt(at);
    f0 = a1f::add(f12, f0);
    A1_W32(a0, a1_bits(f0));
    { A1_W32(a1, a1_bits(f1)); return f0; }
L_1145cf8:;
    at = 0x3F800000u;
    f0 = a1_flt(at);
    fcr31 = (a1f::lt(f12, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { A1_W32(a0, a1_bits(f1)); goto L_1145d20; }
    f0 = a1f::sub(f0, f12);
    A1_W32(a0, a1_bits(f0));
    { A1_W32(a1, a1_bits(f12)); return f0; }
L_1145d20:;
    { A1_W32(a1, a1_bits(f12)); return f0; }
    __builtin_unreachable();
}

// dynamic_cast_to_wind_emitter_sphere (0x11461c0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint64_t dynamic_cast_to_wind_emitter_sphere(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    { const bool c = (int64_t)a0 == 0; (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); if (c) goto L_11461d4; }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    if (v1 == 0) goto L_11461d8;
L_11461d4:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_11461d8:;
    { return v0; }
    __builtin_unreachable();
}

// dynamic_cast_to_wind_emitter_box (0x11461e0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint64_t dynamic_cast_to_wind_emitter_box(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    { const bool c = (int64_t)a0 == 0; (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); if (c) goto L_11461f8; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    v1 = 1u;
    if ((int64_t)a0 == (int64_t)(int32_t)v1) goto L_11461fc;
L_11461f8:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_11461fc:;
    { return v0; }
    __builtin_unreachable();
}

// dynamic_cast_to_wind_emitter_judge_volume (0x1146208): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint64_t dynamic_cast_to_wind_emitter_judge_volume(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    { const bool c = (int64_t)a0 == 0; (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); if (c) goto L_1146220; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    v1 = 2u;
    if ((int64_t)a0 == (int64_t)(int32_t)v1) goto L_1146224;
L_1146220:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1146224:;
    { return v0; }
    __builtin_unreachable();
}

// constructor_wind_effect_data (0x1146c08): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t constructor_wind_effect_data(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    v0 = 0x1190000u;
    A1_W32(a0, 0u);
    v0 = v0 - 0x2AB8u;
    A1_W32B(a0, 4, 0u);
    A1_W32B(a0, 20, v0);
    A1_W32B(a0, 8, 0u);
    A1_W32B(a0, 12, 0u);
    { A1_W32B(a0, 16, 0u); return v0; }
    __builtin_unreachable();
}

// is_ambient_directional_wind_emitter (0x1146c30): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t is_ambient_directional_wind_emitter(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    v1 = A1_R32B(a0, 4);
    v0 = A1_R32B(v1, 4);
    { v0 = v0 < 1u ? 1u : 0u; return v0; }
    __builtin_unreachable();
}

// get_wind_emitter_direct (0x1146c40): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t get_wind_emitter_direct(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    a0 = a0 << 2;
    v0 = 0x1210000u;
    v0 = v0 + a0;
    v0 = A1_R32B(v0, 28400);
    { return v0; }
    __builtin_unreachable();
}

// get_wind_effect_data_direct (0x1146c58): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t get_wind_effect_data_direct(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    a0 = a0 << 2;
    v0 = 0x1210000u;
    v0 = v0 + a0;
    v0 = A1_R32B(v0, 28720);
    { return v0; }
    __builtin_unreachable();
}

// DeleteModifiedManager (0x1147a20): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void DeleteModifiedManager(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// mcSetGameClearFlag (0x114a310): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::mcSetGameClearFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t mcSetGameClearFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::mcSetGameClearFlag();
}

// mcSetCompleteTimeAttack (0x114a340): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=v0; VU0 in -, out -) // z3: the body is z2::mcSetCompleteTimeAttack (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void mcSetCompleteTimeAttack(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::mcSetCompleteTimeAttack(rt, a0, a1, xo);
    z2::mcSetCompleteTimeAttack(a0, a1, xo);
}

// mcReqSync (0x114a5d8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::mcReqSync (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t mcReqSync(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::mcReqSync(z2::S5837{a0});
}

// mouseClearStatus (0x114ad50): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::mouseClearStatus (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float mouseClearStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::mouseClearStatus(z2::S5855{a0});
}

// usbdevKeybdGetStatus (0x114b6f0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::usbdevKeybdGetStatus (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t usbdevKeybdGetStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2)
{
    return z2::usbdevKeybdGetStatus(a0, a1, a2);
}

// cursorLockParamMenu (0x114f298): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=v0; VU0 in -, out -) // z3: the body is z2::cursorLockParamMenu (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void cursorLockParamMenu(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::cursorLockParamMenu(rt, a0, a1, xo);
    z2::cursorLockParamMenu(a0, a1, xo);
}

// manager_sub_0114F990 (0x114f990): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void manager_sub_0114F990(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// manager_sub_0114FB10 (0x114fb10): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::manager_sub_0114FB10 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t manager_sub_0114FB10(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1)
{
    return z2::manager_sub_0114FB10(z2::S5916{a1});
}

// manager_sub_01150C78 (0x1150c78): typed by tools/typed_lift2.py (round A6; loop leaf, extra outputs xo[0]=f0 xo[1]=a1 xo[2]=a2; VU0 in -, out -) // z3: the body is z2::manager_sub_01150C78 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t manager_sub_01150C78(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01150C78(rt, xo);
    return z2::manager_sub_01150C78(xo);
}

// manager_sub_01152D80 (0x1152d80): typed by tools/typed_lift2.py (round A6; guest frame leaf, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f14 xo[3]=f15 xo[4]=f16 xo[5]=f17 xo[6]=f18 xo[7]=f19 xo[8]=f20 xo[9]=f21 xo[10]=f22 xo[11]=f23 xo[12]=f24 xo[13]=f25 xo[14]=f26 xo[15]=f27 xo[16]=f28 xo[17]=f29 xo[18]=a0; VU0 in -, out -) // z3: the body is z2::manager_sub_01152D80 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF manager_sub_01152D80(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01152D80(rt, a0, sp, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, xo);
    const z2::RetVF r = z2::manager_sub_01152D80(a0, sp, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, xo);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_01154080 (0x1154080): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0 xo[5]=t1 xo[6]=t2 xo[7]=t3; VU0 in h2 h3 h4 h5, out h6 h12) // z3: the body is z2::manager_sub_01154080 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t manager_sub_01154080(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t io_h2, uint64_t io_h3, uint64_t io_h4, uint64_t io_h5, uint64_t &io_h6, uint64_t &io_h12, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01154080(rt, a0, io_h2, io_h3, io_h4, io_h5, io_h6, io_h12, xo);
    return z2::manager_sub_01154080(a0, io_h2, io_h3, io_h4, io_h5, io_h6, io_h12, xo);
}

// windowDisplayMode (0x1155b60): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::windowDisplayMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t windowDisplayMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::windowDisplayMode();
}

// windowFontColor (0x1155b70): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::windowFontColor (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t windowFontColor(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::windowFontColor(z2::S4694{a0}, z2::S5942{a1});
}

// windowCheckCursorInRect (0x1155ed8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint64_t windowCheckCursorInRect(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    float f4 = 0.0f;
    uint64_t v0 = 0;
    uint32_t fcr31 = 0;
    { const bool c = (int64_t)a0 != 0; f1 = a1_flt(A1_R32(a1)); if (c) goto L_1155f38; }
    { uint32_t bits = A1_R32B(a2, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f4 = f; }
    fcr31 = (a1f::le(f1, f4)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1155f94; }
    f3 = a1_flt(A1_R32B(a2, 4));
    { uint32_t bits = A1_R32B(a1, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    fcr31 = (a1f::le(f2, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1155f94;
    f0 = a1_flt(A1_R32B(a1, 8));
    f0 = a1f::add(f1, f0);
    fcr31 = (a1f::lt(f4, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1155f94;
    f0 = a1_flt(A1_R32B(a1, 12));
    f0 = a1f::add(f2, f0);
    fcr31 = (a1f::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1155f94;
    { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); return v0; }
L_1155f38:;
    { uint32_t bits = A1_R32B((uint32_t)a0, 408); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B(a2, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f4 = f; }
    f2 = a1f::add(f1, f0);
    fcr31 = (a1f::le(f2, f4)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1155f94; }
    { uint32_t bits = A1_R32B((uint32_t)a0, 412); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    f0 = a1_flt(A1_R32B(a1, 4));
    f3 = a1_flt(A1_R32B(a2, 4));
    f1 = a1f::add(f0, f1);
    fcr31 = (a1f::le(f1, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1155f94;
    f0 = a1_flt(A1_R32B(a1, 8));
    f0 = a1f::add(f2, f0);
    fcr31 = (a1f::lt(f4, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_1155f94;
    f0 = a1_flt(A1_R32B(a1, 12));
    f0 = a1f::add(f1, f0);
    fcr31 = (a1f::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); goto L_1155f94; }
L_1155f94:;
    { return v0; }
    __builtin_unreachable();
}

// windowGetCursorPos (0x1155fa0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h3) // z3: the body is z2::windowGetCursorPos (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t windowGetCursorPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::windowGetCursorPos(rt, a0, io_h3);
    return z2::windowGetCursorPos(a0, io_h3);
}

// windowGetCursorPosOnWindow (0x1156018): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a2; VU0 in -, out h2) // z3: the body is z2::windowGetCursorPosOnWindow (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF windowGetCursorPosOnWindow(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::windowGetCursorPosOnWindow(rt, a0, a1, io_h2, xo);
    const z2::RetVF r = z2::windowGetCursorPosOnWindow(z2::S5889{a0}, z2::S5952{a1}, io_h2, xo);
    return a1::RetVF{r.v0, r.f0};
}

// windowGetMouseStatus (0x11560e8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::windowGetMouseStatus (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t windowGetMouseStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::windowGetMouseStatus();
}

// windowGetTargetWindowHandle (0x1156108): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::windowGetTargetWindowHandle (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t windowGetTargetWindowHandle(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::windowGetTargetWindowHandle(rt);
    return z2::windowGetTargetWindowHandle();
}

// windowCloseRequest (0x11561b0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::windowCloseRequest (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t windowCloseRequest(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::windowCloseRequest(a0);
}

// GetWindowClass (0x1156628): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2) // z3: the body is z2::GetWindowClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t GetWindowClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetWindowClass(rt, a0, io_h2);
    return z2::GetWindowClass(a0, io_h2);
}

// manager_sub_01157CC0 (0x1157cc0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::manager_sub_01157CC0 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t manager_sub_01157CC0(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::manager_sub_01157CC0();
}

// manager_sub_01157CD0 (0x1157cd0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::manager_sub_01157CD0 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t manager_sub_01157CD0(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::manager_sub_01157CD0();
}

// manager_sub_01157CE0 (0x1157ce0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::manager_sub_01157CE0 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t manager_sub_01157CE0(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::manager_sub_01157CE0();
}

// manager_sub_01157CF0 (0x1157cf0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::manager_sub_01157CF0 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t manager_sub_01157CF0(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::manager_sub_01157CF0();
}

// manager_sub_01157E90 (0x1157e90): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::manager_sub_01157E90 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t manager_sub_01157E90(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::manager_sub_01157E90();
}

// manager_sub_01157F38 (0x1157f38): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::manager_sub_01157F38 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t manager_sub_01157F38(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a3)
{
    return z2::manager_sub_01157F38(z2::S5995{a3});
}

// seSetDebugTrigFunc (0x1158848): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::seSetDebugTrigFunc (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t seSetDebugTrigFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::seSetDebugTrigFunc(a0);
}

// CreateEndAutoModFile (0x115a0b8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void CreateEndAutoModFile(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// sheetIdToName (0x115ec28): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::sheetIdToName (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t sheetIdToName(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::sheetIdToName(a0);
}

// getSheetDebugNoLoadMode (0x115fe30): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSheetDebugNoLoadMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSheetDebugNoLoadMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSheetDebugNoLoadMode();
}

// getDebPcWinSw (0x1160160): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDebPcWinSw (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getDebPcWinSw(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDebPcWinSw();
}

// GetDebPcWinSw (0x1160170): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetDebPcWinSw (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetDebPcWinSw(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetDebPcWinSw();
}

// getDebPcWinType (0x1160180): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDebPcWinType (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getDebPcWinType(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDebPcWinType();
}

// GetDebPcWinType (0x1160190): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetDebPcWinType (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetDebPcWinType(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetDebPcWinType();
}

// getDebPcWinCategory (0x11601a0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDebPcWinCategory (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getDebPcWinCategory(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDebPcWinCategory();
}

// GetDebPcWinCategory (0x11601b0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetDebPcWinCategory (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetDebPcWinCategory(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetDebPcWinCategory();
}

// toggleDebPcWinWindow (0x11601c0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void toggleDebPcWinWindow(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// SetDefaultViewContext (0x1160c58): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::SetDefaultViewContext (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float SetDefaultViewContext(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    return z2::SetDefaultViewContext(z2::S6158{a0}, a1, a2);
}

// SetViewContext (0x1160cc8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::SetViewContext (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float SetViewContext(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13, float f14, float f15, float f16)
{
    return z2::SetViewContext(z2::S6159{a0}, a1, a2, f12, f13, f14, f15, f16);
}

// GetScreenRadiusParticle (0x1160e08): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vacc)
inline a1::RetVF GetScreenRadiusParticle(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t sp, float f12, float f13, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf8 = io_vf8;
    a4::vec4 vf10 = io_vf10;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vf17 = io_vf17;
    a4::vec4 vacc = io_vacc;
    at = 0x3F800000u;
    f0 = a1_flt(at);
    sp = sp - 0x20u;
    A1_W32B(sp, 16, a1_bits(f13));
    a0 = a0 + 0xC0u;
    A1_W32B(sp, 24, a1_bits(f12));
    v0 = sp + 0x10u;
    A1_W32B(sp, 28, a1_bits(f0));
    A1_W32B(sp, 20, 0u);
    vf8 = a4v::castsi128_ps(A4_R128(ADD32(v0, 0)));
    vf14 = a4v::castsi128_ps(A4_R128(ADD32(a0, 0)));
    vf15 = a4v::castsi128_ps(A4_R128(ADD32(a0, 16)));
    vf16 = a4v::castsi128_ps(A4_R128(ADD32(a0, 32)));
    vf17 = a4v::castsi128_ps(A4_R128(ADD32(a0, 48)));
    { a4::vec4 res = a4v::mul(vf14, a4v::bcast<0>(vf8)); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf15, a4v::bcast<1>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf16, a4v::bcast<2>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<1, 1, 1, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mul(vf17, a4v::bcast<3>(vf8)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf10 = a4v::blendv_ps(vf10, res, a4v::castsi128_ps(mask)); }
    A4_W128(ADD32(sp, 0), a4v::castps_si128(vf10));
    f0 = a1_flt(A1_R32(sp));
    f1 = a1_flt(A1_R32B(sp, 12));
    at = 0x45000000u;
    f2 = a1_flt(at);
    f0 = a1f::div(fcr31, f0, f1);
    f0 = a1f::subFinite(f0, f2);
    { sp = sp + 0x20u; io_vf8 = vf8; io_vf10 = vf10; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vf17 = vf17; io_vacc = vacc; return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// is_camera_lws_animation_using (0x1161c88): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::is_camera_lws_animation_using (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_camera_lws_animation_using(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_camera_lws_animation_using(z2::S6187{a0});
}

// get_motion_data_camera_lws_animation (0x1161f50): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_motion_data_camera_lws_animation (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t get_motion_data_camera_lws_animation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::get_motion_data_camera_lws_animation(a0);
}

// get_animation_class_camera_lws_animation (0x1161f68): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t get_animation_class_camera_lws_animation(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    { v0 = a0 + 4u; return v0; }
    __builtin_unreachable();
}

// is_main_type_camera_lws_animation (0x1161f88): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::is_main_type_camera_lws_animation (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_main_type_camera_lws_animation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_main_type_camera_lws_animation(z2::S6196{a0});
}

// is_interest_type_camera_lws_animation (0x1161fb8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::is_interest_type_camera_lws_animation (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_interest_type_camera_lws_animation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_interest_type_camera_lws_animation(z2::S1105{a0});
}

// is_fixed_point_type_camera_lws_animation (0x1161fd0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::is_fixed_point_type_camera_lws_animation (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_fixed_point_type_camera_lws_animation(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_fixed_point_type_camera_lws_animation(z2::S6197{a0});
}

// manager_sub_01162A38 (0x1162a38): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in h2, out h4) // z3: the body is z2::manager_sub_01162A38 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t manager_sub_01162A38(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t io_h2, uint64_t &io_h4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01162A38(rt, io_h2, io_h4);
    return z2::manager_sub_01162A38(io_h2, io_h4);
}

// dynamic_cast_to_camera_obj (0x1162e08): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -, break)
inline uint64_t dynamic_cast_to_camera_obj(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 17))));
    (v1 = (uint32_t)((uint8_t)A1_R8B((uint32_t)v0, 8)));
    if ((int64_t)(int32_t)v1 == (int64_t)a0) goto L_1162e24;
    A6_BREAK(0x1162E1Cu);
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1162e24:;
    { return v0; }
    __builtin_unreachable();
}

// constructor_camera_region (0x1163448): typed by tools/typed_lift2.py (round A6; leaf; VU0 in vf0, out -) // z3: the body is z2::constructor_camera_region (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t constructor_camera_region(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, const a4::vec4 &io_vf0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::constructor_camera_region(rt, a0, io_vf0);
    return z2::constructor_camera_region(z2::S6294{a0}, io_vf0);
}

// get_max_object_animation_camera_region (0x1164180): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t get_max_object_animation_camera_region(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    uint32_t v0 = 0;
    { v0 = 0x32u; return v0; }
    __builtin_unreachable();
}

// get_cur_total_object_animation_camera_region (0x1164188): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in h2, out h4) // z3: the body is z2::get_cur_total_object_animation_camera_region (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t get_cur_total_object_animation_camera_region(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t io_h2, uint64_t &io_h4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_cur_total_object_animation_camera_region(rt, io_h2, io_h4);
    return z2::get_cur_total_object_animation_camera_region(io_h2, io_h4);
}

// get_col_attr_cam_region_select_flag (0x11641c0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_col_attr_cam_region_select_flag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_col_attr_cam_region_select_flag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::get_col_attr_cam_region_select_flag();
}

// get_col_attr_cam_region_select_index (0x11641d0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_col_attr_cam_region_select_index (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_col_attr_cam_region_select_index(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::get_col_attr_cam_region_select_index();
}

// get_screen_size_scale_screen_matrix (0x1164848): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_screen_size_scale_screen_matrix (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_screen_size_scale_screen_matrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::get_screen_size_scale_screen_matrix();
}

// SetDamageOffsetStatus (0x1166e10): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2) // z3: the body is z2::SetDamageOffsetStatus (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SetDamageOffsetStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, float f12, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetDamageOffsetStatus(rt, a0, a1, a2, f12, io_h2);
    return z2::SetDamageOffsetStatus(z2::S6363{a0}, a1, a2, f12, io_h2);
}

// SetDamageClassJudgeExternalFunc (0x1166e40): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::SetDamageClassJudgeExternalFunc (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t SetDamageClassJudgeExternalFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::SetDamageClassJudgeExternalFunc(z2::S6365{a0}, a1);
}

// GetLetterKindVariableData (0x1167098): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetLetterKindVariableData (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t GetLetterKindVariableData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::GetLetterKindVariableData(a0);
}

// getSETriggerTestMode (0x11694d8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSETriggerTestMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSETriggerTestMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSETriggerTestMode();
}

// AnimeTableInfoDebugMode (0x11694e8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::AnimeTableInfoDebugMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t AnimeTableInfoDebugMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::AnimeTableInfoDebugMode(a0);
}

// getEditWorkDebugHeader (0x1169c50): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getEditWorkDebugHeader (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getEditWorkDebugHeader(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::getEditWorkDebugHeader(a0);
}

// getEditWorkDebugData (0x1169c70): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getEditWorkDebugData (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getEditWorkDebugData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::getEditWorkDebugData(a0);
}

// DebugGetMutekiMode (0x1341310): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::DebugGetMutekiMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t DebugGetMutekiMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::DebugGetMutekiMode();
}

// getForceMemoryAllocSize (0x1341650): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getForceMemoryAllocSize (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getForceMemoryAllocSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getForceMemoryAllocSize();
}

// getStatusMode (0x13416f8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getStatusMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getStatusMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getStatusMode();
}

// getDispCollisionPerfFlag (0x1341708): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDispCollisionPerfFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getDispCollisionPerfFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDispCollisionPerfFlag();
}

// getPrintfPerfWarning (0x1341718): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getPrintfPerfWarning (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getPrintfPerfWarning(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getPrintfPerfWarning();
}

// is_disp_debug_object_info (0x1341758): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::is_disp_debug_object_info (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_disp_debug_object_info(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::is_disp_debug_object_info();
}

// getCollisionDispMode (0x1341768): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getCollisionDispMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getCollisionDispMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getCollisionDispMode();
}

// getGetMutekiMode (0x1341778): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getGetMutekiMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getGetMutekiMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getGetMutekiMode();
}

// getPlayerPowerDisp (0x1341788): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getPlayerPowerDisp (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getPlayerPowerDisp(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getPlayerPowerDisp();
}

// getPlayerPowerMax (0x1341798): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getPlayerPowerMax (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getPlayerPowerMax(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getPlayerPowerMax();
}

// getGripCalcCancelMode (0x13417a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getGripCalcCancelMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getGripCalcCancelMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getGripCalcCancelMode();
}

// getSnapShotSize (0x1341910): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSnapShotSize (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSnapShotSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSnapShotSize();
}

// getSnapShotNum (0x1341930): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSnapShotNum (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSnapShotNum(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSnapShotNum();
}

// getSnapShotRotation (0x1341940): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSnapShotRotation (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSnapShotRotation(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSnapShotRotation();
}

// getSnapShotAspect (0x1341950): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSnapShotAspect (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSnapShotAspect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSnapShotAspect();
}

// getDebugSnapShotSizeX (0x1341960): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDebugSnapShotSizeX (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getDebugSnapShotSizeX(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDebugSnapShotSizeX();
}

// getFreezeBossFlag (0x1341a48): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getFreezeBossFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFreezeBossFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFreezeBossFlag();
}

// getDispGpsMarker (0x1341c08): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDispGpsMarker (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getDispGpsMarker(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDispGpsMarker();
}

// getGpsGridWidth (0x1341c18): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getGpsGridWidth (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getGpsGridWidth(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getGpsGridWidth();
}

// convert_from_button_value_to_bool (0x1342a40): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::convert_from_button_value_to_bool (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t convert_from_button_value_to_bool(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::convert_from_button_value_to_bool(a0);
}

// GAMEUTIL_set_sight_on_reverse_cntrlLR (0x1342b20): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_set_sight_on_reverse_cntrlLR (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GAMEUTIL_set_sight_on_reverse_cntrlLR(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GAMEUTIL_set_sight_on_reverse_cntrlLR(a0);
}

// GAMEUTIL_get_sight_on_reverse_cntrlLR_int (0x1342b30): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_get_sight_on_reverse_cntrlLR_int (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GAMEUTIL_get_sight_on_reverse_cntrlLR_int(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GAMEUTIL_get_sight_on_reverse_cntrlLR_int();
}

// GAMEUTIL_set_sight_on_reverse_cntrlUD (0x1342b50): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_set_sight_on_reverse_cntrlUD (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GAMEUTIL_set_sight_on_reverse_cntrlUD(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GAMEUTIL_set_sight_on_reverse_cntrlUD(a0);
}

// GAMEUTIL_get_sight_on_reverse_cntrlUD_int (0x1342b60): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_get_sight_on_reverse_cntrlUD_int (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GAMEUTIL_get_sight_on_reverse_cntrlUD_int(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GAMEUTIL_get_sight_on_reverse_cntrlUD_int();
}

// GAMEUTIL_set_sight_on_angle_vel_ratio (0x1342b80): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_set_sight_on_angle_vel_ratio (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GAMEUTIL_set_sight_on_angle_vel_ratio(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GAMEUTIL_set_sight_on_angle_vel_ratio(a0);
}

// GAMEUTIL_get_sight_on_angle_vel_ratio_int (0x1342b90): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_get_sight_on_angle_vel_ratio_int (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GAMEUTIL_get_sight_on_angle_vel_ratio_int(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GAMEUTIL_get_sight_on_angle_vel_ratio_int();
}

// GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR (0x1342c50): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR(a0);
}

// GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int (0x1342c60): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int();
}

// GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD (0x1342c80): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD(a0);
}

// GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int (0x1342c90): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int();
}

// GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio (0x1342cb0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio(a0);
}

// GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int (0x1342cc0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int();
}

// GAMEUTIL_get_obj_from_stagelayout_sheet (0x1342e40): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a2; VU0 in -, out -) // z3: the body is z2::GAMEUTIL_get_obj_from_stagelayout_sheet (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t GAMEUTIL_get_obj_from_stagelayout_sheet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_obj_from_stagelayout_sheet(rt, a0, xo);
    return z2::GAMEUTIL_get_obj_from_stagelayout_sheet(a0, xo);
}

// GAMEUTIL_is_overtake_aim_position (0x1343060): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::GAMEUTIL_is_overtake_aim_position (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_is_overtake_aim_position(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t a3, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_is_overtake_aim_position(rt, a0, a1, a2, a3, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::GAMEUTIL_is_overtake_aim_position(a0, a1, a2, a3, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_advance_near_dir_to_aim_position (0x13430e0): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::GAMEUTIL_is_advance_near_dir_to_aim_position (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_is_advance_near_dir_to_aim_position(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t a3, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_is_advance_near_dir_to_aim_position(rt, a0, a1, a2, a3, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::GAMEUTIL_is_advance_near_dir_to_aim_position(a0, a1, a2, a3, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_sign_change (0x1343388): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_is_sign_change (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t GAMEUTIL_is_sign_change(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    return z2::GAMEUTIL_is_sign_change(f12, f13);
}

// GAMEUTIL_constructor_record_info (0x13443b0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_constructor_record_info (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void GAMEUTIL_constructor_record_info(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::GAMEUTIL_constructor_record_info(z2::S6574{a0});
}

// GAMEUTIL_reset_record_info (0x13444a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_reset_record_info (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void GAMEUTIL_reset_record_info(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::GAMEUTIL_reset_record_info(z2::S6577{a0});
}

// GAMEUTIL_reset_status_continue_time_status_manager (0x1344620): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GAMEUTIL_reset_status_continue_time_status_manager (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void GAMEUTIL_reset_status_continue_time_status_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::GAMEUTIL_reset_status_continue_time_status_manager(z2::S6590{a0});
}

// getSightOnAngleVelRatio (0x1344688): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSightOnAngleVelRatio (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSightOnAngleVelRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSightOnAngleVelRatio();
}

// getCullingScreenSize (0x1345190): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getCullingScreenSize (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getCullingScreenSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getCullingScreenSize();
}

// getScissoringScreenSize (0x13451a0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getScissoringScreenSize (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getScissoringScreenSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getScissoringScreenSize();
}

// getPlayerAliveInPauseFlag (0x13451b0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getPlayerAliveInPauseFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getPlayerAliveInPauseFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getPlayerAliveInPauseFlag();
}

// PauseAI (0x1345d50): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::PauseAI (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t PauseAI(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::PauseAI();
}

// ReleaseAI (0x1345d60): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::ReleaseAI (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t ReleaseAI(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::ReleaseAI();
}

// SwitchPadAct (0x1345d70): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void SwitchPadAct(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// getGameAnimeTimeScaleRatio (0x1345e68): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getGameAnimeTimeScaleRatio (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getGameAnimeTimeScaleRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getGameAnimeTimeScaleRatio();
}

// getDummyCount (0x1345ec0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDummyCount (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getDummyCount(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDummyCount();
}

// setLayerFade (0x13461c0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setLayerFade (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setLayerFade(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setLayerFade(a0);
}

// setFadeValue (0x1346220): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setFadeValue (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setFadeValue(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12)
{
    return z2::setFadeValue(f12);
}

// getDemoBarSw (0x1346230): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDemoBarSw (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getDemoBarSw(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDemoBarSw();
}

// set_base_vel_nico_yaw_pitch_cntrl (0x1347368): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::set_base_vel_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void set_base_vel_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    z2::set_base_vel_nico_yaw_pitch_cntrl(z2::S6697{a0}, f12, f13);
}

// is_doing_nico_yaw_pitch_cntrl (0x1347590): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::is_doing_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_doing_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_doing_nico_yaw_pitch_cntrl(z2::S6700{a0});
}

// get_offset_yaw_nico_yaw_pitch_cntrl (0x1347828): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_offset_yaw_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float get_offset_yaw_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_offset_yaw_nico_yaw_pitch_cntrl(z2::S6716{a0});
}

// get_offset_pitch_nico_yaw_pitch_cntrl (0x1347830): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_offset_pitch_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float get_offset_pitch_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_offset_pitch_nico_yaw_pitch_cntrl(z2::S6717{a0});
}

// get_base_pitch_move_nico_yaw_pitch_cntrl (0x1347850): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_base_pitch_move_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float get_base_pitch_move_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_base_pitch_move_nico_yaw_pitch_cntrl(z2::S6719{a0});
}

// activedemoflowDemoEnd (0x13487b0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::activedemoflowDemoEnd (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t activedemoflowDemoEnd(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::activedemoflowDemoEnd();
}

// getActivedemoStage (0x13487c8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getActivedemoStage (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getActivedemoStage(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getActivedemoStage();
}

// chkActiveDemoStart (0x13487d8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::chkActiveDemoStart (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t chkActiveDemoStart(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::chkActiveDemoStart();
}

// activeDemoCancel (0x1348958): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::activeDemoCancel (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t activeDemoCancel(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::activeDemoCancel(a0);
}

// SkipCutDemoCameraOrient (0x134b250): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::SkipCutDemoCameraOrient (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t SkipCutDemoCameraOrient(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::SkipCutDemoCameraOrient(z2::S6832{a0});
}

// SetCaptionPauseFlag (0x134baf0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::SetCaptionPauseFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t SetCaptionPauseFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::SetCaptionPauseFlag(a0);
}

// nico_InitScriptCharObjDefaultValue (0x134c348): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void nico_InitScriptCharObjDefaultValue(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// SetDefaultStageLoad (0x134c6d8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::SetDefaultStageLoad (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t SetDefaultStageLoad(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::SetDefaultStageLoad(a0);
}

// endingflowDemoEnd (0x134d850): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::endingflowDemoEnd (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t endingflowDemoEnd(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::endingflowDemoEnd();
}

// fadeCheck (0x134dc10): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::fadeCheck (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t fadeCheck(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::fadeCheck();
}

// _optionWorkCls (0x134ef68): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::_optionWorkCls (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void _optionWorkCls(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::_optionWorkCls(a0);
}

// _gameFlagXor (0x134f060): typed by tools/typed_lift2.py (round A6; leaf; VU0 in h6, out h3) // z3: the body is z2::_gameFlagXor (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t _gameFlagXor(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h3, uint64_t io_h6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_gameFlagXor(rt, a0, io_h3, io_h6);
    return z2::_gameFlagXor(a0, io_h3, io_h6);
}

// _gameWorkCls (0x134f0f0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::_gameWorkCls (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void _gameWorkCls(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::_gameWorkCls(a0);
}

// getGameDataExistIcoData (0x134f218): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getGameDataExistIcoData (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getGameDataExistIcoData(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getGameDataExistIcoData();
}

// getGameDataExistIcoDataAdrs (0x134f228): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getGameDataExistIcoDataAdrs (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getGameDataExistIcoDataAdrs(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getGameDataExistIcoDataAdrs();
}

// getBossIndexTimeAttackBestTime (0x134f248): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getBossIndexTimeAttackBestTime (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float getBossIndexTimeAttackBestTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getBossIndexTimeAttackBestTime(a0);
}

// setBossIndexTimeAttackBestTime (0x134f260): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setBossIndexTimeAttackBestTime (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setBossIndexTimeAttackBestTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::setBossIndexTimeAttackBestTime(a0, f12);
}

// getGameClearCntAdrs (0x134f288): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getGameClearCntAdrs (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getGameClearCntAdrs(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getGameClearCntAdrs();
}

// setGmaeClearCnt (0x134f298): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setGmaeClearCnt (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setGmaeClearCnt(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setGmaeClearCnt(a0);
}

// getGameHardModeAdrs (0x134f2b8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getGameHardModeAdrs (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getGameHardModeAdrs(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getGameHardModeAdrs();
}

// getSavedGameTime (0x134f2f0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSavedGameTime (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSavedGameTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSavedGameTime();
}

// setSavedGameTime (0x134f300): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setSavedGameTime (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setSavedGameTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setSavedGameTime(a0);
}

// getSavedClock (0x134f310): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSavedClock (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSavedClock(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getSavedClock(z2::S7003{a0});
}

// setSavedPlaceId (0x134f340): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setSavedPlaceId (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setSavedPlaceId(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setSavedPlaceId(a0);
}

// tailsFlagSet (0x134f740): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a0; VU0 in -, out -) // z3: the body is z2::tailsFlagSet (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t tailsFlagSet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::tailsFlagSet(rt, a0, a1, a3, xo);
    return z2::tailsFlagSet(a0, a1, a3, xo);
}

// tailsFlagClr (0x134f798): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::tailsFlagClr (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t tailsFlagClr(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a3)
{
    return z2::tailsFlagClr(a0, a1, a3);
}

// gexsFlagSet (0x134f880): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gexsFlagSet (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gexsFlagSet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a3)
{
    return z2::gexsFlagSet(a0, a1, a3);
}

// gexsFlagClr (0x134f8d8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gexsFlagClr (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gexsFlagClr(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a3)
{
    return z2::gexsFlagClr(a0, a1, a3);
}

// _omakeGetFlagSet (0x134f998): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a1 xo[1]=a2; VU0 in h6, out h3) // z3: the body is z2::_omakeGetFlagSet (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t _omakeGetFlagSet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h3, uint64_t io_h6, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_omakeGetFlagSet(rt, a0, io_h3, io_h6, xo);
    return z2::_omakeGetFlagSet(a0, io_h3, io_h6, xo);
}

// _omakeGetFlagCls (0x134f9d8): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a1 xo[1]=a2; VU0 in h6, out h3) // z3: the body is z2::_omakeGetFlagCls (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t _omakeGetFlagCls(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h3, uint64_t io_h6, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_omakeGetFlagCls(rt, a0, io_h3, io_h6, xo);
    return z2::_omakeGetFlagCls(a0, io_h3, io_h6, xo);
}

// _omakeSelectFlagCls (0x134fa48): typed by tools/typed_lift2.py (round A6; loop guest frame leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3 xo[3]=t0; VU0 in h5, out h3) // z3: the body is z2::_omakeSelectFlagCls (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t _omakeSelectFlagCls(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, uint64_t &io_h3, uint64_t io_h5, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_omakeSelectFlagCls(rt, a0, sp, io_h3, io_h5, xo);
    return z2::_omakeSelectFlagCls(a0, sp, io_h3, io_h5, xo);
}

// setClearGameHotStartFlag (0x134fba8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setClearGameHotStartFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t setClearGameHotStartFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::setClearGameHotStartFlag(a0);
}

// getClearGameHotStartFlag (0x134fbd0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getClearGameHotStartFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getClearGameHotStartFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getClearGameHotStartFlag();
}

// gameflowMpegCancelChk (0x1352070): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z3: the body is z2::gameflowMpegCancelChk (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gameflowMpegCancelChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gameflowMpegCancelChk(rt);
    return z2::gameflowMpegCancelChk();
}

// gamecore_sub_01352760 (0x1352760): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_01352760 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gamecore_sub_01352760(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::gamecore_sub_01352760();
}

// gamecore_sub_01352780 (0x1352780): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_01352780 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gamecore_sub_01352780(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::gamecore_sub_01352780();
}

// gamecore_sub_01352790 (0x1352790): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_01352790 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gamecore_sub_01352790(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::gamecore_sub_01352790();
}

// gamecore_sub_01352878 (0x1352878): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_01352878 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gamecore_sub_01352878(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::gamecore_sub_01352878();
}

// gStatGObjDispOn (0x13535b0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gStatGObjDispOn (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gStatGObjDispOn(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::gStatGObjDispOn(z2::S7086{a0});
}

// gStatGObjDispOff (0x13535c0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gStatGObjDispOff (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gStatGObjDispOff(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::gStatGObjDispOff(z2::S7087{a0});
}

// gstatBootMcChkExistNicoData (0x1353dd8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gstatBootMcChkExistNicoData (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gstatBootMcChkExistNicoData(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::gstatBootMcChkExistNicoData(z2::S7115{a0});
}

// checkBoot (0x1356678): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::checkBoot (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t checkBoot(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::checkBoot();
}

// reloadStage (0x1356688): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0, out h3 h4 h5) // z3: the body is z2::reloadStage (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t reloadStage(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, const a4::vec4 &io_vf0, uint64_t &io_h3, uint64_t &io_h4, uint64_t &io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::reloadStage(rt, a0, a1, sp, io_vf0, io_h3, io_h4, io_h5);
    return z2::reloadStage(a0, a1, sp, io_vf0, io_h3, io_h4, io_h5);
}

// reloadStageWithPlayerPos (0x13566e8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2 h3) // z3: the body is z2::reloadStageWithPlayerPos (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void reloadStageWithPlayerPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, uint32_t a3, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::reloadStageWithPlayerPos(rt, a0, a1, a2, a3, io_h2, io_h3);
    z2::reloadStageWithPlayerPos(a0, a1, a2, a3, io_h2, io_h3);
}

// getPlayerO2 (0x1358700): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getPlayerO2 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF getPlayerO2(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    const z2::RetVF r = z2::getPlayerO2();
    return a1::RetVF{r.v0, r.f0};
}

// setPlayerO2 (0x1358710): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setPlayerO2 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF setPlayerO2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12)
{
    const z2::RetVF r = z2::setPlayerO2(f12);
    return a1::RetVF{r.v0, r.f0};
}

// addPlayerO2 (0x1358740): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::addPlayerO2 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF addPlayerO2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12)
{
    const z2::RetVF r = z2::addPlayerO2(f12);
    return a1::RetVF{r.v0, r.f0};
}

// SetSeamlessZFogDist (0x135da20): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::SetSeamlessZFogDist (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t SetSeamlessZFogDist(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    return z2::SetSeamlessZFogDist(a0, a1);
}

// getSeamlessStageHighModelDispDist (0x135dac8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSeamlessStageHighModelDispDist (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSeamlessStageHighModelDispDist(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSeamlessStageHighModelDispDist();
}

// getSeamlessStageMiddleModelDispDist (0x135dad8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSeamlessStageMiddleModelDispDist (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSeamlessStageMiddleModelDispDist(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSeamlessStageMiddleModelDispDist();
}

// getStageChipIDReal (0x135db08): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getStageChipIDReal (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF getStageChipIDReal(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    const z2::RetVF r = z2::getStageChipIDReal(z2::S7218{a0}, z2::S7219{a1}, z2::S7220{a2});
    return a1::RetVF{r.v0, r.f0};
}

// getStageChipIDWithOffset (0x135db68): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getStageChipIDWithOffset (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF getStageChipIDWithOffset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0)
{
    const z2::RetVF r = z2::getStageChipIDWithOffset(z2::S7221{a0}, z2::S7222{a1}, z2::S7223{a2}, z2::S7224{a3}, z2::S7225{t0});
    return a1::RetVF{r.v0, r.f0};
}

// getStageNormalizePosition (0x135dbe8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getStageNormalizePosition (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF getStageNormalizePosition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    const z2::RetVF r = z2::getStageNormalizePosition(z2::S7226{a0}, z2::S7227{a1}, z2::S7228{a2});
    return a1::RetVF{r.v0, r.f0};
}

// getCameraPosOnMap (0x135dc40): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getCameraPosOnMap (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF getCameraPosOnMap(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    const z2::RetVF r = z2::getCameraPosOnMap(z2::S7229{a0}, z2::S7230{a1});
    return a1::RetVF{r.v0, r.f0};
}

// getSeamlessStageCenter (0x135dca8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSeamlessStageCenter (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF getSeamlessStageCenter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    const z2::RetVF r = z2::getSeamlessStageCenter(z2::S7231{a0}, a1);
    return a1::RetVF{r.v0, r.f0};
}

// getStageLayout (0x135dd68): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getStageLayout (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getStageLayout(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2)
{
    return z2::getStageLayout(a0, a1, a2);
}

// getStageStat (0x135de38): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getStageStat (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getStageStat(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2)
{
    return z2::getStageStat(a0, a1, a2);
}

// GetLoadAreaGroupData (0x135deb0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetLoadAreaGroupData (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetLoadAreaGroupData(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetLoadAreaGroupData();
}

// UpdateSeamlessStageLoad (0x135dfa8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::UpdateSeamlessStageLoad (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t UpdateSeamlessStageLoad(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::UpdateSeamlessStageLoad();
}

// GetStageChipNum (0x135e068): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetStageChipNum (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t GetStageChipNum(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetStageChipNum();
}

// DeleteSeamlessStageObject (0x135e088): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::DeleteSeamlessStageObject (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t DeleteSeamlessStageObject(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint32_t a2)
{
    return z2::DeleteSeamlessStageObject(a0, a1, z2::S7241{a2});
}

// GetSeamlessStageObjectGroup (0x135e128): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetSeamlessStageObjectGroup (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t GetSeamlessStageObjectGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetSeamlessStageObjectGroup();
}

// getChipNo (0x135e238): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getChipNo (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getChipNo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    return z2::getChipNo(a0, a1);
}

// getStageStatByChipNo (0x135e310): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getStageStatByChipNo (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getStageStatByChipNo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1)
{
    return z2::getStageStatByChipNo(a0, a1);
}

// getStageChipIDFloat (0x135e410): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getStageChipIDFloat (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF getStageChipIDFloat(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    const z2::RetVF r = z2::getStageChipIDFloat(z2::S7247{a0}, z2::S7248{a1}, z2::S7249{a2});
    return a1::RetVF{r.v0, r.f0};
}

// RestartSeamlessStage (0x135e940): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::RestartSeamlessStage (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t RestartSeamlessStage(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::RestartSeamlessStage();
}

// gcGetNbStages (0x1365d58): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h3) // z3: the body is z2::gcGetNbStages (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gcGetNbStages(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gcGetNbStages(rt, io_h3);
    return z2::gcGetNbStages(io_h3);
}

// CheckStageManagerLoadArea (0x1365eb8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z3: the body is z2::CheckStageManagerLoadArea (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t CheckStageManagerLoadArea(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CheckStageManagerLoadArea(rt, a0, a1, a2);
    return z2::CheckStageManagerLoadArea(a0, a1, a2);
}

// stagemanager_GetStageAlignParam (0x1366660): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::stagemanager_GetStageAlignParam (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t stagemanager_GetStageAlignParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::stagemanager_GetStageAlignParam();
}

// stagemanager_getNbWorldLayoutDatas (0x1366858): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::stagemanager_getNbWorldLayoutDatas (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t stagemanager_getNbWorldLayoutDatas(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::stagemanager_getNbWorldLayoutDatas();
}

// stagemanager_checkstageAlreadyLoadRequested (0x1366890): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h3) // z3: the body is z2::stagemanager_checkstageAlreadyLoadRequested (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t stagemanager_checkstageAlreadyLoadRequested(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::stagemanager_checkstageAlreadyLoadRequested(rt, a0, io_h3);
    return z2::stagemanager_checkstageAlreadyLoadRequested(a0, io_h3);
}

// getWorldLayoutHead (0x1366ce0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getWorldLayoutHead (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getWorldLayoutHead(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getWorldLayoutHead();
}

// deleteWorldLayout (0x1366d10): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::deleteWorldLayout (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t deleteWorldLayout(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::deleteWorldLayout();
}

// getBossExtControl (0x1367b78): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getBossExtControl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getBossExtControl(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getBossExtControl();
}

// getTargetAIControlMode (0x1367b88): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getTargetAIControlMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getTargetAIControlMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getTargetAIControlMode();
}

// time_attack_get_best_time (0x1367e30): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::time_attack_get_best_time (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF time_attack_get_best_time(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    const z2::RetVF r = z2::time_attack_get_best_time();
    return a1::RetVF{r.v0, r.f0};
}

// time_attack_get_boss_status (0x1367e68): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::time_attack_get_boss_status (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t time_attack_get_boss_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::time_attack_get_boss_status();
}

// time_attack_end (0x1367e78): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::time_attack_end (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t time_attack_end(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::time_attack_end();
}

// initAdpcmPackage (0x1369c40): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -, break)
inline uint32_t initAdpcmPackage(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint32_t a3 = 0;
    (a3 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    v0 = 1u;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a3, 0))));
    { const bool c = (int64_t)v1 == (int64_t)(int32_t)v0; (v0 = (uint32_t)(((int64_t)(int64_t)RC_U64X(v1) < (int64_t)(int32_t)2) ? 1 : 0)); if (c) goto L_1369cc8; }
    if (v0 == 0) { v0 = 2u; goto L_1369c70; }
    if ((int64_t)v1 == 0) { v0 = 0x11E0000u; goto L_1369c88; }
    { return v0; }
L_1369c70:;
    { const bool c = (int64_t)v1 == (int64_t)(int32_t)v0; v0 = 3u; if (c) goto L_1369cf0; }
    if ((int64_t)v1 == (int64_t)(int32_t)v0) { v0 = 0x11E0000u; goto L_1369d38; }
    { return v0; }
L_1369c88:;
    (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v0, 16752))));
    (a1 = (uint64_t)((uint64_t)RC_U64X(a0) + (uint64_t)0ULL));
L_1369c98:;
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 4))));
    { const bool c = v0 == 0; (v1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_1369d30; }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 1))));
    (v0 = (uint32_t)(((int64_t)(int64_t)RC_U64X(a2) < (int64_t)(int32_t)4) ? 1 : 0));
    { const bool c = v0 != 0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4)))); if (c) { A3_BACK(); goto L_1369c98; } }
    A6_BREAK(0x1369CBCu);
    { return v0; }
L_1369cc8:;
    v0 = 0x11E0000u;
    v0 = v0 + 0x4190u;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v0, 0))));
    if ((int64_t)v1 == 0) { A1_W32(v0, a3); goto L_1369ce0; }
    A6_BREAK(0x1369CDCu);
L_1369ce0:;
    v0 = 0x11E0000u;
    { A1_W32B(v0, 16832, 0u); return v0; }
L_1369cf0:;
    v0 = 0x11E0000u;
    (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v0, 16768))));
    (a1 = (uint64_t)((uint64_t)RC_U64X(a0) + (uint64_t)0ULL));
L_1369d00:;
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 4))));
    { const bool c = v0 == 0; (v1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_1369d30; }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 1))));
    (v0 = (uint32_t)(((int64_t)(int64_t)RC_U64X(a2) < (int64_t)(int32_t)4) ? 1 : 0));
    { const bool c = v0 != 0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4)))); if (c) { A3_BACK(); goto L_1369d00; } }
    A6_BREAK(0x1369D24u);
    { return v0; }
L_1369d30:;
    { A1_W32B((uint32_t)a1, 0, a3); return v0; }
L_1369d38:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v0, 16792))));
    (a1 = (uint64_t)((uint64_t)RC_U64X(v1) + (uint64_t)0ULL));
L_1369d48:;
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 0))));
    { const bool c = v0 == 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4)))); if (c) { A3_BACK(); goto L_1369d30; } }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 1))));
    (v0 = (uint32_t)(((int64_t)(int64_t)RC_U64X(a0) < (int64_t)(int32_t)5) ? 1 : 0));
    { const bool c = v0 != 0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 4)))); if (c) { A3_BACK(); goto L_1369d48; } }
    A6_BREAK(0x1369D6Cu);
    { return v0; }
    __builtin_unreachable();
}

// deleteAdpcmPackage (0x1369d78): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -, break)
inline uint32_t deleteAdpcmPackage(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint32_t a3 = 0;
    (a3 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    v0 = 1u;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a3, 0))));
    { const bool c = (int64_t)v1 == (int64_t)(int32_t)v0; (v0 = (uint32_t)(((int64_t)(int64_t)RC_U64X(v1) < (int64_t)(int32_t)2) ? 1 : 0)); if (c) goto L_1369e00; }
    if (v0 == 0) { v0 = 2u; goto L_1369da8; }
    if ((int64_t)v1 == 0) { v0 = 0x11E0000u; goto L_1369dc0; }
    { return v0; }
L_1369da8:;
    { const bool c = (int64_t)v1 == (int64_t)(int32_t)v0; v0 = 3u; if (c) goto L_1369e20; }
    if ((int64_t)v1 == (int64_t)(int32_t)v0) { v0 = 0x11E0000u; goto L_1369e70; }
    { return v0; }
L_1369dc0:;
    (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v0, 16752))));
    (a1 = (uint64_t)((uint64_t)RC_U64X(a0) + (uint64_t)0ULL));
L_1369dd0:;
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 4))));
    { const bool c = v0 == a3; (v1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_1369e68; }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 1))));
    (v0 = (uint32_t)(((int64_t)(int64_t)RC_U64X(a2) < (int64_t)(int32_t)4) ? 1 : 0));
    { const bool c = v0 != 0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4)))); if (c) { A3_BACK(); goto L_1369dd0; } }
    A6_BREAK(0x1369DF4u);
    { return v0; }
L_1369e00:;
    v0 = 0x11E0000u;
    v0 = v0 + 0x4190u;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v0, 0))));
    if ((int64_t)v1 == (int64_t)(int32_t)a3) goto L_1369e60;
    A6_BREAK(0x1369E14u);
    { return v0; }
L_1369e20:;
    v0 = 0x11E0000u;
    (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v0, 16768))));
    (a1 = (uint64_t)((uint64_t)RC_U64X(a0) + (uint64_t)0ULL));
L_1369e30:;
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 4))));
    { const bool c = v0 == a3; (v1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_1369e68; }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 1))));
    (v0 = (uint32_t)(((int64_t)(int64_t)RC_U64X(a2) < (int64_t)(int32_t)4) ? 1 : 0));
    { const bool c = v0 != 0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4)))); if (c) { A3_BACK(); goto L_1369e30; } }
    A6_BREAK(0x1369E54u);
    { return v0; }
L_1369e60:;
    { A1_W32(v0, 0u); return v0; }
L_1369e68:;
    { A1_W32B((uint32_t)a1, 0, 0u); return v0; }
L_1369e70:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v0, 16792))));
    (a1 = (uint64_t)((uint64_t)RC_U64X(v1) + (uint64_t)0ULL));
L_1369e80:;
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 0))));
    { const bool c = v0 == a3; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4)))); if (c) { A3_BACK(); goto L_1369e68; } }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 1))));
    (v0 = (uint32_t)(((int64_t)(int64_t)RC_U64X(a0) < (int64_t)(int32_t)5) ? 1 : 0));
    { const bool c = v0 != 0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 4)))); if (c) { A3_BACK(); goto L_1369e80; } }
    A6_BREAK(0x1369EA4u);
    { return v0; }
    __builtin_unreachable();
}

// bgmScriptSendSoundSignal (0x136a198): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::bgmScriptSendSoundSignal (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t bgmScriptSendSoundSignal(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::bgmScriptSendSoundSignal(a0);
}

// bgmScriptRecvSoundSignal (0x136a1b8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::bgmScriptRecvSoundSignal (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t bgmScriptRecvSoundSignal(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::bgmScriptRecvSoundSignal(a0);
}

// bgmDemoPackagePlay (0x136a1f0): typed by tools/typed_lift2.py (round A6; loop leaf, extra outputs xo[0]=a1 xo[1]=a2 xo[2]=a3; VU0 in -, out -) // z3: the body is z2::bgmDemoPackagePlay (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t bgmDemoPackagePlay(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::bgmDemoPackagePlay(rt, a0, xo);
    return z2::bgmDemoPackagePlay(a0, xo);
}

// gamecore_sub_0136A3A8 (0x136a3a8): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::gamecore_sub_0136A3A8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_0136A3A8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0136A3A8(rt, a0);
    return z2::gamecore_sub_0136A3A8(a0);
}

// scriptNormalHook (0x136a3f8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::scriptNormalHook (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t scriptNormalHook(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t t0)
{
    return z2::scriptNormalHook(z2::S7375{t0});
}

// gamecore_sub_0136A408 (0x136a408): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void gamecore_sub_0136A408(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// demoNormalHook (0x136a410): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::demoNormalHook (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t demoNormalHook(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t t0)
{
    return z2::demoNormalHook(z2::S7376{t0});
}

// bgmStopAllAttr (0x136aa78): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::bgmStopAllAttr (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t bgmStopAllAttr(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::bgmStopAllAttr(rt, a0, a1);
    return z2::bgmStopAllAttr(a0, a1);
}

// bgmEndGameOver (0x136aaf0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void bgmEndGameOver(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// gamecore_sub_0136AB80 (0x136ab80): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void gamecore_sub_0136AB80(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// gamecore_sub_0136F298 (0x136f298): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void gamecore_sub_0136F298(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// bootmccheckscriptNoBoot (0x136fd68): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::bootmccheckscriptNoBoot (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t bootmccheckscriptNoBoot(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::bootmccheckscriptNoBoot();
}

// nico_IK_leafSetWithMotion (0x13757c0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void nico_IK_leafSetWithMotion(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// SCRGetBossPartsDamage (0x1378868): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::SCRGetBossPartsDamage (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float SCRGetBossPartsDamage(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRGetBossPartsDamage(rt, a0, a1);
    return z2::SCRGetBossPartsDamage(a0, a1);
}

// GetBossPartsDamage (0x1379220): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetBossPartsDamage (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF GetBossPartsDamage(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    const z2::RetVF r = z2::GetBossPartsDamage(z2::S7508{a0}, a1);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_0137B790 (0x137b790): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void gamecore_sub_0137B790(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// getDebugDispType (0x137c2c0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDebugDispType (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getDebugDispType(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDebugDispType();
}

// getDebugMotionStop (0x137c2c8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDebugMotionStop (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getDebugMotionStop(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDebugMotionStop();
}

// getDebugScrDataPrintf (0x137c2d0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDebugScrDataPrintf (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getDebugScrDataPrintf(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDebugScrDataPrintf();
}

// getDebugHorseRoute (0x137c2d8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDebugHorseRoute (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getDebugHorseRoute(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDebugHorseRoute();
}

// getDebugHorseBikko (0x137c2e0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDebugHorseBikko (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getDebugHorseBikko(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDebugHorseBikko();
}

// getDebugParentAttrReset (0x137c2e8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDebugParentAttrReset (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getDebugParentAttrReset(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDebugParentAttrReset();
}

// getDebugTrigerPrintf (0x137c2f0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDebugTrigerPrintf (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getDebugTrigerPrintf(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDebugTrigerPrintf();
}

// getDebugHorseInsurance (0x137c2f8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDebugHorseInsurance (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getDebugHorseInsurance(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDebugHorseInsurance();
}

// getDebugHorsePathVirtual (0x137c300): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDebugHorsePathVirtual (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getDebugHorsePathVirtual(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDebugHorsePathVirtual();
}

// getDebugViewDisp (0x137c308): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDebugViewDisp (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getDebugViewDisp(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDebugViewDisp();
}

// GetDebugMotionStop (0x137c318): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetDebugMotionStop (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t GetDebugMotionStop(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetDebugMotionStop();
}

// GetDebugScrDataPrintf (0x137c320): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetDebugScrDataPrintf (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t GetDebugScrDataPrintf(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetDebugScrDataPrintf();
}

// GetDebugViewDisp (0x137c328): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetDebugViewDisp (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t GetDebugViewDisp(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::GetDebugViewDisp();
}

// getBosstatusDispMode (0x137e238): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getBosstatusDispMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getBosstatusDispMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getBosstatusDispMode();
}

// getBoneCollisionDebugMode (0x137e2a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getBoneCollisionDebugMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getBoneCollisionDebugMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getBoneCollisionDebugMode();
}

// AI_GetDeathTentWorkSize (0x1384e98): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::AI_GetDeathTentWorkSize (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t AI_GetDeathTentWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    return z2::AI_GetDeathTentWorkSize(z2::S7636{a0}, a1);
}

// GetMeshObjInfo (0x1384ef8): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::GetMeshObjInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t GetMeshObjInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetMeshObjInfo(rt, a0, a1, a2);
    return z2::GetMeshObjInfo(z2::S7637{a0}, a1, a2);
}

// AI_GetBaseWorkSize (0x1384f30): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::AI_GetBaseWorkSize (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t AI_GetBaseWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    return z2::AI_GetBaseWorkSize(a0, a1);
}

// getDynamicsTestType (0x13862c0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDynamicsTestType (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getDynamicsTestType(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDynamicsTestType();
}

// getPendulumGravityRatio (0x13862d0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getPendulumGravityRatio (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getPendulumGravityRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getPendulumGravityRatio();
}

// getPendulumAirResistRatio (0x13862e0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getPendulumAirResistRatio (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getPendulumAirResistRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getPendulumAirResistRatio();
}

// getPendulumSideFriction (0x13862f0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getPendulumSideFriction (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getPendulumSideFriction(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getPendulumSideFriction();
}

// dynamicstest (0x1386300): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void dynamicstest(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// getBloodEffectEnableFlag (0x1388618): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getBloodEffectEnableFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getBloodEffectEnableFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getBloodEffectEnableFlag();
}

// gamecore_sub_01388628 (0x1388628): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_01388628 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gamecore_sub_01388628(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::gamecore_sub_01388628();
}

// gamecore_sub_01388638 (0x1388638): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_01388638 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gamecore_sub_01388638(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::gamecore_sub_01388638();
}

// gamecore_sub_01388648 (0x1388648): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_01388648 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gamecore_sub_01388648(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::gamecore_sub_01388648();
}

// gamecore_sub_01388658 (0x1388658): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_01388658 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gamecore_sub_01388658(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::gamecore_sub_01388658();
}

// gamecore_sub_01388668 (0x1388668): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_01388668 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gamecore_sub_01388668(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::gamecore_sub_01388668();
}

// gamecore_sub_01388678 (0x1388678): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_01388678 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gamecore_sub_01388678(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::gamecore_sub_01388678();
}

// getWeakGlowSpeed (0x1388688): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getWeakGlowSpeed (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getWeakGlowSpeed(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getWeakGlowSpeed();
}

// getWeakGlowTime (0x1388698): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getWeakGlowTime (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getWeakGlowTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getWeakGlowTime();
}

// getTrigGlowTime (0x13886a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getTrigGlowTime (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getTrigGlowTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getTrigGlowTime();
}

// gamecore_sub_013888E0 (0x13888e0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_013888E0 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gamecore_sub_013888E0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::gamecore_sub_013888E0(a0);
}

// gamecore_sub_0138B8E8 (0x138b8e8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_0138B8E8 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void gamecore_sub_0138B8E8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1, uint32_t a2)
{
    z2::gamecore_sub_0138B8E8(z2::S7710{a1}, a2);
}

// set_root_node_data_expression (0x138be08): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a0; VU0 in -, out -) // z3: the body is z2::set_root_node_data_expression (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void set_root_node_data_expression(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::set_root_node_data_expression(rt, a0, f12, f13, f14, f15, f16, f17, xo);
    z2::set_root_node_data_expression(a0, f12, f13, f14, f15, f16, f17, xo);
}

// add_element_expression_change (0x138bf08): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=t0; VU0 in -, out -) // z3: the body is z2::add_element_expression_change (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t add_element_expression_change(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, float f12, float f13, float f14, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::add_element_expression_change(rt, a0, a1, a2, a3, f12, f13, f14, xo);
    return z2::add_element_expression_change(a0, a1, a2, a3, f12, f13, f14, xo);
}

// gamecore_sub_0138F180 (0x138f180): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_0138F180 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void gamecore_sub_0138F180(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a2, uint64_t a3)
{
    z2::gamecore_sub_0138F180(a2, a3);
}

// gamecore_sub_0138F978 (0x138f978): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_0138F978 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gamecore_sub_0138F978(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::gamecore_sub_0138F978();
}

// gamecore_sub_01394F18 (0x1394f18): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f12 xo[1]=a0 xo[2]=a2; VU0 in -, out -) // z3: the body is z2::gamecore_sub_01394F18 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_01394F18(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01394F18(rt, xo);
    const z2::RetVF r = z2::gamecore_sub_01394F18(xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01398678 (0x1398678): typed by tools/typed_lift2.py (round A6; loop guest frame leaf; VU0 in vf0 vf7 vf8 vf10 vacc vstat h8, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc vq vstat h2) // z3: the body is z2::gamecore_sub_01398678 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_01398678(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h8)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01398678(rt, a0, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h8);
    return z2::gamecore_sub_01398678(a0, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h8);
}

// initbar (0x139a090): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2 h3) // z3: the body is z2::initbar (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF initbar(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, float f12, float f13, float f14, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::initbar(rt, a0, a1, a2, a3, t0, f12, f13, f14, io_h2, io_h3);
    const z2::RetVF r = z2::initbar(z2::S7785{a0}, a1, z2::S7786{a2}, a3, t0, f12, f13, f14, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// setbar (0x139a0f0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setbar (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float setbar(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    return z2::setbar(z2::S7789{a0}, f12);
}

// SpriteSetStatus (0x139a198): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::SpriteSetStatus (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t SpriteSetStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::SpriteSetStatus(z2::S7790{a0}, a1);
}

// Init_TimeFloatInter (0x139a218): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::Init_TimeFloatInter (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void Init_TimeFloatInter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15)
{
    z2::Init_TimeFloatInter(z2::S7791{a0}, f12, f13, f14, f15);
}

// Update_TimeFloatInter (0x139a230): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::Update_TimeFloatInter (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF Update_TimeFloatInter(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    const z2::RetVF r = z2::Update_TimeFloatInter(z2::S7792{a0});
    return a1::RetVF{r.v0, r.f0};
}

// Init_TimeFloatSpeed (0x139a348): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::Init_TimeFloatSpeed (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void Init_TimeFloatSpeed(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14)
{
    z2::Init_TimeFloatSpeed(z2::S7797{a0}, f12, f13, f14);
}

// Update_TimeFloatSpeed (0x139a360): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::Update_TimeFloatSpeed (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF Update_TimeFloatSpeed(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    const z2::RetVF r = z2::Update_TimeFloatSpeed(z2::S7798{a0});
    return a1::RetVF{r.v0, r.f0};
}

// ColCont_IsColStatus (0x139a928): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::ColCont_IsColStatus (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t ColCont_IsColStatus(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2)
{
    return z2::ColCont_IsColStatus(z2::S7806{a0}, a1, a2);
}

// ColCont2_EventAttrReset (0x139a9f8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::ColCont2_EventAttrReset (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void ColCont2_EventAttrReset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::ColCont2_EventAttrReset(z2::S7809{a0});
}

// gamecore_sub_0139BB70 (0x139bb70): typed by tools/typed_lift2.py (round A6; loop leaf, extra outputs xo[0]=t0 xo[1]=t1 xo[2]=t2 xo[3]=t3; VU0 in -, out -) // z3: the body is z2::gamecore_sub_0139BB70 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_0139BB70(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0139BB70(rt, a0, a1, a2, a3, xo);
    return z2::gamecore_sub_0139BB70(a0, a1, a2, a3, xo);
}

// gamecore_sub_0139E490 (0x139e490): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void gamecore_sub_0139E490(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// gamecore_sub_0139E498 (0x139e498): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void gamecore_sub_0139E498(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// gamecore_sub_0139E4A0 (0x139e4a0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void gamecore_sub_0139E4A0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// gamecore_sub_0139E4A8 (0x139e4a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void gamecore_sub_0139E4A8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// gamecore_sub_013A6FB0 (0x13a6fb0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_013A6FB0 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t gamecore_sub_013A6FB0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::gamecore_sub_013A6FB0(a0);
}

// CalcFootPos (0x13a7298): typed by tools/typed_lift2.py (round A6; frame leaf; VU0 in vf6 h8, out vf4 vf5 vf6 vf7 h2, frame 16 bytes, 2 slot accesses) // z3: the body is z2::CalcFootPos (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF CalcFootPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t io_h8)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CalcFootPos(rt, a0, a1, a2, a3, io_vf4, io_vf5, io_vf6, io_vf7, io_h2, io_h8);
    const z2::RetVF r = z2::CalcFootPos(a0, a1, a2, a3, io_vf4, io_vf5, io_vf6, io_vf7, io_h2, io_h8);
    return a1::RetVF{r.v0, r.f0};
}

// CalcDistancePointAnd2Point (0x13a7318): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf6 vstat h8, out vf4 vf5 vf6 vf7 vq vstat h2) // z3: the body is z2::CalcDistancePointAnd2Point (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF CalcDistancePointAnd2Point(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h8)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CalcDistancePointAnd2Point(rt, a0, a1, a2, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vq, io_vstat, io_h2, io_h8);
    const z2::RetVF r = z2::CalcDistancePointAnd2Point(a0, a1, a2, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vq, io_vstat, io_h2, io_h8);
    return a1::RetVF{r.v0, r.f0};
}

// SCRFuncNargaPlayerStop (0x13a8970): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void SCRFuncNargaPlayerStop(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// get_ofst_yaw_nico_sight_on (0x13aa390): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_ofst_yaw_nico_sight_on (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float get_ofst_yaw_nico_sight_on(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_ofst_yaw_nico_sight_on(z2::S7887{a0});
}

// get_ofst_pitch_nico_sight_on (0x13aa398): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_ofst_pitch_nico_sight_on (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float get_ofst_pitch_nico_sight_on(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::get_ofst_pitch_nico_sight_on();
}

// get_base_yaw_nico_sight_on (0x13aa3a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_base_yaw_nico_sight_on (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float get_base_yaw_nico_sight_on(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_base_yaw_nico_sight_on(z2::S7888{a0});
}

// get_base_pitch_nico_sight_on (0x13aa408): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_base_pitch_nico_sight_on (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float get_base_pitch_nico_sight_on(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_base_pitch_nico_sight_on(z2::S7889{a0});
}

// get_hope_yaw_nico_sight_on (0x13aa478): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_hope_yaw_nico_sight_on (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float get_hope_yaw_nico_sight_on(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_hope_yaw_nico_sight_on(z2::S7892{a0});
}

// get_hope_pitch_nico_sight_on (0x13aa480): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_hope_pitch_nico_sight_on (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float get_hope_pitch_nico_sight_on(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_hope_pitch_nico_sight_on(z2::S7893{a0});
}

// get_snipe_position_nico_sight_on (0x13aa488): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2) // z3: the body is z2::get_snipe_position_nico_sight_on (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t get_snipe_position_nico_sight_on(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_snipe_position_nico_sight_on(rt, a0, a1, io_h2);
    return z2::get_snipe_position_nico_sight_on(a0, a1, io_h2);
}

// player_AutoHorseCtrlOff (0x13b5360): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::player_AutoHorseCtrlOff (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t player_AutoHorseCtrlOff(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::player_AutoHorseCtrlOff(a0);
}

// player_IsHorseCtrlOff (0x13b5a78): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::player_IsHorseCtrlOff (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t player_IsHorseCtrlOff(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::player_IsHorseCtrlOff();
}

// gamecore_sub_013B7AE0 (0x13b7ae0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void gamecore_sub_013B7AE0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// nico_setPlayerDemoAdditionClothCollisionFloorTable (0x13ba560): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::nico_setPlayerDemoAdditionClothCollisionFloorTable (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t nico_setPlayerDemoAdditionClothCollisionFloorTable(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::nico_setPlayerDemoAdditionClothCollisionFloorTable();
}

// nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor (0x13ba5a0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor();
}

// nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor (0x13ba5e0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor(a0);
}

// nico_setPlayerDemoAdditionClothCollisionEvisFloor (0x13ba628): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::nico_setPlayerDemoAdditionClothCollisionEvisFloor (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t nico_setPlayerDemoAdditionClothCollisionEvisFloor(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::nico_setPlayerDemoAdditionClothCollisionEvisFloor();
}

// nico_setPlayerDemoAdditionClothCollisionRightHand (0x13ba668): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::nico_setPlayerDemoAdditionClothCollisionRightHand (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t nico_setPlayerDemoAdditionClothCollisionRightHand(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::nico_setPlayerDemoAdditionClothCollisionRightHand(a0);
}

// nico_setPlayerDemoAdditionClothCollisionRightHandY (0x13ba6a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::nico_setPlayerDemoAdditionClothCollisionRightHandY (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t nico_setPlayerDemoAdditionClothCollisionRightHandY(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::nico_setPlayerDemoAdditionClothCollisionRightHandY(a0);
}

// nico_setPlayerDemoAdditionClothCollisionHand (0x13ba6e8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::nico_setPlayerDemoAdditionClothCollisionHand (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t nico_setPlayerDemoAdditionClothCollisionHand(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::nico_setPlayerDemoAdditionClothCollisionHand(a0);
}

// nico_setPlayerDemoAdditionClothCollisionLeftHandY (0x13ba728): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::nico_setPlayerDemoAdditionClothCollisionLeftHandY (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t nico_setPlayerDemoAdditionClothCollisionLeftHandY(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::nico_setPlayerDemoAdditionClothCollisionLeftHandY(a0);
}

// gamecore_sub_013BB470 (0x13bb470): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_013BB470 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF gamecore_sub_013BB470(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    const z2::RetVF r = z2::gamecore_sub_013BB470(z2::S7955{a0});
    return a1::RetVF{r.v0, r.f0};
}

// getBossCloudObj (0x13d0aa8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getBossCloudObj (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getBossCloudObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getBossCloudObj();
}

// AI_UpdateVelocityXYZ (0x13d2580): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::AI_UpdateVelocityXYZ (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF AI_UpdateVelocityXYZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    const z2::RetVF r = z2::AI_UpdateVelocityXYZ(a0, z2::S8039{a1}, z2::S8040{a2});
    return a1::RetVF{r.v0, r.f0};
}

// AI_CheckNoAngleVec (0x13d2de8): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2) // z3: the body is z2::AI_CheckNoAngleVec (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF AI_CheckNoAngleVec(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_CheckNoAngleVec(rt, a0, a1, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    const z2::RetVF r = z2::AI_CheckNoAngleVec(z2::S8049{a0}, z2::S1714{a1}, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// AI_UpdateVelocity2 (0x13d3e00): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::AI_UpdateVelocity2 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF AI_UpdateVelocity2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15)
{
    const z2::RetVF r = z2::AI_UpdateVelocity2(f12, f13, f14, f15);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetVelocity2 (0x13d45c8): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f12 xo[1]=f13; VU0 in -, out -) // z3: the body is z2::AI_GetVelocity2 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float AI_GetVelocity2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetVelocity2(rt, f12, f13, f14, f15, xo);
    return z2::AI_GetVelocity2(f12, f13, f14, f15, xo);
}

// AI_GetLengthSquarePerpendicular (0x13d4c48): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::AI_GetLengthSquarePerpendicular (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF AI_GetLengthSquarePerpendicular(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetLengthSquarePerpendicular(rt, a0, a1, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::AI_GetLengthSquarePerpendicular(a0, a1, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// AI_DebugDir (0x13d5940): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void AI_DebugDir(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// AI_DebugArrow (0x13d5948): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void AI_DebugArrow(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// AI_DebugCylinder (0x13d5950): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void AI_DebugCylinder(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// AIDebug_GetFirstObjOfMyGroup (0x13d5958): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::AIDebug_GetFirstObjOfMyGroup (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t AIDebug_GetFirstObjOfMyGroup(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::AIDebug_GetFirstObjOfMyGroup();
}

// AIDebug_GetAnimalMode (0x13d5960): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::AIDebug_GetAnimalMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t AIDebug_GetAnimalMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::AIDebug_GetAnimalMode();
}

// AIDebug_CheckPlayerParent (0x13d5968): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::AIDebug_CheckPlayerParent (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t AIDebug_CheckPlayerParent(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::AIDebug_CheckPlayerParent();
}

// AIDebug_SetID (0x13d5970): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::AIDebug_SetID (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t AIDebug_SetID(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::AIDebug_SetID();
}

// AIDebug_GetAnimalDispType (0x13d5978): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::AIDebug_GetAnimalDispType (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t AIDebug_GetAnimalDispType(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::AIDebug_GetAnimalDispType();
}

// AIDebug_GetAnimalDispID (0x13d5980): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::AIDebug_GetAnimalDispID (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t AIDebug_GetAnimalDispID(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::AIDebug_GetAnimalDispID();
}

// AIDebug_GetAdvertiseLoopFlag (0x13d5988): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::AIDebug_GetAdvertiseLoopFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t AIDebug_GetAdvertiseLoopFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::AIDebug_GetAdvertiseLoopFlag();
}

// AIDebug_GetAdvertisePauseFlag (0x13d5990): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::AIDebug_GetAdvertisePauseFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t AIDebug_GetAdvertisePauseFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::AIDebug_GetAdvertisePauseFlag();
}

// AIDebug_SetAdvertisePauseFlag (0x13d5998): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void AIDebug_SetAdvertisePauseFlag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// getDebugAdvertiseLoopFlag (0x13d59a0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDebugAdvertiseLoopFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getDebugAdvertiseLoopFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDebugAdvertiseLoopFlag();
}

// getDebugAnimalMode (0x13d59a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDebugAnimalMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getDebugAnimalMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDebugAnimalMode();
}

// getDebugAnimalDispType (0x13d59b0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDebugAnimalDispType (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getDebugAnimalDispType(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDebugAnimalDispType();
}

// getDebugAnimalDispID (0x13d59b8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getDebugAnimalDispID (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getDebugAnimalDispID(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getDebugAnimalDispID();
}

// AIDebug_AdvertisePauseKey (0x13d59c0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void AIDebug_AdvertisePauseKey(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// gamecore_sub_013D7870 (0x13d7870): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f0; VU0 in vf7, out vf5 vf6 vf7 h2 h3, jump tables 1)
inline uint64_t gamecore_sub_013D7870(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    bool a3xw0 = false;
    (a2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 428))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967295))));
    (v1 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0));
    { const bool c = (int64_t)v1 == 0; (a3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_13d7998; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)327 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, -20960))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x13D78A0u: goto L_13d78a0; case 0x13D78B0u: goto L_13d78b0; case 0x13D7928u: goto L_13d7928; case 0x13D7998u: goto L_13d7998; default: A5_BADJUMP(0x13D7898u, a5_jt); } }
L_13d78a0:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a2, 1264))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { A4_W128(ADD32((uint32_t)a3, 0), a4::mk128(h2, v0)); io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_h2 = h2; io_h3 = h3; return v0; }
L_13d78b0:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 32))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 64))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 1264))));
    { uint32_t bits = A1_R32B((uint32_t)a1, 44); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    f0 = a1f::mul(f0, f0); a3xw0 = true;
    fcr31 = (a1f::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_13d78f4; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_13d78f4:;
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_13d7918; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a2, 64))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A1_W32B((uint32_t)a2, 620, (uint32_t)v0);
    A1_W32B((uint32_t)a2, 624, (uint32_t)v0);
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16128 << 16))));
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    A4_W128(ADD32((uint32_t)a3, 0), a4::mk128(h3, v1));
    goto L_13d7988;
L_13d7918:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a2, 1264))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A1_W32B((uint32_t)a2, 620, 0u);
    { A4_W128(ADD32((uint32_t)a3, 0), a4::mk128(h2, v0)); if (xo) { xo[0] = a1_bits(f0); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_h2 = h2; io_h3 = h3; return v0; }
L_13d7928:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 32))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 64))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, 1264))));
    { uint32_t bits = A1_R32B((uint32_t)a1, 44); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)v1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<1>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::addK<1, 1>(vf7, a4v::bcast<2>(vf7)); a4::q128 mask = a4v::set_epi32(0, 0, 0, -1); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    do { const a4::q128 _v = (a4v::castps_si128(vf7)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    f0 = a1f::mul(f0, f0); a3xw0 = true;
    fcr31 = (a1f::le(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_13d796c; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_13d796c:;
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_13d7998; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a2, 64))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A1_W32B((uint32_t)a2, 624, (uint32_t)v0);
    A4_W128(ADD32((uint32_t)a3, 0), a4::mk128(h3, v1));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
L_13d7988:;
    { uint32_t bits = A1_R32B((uint32_t)a3, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; } a3xw0 = true;
    f0 = a1f::add(f0, f1); a3xw0 = true;
    { { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a3, 4, bits); } if (xo) { xo[0] = a1_bits(f0); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_h2 = h2; io_h3 = h3; return v0; }
L_13d7998:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a2, 1184))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    { A4_W128(ADD32((uint32_t)a3, 0), a4::mk128(h2, v0)); if (xo) { if (a3xw0) xo[0] = a1_bits(f0); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// Kite_SetKiteObj (0x13e7cb8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::Kite_SetKiteObj (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void Kite_SetKiteObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::Kite_SetKiteObj(z2::S8268{a0}, a1);
}

// lizard_head (0x13ee468): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void lizard_head(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// lizard_waist (0x13ee490): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void lizard_waist(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// lizard_berry (0x13ee4b8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void lizard_berry(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// getSObjNodeBySubObj (0x13f0dd8): typed by tools/typed_lift2.py (round A6; loop leaf, extra outputs xo[0]=a2 xo[1]=a3 xo[2]=t0 xo[3]=t1 xo[4]=t2 xo[5]=t3; VU0 in h2, out h3) // z3: the body is z2::getSObjNodeBySubObj (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t getSObjNodeBySubObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getSObjNodeBySubObj(rt, a0, io_h2, io_h3, xo);
    return z2::getSObjNodeBySubObj(a0, io_h2, io_h3, xo);
}

// setSObjNodeLock (0x13f0e50): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setSObjNodeLock (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setSObjNodeLock(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setSObjNodeLock(z2::S8302{a0}, a1);
}

// setLoadingCheckFunc (0x13f62d8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setLoadingCheckFunc (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setLoadingCheckFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::setLoadingCheckFunc(a0, a1);
}

// setPlayerStatusDisableFadeCompareSwitch (0x13fa540): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setPlayerStatusDisableFadeCompareSwitch (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setPlayerStatusDisableFadeCompareSwitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setPlayerStatusDisableFadeCompareSwitch(a0);
}

// getMinAmbient (0x13ff158): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMinAmbient (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMinAmbient(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMinAmbient();
}

// getMaxAmbient (0x13ff168): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMaxAmbient (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMaxAmbient(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMaxAmbient();
}

// getMinAmbientLine (0x13ff178): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMinAmbientLine (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMinAmbientLine(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMinAmbientLine();
}

// getMaxAmbientLine (0x13ff188): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMaxAmbientLine (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMaxAmbientLine(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMaxAmbientLine();
}

// getMinAngle (0x13ff198): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMinAngle (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMinAngle(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMinAngle();
}

// getMaxAngle (0x13ff1a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMaxAngle (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMaxAngle(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMaxAngle();
}

// getMaxLineAngle (0x13ff1b8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMaxLineAngle (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMaxLineAngle(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMaxLineAngle();
}

// getMinAmbientWeak (0x13ff1c8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMinAmbientWeak (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMinAmbientWeak(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMinAmbientWeak();
}

// getMaxAmbientWeak (0x13ff1d8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMaxAmbientWeak (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMaxAmbientWeak(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMaxAmbientWeak();
}

// getMinAmbientLineWeak (0x13ff1e8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMinAmbientLineWeak (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMinAmbientLineWeak(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMinAmbientLineWeak();
}

// getMaxAmbientLineWeak (0x13ff1f8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMaxAmbientLineWeak (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMaxAmbientLineWeak(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMaxAmbientLineWeak();
}

// getMinAngleWeak (0x13ff208): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMinAngleWeak (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMinAngleWeak(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMinAngleWeak();
}

// getMaxAngleWeak (0x13ff218): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMaxAngleWeak (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMaxAngleWeak(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMaxAngleWeak();
}

// getMaxLineAngleWeak (0x13ff228): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMaxLineAngleWeak (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMaxLineAngleWeak(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMaxLineAngleWeak();
}

// getMaxFogMulVal (0x13ff238): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getMaxFogMulVal (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getMaxFogMulVal(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getMaxFogMulVal();
}

// getFogChangeSpeed (0x13ff248): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getFogChangeSpeed (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFogChangeSpeed(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFogChangeSpeed();
}

// getSwordLineWidthMax (0x13ff258): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSwordLineWidthMax (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSwordLineWidthMax(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSwordLineWidthMax();
}

// getSwordLineChangeSpeed (0x13ff268): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSwordLineChangeSpeed (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSwordLineChangeSpeed(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSwordLineChangeSpeed();
}

// getSwordLlineChangeThreshold (0x13ff278): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSwordLlineChangeThreshold (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSwordLlineChangeThreshold(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSwordLlineChangeThreshold();
}

// getBossHPRatioBase (0x13ff288): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getBossHPRatioBase (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getBossHPRatioBase(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getBossHPRatioBase();
}

// getSwordGlowDistMin (0x13ff348): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSwordGlowDistMin (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSwordGlowDistMin(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSwordGlowDistMin();
}

// getSwordGlowDistMax (0x13ff358): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSwordGlowDistMax (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSwordGlowDistMax(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSwordGlowDistMax();
}

// getCollisionGlowSpeed (0x13ff368): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getCollisionGlowSpeed (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getCollisionGlowSpeed(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getCollisionGlowSpeed();
}

// getCollisionGlowTime (0x13ff378): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getCollisionGlowTime (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getCollisionGlowTime(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getCollisionGlowTime();
}

// getCollisionPosOffset (0x13ff388): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getCollisionPosOffset (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getCollisionPosOffset(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getCollisionPosOffset();
}

// gamecore_sub_013FF398 (0x13ff398): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_013FF398 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void gamecore_sub_013FF398(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::gamecore_sub_013FF398(z2::S8375{a0});
}

// gamecore_sub_013FF3A0 (0x13ff3a0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_013FF3A0 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t gamecore_sub_013FF3A0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1)
{
    return z2::gamecore_sub_013FF3A0(a0, a1);
}

// timeAttackTimeScriptEnd (0x13ff560): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::timeAttackTimeScriptEnd (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF timeAttackTimeScriptEnd(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    const z2::RetVF r = z2::timeAttackTimeScriptEnd();
    return a1::RetVF{r.v0, r.f0};
}

// GetTimeAttackNextPhase (0x1402078): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a0 xo[1]=a1; VU0 in -, out -) // z3: the body is z2::GetTimeAttackNextPhase (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t GetTimeAttackNextPhase(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetTimeAttackNextPhase(rt, xo);
    return z2::GetTimeAttackNextPhase(xo);
}

// GetTimeAttackTimer (0x14020c8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetTimeAttackTimer (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF GetTimeAttackTimer(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    const z2::RetVF r = z2::GetTimeAttackTimer();
    return a1::RetVF{r.v0, r.f0};
}

// SetTimeAttackTimeFlag (0x14020d8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::SetTimeAttackTimeFlag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t SetTimeAttackTimeFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::SetTimeAttackTimeFlag(a0);
}

// GetTimeAttackTimeLimit (0x14020e8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetTimeAttackTimeLimit (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF GetTimeAttackTimeLimit(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    const z2::RetVF r = z2::GetTimeAttackTimeLimit();
    return a1::RetVF{r.v0, r.f0};
}

// GetReplayNextPhase (0x1402178): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a0 xo[1]=a1; VU0 in -, out -) // z3: the body is z2::GetReplayNextPhase (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t GetReplayNextPhase(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetReplayNextPhase(rt, xo);
    return z2::GetReplayNextPhase(xo);
}

// CloseTimeAttackMenu (0x1402420): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::CloseTimeAttackMenu (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t CloseTimeAttackMenu(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::CloseTimeAttackMenu(a0);
}

// getWeaponName (0x1407320): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h5) // z3: the body is z2::getWeaponName (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t getWeaponName(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getWeaponName(rt, a0, io_h5);
    return z2::getWeaponName(a0, io_h5);
}

// deleteSavePoint (0x140ae20): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void deleteSavePoint(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// SetMapLogDispMode (0x140ae28): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::SetMapLogDispMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t SetMapLogDispMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::SetMapLogDispMode(a0);
}

// getLogLineColorR (0x140ae68): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getLogLineColorR (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getLogLineColorR(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getLogLineColorR();
}

// getLogLineColorG (0x140ae78): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getLogLineColorG (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getLogLineColorG(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getLogLineColorG();
}

// getLogLineColorB (0x140ae88): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getLogLineColorB (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getLogLineColorB(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getLogLineColorB();
}

// getLogLineColorA (0x140ae98): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getLogLineColorA (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getLogLineColorA(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getLogLineColorA();
}

// gamecore_sub_0140DAD8 (0x140dad8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void gamecore_sub_0140DAD8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// begin_time_interp_camera_dist_to_look_at (0x1411460): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::begin_time_interp_camera_dist_to_look_at (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void begin_time_interp_camera_dist_to_look_at(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    z2::begin_time_interp_camera_dist_to_look_at(z2::S8480{a0}, f12, f13);
}

// set_stretch_phase_ratio_camera_dist_to_look_at (0x1411470): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::set_stretch_phase_ratio_camera_dist_to_look_at (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void set_stretch_phase_ratio_camera_dist_to_look_at(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::set_stretch_phase_ratio_camera_dist_to_look_at(z2::S8481{a0}, f12);
}

// get_stretch_phase_ratio_camera_dist_to_look_at (0x1411478): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_stretch_phase_ratio_camera_dist_to_look_at (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float get_stretch_phase_ratio_camera_dist_to_look_at(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_stretch_phase_ratio_camera_dist_to_look_at(z2::S8482{a0});
}

// add_camera_vs_ofst_cntrl_param_segment (0x1412600): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -, break)
inline uint32_t add_camera_vs_ofst_cntrl_param_segment(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    v0 = 0x1200000u;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    v1 = v0 - 0x4A28u;
L_1412610:;
    v0 = A1_R32(v1);
    if (v0 != 0) { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 1)))); goto L_1412628; }
    { A1_W32(v1, a0); return v0; }
L_1412628:;
    (v0 = (uint32_t)(((int64_t)(int64_t)a1 < (int64_t)(int32_t)10) ? 1 : 0));
    { const bool c = v0 != 0; v1 = v1 + 4u; if (c) { A3_BACK(); goto L_1412610; } }
    A6_BREAK(0x1412638u);
    { return v0; }
    __builtin_unreachable();
}

// free_camera_vs_ofst_cntrl_param_segment (0x1412648): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -, break)
inline uint32_t free_camera_vs_ofst_cntrl_param_segment(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    v0 = 0x1200000u;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    v1 = v0 - 0x4A28u;
L_1412658:;
    v0 = A1_R32(v1);
    if ((int64_t)(int32_t)v0 != (int64_t)a0) { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 1)))); goto L_1412670; }
    { A1_W32(v1, 0u); return v0; }
L_1412670:;
    (v0 = (uint32_t)(((int64_t)(int64_t)a1 < (int64_t)(int32_t)10) ? 1 : 0));
    { const bool c = v0 != 0; v1 = v1 + 4u; if (c) { A3_BACK(); goto L_1412658; } }
    A6_BREAK(0x1412680u);
    { return v0; }
    __builtin_unreachable();
}

// get_end_interp_finish_time_camera_pause_rise (0x1412a90): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_end_interp_finish_time_camera_pause_rise (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF get_end_interp_finish_time_camera_pause_rise(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    const z2::RetVF r = z2::get_end_interp_finish_time_camera_pause_rise();
    return a1::RetVF{r.v0, r.f0};
}

// get_cam_region_col_attr_camera_place_status (0x14134a0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_cam_region_col_attr_camera_place_status (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t get_cam_region_col_attr_camera_place_status(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    return z2::get_cam_region_col_attr_camera_place_status(z2::S8550{a0}, a1);
}

// is_exist_camera_target_lost_angle (0x1414e68): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::is_exist_camera_target_lost_angle (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_exist_camera_target_lost_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_exist_camera_target_lost_angle(z2::S8599{a0});
}

// is_exist_camera_target_visible_angle (0x14158b8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::is_exist_camera_target_visible_angle (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_exist_camera_target_visible_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_exist_camera_target_visible_angle(z2::S8617{a0});
}

// CAM_is_reach_aim_yaw (0x1419898): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::CAM_is_reach_aim_yaw (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t CAM_is_reach_aim_yaw(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15)
{
    return z2::CAM_is_reach_aim_yaw(a0, a1, f12, f13, f14, f15);
}

// CAM_is_reach_aim_pitch (0x1419938): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::CAM_is_reach_aim_pitch (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t CAM_is_reach_aim_pitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f14, float f15)
{
    return z2::CAM_is_reach_aim_pitch(a0, a1, f12, f14, f15);
}

// CAM_set_clip_max_rot_vel_aim_rot_common (0x141a170): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::CAM_set_clip_max_rot_vel_aim_rot_common (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float CAM_set_clip_max_rot_vel_aim_rot_common(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    return z2::CAM_set_clip_max_rot_vel_aim_rot_common(z2::S8666{a0}, f12);
}

// CAM_set_yaw_shortest_rot_flag_aim_rot_common (0x141a188): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::CAM_set_yaw_shortest_rot_flag_aim_rot_common (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void CAM_set_yaw_shortest_rot_flag_aim_rot_common(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::CAM_set_yaw_shortest_rot_flag_aim_rot_common(z2::S8667{a0}, a1);
}

// CAM_is_inside_of_stop_region_aim_rot_common (0x141a1f0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::CAM_is_inside_of_stop_region_aim_rot_common (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CAM_is_inside_of_stop_region_aim_rot_common(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_is_inside_of_stop_region_aim_rot_common(z2::S8673{a0});
}

// CAM_is_motion_kind_change_target (0x141a620): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::CAM_is_motion_kind_change_target (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CAM_is_motion_kind_change_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_is_motion_kind_change_target(z2::S8696{a0});
}

// CAM_motion_kind_act_auto_yaw_rot_target (0x141a668): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::CAM_motion_kind_act_auto_yaw_rot_target (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CAM_motion_kind_act_auto_yaw_rot_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_motion_kind_act_auto_yaw_rot_target(z2::S8705{a0});
}

// CAM_motion_kind_is_accept_follow_rot_motion_target (0x141a688): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::CAM_motion_kind_is_accept_follow_rot_motion_target (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CAM_motion_kind_is_accept_follow_rot_motion_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_motion_kind_is_accept_follow_rot_motion_target(z2::S8707{a0});
}

// CAM_motion_kind_is_mode_lock_target (0x141a6e0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::CAM_motion_kind_is_mode_lock_target (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CAM_motion_kind_is_mode_lock_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_motion_kind_is_mode_lock_target(z2::S8708{a0});
}

// CAM_is_use_obstacle_target_ofst_interp_coe (0x141b0f8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::CAM_is_use_obstacle_target_ofst_interp_coe (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t CAM_is_use_obstacle_target_ofst_interp_coe(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    return z2::CAM_is_use_obstacle_target_ofst_interp_coe(f12, f13);
}

// set_camera_mode (0x141cd70): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::set_camera_mode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void set_camera_mode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::set_camera_mode(z2::S8781{a0}, a1);
}

// get_cur_camera_mode (0x141cd78): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_cur_camera_mode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_cur_camera_mode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_cur_camera_mode(z2::S8782{a0});
}

// get_camera_mode_name (0x141cd80): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_camera_mode_name (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_camera_mode_name(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::get_camera_mode_name(a0);
}

// get_camera_target_group (0x141ce30): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_camera_target_group (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_camera_target_group(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_camera_target_group(z2::S8783{a0});
}

// get_camera_visible_collision_group (0x141ce40): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t get_camera_visible_collision_group(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    { v0 = A1_R32B(a0, 16); return v0; }
    __builtin_unreachable();
}

// get_lws_animation_collision_group_cameraman (0x141ce50): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_lws_animation_collision_group_cameraman (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_lws_animation_collision_group_cameraman(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_lws_animation_collision_group_cameraman(z2::S8785{a0});
}

// get_game_camera_WV_matrix (0x141ce68): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t get_game_camera_WV_matrix(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    uint32_t v0 = 0;
    { v0 = a0 + 0x37D0u; return v0; }
    __builtin_unreachable();
}

// is_game_camera_mode_now (0x141ce70): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::is_game_camera_mode_now (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_game_camera_mode_now(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_game_camera_mode_now(z2::S8792{a0});
}

// change_camera_target (0x141cea0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::change_camera_target (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t change_camera_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1)
{
    return z2::change_camera_target(z2::S8799{a0}, a1);
}

// employ_cameraman (0x141d430): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -, break)
inline uint64_t employ_cameraman(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f0, float f1, float f2, float f3, float f4, float f5, float f6, float f7, float f8, float f9, float f10, float f11, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, float f22, float f23, float f24, float f25, float f26, float f27, float f28, float f29, float f30, float f31)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)288 << 16))));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, 4294948352))));
    v1 = a2 + 8u;
L_141d440:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 0))));
    if ((int64_t)v0 != 0) { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 1)))); goto L_141d468; }
    A1_W32(v1, a0);
    (v0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    v1 = A1_R32B(a2, 4);
    v1 = v1 + 1u;
    { A1_W32B(a2, 4, v1); return v0; }
L_141d468:;
    (v0 = (uint64_t)(((int64_t)(int64_t)a1 < (int64_t)(int32_t)5) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; v1 = v1 + 4u; if (c) { A3_BACK(); goto L_141d440; } }
    A6_BREAK(0x141D474u);
    { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295)))); return v0; }
    __builtin_unreachable();
}

// get_main_cameraman_id (0x141d4b0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_main_cameraman_id (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_main_cameraman_id(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::get_main_cameraman_id();
}

// is_main_cameraman_exist (0x141d4c0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::is_main_cameraman_exist (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_main_cameraman_exist(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::is_main_cameraman_exist();
}

// get_total_cameraman (0x141d4d8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_total_cameraman (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_total_cameraman(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::get_total_cameraman();
}

// get_max_cameraman (0x141d4e8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t get_max_cameraman(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    uint32_t v0 = 0;
    { v0 = 5u; return v0; }
    __builtin_unreachable();
}

// get_debug_camera_view_angle (0x141e630): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_debug_camera_view_angle (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF get_debug_camera_view_angle(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    const z2::RetVF r = z2::get_debug_camera_view_angle();
    return a1::RetVF{r.v0, r.f0};
}

// get_debug_camera_view_angle_pointer (0x141e640): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_debug_camera_view_angle_pointer (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_debug_camera_view_angle_pointer(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::get_debug_camera_view_angle_pointer();
}

// is_disp_game_camera_model_ok (0x141e650): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::is_disp_game_camera_model_ok (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_disp_game_camera_model_ok(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::is_disp_game_camera_model_ok();
}

// is_disp_game_camera_model_ok_pointer (0x141e660): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::is_disp_game_camera_model_ok_pointer (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_disp_game_camera_model_ok_pointer(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::is_disp_game_camera_model_ok_pointer();
}

// get_debug_camera_dist_to_look_at_pointer (0x141e670): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_debug_camera_dist_to_look_at_pointer (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_debug_camera_dist_to_look_at_pointer(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::get_debug_camera_dist_to_look_at_pointer();
}

// set_debug_camera_move_diff (0x141e680): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::set_debug_camera_move_diff (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t set_debug_camera_move_diff(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    return z2::set_debug_camera_move_diff(f12, f13);
}

// constructor_mode_common_camera_data (0x1424be8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2 h3) // z3: the body is z2::constructor_mode_common_camera_data (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF constructor_mode_common_camera_data(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::constructor_mode_common_camera_data(rt, a0, io_h2, io_h3);
    const z2::RetVF r = z2::constructor_mode_common_camera_data(z2::S8847{a0}, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// get_look_at_position_game_camera (0x1424f68): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2) // z3: the body is z2::get_look_at_position_game_camera (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t get_look_at_position_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_look_at_position_game_camera(rt, a0, a1, io_h2);
    return z2::get_look_at_position_game_camera(a0, a1, io_h2);
}

// jack_game_camera (0x1424f78): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::jack_game_camera (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t jack_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::jack_game_camera(z2::S8854{a0});
}

// is_game_camera_standby_ok (0x1425020): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::is_game_camera_standby_ok (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t is_game_camera_standby_ok(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::is_game_camera_standby_ok(z2::S8857{a0});
}

// get_look_lws_anime_camera_flag (0x14250f0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_look_lws_anime_camera_flag (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_look_lws_anime_camera_flag(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::get_look_lws_anime_camera_flag();
}

// begin_check_and_boot_boss_subjective_camera_lws_animation (0x1425298): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void begin_check_and_boot_boss_subjective_camera_lws_animation(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// get_object_interest_position_game_camera (0x14253b0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h3) // z3: the body is z2::get_object_interest_position_game_camera (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t get_object_interest_position_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_object_interest_position_game_camera(rt, a0, a1, io_h3);
    return z2::get_object_interest_position_game_camera(a0, z2::S8867{a1}, io_h3);
}

// get_cur_base_mode_condition_game_camera_param_manager (0x142c108): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_cur_base_mode_condition_game_camera_param_manager (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_cur_base_mode_condition_game_camera_param_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_cur_base_mode_condition_game_camera_param_manager(z2::S8972{a0});
}

// get_cur_base_mode_manager_game_camera_param_manager (0x142c110): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_cur_base_mode_manager_game_camera_param_manager (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t get_cur_base_mode_manager_game_camera_param_manager(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_cur_base_mode_manager_game_camera_param_manager(z2::S8973{a0});
}

// gamecore_sub_0142C8B0 (0x142c8b0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::gamecore_sub_0142C8B0 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF gamecore_sub_0142C8B0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint64_t t0, uint32_t t1, uint32_t t2, float f12)
{
    const z2::RetVF r = z2::gamecore_sub_0142C8B0(z2::S8989{a0}, z2::S8990{a1}, z2::S8991{a2}, z2::S8992{a3}, t0, t1, z2::S8993{t2}, f12);
    return a1::RetVF{r.v0, r.f0};
}

// setPassageCallBack (0x1431fd0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setPassageCallBack (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setPassageCallBack(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2)
{
    z2::setPassageCallBack(z2::S9028{a0}, a1, a2);
}

// useTempAttain (0x14327d0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::useTempAttain (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t useTempAttain(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::useTempAttain(z2::S9061{a0});
}

// getWayForRoute (0x14327f8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getWayForRoute (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getWayForRoute(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getWayForRoute(z2::S9062{a0});
}

// getLastAttainUpdate (0x1432800): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getLastAttainUpdate (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getLastAttainUpdate(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getLastAttainUpdate(z2::S9063{a0});
}

// forceAddPassageWork (0x14338a0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h3) // z3: the body is z2::forceAddPassageWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t forceAddPassageWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint64_t t1, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::forceAddPassageWork(rt, a0, a1, a2, a3, t0, t1, io_h3);
    return z2::forceAddPassageWork(a0, a1, a2, a3, t0, t1, io_h3);
}

// getUserPathExMode (0x14359e0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getUserPathExMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getUserPathExMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getUserPathExMode(z2::S9116{a0});
}

// getPPointPasasgeNum (0x1435a30): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getPPointPasasgeNum (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t getPPointPasasgeNum(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::getPPointPasasgeNum(a0);
}

// changedDPGroupID (0x1435b28): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::changedDPGroupID (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t changedDPGroupID(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1, uint64_t a2, uint64_t a3)
{
    return z2::changedDPGroupID(z2::S9123{a1}, a2, a3);
}

// setGpCalcDist (0x1435b50): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setGpCalcDist (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setGpCalcDist(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::setGpCalcDist(z2::S9124{a0}, f12);
}

// _getExecBaseMoveWork (0x1437b80): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::_getExecBaseMoveWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t _getExecBaseMoveWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::_getExecBaseMoveWork(z2::S9153{a0});
}

// deleteBirdCtrlWork (0x143d550): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void deleteBirdCtrlWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// getLandMotionOffset (0x143d558): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2) // z3: the body is z2::getLandMotionOffset (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t getLandMotionOffset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getLandMotionOffset(rt, a0, a1, io_h2);
    return z2::getLandMotionOffset(a0, a1, io_h2);
}

// setRouteAttackBirdCtrlWork (0x143d5b8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setRouteAttackBirdCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setRouteAttackBirdCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setRouteAttackBirdCtrlWork(z2::S9191{a0});
}

// gamecore_sub_0143D690 (0x143d690): typed by tools/typed_lift2.py (round A6; frame leaf; VU0 in h2, out vf5 vf6 h2, frame 16 bytes, 4 slot accesses) // z3: the body is z2::gamecore_sub_0143D690 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0143D690(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0143D690(rt, a0, a1, a2, io_vf5, io_vf6, io_h2);
    const z2::RetVF r = z2::gamecore_sub_0143D690(a0, a1, a2, io_vf5, io_vf6, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// deleteFastLegCtrlWork (0x1440ee8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void deleteFastLegCtrlWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// getChkColWidth (0x1440f40): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getChkColWidth (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float getChkColWidth(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getChkColWidth(z2::S9218{a0});
}

// chkGazeTool (0x1441a68): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::chkGazeTool (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t chkGazeTool(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::chkGazeTool();
}

// getGazeToolPos (0x1441a78): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h3) // z3: the body is z2::getGazeToolPos (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t getGazeToolPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getGazeToolPos(rt, a0, io_h3);
    return z2::getGazeToolPos(a0, io_h3);
}

// deleteHorseCtrlWork (0x14444c8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void deleteHorseCtrlWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// deleteHumanCtrlWork (0x14454a0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void deleteHumanCtrlWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// setDashHumanCtrlWork (0x14454a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setDashHumanCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setDashHumanCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setDashHumanCtrlWork(z2::S7758{a0}, a1);
}

// gamecore_sub_014454E0 (0x14454e0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void gamecore_sub_014454E0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// chkMoveAngle2 (0x1446120): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::chkMoveAngle2 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF chkMoveAngle2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13)
{
    const z2::RetVF r = z2::chkMoveAngle2(f12, f13);
    return a1::RetVF{r.v0, r.f0};
}

// chkLeftPointForLineXZ (0x14466d8): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2 h3 h7) // z3: the body is z2::chkLeftPointForLineXZ (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF chkLeftPointForLineXZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h7)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::chkLeftPointForLineXZ(rt, a0, a1, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h7);
    const z2::RetVF r = z2::chkLeftPointForLineXZ(a0, a1, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h7);
    return a1::RetVF{r.v0, r.f0};
}

// chkUpPointForLineYZ (0x14467a0): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2 h3 h7) // z3: the body is z2::chkUpPointForLineYZ (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF chkUpPointForLineYZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h7)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::chkUpPointForLineYZ(rt, a0, a1, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h7);
    const z2::RetVF r = z2::chkUpPointForLineYZ(a0, a1, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h7);
    return a1::RetVF{r.v0, r.f0};
}

// setAttainMotScaleSlowLegCtrlWork (0x1449830): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setAttainMotScaleSlowLegCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setAttainMotScaleSlowLegCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12)
{
    z2::setAttainMotScaleSlowLegCtrlWork(z2::S9302{a0}, f12);
}

// deleteSlowLegCtrlWork (0x1449840): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void deleteSlowLegCtrlWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// deleteWormCtrlWork (0x144cc58): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void deleteWormCtrlWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// setMiddleTargetWormCtrlWork (0x144cd48): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setMiddleTargetWormCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setMiddleTargetWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    z2::setMiddleTargetWormCtrlWork(z2::S9330{a0}, a1);
}

// setAcceleParamWormCtrlWork (0x144cdd8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setAcceleParamWormCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void setAcceleParamWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    z2::setAcceleParamWormCtrlWork(z2::S9339{a0}, f12, f13);
}

// getBuryingWormCtrlWork (0x144cdf0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getBuryingWormCtrlWork (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getBuryingWormCtrlWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::getBuryingWormCtrlWork(z2::S9341{a0});
}

// setConditionResultBoss (0x1456378): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setConditionResultBoss (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setConditionResultBoss(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setConditionResultBoss(a0);
}

// setConditionResultHorse (0x1456388): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::setConditionResultHorse (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t setConditionResultHorse(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::setConditionResultHorse(a0);
}

// SCRConditionResultBoss (0x1456398): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::SCRConditionResultBoss (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t SCRConditionResultBoss(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::SCRConditionResultBoss();
}

// SCRConditionResultHorse (0x14563a8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::SCRConditionResultHorse (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t SCRConditionResultHorse(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::SCRConditionResultHorse();
}

// pauseEventDemoManger (0x145ae80): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a1; VU0 in -, out -) // z3: the body is z2::pauseEventDemoManger (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t pauseEventDemoManger(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::pauseEventDemoManger(rt, a0, xo);
    return z2::pauseEventDemoManger(a0, xo);
}

// forceSetPerceptionWork (0x145ca68): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f0 xo[1]=v0; VU0 in -, out h2) // z3: the body is z2::forceSetPerceptionWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void forceSetPerceptionWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::forceSetPerceptionWork(rt, a1, io_h2, xo);
    z2::forceSetPerceptionWork(z2::S9399{a1}, io_h2, xo);
}

// forceRenewLastPosPerceptionWork (0x145cab0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2) // z3: the body is z2::forceRenewLastPosPerceptionWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t forceRenewLastPosPerceptionWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a1, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::forceRenewLastPosPerceptionWork(rt, a1, io_h2);
    return z2::forceRenewLastPosPerceptionWork(z2::S9400{a1}, io_h2);
}

// nico_BeardTest (0x145f118): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void nico_BeardTest(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// setGazeDirGazeIKWork (0x14617d0): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=v0; VU0 in -, out h2) // z3: the body is z2::setGazeDirGazeIKWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void setGazeDirGazeIKWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setGazeDirGazeIKWork(rt, a0, a1, io_h2, xo);
    z2::setGazeDirGazeIKWork(z2::S9421{a0}, a1, io_h2, xo);
}

// setWormIKAttainXVector (0x1464828): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2) // z3: the body is z2::setWormIKAttainXVector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t setWormIKAttainXVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setWormIKAttainXVector(rt, a0, a1, io_h2);
    return z2::setWormIKAttainXVector(z2::S9458{a0}, a1, io_h2);
}

// SCRFuncSoundSetDepth (0x1464cb0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void SCRFuncSoundSetDepth(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// _checkExistString (0x101b20): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in h2, out h2, frame 32 bytes, 0 slot accesses)
inline uint64_t _checkExistString(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 0))));
    { const bool c = (int64_t)v0 == 0; (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); if (c) goto L_101b70; }
    (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
L_101b48:;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 4))));
    { (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, h2)); }
    if ((int64_t)v0 != 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0)))); goto L_101b68; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    goto L_101b74;
L_101b68:;
    if ((int64_t)v0 != 0) { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0)))); { A3_BACK(); goto L_101b48; } }
L_101b70:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_101b74:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// sub_0010AAC8 (0x10aac8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2; VU0 in -, out h2, frame 80 bytes, 0 slot accesses)
inline uint64_t sub_0010AAC8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a0 = 0;
    uint64_t a1 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)19 << 16))));
    v1 = 0x140000u;
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 8828))));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v1, 28904))));
    (s2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s1) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)RC_U64X(s3) + (uint64_t)0ULL));
    { a2 = 4u; A3_CHARGE(); v0 = a1_sx64(a6x::memcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, a2, h2)); }
    { const bool c = (int64_t)v0 == 0; s0 = 0x130000u; if (c) goto L_10ab34; }
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 9000))));
    { a2 = 4u; A3_CHARGE(); v0 = a1_sx64(a6x::memcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, a2, h2)); }
    { const bool c = (int64_t)v0 == 0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 9000)))); if (c) goto L_10ab34; }
    (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    { a2 = 4u; A3_CHARGE(); v0 = a1_sx64(a6x::memcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, a2, h2)); }
    (s2 = (uint64_t)(((uint64_t)0ULL < (uint64_t)v0) ? 1 : 0));
L_10ab34:;
    (v0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { if (xo) { xo[0] = a0; xo[1] = a1; xo[2] = a1_sx64(a2); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// sub_0010E338 (0x10e338): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, frame 80 bytes, 0 slot accesses)
inline uint64_t sub_0010E338(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a0 = 0;
    uint64_t a1 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)19 << 16))));
    v1 = 0x140000u;
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 8828))));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v1, 30120))));
    (s2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s1) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)RC_U64X(s3) + (uint64_t)0ULL));
    { a2 = 4u; A3_CHARGE(); v0 = a1_sx64(a6x::memcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, a2, h2)); }
    { const bool c = (int64_t)v0 == 0; s0 = 0x130000u; if (c) goto L_10e3a4; }
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 9012))));
    { a2 = 4u; A3_CHARGE(); v0 = a1_sx64(a6x::memcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, a2, h2)); }
    { const bool c = (int64_t)v0 == 0; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 9012)))); if (c) goto L_10e3a4; }
    (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    { a2 = 4u; A3_CHARGE(); v0 = a1_sx64(a6x::memcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, a2, h2)); }
    (s2 = (uint64_t)(((uint64_t)0ULL < (uint64_t)v0) ? 1 : 0));
L_10e3a4:;
    (v0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// sceSifInitRebootNotify (0x111af0): typed by tools/typed_lift2.py (round A6; calls; VU0 in h4, out h2)
inline uint64_t sceSifInitRebootNotify(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint64_t a1 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    v0 = 0x130000u;
    v1 = 0x130000u;
    a0 = 0x150000u;
    A1_W32B(v0, 14648, 0u);
    A1_W32B(v1, 14652, 0u);
    a0 = a0 - 0x5378u;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { a2 = 0x200u; const uint64_t a4_t = a6x::memset(ram, rt, a1_sx64(a0), (uint32_t)a1, a2, h2, h4); io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// unlink (0x1120f8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::unlink (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t unlink(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::unlink(rt, v0);
    return z2::unlink(v0);
}

// scePad2StateIntToStr (0x115888): typed by tools/typed_lift2.py (round A6; calls; VU0 in h4, out h2)
inline uint64_t scePad2StateIntToStr(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    (v0 = (uint64_t)(((uint64_t)a0 < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)20 << 16)))); if (c) goto L_1158b0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)19 << 16))));
    (v1 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)a0, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 14840))));
    (a0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)v0))));
    { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 0)))); const uint64_t a4_t = a6x::strcpy(ram, rt, a0, (uint32_t)a1, h2, h4); io_h2 = h2; return a4_t; }
L_1158b0:;
    (v1 = (uint32_t)((uint8_t)A1_R8B((uint32_t)v0, -31304)));
    { A1_W8B((uint32_t)a1, 0, (uint8_t)v1); io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// sub_001184E8 (0x1184e8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h4, out h2, frame 96 bytes, 0 slot accesses)
inline uint64_t sub_001184E8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, uint64_t a3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    uint64_t v0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint32_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    (s4 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    s3 = a2 << 2;
    (s1 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 48))));
    { const bool c = (int64_t)s1 != 0; (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, s3)))); if (c) goto L_118524; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_118554;
L_118524:;
    { (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strlen(ram, rt, (uint32_t)a0, h2)); }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 1))));
    { const bool c = (int32_t)s0 < 0; (v0 = (uint64_t)(((int64_t)(int64_t)s2 < (int64_t)(int64_t)RC_U64X(s0)) ? 1 : 0)); if (c) goto L_118540; }
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s4, s3)))); if (c) goto L_118548; }
L_118540:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294966753))));
    goto L_118554;
L_118548:;
    { (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a6x::strcpy(ram, rt, a0, (uint32_t)a1, h2, h4); }
    (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
L_118554:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// sub_00118578 (0x118578): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h4, out h2, frame 16 bytes, 0 slot accesses)
inline uint64_t sub_00118578(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    uint64_t v0 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    (v0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    if ((int64_t)a0 == 0) goto L_118594;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(a2, 2))));
    { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)a1)))); A3_CHARGE(); v0 = a6x::strcpy(ram, rt, a0, (uint32_t)a1, h2, h4); }
L_118594:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// ps2___make_fp (0x1270a8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in -, out -, 64-bit inputs a2)
inline a1::RetVF ps2___make_fp(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t w64_a2, uint32_t a3, uint32_t sp)
{
    float f0 = 0.0f;
    uint32_t v0 = 0;
    uint32_t a2 = (uint32_t)w64_a2;
    sp = sp - 0x20u;
    A1_W32B(sp, 0, (uint32_t)a0);
    (a0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL));
    A1_W32B(sp, 4, a1);
    A1_W32B(sp, 8, a2);
    { A1_W32B(sp, 12, a3); A3_CHARGE(); { const a1::RetVF a2_r = ps2___pack_f(ram, rt, a0, w64_a2); v0 = (uint32_t)a2_r.v0; f0 = a2_r.f0; } }
    { sp = sp + 0x20u; return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// _setlocale_r (0x12e490): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h2, out h2, frame 48 bytes, 0 slot accesses)
inline uint64_t _setlocale_r(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint32_t s3 = 0;
    uint64_t h2 = io_h2;
    (s0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    if ((int64_t)s0 == 0) goto L_12e4f8;
    s3 = 0x140000u;
    { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s3, 4294941512)))); A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, h2)); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)20 << 16))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 4294941496))));
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); if (c) goto L_12e4e8; }
    { A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, h2)); }
    { const bool c = (int64_t)v0 != 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_12e500; }
L_12e4e8:;
    A1_W32B((uint32_t)s1, 52, (uint32_t)s0);
    A1_W32B((uint32_t)s1, 48, (uint32_t)s2);
    goto L_12e4fc;
L_12e4f8:;
    s3 = 0x140000u;
L_12e4fc:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s3, 4294941512))));
L_12e500:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// localeconv (0x12e558): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::localeconv (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t localeconv(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::localeconv(rt);
    return z2::localeconv();
}

// _b2d (0x12f3a0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in -, out -) // z3: the body is z2::_b2d (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t _b2d(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::_b2d(rt, a0, a1, sp);
    return z2::_b2d(a0, a1, sp);
}

// iosSrpWaitDMA (0x1b2a00): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::iosSrpWaitDMA (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t iosSrpWaitDMA(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosSrpWaitDMA(rt);
    return z2::iosSrpWaitDMA();
}

// iosGetThread (0x1b2f60): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, frame 16 bytes, 0 slot accesses)
inline uint32_t iosGetThread(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint32_t s0 = 0;
    uint64_t h2 = io_h2;
    { s0 = 0x200000u; A3_CHARGE(); v0 = a6x::getThreadId(ram, rt, h2); }
    s0 = s0 - 0x660u;
    v0 = v0 << 2;
    v0 = v0 + s0;
    v0 = A1_R32(v0);
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// iosChangeThreadPriority (0x1b3140): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, frame 32 bytes, 0 slot accesses)
inline void iosChangeThreadPriority(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t h2 = io_h2;
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    if ((int64_t)a0 != 0) goto L_1b3170;
    { s0 = 0x200000u; A3_CHARGE(); v0 = a6x::getThreadId(ram, rt, h2); }
    s0 = s0 - 0x660u;
    v0 = v0 << 2;
    v0 = v0 + s0;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v0, 0))));
L_1b3170:;
    A1_W32B((uint32_t)a0, 20, (uint32_t)s1);
    { io_h2 = h2; return; }
    __builtin_unreachable();
}

// iosGetThreadPriority (0x1b3188): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, frame 16 bytes, 0 slot accesses)
inline uint32_t iosGetThreadPriority(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint32_t s0 = 0;
    uint64_t h2 = io_h2;
    if ((int64_t)a0 != 0) goto L_1b31b0;
    { s0 = 0x200000u; A3_CHARGE(); v0 = a6x::getThreadId(ram, rt, h2); }
    s0 = s0 - 0x660u;
    v0 = v0 << 2;
    v0 = v0 + s0;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v0, 0))));
L_1b31b0:;
    v0 = 0u;
    A1_W32B((uint32_t)a0, 20, 0u);
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// iosDumpMatrix (0x1b9b38): typed by tools/typed_lift2.py (round A6; loop guest frame calls; VU0 in h4 h20 h21, out h2 h4 h6)
inline uint64_t iosDumpMatrix(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h4, uint64_t &io_h6, uint64_t io_h20, uint64_t io_h21)
{
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t s6 = 0;
    uint64_t s7 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    uint64_t h6 = io_h6;
    uint64_t h20 = io_h20;
    uint64_t h21 = io_h21;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294966704))));
    (s3 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s6 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    { (s7 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strlen(ram, rt, (uint32_t)a0, h2)); }
    (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    { (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strlen(ram, rt, (uint32_t)a0, h2)); }
    (a1 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { (s2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a6x::strcpy(ram, rt, a0, (uint32_t)a1, h2, h4); }
    (a1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    (s5 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 256))));
    { (a0 = (uint64_t)((uint64_t)RC_U64X(s5) + (uint64_t)0ULL)); A3_CHARGE(); v0 = a6x::strcpy(ram, rt, a0, (uint32_t)a1, h2, h4); }
    { const bool c = (int32_t)s1 <= 0; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 32)))); if (c) goto L_1b9bdc; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, (uint32_t)s0))));
L_1b9bb0:;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 1))));
    (v1 = (uint32_t)((int32_t)((int8_t)A1_R8B((uint32_t)a0, 0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)20 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v0, -27871)));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)23));
    { const bool c = (int64_t)v0 == 0; (a1 = (uint64_t)(((int64_t)(int64_t)RC_U64X(s0) < (int64_t)(int64_t)s1) ? 1 : 0)); if (c) goto L_1b9bd4; }
    A1_W8B((uint32_t)a0, 0, (uint8_t)(uint32_t)a2);
L_1b9bd4:;
    { const bool c = (int64_t)a1 != 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, (uint32_t)s0)))); if (c) { A3_BACK(); goto L_1b9bb0; } }
L_1b9bdc:;
    { const bool c = (int32_t)s2 <= 0; (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1b9c1c; }
    (a2 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 32))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, (uint32_t)s0))));
L_1b9bf0:;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 1))));
    (v1 = (uint32_t)((int32_t)((int8_t)A1_R8B((uint32_t)a0, 0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)20 << 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, v1))));
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v0, -27871)));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)23));
    { const bool c = (int64_t)v0 == 0; (a1 = (uint64_t)(((int64_t)(int64_t)RC_U64X(s0) < (int64_t)(int64_t)s2) ? 1 : 0)); if (c) goto L_1b9c14; }
    A1_W8B((uint32_t)a0, 0, (uint8_t)(uint32_t)a3);
L_1b9c14:;
    { const bool c = (int64_t)a1 != 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, (uint32_t)s0)))); if (c) { A3_BACK(); goto L_1b9bf0; } }
L_1b9c1c:;
    (s1 = (uint64_t)((uint64_t)s7 + (uint64_t)0ULL));
    (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1b9c28:;
    (v0 = (uint64_t)(s0 ^ (uint64_t)(uint16_t)3));
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    if (s0 == 0) do { const a4::q128 _v = (a4::mk128(h20, s4)); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
    if (v0 != 0) do { const a4::q128 _v = (a4::mk128(h21, s5)); h6 = a4::hi64(_v); std::memcpy(&a2, &_v, 8); } while (0);
    (a3 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL));
    { (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 1)))); A3_CHARGE(); iosDumpFVector(ram, rt); }
    (v0 = (uint64_t)(((int64_t)(int64_t)s0 < (int64_t)(int32_t)4) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 16)))); if (c) { A3_BACK(); goto L_1b9c28; } }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 592)))); io_h2 = h2; io_h4 = h4; io_h6 = h6; return v0; }
    __builtin_unreachable();
}

// iosFvecToICol (0x1ba3e0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf6, out vf5 vf6) // z3: the body is z2::iosFvecToICol (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t iosFvecToICol(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosFvecToICol(rt, a0, a1, sp, io_vf5, io_vf6);
    return z2::iosFvecToICol(a0, a1, sp, io_vf5, io_vf6);
}

// PushQuaternion (0x1bbb48): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0 xo[1]=a1; VU0 in vf0, out h2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::PushQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t PushQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, const a4::vec4 &io_vf0, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::PushQuaternion(rt, io_vf0, io_h2, xo);
    return z2::PushQuaternion(io_vf0, io_h2, xo);
}

// PushQuaternionWithNoCopy (0x1bbbb8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::PushQuaternionWithNoCopy (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t PushQuaternionWithNoCopy(uint8_t *, [[maybe_unused]] PS2Runtime *rt, const a4::vec4 &io_vf0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::PushQuaternionWithNoCopy(rt, io_vf0);
    return z2::PushQuaternionWithNoCopy(io_vf0);
}

// MultiMatrixByQuaternion (0x1bbef8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf1 vf2 vf3 vf4 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf1 vf2 vf3 vf4 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::MultiMatrixByQuaternion (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t MultiMatrixByQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::MultiMatrixByQuaternion(rt, a0, sp, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
    return z2::MultiMatrixByQuaternion(a0, sp, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
}

// iosConvertStringSJIStoEUC (0x1c8d88): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in h5 h6 h7, out h2 h8 h9 h10, frame 48 bytes, 3 slot accesses)
inline uint64_t iosConvertStringSJIStoEUC(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5, uint64_t io_h6, uint64_t io_h7, uint64_t &io_h8, uint64_t &io_h9, uint64_t &io_h10)
{
    uint64_t v1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint64_t t3 = 0;
    uint64_t t4 = 0;
    uint64_t t5 = 0;
    uint32_t t6 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    uint64_t h6 = io_h6;
    uint64_t h7 = io_h7;
    uint64_t h8 = io_h8;
    uint64_t h9 = io_h9;
    uint64_t h10 = io_h10;
    uint8_t a2fr[48];
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strlen(ram, rt, (uint32_t)a0, h2)); }
    (t4 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (t5 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const bool c = (int32_t)t5 <= 0; a2::frSt<uint8_t>(a2fr, 1, (uint8_t)0u); if (c) goto L_1c8ea8; }
    t6 = 0xFFFFFF8Eu;
    (t3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1c8dc0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int8_t)A1_R8B((uint32_t)s1, 0))));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 1))));
    (t4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t4, 1))));
    (a1 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    (a0 = (uint64_t)(RC_U64X(a1) & (uint64_t)(uint16_t)255));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 95))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a0, 24))));
    { const bool c = (int32_t)v1 < 0; (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)255)); if (c) goto L_1c8df0; }
    A1_W8B((uint32_t)s0, 0, (uint8_t)(uint32_t)a0);
    goto L_1c8e94;
L_1c8df0:;
    (v0 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)63) ? 1 : 0));
    if ((int64_t)v0 == 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int8_t)A1_R8B((uint32_t)s1, 0)))); goto L_1c8e10; }
    A1_W8B((uint32_t)s0, 0, (uint8_t)t6);
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 1))));
    A1_W8B((uint32_t)s0, 0, (uint8_t)(uint32_t)a0);
    goto L_1c8e94;
L_1c8e10:;
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 1))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a0, 1))));
    (t4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t4, 1))));
    (t3 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v1, 31))));
    (v0 = (uint64_t)(t3 & (uint64_t)(uint16_t)255));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t3, 97))));
    (v0 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)127) ? 1 : 0));
    (t1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t3, 96))));
    (v0 = (uint64_t)(RC_U64X(v0) ^ (uint64_t)(uint16_t)0));
    (a0 = (uint64_t)(t3 & (uint64_t)(uint16_t)255));
    if (RC_U64X(v0) != 0) do { const a4::q128 _v = (a4::mk128(h5, a1)); h9 = a4::hi64(_v); std::memcpy(&t1, &_v, 8); } while (0);
    (a1 = (uint64_t)((uint64_t)RC_U64X(v1) + (uint64_t)0ULL));
    (v0 = (uint64_t)(RC_U64X(a1) & (uint64_t)(uint16_t)255));
    (a3 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v1, 32))));
    (v0 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)63) ? 1 : 0));
    (t2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4294967199))));
    (v0 = (uint64_t)(RC_U64X(v0) ^ (uint64_t)(uint16_t)0));
    (t0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4294967200))));
    (a0 = (uint64_t)(((uint64_t)RC_U64X(a0) < (uint64_t)(int64_t)(int32_t)159) ? 1 : 0));
    (v1 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    if (RC_U64X(v0) == 0) do { const a4::q128 _v = (a4::mk128(h6, a1_sx64(a2))); h10 = a4::hi64(_v); std::memcpy(&t2, &_v, 8); } while (0);
    { const bool c = (int64_t)a0 == 0; if (RC_U64X(v1) == 0) do { const a4::q128 _v = (a4::mk128(h7, a1_sx64(a3))); h8 = a4::hi64(_v); std::memcpy(&t0, &_v, 8); } while (0); if (c) goto L_1c8e80; }
    (a1 = (uint64_t)((uint64_t)t2 + (uint64_t)0ULL));
    (t3 = (uint64_t)((uint64_t)t1 + (uint64_t)0ULL));
    goto L_1c8e88;
L_1c8e80:;
    (a1 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    (t3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)t3, 2))));
L_1c8e88:;
    A1_W8B((uint32_t)s0, 0, (uint8_t)(uint32_t)a1);
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 1))));
    A1_W8B((uint32_t)s0, 0, (uint8_t)(uint32_t)t3);
L_1c8e94:;
    (v0 = (uint64_t)(((int64_t)(int64_t)t4 < (int64_t)(int64_t)t5) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 1)))); if (c) { A3_BACK(); goto L_1c8dc0; } }
    a2::frSt<uint8_t>(a2fr, 1, (uint8_t)(uint32_t)t3);
    a2::frSt<uint8_t>(a2fr, 0, (uint8_t)(uint32_t)a1);
L_1c8ea8:;
    A1_W8B((uint32_t)s0, 0, (uint8_t)0u);
    (v0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)t5, 1))));
    { io_h2 = h2; io_h8 = h8; io_h9 = h9; io_h10 = h10; return v0; }
    __builtin_unreachable();
}

// iosConvertStringEUCtoSJIS (0x1c8ec8): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in -, out h2, frame 48 bytes, 0 slot accesses)
inline uint64_t iosConvertStringEUCtoSJIS(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t h2 = io_h2;
    (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    { (s1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strlen(ram, rt, (uint32_t)a0, h2)); }
    (s2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const bool c = (int32_t)s2 <= 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32((uint32_t)s2, 31)))); if (c) goto L_1c8f64; }
    (s0 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
L_1c8f08:;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s3, (uint32_t)s1))));
    (a0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B(v1, 0)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 95))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)255));
    (v0 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)94) ? 1 : 0));
    if ((int64_t)v0 == 0) { A1_W8B((uint32_t)s0, 0, (uint8_t)(uint32_t)a0); goto L_1c8f50; }
    (a0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B(v1, 1)));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 1))));
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B(v1, 0)));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a0, 8))));
    { (a0 = (uint64_t)(RC_U64X(v0) | RC_U64X(a0))); A3_CHARGE(); v0 = a1_sx64(kernel_sub_001C8B98(ram, rt, (uint32_t)a0)); }
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)65535));
    (v1 = (uint32_t)((int32_t)((int32_t)SRL32((uint32_t)v0, 8))));
    A1_W8B((uint32_t)s0, 1, (uint8_t)(uint32_t)v0);
    A1_W8B((uint32_t)s0, 0, (uint8_t)v1);
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 1))));
L_1c8f50:;
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(s1) < (int64_t)(int64_t)s2) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 1)))); if (c) { A3_BACK(); goto L_1c8f08; } }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32((uint32_t)s2, 31))));
L_1c8f64:;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s4, (uint32_t)s2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, (uint32_t)v0))));
    (v0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v0, 1))));
    A1_W8(v1, (uint8_t)0u);
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// iosConvertStringEUCtoID (0x1c8f98): typed by tools/typed_lift2.py (round A6; loop guest frame calls; VU0 in h3 h5, out h2 h6)
inline uint64_t iosConvertStringEUCtoID(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h3, uint64_t io_h5, uint64_t &io_h6)
{
    uint64_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t t1 = 0;
    uint64_t t2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h5 = io_h5;
    uint64_t h6 = io_h6;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967248))));
    (s2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strlen(ram, rt, (uint32_t)a0, h2)); }
    (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const bool c = (int32_t)s1 <= 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32((uint32_t)s1, 31)))); if (c) goto L_1c90a4; }
L_1c8fd0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, (uint32_t)s0))));
    { (a0 = (uint64_t)(uint32_t)((uint16_t)A1_R16B((uint32_t)v0, 0))); A3_CHARGE(); v0 = a1_sx64(kernel_sub_001C8B98(ram, rt, (uint32_t)a0)); }
    (t2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, (uint32_t)s0))));
    (v1 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v0, 8))));
    (a3 = (uint64_t)(v0 & (uint64_t)(uint16_t)255));
    (a2 = (uint64_t)(RC_U64X(v1) & (uint64_t)(uint16_t)255));
    (t0 = (uint64_t)((int64_t)(int64_t)RC_U64X(a3) + (int64_t)(int32_t)4294967232));
    (a1 = (uint64_t)((int64_t)(int64_t)RC_U64X(a2) + (int64_t)(int32_t)4294967167));
    (v0 = (uint64_t)((int64_t)(int64_t)RC_U64X(a2) + (int64_t)(int32_t)4294967072));
    (v0 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0));
    (v1 = (uint64_t)((int64_t)(int64_t)RC_U64X(a2) + (int64_t)(int32_t)4294967103));
    (a0 = (uint64_t)(((uint64_t)a1 < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0));
    if (RC_U64X(v0) != 0) do { const a4::q128 _v = (a4::mk128(h3, v1)); h6 = a4::hi64(_v); std::memcpy(&a2, &_v, 8); } while (0);
    (a0 = (uint64_t)(RC_U64X(a0) ^ (uint64_t)(uint16_t)0));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 2))));
    (v0 = (uint64_t)((int64_t)(int64_t)RC_U64X(a3) + (int64_t)(int32_t)4294967168));
    if (RC_U64X(a0) != 0) do { const a4::q128 _v = (a4::mk128(h5, a1)); h6 = a4::hi64(_v); std::memcpy(&a2, &_v, 8); } while (0);
    (v1 = (uint64_t)(((uint64_t)t0 < (uint64_t)(int64_t)(int32_t)63) ? 1 : 0));
    (t1 = (uint64_t)(((int64_t)(int64_t)RC_U64X(s0) < (int64_t)(int64_t)s1) ? 1 : 0));
    (v0 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0));
    { const bool c = (int64_t)v1 == 0; (a2 = (uint64_t)(a2 << 1)); if (c) goto L_1c9038; }
    (a3 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    goto L_1c905c;
L_1c9038:;
    { const bool c = (int64_t)v0 == 0; (v1 = (uint64_t)((int64_t)(int64_t)a3 + (int64_t)(int32_t)4294967137)); if (c) goto L_1c9048; }
    (a3 = (uint64_t)((int64_t)(int64_t)a3 + (int64_t)(int32_t)4294967231));
    goto L_1c905c;
L_1c9048:;
    (v0 = (uint64_t)(((uint64_t)v1 < (uint64_t)(int64_t)(int32_t)94) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int64_t)a2 + (int64_t)(int32_t)1)); if (c) goto L_1c9060; }
    (a3 = (uint64_t)((uint64_t)v1 + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int64_t)a2 + (int64_t)(int32_t)1));
L_1c905c:;
    (v0 = (uint64_t)((int64_t)(int64_t)a2 + (int64_t)(int32_t)1));
L_1c9060:;
    (v0 = (uint64_t)(v0 << 8));
    (v0 = (uint64_t)((uint64_t)v0 + (uint64_t)a3));
    (v0 = (uint64_t)((int64_t)(int64_t)v0 + (int64_t)(int32_t)8225));
    (v0 = (uint64_t)(v0 << (32 + 0)));
    (v0 = (uint64_t)((int64_t)v0 >> (32 + 0)));
    (a0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v0, 8))));
    (v0 = (uint64_t)(v0 & (uint64_t)(uint16_t)255));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)a0, 1))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)a0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 4))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v1, (uint32_t)a0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 1))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4294964161))));
    { const bool c = (int64_t)t1 != 0; A1_W16B((uint32_t)t2, 0, (uint16_t)(uint32_t)v1); if (c) { A3_BACK(); goto L_1c8fd0; } }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32((uint32_t)s1, 31))));
L_1c90a4:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, (uint32_t)s1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, (uint32_t)v0))));
    (v0 = (uint64_t)((int64_t)(int32_t)(SRA32((int32_t)v0, 1))));
    A1_W8B((uint32_t)v1, 0, (uint8_t)0u);
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48)))); io_h2 = h2; io_h6 = h6; return v0; }
    __builtin_unreachable();
}

// iosGetFontDataWithEUC (0x1c9320): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in h2 h5, out h6) // z3: the body is z2::iosGetFontDataWithEUC (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t iosGetFontDataWithEUC(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, uint64_t io_h2, uint64_t io_h5, uint64_t &io_h6)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetFontDataWithEUC(rt, v0, a0, a1, a2, sp, io_h2, io_h5, io_h6);
    return z2::iosGetFontDataWithEUC(v0, a0, a1, a2, sp, io_h2, io_h5, io_h6);
}

// iosGetFontIDWithEUC (0x1c9550): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in h4 h6, out h7) // z3: the body is z2::iosGetFontIDWithEUC (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t iosGetFontIDWithEUC(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t sp, uint64_t io_h4, uint64_t io_h6, uint64_t &io_h7)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetFontIDWithEUC(rt, v0, a0, sp, io_h4, io_h6, io_h7);
    return z2::iosGetFontIDWithEUC(v0, a0, sp, io_h4, io_h6, io_h7);
}

// _isysRecvSubMsg (0x1c9738): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a3 xo[1]=t0; VU0 in h4, out h2 h3, frame 16 bytes, 0 slot accesses)
inline uint64_t _isysRecvSubMsg(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h4, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t a3 = 0;
    uint64_t t0 = 0;
    uint64_t s0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    bool a3xw0 = false;
    (t0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    { const bool c = (int64_t)a1 != (int64_t)a2; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1c9794; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 12))));
    { const bool c = (int64_t)a0 == (int64_t)v1; { int64_t result = (int64_t)(int32_t)a0 * (int64_t)(int32_t)a1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (a3 = (uint32_t)((int32_t)((int32_t)result))); } a3xw0 = true; if (c) goto L_1c9794; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 4))));
    (a0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, a3)))); A3_CHARGE(); v0 = a6x::memcpy(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 16))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 1))));
    (a0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v1) < (int64_t)(int64_t)RC_U64X(a0)) ? 1 : 0));
    if (RC_U64X(a0) == 0) do { const a4::q128 _v = (a4v::setzero_si128()); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A1_W32B((uint32_t)s0, 16, (uint32_t)v1);
L_1c9794:;
    { if (xo) { if (a3xw0) xo[0] = a1_sx64(a3); xo[1] = t0; } io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// getSlotInfo (0x1cb418): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, 64-bit inputs a1, frame 16 bytes, 0 slot accesses)
inline uint32_t getSlotInfo(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t w64_a1)
{
    uint32_t a1 = (uint32_t)w64_a1;
    { return Sg2SlotTbl(ram, rt, a0, w64_a1); }
    __builtin_unreachable();
}

// iosGetIopTotalMemSize (0x1cb630): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h4, out h3, frame 16 bytes, 0 slot accesses) // z3: the body is z2::iosGetIopTotalMemSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t iosGetIopTotalMemSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t &io_h3, uint64_t io_h4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::iosGetIopTotalMemSize(rt, v0, io_h3, io_h4);
    return z2::iosGetIopTotalMemSize(v0, io_h3, io_h4);
}

// Sg2ExStAdpcmSlotFree (0x1cc998): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in -, out -, frame 32 bytes, 0 slot accesses) // z3: the body is z2::Sg2ExStAdpcmSlotFree (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t Sg2ExStAdpcmSlotFree(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2ExStAdpcmSlotFree(rt);
    return z2::Sg2ExStAdpcmSlotFree();
}

// Sg2ModSetOutputMode (0x1cf7b0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::Sg2ModSetOutputMode (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t Sg2ModSetOutputMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2ModSetOutputMode(rt, a0);
    return z2::Sg2ModSetOutputMode(a0);
}

// Sg2SepCheckSndOn (0x1d2bc8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::Sg2SepCheckSndOn (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t Sg2SepCheckSndOn(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SepCheckSndOn(rt, a0);
    return z2::Sg2SepCheckSndOn(a0);
}

// Sg2SmfpCheckSndOn (0x1d8920): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::Sg2SmfpCheckSndOn (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t Sg2SmfpCheckSndOn(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2SmfpCheckSndOn(rt, a0);
    return z2::Sg2SmfpCheckSndOn(a0);
}

// Sg2StAdpcmIopReadAdr (0x1d9e50): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::Sg2StAdpcmIopReadAdr (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t Sg2StAdpcmIopReadAdr(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2StAdpcmIopReadAdr(rt, a0);
    return z2::Sg2StAdpcmIopReadAdr(a0);
}

// Sg2VabGetBdSize (0x1da4a8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 32 bytes, 0 slot accesses) // z3: the body is z2::Sg2VabGetBdSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t Sg2VabGetBdSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2VabGetBdSize(rt, a0);
    return z2::Sg2VabGetBdSize(a0);
}

// kernel_sub_001DA6F0 (0x1da6f0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a2; VU0 in h4, out h2, frame 16 bytes, 0 slot accesses)
inline uint64_t kernel_sub_001DA6F0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    float f3 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint32_t fcr31 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    (a2 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)a1, 2))));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    a0 = A1_R32B(a0, 4);
    { if (xo) { xo[0] = a1_sx64(a2); } const uint64_t a4_t = a6x::memset(ram, rt, a1_sx64(a0), (uint32_t)a1, a2, h2, h4); io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// Sg2ExPcmCheckAutoFilterSeq (0x1dc1f8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::Sg2ExPcmCheckAutoFilterSeq (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t Sg2ExPcmCheckAutoFilterSeq(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2ExPcmCheckAutoFilterSeq(rt, a0);
    return z2::Sg2ExPcmCheckAutoFilterSeq(a0);
}

// Sg2StPcmIopTransOffset (0x1dcd48): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::Sg2StPcmIopTransOffset (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t Sg2StPcmIopTransOffset(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2StPcmIopTransOffset(rt);
    return z2::Sg2StPcmIopTransOffset();
}

// DEBUG_get_2d_font_disp_position (0x107c7c8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22; VU0 in -, out -, relocated calls 4, frame 64 bytes, 6 slot accesses) // z3: the body is z2::DEBUG_get_2d_font_disp_position (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF DEBUG_get_2d_font_disp_position(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f20, float f21, float f22, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::DEBUG_get_2d_font_disp_position(rt, v0, a0, a1, f12, f13, f20, f21, f22, xo);
    const z2::RetVF r = z2::DEBUG_get_2d_font_disp_position(v0, a0, a1, f12, f13, f20, f21, f22, xo);
    return a1::RetVF{r.v0, r.f0};
}

// DEBUG_get_2d_font_default_height_offset (0x107c888): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::DEBUG_get_2d_font_default_height_offset (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF DEBUG_get_2d_font_default_height_offset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::DEBUG_get_2d_font_default_height_offset(rt, v0);
    const z2::RetVF r = z2::DEBUG_get_2d_font_default_height_offset(v0);
    return a1::RetVF{r.v0, r.f0};
}

// DEBUG_get_cntrl_mode_name (0x107c8c0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t DEBUG_get_cntrl_mode_name(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    uint32_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    { (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, w64_a0, h2, h5); }
    if ((int64_t)v0 == 0) { (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); goto L_107c8e4; }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 1872))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 8))));
L_107c8e4:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// DEBUG_get_latest_motion_name (0x107c8f8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t DEBUG_get_latest_motion_name(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    { (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, w64_a0, h2, h5); }
    if ((int64_t)v0 == 0) { (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); goto L_107c924; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 1400))));
    if ((int64_t)v0 == 0) { (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); goto L_107c924; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
L_107c924:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// DEBUG_get_base_name (0x107c938): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in -, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint64_t DEBUG_get_base_name(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint32_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    { (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strlen(ram, rt, (uint32_t)a0, h2)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967294))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
    if ((int64_t)a0 == (int64_t)v0) { (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); goto L_107c990; }
    a2 = 0x2Fu;
    a1 = 0xFFFFFFFFu;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, (uint32_t)a0))));
L_107c968:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 4294967295))));
    (v1 = (uint32_t)((int32_t)((int8_t)A1_R8B((uint32_t)v0, 0))));
    { const bool c = v1 == a2; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 1)))); if (c) goto L_107c990; }
    { const bool c = (int64_t)a0 != (int64_t)(int32_t)a1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, (uint32_t)a0)))); if (c) { A3_BACK(); goto L_107c968; } }
    (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
L_107c990:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GAMEUTIL_is_between_yaw_and_yaw_extend_rel (0x107d4c8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 48 bytes, 8 slot accesses) // z3: the body is z2::GAMEUTIL_is_between_yaw_and_yaw_extend_rel (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_is_between_yaw_and_yaw_extend_rel(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f20, float f21, float f22, float f23)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_is_between_yaw_and_yaw_extend_rel(rt, f12, f13, f14, f15, f20, f21, f22, f23);
    const z2::RetVF r = z2::GAMEUTIL_is_between_yaw_and_yaw_extend_rel(f12, f13, f14, f15, f20, f21, f22, f23);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_new_velocity_by_brake (0x107fae0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 32 bytes, 4 slot accesses) // z3: the body is z2::GAMEUTIL_get_new_velocity_by_brake (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float GAMEUTIL_get_new_velocity_by_brake(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f0, float f12, float f13, float f14, float f15, float f20, float f21)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_new_velocity_by_brake(rt, f0, f12, f13, f14, f15, f20, f21);
    return z2::GAMEUTIL_get_new_velocity_by_brake(f0, f12, f13, f14, f15, f20, f21);
}

// GAMEUTIL_get_limit_clip_yaw_abs (0x1080610): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20 xo[1]=f21 xo[2]=f22 xo[3]=f23; VU0 in -, out -, frame 64 bytes, 8 slot accesses) // z3: the body is z2::GAMEUTIL_get_limit_clip_yaw_abs (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_get_limit_clip_yaw_abs(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f0, float f12, float f13, float f14, float f15, float f20, float f21, float f22, float f23, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_limit_clip_yaw_abs(rt, v0, a0, f0, f12, f13, f14, f15, f20, f21, f22, f23, xo);
    const z2::RetVF r = z2::GAMEUTIL_get_limit_clip_yaw_abs(v0, a0, f0, f12, f13, f14, f15, f20, f21, f22, f23, xo);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_get_difference_yaw_and_yaw_extend (0x10809b0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 80 bytes, 12 slot accesses) // z3: the body is z2::GAMEUTIL_get_difference_yaw_and_yaw_extend (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float GAMEUTIL_get_difference_yaw_and_yaw_extend(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f20, float f21, float f22, float f23, float f24, float f25)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_difference_yaw_and_yaw_extend(rt, v0, a0, a1, f12, f13, f14, f20, f21, f22, f23, f24, f25);
    return z2::GAMEUTIL_get_difference_yaw_and_yaw_extend(v0, a0, a1, f12, f13, f14, f20, f21, f22, f23, f24, f25);
}

// GAMEUTIL_is_inside (0x1082a90): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2 h3, relocated calls 2) // z3: the body is z2::GAMEUTIL_is_inside (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GAMEUTIL_is_inside(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t sp, float f12, float f13, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_is_inside(rt, a0, a1, a2, sp, f12, f13, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2, io_h3);
    const z2::RetVF r = z2::GAMEUTIL_is_inside(a0, a1, a2, sp, f12, f13, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// glNormal3f (0x108e560): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2; VU0 in vf0 vf7 vf10 vacc vstat, out vf5 vf7 vf8 vf10 vf14 vf15 vf16 vacc vq vstat, relocated calls 1) // z3: the body is z2::glNormal3f (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t glNormal3f(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t sp, float f12, float f13, float f14, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glNormal3f(rt, sp, f12, f13, f14, io_vf0, io_vf5, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, xo);
    return z2::glNormal3f(sp, f12, f13, f14, io_vf0, io_vf5, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, xo);
}

// glNormal3fv (0x108e5f0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf10 vacc vstat, out vf5 vf7 vf8 vf10 vf14 vf15 vf16 vacc vq vstat, relocated calls 1) // z3: the body is z2::glNormal3fv (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF glNormal3fv(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glNormal3fv(rt, a0, sp, io_vf0, io_vf5, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat);
    const z2::RetVF r = z2::glNormal3fv(a0, sp, io_vf0, io_vf5, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat);
    return a1::RetVF{r.v0, r.f0};
}

// glNormal4f (0x108e6a0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf10 vacc vstat, out vf5 vf7 vf8 vf10 vf14 vf15 vf16 vacc vq vstat, relocated calls 1) // z3: the body is z2::glNormal4f (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t glNormal4f(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t sp, float f12, float f13, float f14, float f15, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glNormal4f(rt, sp, f12, f13, f14, f15, io_vf0, io_vf5, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat);
    return z2::glNormal4f(sp, f12, f13, f14, f15, io_vf0, io_vf5, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat);
}

// glNormal4fv (0x108e730): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf7 vf10 vacc vstat, out vf5 vf7 vf8 vf10 vf14 vf15 vf16 vacc vq vstat, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::glNormal4fv (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t glNormal4fv(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glNormal4fv(rt, a0, io_vf0, io_vf5, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat);
    return z2::glNormal4fv(a0, io_vf0, io_vf5, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat);
}

// glLoadIdentity (0x108ed50): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=v0; VU0 in vf0 vf14 vf15 vf16 vf17, out vf14 vf15 vf16 vf17, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::glLoadIdentity (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void glLoadIdentity(uint8_t *, [[maybe_unused]] PS2Runtime *rt, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glLoadIdentity(rt, io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
    z2::glLoadIdentity(io_vf0, io_vf14, io_vf15, io_vf16, io_vf17, xo);
}

// glGetMatrixf (0x108eda8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h6 h7 h8 h9, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::glGetMatrixf (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void glGetMatrixf(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glGetMatrixf(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9);
    z2::glGetMatrixf(a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9);
}

// glPushMatrix (0x108edd8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h6 h7 h8 h9, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::glPushMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void glPushMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glPushMatrix(rt, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9);
    z2::glPushMatrix(f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9);
}

// glGetCurrentMatrix (0x108f3f0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h6 h7 h8 h9, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::glGetCurrentMatrix (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void glGetCurrentMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glGetCurrentMatrix(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9);
    z2::glGetCurrentMatrix(a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9);
}

// glSetLightVector (0x108f458): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h6 h7 h8 h9, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::glSetLightVector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void glSetLightVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glSetLightVector(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9);
    z2::glSetLightVector(a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9);
}

// glSetLightColor (0x108f478): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h6 h7 h8 h9, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::glSetLightColor (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void glSetLightColor(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::glSetLightColor(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9);
    z2::glSetLightColor(a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9);
}

// debugLineObjectCreateAttributre (0x1095998): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in h2, out h5, relocated calls 1) // z3: the body is z2::debugLineObjectCreateAttributre (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF debugLineObjectCreateAttributre(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f20, float f21, float f22, float f23, uint64_t io_h2, uint64_t &io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::debugLineObjectCreateAttributre(rt, v0, a0, a1, a2, sp, f12, f13, f14, f15, f20, f21, f22, f23, io_h2, io_h5);
    const z2::RetVF r = z2::debugLineObjectCreateAttributre(v0, a0, a1, a2, sp, f12, f13, f14, f15, f20, f21, f22, f23, io_h2, io_h5);
    return a1::RetVF{r.v0, r.f0};
}

// modelResetLayer (0x10993e0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t modelResetLayer(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    a1 = 0x1190000u;
    v1 = A1_R32(a1 - 0x4034u);
    v0 = a0 << 2;
    v0 = v0 + v1;
    a2 = A1_R32(v0);
    { const bool c = a2 == 0; a1 = a2; if (c) goto L_1099410; }
    { return iosDlChainTail(ram, rt, w64_a0, a1_sx64(a1)); }
L_1099410:;
    { return a1_sx64(v0); }
    __builtin_unreachable();
}

// setVertexPos (0x10a43c8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0; VU0 in -, out -, relocated calls 2, frame 32 bytes, 0 slot accesses) // z3: the body is z2::setVertexPos (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t setVertexPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, float f12, float f13, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setVertexPos(rt, a0, a1, a2, f12, f13, xo);
    return z2::setVertexPos(a0, z2::S3275{a1}, a2, f12, f13, xo);
}

// texScaleClutAlphaByName (0x10aa8a0): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in h2, out h2 h3, jump tables 2, relocated calls 1, frame 48 bytes, 2 slot accesses)
inline uint64_t texScaleClutAlphaByName(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, uint64_t &io_h2, uint64_t &io_h3)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t a3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint8_t a2fr[48];
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (s0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, -15996))));
    (s2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    a2::frSt<uint32_t>(a2fr, 40, a1_bits(f20));
    f20 = ((float)(f12));
    if (s0 == 0) goto L_10aa944;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 4))));
L_10aa8d8:;
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 40))));
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 32))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a2, 28))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)63));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967277))));
    (v1 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0));
    { const bool c = (int64_t)v1 == 0; (a3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10aa91c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 11616))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10AA910u: goto L_10aa910; case 0x10AA918u: goto L_10aa918; case 0x10AA91Cu: goto L_10aa91c; default: A5_BADJUMP(0x10AA908u, a5_jt); } }
L_10aa910:;
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1024))));
    goto L_10aa91c;
L_10aa918:;
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 64))));
L_10aa91c:;
    a1 = A1_R32B(a2, 24);
    (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    a1 = a2 + a1;
    { (a1 = (uint32_t)((int32_t)((int32_t)ADD32(a1, (uint32_t)a3)))); A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, a1, h2)); }
    if ((int64_t)v0 == 0) { (s2 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); goto L_10aa944; }
    s0 = A1_R32B(s0, 12);
    if (s0 != 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 4)))); { A3_BACK(); goto L_10aa8d8; } }
L_10aa944:;
    if ((int64_t)s2 == 0) { goto L_10aaa04; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s2, 32))));
    (a3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 28))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 12))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)63));
    (a1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v1, 24))));
    (a2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, 4294967277))));
    (t1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 64))));
    (v0 = (uint64_t)(((uint64_t)a1_sx64(a2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (t0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v1, a1)))); if (c) goto L_10aa99c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(a2, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 11728))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10AA990u: goto L_10aa990; case 0x10AA998u: goto L_10aa998; case 0x10AA99Cu: goto L_10aa99c; default: A5_BADJUMP(0x10AA988u, a5_jt); } }
L_10aa990:;
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 256))));
    goto L_10aa99c;
L_10aa998:;
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
L_10aa99c:;
    if ((int64_t)a3 == 0) goto L_10aaa04;
    { const bool c = (int64_t)a3 == 0; a2 = 0u; if (c) goto L_10aaa04; }
    t2 = 0xFFFFFFFFu;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(a2, 2))));
L_10aa9b8:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, t0))));
    (a1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v1, t1))));
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 3)));
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); }
    { int32_t tmp; std::memcpy(&tmp, &f0, sizeof(tmp)); f0 = ((float)(int32_t)(tmp)); }
    f0 = a1f::mul(f0, f20);
    { int32_t tmp = a1f::cvtw(f0); std::memcpy(&f1, &tmp, sizeof(tmp)); }
    { uint32_t bits; std::memcpy(&bits, &f1, sizeof(bits)); (v1 = (uint64_t)((int64_t)(int32_t)(bits))); }
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v1) < (int64_t)(int32_t)256) ? 1 : 0));
    if ((int64_t)v0 == 0) { A1_W8B(a1, 3, (uint8_t)t2); goto L_10aa9f0; }
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v1) < (int64_t)(int32_t)0) ? 1 : 0));
    if (RC_U64X(v0) != 0) do { const a4::q128 _v = (a4v::setzero_si128()); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A1_W8B(a1, 3, (uint8_t)(uint32_t)v1);
L_10aa9f0:;
    a2 = a2 + 1u;
    (v0 = (uint64_t)(((int64_t)(int64_t)a1_sx64(a2) < (int64_t)(int64_t)a3) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(a2, 2)))); if (c) { A3_BACK(); goto L_10aa9b8; } }
L_10aaa04:;
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 40));
    { io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// texScaleClutByName (0x10ab528): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in h2, out h2 h3 h4, jump tables 1, relocated calls 1, frame 48 bytes, 0 slot accesses)
inline uint64_t texScaleClutByName(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t a2 = 0;
    uint64_t a3 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (s0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, -15996))));
    (s2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    if (s0 == 0) goto L_10ab5cc;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 4))));
L_10ab560:;
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 40))));
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s1, 32))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a2, 28))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)63));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967277))));
    (v1 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0));
    { const bool c = (int64_t)v1 == 0; (a3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10ab5a4; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 12512))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10AB598u: goto L_10ab598; case 0x10AB5A0u: goto L_10ab5a0; case 0x10AB5A4u: goto L_10ab5a4; default: A5_BADJUMP(0x10AB590u, a5_jt); } }
L_10ab598:;
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1024))));
    goto L_10ab5a4;
L_10ab5a0:;
    (a3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 64))));
L_10ab5a4:;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a2, 24))));
    (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(a2, (uint32_t)a1))));
    { (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, (uint32_t)a3)))); A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, h2)); }
    if ((int64_t)v0 == 0) { (s2 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); goto L_10ab5cc; }
    s0 = A1_R32B(s0, 12);
    if (s0 != 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 4)))); { A3_BACK(); goto L_10ab560; } }
L_10ab5cc:;
    { const bool c = (int64_t)s2 == 0; (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); if (c) goto L_10ab5f8; }
    (a1 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    { const uint64_t a4_t = texScaleClut(ram, rt, a0, a1, h3, h4); io_h2 = h2; io_h3 = h3; io_h4 = h4; return a4_t; }
L_10ab5f8:;
    { io_h2 = h2; io_h3 = h3; io_h4 = h4; return v0; }
    __builtin_unreachable();
}

// get_animation_designer_node_quater_motion_ik_base (0x10b9590): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf5 vf13 vf14 vf15 vf16 vacc, out vf5 vf11 vf12 vf13 vf14 vf15 vf16 vacc h3, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_animation_designer_node_quater_motion_ik_base (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void get_animation_designer_node_quater_motion_ik_base(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_animation_designer_node_quater_motion_ik_base(rt, a0, a1, io_vf0, io_vf5, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_h3);
    z2::get_animation_designer_node_quater_motion_ik_base(a0, a1, io_vf0, io_vf5, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc, io_h3);
}

// manager_sub_010BA1F0 (0x10ba1f0): typed by tools/typed_lift2.py (round A6; loop guest frame calls, extra outputs xo[0]=f20; VU0 in h4, out h2 h3 h4, relocated calls 2)
inline a1::RetVF manager_sub_010BA1F0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4, uint64_t *xo = nullptr)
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
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t s6 = 0;
    uint64_t s7 = 0;
    uint32_t fcr31 = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967184))));
    (s0 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s6 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(sp) + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 104, bits); }
    { f20 = ((float)(f12)); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16))));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s3) + (uint64_t)0ULL));
    { (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 12)))); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s6, 32))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)15502 << 16))));
    at = at | 0xFA35u;
    { uint32_t bits = at; std::memcpy(&f5, &bits, sizeof(bits)); }
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    at = 0x40490000u;
    at = at | 0xFDAu;
    { uint32_t bits = at; std::memcpy(&f8, &bits, sizeof(bits)); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s6, 32))));
    at = 0xC0490000u;
    at = at | 0xFDAu;
    { uint32_t bits = at; std::memcpy(&f7, &bits, sizeof(bits)); }
    { uint32_t bits = 0u; std::memcpy(&f6, &bits, sizeof(bits)); }
    A4_W128(ADD32((uint32_t)s4, 0), a4::mk128(h3, v1));
    (v1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
L_10ba298:;
    { uint32_t bits = A1_R32B((uint32_t)v1, 36); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f3 = f; }
    f4 = a1f::mul(f0, f5);
    { uint32_t bits = A1_R32B((uint32_t)v1, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)v1, 8); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f1 = a1f::mul(f1, f5);
    f0 = a1f::sub(f8, f4);
    fcr31 = (a1f::lt(f0, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; f2 = a1f::mul(f2, f5); if (c) goto L_10ba2d0; }
    f0 = a1f::add(f4, f7);
    fcr31 = (a1f::lt(f3, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_10ba2e8;
L_10ba2d0:;
    { uint32_t bits = A1_R32B((uint32_t)a1, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    fcr31 = (a1f::lt(f6, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a0, 0, bits); } goto L_10ba310; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a0, 0, bits); }
    goto L_10ba310;
L_10ba2e8:;
    fcr31 = (a1f::lt(f2, f3)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_10ba300;
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a0, 0, bits); }
    goto L_10ba310;
L_10ba300:;
    fcr31 = (a1f::lt(f3, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { { float f = f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a0, 0, bits); } goto L_10ba310; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a0, 0, bits); }
L_10ba310:;
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 1))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 4))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(s2) < (int64_t)(int32_t)3) ? 1 : 0));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 4))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 40))));
    { const bool c = (int64_t)v0 != 0; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 4)))); if (c) { A3_BACK(); goto L_10ba298; } }
    { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
    (s2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s6, 32))));
L_10ba340:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s2, 2))));
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, (uint32_t)v1))));
    { uint32_t bits = A1_R32B((uint32_t)a1, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { uint32_t bits = A1_R32B((uint32_t)v0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a2, (uint32_t)v1))));
    (a0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(s2) < (int64_t)(int32_t)3) ? 1 : 0));
    f0 = a1f::sub(f0, f1);
    fcr31 = (a1f::lt(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 4)))); if (c) goto L_10ba370; }
    f0 = (-(float)(f0));
L_10ba370:;
    { const bool c = (int64_t)a0 != 0; { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)v0, 0, bits); } if (c) { A3_BACK(); goto L_10ba340; } }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s6, 0))));
    if ((int64_t)a2 != 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); goto L_10ba42c; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 12); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)15502 << 16))));
    at = at | 0xFA35u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)s3, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f0 = a1f::mul(f0, f1);
    fcr31 = (a1f::le(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (s2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10ba3c8; }
    { const uint32_t _dynInsn = A1_R32(0x10BA3A8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { const uint32_t _dynInsn = A1_R32(0x10BA3B0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
    A1_W32B((uint32_t)s6, 0, (uint32_t)v1);
    A4_W128(ADD32((uint32_t)s6, 16), a4::mk128(h4, a0));
    goto L_10ba428;
L_10ba3c8:;
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 1))));
L_10ba3cc:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s2, 2))));
    (a0 = (uint64_t)(((int64_t)(int64_t)s2 < (int64_t)(int32_t)3) ? 1 : 0));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s2))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, (uint32_t)v0))));
    { const bool c = (int64_t)a0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 3)))); if (c) goto L_10ba428; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)s1))));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)15502 << 16))));
    at = at | 0xFA35u;
    { uint32_t bits = at; std::memcpy(&f1, &bits, sizeof(bits)); }
    { uint32_t bits = A1_R32B((uint32_t)v0, 12); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = A1_R32B((uint32_t)a1, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    f0 = a1f::mul(f0, f1);
    fcr31 = (a1f::le(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 1)))); if (c) { A3_BACK(); goto L_10ba3cc; } }
    { const uint32_t _dynInsn = A1_R32(0x10BA40Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { const uint32_t _dynInsn = A1_R32(0x10BA414u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A1_W32B((uint32_t)s6, 0, (uint32_t)a0);
    A4_W128(ADD32((uint32_t)s6, 16), a4::mk128(h3, v1));
L_10ba428:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_10ba42c:;
    if ((int64_t)a2 != (int64_t)v0) goto L_10ba524;
    (s0 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    (s5 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s6, 16))));
    (s7 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (s2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
L_10ba450:;
    { uint32_t bits = A1_R32B((uint32_t)s1, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    (a0 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    { uint32_t bits = A1_R32B((uint32_t)s4, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f13 = f; }
    { f14 = ((float)(f20)); A3_CHARGE(); f0 = manager_sub_010BA688(ram, rt, (uint32_t)a0, f12, f13, f14); }
    { uint32_t bits = A1_R32B((uint32_t)s3, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f2 = f; }
    { uint32_t bits = A1_R32B((uint32_t)s1, 16); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    fcr31 = (a1f::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) == 0u; { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 0, bits); } if (c) goto L_10ba490; }
    f1 = a1f::mul(f0, f20);
    { uint32_t bits = A1_R32B((uint32_t)s0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = a1f::add(f0, f1);
    fcr31 = (a1f::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 0, bits); }
    goto L_10ba4b0;
L_10ba490:;
    fcr31 = (a1f::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 0, bits); } goto L_10ba4bc; }
    f1 = a1f::mul(f0, f20);
    { uint32_t bits = A1_R32B((uint32_t)s0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    f0 = a1f::sub(f0, f1);
    fcr31 = (a1f::lt(f0, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 0, bits); }
L_10ba4b0:;
    if ((fcr31 & 0x800000u) == 0u) { { uint32_t bits = A1_R32B((uint32_t)s0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; } goto L_10ba4c0; }
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 0, bits); }
L_10ba4bc:;
    { uint32_t bits = A1_R32B((uint32_t)s0, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
L_10ba4c0:;
    { uint32_t bits = A1_R32B((uint32_t)s3, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { uint32_t bits = 0u; std::memcpy(&f2, &bits, sizeof(bits)); }
    f1 = a1f::sub(f1, f0);
    fcr31 = (a1f::lt(f1, f2)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_10ba4e8;
    if ((fcr31 & 0x800000u) != 0u) { (s7 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_10ba4f8; }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 1))));
    goto L_10ba4fc;
L_10ba4e8:;
    fcr31 = (a1f::lt(f2, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 1)))); goto L_10ba4fc; }
    (s7 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10ba4f8:;
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 1))));
L_10ba4fc:;
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 4))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(s2) < (int64_t)(int32_t)3) ? 1 : 0));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 4))));
    (s5 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s5, 40))));
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 4))));
    { const bool c = (int64_t)v0 != 0; (s4 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s4, 4)))); if (c) { A3_BACK(); goto L_10ba450; } }
    if ((int64_t)s7 != 0) { A1_W32B((uint32_t)s6, 0, 0u); goto L_10ba520; }
L_10ba520:;
L_10ba524:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 104); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 112)))); if (xo) { xo[0] = a1_bits(f20); } io_h2 = h2; io_h3 = h3; io_h4 = h4; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// getAnimationDefByName (0x10bb080): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a2; VU0 in h2, out h2, relocated calls 1, frame 48 bytes, 0 slot accesses)
inline uint64_t getAnimationDefByName(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint32_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_10bb0c0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_10bb0c4;
L_10bb0c0:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10bb0c4:;
    { const bool c = (int64_t)a1 == 0; { const uint32_t _dynInsn = A1_R32(0x10BB0C8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10bb0e0; }
    { const uint32_t _dynInsn = A1_R32(0x10BB0CCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a1 == (int64_t)(int32_t)v1) { (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_10bb0e4; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    goto L_10bb0e4;
L_10bb0e0:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10bb0e4:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0)))); if (c) goto L_10bb100; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_10bb104;
L_10bb100:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10bb104:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x10BB108u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10bb128; }
    { const uint32_t _dynInsn = A1_R32(0x10BB10Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a0 == (int64_t)(int32_t)v1) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_10bb12c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    goto L_10bb12c;
L_10bb120:;
    (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    goto L_10bb160;
L_10bb128:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10bb12c:;
    (s0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    { const bool c = (int64_t)a1 == 0; (s1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)a1, 4294967295)))); if (c) goto L_10bb15c; }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
L_10bb140:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    { (a1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, h2)); }
    { const bool c = (int64_t)v0 == 0; s1 = s1 - 1u; if (c) { A3_BACK(); goto L_10bb120; } }
    { const bool c = (int64_t)(int32_t)s1 != (int64_t)s2; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 116)))); if (c) { A3_BACK(); goto L_10bb140; } }
L_10bb15c:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10bb160:;
    { if (xo) { xo[0] = a1_sx64(a2); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SetCharacterClassMotionAddSyncMode (0x10bc1d0): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in h3, out h2 h3 h4, frame 32 bytes, 0 slot accesses)
inline uint64_t SetCharacterClassMotionAddSyncMode(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t s2 = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 3328))));
    { const bool c = (int64_t)v0 == 0; (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_10bc210; }
    (s2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 3344))));
    { (a0 = (uint64_t)((uint64_t)a1_sx64(s2) + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
    A1_W8B((uint32_t)s0, 3472, (uint8_t)0u);
    A1_W32B((uint32_t)s0, 3328, 0u);
    A1_W8B((uint32_t)s0, 3473, (uint8_t)0u);
    goto L_10bc214;
L_10bc210:;
    (s2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 3344))));
L_10bc214:;
    (a1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)s1, 8)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 9))));
    { const bool c = (int64_t)a1 == (int64_t)v0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 144)))); if (c) goto L_10bc238; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 22))));
    (v1 = (uint64_t)((uint64_t)RC_U64X(a0) + (uint64_t)0ULL));
    (v0 = (uint64_t)(RC_U64X(a1) ^ RC_U64X(v0)));
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    if (RC_U64X(v0) == 0) do { const a4::q128 _v = (a4::mk128(h3, v1)); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
L_10bc238:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 3332))));
    { (a1 = (uint64_t)((uint64_t)a1_sx64(s2) + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(AddTwoWayLinkNext(ram, rt, (uint32_t)a0, (uint32_t)a1)); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2))));
    A1_W8B((uint32_t)s0, 3472, (uint8_t)(uint32_t)v1);
    { const bool c = (int64_t)s1 == 0; A1_W32B((uint32_t)s0, 3328, (uint32_t)s1); if (c) goto L_10bc280; }
    (a0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)s1, 8)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 9))));
    { const bool c = (int64_t)a0 == (int64_t)v0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 144)))); if (c) goto L_10bc270; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 22))));
    (v0 = (uint64_t)(RC_U64X(a0) ^ RC_U64X(v0)));
    if (RC_U64X(v0) != 0) do { const a4::q128 _v = (a4v::setzero_si128()); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
L_10bc270:;
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)v1, 4208)));
    A1_W8B((uint32_t)s0, 3473, (uint8_t)(uint32_t)v0);
    goto L_10bc284;
L_10bc280:;
    A1_W8B((uint32_t)s0, 3473, (uint8_t)0u);
L_10bc284:;
    A1_W32B((uint32_t)s0, 1848, 0u);
    { const uint32_t _dynInsn = A1_R32(0x10BC288u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 856))));
    { const uint32_t _dynInsn = A1_R32(0x10BC290u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 4))));
    { const bool c = (int32_t)v0 <= 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 792)))); if (c) goto L_10bc2c4; }
    (v1 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
L_10bc2a8:;
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)a1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 4294967295))));
    A4_W128(ADD32((uint32_t)a0, 0), a4::mk128(h2, v0));
    { const bool c = (int64_t)v1 != 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 16)))); if (c) { A3_BACK(); goto L_10bc2a8; } }
L_10bc2c4:;
    { const uint32_t _dynInsn = A1_R32(0x10BC2C4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    { const uint32_t _dynInsn = A1_R32(0x10BC2CCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, _dynSimm)))); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s0, 3424), a4::mk128(h3, v1));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v0, 0))); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s0, 3440), a4::mk128(h4, a0));
    { io_h2 = h2; io_h3 = h3; io_h4 = h4; return v0; }
    __builtin_unreachable();
}

// GetCharacterClassMotionInterpNodePosition (0x10c23d8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf18 vacc h2 h4, frame 32 bytes, 0 slot accesses) // z3: the body is z2::GetCharacterClassMotionInterpNodePosition (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t GetCharacterClassMotionInterpNodePosition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetCharacterClassMotionInterpNodePosition(rt, a0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf18, io_vacc, io_h2, io_h4);
    return z2::GetCharacterClassMotionInterpNodePosition(a0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf18, io_vacc, io_h2, io_h4);
}

// GetCharacterObjMotionShiftCallBackMaxEntry (0x10c27f8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t GetCharacterObjMotionShiftCallBackMaxEntry(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    uint64_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    { A3_CHARGE(); v0 = GetCharacterClass(ram, rt, w64_a0, h2, h5); }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const bool c = (int64_t)v1 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295)))); if (c) goto L_10c2818; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 712))));
L_10c2818:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// ResetCharacterObjMotionShiftCallBackEntryAll (0x10c2828): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in h5, out h2, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t ResetCharacterObjMotionShiftCallBackEntryAll(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    uint32_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    { A3_CHARGE(); v0 = GetCharacterClass(ram, rt, w64_a0, h2, h5); }
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 712)))); if (c) goto L_10c2878; }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    { const bool c = (int32_t)v1 <= 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 4)))); if (c) goto L_10c286c; }
L_10c2850:;
    v1 = v1 - 1u;
    A1_W32B((uint32_t)v0, 0, 0u);
    A1_W32B((uint32_t)v0, 4, 0u);
    A1_W32B((uint32_t)v0, 8, 0u);
    A1_W32B((uint32_t)v0, 12, 0u);
    { const bool c = v1 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 16)))); if (c) { A3_BACK(); goto L_10c2850; } }
L_10c286c:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_10c287c;
L_10c2878:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
L_10c287c:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SetCharacterObjMotionShiftCallBackEntry (0x10c2888): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, 64-bit inputs a0, frame 48 bytes, 0 slot accesses)
inline uint64_t SetCharacterObjMotionShiftCallBackEntry(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    uint64_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)t1 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    { (s4 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, w64_a0, h2, h5); }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { const bool c = (int64_t)v1 == 0; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)s0, 4)))); if (c) goto L_10c28e8; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 716))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, (uint32_t)v1))));
    A1_W32B((uint32_t)v1, 12, (uint32_t)s1);
    A1_W32B((uint32_t)v1, 0, (uint32_t)s2);
    A1_W32B((uint32_t)v1, 4, (uint32_t)s3);
    A1_W32B((uint32_t)v1, 8, (uint32_t)s4);
    goto L_10c28ec;
L_10c28e8:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
L_10c28ec:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// InitSecureParentInfo (0x10c2e40): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline void InitSecureParentInfo(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t a1 = 0;
    a1 = a0 + 0x4Cu;
    A1_W32B(a0, 76, 0u);
    a0 = a0 + 0x40u;
    { (void)InitTwoWayLink(ram, rt, a0, a1); return; }
    __builtin_unreachable();
}

// ChangeCharacterObjControlledTarget (0x10cbbe0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1; VU0 in h5, out h2, frame 48 bytes, 0 slot accesses) // z3: the body is z2::ChangeCharacterObjControlledTarget (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t ChangeCharacterObjControlledTarget(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::ChangeCharacterObjControlledTarget(rt, v0, a0, a1, a2, a3, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5, xo);
    return z2::ChangeCharacterObjControlledTarget(v0, a0, a1, a2, a3, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5, xo);
}

// GetPleneFittingPointWithNormal (0x10e3f60): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2, frame 64 bytes, 4 slot accesses) // z3: the body is z2::GetPleneFittingPointWithNormal (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF GetPleneFittingPointWithNormal(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetPleneFittingPointWithNormal(rt, a0, a1, a2, a3, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::GetPleneFittingPointWithNormal(a0, a1, a2, a3, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// SearchJudgeVolumeByName (0x10eec40): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a2; VU0 in h2, out h2, relocated calls 1, frame 48 bytes, 0 slot accesses)
inline uint64_t SearchJudgeVolumeByName(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_10eec80; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_10eec84;
L_10eec80:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10eec84:;
    { const bool c = (int64_t)a1 == 0; { const uint32_t _dynInsn = A1_R32(0x10EEC88u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10eeca0; }
    { const uint32_t _dynInsn = A1_R32(0x10EEC8Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a1 == (int64_t)(int32_t)v1) { (s2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_10eeca4; }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    goto L_10eeca4;
L_10eeca0:;
    (s2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10eeca4:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0)))); if (c) goto L_10eecc0; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_10eecc4;
L_10eecc0:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10eecc4:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x10EECC8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10eecf8; }
    { const uint32_t _dynInsn = A1_R32(0x10EECCCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const bool c = (int64_t)a0 == (int64_t)(int32_t)v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32(a2, 18)))); if (c) goto L_10eecf8; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4095));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v0))));
    goto L_10eecfc;
L_10eecf8:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10eecfc:;
    { const bool c = (int32_t)s2 <= 0; (s1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_10eed34; }
    (s0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
L_10eed10:;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 4))));
    { (a1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, h2)); }
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); if (c) goto L_10eed38; }
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(s1) < (int64_t)(int64_t)s2) ? 1 : 0));
    if ((int64_t)v0 != 0) { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0)))); { A3_BACK(); goto L_10eed10; } }
L_10eed34:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
L_10eed38:;
    { if (xo) { xo[0] = a1_sx64(a2); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GetLayoutClassObjectName (0x10f2490): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetLayoutClassObjectName (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t GetLayoutClassObjectName(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetLayoutClassObjectName(rt, a0);
    return z2::GetLayoutClassObjectName(a0);
}

// GetAliasLayoutObjWorkSize (0x10f34a0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetAliasLayoutObjWorkSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t GetAliasLayoutObjWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetAliasLayoutObjWorkSize(rt, a0);
    return z2::GetAliasLayoutObjWorkSize(a0);
}

// SetVIF1MarkCallbackFunc (0x10f57f0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SetVIF1MarkCallbackFunc (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t SetVIF1MarkCallbackFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetVIF1MarkCallbackFunc(rt);
    return z2::SetVIF1MarkCallbackFunc();
}

// SetColorParamAmbientLight (0x10f8cc8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out vf5 vf6 h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SetColorParamAmbientLight (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF SetColorParamAmbientLight(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetColorParamAmbientLight(rt, a0, a1, io_vf5, io_vf6, io_h2);
    const z2::RetVF r = z2::SetColorParamAmbientLight(a0, z2::S1843{a1}, io_vf5, io_vf6, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// SearchLayoutObjDefByName (0x1100c60): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a2; VU0 in h2, out h2, relocated calls 1, frame 48 bytes, 0 slot accesses)
inline uint64_t SearchLayoutObjDefByName(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint32_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_1100ca0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_1100ca4;
L_1100ca0:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1100ca4:;
    { const bool c = (int64_t)a1 == 0; { const uint32_t _dynInsn = A1_R32(0x1100CA8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1100cc0; }
    { const uint32_t _dynInsn = A1_R32(0x1100CACu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a1 == (int64_t)(int32_t)v1) { (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1100cc4; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    goto L_1100cc4;
L_1100cc0:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1100cc4:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0)))); if (c) goto L_1100ce0; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_1100ce4;
L_1100ce0:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1100ce4:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x1100CE8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1100d08; }
    { const uint32_t _dynInsn = A1_R32(0x1100CECu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a0 == (int64_t)(int32_t)v1) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1100d0c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    goto L_1100d0c;
L_1100d00:;
    (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    goto L_1100d40;
L_1100d08:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1100d0c:;
    (s0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    { const bool c = (int64_t)a1 == 0; (s1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)a1, 4294967295)))); if (c) goto L_1100d3c; }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
L_1100d20:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    { (a1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, h2)); }
    { const bool c = (int64_t)v0 == 0; s1 = s1 - 1u; if (c) { A3_BACK(); goto L_1100d00; } }
    { const bool c = (int64_t)(int32_t)s1 != (int64_t)s2; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 24)))); if (c) { A3_BACK(); goto L_1100d20; } }
L_1100d3c:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1100d40:;
    { if (xo) { xo[0] = a1_sx64(a2); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SearchScriptLayoutObjDefByName (0x1100d60): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a2; VU0 in h2, out h2, relocated calls 1, frame 48 bytes, 0 slot accesses)
inline uint64_t SearchScriptLayoutObjDefByName(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint32_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_1100da0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_1100da4;
L_1100da0:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1100da4:;
    { const bool c = (int64_t)a1 == 0; { const uint32_t _dynInsn = A1_R32(0x1100DA8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1100dc0; }
    { const uint32_t _dynInsn = A1_R32(0x1100DACu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a1 == (int64_t)(int32_t)v1) { (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1100dc4; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    goto L_1100dc4;
L_1100dc0:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1100dc4:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0)))); if (c) goto L_1100de0; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_1100de4;
L_1100de0:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1100de4:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x1100DE8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1100e08; }
    { const uint32_t _dynInsn = A1_R32(0x1100DECu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a0 == (int64_t)(int32_t)v1) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1100e0c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    goto L_1100e0c;
L_1100e00:;
    (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    goto L_1100e40;
L_1100e08:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1100e0c:;
    (s0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    { const bool c = (int64_t)a1 == 0; (s1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)a1, 4294967295)))); if (c) goto L_1100e3c; }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
L_1100e20:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    { (a1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, h2)); }
    { const bool c = (int64_t)v0 == 0; s1 = s1 - 1u; if (c) { A3_BACK(); goto L_1100e00; } }
    { const bool c = (int64_t)(int32_t)s1 != (int64_t)s2; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 52)))); if (c) { A3_BACK(); goto L_1100e20; } }
L_1100e3c:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1100e40:;
    { if (xo) { xo[0] = a1_sx64(a2); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SearchLwsOrientObjDefByName (0x1100e60): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a2; VU0 in h2, out h2, relocated calls 1, frame 48 bytes, 0 slot accesses)
inline uint64_t SearchLwsOrientObjDefByName(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint32_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_1100ea0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_1100ea4;
L_1100ea0:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1100ea4:;
    { const bool c = (int64_t)a1 == 0; { const uint32_t _dynInsn = A1_R32(0x1100EA8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1100ec0; }
    { const uint32_t _dynInsn = A1_R32(0x1100EACu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a1 == (int64_t)(int32_t)v1) { (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1100ec4; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    goto L_1100ec4;
L_1100ec0:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1100ec4:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0)))); if (c) goto L_1100ee0; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_1100ee4;
L_1100ee0:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1100ee4:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x1100EE8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1100f08; }
    { const uint32_t _dynInsn = A1_R32(0x1100EECu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a0 == (int64_t)(int32_t)v1) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1100f0c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    goto L_1100f0c;
L_1100f00:;
    (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    goto L_1100f40;
L_1100f08:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1100f0c:;
    (s0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    { const bool c = (int64_t)a1 == 0; (s1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)a1, 4294967295)))); if (c) goto L_1100f3c; }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
L_1100f20:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    { (a1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, h2)); }
    { const bool c = (int64_t)v0 == 0; s1 = s1 - 1u; if (c) { A3_BACK(); goto L_1100f00; } }
    { const bool c = (int64_t)(int32_t)s1 != (int64_t)s2; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 24)))); if (c) { A3_BACK(); goto L_1100f20; } }
L_1100f3c:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1100f40:;
    { if (xo) { xo[0] = a1_sx64(a2); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// UpdateOutRangeLightGeo (0x110c878): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf10 vf13 vf14 vf15 vf16 vacc, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc h2 h3, guest sp, frame 16 bytes, 0 slot accesses) // z3: the body is z2::UpdateOutRangeLightGeo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void UpdateOutRangeLightGeo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::UpdateOutRangeLightGeo(rt, a0, a1, a2, sp, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2, io_h3);
    z2::UpdateOutRangeLightGeo(a0, a1, a2, sp, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2, io_h3);
}

// GetScriptLayoutClass (0x110d058): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetScriptLayoutClass (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t GetScriptLayoutClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetScriptLayoutClass(rt, a0);
    return z2::GetScriptLayoutClass(a0);
}

// SetSubLinkObjDeleteFuncInfo (0x11145a0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2 h4, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint64_t SetSubLinkObjDeleteFuncInfo(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h4)
{
    uint32_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    (v1 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    v0 = A1_R8B(a0, 8);
    a0 = a0 + 0x1Cu;
    v0 = v0 ^ 0x15u;
    if (a1_sx64(v0) != 0) do { const a4::q128 _v = (a4v::setzero_si128()); h4 = a4::hi64(_v); a0 = (uint32_t)a4::lo64(_v); } while (0);
    v0 = a0;
    A1_W32B(v0, 12, (uint32_t)a1);
    { const bool c = (int64_t)v1 == 0; (a1 = (uint64_t)((uint64_t)v1 + (uint64_t)0ULL)); if (c) goto L_11145e0; }
    a0 = A1_R32B(v0, 16);
    { const uint64_t a4_t = a6x::memcpy(ram, rt, a1_sx64(a0), (uint32_t)a1, (uint32_t)a2, h2, h4); io_h2 = h2; io_h4 = h4; return a4_t; }
L_11145e0:;
    { io_h2 = h2; io_h4 = h4; return a1_sx64(v0); }
    __builtin_unreachable();
}

// DeleteSubLinkObjLink (0x11145f0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h4, frame 16 bytes, 0 slot accesses)
inline uint32_t DeleteSubLinkObjLink(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h4)
{
    uint32_t v0 = 0;
    uint64_t h4 = io_h4;
    v0 = A1_R8B(a0, 8);
    a0 = a0 + 0x1Cu;
    v0 = v0 ^ 0x15u;
    if (a1_sx64(v0) != 0) do { const a4::q128 _v = (a4v::setzero_si128()); h4 = a4::hi64(_v); a0 = (uint32_t)a4::lo64(_v); } while (0);
    { const uint32_t a4_t = DeleteTwoWayLink(ram, rt, a0); io_h4 = h4; return a4_t; }
    __builtin_unreachable();
}

// ConstructorCollisionPoint (0x1123e68): typed by tools/typed_lift2.py (round A6; loop guest frame calls; VU0 in h4, out h2, relocated calls 1)
inline a1::RetVF ConstructorCollisionPoint(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967200))));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 80))));
    { (a0 = (uint64_t)((uint64_t)RC_U64X(sp) + (uint64_t)0ULL)); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    (v0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 64))));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 76, bits); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 12, bits); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 28, bits); }
L_1123ea4:;
    (a0 = (uint64_t)(A1_R64B((uint32_t)v0, 0)));
    (a1 = (uint64_t)(A1_R64B((uint32_t)v0, 8)));
    (a2 = (uint64_t)(A1_R64B((uint32_t)v0, 16)));
    (a3 = (uint64_t)(A1_R64B((uint32_t)v0, 24)));
    A1_W64B((uint32_t)s0, 0, a0);
    A1_W64B((uint32_t)s0, 8, a1);
    A1_W64B((uint32_t)s0, 16, a2);
    A1_W64B((uint32_t)s0, 24, a3);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 32))));
    { const bool c = (int64_t)v0 != (int64_t)v1; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 32)))); if (c) { A3_BACK(); goto L_1123ea4; } }
    (v1 = (uint64_t)(A1_R64B((uint32_t)v0, 0)));
    (a0 = (uint64_t)(A1_R64B((uint32_t)v0, 8)));
    A1_W64B((uint32_t)s0, 0, v1);
    A1_W64B((uint32_t)s0, 8, a0);
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 96)))); io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// ConstructorCollisionDynamics (0x1123ef8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in h4, out h2, relocated calls 1)
inline a1::RetVF ConstructorCollisionDynamics(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t a3 = 0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    sp = sp - 0x40u;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 48))));
    { (a0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL)); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    (v1 = (uint64_t)(A1_R64B(sp, 0)));
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    (a0 = (uint64_t)(A1_R64B(sp, 8)));
    (a1 = (uint64_t)(A1_R64B(sp, 16)));
    (a2 = (uint64_t)(A1_R64B(sp, 24)));
    (a3 = (uint64_t)(A1_R64B(sp, 32)));
    (v0 = (uint64_t)(A1_R64B(sp, 40)));
    A1_W32B(sp, 20, a1_bits(f0));
    A1_W64B((uint32_t)s0, 40, v0);
    A1_W64B((uint32_t)s0, 0, v1);
    A1_W64B((uint32_t)s0, 8, a0);
    A1_W64B((uint32_t)s0, 16, a1);
    A1_W64B((uint32_t)s0, 24, a2);
    A1_W64B((uint32_t)s0, 32, a3);
    A1_W32B(sp, 12, a1_bits(f0));
    { sp = sp + 0x40u; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// GetGeometryPointerCollisionSurfSTPosition (0x1128400): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 32 bytes, 0 slot accesses) // z3: the body is z2::GetGeometryPointerCollisionSurfSTPosition (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t GetGeometryPointerCollisionSurfSTPosition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetGeometryPointerCollisionSurfSTPosition(rt, v0, a0, a1, a2);
    return z2::GetGeometryPointerCollisionSurfSTPosition(v0, a0, a1, a2);
}

// RequestCollisionWideAreaSearch (0x112a5d8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 32 bytes, 0 slot accesses) // z3: the body is z2::RequestCollisionWideAreaSearch (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t RequestCollisionWideAreaSearch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::RequestCollisionWideAreaSearch(rt, a0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::RequestCollisionWideAreaSearch(a0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19);
}

// get_particle_effect_id_by_name (0x113f8f8): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a1; VU0 in h2, out h2, relocated calls 1, frame 64 bytes, 0 slot accesses)
inline uint64_t get_particle_effect_id_by_name(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint32_t s4 = 0;
    uint64_t s5 = 0;
    uint32_t s6 = 0;
    uint64_t h2 = io_h2;
    bool a3xw0 = false;
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s5 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    if ((int64_t)s1 == 0) goto L_113f9f0;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0)))); a3xw0 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(RC_U64X(a1) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)s1, (uint32_t)v0)))); if (c) goto L_113f948; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_113f94c;
L_113f948:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_113f94c:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x113F950u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_113f968; }
    { const uint32_t _dynInsn = A1_R32(0x113F954u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a0 == (int64_t)(int32_t)v1) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_113f96c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    goto L_113f96c;
L_113f968:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_113f96c:;
    s4 = 0x30000u;
    (s2 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    s4 = s4 | 0xFFFFu;
    { const uint32_t _dynInsn = A1_R32(0x113F97Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s6 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (s0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, 36))));
    goto L_113f9a8;
L_113f988:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 0))));
    s0 = s0 + 0x54u;
    { (a1 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL)); a3xw0 = true; A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, h2)); }
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); if (c) goto L_113f9f4; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0)))); a3xw0 = true;
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 84))));
L_113f9a8:;
    (v0 = (uint64_t)(a1 & a1_sx64(s4)));
    { const bool c = (int64_t)v0 == 0; (v1 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)s1, (uint32_t)v0)))); if (c) goto L_113f9c0; }
    v1 = A1_R32(v1);
    goto L_113f9c4;
L_113f9c0:;
    v1 = 0u;
L_113f9c4:;
    { const bool c = v1 == 0; { const uint32_t _dynInsn = A1_R32(0x113F9C8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32(s6, _dynSimm))))); } if (c) goto L_113f9e0; }
    if ((int64_t)(int32_t)v1 == (int64_t)v0) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_113f9e4; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 12))));
    goto L_113f9e4;
L_113f9e0:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_113f9e4:;
    (v0 = (uint64_t)(((int64_t)(int64_t)s3 < (int64_t)(int64_t)RC_U64X(v0)) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 1)))); if (c) { A3_BACK(); goto L_113f988; } }
L_113f9f0:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_113f9f4:;
    { if (xo) { if (a3xw0) xo[0] = a1; } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// manager_sub_01141090 (0x1141090): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline uint64_t manager_sub_01141090(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    { (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(manager_sub_01141080(ram, rt, (uint32_t)a0)); }
    v1 = 1u;
    { const bool c = (int64_t)v0 != (int64_t)(int32_t)v1; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 2)))); if (c) goto L_11410bc; }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 192))));
    if ((int64_t)(int32_t)v1 == (int64_t)a0) goto L_11410c4;
L_11410bc:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_11410c4:;
    { return v0; }
    __builtin_unreachable();
}

// get_wind_effect_data (0x11463b0): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a1 xo[1]=a2; VU0 in h2, out h2, relocated calls 1, frame 48 bytes, 0 slot accesses)
inline uint64_t get_wind_effect_data(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t h2 = io_h2;
    bool a3xw0 = false;
    bool a3xw1 = false;
    (s4 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    if ((int64_t)a0 == 0) goto L_114649c;
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0)))); a3xw1 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0)))); if (c) goto L_11463f8; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0)))); a3xw0 = true;
    goto L_11463fc;
L_11463f8:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); a3xw0 = true;
L_11463fc:;
    { const bool c = (int64_t)a1 == 0; { const uint32_t _dynInsn = A1_R32(0x1146400u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1146418; }
    { const uint32_t _dynInsn = A1_R32(0x1146404u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a1 == (int64_t)(int32_t)v1) { (s3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_114641c; }
    (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    goto L_114641c;
L_1146418:;
    (s3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_114641c:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0)))); if (c) goto L_1146438; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_114643c;
L_1146438:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_114643c:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x1146440u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1146460; }
    { const uint32_t _dynInsn = A1_R32(0x1146444u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a0 == (int64_t)(int32_t)v1) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1146464; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    goto L_1146464;
L_1146458:;
    (v0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    goto L_11464a0;
L_1146460:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1146464:;
    { const bool c = (int32_t)s3 <= 0; (s2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_114649c; }
    (s1 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    (s0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, 20))));
L_1146478:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 0))));
    s0 = s0 + 0x18u;
    { (a1 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL)); a3xw0 = true; A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, h2)); }
    { const bool c = (int64_t)v0 == 0; (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 1)))); if (c) { A3_BACK(); goto L_1146458; } }
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(s2) < (int64_t)(int64_t)s3) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 24)))); if (c) { A3_BACK(); goto L_1146478; } }
L_114649c:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_11464a0:;
    { if (xo) { if (a3xw0) xo[0] = a1; if (a3xw1) xo[1] = a1_sx64(a2); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// manager_sub_0114F998 (0x114f998): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::manager_sub_0114F998 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t manager_sub_0114F998(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_0114F998(rt, a1);
    return z2::manager_sub_0114F998(a1);
}

// manager_sub_01153610 (0x1153610): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=a0 xo[3]=a2; VU0 in -, out -) // z3: the body is z2::manager_sub_01153610 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t manager_sub_01153610(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::manager_sub_01153610(rt, a0, sp, xo);
    return z2::manager_sub_01153610(a0, sp, xo);
}

// windowSetCursorPos (0x1155fb8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, frame 32 bytes, 0 slot accesses) // z3: the body is z2::windowSetCursorPos (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF windowSetCursorPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::windowSetCursorPos(rt, a0, io_h2);
    const z2::RetVF r = z2::windowSetCursorPos(a0, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// windowSetCursorPosOnWindow (0x1156050): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=a2; VU0 in h4, out h2, relocated calls 1)
inline a1::RetVF windowSetCursorPosOnWindow(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t s2 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    sp = sp - 0x30u;
    a2 = 0x10u;
    s0 = 0x1190000u;
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    s0 = s0 - 0x560u;
    (s2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 4))));
    { (a0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL)); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, a2, h2, h4); }
    { uint32_t bits = A1_R32B((uint32_t)s1, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f12 = f; }
    f0 = a1_flt(A1_R32B(s2, 612));
    { uint32_t bits = A1_R32B((uint32_t)s1, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f13 = f; }
    f12 = a1f::add(f12, f0);
    A1_W32(sp, a1_bits(f12));
    f0 = a1_flt(A1_R32B(s2, 616));
    f13 = a1f::add(f13, f0);
    A1_W32B(sp, 4, a1_bits(f13));
    do { const a4::q128 _v = (A4_R128(ADD32(sp, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(s0, 0), a4::mk128(h2, v0));
    { s0 = s0 - 0x10u; A3_CHARGE(); v0 = a1_sx64(mouseSetCursorPosition(ram, rt, f12, f13)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 4))));
    f0 = a1_flt(A1_R32(sp));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)v0, 0, bits); }
    v1 = A1_R32B(s0, 4);
    f0 = a1_flt(A1_R32B(sp, 4));
    A1_W32B(v1, 4, a1_bits(f0));
    { sp = sp + 0x30u; if (xo) { xo[0] = a1_bits(f12); xo[1] = a1_bits(f13); xo[2] = a1_sx64(a2); } io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// seStop (0x11587b0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t seStop(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t a0 = (uint32_t)w64_a0;
    A1_W32B(a0, 64, 0u);
    { return sndSepStopReq(ram, rt, w64_a0); }
    __builtin_unreachable();
}

// seStopLoopType (0x11587c8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in -, out -, relocated calls 1)
inline uint64_t seStopLoopType(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967280))));
    (a2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 68))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 8))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32((uint32_t)v0, 12))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)1));
    if ((int64_t)v0 != (int64_t)a1) { (v0 = (uint64_t)(A1_R64B((uint32_t)a2, 8))); goto L_1158800; }
    A1_W32B((uint32_t)a2, 64, 0u);
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16)))); return sndSepStopReq(ram, rt, a0); }
L_1158800:;
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967263))));
    (v1 = (uint64_t)(RC_U64X(v1) << 16));
    (v1 = (uint64_t)(v1 | (uint64_t)(uint16_t)65535));
    (v1 = (uint64_t)(v1 << 16));
    (v1 = (uint64_t)(v1 | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(v0 & v1));
    A1_W32B((uint32_t)a2, 64, 0u);
    A1_W64B((uint32_t)a2, 8, v0);
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 16)))); return v0; }
    __builtin_unreachable();
}

// get_camera_lws_animation_parameter_by_name (0x1162028): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in h2, out h2, relocated calls 1, frame 64 bytes, 0 slot accesses)
inline uint64_t get_camera_lws_animation_parameter_by_name(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint32_t s4 = 0;
    uint64_t s5 = 0;
    uint32_t s6 = 0;
    uint64_t h2 = io_h2;
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s5 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    if ((int64_t)s1 == 0) goto L_1162120;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(RC_U64X(a1) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)s1, (uint32_t)v0)))); if (c) goto L_1162078; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_116207c;
L_1162078:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_116207c:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x1162080u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1162098; }
    { const uint32_t _dynInsn = A1_R32(0x1162084u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a0 == (int64_t)(int32_t)v1) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_116209c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    goto L_116209c;
L_1162098:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_116209c:;
    (s2 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    s4 = 0x30000u;
    (s3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    s4 = s4 | 0xFFFFu;
    { const uint32_t _dynInsn = A1_R32(0x11620ACu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s6 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (s0 = (uint64_t)((uint64_t)RC_U64X(s2) + (uint64_t)0ULL));
    goto L_11620d8;
L_11620b8:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 200))));
    { (a1 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, h2)); }
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); if (c) goto L_1162124; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 200))));
L_11620d8:;
    (v0 = (uint64_t)(a1 & a1_sx64(s4)));
    { const bool c = (int64_t)v0 == 0; (v1 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)s1, (uint32_t)v0)))); if (c) goto L_11620f0; }
    v1 = A1_R32(v1);
    goto L_11620f4;
L_11620f0:;
    v1 = 0u;
L_11620f4:;
    { const bool c = v1 == 0; { const uint32_t _dynInsn = A1_R32(0x11620F8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32(s6, _dynSimm))))); } if (c) goto L_1162110; }
    if ((int64_t)(int32_t)v1 == (int64_t)v0) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1162114; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 12))));
    goto L_1162114;
L_1162110:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1162114:;
    (v0 = (uint64_t)(((int64_t)(int64_t)s3 < (int64_t)(int64_t)RC_U64X(v0)) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 1)))); if (c) { A3_BACK(); goto L_11620b8; } }
L_1162120:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1162124:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// init_camera_region_manager (0x1163c48): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h4, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint64_t init_camera_region_manager(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    uint32_t a0 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    a0 = 0x1230000u;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    a0 = a0 - 0x4870u;
    a2 = 0xC8u;
    { const uint64_t a4_t = a6x::memset(ram, rt, a1_sx64(a0), (uint32_t)a1, a2, h2, h4); io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// get_camera_region_resource_id_by_name (0x1163ce0): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in h2, out h2, relocated calls 1, frame 64 bytes, 0 slot accesses)
inline uint64_t get_camera_region_resource_id_by_name(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint32_t s4 = 0;
    uint64_t s5 = 0;
    uint32_t s6 = 0;
    uint64_t h2 = io_h2;
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s5 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    if ((int64_t)s1 == 0) goto L_1163dd8;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(RC_U64X(a1) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)s1, (uint32_t)v0)))); if (c) goto L_1163d30; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_1163d34;
L_1163d30:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1163d34:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x1163D38u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1163d50; }
    { const uint32_t _dynInsn = A1_R32(0x1163D3Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a0 == (int64_t)(int32_t)v1) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1163d54; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    goto L_1163d54;
L_1163d50:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1163d54:;
    (s2 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    s4 = 0x30000u;
    (s3 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    s4 = s4 | 0xFFFFu;
    { const uint32_t _dynInsn = A1_R32(0x1163D64u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (s6 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (s0 = (uint64_t)((uint64_t)RC_U64X(s2) + (uint64_t)0ULL));
    goto L_1163d90;
L_1163d70:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 40))));
    { (a1 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, h2)); }
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); if (c) goto L_1163ddc; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 0))));
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 40))));
L_1163d90:;
    (v0 = (uint64_t)(a1 & a1_sx64(s4)));
    { const bool c = (int64_t)v0 == 0; (v1 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)s1, (uint32_t)v0)))); if (c) goto L_1163da8; }
    v1 = A1_R32(v1);
    goto L_1163dac;
L_1163da8:;
    v1 = 0u;
L_1163dac:;
    { const bool c = v1 == 0; { const uint32_t _dynInsn = A1_R32(0x1163DB0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32(s6, _dynSimm))))); } if (c) goto L_1163dc8; }
    if ((int64_t)(int32_t)v1 == (int64_t)v0) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1163dcc; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 12))));
    goto L_1163dcc;
L_1163dc8:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1163dcc:;
    (v0 = (uint64_t)(((int64_t)(int64_t)s3 < (int64_t)(int64_t)RC_U64X(v0)) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s3, 1)))); if (c) { A3_BACK(); goto L_1163d70; } }
L_1163dd8:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1163ddc:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// manager_sub_01167010 (0x1167010): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h4, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint64_t manager_sub_01167010(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    a1 = 0x7Eu;
    a2 = 0x40u;
    A1_W32(a0, 0u);
    a0 = a0 + 0x10u;
    { const uint64_t a4_t = a6x::memset(ram, rt, a1_sx64(a0), a1, a2, h2, h4); io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// ps2__SetMultiCastLetterReceiverInfo (0x1167038): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h4, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint64_t ps2__SetMultiCastLetterReceiverInfo(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    A1_W32B(a0, 0, (uint32_t)a1);
    (a1 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    a0 = a0 + 0x10u;
    (a2 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    { const uint64_t a4_t = a6x::memcpy(ram, rt, a1_sx64(a0), (uint32_t)a1, (uint32_t)a2, h2, h4); io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// manager_sub_01167060 (0x1167060): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h4, out h2, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t manager_sub_01167060(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    a1 = 0x7Eu;
    a2 = 0x80u;
    { const uint64_t a4_t = a6x::memset(ram, rt, w64_a0, a1, a2, h2, h4); io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// ps2__SetLetterKindVariable (0x1167080): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h4, out h2, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t ps2__SetLetterKindVariable(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0, uint32_t a1, uint32_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    { const uint64_t a4_t = a6x::memcpy(ram, rt, w64_a0, a1, a2, h2, h4); io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// GetDamageDefByName (0x1167138): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a2; VU0 in h2, out h2, relocated calls 1, frame 48 bytes, 0 slot accesses)
inline uint64_t GetDamageDefByName(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint32_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_1167178; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_116717c;
L_1167178:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_116717c:;
    { const bool c = (int64_t)a1 == 0; { const uint32_t _dynInsn = A1_R32(0x1167180u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1167198; }
    { const uint32_t _dynInsn = A1_R32(0x1167184u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a1 == (int64_t)(int32_t)v1) { (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_116719c; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    goto L_116719c;
L_1167198:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_116719c:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0)))); if (c) goto L_11671b8; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_11671bc;
L_11671b8:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_11671bc:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x11671C0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_11671e0; }
    { const uint32_t _dynInsn = A1_R32(0x11671C4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a0 == (int64_t)(int32_t)v1) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_11671e4; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    goto L_11671e4;
L_11671d8:;
    (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    goto L_1167218;
L_11671e0:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_11671e4:;
    (s0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    { const bool c = (int64_t)a1 == 0; (s1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)a1, 4294967295)))); if (c) goto L_1167214; }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
L_11671f8:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    { (a1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, h2)); }
    { const bool c = (int64_t)v0 == 0; s1 = s1 - 1u; if (c) { A3_BACK(); goto L_11671d8; } }
    { const bool c = (int64_t)(int32_t)s1 != (int64_t)s2; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 44)))); if (c) { A3_BACK(); goto L_11671f8; } }
L_1167214:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1167218:;
    { if (xo) { xo[0] = a1_sx64(a2); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GetAnimationEffectDefByName (0x11673b0): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a2; VU0 in h2, out h2, relocated calls 1, frame 32 bytes, 0 slot accesses)
inline uint64_t GetAnimationEffectDefByName(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (s2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_11673e8; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_11673ec;
L_11673e8:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_11673ec:;
    { const bool c = (int64_t)a1 == 0; { const uint32_t _dynInsn = A1_R32(0x11673F0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1167408; }
    { const uint32_t _dynInsn = A1_R32(0x11673F4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a1 == (int64_t)(int32_t)v1) { (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_116740c; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    goto L_116740c;
L_1167408:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_116740c:;
    (s1 = (uint64_t)((uint64_t)RC_U64X(a1) + (uint64_t)0ULL));
    { const bool c = (int64_t)s1 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16)))); if (c) goto L_1167484; }
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0)))); if (c) goto L_1167430; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_1167434;
L_1167430:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1167434:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x1167438u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1167458; }
    { const uint32_t _dynInsn = A1_R32(0x116743Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a0 == (int64_t)(int32_t)v1) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_116745c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    goto L_116745c;
L_1167450:;
    (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    goto L_1167488;
L_1167458:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_116745c:;
    { const bool c = (int64_t)a1 == 0; (s0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL)); if (c) goto L_1167484; }
L_1167468:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 4))));
    { (a1 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, h2)); }
    { const bool c = (int64_t)v0 == 0; (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 4294967295)))); if (c) { A3_BACK(); goto L_1167450; } }
    { const bool c = (int64_t)s1 != 0; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 8)))); if (c) { A3_BACK(); goto L_1167468; } }
L_1167484:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1167488:;
    { if (xo) { xo[0] = a1_sx64(a2); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GetCollisionDetectEffectWaterOnlyDefByName (0x11674a0): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a2; VU0 in h2, out h2, relocated calls 1, frame 48 bytes, 0 slot accesses)
inline uint64_t GetCollisionDetectEffectWaterOnlyDefByName(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_11674e0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_11674e4;
L_11674e0:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_11674e4:;
    { const bool c = (int64_t)a1 == 0; { const uint32_t _dynInsn = A1_R32(0x11674E8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1167500; }
    { const uint32_t _dynInsn = A1_R32(0x11674ECu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a1 == (int64_t)(int32_t)v1) { (s2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1167504; }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    goto L_1167504;
L_1167500:;
    (s2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1167504:;
    { const bool c = (int64_t)s2 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16)))); if (c) goto L_1167580; }
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0)))); if (c) goto L_1167528; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_116752c;
L_1167528:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_116752c:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x1167530u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1167550; }
    { const uint32_t _dynInsn = A1_R32(0x1167534u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a0 == (int64_t)(int32_t)v1) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1167554; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    goto L_1167554;
L_1167548:;
    (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    goto L_1167584;
L_1167550:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1167554:;
    (s0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    { const bool c = (int32_t)s2 <= 0; (s1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1167580; }
L_1167560:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 4))));
    { (a1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, h2)); }
    { const bool c = (int64_t)v0 == 0; (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 1)))); if (c) { A3_BACK(); goto L_1167548; } }
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(s1) < (int64_t)(int64_t)s2) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 8)))); if (c) { A3_BACK(); goto L_1167560; } }
L_1167580:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1167584:;
    { if (xo) { xo[0] = a1_sx64(a2); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GetAnimationFogDefByName (0x11675a0): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in h2, out h2, relocated calls 1, frame 48 bytes, 0 slot accesses)
inline uint64_t GetAnimationFogDefByName(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_11675e0; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0))));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_11675e4;
L_11675e0:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_11675e4:;
    { const bool c = (int64_t)a1 == 0; { const uint32_t _dynInsn = A1_R32(0x11675E8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1167600; }
    { const uint32_t _dynInsn = A1_R32(0x11675ECu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a1 == (int64_t)(int32_t)v1) { (s2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1167604; }
    (s2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    goto L_1167604;
L_1167600:;
    (s2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1167604:;
    { const bool c = (int64_t)s2 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16)))); if (c) goto L_1167680; }
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a0, (uint32_t)v0)))); if (c) goto L_1167628; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_116762c;
L_1167628:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_116762c:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x1167630u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1167650; }
    { const uint32_t _dynInsn = A1_R32(0x1167634u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if ((int64_t)a0 == (int64_t)(int32_t)v1) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1167654; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    goto L_1167654;
L_1167648:;
    (v0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    goto L_1167684;
L_1167650:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1167654:;
    (s0 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL));
    { const bool c = (int32_t)s2 <= 0; (s1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_1167680; }
L_1167660:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    { (a1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, h2)); }
    { const bool c = (int64_t)v0 == 0; (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s1, 1)))); if (c) { A3_BACK(); goto L_1167648; } }
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(s1) < (int64_t)(int64_t)s2) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 8)))); if (c) { A3_BACK(); goto L_1167660; } }
L_1167680:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1167684:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// convert_from_slide_bar_value_to_ratio (0x1342a48): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 4, frame 32 bytes, 8 slot accesses) // z3: the body is z2::convert_from_slide_bar_value_to_ratio (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float convert_from_slide_bar_value_to_ratio(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f20, float f21)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::convert_from_slide_bar_value_to_ratio(rt, a0, f12, f13, f20, f21);
    return z2::convert_from_slide_bar_value_to_ratio(a0, f12, f13, f20, f21);
}

// GAMEUTIL_get_character_type (0x1343160): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_get_character_type (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t GAMEUTIL_get_character_type(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_get_character_type(rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
    return z2::GAMEUTIL_get_character_type(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// GAMEUTIL_is_horse_obj (0x1343770): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GAMEUTIL_is_horse_obj (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t GAMEUTIL_is_horse_obj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GAMEUTIL_is_horse_obj(rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
    return z2::GAMEUTIL_is_horse_obj(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// GAMEUTIL_add_data_record_info (0x13444b0): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in h4, out h2, relocated calls 2, frame 64 bytes, 0 slot accesses)
inline uint64_t GAMEUTIL_add_data_record_info(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a2 = 0;
    uint64_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t s6 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    (s6 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 12))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 4))));
    (s4 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(a1) < (int64_t)(int64_t)a1_sx64(v1)) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (s5 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 8)))); if (c) goto L_1344500; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 1))));
    A1_W32B((uint32_t)a0, 12, (uint32_t)v0);
    goto L_1344504;
L_1344500:;
    A1_W32B((uint32_t)a0, 12, v1);
L_1344504:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 12))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967295))));
    { const bool c = (int32_t)s0 <= 0; (a0 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL)); if (c) goto L_1344554; }
    { int64_t result = (int64_t)(int32_t)s0 * (int64_t)(int32_t)s4; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v1 = (uint32_t)((int32_t)((int32_t)result))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967294))));
    s3 = 0u - s4;
    (s2 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)s5))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)s4; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v1 = (uint32_t)((int32_t)((int32_t)result))); }
    (s1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)s5))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 4294967295))));
L_1344530:;
    (a0 = (uint64_t)((uint64_t)a1_sx64(s2) + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)a1_sx64(s1) + (uint64_t)0ULL));
    s1 = s1 + s3;
    (a2 = (uint64_t)((uint64_t)a1_sx64(s4) + (uint64_t)0ULL));
    { s2 = s2 + s3; A3_CHARGE(); v0 = a6x::memcpy(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    { const bool c = (int32_t)s0 > 0; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 4294967295)))); if (c) { A3_BACK(); goto L_1344530; } }
    (a0 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
L_1344554:;
    (a1 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)a1_sx64(s4) + (uint64_t)0ULL));
    { const uint64_t a4_t = a6x::memcpy(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// nico_deleteMyself (0x13452c8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t nico_deleteMyself(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1340000u;
    a1 = a1 + 0x54A0u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// getDemoBar (0x13462e0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::getDemoBar (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF getDemoBar(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getDemoBar(rt);
    const z2::RetVF r = z2::getDemoBar();
    return a1::RetVF{r.v0, r.f0};
}

// update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl (0x13475a0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 2, frame 32 bytes, 2 slot accesses) // z3: the body is z2::update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f20)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(rt, a0, f12, f13, f20);
    const z2::RetVF r = z2::update_offset_yaw_pitch_another_factor_nico_yaw_pitch_cntrl(a0, f12, f13, f20);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01347920 (0x1347920): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h4, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint64_t gamecore_sub_01347920(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    a2 = 0x28u;
    A1_W32(a0, 0u);
    a0 = a0 + 4u;
    { const uint64_t a4_t = a6x::memset(ram, rt, a1_sx64(a0), (uint32_t)a1, a2, h2, h4); io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// activeDemoAbort (0x13488c0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::activeDemoAbort (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t activeDemoAbort(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::activeDemoAbort(rt);
    return z2::activeDemoAbort();
}

// bossStatLayoutChk (0x134a2b0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::bossStatLayoutChk (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t bossStatLayoutChk(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::bossStatLayoutChk(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::bossStatLayoutChk(a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// bossStatChkDeadBoss (0x134a368): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::bossStatChkDeadBoss (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t bossStatChkDeadBoss(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::bossStatChkDeadBoss(rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::bossStatChkDeadBoss(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// nico_ResetCharacterObjFallDownInfo (0x134c0d8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::nico_ResetCharacterObjFallDownInfo (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t nico_ResetCharacterObjFallDownInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::nico_ResetCharacterObjFallDownInfo(rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
    return z2::nico_ResetCharacterObjFallDownInfo(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// nico_GetCharacterParentGPAttr (0x134c2c8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::nico_GetCharacterParentGPAttr (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t nico_GetCharacterParentGPAttr(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::nico_GetCharacterParentGPAttr(rt, v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
    return z2::nico_GetCharacterParentGPAttr(v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// nico_CheckCharacterVColPlaneAttribute (0x134c350): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2 h4, relocated calls 1, frame 32 bytes, 0 slot accesses) // z3: the body is z2::nico_CheckCharacterVColPlaneAttribute (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t nico_CheckCharacterVColPlaneAttribute(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h4, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::nico_CheckCharacterVColPlaneAttribute(rt, v0, a0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h4, io_h5);
    return z2::nico_CheckCharacterVColPlaneAttribute(v0, a0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h4, io_h5);
}

// nico_CheckCharacterGPColPlaneAttribute (0x134c3a8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2 h4, relocated calls 1, frame 32 bytes, 0 slot accesses) // z3: the body is z2::nico_CheckCharacterGPColPlaneAttribute (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t nico_CheckCharacterGPColPlaneAttribute(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h4, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::nico_CheckCharacterGPColPlaneAttribute(rt, v0, a0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h4, io_h5);
    return z2::nico_CheckCharacterGPColPlaneAttribute(v0, a0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h4, io_h5);
}

// scrSetFadeColorBlack (0x134df50): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::scrSetFadeColorBlack (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t scrSetFadeColorBlack(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::scrSetFadeColorBlack(rt);
    return z2::scrSetFadeColorBlack();
}

// scrSetFadeColorWhite (0x134df68): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::scrSetFadeColorWhite (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t scrSetFadeColorWhite(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::scrSetFadeColorWhite(rt);
    return z2::scrSetFadeColorWhite();
}

// tailsFlagsAllClr (0x134f7f8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a2; VU0 in h4, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint64_t tailsFlagsAllClr(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4, uint64_t *xo = nullptr)
{
    uint32_t a0 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    a0 = 0x11E0000u;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    a0 = a0 - 0x5E8u;
    a2 = 0x320u;
    { if (xo) { xo[0] = a1_sx64(a2); } const uint64_t a4_t = a6x::memset(ram, rt, a1_sx64(a0), (uint32_t)a1, a2, h2, h4); io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// gameflowSetCaptionPause (0x1352440): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h2, out h5, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gameflowSetCaptionPause (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gameflowSetCaptionPause(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t io_h2, uint64_t &io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gameflowSetCaptionPause(rt, a0, io_h2, io_h5);
    return z2::gameflowSetCaptionPause(a0, io_h2, io_h5);
}

// gamecore_sub_01352500 (0x1352500): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_01352500 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_01352500(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01352500(rt, v0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::gamecore_sub_01352500(v0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// gamecore_sub_01352550 (0x1352550): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_01352550 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_01352550(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01352550(rt, v0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::gamecore_sub_01352550(v0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// gamecore_sub_013525E0 (0x13525e0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 3, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013525E0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_013525E0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013525E0(rt, v0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::gamecore_sub_013525E0(v0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// gamecore_sub_013527A0 (0x13527a0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013527A0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_013527A0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013527A0(rt, v0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::gamecore_sub_013527A0(v0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// gameModeInit (0x1352c00): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1 xo[1]=a2; VU0 in h4, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint64_t gameModeInit(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4, uint64_t *xo = nullptr)
{
    uint32_t v0 = 0;
    uint32_t a0 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    a0 = 0x11E0000u;
    v0 = 0x1460000u;
    a0 = a0 + 0x170u;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    a2 = 0x20u;
    A1_W32B(v0, 23856, 0u);
    { if (xo) { xo[0] = a1; xo[1] = a1_sx64(a2); } const uint64_t a4_t = a6x::memset(ram, rt, a1_sx64(a0), (uint32_t)a1, a2, h2, h4); io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// gamecore_sub_01352C30 (0x1352c30): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h4 h5, out h2 h3, relocated calls 2, guest sp, frame 48 bytes, 0 slot accesses)
inline uint64_t gamecore_sub_01352C30(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h4, uint64_t io_h5)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t a2 = 0;
    uint32_t a3 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    uint64_t h4 = io_h4;
    uint64_t h5 = io_h5;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)326 << 16))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 23864))));
    (s4 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    if (v1 != 0) goto L_1352d18;
    if ((int64_t)a1 != 0) goto L_1352c78;
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 28)))); A3_CHARGE(); v0 = _gameFlagSet(ram, rt, a0); }
    goto L_1352c80;
L_1352c78:;
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 28)))); A3_CHARGE(); v0 = _gameFlagCls(ram, rt, a0); }
L_1352c80:;
    { A3_CHARGE(); v0 = a1_sx64(getHorseStandByMode(ram, rt)); }
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 30)))); if (c) goto L_1352ca0; }
    { s0 = 0x11E0000u; A3_CHARGE(); v0 = _gameFlagSet(ram, rt, a0); }
    s0 = s0 + 0x190u;
    goto L_1352cb0;
L_1352ca0:;
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 30)))); A3_CHARGE(); v0 = _gameFlagCls(ram, rt, a0); }
    s0 = 0x11E0000u;
    s0 = s0 + 0x190u;
L_1352cb0:;
    a3 = s0 + 0x384u;
    t0 = s0 + 0x6A4u;
    t1 = s0 + 0x3C20u;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s0, 100))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s0, 500))));
    { (a0 = (uint64_t)((uint64_t)a1_sx64(s0) + (uint64_t)0ULL)); A3_CHARGE(); v0 = gameFlagCheckPointSave(ram, rt, a0, a1, a2, a1_sx64(a3), a1_sx64(t0), a1_sx64(t1), a1_sx64((uint32_t)(sp + 0xFFFFFFD0u)), h3, h5); }
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s0, 2500)))); A3_CHARGE(); v0 = backStageCheckPointSave(ram, rt, a0); }
    { (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s0, 3088)))); A3_CHARGE(); v0 = a1_sx64(getSprLogWorkAddress(ram, rt)); }
    { (s2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(getSprLogWorkSize(ram, rt)); }
    (a2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a6x::memcpy(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    { (s3 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(s0, 15376)))); A3_CHARGE(); v0 = a1_sx64(getSprLogStatusAddress(ram, rt)); }
    { (s1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(getSprLogStatusSize(ram, rt)); }
    (a2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a6x::memcpy(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    A1_W8B(s0, 15388, (uint8_t)(uint32_t)s4);
L_1352d18:;
    { io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// gStatGobjDispGflagSet (0x1353638): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gStatGobjDispGflagSet (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gStatGobjDispGflagSet(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gStatGobjDispGflagSet(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::gStatGobjDispGflagSet(a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// gStatGobjDispGflagCls (0x1353680): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gStatGobjDispGflagCls (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gStatGobjDispGflagCls(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gStatGobjDispGflagCls(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::gStatGobjDispGflagCls(a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// gStatStartTimeAttack (0x13536e0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gStatStartTimeAttack (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gStatStartTimeAttack(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gStatStartTimeAttack(rt);
    return z2::gStatStartTimeAttack();
}

// gStatStopTimeAttack (0x1353708): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gStatStopTimeAttack (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gStatStopTimeAttack(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gStatStopTimeAttack(rt);
    return z2::gStatStopTimeAttack();
}

// gstatBootMcCurSetLastSaveOmakeStat (0x1353e70): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2 xo[3]=a3 xo[4]=t0; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gstatBootMcCurSetLastSaveOmakeStat (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gstatBootMcCurSetLastSaveOmakeStat(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gstatBootMcCurSetLastSaveOmakeStat(rt, xo);
    return z2::gstatBootMcCurSetLastSaveOmakeStat(xo);
}

// opflowCompareOptionData (0x1357718): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in -, out h2, relocated calls 1)
inline uint64_t opflowCompareOptionData(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint32_t v1 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t h2 = io_h2;
    sp = sp - 0x20u;
    { (a0 = (uint64_t)((uint64_t)a1_sx64(sp) + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(getOptionDataAdrsAndSize(ram, rt, (uint32_t)a0)); }
    v1 = 0x1460000u;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v1, 24092))));
    (a1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const bool c = (int64_t)a0 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_135774c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    a2 = A1_R32(sp);
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 16092)))); A3_CHARGE(); v0 = a1_sx64(a6x::memcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, a2, h2)); }
L_135774c:;
    { sp = sp + 0x20u; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_013577F8 (0x13577f8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013577F8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_013577F8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013577F8(rt, v0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::gamecore_sub_013577F8(v0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// getNowPower (0x13587b8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::getNowPower (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF getNowPower(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getNowPower(rt, a0, f0);
    const z2::RetVF r = z2::getNowPower(a0, f0);
    return a1::RetVF{r.v0, r.f0};
}

// stagemanager_checkstageAlreadyLoaded (0x13668d8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t stagemanager_checkstageAlreadyLoaded(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    { return sheetMgrChkStageIndexResolve(ram, rt, w64_a0); }
    __builtin_unreachable();
}

// gamecore_sub_01367778 (0x1367778): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in h4, out h2, relocated calls 3)
inline uint64_t gamecore_sub_01367778(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint64_t at = 0;
    uint64_t v1 = 0;
    uint64_t a1 = 0;
    uint64_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967168))));
    { (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(GetWorldLayoutSheetSegHeader(ram, rt)); }
    (s1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48))));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s1) + (uint64_t)0ULL));
    { const bool c = (int64_t)v0 == 0; (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 40)))); if (c) goto L_1367874; }
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 32))));
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 16))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v1, 2))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, (uint32_t)v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 3))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, (uint32_t)v1))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    { (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, (uint32_t)v0)))); A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 32); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    (at = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)16256 << 16))));
    { uint32_t bits = (uint32_t)at; std::memcpy(&f2, &bits, sizeof(bits)); }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 52, bits); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 36); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 56, bits); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 40); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 60, bits); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 44); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { float f = f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 68, bits); }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 64, bits); }
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)s0, 48)));
    A1_W32B((uint32_t)sp, 72, (uint32_t)v0);
    (v1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)s0, 49)));
    A1_W32B((uint32_t)sp, 76, (uint32_t)v1);
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)s0, 50)));
    A1_W32B((uint32_t)sp, 80, (uint32_t)v0);
    (v1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)s0, 51)));
    A1_W32B((uint32_t)sp, 84, (uint32_t)v1);
    { uint32_t addr = ADD32((uint32_t)s1, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v0 = (uint64_t)((RC_U64X(v0) & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)s1, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v0 = (uint64_t)((v0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)s1, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v1 = (uint64_t)((RC_U64X(v1) & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)s1, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v1 = (uint64_t)((v1 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)s1, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a1 = (uint64_t)((a1 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)s1, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a1 = (uint64_t)((a1 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)s1, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (a2 = (uint64_t)((a2 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)s1, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (a2 = (uint64_t)((a2 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a1; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)sp, 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = a2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); }
    { uint32_t addr = ADD32((uint32_t)s1, 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); (v0 = (uint64_t)((v0 & keepMask) | (mem << shift))); }
    { uint32_t addr = ADD32((uint32_t)s1, 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = A1_R64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); (v0 = (uint64_t)((v0 & keepMask) | (mem >> shift))); }
    { uint32_t addr = ADD32((uint32_t)sp, 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); A1_W64(aligned_addr, new_data); }
    { { uint32_t addr = ADD32((uint32_t)sp, 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = A1_R64(aligned_addr); uint64_t val = v0; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); A1_W64(aligned_addr, new_data); } A3_CHARGE(); { const a1::RetVF a2_r = SetInitFogColClassFromStageData(ram, rt, (uint32_t)a0); v0 = a2_r.v0; f0 = a2_r.f0; } }
    { (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = SeemlessInitFogTargetParamWorldLayout(ram, rt, (uint32_t)a0); v0 = a2_r.v0; f0 = a2_r.f0; } }
L_1367874:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 128)))); io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// bgmAutoStart (0x136a758): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=f0 xo[1]=a1 xo[2]=a2 xo[3]=t0; VU0 in h4, out h2, relocated calls 1, frame 48 bytes, 0 slot accesses)
inline uint64_t bgmAutoStart(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t t0 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    bool a3xw0 = false;
    bool a3xw2 = false;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)286 << 16))));
    (t0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, 16840))));
    (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (s1 = (uint64_t)(a1 | (uint64_t)(uint16_t)1));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(t0, 8))));
L_136a798:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 0))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 52))));
    { const bool c = (int64_t)v0 == 0; (v1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); if (c) goto L_136a7c8; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 1))));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(a1) < (int64_t)(int32_t)3) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, 52)))); if (c) { A3_BACK(); goto L_136a798; } }
    (v1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    goto L_136a7f0;
L_136a7c8:;
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, t0))));
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)RC_U64X(s0) + (uint64_t)0ULL));
    { (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 52)))); a3xw2 = true; A3_CHARGE(); v0 = a6x::memset(ram, rt, a0, (uint32_t)a1, (uint32_t)a2, h2, h4); }
    A1_W32B((uint32_t)s0, 40, (uint32_t)s2);
    A1_W32B((uint32_t)s0, 4, (uint32_t)s1);
    (v1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    A1_W32B((uint32_t)s0, 44, (uint32_t)s3);
    A1_W32B((uint32_t)s0, 48, (uint32_t)s4);
L_136a7f0:;
    { const bool c = (int64_t)v1 == 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) goto L_136a810; }
    at = 0x42C80000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    A1_W32B((uint32_t)v1, 8, (uint32_t)v0);
    (v0 = (uint64_t)((uint64_t)v1 + (uint64_t)0ULL));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)v1, 12, bits); }
L_136a810:;
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); xo[1] = a1; if (a3xw2) xo[2] = a2; xo[3] = a1_sx64(t0); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// CreateBgmThread (0x136ab00): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h4, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint64_t CreateBgmThread(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)311 << 16))));
    a0 = 0x11E0000u;
    { const uint32_t _dynInsn = A1_R32(0x136AB0Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294943984))));
    a0 = a0 + 0x41C8u;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    a2 = 0x9Cu;
    { { const uint32_t _dynInsn = A1_R32(0x136AB28u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; A1_W32(ADD32(v1, _dynSimm), (uint32_t)v0); } A3_CHARGE(); v0 = a6x::memset(ram, rt, a1_sx64(a0), (uint32_t)a1, a2, h2, h4); }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// existSoundBow (0x136e1b0): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::existSoundBow (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t existSoundBow(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::existSoundBow(rt, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::existSoundBow(f12, f13, f14, f15, f16, f17, f18, f19);
}

// SCRBirdStartBreath (0x136ef58): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRBirdStartBreath(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1370000u;
    a1 = a1 - 0xDC8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRBirdStopBreath (0x136ef78): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRBirdStopBreath(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1370000u;
    a1 = a1 - 0xD98u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRBirdStartFlap (0x136ef98): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRBirdStartFlap(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1370000u;
    a1 = a1 - 0xD68u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRBossDebugDeath (0x136ff80): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRBossDebugDeath(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1370000u;
    a1 = a1 - 0x40u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRMammothBreaksWall (0x136ffa0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRMammothBreaksWall(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1370000u;
    a1 = a1;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRGetSizeOfBossWork (0x1376700): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a2 xo[1]=a3; VU0 in h5, out h2, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t SCRGetSizeOfBossWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    uint32_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint64_t s0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    { A3_CHARGE(); v0 = GetCharacterClass(ram, rt, w64_a0, h2, h5); }
    (a0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 1012))));
    v1 = 0x30000u;
    v1 = v1 | 0xFFFFu;
    a2 = A1_R32(a0);
    (v0 = (uint64_t)(a1_sx64(a2) & a1_sx64(v1)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32(a0, (uint32_t)v0)))); if (c) goto L_1376738; }
    (a0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_137673c;
L_1376738:;
    a0 = 0u;
L_137673c:;
    { const bool c = a0 == 0; { const uint32_t _dynInsn = A1_R32(0x1376740u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1376770; }
    { const uint32_t _dynInsn = A1_R32(0x1376744u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const bool c = a0 == v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32(a2, 18)))); if (c) goto L_1376770; }
    a1 = A1_R32B(a0, 8);
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4095));
    a0 = A1_R32B(a0, 16);
    v1 = A1_R32B(a1, 12);
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (a2 = (uint32_t)((int32_t)((int32_t)ADD32(a0, (uint32_t)v0))));
    goto L_1376774;
L_1376770:;
    a2 = 0u;
L_1376774:;
    v1 = a2 + 0xCu;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    a3 = A1_R32(v1);
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(a3) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32(v1, (uint32_t)v0)))); if (c) goto L_1376798; }
    (a0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_137679c;
L_1376798:;
    a0 = 0u;
L_137679c:;
    { const bool c = a0 == 0; { const uint32_t _dynInsn = A1_R32(0x13767A0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_13767d0; }
    { const uint32_t _dynInsn = A1_R32(0x13767A4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const bool c = a0 == v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32(a3, 18)))); if (c) goto L_13767d0; }
    a1 = A1_R32B(a0, 8);
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4095));
    a0 = A1_R32B(a0, 16);
    v1 = A1_R32B(a1, 12);
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (a1 = (uint32_t)((int32_t)((int32_t)ADD32(a0, (uint32_t)v0))));
    goto L_13767d4;
L_13767d0:;
    a1 = 0u;
L_13767d4:;
    a0 = a2 + 8u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    v1 = A1_R32(a0);
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    (v0 = (uint64_t)(a1_sx64(v1) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32(a0, (uint32_t)v0)))); if (c) goto L_13767f8; }
    (a0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_13767fc;
L_13767f8:;
    a0 = 0u;
L_13767fc:;
    { const bool c = a0 == 0; { const uint32_t _dynInsn = A1_R32(0x1376800u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1376818; }
    { const uint32_t _dynInsn = A1_R32(0x1376804u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    if (a0 == v1) { (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_137681c; }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a0, 12))));
    goto L_137681c;
L_1376818:;
    (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_137681c:;
    { a0 = A1_R32B(a1, 32); A3_CHARGE(); v0 = a1_sx64(getEffectBloodWorkSize(ram, rt, a0)); }
    (v1 = (uint32_t)((int32_t)((int32_t)SLL32((uint32_t)s0, 2))));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)v0))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(v1, 342))));
    { if (xo) { xo[0] = a1_sx64(a2); xo[1] = a1_sx64(a3); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SCRBuddhaShoot (0x1379578): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRBuddhaShoot(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1380000u;
    a1 = a1 - 0x6700u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRCerberusPollFalldown (0x137b558): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRCerberusPollFalldown(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1380000u;
    a1 = a1 - 0x4870u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRSetCharaRootTurnScaleRatio (0x137cb08): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20; VU0 in h5, out h2, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 2 slot accesses)
inline uint64_t SCRSetCharaRootTurnScaleRatio(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    uint64_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    uint8_t a2fr[16];
    a2::frSt<uint32_t>(a2fr, 8, a1_bits(f20));
    { f20 = ((float)(f12)); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, w64_a0, h2, h5); }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    if ((int64_t)v1 == 0) goto L_137cb30;
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)v1, 1396, bits); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_137cb30:;
    f20 = a1_flt(a2::frLd<uint32_t>(a2fr, 8));
    { if (xo) { xo[0] = a1_bits(f20); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SCRResetCharacterObj4DDynamicsInfo (0x137e5e0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRResetCharacterObj4DDynamicsInfo(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1380000u;
    a1 = a1 - 0x1948u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// demo_PlayerDeathEffectStart (0x1389a48): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::demo_PlayerDeathEffectStart (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF demo_PlayerDeathEffectStart(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::demo_PlayerDeathEffectStart(rt);
    const z2::RetVF r = z2::demo_PlayerDeathEffectStart();
    return a1::RetVF{r.v0, r.f0};
}

// demo_PlayerDeathEffectEnd (0x1389a70): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::demo_PlayerDeathEffectEnd (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t demo_PlayerDeathEffectEnd(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::demo_PlayerDeathEffectEnd(rt);
    return z2::demo_PlayerDeathEffectEnd();
}

// get_cur_type_expression (0x138be80): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_cur_type_expression (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t get_cur_type_expression(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_cur_type_expression(rt, a0);
    return z2::get_cur_type_expression(a0);
}

// SCRRockFall (0x138c188): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRRockFall(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1390000u;
    a1 = a1 - 0x3E38u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRRockReset (0x138c1a8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRRockReset(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1390000u;
    a1 = a1 - 0x3E10u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRGuardSwordPickup (0x138f8d0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRGuardSwordPickup(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1390000u;
    a1 = a1 - 0x6F0u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRGuardSwordPickupEnd (0x138f8f0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRGuardSwordPickupEnd(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1390000u;
    a1 = a1 - 0x688u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRGuardArrowShoot (0x1390550): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRGuardArrowShoot(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1390000u;
    a1 = a1 + 0x690u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRConditionHorseRiddenOn (0x1396118): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionHorseRiddenOn (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRConditionHorseRiddenOn(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionHorseRiddenOn(rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
    return z2::SCRConditionHorseRiddenOn(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// SCRHorseUnLoad (0x1396e00): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRHorseUnLoad(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1390000u;
    a1 = a1 + 0x70F8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// nico_horseClothOverSurfDetectFunc (0x13970a0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t nico_horseClothOverSurfDetectFunc(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t fcr31 = 0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    { A3_CHARGE(); v0 = GetCharacterClass(ram, rt, w64_a0, h2, h5); }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int8_t)A1_R8B((uint32_t)v1, 866))));
    { const bool c = (int64_t)v0 == 0; a0 = 1u; if (c) goto L_13970e8; }
    { uint32_t bits = A1_R32B((uint32_t)v1, 4292); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    at = 0x3F990000u;
    at = at | 0x9999u;
    f0 = a1_flt(at);
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { a0 = 0u; goto L_13970e8; }
    goto L_13970ec;
L_13970e8:;
L_13970ec:;
    (v0 = (uint64_t)((uint64_t)a1_sx64(a0) + (uint64_t)0ULL));
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// MotSpdCtrl_SetSpeed (0x139ac18): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 1, frame 16 bytes, 2 slot accesses) // z3: the body is z2::MotSpdCtrl_SetSpeed (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t MotSpdCtrl_SetSpeed(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::MotSpdCtrl_SetSpeed(rt, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_h2, io_h5);
    return z2::MotSpdCtrl_SetSpeed(a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_h2, io_h5);
}

// SCRKirinFallRockEnd (0x139cbf0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRKirinFallRockEnd(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 - 0x31F8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRKnightBossPartsBroken (0x139d6b0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRKnightBossPartsBroken(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 - 0x3030u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRKnightBossPartsDelete (0x139d6d0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRKnightBossPartsDelete(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 - 0x2850u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRLeoTorch0_Disp (0x139e058): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRLeoTorch0_Disp(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 - 0x1E60u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRLeoTorch1_Disp (0x139e078): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRLeoTorch1_Disp(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 - 0x1DC0u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRLeoTorch2_Disp (0x139e098): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRLeoTorch2_Disp(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 - 0x1D20u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRLeoTorch3_Disp (0x139e0b8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRLeoTorch3_Disp(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 - 0x1C80u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRLeoArmorBroken (0x139e100): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRLeoArmorBroken(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 - 0x1BE0u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRLeoFall (0x139e120): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRLeoFall(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 - 0x1B70u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRLeoDamage (0x139e140): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRLeoDamage(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 - 0x1B68u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRLeoDashAttackEnd (0x139e160): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRLeoDashAttackEnd(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 - 0x1B60u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRLeoDashAttack (0x139e180): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRLeoDashAttack(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 - 0x1B58u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRCanossaWallBreakEnd (0x13a4830): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRCanossaWallBreakEnd(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 + 0x4870u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRCanossaWallDelete (0x13a4850): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRCanossaWallDelete(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 + 0x48B8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRMinotourCFallWeapon (0x13a5a48): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRMinotourCFallWeapon(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 + 0x5C88u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRMinotourCSetFallWeaponFlag (0x13a5a68): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRMinotourCSetFallWeaponFlag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 + 0x5CC8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRMinoCSetAddFlag (0x13a5b80): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRMinoCSetAddFlag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 + 0x5D00u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRMinoCResetAddFlag (0x13a5ba0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRMinoCResetAddFlag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 + 0x5D38u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRMinotourCResetWeaponCameraFlag (0x13a5c68): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRMinotourCResetWeaponCameraFlag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13A0000u;
    a1 = a1 + 0x5D70u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// gamecore_sub_013A5CC8 (0x13a5cc8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013A5CC8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_013A5CC8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013A5CC8(rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::gamecore_sub_013A5CC8(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// nico_playerCheckNippingWithHorseAndWall (0x13b5760): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::nico_playerCheckNippingWithHorseAndWall (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t nico_playerCheckNippingWithHorseAndWall(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::nico_playerCheckNippingWithHorseAndWall(rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
    return z2::nico_playerCheckNippingWithHorseAndWall(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// player_setWeaponScriptSwitch (0x13b57d0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 2, frame 32 bytes, 0 slot accesses) // z3: the body is z2::player_setWeaponScriptSwitch (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t player_setWeaponScriptSwitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::player_setWeaponScriptSwitch(rt, v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
    return z2::player_setWeaponScriptSwitch(v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// SCRFoodTakeBegin (0x13b61c0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRFoodTakeBegin(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x73B8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRFoodTakeEnd (0x13b61e0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRFoodTakeEnd(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x2BD0u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRItemTakeBegin (0x13b6200): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRItemTakeBegin(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x73E0u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRItemTakeEnd (0x13b6220): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRItemTakeEnd(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x7418u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRItemTakeDelete (0x13b6240): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRItemTakeDelete(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x7460u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRArrowContinue (0x13b62b0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRArrowContinue(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x3310u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRHarpoonStart (0x13b6310): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRHarpoonStart(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x74D8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRHarpoonContinue (0x13b6330): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRHarpoonContinue(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x37A8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRHarpoonLoopStart (0x13b6350): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRHarpoonLoopStart(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x38D8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRHarpoonLoopEnd (0x13b6370): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRHarpoonLoopEnd(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x7538u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerSendDamageStart (0x13b6390): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerSendDamageStart(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x7678u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerSendDamageEnd (0x13b63b0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerSendDamageEnd(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x76A0u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerSendDamage (0x13b63d0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerSendDamage(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x76C0u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerSendDeathDamageLater (0x13b6410): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerSendDeathDamageLater(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x7730u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerSowrdDeathHitSound (0x13b6450): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerSowrdDeathHitSound(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x3B98u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerSowrdHitSoundMiddle (0x13b6490): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerSowrdHitSoundMiddle(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x3E68u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerPauseDisable (0x13b67f8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerPauseDisable(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x7990u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRPlayerPauseEnable (0x13b6818): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRPlayerPauseEnable(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x79B0u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRHorseKick (0x13b6898): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRHorseKick(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x7A70u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// nico_playeGripDamage (0x13b6a40): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t nico_playeGripDamage(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x13B0000u;
    a1 = a1 + 0x7AE0u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// nico_playerClothOverSurfDetectFunc (0x13b71e8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t nico_playerClothOverSurfDetectFunc(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t fcr31 = 0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    { A3_CHARGE(); v0 = GetCharacterClass(ram, rt, w64_a0, h2, h5); }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)((int64_t)(int32_t)((int8_t)A1_R8B((uint32_t)v1, 866))));
    { const bool c = (int64_t)v0 == 0; a0 = 1u; if (c) goto L_13b7230; }
    { uint32_t bits = A1_R32B((uint32_t)v1, 4292); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    at = 0x3F4C0000u;
    at = at | 0xCCCCu;
    f0 = a1_flt(at);
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) { a0 = 0u; goto L_13b7230; }
    goto L_13b7234;
L_13b7230:;
L_13b7234:;
    (v0 = (uint64_t)((uint64_t)a1_sx64(a0) + (uint64_t)0ULL));
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SCRGetPlayerTiredParam (0x13cd688): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline a1::RetVF SCRGetPlayerTiredParam(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint32_t at = 0;
    uint64_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t fcr31 = 0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    { A3_CHARGE(); v0 = GetCharacterClass(ram, rt, w64_a0, h2, h5); }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    if ((int64_t)v1 == 0) goto L_13cd7c0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 292))));
    if ((int64_t)v0 == 0) goto L_13cd7c0;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 412))));
    f0 = a1_flt(0u);
    { uint32_t bits = A1_R32B((uint32_t)v0, 136); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13cd6e8;
    at = 0xC1200000u;
    f0 = a1_flt(at);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_13cd6fc;
    goto L_13cd710;
L_13cd6e8:;
    at = 0x41200000u;
    f0 = a1_flt(at);
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { { uint32_t bits = A1_R32B((uint32_t)v0, 136); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; } goto L_13cd710; }
L_13cd6fc:;
    at = 0x3DCC0000u;
    at = at | 0xCCCCu;
    f0 = a1_flt(at);
    goto L_13cd7c8;
L_13cd710:;
    f0 = a1_flt(0u);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13cd740;
    at = 0xC0400000u;
    f0 = a1_flt(at);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_13cd754;
    { uint32_t bits = A1_R32B((uint32_t)v0, 136); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    goto L_13cd768;
L_13cd740:;
    at = 0x40400000u;
    f0 = a1_flt(at);
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) { { uint32_t bits = A1_R32B((uint32_t)v0, 136); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; } goto L_13cd768; }
L_13cd754:;
    at = 0x3CF50000u;
    at = at | 0xC28Fu;
    f0 = a1_flt(at);
    goto L_13cd7c8;
L_13cd768:;
    f0 = a1_flt(0u);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13cd798;
    at = 0xBF800000u;
    f0 = a1_flt(at);
    fcr31 = (a1f::lt(f1, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) != 0u) goto L_13cd7ac;
    goto L_13cd7c0;
L_13cd798:;
    at = 0x3F800000u;
    f0 = a1_flt(at);
    fcr31 = (a1f::lt(f0, f1)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    if ((fcr31 & 0x800000u) == 0u) goto L_13cd7c0;
L_13cd7ac:;
    at = 0x3C230000u;
    at = at | 0xD70Au;
    f0 = a1_flt(at);
    goto L_13cd7c8;
L_13cd7c0:;
    f0 = a1_flt(0u);
L_13cd7c8:;
    { io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// AI_GetYRotQuaternionFromVector (0x13d59c8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 2, frame 32 bytes, 6 slot accesses) // z3: the body is z2::AI_GetYRotQuaternionFromVector (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF AI_GetYRotQuaternionFromVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::AI_GetYRotQuaternionFromVector(rt, a0, a1, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    const z2::RetVF r = z2::AI_GetYRotQuaternionFromVector(a0, a1, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_013E5880 (0x13e5880): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f20; VU0 in h2 h5, out vf5 vf6 h2, relocated calls 2) // z3: the body is z2::gamecore_sub_013E5880 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_013E5880(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013E5880(rt, v0, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf5, io_vf6, io_h2, io_h5, xo);
    const z2::RetVF r = z2::gamecore_sub_013E5880(v0, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf5, io_vf6, io_h2, io_h5, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_013E5A70 (0x13e5a70): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=f20 xo[1]=f21; VU0 in h2 h5, out vf5 vf6 h2, relocated calls 2) // z3: the body is z2::gamecore_sub_013E5A70 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_013E5A70(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, float f21, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013E5A70(rt, v0, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, io_vf5, io_vf6, io_h2, io_h5, xo);
    const z2::RetVF r = z2::gamecore_sub_013E5A70(v0, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, io_vf5, io_vf6, io_h2, io_h5, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_013F3EC8 (0x13f3ec8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12 xo[1]=f13 xo[2]=f21; VU0 in -, out -, frame 32 bytes, 4 slot accesses) // z3: the body is z2::gamecore_sub_013F3EC8 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_013F3EC8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f20, float f21, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013F3EC8(rt, a0, f20, f21, xo);
    const z2::RetVF r = z2::gamecore_sub_013F3EC8(a0, f20, f21, xo);
    return a1::RetVF{r.v0, r.f0};
}

// SCRTortoisePulseChargeStop (0x1404950): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRTortoisePulseChargeStop(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1400000u;
    a1 = a1 + 0x53C8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRYamori2BeginStand (0x140c820): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRYamori2BeginStand(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1410000u;
    a1 = a1 - 0x2528u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRYamoriBReadyToBreeze (0x140c840): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRYamoriBReadyToBreeze(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1410000u;
    a1 = a1 - 0x4BD8u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// SCRYamoriBReadyToBreeze2 (0x140c860): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t SCRYamoriBReadyToBreeze2(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint32_t a1 = 0;
    a1 = 0x1410000u;
    a1 = a1 - 0x2520u;
    { return RequestCharacterMotionShiftFunc(ram, rt, w64_a0, a1); }
    __builtin_unreachable();
}

// reset_camera_vs_ofst_cntrl_param_segment_array (0x14122f8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h4, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint64_t reset_camera_vs_ofst_cntrl_param_segment_array(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    uint32_t a0 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    a0 = 0x1200000u;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    a0 = a0 - 0x4A28u;
    a2 = 0x28u;
    { const uint64_t a4_t = a6x::memset(ram, rt, a1_sx64(a0), (uint32_t)a1, a2, h2, h4); io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// CAM_near_to_aim_pitch (0x1419a98): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a1)
inline a1::RetVF CAM_near_to_aim_pitch(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t w64_a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f20, float f21)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint64_t v1 = 0;
    uint32_t a1 = (uint32_t)w64_a1;
    uint64_t s0 = 0;
    uint32_t fcr31 = 0;
    (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 4294967248))));
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    { float f = f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 40, bits); }
    f21 = ((float)(f14));
    { float f = f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)sp, 32, bits); }
    f20 = ((float)(f12));
    (a0 = (uint64_t)((uint64_t)RC_U64X(sp) + (uint64_t)0ULL));
    { A1_W32B((uint32_t)sp, 0, 0u); A3_CHARGE(); v0 = GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(ram, rt, a0, w64_a1, f12, f13, f14, f15, f16); }
    fcr31 = (a1f::eq(f20, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { uint32_t bits = A1_R32B((uint32_t)sp, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)sp + (uint64_t)0ULL));
    { const bool c = (fcr31 & 0x800000u) != 0u; f1 = ((float)(f0)); if (c) goto L_1419b14; }
    fcr31 = (a1f::eq(f0, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_1419b14; }
    { const bool c = (int64_t)v1 != (int64_t)v0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295)))); if (c) goto L_1419b00; }
    fcr31 = (a1f::lt(f21, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    goto L_1419b0c;
L_1419b00:;
    if ((int64_t)v1 != (int64_t)v0) goto L_1419b18;
    fcr31 = (a1f::lt(f0, f21)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
L_1419b0c:;
    if ((fcr31 & 0x800000u) == 0u) goto L_1419b18;
L_1419b14:;
    f1 = ((float)(f21));
L_1419b18:;
    if ((int64_t)a0 == 0) goto L_1419b28;
    { float f = f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)a0, 0, bits); }
    { uint32_t bits = A1_R32B((uint32_t)sp, 0); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
L_1419b28:;
    if ((int64_t)s0 != 0) { A1_W32B((uint32_t)s0, 0, (uint32_t)v1); goto L_1419b30; }
L_1419b30:;
    { uint32_t bits = A1_R32B((uint32_t)sp, 40); float f; std::memcpy(&f, &bits, sizeof(f)); f21 = f; }
    { uint32_t bits = A1_R32B((uint32_t)sp, 32); float f; std::memcpy(&f, &bits, sizeof(f)); f20 = f; }
    { (sp = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)sp, 48)))); return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// CAM_get_mul_ratio_offset_per_axis (0x1419f98): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vacc h2, out vf5 vf6 vf7 vacc h2, relocated calls 1) // z3: the body is z2::CAM_get_mul_ratio_offset_per_axis (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF CAM_get_mul_ratio_offset_per_axis(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f20, float f21, float f22, float f23, float f24, float f25, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CAM_get_mul_ratio_offset_per_axis(rt, a0, a1, a2, a3, t0, sp, f12, f13, f14, f15, f16, f17, f20, f21, f22, f23, f24, f25, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    const z2::RetVF r = z2::CAM_get_mul_ratio_offset_per_axis(a0, a1, a2, a3, t0, sp, f12, f13, f14, f15, f16, f17, f20, f21, f22, f23, f24, f25, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// CAM_get_motion_kind_interp_timer_target (0x141a628): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::CAM_get_motion_kind_interp_timer_target (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float CAM_get_motion_kind_interp_timer_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::CAM_get_motion_kind_interp_timer_target(rt, a0);
    return z2::CAM_get_motion_kind_interp_timer_target(a0);
}

// gamecore_sub_0141B998 (0x141b998): typed by tools/typed_lift2.py (round A6; loop guest frame calls; VU0 in h5, out h2, relocated calls 1) // z3: the body is z2::gamecore_sub_0141B998 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_0141B998(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0141B998(rt, a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
    return z2::gamecore_sub_0141B998(a0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// get_camera_parameter_cameraman (0x141cff8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h3, relocated calls 5, frame 48 bytes, 0 slot accesses) // z3: the body is z2::get_camera_parameter_cameraman (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF get_camera_parameter_cameraman(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h3)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_camera_parameter_cameraman(rt, v0, a0, a1, a2, a3, t0, f0, f12, f13, f14, f15, f16, f17, f18, f19, io_h3);
    const z2::RetVF r = z2::get_camera_parameter_cameraman(v0, a0, a1, a2, a3, t0, f0, f12, f13, f14, f15, f16, f17, f18, f19, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// get_cameraman (0x141d3c0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_cameraman (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t get_cameraman(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_cameraman(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::get_cameraman(a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// get_cameraman_camera_obj (0x141d3f8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_cameraman_camera_obj (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t get_cameraman_camera_obj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_cameraman_camera_obj(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::get_cameraman_camera_obj(a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// end_jack_game_camera (0x1424f88): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::end_jack_game_camera (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t end_jack_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::end_jack_game_camera(rt, a0);
    return z2::end_jack_game_camera(z2::S8855{a0});
}

// is_proper_camera_target_game_camera (0x1425058): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::is_proper_camera_target_game_camera (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t is_proper_camera_target_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::is_proper_camera_target_game_camera(rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
    return z2::is_proper_camera_target_game_camera(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// get_cur_using_camera_mode_condition_param_game_camera (0x1425100): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_cur_using_camera_mode_condition_param_game_camera (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t get_cur_using_camera_mode_condition_param_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_cur_using_camera_mode_condition_param_game_camera(rt, a0);
    return z2::get_cur_using_camera_mode_condition_param_game_camera(a0);
}

// get_cur_using_camera_mode_manager_param_game_camera (0x1425118): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_cur_using_camera_mode_manager_param_game_camera (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t get_cur_using_camera_mode_manager_param_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::get_cur_using_camera_mode_manager_param_game_camera(rt, a0);
    return z2::get_cur_using_camera_mode_manager_param_game_camera(a0);
}

// is_mode_change_game_camera (0x14254e8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::is_mode_change_game_camera (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t is_mode_change_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::is_mode_change_game_camera(rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::is_mode_change_game_camera(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// gamecore_sub_01425B38 (0x1425b38): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_01425B38 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_01425B38(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01425B38(rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
    return z2::gamecore_sub_01425B38(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// setRayCutPassageWork (0x1431f60): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::setRayCutPassageWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t setRayCutPassageWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::setRayCutPassageWork(rt, a0, a1, a2);
    return z2::setRayCutPassageWork(z2::S1105{a0}, a1, a2);
}

// setAttainmentPos (0x14320b8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0 xo[1]=a2; VU0 in -, out h2, relocated calls 2, frame 32 bytes, 0 slot accesses)
inline uint64_t setAttainmentPos(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint32_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t h2 = io_h2;
    bool a3xw0 = false;
    a2 = 0x10u;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 96))));
    (a0 = (uint64_t)((uint64_t)a1_sx64(s1) + (uint64_t)0ULL));
    { (s2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::memcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, a2, h2)); }
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 152)))); if (c) goto L_1432108; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s2, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    A4_W128(ADD32(s1, 0), a4::mk128(h2, v0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 108, bits); }
    A1_W32B((uint32_t)s0, 144, (uint32_t)v0);
L_1432108:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 164))));
    if ((int64_t)v0 == 0) { A1_W32B((uint32_t)s0, 172, 0u); goto L_1432120; }
    { A1_W32B((uint32_t)s0, 164, 0u); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
    A1_W32B((uint32_t)s0, 172, 0u);
L_1432120:;
    A1_W32B((uint32_t)s0, 148, 0u);
    A1_W32B((uint32_t)s0, 1040, 0u);
    A1_W32B((uint32_t)s0, 168, 0u);
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); xo[1] = a1_sx64(a2); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// setAttainmentPosAndLock (0x14321d8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0; VU0 in -, out h2, relocated calls 2, frame 32 bytes, 0 slot accesses)
inline uint64_t setAttainmentPosAndLock(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint32_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t h2 = io_h2;
    bool a3xw0 = false;
    a2 = 0x10u;
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 96))));
    (a0 = (uint64_t)((uint64_t)a1_sx64(s1) + (uint64_t)0ULL));
    { (s2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::memcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, a2, h2)); }
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 152)))); if (c) goto L_1432228; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s2, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    A4_W128(ADD32(s1, 0), a4::mk128(h2, v0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 108, bits); }
    A1_W32B((uint32_t)s0, 144, (uint32_t)v0);
L_1432228:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 164))));
    if ((int64_t)v0 == 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); goto L_1432240; }
    { A1_W32B((uint32_t)s0, 164, 0u); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
L_1432240:;
    A1_W32B((uint32_t)s0, 148, 0u);
    A1_W32B((uint32_t)s0, 1040, 0u);
    A1_W32B((uint32_t)s0, 168, 0u);
    A1_W32B((uint32_t)s0, 172, (uint32_t)v0);
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// setAttainmentPosAndDirPos (0x1432268): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0 xo[1]=a2; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 2, frame 64 bytes, 4 slot accesses)
inline a1::RetVF setAttainmentPosAndDirPos(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t s2 = 0;
    uint64_t s3 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint8_t a2fr[64];
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 96))));
    (s3 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)a1_sx64(s2) + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
    { (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::memcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, h2)); }
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 152)))); if (c) goto L_14322c0; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    A4_W128(ADD32(s2, 0), a4::mk128(h2, v0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 108, bits); }
    A1_W32B((uint32_t)s0, 144, (uint32_t)v0);
L_14322c0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 164))));
    if ((int64_t)v0 == 0) { do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s0, 176))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0); goto L_14322d8; }
    { A1_W32B((uint32_t)s0, 164, 0u); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s0, 176))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
L_14322d8:;
    v1 = 1u;
    A1_W32B((uint32_t)s0, 148, 0u);
    A1_W32B((uint32_t)s0, 1040, 0u);
    A1_W32B((uint32_t)s0, 172, 0u);
    A1_W32B((uint32_t)s0, 168, v1);
    A4_W128(ADD32((uint32_t)s0, 192), a4::mk128(h2, v0));
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    a2::frSt<a4::q128>(a2fr, 0, a4v::castps_si128(vf7));
    vf5 = a4v::castsi128_ps(a2::frLd<a4::q128>(a2fr, 0));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    a2::frSt<a4::q128>(a2fr, 0, a4v::castps_si128(vf5));
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    do { const a4::q128 _v = (a2::frLd<a4::q128>(a2fr, 0)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s0, 176), a4::mk128(h2, v0));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 188, bits); }
    { if (xo) { xo[0] = a0; xo[1] = a2; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// setAttainmentPosAndDirPosAndLock (0x1432358): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a2; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 2, frame 64 bytes, 4 slot accesses)
inline a1::RetVF setAttainmentPosAndDirPosAndLock(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint32_t s2 = 0;
    uint64_t s3 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint8_t a2fr[64];
    (s0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s2 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)s0, 96))));
    (s3 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (a0 = (uint64_t)((uint64_t)a1_sx64(s2) + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 16))));
    { (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::memcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, (uint32_t)a2, h2)); }
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 152)))); if (c) goto L_14323b0; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    A4_W128(ADD32(s2, 0), a4::mk128(h2, v0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 108, bits); }
    A1_W32B((uint32_t)s0, 144, (uint32_t)v0);
L_14323b0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 164))));
    if ((int64_t)v0 == 0) { do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s0, 176))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0); goto L_14323c8; }
    { A1_W32B((uint32_t)s0, 164, 0u); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s0, 176))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
L_14323c8:;
    v1 = 1u;
    A1_W32B((uint32_t)s0, 148, 0u);
    A1_W32B((uint32_t)s0, 1040, 0u);
    A1_W32B((uint32_t)s0, 172, 0u);
    A4_W128(ADD32((uint32_t)s0, 192), a4::mk128(h2, v0));
    A1_W32B((uint32_t)s0, 168, v1);
    vf5 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s3, 0)));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s1, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    a2::frSt<a4::q128>(a2fr, 0, a4v::castps_si128(vf7));
    vf5 = a4v::castsi128_ps(a2::frLd<a4::q128>(a2fr, 0));
    { a4::vec4 res = a4v::mul(vf5, vf5); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float fs = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf0, vf0)); float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::rsqrt(vstat, fs, ft); }
    { a4::vec4 res = a4v::mul(vf5, a4v::set1_ps(vq)); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf5 = a4v::blendv_ps(vf5, res, a4v::castsi128_ps(mask)); }
    a2::frSt<a4::q128>(a2fr, 0, a4v::castps_si128(vf5));
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); }
    do { const a4::q128 _v = (a2::frLd<a4::q128>(a2fr, 0)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s0, 176), a4::mk128(h2, v0));
    A1_W32B((uint32_t)s0, 172, v1);
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 188, bits); }
    { if (xo) { xo[0] = a2; } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return a1::RetVF{(uint64_t)v0, f0}; }
    __builtin_unreachable();
}

// setAttainmentPosAndDir (0x1432448): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0 xo[1]=a2; VU0 in -, out h2 h3, relocated calls 2, frame 48 bytes, 0 slot accesses)
inline uint64_t setAttainmentPosAndDir(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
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
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 152)))); if (c) goto L_14324a0; }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    at = 0x3F800000u;
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    A4_W128(ADD32(s2, 0), a4::mk128(h2, v0));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s0, 108, bits); }
    A1_W32B((uint32_t)s0, 144, (uint32_t)v0);
L_14324a0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 164))));
    if ((int64_t)v0 == 0) { do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s0, 176))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0); goto L_14324b8; }
    { A1_W32B((uint32_t)s0, 164, 0u); A3_CHARGE(); v0 = a1_sx64(DeleteTwoWayLink(ram, rt, (uint32_t)a0)); }
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s0, 176))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
L_14324b8:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1))));
    A1_W32B((uint32_t)s0, 168, 0u);
    A1_W32B((uint32_t)s0, 148, 0u);
    A1_W32B((uint32_t)s0, 1040, 0u);
    A1_W32B((uint32_t)s0, 172, 0u);
    A4_W128(ADD32((uint32_t)s0, 192), a4::mk128(h2, v0));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s3, 0))); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
    A1_W32B((uint32_t)s0, 168, (uint32_t)a0);
    A4_W128(ADD32((uint32_t)s0, 176), a4::mk128(h3, v1));
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); xo[1] = a2; } io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// setAttainmentPosAndDirAndLock (0x14324f8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0; VU0 in -, out h2 h3, relocated calls 2, frame 48 bytes, 0 slot accesses)
inline uint64_t setAttainmentPosAndDirAndLock(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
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
    { uint32_t bits = at; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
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
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); } io_h2 = h2; io_h3 = h3; return v0; }
    __builtin_unreachable();
}

// addPassageInsertPos (0x1433798): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in h3, out h3 h4, frame 16 bytes, 0 slot accesses) // z3: the body is z2::addPassageInsertPos (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t addPassageInsertPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t &io_h3, uint64_t &io_h4)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::addPassageInsertPos(rt, a0, a1, io_h3, io_h4);
    return z2::addPassageInsertPos(a0, a1, io_h3, io_h4);
}

// forceSetWayFinish (0x1433848): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 32 bytes, 0 slot accesses) // z3: the body is z2::forceSetWayFinish (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t forceSetWayFinish(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::forceSetWayFinish(rt, a0);
    return z2::forceSetWayFinish(a0);
}

// _compPassagePos (0x1437b40): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1 xo[1]=a2; VU0 in -, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint64_t _compPassagePos(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    uint64_t v0 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t h2 = io_h2;
    bool a3xw1 = false;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a0, 12))));
    { const bool c = (int64_t)v0 == 0; (a1 = (uint64_t)((uint64_t)RC_U64X(v0) + (uint64_t)0ULL)); if (c) goto L_1437b6c; }
    a0 = A1_R32(a0);
    a2 = 0xCu; a3xw1 = true;
    { a0 = a0 + 0x10u; A3_CHARGE(); v0 = a1_sx64(a6x::memcmp(ram, rt, a0, (uint32_t)a1, a2, h2)); }
    { const bool c = (int64_t)v0 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_1437b70; }
L_1437b6c:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1437b70:;
    { if (xo) { xo[0] = a1; if (a3xw1) xo[1] = a1_sx64(a2); } io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// estimateAttainPos2 (0x1437d60): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20; VU0 in vf7 h4 h5, out vf5 vf6 vf7 h2, relocated calls 1, frame 32 bytes, 2 slot accesses) // z3: the body is z2::estimateAttainPos2 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF estimateAttainPos2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t io_h4, uint64_t io_h5, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::estimateAttainPos2(rt, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf5, io_vf6, io_vf7, io_h2, io_h4, io_h5, xo);
    const z2::RetVF r = z2::estimateAttainPos2(a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf5, io_vf6, io_vf7, io_h2, io_h4, io_h5, xo);
    return a1::RetVF{r.v0, r.f0};
}

// SCRFuncClsGameFlag (0x14517a8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRFuncClsGameFlag (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRFuncClsGameFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRFuncClsGameFlag(rt, a1);
    return z2::SCRFuncClsGameFlag(a1);
}

// SCRFuncSetAutoBossGazePos (0x1452340): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRFuncSetAutoBossGazePos (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t SCRFuncSetAutoBossGazePos(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRFuncSetAutoBossGazePos(rt);
    return z2::SCRFuncSetAutoBossGazePos();
}

// SCRFuncSegmentLoadWait (0x1452d70): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRFuncSegmentLoadWait (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRFuncSegmentLoadWait(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t t2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRFuncSegmentLoadWait(rt, v0, a0, t2);
    return z2::SCRFuncSegmentLoadWait(v0, a0, t2);
}

// SCRFuncSetGameWork (0x1452f40): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRFuncSetGameWork (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline void SCRFuncSetGameWork(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1, uint64_t a2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRFuncSetGameWork(rt, a1, a2);
    z2::SCRFuncSetGameWork(a1, a2);
}

// SCRConditionMyselfMotionCheck (0x1457170): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in h5, out h2, relocated calls 1) // z3: the body is z2::SCRConditionMyselfMotionCheck (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRConditionMyselfMotionCheck(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionMyselfMotionCheck(rt, v0, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
    return z2::SCRConditionMyselfMotionCheck(v0, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// SCRConditionMyselfMotionShiftCheck (0x14571f8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in h5, out h2, relocated calls 2) // z3: the body is z2::SCRConditionMyselfMotionShiftCheck (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRConditionMyselfMotionShiftCheck(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionMyselfMotionShiftCheck(rt, v0, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
    return z2::SCRConditionMyselfMotionShiftCheck(v0, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// SCRConditionMyselfLastMotionShiftCheck (0x14572b0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in h5, out h2, relocated calls 2) // z3: the body is z2::SCRConditionMyselfLastMotionShiftCheck (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRConditionMyselfLastMotionShiftCheck(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionMyselfLastMotionShiftCheck(rt, v0, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
    return z2::SCRConditionMyselfLastMotionShiftCheck(v0, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// SCRConditionMyselfAddMotionCheck (0x1457368): typed by tools/typed_lift2.py (round A6; loop guest frame calls; VU0 in h5, out h2, relocated calls 2) // z3: the body is z2::SCRConditionMyselfAddMotionCheck (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRConditionMyselfAddMotionCheck(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionMyselfAddMotionCheck(rt, v0, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
    return z2::SCRConditionMyselfAddMotionCheck(v0, a0, sp, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// SCRConditionMyselfControlModeCheck (0x1457468): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in h5, out h2, relocated calls 1, 64-bit inputs a0)
inline uint64_t SCRConditionMyselfControlModeCheck(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uint64_t s0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    sp = sp - 0x10u;
    v1 = 0x30000u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(sp, 16))));
    v1 = v1 | 0xFFFFu;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    (a3 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    v1 = a3 & v1;
    { const bool c = v1 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)v0, v1)))); if (c) goto L_1457498; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
L_1457498:;
    { const bool c = (int64_t)a1 == 0; { const uint32_t _dynInsn = A1_R32(0x145749Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_14574c8; }
    { const uint32_t _dynInsn = A1_R32(0x14574A0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const bool c = (int64_t)a1 == (int64_t)(int32_t)v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32(a3, 18)))); if (c) goto L_14574c8; }
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a1, 8))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4095));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 16))));
    v1 = A1_R32B(a2, 12);
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, (uint32_t)v0))));
    goto L_14574cc;
L_14574c8:;
    (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_14574cc:;
    { A3_CHARGE(); v0 = GetCharacterClass(ram, rt, w64_a0, h2, h5); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 1872))));
    (v0 = (uint64_t)(s0 ^ RC_U64X(v0)));
    (v0 = (uint64_t)(((uint64_t)v0 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
    { sp = sp + 0x10u; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SCRConditionOverPlayerGrip (0x1458fd8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 2 slot accesses) // z3: the body is z2::SCRConditionOverPlayerGrip (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF SCRConditionOverPlayerGrip(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f0, float f12, float f20)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionOverPlayerGrip(rt, f0, f12, f20);
    const z2::RetVF r = z2::SCRConditionOverPlayerGrip(f0, f12, f20);
    return a1::RetVF{r.v0, r.f0};
}

// SCRConditionLessPlayerGrip (0x1459010): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 2 slot accesses) // z3: the body is z2::SCRConditionLessPlayerGrip (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF SCRConditionLessPlayerGrip(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f0, float f12, float f20)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionLessPlayerGrip(rt, f0, f12, f20);
    const z2::RetVF r = z2::SCRConditionLessPlayerGrip(f0, f12, f20);
    return a1::RetVF{r.v0, r.f0};
}

// SCRConditionCheckGameClearCnt (0x1459ab8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionCheckGameClearCnt (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRConditionCheckGameClearCnt(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionCheckGameClearCnt(rt, v0, a1);
    return z2::SCRConditionCheckGameClearCnt(v0, a1);
}

// scrDemoInit (0x145b0d0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h4, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses)
inline uint64_t scrDemoInit(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    uint32_t a0 = 0;
    uint64_t a1 = 0;
    uint32_t a2 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    a0 = 0x1200000u;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
    a0 = a0 + 0x1358u;
    a2 = 0xB0u;
    { const uint64_t a4_t = a6x::memset(ram, rt, a1_sx64(a0), (uint32_t)a1, a2, h2, h4); io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// updateAttackWaistIKWork (0x145df98): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t updateAttackWaistIKWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    uint32_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    { (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = GetCharacterClass(ram, rt, w64_a0, h2, h5); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)v0, 4368))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)s0, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32(v1, 0), a4::mk128(h2, v0));
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// nico_BeardTop (0x145e030): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 h2 h5, out vf5 vf6 h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::nico_BeardTop (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t nico_BeardTop(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::nico_BeardTop(rt, v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_h2, io_h5);
    return z2::nico_BeardTop(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_h2, io_h5);
}

// SCRFuncActiveDemoCancel (0x1464d28): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRFuncActiveDemoCancel (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t SCRFuncActiveDemoCancel(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t t2)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRFuncActiveDemoCancel(rt, t2);
    return z2::SCRFuncActiveDemoCancel(t2);
}

// gamecore_sub_01464E90 (0x1464e90): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_01464E90 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_01464E90(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t t0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01464E90(rt, t0);
    return z2::gamecore_sub_01464E90(t0);
}

// SCRConditionSoundSignal (0x1464eb8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionSoundSignal (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t SCRConditionSoundSignal(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionSoundSignal(rt, a1);
    return z2::SCRConditionSoundSignal(a1);
}

// setlocale (0x12e530): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h2, out h2, frame 16 bytes, 0 slot accesses)
inline uint64_t setlocale(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    uint32_t v0 = 0;
    uint64_t a2 = 0;
    uint64_t h2 = io_h2;
    v0 = 0x130000u;
    (a2 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v0, 23648))));
    { const uint64_t a4_t = _setlocale_r(ram, rt, a1_sx64(v0), a0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19, h2); io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// Sg2ExStAdpcmIopReadAdr (0x1cd660): typed by tools/typed_lift2.py (round A6; loop guest frame calls; VU0 in -, out -) // z3: the body is z2::Sg2ExStAdpcmIopReadAdr (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t Sg2ExStAdpcmIopReadAdr(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t sp)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::Sg2ExStAdpcmIopReadAdr(rt, a0, a1, sp);
    return z2::Sg2ExStAdpcmIopReadAdr(a0, a1, sp);
}

// SetAndLockBgColor (0x10899c0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, guest sp, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SetAndLockBgColor (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SetAndLockBgColor(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SetAndLockBgColor(rt, a0, a1, a2, sp);
    return z2::SetAndLockBgColor(a0, a1, a2, sp);
}

// motrootdyn_startxzfit_common (0x10eb568): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf13 vf14 vf15 vf16 vacc, out vf11 vf12 vf13 vf14 vf15 vf16 vacc h2 h4, frame 48 bytes, 9 slot accesses)
inline uint64_t motrootdyn_startxzfit_common(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h4)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t a0 = 0;
    uint32_t a2 = 0;
    uint64_t s0 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    a4::vec4 vf11 = io_vf11;
    a4::vec4 vf12 = io_vf12;
    a4::vec4 vf13 = io_vf13;
    a4::vec4 vf14 = io_vf14;
    a4::vec4 vf15 = io_vf15;
    a4::vec4 vf16 = io_vf16;
    a4::vec4 vacc = io_vacc;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    uint8_t a2fr[48];
    (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 1136))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 1168))));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 316))));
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
    A4_W128(ADD32((uint32_t)a1, 0), a4v::castps_si128(vf13));
    { const uint32_t _dynInsn = A1_R32(0x10EB5B8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s0, 448))));
    { const uint32_t _dynInsn = A1_R32(0x10EB5C0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, _dynSimm)))); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)3 << 16))));
    do { const a4::q128 _v = (A4_R128(ADD32((uint32_t)v1, 0))); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, 12))));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)65535));
    A4_W128(ADD32((uint32_t)s0, 2736), a4::mk128(h4, a0));
    (a2 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a1, 0))));
    (v0 = (uint64_t)(a1_sx64(a2) & RC_U64X(v0)));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SUB32((uint32_t)a1, (uint32_t)v0)))); if (c) goto L_10eb5f0; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 0))));
    goto L_10eb5f4;
L_10eb5f0:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10eb5f4:;
    { const bool c = (int64_t)a0 == 0; { const uint32_t _dynInsn = A1_R32(0x10EB5F8u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_10eb628; }
    { const uint32_t _dynInsn = A1_R32(0x10EB5FCu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32(ADD32((uint32_t)v0, _dynSimm))))); }
    { const bool c = (int64_t)a0 == (int64_t)v1; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32(a2, 18)))); if (c) goto L_10eb628; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 8))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)4095));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 12))));
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)result))); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, (uint32_t)v0))));
    goto L_10eb62c;
L_10eb628:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10eb62c:;
    { const bool c = (int64_t)a0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 2880)))); if (c) goto L_10eb688; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 20))));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SRL32((uint32_t)v0, 1))));
    (v0 = (uint64_t)(RC_U64X(v0) & (uint64_t)(uint16_t)1));
    { const bool c = (int64_t)v0 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 2880)))); if (c) goto L_10eb688; }
    { uint32_t bits = A1_R32B((uint32_t)a0, 24); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    a2::frSt<uint32_t>(a2fr, 16, a1_bits(f0));
    { uint32_t bits = A1_R32B((uint32_t)a0, 28); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    a2::frSt<uint32_t>(a2fr, 20, a1_bits(f1));
    { uint32_t bits = A1_R32B((uint32_t)a0, 32); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    (v0 = (uint64_t)(a2::frLd<uint64_t>(a2fr, 16)));
    a2::frSt<uint32_t>(a2fr, 24, a1_bits(f0));
    { uint32_t bits = A1_R32B((uint32_t)a0, 36); float f; std::memcpy(&f, &bits, sizeof(f)); f1 = f; }
    a2::frSt<uint64_t>(a2fr, 0, v0);
    a2::frSt<uint32_t>(a2fr, 28, a1_bits(f1));
    (v1 = (uint64_t)(a2::frLd<uint64_t>(a2fr, 24)));
    a2::frSt<uint64_t>(a2fr, 8, v1);
    do { const a4::q128 _v = (a2::frLd<a4::q128>(a2fr, 0)); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    A4_W128(ADD32((uint32_t)s0, 2880), a4::mk128(h2, v0));
    goto L_10eb68c;
L_10eb688:;
    A4_W128(ADD32((uint32_t)v0, 0), a4v::setzero_si128());
L_10eb68c:;
    A1_W32B((uint32_t)s0, 2896, 0u);
    { (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 2752)))); A3_CHARGE(); v0 = a1_sx64(UnlinkSecureParentInfo(ram, rt, a0, f12, f13, f14, f15, f16, f17, f18, f19)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s0, 2864))));
    A4_W128(ADD32((uint32_t)v0, 0), a4v::setzero_si128());
    { io_vf11 = vf11; io_vf12 = vf12; io_vf13 = vf13; io_vf14 = vf14; io_vf15 = vf15; io_vf16 = vf16; io_vacc = vacc; io_h2 = h2; io_h4 = h4; return v0; }
    __builtin_unreachable();
}

// GetLayoutObjChildWithName (0x10f1110): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in h2, out h2, jump tables 2, relocated calls 1, frame 32 bytes, 0 slot accesses)
inline uint64_t GetLayoutObjChildWithName(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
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
    float f10 = 0.0f;
    float f11 = 0.0f;
    float f20 = 0.0f;
    float f21 = 0.0f;
    float f22 = 0.0f;
    float f23 = 0.0f;
    float f24 = 0.0f;
    float f25 = 0.0f;
    float f26 = 0.0f;
    float f27 = 0.0f;
    float f28 = 0.0f;
    float f29 = 0.0f;
    float f30 = 0.0f;
    float f31 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 8)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967287))));
    (v1 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0));
    { const bool c = (int64_t)v1 == 0; (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_10f11a8; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 15984))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10F1150u: goto L_10f1150; case 0x10F1158u: goto L_10f1158; case 0x10F1168u: goto L_10f1168; case 0x10F1180u: goto L_10f1180; case 0x10F1190u: goto L_10f1190; case 0x10F11A8u: goto L_10f11a8; default: A5_BADJUMP(0x10F1144u, a5_jt); } }
L_10f1150:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 32))));
    goto L_10f11ac;
L_10f1158:;
    { A3_CHARGE(); v0 = GetScriptLayoutClass(ram, rt, a0); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 112))));
    goto L_10f11ac;
L_10f1168:;
    { A3_CHARGE(); v0 = dynamic_cast_to_camera_obj(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31); }
    { (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(get_camera_obj_layout_class(ram, rt, (uint32_t)a0)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 268))));
    goto L_10f1254;
L_10f1180:;
    { A3_CHARGE(); v0 = GetLightClass(ram, rt, a0, h2); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 268))));
    goto L_10f1254;
L_10f1190:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 144))));
    goto L_10f11ac;
L_10f1198:;
    { (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(GetTwoWayLinkData(ram, rt, (uint32_t)a0)); }
    goto L_10f126c;
L_10f11a8:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10f11ac:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 268))));
    goto L_10f1254;
L_10f11b8:;
    { (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(GetTwoWayLinkData(ram, rt, (uint32_t)a0)); }
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 8)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967287))));
    (v1 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0));
    if ((int64_t)v1 == 0) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_10f123c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 16048))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10F11F0u: goto L_10f11f0; case 0x10F11F8u: goto L_10f11f8; case 0x10F1208u: goto L_10f1208; case 0x10F1220u: goto L_10f1220; case 0x10F1230u: goto L_10f1230; case 0x10F1238u: goto L_10f1238; default: A5_BADJUMP(0x10F11E8u, a5_jt); } }
L_10f11f0:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 32))));
    goto L_10f123c;
L_10f11f8:;
    { A3_CHARGE(); v0 = GetScriptLayoutClass(ram, rt, a0); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 112))));
    goto L_10f123c;
L_10f1208:;
    { A3_CHARGE(); v0 = dynamic_cast_to_camera_obj(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31); }
    { (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(get_camera_obj_layout_class(ram, rt, (uint32_t)a0)); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 304))));
    goto L_10f1240;
L_10f1220:;
    { A3_CHARGE(); v0 = GetLightClass(ram, rt, a0, h2); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 304))));
    goto L_10f1240;
L_10f1230:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 144))));
    goto L_10f123c;
L_10f1238:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10f123c:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 304))));
L_10f1240:;
    { (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(a6x::strcmp(ram, rt, (uint32_t)a0, (uint32_t)a1, h2)); }
    if ((int64_t)v0 == 0) { A3_BACK(); goto L_10f1198; }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
L_10f1254:;
    { A3_CHARGE(); v0 = a1_sx64(GetTwoWayLinkNext(ram, rt, (uint32_t)a0)); }
    (s0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const bool c = (int64_t)s0 != 0; (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); if (c) { A3_BACK(); goto L_10f11b8; } }
L_10f126c:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SetLayoutUserClipFunc (0x10f1ab0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, jump tables 1, frame 16 bytes, 0 slot accesses)
inline uint64_t SetLayoutUserClipFunc(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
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
    float f10 = 0.0f;
    float f11 = 0.0f;
    float f20 = 0.0f;
    float f21 = 0.0f;
    float f22 = 0.0f;
    float f23 = 0.0f;
    float f24 = 0.0f;
    float f25 = 0.0f;
    float f26 = 0.0f;
    float f27 = 0.0f;
    float f28 = 0.0f;
    float f29 = 0.0f;
    float f30 = 0.0f;
    float f31 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 8)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967287))));
    (v1 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0));
    { const bool c = (int64_t)v1 == 0; (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_10f1b30; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 16560))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10F1AE8u: goto L_10f1ae8; case 0x10F1AF0u: goto L_10f1af0; case 0x10F1B00u: goto L_10f1b00; case 0x10F1B18u: goto L_10f1b18; case 0x10F1B28u: goto L_10f1b28; case 0x10F1B30u: goto L_10f1b30; default: A5_BADJUMP(0x10F1AE0u, a5_jt); } }
L_10f1ae8:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 32))));
    goto L_10f1b34;
L_10f1af0:;
    { A3_CHARGE(); v0 = GetScriptLayoutClass(ram, rt, a0); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 112))));
    goto L_10f1b34;
L_10f1b00:;
    { A3_CHARGE(); v0 = dynamic_cast_to_camera_obj(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31); }
    { (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(get_camera_obj_layout_class(ram, rt, (uint32_t)a0)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 320))));
    goto L_10f1b38;
L_10f1b18:;
    { A3_CHARGE(); v0 = GetLightClass(ram, rt, a0, h2); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 320))));
    goto L_10f1b38;
L_10f1b28:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 144))));
    goto L_10f1b34;
L_10f1b30:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10f1b34:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 320))));
L_10f1b38:;
    if ((int64_t)v0 != 0) { A1_W32B((uint32_t)v0, 220, (uint32_t)s0); goto L_10f1b40; }
L_10f1b40:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SetLayoutObjDebugResetFunc (0x10f2ee8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, jump tables 1, frame 16 bytes, 0 slot accesses)
inline uint64_t SetLayoutObjDebugResetFunc(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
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
    float f10 = 0.0f;
    float f11 = 0.0f;
    float f20 = 0.0f;
    float f21 = 0.0f;
    float f22 = 0.0f;
    float f23 = 0.0f;
    float f24 = 0.0f;
    float f25 = 0.0f;
    float f26 = 0.0f;
    float f27 = 0.0f;
    float f28 = 0.0f;
    float f29 = 0.0f;
    float f30 = 0.0f;
    float f31 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 8)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967287))));
    (v1 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0));
    { const bool c = (int64_t)v1 == 0; (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_10f2f68; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 17072))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10F2F20u: goto L_10f2f20; case 0x10F2F28u: goto L_10f2f28; case 0x10F2F38u: goto L_10f2f38; case 0x10F2F50u: goto L_10f2f50; case 0x10F2F60u: goto L_10f2f60; case 0x10F2F68u: goto L_10f2f68; default: A5_BADJUMP(0x10F2F18u, a5_jt); } }
L_10f2f20:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 32))));
    goto L_10f2f6c;
L_10f2f28:;
    { A3_CHARGE(); v0 = GetScriptLayoutClass(ram, rt, a0); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 112))));
    goto L_10f2f6c;
L_10f2f38:;
    { A3_CHARGE(); v0 = dynamic_cast_to_camera_obj(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31); }
    { (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(get_camera_obj_layout_class(ram, rt, (uint32_t)a0)); }
    A1_W32B((uint32_t)v0, 332, (uint32_t)s0);
    goto L_10f2f70;
L_10f2f50:;
    { A3_CHARGE(); v0 = GetLightClass(ram, rt, a0, h2); }
    A1_W32B((uint32_t)v0, 332, (uint32_t)s0);
    goto L_10f2f70;
L_10f2f60:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 144))));
    goto L_10f2f6c;
L_10f2f68:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10f2f6c:;
    A1_W32B((uint32_t)v0, 332, (uint32_t)s0);
L_10f2f70:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// SetLayoutObjCollisionEnableFlag (0x10f3080): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, jump tables 1, frame 16 bytes, 0 slot accesses)
inline uint64_t SetLayoutObjCollisionEnableFlag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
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
    float f10 = 0.0f;
    float f11 = 0.0f;
    float f20 = 0.0f;
    float f21 = 0.0f;
    float f22 = 0.0f;
    float f23 = 0.0f;
    float f24 = 0.0f;
    float f25 = 0.0f;
    float f26 = 0.0f;
    float f27 = 0.0f;
    float f28 = 0.0f;
    float f29 = 0.0f;
    float f30 = 0.0f;
    float f31 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 8)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967287))));
    (v1 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0));
    { const bool c = (int64_t)v1 == 0; (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_10f3100; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 17200))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10F30B8u: goto L_10f30b8; case 0x10F30C0u: goto L_10f30c0; case 0x10F30D0u: goto L_10f30d0; case 0x10F30E8u: goto L_10f30e8; case 0x10F30F8u: goto L_10f30f8; case 0x10F3100u: goto L_10f3100; default: A5_BADJUMP(0x10F30B0u, a5_jt); } }
L_10f30b8:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 32))));
    goto L_10f3104;
L_10f30c0:;
    { A3_CHARGE(); v0 = GetScriptLayoutClass(ram, rt, a0); }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 112))));
    goto L_10f3104;
L_10f30d0:;
    { A3_CHARGE(); v0 = dynamic_cast_to_camera_obj(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31); }
    { (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(get_camera_obj_layout_class(ram, rt, (uint32_t)a0)); }
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    goto L_10f3104;
L_10f30e8:;
    { A3_CHARGE(); v0 = GetLightClass(ram, rt, a0, h2); }
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    goto L_10f3104;
L_10f30f8:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 144))));
    goto L_10f3104;
L_10f3100:;
    (a0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10f3104:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 372))));
    if ((int64_t)v0 != 0) { A1_W8B((uint32_t)a0, 443, (uint8_t)(uint32_t)s0); goto L_10f3110; }
L_10f3110:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GetLayoutObjCollisionEnableFlag (0x10f3120): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, jump tables 1, frame 16 bytes, 0 slot accesses)
inline uint64_t GetLayoutObjCollisionEnableFlag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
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
    float f10 = 0.0f;
    float f11 = 0.0f;
    float f20 = 0.0f;
    float f21 = 0.0f;
    float f22 = 0.0f;
    float f23 = 0.0f;
    float f24 = 0.0f;
    float f25 = 0.0f;
    float f26 = 0.0f;
    float f27 = 0.0f;
    float f28 = 0.0f;
    float f29 = 0.0f;
    float f30 = 0.0f;
    float f31 = 0.0f;
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint64_t h2 = io_h2;
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 8)));
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 4294967287))));
    (v1 = (uint64_t)(((uint64_t)RC_U64X(v0) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0));
    if ((int64_t)v1 == 0) { (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_10f31a4; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32((uint32_t)v0, 2))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)((uint32_t)281 << 16))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v1, (uint32_t)v0))));
    (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 17264))));
    { const uint32_t a5_jt = (uint32_t)v1; switch (a5_jt) { case 0x10F3158u: goto L_10f3158; case 0x10F3160u: goto L_10f3160; case 0x10F3170u: goto L_10f3170; case 0x10F3188u: goto L_10f3188; case 0x10F3198u: goto L_10f3198; case 0x10F31A0u: goto L_10f31a0; default: A5_BADJUMP(0x10F314Cu, a5_jt); } }
L_10f3158:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 32))));
    goto L_10f31a4;
L_10f3160:;
    { A3_CHARGE(); v0 = GetScriptLayoutClass(ram, rt, a0); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 112))));
    goto L_10f31a4;
L_10f3170:;
    { A3_CHARGE(); v0 = dynamic_cast_to_camera_obj(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31); }
    { (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(get_camera_obj_layout_class(ram, rt, (uint32_t)a0)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int8_t)A1_R8B((uint32_t)v0, 443))));
    goto L_10f31a8;
L_10f3188:;
    { A3_CHARGE(); v0 = GetLightClass(ram, rt, a0, h2); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int8_t)A1_R8B((uint32_t)v0, 443))));
    goto L_10f31a8;
L_10f3198:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 144))));
    goto L_10f31a4;
L_10f31a0:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10f31a4:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int8_t)A1_R8B((uint32_t)v0, 443))));
L_10f31a8:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// ChangeLayoutObjCollisionResourceAttribute (0x10f31c0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h2, jump tables 1, frame 64 bytes, 0 slot accesses)
inline uint64_t ChangeLayoutObjCollisionResourceAttribute(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t t2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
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
    float f10 = 0.0f;
    float f11 = 0.0f;
    float f20 = 0.0f;
    float f21 = 0.0f;
    float f22 = 0.0f;
    float f23 = 0.0f;
    float f24 = 0.0f;
    float f25 = 0.0f;
    float f26 = 0.0f;
    float f27 = 0.0f;
    float f28 = 0.0f;
    float f29 = 0.0f;
    float f30 = 0.0f;
    float f31 = 0.0f;
    uint64_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t h2 = io_h2;
    (s0 = (uint64_t)((uint64_t)t2 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)t1 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    (v0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 8)));
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, 4294967287))));
    (v0 = (uint64_t)(((uint64_t)a1_sx64(v1) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0));
    { const bool c = (int64_t)v0 == 0; (s5 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); if (c) goto L_10f3268; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)SLL32(v1, 2))));
    v1 = 0x1190000u;
    (v1 = (uint32_t)((int32_t)((int32_t)ADD32(v1, (uint32_t)v0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B(v1, 17328))));
    { const uint32_t a5_jt = v1; switch (a5_jt) { case 0x10F3220u: goto L_10f3220; case 0x10F3228u: goto L_10f3228; case 0x10F3238u: goto L_10f3238; case 0x10F3250u: goto L_10f3250; case 0x10F3260u: goto L_10f3260; case 0x10F3268u: goto L_10f3268; default: A5_BADJUMP(0x10F3218u, a5_jt); } }
L_10f3220:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 32))));
    goto L_10f326c;
L_10f3228:;
    { A3_CHARGE(); v0 = GetScriptLayoutClass(ram, rt, a0); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 112))));
    goto L_10f326c;
L_10f3238:;
    { A3_CHARGE(); v0 = dynamic_cast_to_camera_obj(ram, rt, a0, f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17, f18, f19, f20, f21, f22, f23, f24, f25, f26, f27, f28, f29, f30, f31); }
    { (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = a1_sx64(get_camera_obj_layout_class(ram, rt, (uint32_t)a0)); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 388))));
    goto L_10f3270;
L_10f3250:;
    { A3_CHARGE(); v0 = GetLightClass(ram, rt, a0, h2); }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 388))));
    goto L_10f3270;
L_10f3260:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 144))));
    goto L_10f326c;
L_10f3268:;
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_10f326c:;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 388))));
L_10f3270:;
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v0, 32))));
    { const bool c = (int64_t)a0 == 0; (a1 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL)); if (c) goto L_10f32b8; }
    (a2 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    (t0 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    (t1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (t2 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { const uint64_t a4_t = ChangeCollisionResourceAttribute(ram, rt, a0, a1, a2, a3, t0, t1, t2); io_h2 = h2; return a4_t; }
L_10f32b8:;
    { io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// GetLwsDemoOrientManagerObjWorkSize (0x10f9c30): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetLwsDemoOrientManagerObjWorkSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t GetLwsDemoOrientManagerObjWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetLwsDemoOrientManagerObjWorkSize(rt, a0);
    return z2::GetLwsDemoOrientManagerObjWorkSize(a0);
}

// GetScriptSpriteObjWorkSize (0x1114278): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetScriptSpriteObjWorkSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t GetScriptSpriteObjWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::GetScriptSpriteObjWorkSize(rt, a0);
    return z2::GetScriptSpriteObjWorkSize(a0);
}

// manager_sub_01167108 (0x1167108): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t manager_sub_01167108(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint64_t v1 = 0;
    uint32_t a0 = (uint32_t)w64_a0;
    { A3_CHARGE(); v0 = GetScriptLayoutClass(ram, rt, w64_a0); }
    (v1 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const bool c = (int64_t)v1 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_116712c; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)v1, 720))));
    (v0 = (uint64_t)(((uint64_t)0ULL < (uint64_t)RC_U64X(v0)) ? 1 : 0));
L_116712c:;
    { return v0; }
    __builtin_unreachable();
}

// manager_sub_011698D8 (0x11698d8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, guest sp, frame 16 bytes, 0 slot accesses)
inline uint64_t manager_sub_011698D8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint32_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t a0 = 0;
    a0 = A1_R32(a1);
    { return seStopLoopType(ram, rt, a1_sx64(a0), a1_sx64((uint32_t)(sp + 0x0u)), f12, f13, f14, f15, f16, f17, f18, f19); }
    __builtin_unreachable();
}

// gamecore_sub_01357780 (0x1357780): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 2, guest sp, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_01357780 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t gamecore_sub_01357780(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint32_t a1, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_01357780(rt, v0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::gamecore_sub_01357780(v0, a1, sp, f12, f13, f14, f15, f16, f17, f18, f19);
}

// SCRSetCharaMotionPlaySpeedRatio (0x1378758): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRSetCharaMotionPlaySpeedRatio (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRSetCharaMotionPlaySpeedRatio(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, uint64_t &io_h2, uint64_t io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRSetCharaMotionPlaySpeedRatio(rt, a0, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_h2, io_h5);
    return z2::SCRSetCharaMotionPlaySpeedRatio(a0, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_h2, io_h5);
}

// gamecore_sub_013B7990 (0x13b7990): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h2, out h5, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013B7990 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013B7990(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t io_h2, uint64_t &io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013B7990(rt, a0, io_h2, io_h5);
    return z2::gamecore_sub_013B7990(a0, io_h2, io_h5);
}

// gamecore_sub_013B79B0 (0x13b79b0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h2, out h5, frame 16 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_013B79B0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t gamecore_sub_013B79B0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t io_h2, uint64_t &io_h5)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_013B79B0(rt, a0, io_h2, io_h5);
    return z2::gamecore_sub_013B79B0(a0, io_h2, io_h5);
}

// reset_camera_collision_data_except_slide_move_ratio (0x140fa28): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h4, out h2, relocated calls 1, guest sp, frame 16 bytes, 0 slot accesses)
inline a1::RetVF reset_camera_collision_data_except_slide_move_ratio(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    uint64_t v0 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 16))));
    A1_W32B((uint32_t)v0, 0, 0u);
    A1_W32B((uint32_t)v0, 4, 0u);
    A1_W32B((uint32_t)v0, 8, 0u);
    A1_W32B((uint32_t)v0, 12, 0u);
    { const a1::RetVF a4_t = ConstructorCollisionDynamics(ram, rt, a0, (uint32_t)(sp + 0x0u), f12, f13, f14, f15, f16, f17, f18, f19, h2, h4); io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// deleteUserPathWorkEx (0x14359b0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint32_t deleteUserPathWorkEx(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    uint32_t a0 = (uint32_t)w64_a0;
    { return deleteUserPathWork(ram, rt, w64_a0, f12, f13, f14, f15, f16, f17, f18, f19); }
    __builtin_unreachable();
}

// gamecore_sub_014362E8 (0x14362e8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2, frame 64 bytes, 3 slot accesses)
inline uint64_t gamecore_sub_014362E8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 0.0f;
    uint32_t at = 0;
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint32_t fcr31 = 0;
    a4::vec4 vf0 = io_vf0;
    a4::vec4 vf5 = io_vf5;
    a4::vec4 vf6 = io_vf6;
    a4::vec4 vf7 = io_vf7;
    a4::vec4 vacc = io_vacc;
    float vq = io_vq;
    uint16_t vstat = io_vstat;
    uint64_t h2 = io_h2;
    uint8_t a2fr[64];
    bool a3xw0 = false;
    (s0 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    (s1 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    { (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 15500)))); A3_CHARGE(); v0 = getGoalPointDataByAreaIdx(ram, rt, a0, a1, a2); }
    (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 15500))));
    (a1 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    { (s2 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); A3_CHARGE(); v0 = getGoalPointDataByAreaIdx(ram, rt, a0, a1, a2); }
    (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL));
    { const bool c = (int64_t)s2 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_14363cc; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)s1, 15480))));
    if ((int64_t)v0 != 0) { (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s4, 308)))); goto L_1436350; }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s3, 308))));
L_1436350:;
    do { const a4::q128 _v = (A4_R128(ADD32(v1, 0))); h2 = a4::hi64(_v); std::memcpy(&v0, &_v, 8); } while (0);
    a2::frSt<a4::q128>(a2fr, 0, a4::mk128(h2, v0));
    vf5 = a4v::castsi128_ps(a2::frLd<a4::q128>(a2fr, 0));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)s2, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f0, &bits, sizeof(bits)); } a3xw0 = true;
    vf5 = a4v::castsi128_ps(a2::frLd<a4::q128>(a2fr, 0));
    vf6 = a4v::castsi128_ps(A4_R128(ADD32((uint32_t)a0, 0)));
    { a4::vec4 res = a4v::sub(vf5, vf6); a4::q128 mask = a4v::set_epi32(-1, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf7, vf7); a4::q128 mask = a4v::set_epi32(0, -1, -1, -1); vf7 = a4v::blend(vf7, res, a4v::castsi128_ps(mask)); }
    { a4::vec4 res = a4v::mulK<1, 1>(vf0, a4v::bcast<0>(vf7)); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<1>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); vacc = a4v::dest<0, 0, 0, 1>(vacc, res); }
    { a4::vec4 mul_res = a4v::mulK<1, 1>(vf0, a4v::bcast<2>(vf7)); a4::vec4 res = a4v::addK<1, 1>(vacc, mul_res); a4::q128 mask = a4v::set_epi32(-1, 0, 0, 0); vf7 = a4v::blendv_ps(vf7, res, a4v::castsi128_ps(mask)); }
    { float ft = a4v::cvtss_f32(a4v::shuffle_ps<0x03>(vf7, vf7)); vq = a4v::sqrt(vstat, ft); }
    { uint32_t bits; std::memcpy(&bits, &vq, sizeof(bits)); (v0 = (uint64_t)((int64_t)(int32_t)(bits))); }
    { uint32_t bits = (uint32_t)v0; std::memcpy(&f1, &bits, sizeof(bits)); }
    f0 = a1f::sub(f0, f1); a3xw0 = true;
    (at = (uint32_t)((int32_t)((int32_t)((uint32_t)16128 << 16))));
    { uint32_t bits = at; std::memcpy(&f2, &bits, sizeof(bits)); }
    fcr31 = (a1f::lt(f2, f0)) ? (fcr31 | 0x800000) : (fcr31 & ~0x800000);
    { const bool c = (fcr31 & 0x800000u) != 0u; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 1)))); if (c) goto L_14363cc; }
    (v0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_14363cc:;
    { if (xo) { if (a3xw0) xo[0] = a1_bits(f0); } io_vf5 = vf5; io_vf6 = vf6; io_vf7 = vf7; io_vacc = vacc; io_vq = vq; io_vstat = vstat; io_h2 = h2; return v0; }
    __builtin_unreachable();
}

// calcMoveTurnAngle2 (0x1437e20): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::calcMoveTurnAngle2 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline float calcMoveTurnAngle2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f0, float f12, float f20, float f21, float f22, float f23, float f24)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::calcMoveTurnAngle2(rt, a0, f0, f12, f20, f21, f22, f23, f24);
    return z2::calcMoveTurnAngle2(a0, f0, f12, f20, f21, f22, f23, f24);
}

// gamecore_sub_0143D5F0 (0x143d5f0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1; VU0 in vf0 h5, out h2, relocated calls 1, frame 32 bytes, 0 slot accesses) // z3: the body is z2::gamecore_sub_0143D5F0 (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline a1::RetVF gamecore_sub_0143D5F0(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::gamecore_sub_0143D5F0(rt, v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_h2, io_h5, xo);
    const z2::RetVF r = z2::gamecore_sub_0143D5F0(v0, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_h2, io_h5, xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_014454B0 (0x14454b0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses)
inline void gamecore_sub_014454B0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    float f0 = 0.0f;
    uint32_t v0 = 0;
    uint64_t a0 = 0;
    uint64_t s0 = 0;
    { (s0 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL)); A3_CHARGE(); { const a1::RetVF a2_r = _resetBaseMoveWork(ram, rt, a1); v0 = (uint32_t)a2_r.v0; f0 = a2_r.f0; } }
    (a0 = (uint64_t)((uint64_t)s0 + (uint64_t)0ULL));
    A1_W32B((uint32_t)s0, 48, 0u);
    { (void)gamecore_sub_014454E0(ram, rt); return; }
    __builtin_unreachable();
}

// SCRFuncSetGameFlagByGameObj (0x1451658): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRFuncSetGameFlagByGameObj (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRFuncSetGameFlagByGameObj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t t1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRFuncSetGameFlagByGameObj(rt, t1, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::SCRFuncSetGameFlagByGameObj(t1, f12, f13, f14, f15, f16, f17, f18, f19);
}

// SCRConditionExistSoundBow (0x14597b8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionExistSoundBow (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint64_t SCRConditionExistSoundBow(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::SCRConditionExistSoundBow(rt, f12, f13, f14, f15, f16, f17, f18, f19);
    return z2::SCRConditionExistSoundBow(f12, f13, f14, f15, f16, f17, f18, f19);
}

// getEventScriptObjWorkSize (0x1464b58): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::getEventScriptObjWorkSize (tools/z3b_rewrite.py; z3x:: with SOTC_Z3=0 / SOTC_Z3_CHECK=1)
inline uint32_t getEventScriptObjWorkSize(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    if (PS2_EXPECT(g_z3Mode != 0, 0))
        return z3x::getEventScriptObjWorkSize(rt, a0);
    return z2::getEventScriptObjWorkSize(a0);
}

// ChangeCharacterObjCollisionEnableFlag (0x10c1d68): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in -, out h2 h3, frame 48 bytes, 0 slot accesses)
inline uint64_t ChangeCharacterObjCollisionEnableFlag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h3)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint32_t s4 = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 9))));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (a0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)s2, 8)));
    { const bool c = (int64_t)a0 == (int64_t)v0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 144)))); if (c) goto L_10c1da8; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 22))));
    (v0 = (uint64_t)(RC_U64X(a0) ^ RC_U64X(v0)));
    if (RC_U64X(v0) != 0) do { const a4::q128 _v = (a4v::setzero_si128()); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
L_10c1da8:;
    (s0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v1, 1456))));
    s1 = 3u;
    s4 = 0xFFFFFFFFu;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 0))));
L_10c1db8:;
    s0 = s0 + 4u;
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); if (c) goto L_10c1dcc; }
    { (a1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL)); A3_CHARGE(); v0 = SetLayoutObjCollisionEnableFlag(ram, rt, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
L_10c1dcc:;
    s1 = s1 - 1u;
    if (s1 != s4) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 0)))); { A3_BACK(); goto L_10c1db8; } }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    { const uint64_t a4_t = SetLayoutObjCollisionEnableFlag(ram, rt, a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, h2); io_h2 = h2; io_h3 = h3; return a4_t; }
    __builtin_unreachable();
}

// ChangeCharacterObjCollisionResourceAttribute (0x10c1e00): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in -, out h2 h3, frame 80 bytes, 0 slot accesses)
inline uint64_t ChangeCharacterObjCollisionResourceAttribute(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint64_t t1, uint64_t t2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h3)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t s3 = 0;
    uint64_t s4 = 0;
    uint64_t s5 = 0;
    uint64_t s6 = 0;
    uint64_t s7 = 0;
    uint64_t fp = 0;
    uint64_t h2 = io_h2;
    uint64_t h3 = io_h3;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 9))));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (s3 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s4 = (uint64_t)((uint64_t)a2 + (uint64_t)0ULL));
    (s5 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL));
    (s6 = (uint64_t)((uint64_t)t0 + (uint64_t)0ULL));
    (s7 = (uint64_t)((uint64_t)t1 + (uint64_t)0ULL));
    (fp = (uint64_t)((uint64_t)t2 + (uint64_t)0ULL));
    (a0 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)s2, 8)));
    { const bool c = (int64_t)a0 == (int64_t)v0; (v1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)s2, 144)))); if (c) goto L_10c1e64; }
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 22))));
    (v0 = (uint64_t)(RC_U64X(a0) ^ RC_U64X(v0)));
    if (RC_U64X(v0) != 0) do { const a4::q128 _v = (a4v::setzero_si128()); h3 = a4::hi64(_v); std::memcpy(&v1, &_v, 8); } while (0);
L_10c1e64:;
    (s0 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v1, 1456))));
    s1 = 3u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 0))));
L_10c1e70:;
    s0 = s0 + 4u;
    { const bool c = (int64_t)v0 == 0; (a0 = (uint64_t)((uint64_t)v0 + (uint64_t)0ULL)); if (c) goto L_10c1e98; }
    (a1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    (t0 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL));
    (t1 = (uint64_t)((uint64_t)s7 + (uint64_t)0ULL));
    { (t2 = (uint64_t)((uint64_t)fp + (uint64_t)0ULL)); A3_CHARGE(); v0 = ChangeLayoutObjCollisionResourceAttribute(ram, rt, a0, a1, a2, a3, t0, t1, t2, f12, f13, f14, f15, f16, f17, f18, f19, h2); }
L_10c1e98:;
    s1 = s1 - 1u;
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967295))));
    if ((int64_t)(int32_t)s1 != (int64_t)v0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(s0, 0)))); { A3_BACK(); goto L_10c1e70; } }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    (a1 = (uint64_t)((uint64_t)s3 + (uint64_t)0ULL));
    (a2 = (uint64_t)((uint64_t)s4 + (uint64_t)0ULL));
    (a3 = (uint64_t)((uint64_t)s5 + (uint64_t)0ULL));
    (t0 = (uint64_t)((uint64_t)s6 + (uint64_t)0ULL));
    (t1 = (uint64_t)((uint64_t)s7 + (uint64_t)0ULL));
    (t2 = (uint64_t)((uint64_t)fp + (uint64_t)0ULL));
    { const uint64_t a4_t = ChangeLayoutObjCollisionResourceAttribute(ram, rt, a0, a1, a2, a3, t0, t1, t2, f12, f13, f14, f15, f16, f17, f18, f19, h2); io_h2 = h2; io_h3 = h3; return a4_t; }
    __builtin_unreachable();
}

// SpriteMenuSetDispFlagNoFade (0x1111ac8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h4, frame 16 bytes, 0 slot accesses)
inline uint64_t SpriteMenuSetDispFlagNoFade(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, uint64_t &io_h4)
{
    uint64_t v0 = 0;
    uint64_t v1 = 0;
    uint32_t a3 = 0;
    uint64_t h4 = io_h4;
    a3 = a1 << 4;
    a3 = a3 + a1;
    a3 = a3 << 2;
    (v1 = (uint64_t)(uint32_t)((uint8_t)A1_R8B((uint32_t)a0, 8)));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a0, 144))));
    (v1 = (uint64_t)(RC_U64X(v1) ^ (uint64_t)(uint16_t)33));
    if (RC_U64X(v1) != 0) do { const a4::q128 _v = (a4v::setzero_si128()); h4 = a4::hi64(_v); std::memcpy(&a0, &_v, 8); } while (0);
    (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a0, 4))));
    { const bool c = (int64_t)a2 == 0; (a1 = (uint32_t)((int32_t)((int32_t)ADD32((uint32_t)v0, a3)))); if (c) goto L_1111b40; }
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a1, 8))));
    (v1 = (uint64_t)(RC_U64X(a2) & (uint64_t)(uint16_t)15));
    if ((int64_t)v1 == 0) { (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967280)))); goto L_1111b24; }
    { const bool c = (int32_t)v1 < 0; (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v1) < (int64_t)(int32_t)6) ? 1 : 0)); if (c) goto L_1111b6c; }
    if ((int64_t)v0 == 0) goto L_1111b70;
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v1) < (int64_t)(int32_t)4) ? 1 : 0));
    { const bool c = (int64_t)v0 != 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967280)))); if (c) goto L_1111b70; }
L_1111b24:;
    (v0 = (uint64_t)(RC_U64X(a2) & RC_U64X(v0)));
    (a0 = (uint64_t)((uint64_t)a1_sx64(a1) + (uint64_t)0ULL));
    (v0 = (uint64_t)(RC_U64X(v0) | (uint64_t)(uint16_t)3));
    A1_W32B(a1, 8, (uint32_t)v0);
    { const uint32_t a4_t = manager_sub_01113BD8(ram, rt, a0); io_h4 = h4; return a1_sx64(a4_t); }
L_1111b40:;
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(a1, 8))));
    (v1 = (uint64_t)(RC_U64X(a2) & (uint64_t)(uint16_t)15));
    (v0 = (uint64_t)(((int64_t)(int64_t)RC_U64X(v1) < (int64_t)(int32_t)4) ? 1 : 0));
    if ((int64_t)v0 == 0) goto L_1111b70;
    { const bool c = (int64_t)v1 == 0; (v0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32(0u, 4294967280)))); if (c) goto L_1111b70; }
    (a0 = (uint64_t)((uint64_t)a1_sx64(a1) + (uint64_t)0ULL));
    (v0 = (uint64_t)(RC_U64X(a2) & RC_U64X(v0)));
    { A1_W32B(a1, 8, (uint32_t)v0); A3_CHARGE(); v0 = a1_sx64(manager_sub_01113BD8(ram, rt, a0)); }
L_1111b6c:;
L_1111b70:;
    { io_h4 = h4; return v0; }
    __builtin_unreachable();
}

// gamecore_sub_01426A08 (0x1426a08): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h4, out h2, guest sp, frame 16 bytes, 0 slot accesses)
inline a1::RetVF gamecore_sub_01426A08(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    uint64_t v0 = 0;
    uint64_t h2 = io_h2;
    uint64_t h4 = io_h4;
    (v0 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)v0, 6064))));
    A1_W32B((uint32_t)v0, 6336, 0u);
    A1_W32B((uint32_t)v0, 6340, 0u);
    A1_W32B((uint32_t)v0, 6344, 0u);
    { const a1::RetVF a4_t = reset_camera_collision_data_except_slide_move_ratio(ram, rt, a0, (uint32_t)(sp + 0x0u), f12, f13, f14, f15, f16, f17, f18, f19, h2, h4); io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}

// createHumanCtrlWork (0x1445388): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f12 xo[1]=a2; VU0 in -, out -, frame 32 bytes, 0 slot accesses)
inline a1::RetVF createHumanCtrlWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t *xo = nullptr)
{
    float f0 = 0.0f;
    float f12 = 0.0f;
    uint32_t at = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;
    uint64_t s0 = 0;
    uint64_t s1 = 0;
    uint64_t s2 = 0;
    uint64_t hi = 0;
    uint64_t lo = 0;
    v0 = 0x30000u;
    (s1 = (uint64_t)((uint64_t)a1 + (uint64_t)0ULL));
    (s2 = (uint64_t)((uint64_t)a0 + (uint64_t)0ULL));
    v0 = v0 | 0xFFFFu;
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a2, 0))));
    v0 = v1 & v0;
    { const bool c = v0 == 0; (a0 = (uint64_t)((uint64_t)a3 + (uint64_t)0ULL)); if (c) goto L_14453c8; }
    (v0 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)a2, v0))));
    (a2 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v0, 0))));
    goto L_14453cc;
L_14453c8:;
    (a2 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_14453cc:;
    { const bool c = (int64_t)a2 == 0; { const uint32_t _dynInsn = A1_R32(0x14453D0u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_14453e8; }
    { const uint32_t _dynInsn = A1_R32(0x14453D4u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32(v0, _dynSimm))))); }
    if ((int64_t)a2 == (int64_t)(int32_t)v1) { (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_14453ec; }
    (s0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a2, 16))));
    goto L_14453ec;
L_14453e8:;
    (s0 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_14453ec:;
    at = 0x40490000u;
    at = at | 0xFDAu;
    { uint32_t bits = at; std::memcpy(&f12, &bits, sizeof(bits)); }
    { A3_CHARGE(); setAttainRadPathWork(ram, rt, (uint32_t)a0, f12); }
    (a0 = (uint64_t)((uint64_t)s2 + (uint64_t)0ULL));
    { (a1 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); gamecore_sub_014454B0(ram, rt, a1, f12, f13, f14, f15, f16, f17, f18, f19); }
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    v0 = 0x30000u;
    v0 = v0 | 0xFFFFu;
    v1 = v1 & v0;
    { const bool c = v1 == 0; (v0 = (uint32_t)((int32_t)((int32_t)SUB32((uint32_t)s0, v1)))); if (c) goto L_1445430; }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B(v0, 0))));
    goto L_1445434;
L_1445430:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1445434:;
    { const bool c = (int64_t)a1 == 0; { const uint32_t _dynInsn = A1_R32(0x1445438u); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v0 = (uint32_t)((int32_t)((int32_t)((uint32_t)_dynImm << 16)))); } if (c) goto L_1445470; }
    { const uint32_t _dynInsn = A1_R32(0x144543Cu); const int32_t _dynSimm = (int16_t)(_dynInsn & 0xFFFFu); const uint32_t _dynImm = _dynInsn & 0xFFFFu; (void)_dynSimm; (void)_dynImm; (v1 = (uint32_t)((int32_t)((int32_t)A1_R32(ADD32(v0, _dynSimm))))); }
    if ((int64_t)a1 == (int64_t)(int32_t)v1) { (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL)); goto L_1445474; }
    (a0 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 8))));
    (v0 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)s0, 0))));
    (v1 = (uint32_t)((int32_t)((int32_t)A1_R32B((uint32_t)a0, 12))));
    v0 = v0 >> 18;
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)A1_R32B((uint32_t)a1, 16))));
    v0 = v0 & 0xFFFu;
    { int64_t result = (int64_t)(int32_t)v0 * (int64_t)(int32_t)v1; lo = (uint64_t)(int64_t)(int32_t)result; hi = (uint64_t)(int64_t)(int32_t)(result >> 32); (v0 = (uint32_t)((int32_t)((int32_t)result))); }
    (a1 = (uint64_t)((int64_t)(int32_t)((int32_t)ADD32((uint32_t)a1, v0))));
    goto L_1445474;
L_1445470:;
    (a1 = (uint64_t)((uint64_t)0ULL + (uint64_t)0ULL));
L_1445474:;
    { (a0 = (uint64_t)((uint64_t)s1 + (uint64_t)0ULL)); A3_CHARGE(); _setStopCtrlModeBaseMoveWork(ram, rt, (uint32_t)a0, (uint32_t)a1); }
    { uint32_t bits = A1_R32B((uint32_t)s0, 4); float f; std::memcpy(&f, &bits, sizeof(f)); f0 = f; }
    { float f = f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); A1_W32B((uint32_t)s1, 52, bits); }
    { if (xo) { xo[0] = a1_bits(f12); xo[1] = a2; } return a1::RetVF{(uint64_t)a1_sx64(v0), f0}; }
    __builtin_unreachable();
}

// SCRFuncSetMyselfMotionSpeedRatio (0x14517c0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, 64-bit inputs a0, frame 16 bytes, 0 slot accesses)
inline uint64_t SCRFuncSetMyselfMotionSpeedRatio(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, uint64_t &io_h2, uint64_t io_h5)
{
    uint32_t a0 = (uint32_t)w64_a0;
    uint64_t h2 = io_h2;
    uint64_t h5 = io_h5;
    { const uint64_t a4_t = SCRSetCharaMotionPlaySpeedRatio(ram, rt, w64_a0, f12, f13, f14, f15, f16, f17, f18, f19, f20, h2, h5); io_h2 = h2; return a4_t; }
    __builtin_unreachable();
}
