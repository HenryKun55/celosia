// typed_a6.inc: round A6's typed functions (tools/typed_lift2.py, stage 6: never-lifted functions and hand natives typed from their MIPS, the typed runtime stubs, break). Generated: do not edit. Included inside a namespace (typed_a6.h: namespace typed), after typed_a5.inc.
// iosCopyMatrix (0x1b9148): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h6 h7 h8 h9) // z3: the body is z2::iosCopyMatrix (tools/z3b_rewrite.py)
inline void iosCopyMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    z2::iosCopyMatrix(a0, a1, io_h6, io_h7, io_h8, io_h9);
}

// isysGetThisSubThread (0x1ca1b0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z3: the body is z2::isysGetThisSubThread (tools/z3b_rewrite.py)
inline uint32_t isysGetThisSubThread(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::isysGetThisSubThread();
}

// DEBUG_is_locking_debug_camera (0x107c760): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::DEBUG_is_locking_debug_camera (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t DEBUG_is_locking_debug_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::DEBUG_is_locking_debug_camera();
}

// GAMEUTIL_get_velocity_by_diff_move3D (0x107fba0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat) // z3: the body is z2::GAMEUTIL_get_velocity_by_diff_move3D (tools/z3b_rewrite.py)
inline float GAMEUTIL_get_velocity_by_diff_move3D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, float f12, float f13, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    return z2::GAMEUTIL_get_velocity_by_diff_move3D(a0, a1, f12, f13, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat);
}

// GAMEUTIL_get_move_limit_position3D (0x107fcf0): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vacc vstat h6, out vf5 vf6 vf7 vacc vq vstat h2) // z3: the body is z2::GAMEUTIL_get_move_limit_position3D (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_get_move_limit_position3D(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a1, uint32_t a2, uint32_t a3, uint32_t sp, float f12, float f13, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h6)
{
    const z2::RetVF r = z2::GAMEUTIL_get_move_limit_position3D(a0, a1, a2, a3, sp, f12, f13, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h6);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_inverse_move_direction (0x107fe68): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::GAMEUTIL_is_inverse_move_direction (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_is_inverse_move_direction(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    const z2::RetVF r = z2::GAMEUTIL_is_inverse_move_direction(a0, a1, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_yaw_dir_sandwich (0x1081dc8): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf7 vacc, out vf5 vf6 vf7 vacc) // z3: the body is z2::GAMEUTIL_is_yaw_dir_sandwich (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_is_yaw_dir_sandwich(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc)
{
    const z2::RetVF r = z2::GAMEUTIL_is_yaw_dir_sandwich(a0, a1, a2, sp, io_vf5, io_vf6, io_vf7, io_vacc);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_pitch_dir_sandwich (0x1081e58): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf7 vacc, out vf5 vf6 vf7 vacc) // z3: the body is z2::GAMEUTIL_is_pitch_dir_sandwich (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_is_pitch_dir_sandwich(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc)
{
    const z2::RetVF r = z2::GAMEUTIL_is_pitch_dir_sandwich(a0, z2::S2834{a1}, z2::S2835{a2}, sp, io_vf5, io_vf6, io_vf7, io_vacc);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_reach_aim_yaw_dir (0x10826c0): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::GAMEUTIL_is_reach_aim_yaw_dir (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_is_reach_aim_yaw_dir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    const z2::RetVF r = z2::GAMEUTIL_is_reach_aim_yaw_dir(a0, a1, a2, a3, sp, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_reach_aim_pitch_dir (0x1082790): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::GAMEUTIL_is_reach_aim_pitch_dir (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_is_reach_aim_pitch_dir(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint64_t a2, uint32_t a3, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    const z2::RetVF r = z2::GAMEUTIL_is_reach_aim_pitch_dir(a0, z2::S2847{a1}, a2, z2::S2849{a3}, sp, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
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

// glMatrixMode (0x108e528): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void glMatrixMode(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// glTranslatef (0x108ee58): typed by tools/typed_lift2.py (round A6; frame leaf; VU0 in vf10 vacc, out vf8 vf10 vf14 vf15 vf16 vf17 vacc, frame 16 bytes, 5 slot accesses) // z3: the body is z2::glTranslatef (tools/z3b_rewrite.py)
inline a1::RetVF glTranslatef(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    const z2::RetVF r = z2::glTranslatef(f12, f13, f14, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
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

// getFullScreenEffect (0x108fe40): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getFullScreenEffect (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getFullScreenEffect(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getFullScreenEffect();
}

// getLightVector (0x10927b0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf7 vacc vq vstat) // z3: the body is z2::getLightVector (tools/z3b_rewrite.py)
inline uint32_t getLightVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    return z2::getLightVector(a0, io_vf0, io_vf5, io_vf7, io_vacc, io_vq, io_vstat);
}

// manager_sub_010965C8 (0x10965c8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void manager_sub_010965C8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// reflectionInit (0x109be98): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void reflectionInit(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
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

// GetMotionNodeParentBaseQuaternion (0x10b6fd0): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in vf0 vf13 vf14 vf15 vf16 vacc, out vf11 vf12 vf13 vf14 vf15 vf16 vacc) // z3: the body is z2::GetMotionNodeParentBaseQuaternion (tools/z3b_rewrite.py)
inline uint32_t GetMotionNodeParentBaseQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, const a4::vec4 &io_vf0, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc)
{
    return z2::GetMotionNodeParentBaseQuaternion(a0, a1, a2, a3, io_vf0, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
}

// DebugDumpMotion (0x10b74b8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void DebugDumpMotion(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// GetMotionMatrixOfChildsFromTarget (0x10b7cf0): typed by tools/typed_lift2.py (round A6; loop guest frame leaf; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf4 vf5 vf6 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf24 vf25 vf26 vf27 vacc) // z3: the body is z2::GetMotionMatrixOfChildsFromTarget (tools/z3b_rewrite.py)
inline uint64_t GetMotionMatrixOfChildsFromTarget(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t a3, uint32_t t1, uint64_t t2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf24, a4::vec4 &io_vf25, a4::vec4 &io_vf26, a4::vec4 &io_vf27, a4::vec4 &io_vacc)
{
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

// GetBlendedMotionRoot (0x10b8488): typed by tools/typed_lift2.py (round A6; leaf; VU0 in vf0 vf8 vacc h8, out vf5 vf6 vf7 vf8 vacc) // z3: the body is z2::GetBlendedMotionRoot (tools/z3b_rewrite.py)
inline void GetBlendedMotionRoot(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vacc, uint64_t io_h8)
{
    z2::GetBlendedMotionRoot(a0, a1, a2, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vacc, io_h8);
}

// CopyMultiQuaternionFromMotionRotElem (0x10b8cd0): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in vf0 vf15 vstat, out vf14 vf15 vq vstat) // z3: the body is z2::CopyMultiQuaternionFromMotionRotElem (tools/z3b_rewrite.py)
inline void CopyMultiQuaternionFromMotionRotElem(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf14, a4::vec4 &io_vf15, float &io_vq, uint16_t &io_vstat)
{
    z2::CopyMultiQuaternionFromMotionRotElem(a0, a1, a2, io_vf0, io_vf14, io_vf15, io_vq, io_vstat);
}

// InitAnimationData (0x10b8f50): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void InitAnimationData(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// update_node_by_quater_motion_ik_base (0x10b9328): typed by tools/typed_lift2.py (round A6; leaf; VU0 in vf13 vf14 vf15 vf16 vacc, out vf11 vf12 vf13 vf14 vf15 vf16 vacc) // z3: the body is z2::update_node_by_quater_motion_ik_base (tools/z3b_rewrite.py)
inline uint32_t update_node_by_quater_motion_ik_base(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc)
{
    return z2::update_node_by_quater_motion_ik_base(a0, a1, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vacc);
}

// GetCharacterClass (0x10c0a70): typed by tools/typed_lift2.py (round A6; leaf; VU0 in h5, out h2) // z3: the body is z2::GetCharacterClass (tools/z3b_rewrite.py)
inline uint64_t GetCharacterClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t &io_h2, uint64_t io_h5)
{
    return z2::GetCharacterClass(a0, io_h2, io_h5);
}

// GetCharacterClassControlDirection (0x10c0f90): typed by tools/typed_lift2.py (round A6; leaf; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::GetCharacterClassControlDirection (tools/z3b_rewrite.py)
inline uint32_t GetCharacterClassControlDirection(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    return z2::GetCharacterClassControlDirection(a0, z2::S3769{a1}, a2, io_vf0, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
}

// SetCharacterObjColSphereOverrideFunc (0x10c2970): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=a3; VU0 in h7, out h4) // z3: the body is z2::SetCharacterObjColSphereOverrideFunc (tools/z3b_rewrite.py)
inline uint32_t SetCharacterObjColSphereOverrideFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, uint64_t &io_h4, uint64_t io_h7, uint64_t *xo = nullptr)
{
    return z2::SetCharacterObjColSphereOverrideFunc(a0, a1, a2, io_h4, io_h7, xo);
}

// manager_sub_010ED5D8 (0x10ed5d8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void manager_sub_010ED5D8(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// GetCenterPositionOfJudgeVolumeInfo (0x10eead0): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf4 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc h2) // z3: the body is z2::GetCenterPositionOfJudgeVolumeInfo (tools/z3b_rewrite.py)
inline uint64_t GetCenterPositionOfJudgeVolumeInfo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    return z2::GetCenterPositionOfJudgeVolumeInfo(a0, z2::S4387{a1}, sp, io_vf0, io_vf4, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2);
}

// GetLayoutRootMatrix (0x10f3398): typed by tools/typed_lift2.py (round A6; leaf; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf4 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::GetLayoutRootMatrix (tools/z3b_rewrite.py)
inline uint32_t GetLayoutRootMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    return z2::GetLayoutRootMatrix(a0, z2::S4485{a1}, io_vf0, io_vf4, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
}

// getSeqNo (0x10f3450): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getSeqNo (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getSeqNo(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getSeqNo();
}

// manager_sub_010F5BC0 (0x10f5bc0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void manager_sub_010F5BC0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// deleteGameLightObj (0x10f74e0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void deleteGameLightObj(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// InitGameLightClass (0x10f78b8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void InitGameLightClass(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// deleteGlobalLightObj (0x10f8b50): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void deleteGlobalLightObj(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// GlobalLightCalcOutSideParam (0x10f8be0): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in -, out vf5 vf6 vf7 h2) // z3: the body is z2::GlobalLightCalcOutSideParam (tools/z3b_rewrite.py)
inline a1::RetVF GlobalLightCalcOutSideParam(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2)
{
    const z2::RetVF r = z2::GlobalLightCalcOutSideParam(a0, sp, io_vf5, io_vf6, io_vf7, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetNextWorkLightClass (0x10f9270): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::GetNextWorkLightClass (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint64_t GetNextWorkLightClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::GetNextWorkLightClass(a0);
}

// GetDirColorFromWorkLight (0x10f9300): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out vf5 vf6 h2) // z3: the body is z2::GetDirColorFromWorkLight (tools/z3b_rewrite.py)
inline a1::RetVF GetDirColorFromWorkLight(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2)
{
    const z2::RetVF r = z2::GetDirColorFromWorkLight(a0, a1, a2, io_vf5, io_vf6, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// manager_sub_010FAC78 (0x10fac78): typed by tools/typed_lift2.py (round A6; guest frame leaf, extra outputs xo[0]=f0 xo[1]=a3 xo[2]=t0 xo[3]=t1; VU0 in vf0 vf8 vf9 vacc vstat h8, out vf5 vf6 vf7 vf8 vf9 vf14 vf15 vacc vq vstat h2 h3, jump tables 1) // z3: the body is z2::manager_sub_010FAC78 (tools/z3b_rewrite.py)
inline uint64_t manager_sub_010FAC78(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t sp, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf9, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t io_h8, uint64_t *xo = nullptr)
{
    return z2::manager_sub_010FAC78(a0, sp, f12, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf9, io_vf14, io_vf15, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h8, xo);
}

// deleteAmbientLightObj (0x11023c8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void deleteAmbientLightObj(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// getLWSDebugMode (0x110a828): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getLWSDebugMode (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getLWSDebugMode(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getLWSDebugMode();
}

// getLWSDebugMode2 (0x110c130): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getLWSDebugMode2 (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t getLWSDebugMode2(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::getLWSDebugMode2();
}

// ExecScriptSpriteObj (0x11143a0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void ExecScriptSpriteObj(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// resetMicroCodeManager (0x1114c30): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::resetMicroCodeManager (tools/z3b_rewrite.py)
inline uint32_t resetMicroCodeManager(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::resetMicroCodeManager();
}

// iasmCalcCollisionMultiDepSurfBoundarySub (0x1129108): typed by tools/typed_lift2.py (round A6; leaf; VU0 in vf0 vf7 h8, out vf4 vf5 vf6 vf7 vf8) // z3: the body is z2::iasmCalcCollisionMultiDepSurfBoundarySub (tools/z3b_rewrite.py)
inline void iasmCalcCollisionMultiDepSurfBoundarySub(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, float f12, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, uint64_t io_h8)
{
    z2::iasmCalcCollisionMultiDepSurfBoundarySub(a0, a1, a2, a3, f12, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vf8, io_h8);
}

// CancelRequestCollisionWideAreaSearch (0x112a628): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void CancelRequestCollisionWideAreaSearch(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// IsOppositePlaneLine (0x11349e8): typed by tools/typed_lift2.py (round A6; frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2, frame 16 bytes, 2 slot accesses) // z3: the body is z2::IsOppositePlaneLine (tools/z3b_rewrite.py)
inline a1::RetVF IsOppositePlaneLine(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    const z2::RetVF r = z2::IsOppositePlaneLine(a0, a1, a2, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GetPlaneFrom3Position (0x1134a40): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::GetPlaneFrom3Position (tools/z3b_rewrite.py)
inline a1::RetVF GetPlaneFrom3Position(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    const z2::RetVF r = z2::GetPlaneFrom3Position(z2::S5488{a0}, a1, a2, a3, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// CheckEllipticalSphereVolumeWithInverseMatrix (0x1136380): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf10 vacc, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc h2) // z3: the body is z2::CheckEllipticalSphereVolumeWithInverseMatrix (tools/z3b_rewrite.py)
inline a1::RetVF CheckEllipticalSphereVolumeWithInverseMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    const z2::RetVF r = z2::CheckEllipticalSphereVolumeWithInverseMatrix(a0, a1, z2::S5532{a2}, sp, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// CheckCylinderVolumeWithInverseMatrix (0x1136be0): typed by tools/typed_lift2.py (round A6; frame leaf; VU0 in vf10 vacc, out vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc h2, frame 16 bytes, 3 slot accesses) // z3: the body is z2::CheckCylinderVolumeWithInverseMatrix (tools/z3b_rewrite.py)
inline a1::RetVF CheckCylinderVolumeWithInverseMatrix(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1, uint32_t a2, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    const z2::RetVF r = z2::CheckCylinderVolumeWithInverseMatrix(a0, a1, z2::S5544{a2}, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// DeleteModifiedManager (0x1147a20): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void DeleteModifiedManager(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// manager_sub_0114F990 (0x114f990): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void manager_sub_0114F990(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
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

// CreateEndAutoModFile (0x115a0b8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void CreateEndAutoModFile(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// toggleDebPcWinWindow (0x11601c0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void toggleDebPcWinWindow(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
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

// constructor_camera_region (0x1163448): typed by tools/typed_lift2.py (round A6; leaf; VU0 in vf0, out -) // z3: the body is z2::constructor_camera_region (tools/z3b_rewrite.py)
inline uint32_t constructor_camera_region(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, const a4::vec4 &io_vf0)
{
    return z2::constructor_camera_region(z2::S6294{a0}, io_vf0);
}

// get_max_object_animation_camera_region (0x1164180): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline uint32_t get_max_object_animation_camera_region(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    uint32_t v0 = 0;
    { v0 = 0x32u; return v0; }
    __builtin_unreachable();
}

// get_cur_total_object_animation_camera_region (0x1164188): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in h2, out h4) // z3: the body is z2::get_cur_total_object_animation_camera_region (tools/z3b_rewrite.py)
inline uint64_t get_cur_total_object_animation_camera_region(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t io_h2, uint64_t &io_h4)
{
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

// GAMEUTIL_is_overtake_aim_position (0x1343060): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::GAMEUTIL_is_overtake_aim_position (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_is_overtake_aim_position(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t a3, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    const z2::RetVF r = z2::GAMEUTIL_is_overtake_aim_position(a0, a1, a2, a3, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// GAMEUTIL_is_advance_near_dir_to_aim_position (0x13430e0): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::GAMEUTIL_is_advance_near_dir_to_aim_position (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_is_advance_near_dir_to_aim_position(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint64_t a3, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    const z2::RetVF r = z2::GAMEUTIL_is_advance_near_dir_to_aim_position(a0, a1, a2, a3, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// SwitchPadAct (0x1345d70): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void SwitchPadAct(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// set_base_vel_nico_yaw_pitch_cntrl (0x1347368): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::set_base_vel_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void set_base_vel_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, float f12, float f13)
{
    z2::set_base_vel_nico_yaw_pitch_cntrl(z2::S6697{a0}, f12, f13);
}

// get_base_pitch_move_nico_yaw_pitch_cntrl (0x1347850): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::get_base_pitch_move_nico_yaw_pitch_cntrl (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline float get_base_pitch_move_nico_yaw_pitch_cntrl(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_base_pitch_move_nico_yaw_pitch_cntrl(z2::S6719{a0});
}

// SkipCutDemoCameraOrient (0x134b250): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::SkipCutDemoCameraOrient (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline uint32_t SkipCutDemoCameraOrient(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::SkipCutDemoCameraOrient(z2::S6832{a0});
}

// nico_InitScriptCharObjDefaultValue (0x134c348): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void nico_InitScriptCharObjDefaultValue(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// reloadStage (0x1356688): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0, out h3 h4 h5) // z3: the body is z2::reloadStage (tools/z3b_rewrite.py)
inline uint32_t reloadStage(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint32_t sp, const a4::vec4 &io_vf0, uint64_t &io_h3, uint64_t &io_h4, uint64_t &io_h5)
{
    return z2::reloadStage(a0, a1, sp, io_vf0, io_h3, io_h4, io_h5);
}

// getCameraPosOnMap (0x135dc40): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::getCameraPosOnMap (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline a1::RetVF getCameraPosOnMap(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1)
{
    const z2::RetVF r = z2::getCameraPosOnMap(z2::S7229{a0}, z2::S7230{a1});
    return a1::RetVF{r.v0, r.f0};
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

// gamecore_sub_0136A408 (0x136a408): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void gamecore_sub_0136A408(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// bgmStopAllAttr (0x136aa78): typed by tools/typed_lift2.py (round A6; loop leaf; VU0 in -, out -) // z3: the body is z2::bgmStopAllAttr (tools/z3b_rewrite.py)
inline uint64_t bgmStopAllAttr(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t a1)
{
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

// nico_IK_leafSetWithMotion (0x13757c0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void nico_IK_leafSetWithMotion(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// gamecore_sub_0137B790 (0x137b790): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void gamecore_sub_0137B790(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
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

// gamecore_sub_01394F18 (0x1394f18): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f12 xo[1]=a0 xo[2]=a2; VU0 in -, out -) // z3: the body is z2::gamecore_sub_01394F18 (tools/z3b_rewrite.py)
inline a1::RetVF gamecore_sub_01394F18(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::gamecore_sub_01394F18(xo);
    return a1::RetVF{r.v0, r.f0};
}

// gamecore_sub_01398678 (0x1398678): typed by tools/typed_lift2.py (round A6; loop guest frame leaf; VU0 in vf0 vf7 vf8 vf10 vacc vstat h8, out vf5 vf6 vf7 vf8 vf10 vf14 vf15 vf16 vf17 vacc vq vstat h2) // z3: the body is z2::gamecore_sub_01398678 (tools/z3b_rewrite.py)
inline uint64_t gamecore_sub_01398678(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h8)
{
    return z2::gamecore_sub_01398678(a0, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_vq, io_vstat, io_h2, io_h8);
}

// ColCont2_EventAttrReset (0x139a9f8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -) // z2: the body is z2::ColCont2_EventAttrReset (tools/z3b_rewrite.py; round Z2's whole-call switch retired in round Z3b)
inline void ColCont2_EventAttrReset(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    z2::ColCont2_EventAttrReset(z2::S7809{a0});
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

// CalcFootPos (0x13a7298): typed by tools/typed_lift2.py (round A6; frame leaf; VU0 in vf6 h8, out vf4 vf5 vf6 vf7 h2, frame 16 bytes, 2 slot accesses) // z3: the body is z2::CalcFootPos (tools/z3b_rewrite.py)
inline a1::RetVF CalcFootPos(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t io_h8)
{
    const z2::RetVF r = z2::CalcFootPos(a0, a1, a2, a3, io_vf4, io_vf5, io_vf6, io_vf7, io_h2, io_h8);
    return a1::RetVF{r.v0, r.f0};
}

// CalcDistancePointAnd2Point (0x13a7318): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf6 vstat h8, out vf4 vf5 vf6 vf7 vq vstat h2) // z3: the body is z2::CalcDistancePointAnd2Point (tools/z3b_rewrite.py)
inline a1::RetVF CalcDistancePointAnd2Point(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf4, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t io_h8)
{
    const z2::RetVF r = z2::CalcDistancePointAnd2Point(a0, a1, a2, sp, io_vf0, io_vf4, io_vf5, io_vf6, io_vf7, io_vq, io_vstat, io_h2, io_h8);
    return a1::RetVF{r.v0, r.f0};
}

// SCRFuncNargaPlayerStop (0x13a8970): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void SCRFuncNargaPlayerStop(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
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

// gamecore_sub_013B7AE0 (0x13b7ae0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void gamecore_sub_013B7AE0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// AI_CheckNoAngleVec (0x13d2de8): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2) // z3: the body is z2::AI_CheckNoAngleVec (tools/z3b_rewrite.py)
inline a1::RetVF AI_CheckNoAngleVec(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    const z2::RetVF r = z2::AI_CheckNoAngleVec(z2::S8049{a0}, z2::S1714{a1}, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// AI_GetVelocity2 (0x13d45c8): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f12 xo[1]=f13; VU0 in -, out -) // z3: the body is z2::AI_GetVelocity2 (tools/z3b_rewrite.py)
inline float AI_GetVelocity2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, uint64_t *xo = nullptr)
{
    return z2::AI_GetVelocity2(f12, f13, f14, f15, xo);
}

// AI_GetLengthSquarePerpendicular (0x13d4c48): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2) // z3: the body is z2::AI_GetLengthSquarePerpendicular (tools/z3b_rewrite.py)
inline a1::RetVF AI_GetLengthSquarePerpendicular(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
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

// AIDebug_SetAdvertisePauseFlag (0x13d5998): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void AIDebug_SetAdvertisePauseFlag(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// AIDebug_AdvertisePauseKey (0x13d59c0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void AIDebug_AdvertisePauseKey(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// gamecore_sub_013D7870 (0x13d7870): typed by tools/typed_lift2.py (round A6; leaf, extra outputs xo[0]=f0; VU0 in vf7, out vf5 vf6 vf7 h2 h3, jump tables 1) // z3: the body is z2::gamecore_sub_013D7870 (tools/z3b_rewrite.py)
inline uint64_t gamecore_sub_013D7870(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    return z2::gamecore_sub_013D7870(a0, a1, io_vf5, io_vf6, io_vf7, io_h2, io_h3, xo);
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

// deleteSavePoint (0x140ae20): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void deleteSavePoint(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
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

// constructor_mode_common_camera_data (0x1424be8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2 h3) // z3: the body is z2::constructor_mode_common_camera_data (tools/z3b_rewrite.py)
inline a1::RetVF constructor_mode_common_camera_data(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint64_t &io_h2, uint64_t &io_h3)
{
    const z2::RetVF r = z2::constructor_mode_common_camera_data(z2::S8847{a0}, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// get_look_at_position_game_camera (0x1424f68): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2) // z3: the body is z2::get_look_at_position_game_camera (tools/z3b_rewrite.py)
inline uint64_t get_look_at_position_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2)
{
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

// get_object_interest_position_game_camera (0x14253b0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h3) // z3: the body is z2::get_object_interest_position_game_camera (tools/z3b_rewrite.py)
inline uint32_t get_object_interest_position_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h3)
{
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

// deleteBirdCtrlWork (0x143d550): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void deleteBirdCtrlWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// gamecore_sub_0143D690 (0x143d690): typed by tools/typed_lift2.py (round A6; frame leaf; VU0 in h2, out vf5 vf6 h2, frame 16 bytes, 4 slot accesses) // z3: the body is z2::gamecore_sub_0143D690 (tools/z3b_rewrite.py)
inline a1::RetVF gamecore_sub_0143D690(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2)
{
    const z2::RetVF r = z2::gamecore_sub_0143D690(a0, a1, a2, io_vf5, io_vf6, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// deleteFastLegCtrlWork (0x1440ee8): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void deleteFastLegCtrlWork(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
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

// gamecore_sub_014454E0 (0x14454e0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void gamecore_sub_014454E0(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// chkLeftPointForLineXZ (0x14466d8): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2 h3 h7) // z3: the body is z2::chkLeftPointForLineXZ (tools/z3b_rewrite.py)
inline a1::RetVF chkLeftPointForLineXZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h7)
{
    const z2::RetVF r = z2::chkLeftPointForLineXZ(a0, a1, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h7);
    return a1::RetVF{r.v0, r.f0};
}

// chkUpPointForLineYZ (0x14467a0): typed by tools/typed_lift2.py (round A6; guest frame leaf; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2 h3 h7) // z3: the body is z2::chkUpPointForLineYZ (tools/z3b_rewrite.py)
inline a1::RetVF chkUpPointForLineYZ(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h7)
{
    const z2::RetVF r = z2::chkUpPointForLineYZ(a0, a1, a2, sp, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, io_h3, io_h7);
    return a1::RetVF{r.v0, r.f0};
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

// nico_BeardTest (0x145f118): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void nico_BeardTest(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// setWormIKAttainXVector (0x1464828): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out h2) // z3: the body is z2::setWormIKAttainXVector (tools/z3b_rewrite.py)
inline uint64_t setWormIKAttainXVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, uint64_t &io_h2)
{
    return z2::setWormIKAttainXVector(z2::S9458{a0}, a1, io_h2);
}

// SCRFuncSoundSetDepth (0x1464cb0): typed by tools/typed_lift2.py (round A6; leaf; VU0 in -, out -)
inline void SCRFuncSoundSetDepth(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt)
{
    { return; }
    __builtin_unreachable();
}

// PushQuaternion (0x1bbb48): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a0 xo[1]=a1; VU0 in vf0, out h2, frame 16 bytes, 0 slot accesses) // z3: the body is z2::PushQuaternion (tools/z3b_rewrite.py)
inline uint64_t PushQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, const a4::vec4 &io_vf0, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    return z2::PushQuaternion(io_vf0, io_h2, xo);
}

// MultiMatrixByQuaternion (0x1bbef8): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf1 vf2 vf3 vf4 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf1 vf2 vf3 vf4 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc) // z3: the body is z2::MultiMatrixByQuaternion (tools/z3b_rewrite.py)
inline uint64_t MultiMatrixByQuaternion(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf1, a4::vec4 &io_vf2, a4::vec4 &io_vf3, a4::vec4 &io_vf4, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc)
{
    return z2::MultiMatrixByQuaternion(a0, sp, io_vf0, io_vf1, io_vf2, io_vf3, io_vf4, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc);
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

// GAMEUTIL_is_inside (0x1082a90): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2 h3, relocated calls 2) // z3: the body is z2::GAMEUTIL_is_inside (tools/z3b_rewrite.py)
inline a1::RetVF GAMEUTIL_is_inside(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t sp, float f12, float f13, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3)
{
    const z2::RetVF r = z2::GAMEUTIL_is_inside(a0, a1, a2, sp, f12, f13, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// glNormal3f (0x108e560): typed by tools/typed_lift2.py (round A6; guest frame calls, extra outputs xo[0]=a0 xo[1]=a1 xo[2]=a2; VU0 in vf0 vf7 vf10 vacc vstat, out vf5 vf7 vf8 vf10 vf14 vf15 vf16 vacc vq vstat, relocated calls 1) // z3: the body is z2::glNormal3f (tools/z3b_rewrite.py)
inline uint64_t glNormal3f(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t sp, float f12, float f13, float f14, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t *xo = nullptr)
{
    return z2::glNormal3f(sp, f12, f13, f14, io_vf0, io_vf5, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat, xo);
}

// glNormal3fv (0x108e5f0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf10 vacc vstat, out vf5 vf7 vf8 vf10 vf14 vf15 vf16 vacc vq vstat, relocated calls 1) // z3: the body is z2::glNormal3fv (tools/z3b_rewrite.py)
inline a1::RetVF glNormal3fv(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    const z2::RetVF r = z2::glNormal3fv(a0, sp, io_vf0, io_vf5, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat);
    return a1::RetVF{r.v0, r.f0};
}

// glNormal4f (0x108e6a0): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vf10 vacc vstat, out vf5 vf7 vf8 vf10 vf14 vf15 vf16 vacc vq vstat, relocated calls 1) // z3: the body is z2::glNormal4f (tools/z3b_rewrite.py)
inline uint64_t glNormal4f(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t sp, float f12, float f13, float f14, float f15, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    return z2::glNormal4f(sp, f12, f13, f14, f15, io_vf0, io_vf5, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat);
}

// glNormal4fv (0x108e730): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf7 vf10 vacc vstat, out vf5 vf7 vf8 vf10 vf14 vf15 vf16 vacc vq vstat, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::glNormal4fv (tools/z3b_rewrite.py)
inline uint64_t glNormal4fv(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat)
{
    return z2::glNormal4fv(a0, io_vf0, io_vf5, io_vf7, io_vf8, io_vf10, io_vf14, io_vf15, io_vf16, io_vacc, io_vq, io_vstat);
}

// glSetLightVector (0x108f458): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h6 h7 h8 h9, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::glSetLightVector (tools/z3b_rewrite.py)
inline void glSetLightVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    z2::glSetLightVector(a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9);
}

// glSetLightColor (0x108f478): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h6 h7 h8 h9, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::glSetLightColor (tools/z3b_rewrite.py)
inline void glSetLightColor(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h6, uint64_t &io_h7, uint64_t &io_h8, uint64_t &io_h9)
{
    z2::glSetLightColor(a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h6, io_h7, io_h8, io_h9);
}

// debugLineObjectCreateAttributre (0x1095998): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in h2, out h5, relocated calls 1) // z3: the body is z2::debugLineObjectCreateAttributre (tools/z3b_rewrite.py)
inline a1::RetVF debugLineObjectCreateAttributre(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t sp, float f12, float f13, float f14, float f15, float f20, float f21, float f22, float f23, uint64_t io_h2, uint64_t &io_h5)
{
    const z2::RetVF r = z2::debugLineObjectCreateAttributre(v0, a0, a1, a2, sp, f12, f13, f14, f15, f20, f21, f22, f23, io_h2, io_h5);
    return a1::RetVF{r.v0, r.f0};
}

// SetCharacterClassMotionAddSyncMode (0x10bc1d0): typed signature of nb::SetCharacterClassMotionAddSyncMode (round NB1)
inline uint64_t SetCharacterClassMotionAddSyncMode(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h3, uint64_t &io_h4)
{
    nb::SetCharacterClassMotionAddSyncMode((uint32_t)a0, (uint32_t)a1); return 0;
}

// GetCharacterClassMotionInterpNodePosition (0x10c23d8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf10 vf12 vf13 vf14 vf15 vf16 vf17 vacc, out vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vf18 vacc h2 h4, frame 32 bytes, 0 slot accesses) // z3: the body is z2::GetCharacterClassMotionInterpNodePosition (tools/z3b_rewrite.py)
inline uint64_t GetCharacterClassMotionInterpNodePosition(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vf18, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h4)
{
    return z2::GetCharacterClassMotionInterpNodePosition(a0, a1, a2, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vf18, io_vacc, io_h2, io_h4);
}

// ChangeCharacterObjControlledTarget (0x10cbbe0): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=a1; VU0 in h5, out h2, frame 48 bytes, 0 slot accesses) // z3: the body is z2::ChangeCharacterObjControlledTarget (tools/z3b_rewrite.py)
inline uint64_t ChangeCharacterObjControlledTarget(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5, uint64_t *xo = nullptr)
{
    return z2::ChangeCharacterObjControlledTarget(v0, a0, a1, a2, a3, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5, xo);
}

// GetPleneFittingPointWithNormal (0x10e3f60): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf7 vacc, out vf5 vf6 vf7 vacc h2, frame 64 bytes, 4 slot accesses) // z3: the body is z2::GetPleneFittingPointWithNormal (tools/z3b_rewrite.py)
inline a1::RetVF GetPleneFittingPointWithNormal(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, float f20, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    const z2::RetVF r = z2::GetPleneFittingPointWithNormal(a0, a1, a2, a3, f20, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// SetVIF1MarkCallbackFunc (0x10f57f0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SetVIF1MarkCallbackFunc (tools/z3b_rewrite.py)
inline uint32_t SetVIF1MarkCallbackFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::SetVIF1MarkCallbackFunc();
}

// UpdateOutRangeLightGeo (0x110c878): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf10 vf13 vf14 vf15 vf16 vacc, out vf5 vf6 vf7 vf8 vf10 vf11 vf12 vf13 vf14 vf15 vf16 vf17 vacc h2 h3, guest sp, frame 16 bytes, 0 slot accesses) // z3: the body is z2::UpdateOutRangeLightGeo (tools/z3b_rewrite.py)
inline void UpdateOutRangeLightGeo(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint32_t sp, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vf8, a4::vec4 &io_vf10, a4::vec4 &io_vf11, a4::vec4 &io_vf12, a4::vec4 &io_vf13, a4::vec4 &io_vf14, a4::vec4 &io_vf15, a4::vec4 &io_vf16, a4::vec4 &io_vf17, a4::vec4 &io_vacc, uint64_t &io_h2, uint64_t &io_h3)
{
    z2::UpdateOutRangeLightGeo(a0, a1, a2, sp, io_vf5, io_vf6, io_vf7, io_vf8, io_vf10, io_vf11, io_vf12, io_vf13, io_vf14, io_vf15, io_vf16, io_vf17, io_vacc, io_h2, io_h3);
}

// GetScriptLayoutClass (0x110d058): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::GetScriptLayoutClass (tools/z3b_rewrite.py)
inline uint64_t GetScriptLayoutClass(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0)
{
    return z2::GetScriptLayoutClass(a0);
}

// ConstructorCollisionDynamics (0x1123ef8): typed signature of nb::ConstructorCollisionDynamics (round NB1)
inline a1::RetVF ConstructorCollisionDynamics(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h4)
{
    const float r0 = nb::ConstructorCollisionDynamics((uint32_t)a0, (uint32_t)sp); return a1::RetVF{0, r0};
}

// get_camera_lws_animation_parameter_by_name (0x1162028): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in h2, out h2, relocated calls 1, frame 64 bytes, 0 slot accesses) // z3: the body is z2::get_camera_lws_animation_parameter_by_name (tools/z3b_rewrite.py)
inline uint64_t get_camera_lws_animation_parameter_by_name(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    return z2::get_camera_lws_animation_parameter_by_name(a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_h2);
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

// get_camera_region_resource_id_by_name (0x1163ce0): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in h2, out h2, relocated calls 1, frame 64 bytes, 0 slot accesses) // z3: the body is z2::get_camera_region_resource_id_by_name (tools/z3b_rewrite.py)
inline uint64_t get_camera_region_resource_id_by_name(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2)
{
    return z2::get_camera_region_resource_id_by_name(a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_h2);
}

// GetAnimationEffectDefByName (0x11673b0): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a2; VU0 in h2, out h2, relocated calls 1, frame 32 bytes, 0 slot accesses) // z3: the body is z2::GetAnimationEffectDefByName (tools/z3b_rewrite.py)
inline uint64_t GetAnimationEffectDefByName(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    return z2::GetAnimationEffectDefByName(a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, xo);
}

// GetCollisionDetectEffectWaterOnlyDefByName (0x11674a0): typed by tools/typed_lift2.py (round A6; loop frame calls, extra outputs xo[0]=a2; VU0 in h2, out h2, relocated calls 1, frame 48 bytes, 0 slot accesses) // z3: the body is z2::GetCollisionDetectEffectWaterOnlyDefByName (tools/z3b_rewrite.py)
inline uint64_t GetCollisionDetectEffectWaterOnlyDefByName(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    return z2::GetCollisionDetectEffectWaterOnlyDefByName(a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, xo);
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

// existSoundBow (0x136e1b0): typed by tools/typed_lift2.py (round A6; loop frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::existSoundBow (tools/z3b_rewrite.py)
inline uint64_t existSoundBow(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    return z2::existSoundBow(f12, f13, f14, f15, f16, f17, f18, f19);
}

// demo_PlayerDeathEffectStart (0x1389a48): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::demo_PlayerDeathEffectStart (tools/z3b_rewrite.py)
inline a1::RetVF demo_PlayerDeathEffectStart(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    const z2::RetVF r = z2::demo_PlayerDeathEffectStart();
    return a1::RetVF{r.v0, r.f0};
}

// demo_PlayerDeathEffectEnd (0x1389a70): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::demo_PlayerDeathEffectEnd (tools/z3b_rewrite.py)
inline uint32_t demo_PlayerDeathEffectEnd(uint8_t *, [[maybe_unused]] PS2Runtime *rt)
{
    return z2::demo_PlayerDeathEffectEnd();
}

// nico_horseClothOverSurfDetectFunc (0x13970a0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses) // z3: the body is z2::nico_horseClothOverSurfDetectFunc (tools/z3b_rewrite.py)
inline uint64_t nico_horseClothOverSurfDetectFunc(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t w64_a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    return z2::nico_horseClothOverSurfDetectFunc(v0, w64_a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// SCRMinotourCResetWeaponCameraFlag (0x13a5c68): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRMinotourCResetWeaponCameraFlag (tools/z3b_rewrite.py)
inline uint32_t SCRMinotourCResetWeaponCameraFlag(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    return z2::SCRMinotourCResetWeaponCameraFlag(w64_a0);
}

// SCRPlayerSowrdDeathHitSound (0x13b6450): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRPlayerSowrdDeathHitSound (tools/z3b_rewrite.py)
inline uint32_t SCRPlayerSowrdDeathHitSound(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    return z2::SCRPlayerSowrdDeathHitSound(w64_a0);
}

// SCRPlayerSowrdHitSoundMiddle (0x13b6490): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a0, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRPlayerSowrdHitSoundMiddle (tools/z3b_rewrite.py)
inline uint32_t SCRPlayerSowrdHitSoundMiddle(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t w64_a0)
{
    return z2::SCRPlayerSowrdHitSoundMiddle(w64_a0);
}

// AI_GetYRotQuaternionFromVector (0x13d59c8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2, relocated calls 2, frame 32 bytes, 6 slot accesses) // z3: the body is z2::AI_GetYRotQuaternionFromVector (tools/z3b_rewrite.py)
inline a1::RetVF AI_GetYRotQuaternionFromVector(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0, uint32_t a1, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2)
{
    const z2::RetVF r = z2::AI_GetYRotQuaternionFromVector(a0, a1, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2);
    return a1::RetVF{r.v0, r.f0};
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

// CAM_near_to_aim_pitch (0x1419a98): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in -, out -, relocated calls 1, 64-bit inputs a1) // z3: the body is z2::CAM_near_to_aim_pitch (tools/z3b_rewrite.py)
inline a1::RetVF CAM_near_to_aim_pitch(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t w64_a1, uint64_t sp, float f12, float f13, float f14, float f15, float f16, float f20, float f21)
{
    const z2::RetVF r = z2::CAM_near_to_aim_pitch(v0, a0, w64_a1, sp, f12, f13, f14, f15, f16, f20, f21);
    return a1::RetVF{r.v0, r.f0};
}

// CAM_get_mul_ratio_offset_per_axis (0x1419f98): typed by tools/typed_lift2.py (round A6; guest frame calls; VU0 in vf0 vf7 vacc h2, out vf5 vf6 vf7 vacc h2, relocated calls 1) // z3: the body is z2::CAM_get_mul_ratio_offset_per_axis (tools/z3b_rewrite.py)
inline a1::RetVF CAM_get_mul_ratio_offset_per_axis(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, uint32_t sp, float f12, float f13, float f14, float f15, float f16, float f17, float f20, float f21, float f22, float f23, float f24, float f25, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, uint64_t &io_h2)
{
    const z2::RetVF r = z2::CAM_get_mul_ratio_offset_per_axis(a0, a1, a2, a3, t0, sp, f12, f13, f14, f15, f16, f17, f20, f21, f22, f23, f24, f25, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_h2);
    return a1::RetVF{r.v0, r.f0};
}

// CAM_get_motion_kind_interp_timer_target (0x141a628): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::CAM_get_motion_kind_interp_timer_target (tools/z3b_rewrite.py)
inline float CAM_get_motion_kind_interp_timer_target(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::CAM_get_motion_kind_interp_timer_target(a0);
}

// get_camera_parameter_cameraman (0x141cff8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out h3, relocated calls 5, frame 48 bytes, 0 slot accesses) // z3: the body is z2::get_camera_parameter_cameraman (tools/z3b_rewrite.py)
inline a1::RetVF get_camera_parameter_cameraman(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, float f0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h3)
{
    const z2::RetVF r = z2::get_camera_parameter_cameraman(v0, a0, a1, a2, a3, t0, f0, f12, f13, f14, f15, f16, f17, f18, f19, io_h3);
    return a1::RetVF{r.v0, r.f0};
}

// get_cameraman (0x141d3c0): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_cameraman (tools/z3b_rewrite.py)
inline uint32_t get_cameraman(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    return z2::get_cameraman(a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// get_cameraman_camera_obj (0x141d3f8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_cameraman_camera_obj (tools/z3b_rewrite.py)
inline uint32_t get_cameraman_camera_obj(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    return z2::get_cameraman_camera_obj(a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// end_jack_game_camera (0x1424f88): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::end_jack_game_camera (tools/z3b_rewrite.py)
inline uint32_t end_jack_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::end_jack_game_camera(z2::S8855{a0});
}

// is_proper_camera_target_game_camera (0x1425058): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in h5, out h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::is_proper_camera_target_game_camera (tools/z3b_rewrite.py)
inline uint64_t is_proper_camera_target_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t io_h5)
{
    return z2::is_proper_camera_target_game_camera(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_h2, io_h5);
}

// get_cur_using_camera_mode_condition_param_game_camera (0x1425100): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_cur_using_camera_mode_condition_param_game_camera (tools/z3b_rewrite.py)
inline uint32_t get_cur_using_camera_mode_condition_param_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_cur_using_camera_mode_condition_param_game_camera(a0);
}

// get_cur_using_camera_mode_manager_param_game_camera (0x1425118): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::get_cur_using_camera_mode_manager_param_game_camera (tools/z3b_rewrite.py)
inline uint32_t get_cur_using_camera_mode_manager_param_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t a0)
{
    return z2::get_cur_using_camera_mode_manager_param_game_camera(a0);
}

// is_mode_change_game_camera (0x14254e8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::is_mode_change_game_camera (tools/z3b_rewrite.py)
inline uint32_t is_mode_change_game_camera(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint32_t v0, uint32_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    return z2::is_mode_change_game_camera(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19);
}

// setAttainmentPos (0x14320b8): typed signature of nb::setAttainmentPos (round NB1)
inline uint64_t setAttainmentPos(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    const uint32_t r0 = nb::setAttainmentPos((uint32_t)a0, (uint32_t)a1); /* xo: 0=f0 1=a2 */ if (xo) { xo[0] = 0u; xo[1] = 0u; } return z2f::sx64(r0);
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

// setAttainmentPosAndDir (0x1432448): typed signature of nb::setAttainmentPosAndDir (round NB1)
inline uint64_t setAttainmentPosAndDir(uint8_t *ram, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint64_t &io_h2, uint64_t &io_h3, uint64_t *xo = nullptr)
{
    const uint64_t r0 = nb::setAttainmentPosAndDir((uint32_t)a0, (uint32_t)a1, (uint32_t)a2); /* xo: 0=f0 1=a2 */ if (xo) { xo[0] = 0u; xo[1] = a2; } return r0;
}

// estimateAttainPos2 (0x1437d60): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f20; VU0 in vf7 h4 h5, out vf5 vf6 vf7 h2, relocated calls 1, frame 32 bytes, 2 slot accesses) // z3: the body is z2::estimateAttainPos2 (tools/z3b_rewrite.py)
inline a1::RetVF estimateAttainPos2(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a0, uint64_t a1, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, float f20, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, uint64_t &io_h2, uint64_t io_h4, uint64_t io_h5, uint64_t *xo = nullptr)
{
    const z2::RetVF r = z2::estimateAttainPos2(a0, a1, f12, f13, f14, f15, f16, f17, f18, f19, f20, io_vf5, io_vf6, io_vf7, io_h2, io_h4, io_h5, xo);
    return a1::RetVF{r.v0, r.f0};
}

// nico_BeardTop (0x145e030): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in vf0 h2 h5, out vf5 vf6 h2, relocated calls 1, frame 16 bytes, 0 slot accesses) // z3: the body is z2::nico_BeardTop (tools/z3b_rewrite.py)
inline uint64_t nico_BeardTop(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, uint64_t &io_h2, uint64_t io_h5)
{
    return z2::nico_BeardTop(v0, a0, f12, f13, f14, f15, f16, f17, f18, f19, io_vf0, io_vf5, io_vf6, io_h2, io_h5);
}

// SCRConditionSoundSignal (0x1464eb8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionSoundSignal (tools/z3b_rewrite.py)
inline uint32_t SCRConditionSoundSignal(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t a1)
{
    return z2::SCRConditionSoundSignal(a1);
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

// gamecore_sub_014362E8 (0x14362e8): typed by tools/typed_lift2.py (round A6; frame calls, extra outputs xo[0]=f0; VU0 in vf0 vf7 vacc vstat, out vf5 vf6 vf7 vacc vq vstat h2, frame 64 bytes, 3 slot accesses) // z3: the body is z2::gamecore_sub_014362E8 (tools/z3b_rewrite.py)
inline uint64_t gamecore_sub_014362E8(uint8_t *, [[maybe_unused]] PS2Runtime *rt, uint64_t v0, uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t t0, const a4::vec4 &io_vf0, a4::vec4 &io_vf5, a4::vec4 &io_vf6, a4::vec4 &io_vf7, a4::vec4 &io_vacc, float &io_vq, uint16_t &io_vstat, uint64_t &io_h2, uint64_t *xo = nullptr)
{
    return z2::gamecore_sub_014362E8(v0, a0, a1, a2, a3, t0, io_vf0, io_vf5, io_vf6, io_vf7, io_vacc, io_vq, io_vstat, io_h2, xo);
}

// SCRConditionExistSoundBow (0x14597b8): typed by tools/typed_lift2.py (round A6; frame calls; VU0 in -, out -, frame 16 bytes, 0 slot accesses) // z3: the body is z2::SCRConditionExistSoundBow (tools/z3b_rewrite.py)
inline uint64_t SCRConditionExistSoundBow(uint8_t *, [[maybe_unused]] PS2Runtime *rt, float f12, float f13, float f14, float f15, float f16, float f17, float f18, float f19)
{
    return z2::SCRConditionExistSoundBow(f12, f13, f14, f15, f16, f17, f18, f19);
}

